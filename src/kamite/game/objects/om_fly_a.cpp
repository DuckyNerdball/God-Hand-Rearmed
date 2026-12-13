// Weapons' flights and falls, native (Native 60 FPS item 1, family "om_states"): cOmWeapon's thrown, dropped and breaking states and
// a drifting prop. The decomp's src/cod files are named at each function; where the compiled code and the decomp's C differ, the code
// (generated/) is followed.
//
// Frame-rate lines are marked [fr]: kamite/game/handler.h has each rule and the hook it stands for. At 30 they are the decomp's
// lines. The rate arc (km_fps60_rate_arc_*, frame_patches.cpp rateArc): at k > 1, before the velocity's step, pos.y += fallArc(G, r)
// (plain float operators), the velocity's step itself unchanged.
// cOmWeapon's fields (the decomp's include/godhand/cOmWeapon.h): fallSpeed +0x630, vel +0x640, give +0x650 (its cDamageGive: attacker
// +0x34, unk40, unk44, kind +0x46, power +0x4C), giveNode +0x654, life +0x660, fallVel +0x674; cGameObj's unk531, unk568.

#include "kamite/game/handler.h"
#include "kamite/native/cloth_core.h" // cloth::opaque

namespace kamite::game::objects
{
    namespace
    {
        using kamite::native::NativeFunction;
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // The callees (the decomp's names).
        constexpr uint32_t kEmManage = 0x5864F0u; // D_005864F0
        constexpr uint32_t kSpeedRate = 0x292F50u; // cEmManage_GetSpeedRate(&D_005864F0): f0
        constexpr uint32_t kChkLine = 0x131E10u;   // ChkLine(from, &to, &hit, 0, mask, 0x534, 0, 0, stack...): 1 = hit
        constexpr uint32_t kSetEffectPos = 0x306838u; // SetEffectPos(kind, effect, 0, pos, f12 scale, -1)
        constexpr uint32_t kSetBreak = 0x1D0818u;  // cOmWeapon_SetBreak(self)
        constexpr uint32_t kKillEffect = 0x306200u; // KillEffect(self, kind, 2)
        constexpr uint32_t kAdjustThetaVec = 0x1F7DA0u; // Adjust_theta_vec(angles)
        constexpr uint32_t kFindNear = 0x292DC8u;  // cEmManage_findEma2Near(&D_005864F0, pos, f12 radius): an enemy or 0
        constexpr uint32_t kVecLength = 0x101E28u; // Tramp_001F7DF8_00101E28(vec): its length, f0
        constexpr uint32_t kAtan2 = 0x1F8180u;     // capVu0Atan2(f12 y, f13 x): f0
        constexpr uint32_t kNotePos = 0x292F70u;   // func_00292F70(&D_005864F0, pos)
        constexpr uint32_t kHitEnemy = 0x2896B0u;  // func_002896B0(enemy)
        constexpr uint32_t kGetPlayer = 0x2DB6B0u; // Getplayer()
        constexpr uint32_t kSeCall = 0x2CBA48u;    // cSnd_SeCall_2CBA48(&D_005FEE00, bank, se, self, 0, 0, 0, 0)
        constexpr uint32_t kSound = 0x5FEE00u;     // D_005FEE00
        constexpr uint32_t kSetEffect = 0x306528u; // SetEffect(kind, effect, self, 0, part, -1)
        constexpr uint32_t kAdjustTheta = 0x1F7D48u; // Adjust_theta(f12 angle): f0
        constexpr uint32_t kCheckWater = 0x1D0B38u; // LineObj_checkWaterHit(self)
        constexpr uint32_t kSetFall = 0x1CF4A8u;   // cOmWeapon_setFall(self)
        constexpr uint32_t kGiveInit = 0x1FD988u;  // func_001FD988(give, 0)
        constexpr uint32_t kGiveRadius = 0x1FD7B0u; // cDamageUnit_SetDamageCollRadius(give, node, f12)
        constexpr uint32_t kGiveActive = 0x1FD668u; // cDamageUnit_SetDamageCollActive(give, 1)
        constexpr uint32_t kGiveHitVec = 0x1FD308u; // cDamageGive_SetDmgGiveHitVec(give, vec)

        struct Function
        {
            const char *name;
            uint32_t address, size, frame, object; // frame: its stack frame; object: the bytes of the object it uses
        };

        template <class Env>
        struct Om : Handler<Env> // PLANTS FROM HERE
        {
            using H = Handler<Env>;
            using H::ctx, H::env, H::obj, H::s, H::self;
            using Handler<Env>::Handler;

            template <class T>
            view::Field<Env, T> f(uint32_t offset) const { return this->template field<T>(offset); }
            view::Field<Env, uint8_t> u8(uint32_t o) const { return f<uint8_t>(o); }
            view::Field<Env, uint16_t> u16(uint32_t o) const { return f<uint16_t>(o); }
            view::Field<Env, int16_t> s16(uint32_t o) const { return f<int16_t>(o); }
            view::Field<Env, uint32_t> u32(uint32_t o) const { return f<uint32_t>(o); }
            view::Field<Env, float> flt32(uint32_t o) const { return f<float>(o); }
            view::Field<Env, uint32_t> m32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            view::Field<Env, float> memf(uint32_t address) const { return this->template mem<float>(address); }
            view::Field<Env, uint32_t> loc32(uint32_t o) const { return this->template local<uint32_t>(o); }
            view::Field<Env, float> locf(uint32_t o) const { return this->template local<float>(o); }
            // the frame's vector at `to` = the one at `from`, xyz times k (vmulx.xyz), w kept
            void scaleLocal(uint32_t to, uint32_t from, float k) const
            {
                const __m128 a = this->loadVec(this->localAddress(from)), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                this->storeVec(this->localAddress(to), PS2_VBLEND(a, PS2_VMUL(a, _mm_set1_ps(k)), xyz));
            }
            void copyLocal(uint32_t to, uint32_t from) const { this->storeVec(this->localAddress(to), this->loadVec(this->localAddress(from))); }
            // to = (0, 0, 0, 1), from = *pos, hit = (0, 0, 0, 1): ChkLine's three vectors at these offsets of the frame
            void lineBuffers(uint32_t to, uint32_t from, uint32_t hit) const
            {
                const __m128 unit = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0));
                this->storeVec(this->localAddress(to), unit);
                this->storeVec(this->localAddress(from), this->loadVec(u32(0xF0u)));
                this->storeVec(this->localAddress(hit), unit);
            }
            // cVec_copy3(dst, src) where the two can be the same (the code skips the copy then), word by word
            void copy3(uint32_t dst, uint32_t src) const
            {
                if (dst != src)
                    for (uint32_t i = 0; i < 12u; i += 4u)
                        m32(dst + i) = m32(src + i);
            }
            // A callee's v0 as the branches on it test it (all 64 bits) and as a daddu passes it on.
            uint64_t v0() const { return ee::u64(ctx, ee::v0); }
            // ChkLine(from, to, hit, 0, mask, 0x534, 0, 0) with its five stack words (0x20: 1, the rest 0): true on a hit
            bool chkLine(uint32_t to, uint32_t from, uint32_t hit, uint32_t mask, uint32_t ra)
            {
                loc32(0x20u) = 1u;
                loc32(0x0u) = 0u;
                loc32(0x8u) = 0u;
                loc32(0x10u) = 0u;
                loc32(0x18u) = 0u;
                this->call(kChkLine, ra,
                           {word(this->localAddress(from)), word(this->localAddress(to)), word(this->localAddress(hit)), word(0u), word(mask), word(0x534u),
                            word(0u), word(0u)});
                return v0() != 0u;
            }
            // v.xyz += d.xyz * k (vmulx.xyz into the frame at `scaled`, then vadd.xyz), w kept; the original's frame stores
            void addScaled(uint32_t v, uint32_t d, float k, uint32_t scaled) const
            {
                const __m128 a = this->loadVec(d), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                this->storeVec(this->localAddress(scaled), PS2_VBLEND(a, PS2_VMUL(a, _mm_set1_ps(k)), xyz));
                this->addXyz(v, this->localAddress(scaled));
            }
            void sound(uint32_t bank, uint32_t se, uint32_t ra)
            {
                this->call(kSeCall, ra, {word(kSound), word(bank), word(se), s(), word(0u), word(0u), word(0u), word(0u)});
            }
            void effectAtPos(uint32_t kind, uint32_t effect, uint32_t ra)
            {
                const uint32_t where = u32(0xF0u);
                this->call(kSetEffectPos, ra, {word(kind), word(effect), word(0u), word(where), word(0xFFFFFFFFu)}, {1.0f});
            }
        };

        // ---- cOmBase_stepDrift (0x1CEC68, src/cod/001cec68.c): a prop drifts up and sinks back for 15 frames ------------------------
        // Step 0 sets velA 0.013, timeLeft 15, velB -0.013 and runs on into 1; step 1: pos.y += velB r, timeLeft -= r, velB -= velA r,
        // and back to mode 1 when timeLeft is out. [fr] the velB step takes km_fps60_rate_arc_f1_f4_s0.
        template <class Env>
        void cOmBase_stepDrift(Om<Env> &h)
        {
            constexpr uint32_t kVelA = 0x630u, kTimeLeft = 0x660u, kVelB = 0x674u;
            const auto obj = h.obj();
            h.call(kSpeedRate, 0x1CEC84u, {word(kEmManage)});
            const float rate = h.f0(); // f4
            const uint32_t step = obj.step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                const float v = bitsToFloat(0x3C54FDF4u);
                const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
                h.flt32(kVelA) = v;
                h.flt32(kTimeLeft) = 15.0f;
                h.flt32(kVelB) = -v;
                h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s0_v0 (F1: runs on into it)
            }
            const float rise = fmul(h.flt32(kVelB), rate);
            const uint32_t pos = h.u32(0xF0u);
            h.memf(pos + 4u) = fadd(h.memf(pos + 4u), rise);
            const float g = fmul(h.flt32(kVelA), rate);
            const float left = fsub(h.flt32(kTimeLeft), rate);
            const float velB = h.flt32(kVelB);
            if (rate::k() > 1u) // [fr] km_fps60_rate_arc_f1_f4_s0
            {
                const uint32_t at = h.u32(0xF0u);
                h.memf(at + 4u) = h.memf(at + 4u) + rate::fallArc(g, rate);
            }
            h.flt32(kTimeLeft) = left;
            h.flt32(kVelB) = fsub(velB, g);
            if (fle(left, 0.0f))
                h.setState(1, 0, 0, 0);
        }

        // ---- func_001CD800 (src/cod/001cd800.c): a weapon dropped straight down breaks on the ground or when its life runs out --------
        // Step 0 sets fallSpeed 0.065, life 300, fallVel -0.065 and runs on into 1; step 1: pos.y += fallVel r, fallVel -= fallSpeed r,
        // then the line from the old position to the new: a hit puts it there, the break effect, cOmWeapon_SetBreak; life -= r, at 0
        // SetBreak and the effect. [fr] the fallVel step takes km_fps60_rate_arc_f0_f20_s0.
        template <class Env>
        void func_001CD800(Om<Env> &h)
        {
            constexpr uint32_t kFallSpeed = 0x630u, kLife = 0x660u, kFallVel = 0x674u;
            constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u;
            const auto obj = h.obj();
            h.call(kSpeedRate, 0x1CD824u, {word(kEmManage)});
            const float rate = h.f0(); // f20
            h.lineBuffers(kTo, kFrom, kHit);
            const uint32_t step = obj.step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                const float g = bitsToFloat(0x3D851EB8u);
                const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
                h.flt32(kFallSpeed) = g;
                h.flt32(kLife) = 300.0f;
                h.flt32(kFallVel) = -g;
                h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s0_v0 (F1: runs on into it)
            }
            const float drop = fmul(h.flt32(kFallVel), rate);
            const uint32_t pos = h.u32(0xF0u);
            h.memf(pos + 4u) = fadd(h.memf(pos + 4u), drop);
            const float g = fmul(h.flt32(kFallSpeed), rate);
            const float vel = h.flt32(kFallVel);
            const uint32_t at = h.u32(0xF0u);
            if (rate::k() > 1u) // [fr] km_fps60_rate_arc_f0_f20_s0
                h.memf(at + 4u) = h.memf(at + 4u) + rate::fallArc(g, rate);
            h.flt32(kFallVel) = fsub(vel, g);
            h.copy3(h.localAddress(kTo), at);
            if (h.chkLine(kTo, kFrom, kHit, 7u, 0x1CD914u))
            {
                h.copy3(h.u32(0xF0u), h.localAddress(kHit));
                h.effectAtPos(0x69u, 0xCu, 0x1CD95Cu);
                h.call(kSetBreak, 0x1CD964u, {h.s()});
            }
            const float life = fsub(h.flt32(kLife), rate);
            h.flt32(kLife) = life;
            if (fle(life, 0.0f))
            {
                h.call(kSetBreak, 0x1CD988u, {h.s()});
                h.effectAtPos(0x69u, 0xCu, 0x1CD9A8u);
            }
        }

        // ---- cOmFall_stepFall (0x1CC668, src/cod/001cc668.c): a breaking weapon falls apart and fades -------------------------------
        // Step 0 kills effect 8 and runs on into 1; step 1 by actorId: parts 1 and 2 spin apart (group 1), parts 1..7 fly by their spin
        // records (group 2: 0x3B8..0x3BA), or part 0 spins (the rest), groups 0 and 1 drop the body by dropSpeed; then tint.w fades 0.02
        // and mode 1 at 0. [fr] const 0x1CC994; the drop's two steps take km_fps60_launch_rise / _fall; a record's move.y step takes
        // km_fps60_rate_arc_f1_f20_s1_d0.
        // The actorId groups (jump table 0x42A7A0, 0x361..0x3BA; out of range: 0).
        constexpr uint8_t kFallGroup[0x5A] = {1, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 1, 1, 0, 1, 0, 0, 0,
                                              0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 1, 1, 1, 0, 0, 0, 0, 1, 0, 0, 1, 2, 2, 2};
        template <class Env>
        void cOmFall_stepFall(Om<Env> &h)
        {
            constexpr uint32_t kDropSpeed = 0x630u, kSpin = 0x6B0u, kTintW = 0x24Cu, kObjFlags = 0x250u;
            const float driftZ = bitsToFloat(0x3D4CCCCDu), driftX = bitsToFloat(0x3CA3D70Au);
            const float decay = bitsToFloat(0x3C54FDF4u);
            const auto obj = h.obj();
            h.call(kSpeedRate, 0x1CC6A0u, {word(kEmManage)});
            const float speed = h.f0(); // f20
            const uint32_t step = obj.step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.call(kKillEffect, 0x1CC6D0u, {h.s(), word(8u), word(2u)});
                h.nextStepInto(); // [fr] km_fps60_step_ft_s2_v0 (F1: runs on into it)
            }
            const uint32_t id = static_cast<uint32_t>(obj.actorId()) - 0x361u;
            const uint32_t group = id < 0x5Au ? kFallGroup[id] : 0u;
            if (group == 2u)
            {
                for (uint32_t i = 0; i < 7u; ++i)
                {
                    const uint32_t part = h.part(i + 1u);
                    if (part == 0u)
                        break;
                    const uint32_t rec = h.self + kSpin + 32u * i;
                    h.addScaled(part + 0x100u, rec, speed, 0x10u); // rotStep
                    h.call(kAdjustThetaVec, 0x1CC938u, {word(part + 0x100u)});
                    h.addScaled(h.m32(part + 0xD0u), rec + 0x10u, speed, 0x0u); // move
                    const float g = fmul(speed, decay);
                    const float moveY = h.memf(rec + 0x14u);
                    if (rate::k() > 1u) // [fr] km_fps60_rate_arc_f1_f20_s1_d0
                    {
                        const uint32_t at = h.m32(part + 0xD0u);
                        h.memf(at + 4u) = h.memf(at + 4u) + rate::fallArc(g, speed);
                    }
                    h.memf(rec + 0x14u) = fsub(moveY, g);
                    if (i + 1u < 7u)
                        backEdge(h.env);
                }
            }
            else
            {
                // part `i` turns by `turn` x speed; parts 1 and 2 (group 1) also drift: pos.z + / - driftZ (`toward`), pos.x + driftX
                const auto spin = [&](uint32_t i, uint32_t turnBits) {
                    const uint32_t part = h.part(i);
                    if (part != 0u)
                        h.memf(part + 0x100u) = fadd(h.memf(part + 0x100u), fmul(speed, bitsToFloat(turnBits)));
                };
                const auto spinApart = [&](uint32_t i, uint32_t turnBits, bool toward) {
                    const uint32_t part = h.part(i);
                    if (part == 0u)
                        return;
                    const float turn = fmul(speed, bitsToFloat(turnBits)), rot = h.memf(part + 0x100u), dz = fmul(speed, driftZ);
                    const uint32_t pos = h.m32(part + 0xD0u);
                    const float dx = fmul(speed, driftX);
                    h.memf(part + 0x100u) = fadd(rot, turn);
                    h.memf(pos + 8u) = toward ? fadd(h.memf(pos + 8u), dz) : fsub(h.memf(pos + 8u), dz);
                    const uint32_t at = h.m32(part + 0xD0u);
                    h.memf(at) = fadd(h.memf(at), dx);
                };
                if (group == 1u)
                {
                    spinApart(1u, 0x3F5F66F3u, true);
                    spinApart(2u, 0xBF5F66F3u, false);
                }
                else
                    spin(0u, 0x3F5F66F3u);
                const uint32_t pos = h.u32(0xF0u);
                const float v = h.flt32(kDropSpeed), y = h.memf(pos + 4u);
                if (rate::k() == 1u)
                    h.memf(pos + 4u) = fadd(y, v);
                else // [fr] km_fps60_launch_rise (plain float operators)
                    h.memf(pos + 4u) = y + v * rate::perUpdate() + decay * rate::arcTerm();
                const float d = h.flt32(kDropSpeed);
                h.flt32(kDropSpeed) = rate::k() == 1u ? fsub(d, decay) : d - decay * rate::perUpdate(); // [fr] km_fps60_launch_fall
            }
            const float tint = fsub(h.flt32(kTintW), rate::perFrame(0x3CA3D70Au, 0x3C23D70Au, rate::Per::Div)); // [fr] const 0x1CC994 / 0x1CC998
            h.u32(kObjFlags) = h.u32(kObjFlags) | 0x10u;
            h.flt32(kTintW) = tint;
            if (fle(tint, 0.0f))
            {
                h.flt32(kTintW) = 0.0f;
                h.setState(1, 0, 0, 0);
            }
        }

        // ---- func_001CE870 (asm only): a weapon lobbed at the nearest enemy -------------------------------------------------------------
        // Step 0: fallSpeed 0.013, vel (0, 0, 0.1), life 30; with an enemy within 10 (cEmManage_findEma2Near) vel aims at 1.8 above its
        // position: T = sqrt(|dy| / fallSpeed) + 20, vel.xz = the gap's xz direction x its xz length / T, vel.y = fallSpeed x 10,
        // life = T - 2. Then rotation x -10 degrees, yaw atan2(vel.x, vel.z), +0x568 = 1, +0x531 = 2, and on into step 1: the body
        // (child 0) spins, pos += vel r, vel.y -= fallSpeed r, func_00292F70 is told the position; when life (-= r) runs out the enemy
        // within 10 gets func_002896B0 and it is back to mode 1. [fr] the vel.y step takes km_fps60_rate_arc_f0_f22_s0.
        template <class Env>
        void func_001CE870(Om<Env> &h)
        {
            constexpr uint32_t kFallSpeed = 0x630u, kLife = 0x660u;
            const __m128 unit = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
            const auto obj = h.obj();
            const uint32_t vel = h.self + 0x640u;
            h.call(kSpeedRate, 0x1CE8B8u, {word(kEmManage)});
            const float rate = h.f0(); // f22
            const uint32_t body = h.part(0u);
            const uint32_t step = obj.step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.u32(0x640u) = 0u;
                h.u32(0x644u) = 0u;
                const uint32_t pos = h.u32(0xF0u);
                h.flt32(kFallSpeed) = bitsToFloat(0x3C54FDF4u);
                h.flt32(0x648u) = bitsToFloat(0x3DCCCCCDu);
                const uint32_t enemy = h.call(kFindNear, 0x1CE934u, {word(kEmManage), word(pos)}, {10.0f});
                h.flt32(kLife) = 30.0f;
                if (h.v0() != 0u)
                {
                    // the gap to 1.8 above the enemy's position
                    h.storeVec(h.localAddress(0x10u), unit);
                    h.copy3(h.localAddress(0x10u), h.m32(enemy + 0xF0u));
                    h.locf(0x14u) = fadd(h.locf(0x14u), bitsToFloat(0x3FE66666u));
                    h.storeVec(h.localAddress(0x30u), unit);
                    const __m128 a = h.loadVec(h.localAddress(0x10u));
                    h.storeVec(h.localAddress(0x30u), PS2_VBLEND(a, PS2_VSUB(a, h.loadVec(h.u32(0xF0u))), xyz));
                    h.copyLocal(0x20u, 0x30u);
                    h.copy3(vel, h.localAddress(0x20u));
                    const float vx = h.flt32(0x640u), vz = h.flt32(0x648u);
                    const float across = ps2FpuSqrt(h.ctx->fcr31, fadd(fmul(vx, vx), fmul(vz, vz))); // f23
                    float dy = h.flt32(0x644u);
                    if (flt(dy, 0.0f))
                        dy = -dy;
                    const float fall = ps2FpuSqrt(h.ctx->fcr31, ps2FpuDivide(h.ctx->fcr31, dy, h.flt32(kFallSpeed)));
                    h.u32(0x644u) = 0u;
                    const float time = fadd(fall, 20.0f); // f21
                    // vel.xz's direction (vel.y is 0 now) x across / time
                    h.storeVec(h.localAddress(0x40u), unit);
                    h.call(kVecLength, 0x1CEA3Cu, {word(vel)});
                    const float len = h.f0();
                    if (flt(0.0f, len))
                    {
                        const float inv = ps2FpuDivide(h.ctx->fcr31, 1.0f, len);
                        h.locf(0x40u) = fmul(h.flt32(0x640u), inv);
                        h.locf(0x44u) = fmul(h.flt32(0x644u), inv);
                        h.locf(0x48u) = fmul(h.flt32(0x648u), inv);
                        h.loc32(0x4Cu) = h.u32(0x64Cu);
                    }
                    h.copyLocal(0x30u, 0x40u);
                    h.scaleLocal(0x40u, 0x30u, ps2FpuDivide(h.ctx->fcr31, across, time));
                    h.copyLocal(0x20u, 0x40u);
                    h.copy3(vel, h.localAddress(0x20u));
                    const float up = fmul(h.flt32(kFallSpeed), 10.0f), left = fsub(time, 2.0f);
                    h.flt32(0x644u) = up;
                    h.flt32(kLife) = left;
                }
                const float x = h.flt32(0x640u), z = h.flt32(0x648u);
                h.flt32(0x100u) = bitsToFloat(0xBE32B8C2u);
                h.call(kAtan2, 0x1CEB30u, {}, {x, z});
                const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
                h.flt32(0x104u) = h.f0();
                h.u16(0x568u) = uint16_t{1};
                h.u8(0x531u) = uint8_t{2};
                h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s0_v0 (F1: runs on into it)
                h.u32(0x108u) = 0u;
            }
            if (body != 0u)
                h.memf(body + 0x104u) = fadd(h.memf(body + 0x104u), fmul(rate, bitsToFloat(0x3F060A92u)));
            h.addScaled(h.u32(0xF0u), vel, rate, 0x10u);
            const float g = fmul(h.flt32(kFallSpeed), rate);
            const float vy = h.flt32(0x644u);
            const uint32_t pos = h.u32(0xF0u);
            if (rate::k() > 1u) // [fr] km_fps60_rate_arc_f0_f22_s0
                h.memf(pos + 4u) = h.memf(pos + 4u) + rate::fallArc(g, rate);
            h.flt32(0x644u) = fsub(vy, g);
            h.call(kNotePos, 0x1CEBD8u, {word(kEmManage), word(pos)});
            const float life = fsub(h.flt32(kLife), rate);
            h.flt32(kLife) = life;
            if (!fle(life, 0.0f))
                return;
            const uint32_t at = h.u32(0xF0u);
            h.call(kFindNear, 0x1CEC08u, {word(kEmManage), word(at)}, {10.0f});
            if (const uint64_t enemy = h.v0(); enemy != 0u)
                h.call(kHitEnemy, 0x1CEC18u, {Arg{enemy}});
            h.setState(1, 0, 0, 0);
        }

        // ---- func_001CBA28 (asm only): a thrown weapon (cOmWeapon) flies, glances off a wall or hits, then bursts ---------------------
        // Step 0 turns it along vel (rotation x 0, y = atan2(vel.x, vel.z); actors 0x36D, 0x377, 0x378, 0x3AA, 0x3AB also pitch it, vel x 1.5,
        // stepArg 1, fallVel 999; 0x37C pitches it, stepArg 1, fallVel 999 and an effect), +0x568 = 1, life 90, +0x531 = 2, on into 1.
        // Step 1: when +0x568 is out it is set again (4, stepArg 1: 9999) and the flight sound plays; the body (child 0) spins (x; z for the
        // pitched actors once stepArg is set) through Adjust_theta; pos += vel r and the line from the old position: a wall puts it 0.8
        // back along vel from the hit, probes 0.5 up and down (a ceiling: y = hit - 0.5, landed; a floor: y at least hit + 0.3), the hit
        // sound, cOmWeapon_setFall (landed: fallSpeed -0.013; 0x37C: sound 2, step 2, an effect instead). Else LineObj_checkWaterHit,
        // fallVel counts down by r and then vel.y falls 0.013 r; the hit volume (give, +0x650) that has hit something (+0x34) ends it
        // (cOmWeapon_SetBreak; sounds for 0x363 / 0x3B7; 0x37C as above), else it is armed (radius 0.8) with the actor's kind and power
        // (the player's +0x600 x the table's scale); life -= r, mode 1 at 0. Step 2: life 2, on into 3: armed (radius 8, power x 80).
        // [fr] +0x568 counts once a 30 FPS frame (km_fps60_cd_guard_s1_568, km_fps60_countdown); vel.y's step takes
        // km_fps60_rate_arc_f0_f20_s1.
        struct Se
        {
            uint32_t bank, se;
        };
        // The flight sound, by actorId - 0x361 (jump table 0x42A380, 0x57 entries; out of range: 0). Group 4 plays 0x12F, then 0x132.
        constexpr Se kFlightSe[5] = {{0u, 0x12Fu}, {0u, 0x130u}, {2u, 0x23u}, {2u, 0xD5u}, {0u, 0x12Fu}};
        constexpr uint8_t kFlightSeOf[0x57] = {0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 1, 0, 4, 4, 0, 0, 0, 0, 0,
                                               0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                               0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 4, 4, 0, 1, 1, 3, 0, 0, 0, 0, 1, 0, 0, 2};
        // The wall's sound (jump table 0x42A4E0; out of range: 0). Group 6 (0x37C) jumps to the volume's 0x37C code (0x1CC328).
        constexpr Se kWallSe[6] = {{0u, 0x115u}, {0u, 0x116u}, {0u, 0x11Eu}, {0u, 0xEAu}, {2u, 0xD4u}, {2u, 0x27u}};
        constexpr uint8_t kWallSeOf[0x57] = {0, 1, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 0, 6, 0,
                                             0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                             0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 1, 1, 4, 0, 0, 0, 0, 1, 0, 0, 5};
        // The armed volume (jump table 0x42A640; out of range: 0): power = (int)(the player's +0x600 x scale), unk44 = id. Group 11 also
        // sets kind 0x35 first; group 12 sets kind 0x32, power 3, unk44 0x11D (no scale).
        struct Power
        {
            uint32_t scale, id;
        };
        constexpr Power kPower[14] = {{0x428C0000u, 0x111u}, {0x42540000u, 0x112u}, {0x42D20000u, 0x112u}, {0x42D20000u, 0x112u}, {0x428C0000u, 0xF0u},
                                      {0x432F0000u, 0xF0u},  {0x432F0000u, 0xF0u},  {0x42B00000u, 0x11Du}, {0x428C0000u, 0x11Du}, {0x41600000u, 0x11Du},
                                      {0x42D20000u, 0x111u}, {0x42D20000u, 0x12Bu}, {0u, 0x11Du},          {0x43FA0000u, 0x123u}};
        constexpr uint8_t kPowerOf[0x57] = {0, 1, 7, 0, 0, 0, 0, 10, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 6, 0, 6, 6, 11, 0, 1, 13, 0,
                                            0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                            0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 1, 4, 4, 0, 3, 3, 12, 0, 0, 0, 0, 3, 0, 0, 8};
        constexpr uint32_t kGive = 0x650u, kFallVel = 0x674u; // give (cDamageGive *), fallVel (a countdown here)
        uint32_t groupOf(const uint8_t (&table)[0x57], uint32_t actorId)
        {
            const uint32_t i = actorId - 0x361u;
            return i < 0x57u ? table[i] : 0u;
        }
        // the actors step 0 pitches (and step 1 spins about z once stepArg is set)
        bool pitched(uint32_t id) { return id == 0x36Du || id == 0x377u || id == 0x378u || id == 0x3AAu || id == 0x3ABu; }

        // The hit volume armed: func_001FD988(give, 0), kind 0x33, the radius, active, unk40 -1, unk44 0, its hit vector = vel. `ra`: the
        // four calls' return addresses.
        template <class Env>
        void armGive(Om<Env> &h, float radius, const uint32_t (&ra)[4])
        {
            const uint32_t give = h.u32(kGive);
            h.call(kGiveInit, ra[0], {word(give), word(0u)});
            h.template mem<int16_t>(h.u32(kGive) + 0x46u) = int16_t{0x33};
            const uint32_t give1 = h.u32(kGive), node = h.u32(0x654u);
            h.call(kGiveRadius, ra[1], {word(give1), word(node)}, {radius});
            const uint32_t give2 = h.u32(kGive);
            h.call(kGiveActive, ra[2], {word(give2), word(1u)});
            const uint32_t give3 = h.u32(kGive);
            h.m32(give3 + 0x40u) = 0xFFFFFFFFu;
            h.template mem<int16_t>(give3 + 0x44u) = int16_t{0};
            const uint32_t give4 = h.u32(kGive);
            h.call(kGiveHitVec, ra[3], {word(give4), word(h.self + 0x640u)});
        }
        // power = (int)(the player's +0x600 x scale), unk44 = id, unk40 = 0
        template <class Env>
        void setPower(Om<Env> &h, uint32_t player, uint32_t scale, uint32_t id)
        {
            const float factor = h.memf(player + 0x600u);
            const uint32_t give = h.u32(kGive);
            h.m32(give + 0x4Cu) = static_cast<uint32_t>(FPU_CVT_W_S(fmul(factor, bitsToFloat(scale))));
            const uint32_t give1 = h.u32(kGive);
            h.template mem<int16_t>(give1 + 0x44u) = static_cast<int16_t>(id);
            h.m32(give1 + 0x40u) = 0u;
        }
        // life -= r; mode 1 at 0
        template <class Env>
        void lifeDown(Om<Env> &h, float rate)
        {
            const float life = fsub(h.flt32(0x660u), rate);
            h.flt32(0x660u) = life;
            if (fle(life, 0.0f))
                h.setState(1, 0, 0, 0);
        }
        // 0x37C's end (0x1CC328): sound 2, step 2, an effect at its position
        template <class Env>
        void end37C(Om<Env> &h)
        {
            h.sound(0u, 2u, 0x1CC350u);
            h.obj().step() = uint8_t{2};
            h.effectAtPos(0u, 0x12u, 0x1CC378u);
        }

        // Step 0: the aim.
        template <class Env>
        void thrownAim(Om<Env> &h)
        {
            const auto obj = h.obj();
            h.flt32(kFallVel) = 10.0f;
            if (obj.actorId() == 0x3AFu)
                h.u32(kFallVel) = 0u;
            const float vx = h.flt32(0x640u), vz = h.flt32(0x648u);
            const float across = ps2FpuSqrt(h.ctx->fcr31, fadd(fmul(vx, vx), fmul(vz, vz))); // f13
            const uint32_t id = obj.actorId();
            if (id == 0x37Cu || pitched(id))
            {
                const bool own = id == 0x37Cu; // 0x1CBBEC's copy of the code
                const float vy = h.flt32(0x644u);
                h.call(kAtan2, own ? 0x1CBBF4u : 0x1CBB98u, {}, {vy, across});
                const float pitch = -h.f0();
                const float x = h.flt32(0x640u), z = h.flt32(0x648u);
                h.flt32(0x100u) = pitch;
                h.call(kAtan2, own ? 0x1CBC08u : 0x1CBBACu, {}, {x, z});
                if (own)
                {
                    obj.stepArg() = uint8_t{1};
                    h.u32(0x108u) = 0u;
                    h.flt32(0x104u) = h.f0();
                    h.flt32(kFallVel) = 999.0f;
                    h.call(kSetEffect, 0x1CBC44u, {word(0u), word(0x68u), h.s(), word(0u), word(8u), word(0xFFFFFFFFu)});
                }
                else
                {
                    h.flt32(0x104u) = h.f0();
                    h.u32(0x108u) = 0u;
                    const __m128 v = h.loadVec(h.self + 0x640u), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                    h.storeVec(h.self + 0x640u, PS2_VBLEND(v, PS2_VMUL(v, _mm_set1_ps(1.5f)), xyz));
                    obj.stepArg() = uint8_t{1};
                    h.flt32(kFallVel) = 999.0f;
                }
            }
            else
            {
                h.u32(0x100u) = 0u;
                const float x = h.flt32(0x640u), z = h.flt32(0x648u);
                h.call(kAtan2, 0x1CBB80u, {}, {x, z});
                h.flt32(0x104u) = h.f0();
                h.u32(0x108u) = 0u;
                obj.stepArg() = uint8_t{0};
            }
            const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
            h.u16(0x568u) = uint16_t{1};
            h.flt32(0x660u) = 90.0f;
            h.u8(0x531u) = uint8_t{2};
            h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s1_v0 (F1: runs on into it)
        }

        // Step 1 at a wall (ChkLine hit the line it moved along).
        template <class Env>
        void thrownWall(Om<Env> &h, uint32_t vel)
        {
            constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u;
            const auto obj = h.obj();
            const __m128 unit = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
            // -vel's direction (0 for a 0 vector) x 0.8 from the hit
            const __m128 v = h.loadVec(vel);
            // x -1.0 through an operand the compiler can't see: folded to a sign flip it would keep a denormal the game thread's DAZ flushes
            h.storeVec(h.localAddress(0x90u), PS2_VBLEND(v, PS2_VMUL(v, kamite::native::cloth::opaque(_mm_set1_ps(-1.0f))), xyz));
            h.copyLocal(0x80u, 0x90u);
            for (uint32_t i = 0; i < 12u; i += 4u)
                h.loc32(0x70u + i) = h.loc32(0x80u + i);
            h.storeVec(h.localAddress(0x90u), unit);
            h.call(kVecLength, 0x1CBF34u, {word(h.localAddress(0x70u))});
            const float len = h.f0();
            const float x = h.locf(0x70u);
            if (flt(0.0f, len))
            {
                const float inv = ps2FpuDivide(h.ctx->fcr31, 1.0f, len);
                const float y = h.locf(0x74u), z = h.locf(0x78u);
                h.loc32(0x9Cu) = h.loc32(0x7Cu);
                h.locf(0x98u) = fmul(z, inv);
                h.locf(0x90u) = fmul(x, inv);
                h.locf(0x94u) = fmul(y, inv);
            }
            h.copyLocal(0x80u, 0x90u);
            for (uint32_t i = 0; i < 12u; i += 4u)
                h.loc32(0x70u + i) = h.loc32(0x80u + i);
            h.scaleLocal(0x70u, 0x70u, bitsToFloat(0x3F4CCCCDu));
            h.copyLocal(0x90u, kHit);
            const __m128 a = h.loadVec(h.localAddress(0x90u));
            h.storeVec(h.localAddress(0x90u), PS2_VBLEND(a, PS2_VADD(a, h.loadVec(h.localAddress(0x70u))), xyz));
            h.copyLocal(0x80u, 0x90u);
            h.copy3(h.u32(0xF0u), h.localAddress(0x80u));
            // probe 0.5 below to 0.5 above (a ceiling), then the other way (a floor)
            h.copy3(h.localAddress(kTo), h.u32(0xF0u));
            h.copy3(h.localAddress(kFrom), h.u32(0xF0u));
            h.locf(0x44u) = fsub(h.locf(0x44u), 0.5f);
            h.locf(0x34u) = fadd(h.locf(0x34u), 0.5f);
            const bool ceiling = h.chkLine(kTo, kFrom, kHit, 7u, 0x1CC0B0u);
            const float hitY = h.locf(0x54u);
            if (ceiling)
            {
                const uint32_t pos = h.u32(0xF0u);
                h.memf(pos + 4u) = fsub(hitY, 0.5f);
            }
            h.copy3(h.localAddress(kTo), h.u32(0xF0u));
            h.copy3(h.localAddress(kFrom), h.u32(0xF0u));
            h.locf(0x44u) = fadd(h.locf(0x44u), 0.5f);
            h.locf(0x34u) = fsub(h.locf(0x34u), 0.5f);
            if (h.chkLine(kTo, kFrom, kHit, 7u, 0x1CC160u))
            {
                const float top = fadd(h.locf(0x54u), bitsToFloat(0x3E99999Au));
                const uint32_t pos = h.u32(0xF0u);
                if (flt(h.memf(pos + 4u), top))
                    h.memf(pos + 4u) = top;
            }
            const uint32_t group = groupOf(kWallSeOf, obj.actorId());
            if (group == 6u)
                return end37C(h);
            h.sound(kWallSe[group].bank, kWallSe[group].se, 0x1CC24Cu);
            h.call(kSetFall, 0x1CC254u, {h.s()});
            if (ceiling)
                h.flt32(0x630u) = bitsToFloat(0xBC54FDF4u); // fallSpeed
        }

        // Step 1: the flight.
        template <class Env>
        void thrownFlight(Om<Env> &h, float rate, uint32_t player, uint32_t body)
        {
            constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u, kCount = 0x568u;
            const auto obj = h.obj();
            const uint32_t vel = h.self + 0x640u;
            if (h.guardLoad(h.s16(kCount), 1, kCount) > 0) // [fr] km_fps60_cd_guard_s1_568
                h.countDown(h.u16(kCount));                 // [fr] km_fps60_countdown
            else
            {
                h.u16(kCount) = obj.stepArg() != 0u ? uint16_t{9999} : uint16_t{4};
                const uint32_t group = groupOf(kFlightSeOf, obj.actorId());
                h.sound(kFlightSe[group].bank, kFlightSe[group].se, group == 4u ? 0x1CBD5Cu : 0x1CBD28u);
                if (group == 4u)
                    h.sound(0u, 0x132u, 0x1CBD80u);
            }
            // the body's spin: x, or z for the pitched actors once stepArg is set
            const bool flat = obj.stepArg() == 0u;
            if (body != 0u && (flat || pitched(obj.actorId())))
            {
                const uint32_t at = body + (flat ? 0x100u : 0x108u);
                const float a = fadd(h.memf(at), fmul(rate, bitsToFloat(0x3F5F66F3u)));
                h.memf(at) = a;
                h.call(kAdjustTheta, flat ? 0x1CBDB8u : 0x1CBE24u, {}, {a});
                h.memf(at) = h.f0();
            }
            h.addScaled(h.u32(0xF0u), vel, rate, 0x90u);
            h.copy3(h.localAddress(kTo), h.u32(0xF0u));
            if (h.chkLine(kTo, kFrom, kHit, 7u, 0x1CBED8u))
                return thrownWall(h, vel);
            h.call(kCheckWater, 0x1CC278u, {h.s()});
            const float fuse = h.flt32(kFallVel);
            if (flt(0.0f, fuse))
                h.flt32(kFallVel) = fsub(fuse, rate);
            else
            {
                const float vy = h.flt32(0x644u);
                const float g = fmul(rate, bitsToFloat(0x3C54FDF4u));
                if (rate::k() > 1u) // [fr] km_fps60_rate_arc_f0_f20_s1
                {
                    const uint32_t pos = h.u32(0xF0u);
                    h.memf(pos + 4u) = h.memf(pos + 4u) + rate::fallArc(g, rate);
                }
                h.flt32(0x644u) = fsub(vy, g);
            }
            // the hit volume
            if (h.m32(h.u32(kGive) + 0x34u) != 0u)
            {
                uint32_t id = obj.actorId();
                if (id == 0x363u || id == 0x3B7u)
                {
                    h.sound(0u, 0x137u, 0x1CC308u);
                    id = obj.actorId();
                }
                if (id == 0x37Cu)
                    return end37C(h);
                h.call(kSetBreak, 0x1CC320u, {h.s()});
                return;
            }
            armGive(h, bitsToFloat(0x3F4CCCCDu), {0x1CC388u, 0x1CC3ACu, 0x1CC3B8u, 0x1CC3D4u});
            const uint32_t group = groupOf(kPowerOf, obj.actorId());
            if (group == 12u)
            {
                h.template mem<int16_t>(h.u32(kGive) + 0x46u) = int16_t{0x32};
                h.m32(h.u32(kGive) + 0x4Cu) = 3u;
                const uint32_t give = h.u32(kGive);
                h.template mem<int16_t>(give + 0x44u) = int16_t{0x11D};
                h.m32(give + 0x40u) = 0u;
            }
            else
            {
                if (group == 11u)
                    h.template mem<int16_t>(h.u32(kGive) + 0x46u) = int16_t{0x35};
                setPower(h, player, kPower[group].scale, kPower[group].id);
            }
            lifeDown(h, rate);
        }

        template <class Env>
        void func_001CBA28(Om<Env> &h)
        {
            const auto obj = h.obj();
            h.call(kGetPlayer, 0x1CBA60u, {});
            const uint32_t player = ee::u32(h.ctx, ee::v0); // s3
            h.call(kSpeedRate, 0x1CBA70u, {word(kEmManage)});
            const float rate = h.f0(); // f20
            h.lineBuffers(0x30u, 0x40u, 0x50u);
            const uint32_t body = h.part(0u);
            h.storeVec(h.localAddress(0x70u), _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)));
            const uint32_t step = obj.step();
            if (step > 3u)
                return;
            if (step <= 1u)
            {
                if (step == 0u)
                    thrownAim(h);
                return thrownFlight(h, rate, player, body);
            }
            if (step == 2u)
            {
                const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
                h.flt32(0x660u) = 2.0f;
                h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s1_v0 (F1: runs on into it)
            }
            armGive(h, 8.0f, {0x1CC590u, 0x1CC5B0u, 0x1CC5BCu, 0x1CC5D8u});
            setPower(h, player, 0x42A00000u, 0x123u);
            lifeDown(h, rate);
        }

        constexpr Function kThrown{"func_001CBA28", 0x1CBA28u, 0xC40u, 0x150u, 0x678u};
        constexpr Function kDropBreak{"func_001CD800", 0x1CD800u, 0x1C0u, 0xA0u, 0x678u};
        constexpr Function kFall{"cOmFall_stepFall", 0x1CC668u, 0x3A0u, 0xB0u, 0x790u};
        constexpr Function kLob{"func_001CE870", 0x1CE870u, 0x3F8u, 0xF0u, 0x678u};
        constexpr Function kDrift{"cOmBase_stepDrift", 0x1CEC68u, 0xD8u, 0x20u, 0x678u};

        template <class Env, const Function &F, void (*Body)(Om<Env> &)>
        bool onObject(Env &env, R5900Context *ctx)
        {
            Om<Env> h(env, ctx, F.frame);
            if (!h.enter(F.object, F.frame))
                return false;
            Body(h);
            return h.leave();
        }
        template <const Function &F, void (*Real)(Om<RealEnv> &), void (*Shadow)(Om<ShadowEnv> &)>
        void add()
        {
            kamite::native::registerFunction(handlerNative(F.name, F.address, F.size, "om_states", true, &guest::onFiber<&onObject<RealEnv, F, Real>>,
                                                           &onObject<ShadowEnv, F, Shadow>));
        }
    }

    // Family "om_states" (KAMITE_NATIVE_OM_STATES=0 / KAMITE_NATIVE_OFF=om_states: the recompiled functions with their hooks).
    void registerOmFlyANatives()
    {
        add<kThrown, &func_001CBA28<RealEnv>, &func_001CBA28<ShadowEnv>>();
        add<kLob, &func_001CE870<RealEnv>, &func_001CE870<ShadowEnv>>();
        add<kFall, &cOmFall_stepFall<RealEnv>, &cOmFall_stepFall<ShadowEnv>>();
        add<kDropBreak, &func_001CD800<RealEnv>, &func_001CD800<ShadowEnv>>();
        add<kDrift, &cOmBase_stepDrift<RealEnv>, &cOmBase_stepDrift<ShadowEnv>>();
    }
}
