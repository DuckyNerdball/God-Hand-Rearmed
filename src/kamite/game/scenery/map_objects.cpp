// The map's own objects (objScroll: every piece of a room's scenery, its sky domes, screens, lamps and moving textures), their
// update once a game update, native (Native 60 FPS, family "map_objects"): func_00318B58 (Move) and func_00319970 (its texture
// scroll), from LucasPicoli/god-hand-decomp's C, no-thanks-bro/god-hand-decomp's C++ and the disassembly.
//
// A room has a hundred of them, so what the update calls runs here too, no guest call and no fiber on the way every one takes: the
// packets' alpha test and tags, the box test, the colour, the scroll. Only the rare ones call the game's code (RealEnv::hostCall, to
// its end): an object's first update (its Initialize), a turning one's parts, a sky dome's angles to the camera, a turning texture's
// matrices. The shadow run can't make those calls: it declines such an object at its entry.
//
// Frame-rate lines are marked [fr] with the hook they stand for: the steps a k-th an update, the frame counter in 30 FPS frames. At
// 30 they are the original's plain lines.

#include "kamite/game/handler.h"
#include "kamite/game/same_math.h"
#include "kamite/native/draw_list.h"

#include <cmath>

namespace kamite::game::scenery
{
    namespace
    {
        using kamite::native::NativeFunction; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr float kPi = 3.14159274f;
        constexpr uint32_t kDegree = 0x3C8EFA35u; // 1 degree in radians

        // The scenery's common state (cScrArray, 0x754C38): the stage's lights out, and its own speed.
        constexpr uint32_t kIsDark = 0x754C3Cu, kDarkTimeMax = 0x754C40u, kDarkTime = 0x754C44u, kMapRate = 0x754C48u;
        constexpr uint32_t kFrame = 0x7476B0u, kTimeScale = 0x747A14u, kNearDistance = 0x747A74u, kStopFlags = 0x747A78u, kAllNear = 0x747A2Cu,
                           kPlayer = 0x747A94u, kEnvironment = 0x747AA8u;
        constexpr uint32_t kCamera = 0x5CAFF0u, kMoved = 0x5CAFFCu; // the camera; how many objects moved this update
        constexpr uint32_t kStopMap = 0x08000000u;
        constexpr uint32_t kTagTable = 0x4A5D80u, kBlendTable = 0x3BD718u, kSineTable = 0x3BF140u;
        // The game's functions the rare objects need (the decomp's names).
        constexpr uint32_t kCalcParts = 0x149EB8u;  // cModel_calcParts(self)
        constexpr uint32_t kTurnDestY = 0x2DA468u;  // Turn_dest_Y(&from, &to, &yaw, &pitch, f12.. = yaw, pitch, most, most)
        constexpr uint32_t kSetRotZ = 0x1482C0u;    // Mtx4_setRotZ(&matrix, f12 = angle)
        constexpr uint32_t kMtxMultiply = 0x147548u; // MtxMultiply(&out, &a, &b)

        // The object.
        constexpr uint32_t kMatrix = 0x80u, kPosition = 0xF0u, kRotation = 0x100u, kRotationOrder = 0x140u, kVtable = 0x214u, kPackets = 0x220u,
                           kColour = 0x240u, kAlpha = 0x24Cu, kModelFlags = 0x250u, kMeshHead = 0x25Cu, kBox = 0x260u, kMeshNum = 0x2B1u, kOrder = 0x2B5u,
                           kAlphaByte = 0x2B6u, kProgram = 0x2BEu, kBaseColour = 0x310u, kInfo = 0x320u, kSpeedU = 0x324u, kSpeedV = 0x328u,
                           kIsInit = 0x32Cu, kSpin = 0x340u, kFlags = 0x350u, kObjectSize = 0x354u;
        constexpr uint32_t kFlagStopped = 0x80000000u, kFlagNoPulse = 0x40000000u, kFlagTurns = 0x10000000u, kFlagFar = 0x08000000u; // kFlags
        constexpr uint32_t kOutOfView = 0x200000u;                                                                        // kModelFlags

        // What the map file says of it (kInfo): the flags at +0x34.
        constexpr uint32_t kSetFlags = 0x34u, kSetBlend = 0x38u, kSetDark = 0x3Du, kSetPulse = 0x4Au, kSetPulseWidth = 0x4Bu;
        enum Set : uint32_t
        {
            PulseFast = 0x40u,
            Blinks = 0x80u,
            GoesOut = 0x100u, // with the lights
            SwingV = 0x400u,
            SwingU = 0x800u,
            NoTest = 0x4000u,
            TurnedTexture = 0x10000u,
            AlphaNoDepth = 0x20000u,
            SkyDome = 0x80000u, // its texture follows the camera
            Effect = 0x200000u,
            NoDepth = 0x800000u,
            AlphaTest = 0x08000000u,
            Near = 0x40000000u
        };
        // A mesh node: its two packets (a half each, 0xB0 apart) and its texture's place.
        constexpr uint32_t kNodeHalf = 0xB0u, kNodeTest = 0x30u, kNodeBlend = 0x50u, kNodeTag = 0x70u, kNodeNextTag = 0x80u, kNodeWait = 0x385u, kNodeFlags = 0x380u,
                           kNodeU = 0x38Cu, kNodeV = 0x390u, kNodeNext = 0x404u, kNodeMatrix = 0x1B0u, kNodeMatrixHalf = 0xD0u;
        constexpr uint64_t kEmptyTag = 0x10000000u;

        // Adjust_theta (0x1F7D48): the angle within half a turn.
        float withinHalfTurn(float a)
        {
            const int32_t halfTurns = FPU_CVT_W_S(fmul(a, bitsToFloat(0x3EA2F983u))); // 1 / pi
            const uint32_t even = (static_cast<uint32_t>(halfTurns) + (static_cast<int32_t>(floatToBits(a)) > 0 ? 1u : 0u)) & ~1u;
            return fsub(a, fmul(FPU_CVT_S_W(static_cast<int32_t>(even)), kPi));
        }
        // A frame count as a float, as the EE's code converts an unsigned word.
        float countToFloat(uint32_t n)
        {
            if (static_cast<int32_t>(n) >= 0)
                return FPU_CVT_S_W(static_cast<int32_t>(n));
            const float half = FPU_CVT_S_W(static_cast<int32_t>((n >> 1) | (n & 1u)));
            return fadd(half, half);
        }

        template <class Env>
        struct MapObject
        {
            static constexpr bool kReal = std::is_same_v<Env, RealEnv>;
            static constexpr uint32_t kFrameSize = 0x180u;

            Env &env;
            R5900Context *ctx;
            uint32_t self, at = 0, sp;
            uint32_t info = 0;
            uint32_t meshes = 0, listed = 0; // the model's count, and how many the list has (at most that many are looked at)
            uint32_t node[256];

            MapObject(Env &e, R5900Context *c) : env(e), ctx(c), self(ee::u32(c, ee::a0)), sp(ee::u32(c, ee::sp) - kFrameSize) {}

            // ---- memory ----
            static uint32_t ram(uint32_t address, uint32_t size)
            {
                uint32_t o = 0;
                kamite::native::plainRam(address, size, o);
                return o;
            }
            template <class T>
            view::Field<Env, T> mem(uint32_t address) const { return {env, ram(address, sizeof(T))}; }
            template <class T>
            view::Field<Env, T> f(uint32_t offset) const { return {env, at + offset}; }
            template <class T>
            T get(uint32_t offset) const { return f<T>(offset); }
            template <class T>
            T read(uint32_t address) const { return mem<T>(address); }
            __m128 vec(uint32_t address) const { return _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(env.at(ram(address, 16u), 16u)))); }
            bool set(uint32_t flag) const { return (setFlags() & flag) != 0u; }
            uint32_t setFlags() const { return read<uint32_t>(info + kSetFlags); }

            // ---- the time the original's calls and loops take ----
            void calls(uint32_t n) const
            {
                for (uint32_t i = 0; i < n; ++i)
                    env.call();
            }
            void loops(uint32_t n) const
            {
                if constexpr (kReal)
                    env.loops += n;
                else
                    for (uint32_t i = 0; i < n; ++i)
                        env.checkpoint(32u);
            }

            // ---- the meshes ----
            void findMeshes()
            {
                meshes = get<uint8_t>(kMeshNum);
                node[0] = get<uint32_t>(kMeshHead);
                listed = 1u;
                while (listed < meshes)
                {
                    const uint32_t next = read<uint32_t>(node[listed - 1u] + kNodeNext);
                    if (next == 0u)
                        break;
                    node[listed++] = next;
                }
            }
            // cModel_getMeshPtr(self, i): the list's first past its end. It walks from the start every time.
            uint32_t mesh(uint32_t i) const
            {
                env.call();
                const bool there = i < listed;
                loops(there ? (i == 0u ? 0u : i - 1u) : listed - 1u);
                return node[there ? i : 0u];
            }

            // ---- the game's own functions, to their end ----
            void guest(uint32_t target, uint32_t ra, std::initializer_list<uint32_t> ints, std::initializer_list<float> floats = {}) const
            {
                env.call();
                if constexpr (kReal)
                {
                    const R5900Context saved = *ctx;
                    int r = ee::a0;
                    for (const uint32_t v : ints)
                        ee::setS32(ctx, r++, v);
                    int n = 12;
                    for (const float v : floats)
                        ctx->f[n++] = v;
                    ee::setS32(ctx, ee::sp, sp);
                    ee::setS32(ctx, ee::ra, ra);
                    env.hostCall(ctx, target, static_cast<int>(ints.size()), static_cast<int>(floats.size()));
                    *ctx = saved;
                }
            }

            // ---- the packets ----
            // objScroll_Set_test (0x319D60): the alpha test of every mesh, in both halves' packets.
            void setTest(uint64_t test) const
            {
                calls(2u); // it, cModel_getMeshNum
                const uint32_t half = read<uint32_t>(kFrame) & 1u;
                for (uint32_t i = 0; i < meshes; ++i)
                {
                    const uint32_t m = mesh(i);
                    const uint8_t wait = read<uint8_t>(m + kNodeWait);
                    calls(2u); // func_00155D60, a half each: it counts this byte down first (never 0 in a model)
                    loops(2u * (wait != 0u ? wait - 1u : 0u));
                    for (uint32_t h = 0; h < 2u; ++h)
                    {
                        const auto word = mem<uint64_t>(m + h * kNodeHalf + kNodeTest);
                        if constexpr (kReal) // the half the game isn't building may be read by the VU thread now (draw_list.h)
                            if (h != half && static_cast<uint64_t>(word) != test && kamite::native::draw_list::g_on)
                                kamite::native::draw_list::rewriting(m, word.at - kNodeTest, h == 0u ? 0x319DC0u : 0x319DD0u);
                        word = test;
                    }
                    if (i + 1u < meshes)
                        loops(1u);
                }
            }
            void alphaTest() const
            {
                // the least alpha drawn: the object's own, less one
                const auto byAlpha = [this](uint32_t test) {
                    const int32_t least = static_cast<int32_t>(static_cast<uint32_t>(FPU_CVT_W_S(fmul(get<float>(kAlpha), 128.0f))) - 1u);
                    return static_cast<uint64_t>(least > 0 ? least : 0) << 4 | test;
                };
                const uint32_t flags = setFlags();
                if ((flags & AlphaTest) != 0u)
                    setTest(byAlpha(0x5100Du));
                else if ((flags & NoDepth) != 0u)
                    setTest(0x5000Du);
                else if ((flags & AlphaNoDepth) != 0u)
                    setTest(byAlpha(0x5000Du));
                else if ((flags & NoTest) != 0u)
                    setTest(0x51001u);
                else
                    setTest(byAlpha(0x5100Du));
            }
            uint64_t tagOf(uint32_t program) const // a REF to the program's packet
            {
                const uint32_t entry = kTagTable + 8u * program;
                return static_cast<uint64_t>(read<uint32_t>(entry + 4u) | 0x30000000u) | static_cast<uint64_t>(read<uint32_t>(entry) & 0x0FFFFFFFu) << 32;
            }
            // func_00319CC0: the program the packets of this half start with (while the map stands still nothing else writes them)
            void setProgram(uint32_t program) const
            {
                calls(2u); // it, cModel_getMeshNum
                const uint32_t half = read<uint32_t>(kFrame) & 1u;
                for (uint32_t i = 0; i < meshes; ++i)
                {
                    const uint32_t packet = mesh(i) + half * kNodeHalf;
                    calls(2u); // func_00148F00, func_00155AE8
                    mem<uint64_t>(packet + kNodeTag) = kEmptyTag;
                    mem<uint64_t>(packet + kNodeNextTag) = tagOf(program + 1u);
                    if (i + 1u < meshes)
                        loops(1u);
                }
                env.call(); // func_00155BE8
                const uint32_t packet = get<uint32_t>(kPackets + 4u * half);
                const uint64_t tag = tagOf(program);
                mem<uint64_t>(packet + 0x60u) = kEmptyTag;
                mem<uint64_t>(packet + 0x50u) = tag;
            }

            // ---- near the camera or Gene (HitBox_containsPoint 0x1F9070): the clipping program ----
            struct Place
            {
                alignas(16) float v[4];
            };
            Place boxCentre() const
            {
                const auto times = [](float f) { return _mm_set1_ps(f); };
                const uint32_t m = self + kMatrix;
                __m128 sum = PS2_VMUL(vec(m), times(get<float>(kBox)));
                sum = PS2_VMADD(sum, vec(m + 16u), times(get<float>(kBox + 4u)));
                sum = PS2_VMADD(sum, vec(m + 32u), times(get<float>(kBox + 8u)));
                Place p;
                _mm_store_ps(p.v, PS2_VMADD(sum, vec(m + 48u), times(1.0f)));
                return p;
            }
            bool inBox(const Place &centre, uint32_t point, float margin) const
            {
                calls(2u); // it, sceVu0ApplyMatrix
                for (const uint32_t axis : {1u, 0u, 2u})
                {
                    const float reach = fadd(get<float>(kBox + 0xCu + 4u * axis), margin), p = read<float>(point + 4u * axis);
                    if (!fle(p, fadd(centre.v[axis], reach)) || !fle(fsub(centre.v[axis], reach), p))
                        return false;
                }
                return true;
            }
            bool isNear() const
            {
                env.call(); // Getplayer
                if ((get<uint32_t>(kFlags) & kFlagFar) != 0u)
                    return false;
                const float margin = FPU_CVT_S_W(static_cast<int32_t>(read<uint16_t>(kNearDistance)));
                const Place centre = boxCentre();
                return inBox(centre, read<uint32_t>(kCamera) + 0x210u, margin) || inBox(centre, read<uint32_t>(read<uint32_t>(kPlayer) + kPosition), margin);
            }
            bool alwaysNear() const { return (read<uint8_t>(kAllNear) & 0x80u) != 0u || set(Near); }

            // ---- func_00319970: the texture's scroll ----
            // A step on, folded back after a whole texture.
            void slide(uint32_t at_, float speed, float step) const
            {
                const auto place = mem<float>(at_);
                // [fr] km_fps60_map_scroll_step: a k-th an update
                float p = fadd(place, rate::k() == 1u ? fmul(speed, step) : speed * step * rate::perUpdate());
                place = p;
                if (flt(speed, 0.0f))
                {
                    if (flt(p, -1.0f))
                        place = fadd(p, 1.0f);
                }
                else if (flt(1.0f, p))
                    place = fsub(p, 1.0f);
            }
            // To and fro, a degree a frame times the speed; V half a turn on.
            void swing(uint32_t at_, float speed, float step, uint32_t ahead) const
            {
                constexpr uint32_t kPeriod = 3600u;
                const uint32_t frame = read<uint32_t>(kFrame);
                // [fr] km_fps60_map_sway_u / _v: the counter in 30 FPS frames, the updates between them too
                const float degrees = rate::k() == 1u ? FPU_CVT_S_W(static_cast<int32_t>((frame + ahead) % kPeriod))
                                                      : static_cast<float>(same::fmod(static_cast<double>(frame) / rate::k() + ahead, static_cast<double>(kPeriod)));
                calls(2u); // Adjust_theta, capVu0Cos
                mem<float>(at_) = fmul(cosine(withinHalfTurn(fmul(fmul(degrees, bitsToFloat(kDegree)), fmul(speed, step)))), 0.5f);
            }
            void scrollTexture() const
            {
                const float u = get<float>(kSpeedU), v = get<float>(kSpeedV);
                if (feq(u, 0.0f) && feq(v, 0.0f))
                    return;
                const float step = fmul(read<float>(kTimeScale), read<float>(kMapRate));
                const uint32_t flags = setFlags();
                env.call(); // cModel_getMeshNum
                for (uint32_t i = 0; i < meshes; ++i)
                {
                    const uint32_t m = mesh(i);
                    if ((flags & TurnedTexture) != 0u) // kept as an angle: it isn't folded back here
                    {
                        // [fr] km_fps60_map_scroll_plain
                        const auto by = [step](float speed) { return rate::k() == 1u ? fmul(speed, step) : speed * step / static_cast<float>(rate::k()); };
                        mem<float>(m + kNodeU) = fadd(read<float>(m + kNodeU), by(u));
                        mem<float>(m + kNodeV) = fadd(read<float>(m + kNodeV), by(v));
                    }
                    else
                    {
                        if ((flags & SwingU) == 0u)
                            slide(m + kNodeU, u, step);
                        else
                            swing(m + kNodeU, u, step, 0u);
                        if ((flags & SwingV) == 0u)
                            slide(m + kNodeV, v, step);
                        else
                            swing(m + kNodeV, v, step, 180u);
                    }
                    if (i + 1u < meshes)
                        loops(1u);
                }
            }
            // capVu0Cos (0x1F7FB8): the sine series of a quarter turn less the angle, on VU0's arithmetic.
            float cosine(float angle) const
            {
                const auto one = [](__m128 v) { return _mm_cvtss_f32(v); };
                const auto lane = [](__m128 v, int i) {
                    alignas(16) float t[4];
                    _mm_store_ps(t, v);
                    return _mm_set1_ps(t[i]);
                };
                const float quarter = kPi / 2.0f;
                const __m128 x = _mm_set1_ps(flt(angle, 0.0f) ? fadd(quarter, angle) : fsub(quarter, angle)), xx = PS2_VMUL(x, x);
                __m128 term = PS2_VMUL(PS2_VMUL(vec(kSineTable), x), xx), sum = PS2_VADD(_mm_setzero_ps(), x);
                sum = PS2_VADD(sum, lane(term, 3));
                for (int i = 2; i >= 0; --i)
                {
                    term = PS2_VMUL(term, xx);
                    sum = PS2_VADD(sum, lane(term, i));
                }
                return one(PS2_VADD(_mm_setzero_ps(), sum));
            }

            // ---- the parts of the update ----
            void setColour(__m128 v) const
            {
                alignas(16) float c[4];
                _mm_store_ps(c, v);
                for (uint32_t i = 0; i < 3u; ++i)
                    f<float>(kColour + 4u * i) = c[i];
            }
            // The base colour, darker while the stage's lights go out.
            void light() const
            {
                const __m128 base = vec(self + kBaseColour);
                const int32_t outIn = read<int32_t>(kDarkTimeMax);
                const bool goingOut = outIn > 0;
                if (!goingOut && read<uint8_t>(kIsDark) == 0u)
                {
                    for (uint32_t i = 0; i < 12u; i += 4u)
                        f<uint32_t>(kColour + i) = get<uint32_t>(kBaseColour + i);
                    return; // its alpha as it was
                }
                float dark = FPU_DIV_S(FPU_CVT_S_W(static_cast<int32_t>(read<uint8_t>(info + kSetDark))), 255.0f);
                float share = 1.0f;
                if (goingOut)
                {
                    share = FPU_DIV_S(FPU_CVT_S_W(read<int32_t>(kDarkTime)), FPU_CVT_S_W(outIn));
                    dark = fmul(dark, share);
                }
                setColour(PS2_VMUL(base, _mm_set1_ps(fsub(1.0f, dark))));
                const float alpha = get<float>(kBaseColour + 12u);
                f<float>(kAlpha) = goingOut && set(GoesOut) ? fmul(alpha, share) : alpha;
            }
            // The dome's texture stays in front of the camera, and drifts.
            void followCamera() const
            {
                const uint32_t m = mesh(0u), camera = read<uint32_t>(kCamera), yaw = sp + 0xE0u, pitch = sp + 0xE4u;
                guest(kTurnDestY, 0x319018u, {camera + 0x210u, get<uint32_t>(kPosition), yaw, pitch}, {read<float>(camera + 0x220u), read<float>(camera + 0x224u), kPi, kPi});
                const float v = FPU_DIV_S(FPU_NEG_S(read<float>(pitch)), kPi);
                mem<float>(m + kNodeV) = v;
                mem<float>(m + kNodeU) = FPU_DIV_S(read<float>(yaw), kPi);
                const uint32_t frame = read<uint32_t>(kFrame);
                // [fr] km_fps60_map_scroll_counter: once round in 256 30 FPS frames
                const float drift = rate::k() == 1u ? fmul(FPU_CVT_S_W(static_cast<int32_t>(frame & 0xFFu)), 1.0f / 256.0f)
                                                    : same::fmod(static_cast<float>(frame) * rate::perUpdate(), 256.0f) * (1.0f / 256.0f);
                mem<float>(m + kNodeV) = fadd(read<float>(m + kNodeV), drift);
            }
            void turn(float step) const
            {
                const auto xyz = [](__m128 a, __m128 r) { return PS2_VBLEND(a, r, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); };
                const __m128 spin = vec(self + kSpin), rotation = vec(self + kRotation);
                alignas(16) float r[4];
                _mm_store_ps(r, xyz(rotation, PS2_VADD(rotation, xyz(spin, PS2_VMUL(spin, _mm_set1_ps(step))))));
                std::memcpy(env.at(at + kRotation, 16u), r, 16);
                guest(0x1F7DA0u, 0x3190ECu, {self + kRotation}); // Adjust_theta_vec
                env.call();                                      // cParts_setRotationOrder
                f<uint8_t>(kRotationOrder) = uint8_t{4};
                if ((get<uint32_t>(kModelFlags) & kOutOfView) == 0u)
                    guest(kCalcParts, 0x319114u, {self});
            }
            // Its light comes and goes.
            void pulse() const
            {
                const uint8_t speed = read<uint8_t>(info + kSetPulse), width = read<uint8_t>(info + kSetPulseWidth);
                if (speed == 0u || width == 0u)
                    return;
                float time = countToFloat(read<uint32_t>(kFrame));
                const uint32_t flags = setFlags();
                if ((flags & PulseFast) == 0u)
                    time = fmul(time, 1.0f / 16.0f);
                if (rate::k() > 1u)
                    time *= rate::perUpdate(); // [fr] km_fps60_map_scroll_phase
                const float part = fmul(FPU_CVT_S_W(static_cast<int32_t>(speed)), 1.0f / 256.0f);
                const float a = fsub(fmul(fadd(part, part), kPi), kPi), half = fmul(FPU_DIV_S(FPU_CVT_S_W(static_cast<int32_t>(width)), 255.0f), 0.5f);
                calls(2u); // Adjust_theta, capVu0Cos
                float bright = fadd(fmul(cosine(withinHalfTurn(fmul(a, time))), half), half);
                if (flt(bright, 0.0f))
                    bright = 0.0f;
                if (!flt(bright, 1.0f))
                    bright = 1.0f;
                if ((flags & Blinks) != 0u)
                    bright = fle(0.5f, bright) ? 1.0f : 0.0f;
                for (uint32_t i = 0; i < 12u; i += 4u)
                    f<float>(kBaseColour + i) = bright;
            }
            void blend() const
            {
                const uint32_t kind = static_cast<uint32_t>(read<uint64_t>(info + kSetBlend) >> 36) & 0xFu;
                if (kind == 0u)
                    return;
                const uint32_t m = mesh(0u);
                env.call(); // func_00148F28
                const uint64_t mode = read<uint64_t>(kBlendTable + 8u * kind);
                mem<uint64_t>(m + kNodeBlend) = mode;
                mem<uint64_t>(m + kNodeBlend + kNodeHalf) = mode;
            }
            void placeMatrix(uint32_t to, float x, float y) const // func_00148200: a 2D translation
            {
                env.call();
                const float rows[16] = {1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, x, y, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
                std::memcpy(env.at(ram(to, 64u), 64u), rows, 64);
            }
            // The texture turned about its middle.
            void turnTexture() const
            {
                const uint32_t m = mesh(0u), whole = sp + 0x20u, turned = sp + 0x60u, back = sp + 0xA0u;
                mem<uint32_t>(m + kNodeFlags) = read<uint32_t>(m + kNodeFlags) | 0x10000u;
                placeMatrix(whole, -0.5f, 0.5f);
                guest(kSetRotZ, 0x3193ECu, {turned}, {read<float>(m + kNodeU)});
                env.call(); // Adjust_theta
                mem<float>(m + kNodeU) = withinHalfTurn(read<float>(m + kNodeU));
                placeMatrix(back, 0.5f, -0.5f);
                guest(kMtxMultiply, 0x31941Cu, {back, back, turned});
                guest(kMtxMultiply, 0x31942Cu, {whole, back, whole});
                env.call(); // func_001491D0: its three rows of two
                const uint32_t to = m + (read<uint8_t>(kFrame) & 1u) * kNodeMatrixHalf + kNodeMatrix;
                for (uint32_t row = 0; row < 0x30u; row += 0x10u)
                    for (uint32_t i = 0; i < 8u; i += 4u)
                        mem<uint32_t>(to + row + i) = read<uint32_t>(whole + row + i);
                f<uint8_t>(kProgram) = uint8_t{28};
            }

            // Does this update need the game's own functions? (The shadow run can't call them.)
            bool rare() const
            {
                if (get<uint8_t>(kIsInit) == 0u)
                    return true;
                const uint32_t flags = get<uint32_t>(kFlags);
                return (read<uint32_t>(kStopFlags) & kStopMap) == 0u && (flags & kFlagStopped) == 0u &&
                       (set(SkyDome) || set(TurnedTexture) || (flags & kFlagTurns) != 0u);
            }

            bool enter()
            {
                uint32_t o;
                if (!env.atEnd || !recordAt(self, kObjectSize, at) || !kamite::native::plainRam(sp, kFrameSize, o))
                    return false;
                info = get<uint32_t>(kInfo);
                return kReal || !rare();
            }

            // func_00318B58
            void move()
            {
                // [fr] km_fps60_map_scroll_step23
                const float scale = read<float>(kTimeScale), own = read<float>(kMapRate);
                const float step = rate::k() == 1u ? fmul(scale, own) : scale * own * rate::perUpdate();
                if (get<uint8_t>(kIsInit) == 0u)
                {
                    const uint32_t method = get<uint32_t>(kVtable) + 0x40u; // Initialize()
                    guest(read<uint32_t>(method + 4u), 0x318BCCu, {self + static_cast<uint32_t>(static_cast<int32_t>(read<int16_t>(method)))});
                    guest(kCalcParts, 0x318BD4u, {self});
                    info = get<uint32_t>(kInfo);
                }
                findMeshes();
                alphaTest();
                if ((read<uint32_t>(kStopFlags) & kStopMap) != 0u) // the map stands still: this half's packets as they were built
                {
                    f<uint8_t>(kAlphaByte) = uint8_t{0xFF};
                    setProgram(14u);
                    if (isNear())
                        setProgram(10u);
                    if (alwaysNear())
                        setProgram(10u);
                    return;
                }
                if ((get<uint32_t>(kFlags) & kFlagStopped) != 0u)
                    return;
                light();
                env.call(); // func_00319970
                scrollTexture();
                mem<uint32_t>(kMoved) = read<uint32_t>(kMoved) + 1u;
                f<uint8_t>(kAlphaByte) = uint8_t{0xFF};
                if (set(SkyDome))
                    followCamera();
                if ((get<uint32_t>(kFlags) & kFlagTurns) != 0u)
                    turn(step);
                if ((get<uint32_t>(kFlags) & kFlagNoPulse) == 0u)
                    pulse();
                blend();
                f<uint8_t>(kProgram) = uint8_t{14};
                if (isNear())
                    f<uint8_t>(kProgram) = uint8_t{10};
                if (alwaysNear())
                    f<uint8_t>(kProgram) = uint8_t{10};
                if (set(TurnedTexture))
                    turnTexture();
                if (set(Effect) && read<uint32_t>(kEnvironment) != 0u)
                {
                    const uint32_t m = mesh(0u);
                    const uint32_t place = static_cast<uint32_t>(FPU_CVT_W_S(fmul(step, countToFloat(read<uint32_t>(kFrame))))) & 0xFFu;
                    mem<float>(m + kNodeU) = FPU_CVT_S_W(static_cast<int32_t>(place));
                    f<uint8_t>(kProgram) = uint8_t{34};
                    f<uint8_t>(kOrder) = static_cast<uint8_t>(-10);
                }
                calls(2u); // func_00319960, func_00319968: empty
            }
        };

        template <class Env>
        bool func_00318B58(Env &env, R5900Context *ctx)
        {
            MapObject<Env> object(env, ctx);
            if (!object.enter())
                return false;
            object.move();
            return returnToCaller(ctx);
        }
        // Only the update calls it, and runs it in place: here for the original's own check (the fuzzer).
        template <class Env>
        bool func_00319970(Env &env, R5900Context *ctx)
        {
            MapObject<Env> object(env, ctx);
            if (!env.atEnd || !recordAt(object.self, kObjectSize, object.at))
                return false;
            object.info = object.template get<uint32_t>(kInfo);
            object.findMeshes();
            object.scrollTexture();
            return returnToCaller(ctx);
        }
    }

    void registerMapObjectNatives()
    {
        const auto add = [](const char *name, uint32_t address, uint32_t size, bool (*real)(RealEnv &, R5900Context *), bool (*shadow)(ShadowEnv &, R5900Context *)) {
            NativeFunction fn{name, address, "map_objects", true, real, shadow, nullptr};
            fn.flags = NativeFunction::kRenderPath | NativeFunction::kChargeAtEnd;
            fn.returns = 0u;
            fn.size = size;
            kamite::native::registerFunction(fn);
        };
        add("func_00318B58", 0x318B58u, 0x9C4u, &func_00318B58<RealEnv>, &func_00318B58<ShadowEnv>);
        add("func_00319970", 0x319970u, 0x34Cu, &func_00319970<RealEnv>, &func_00319970<ShadowEnv>);
    }
}
