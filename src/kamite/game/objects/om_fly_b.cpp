// Props' updates, native (Native 60 FPS item 1, family "om_states"): objects that fly on their velocity and a fall (asm-only
// functions in the decomp: func_XXXXXXXX names, the decomp's names for the fields and callees it has).
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the
// original's plain lines.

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
        constexpr uint32_t kGetPlayer = 0x2DB6B0u;     // Getplayer()
        constexpr uint32_t kSeCallObj = 0x2CBA48u;     // cSnd_SeCall_2CBA48(&D_005FEE00, bank, se, self, 0, 0, 0, 0): a handle
        constexpr uint32_t kSeCall = 0x2CB968u;        // cSnd_SeCall(&D_005FEE00, bank, se, &pos, 0, 0)
        constexpr uint32_t kSeStop = 0x2CBBA0u;        // cSnd_SeStop(&D_005FEE00, handle)
        constexpr uint32_t kRand = 0x31D020u;          // fRand1_1(): -1 .. 1
        constexpr uint32_t kSetEffect = 0x306528u;     // SetEffect(kind, effect, self, 0, 0, -1)
        constexpr uint32_t kSetEffectPos = 0x306838u;  // SetEffectPos(kind, effect, 0, &pos, -1, f12 = scale)
        constexpr uint32_t kKillEffect = 0x306200u;    // KillEffect(self, 0, 2)
        constexpr uint32_t kSound = 0x5FEE00u;         // D_005FEE00
        constexpr uint32_t kEmManage = 0x5864F0u;      // D_005864F0
        constexpr uint32_t kSpeedRate = 0x292F50u;     // cEmManage_GetSpeedRate(&D_005864F0)
        constexpr uint32_t kChkLine = 0x131E10u;       // ChkLine(from, &a, &b, 0, 7, 0, 0, 0, stack...): 1 = hit
        constexpr uint32_t kVecRotY = 0x150888u;       // VecRotY(&out, &in, f12 = yaw)
        constexpr uint32_t kTurnTo = 0x2DA7A8u;        // func_002DA7A8(&from, &to, f12 = yaw): the turn toward `to`, f0
        constexpr uint32_t kParabola = 0x1B7C48u;      // cOmBase_calcParabolaVector(self, &vel, &from, &to, f12, f13)
        constexpr uint32_t kCheckDamage = 0x1B7380u;   // cOmBase_checkDamage(self, unit): 1 = hit
        constexpr uint32_t kCollActive = 0x1FD668u;    // cDamageUnit_SetDamageCollActive(unit, on)
        constexpr uint32_t kCollOffset = 0x1FD888u;    // cDamageUnit_SetDamageCollOffset(unit, &offset)
        constexpr uint32_t kCollRadius = 0x1FD7B0u;    // cDamageUnit_SetDamageCollRadius(unit, id, f12 = radius)
        constexpr uint32_t kUnitKind = 0x1FD988u;      // func_001FD988(unit, kind): unitKind
        constexpr uint32_t kSetHitVec = 0x1FD308u;     // cDamageGive_SetDmgGiveHitVec(give, &vec)
        constexpr uint32_t kTurnBehind = 0x292F70u;    // func_00292F70(&D_005864F0, &pos)
        constexpr uint32_t kAtan2 = 0x1F8180u;         // capVu0Atan2(f12 = y, f13 = x): f0
        constexpr uint32_t kCos = 0x1F7FB8u;           // capVu0Cos(f12): f0
        constexpr uint32_t kSin = 0x1F7EF0u;           // capVu0Sin(f12): f0
        constexpr uint32_t kAdjustTheta = 0x1F7D48u;   // Adjust_theta(f12 = angle): f0
        constexpr uint32_t kTurnDestDir = 0x2DA1F8u;   // Turn_dest_dir(f12 = now, f13 = dest, f14 = speed): the turn, f0
        constexpr uint32_t kSetTgtTurn = 0x2A7498u;    // cGameObj_SetTgtTurn(self, &target, f12 = speed)
        constexpr uint32_t kMtxInitRotVec = 0x147728u; // MtxInitRotVec(&matrix, &rotation, 0)
        constexpr uint32_t kApplyMatrix = 0x30A2B0u;   // sceVu0ApplyMatrix(&out, &matrix, &in)
        constexpr uint32_t kIrand = 0x31CFE0u;         // irand()
        constexpr uint32_t kGetGameLevel = 0x1FA010u;  // cCoreSave_getGameLevel(&D_00569B70)
        constexpr uint32_t kCoreSave = 0x569B70u;      // D_00569B70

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
            view::Field<Env, uint32_t> loc32(uint32_t o) const { return this->template local<uint32_t>(o); }
            view::Field<Env, float> locf(uint32_t o) const { return this->template local<float>(o); }
            view::Field<Env, uint32_t> m32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            view::Field<Env, float> memf(uint32_t address) const { return this->template mem<float>(address); }
            uint32_t at32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            // The countdown's addiu on a value loaded earlier (km_fps60_countdown*: on a held update the value as it was).
            void countDownFrom(const view::Field<Env, uint16_t> &n, uint16_t loaded) const
            {
                n = static_cast<uint16_t>(this->held() ? loaded : loaded - 1u);
            }
            // xyz of the vector at `from` -> `to`, one float at a time (lwc1 / swc1), unless they are the same address
            void copyXyz(uint32_t to, uint32_t from) const
            {
                if (to != from)
                    for (uint32_t i = 0; i < 12u; i += 4u)
                        m32(to + i) = m32(from + i);
            }
            // xyz of r, w of a (the VU0's .xyz forms)
            static __m128 keepW(__m128 a, __m128 r) { return PS2_VBLEND(a, r, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
            static __m128 mulx(__m128 a, float k) { return keepW(a, PS2_VMUL(a, _mm_set1_ps(k))); } // vmulx.xyz
            static __m128 addXyzOf(__m128 a, __m128 b) { return keepW(a, PS2_VADD(a, b)); }        // vadd.xyz
            static __m128 subXyzOf(__m128 a, __m128 b) { return keepW(a, PS2_VSUB(a, b)); }        // vsub.xyz
            // v.xyz = v.xyz * k, w kept (vmulx.xyz), in memory
            void scaleXyz(uint32_t v, float k) const { this->storeVec(v, mulx(this->loadVec(v), k)); }
            // The stack frame's quadwords (lqc2 / sqc2 at sp + o).
            __m128 lv(uint32_t o) const { return this->loadVec(this->localAddress(o)); }
            void sv(uint32_t o, __m128 v) const { this->storeVec(this->localAddress(o), v); }
            // out = a x b on the frame's floats (out.w = 1), each product and difference as the code orders them
            void cross(uint32_t out, uint32_t a, uint32_t b) const
            {
                const float ax = locf(a), ay = locf(a + 4u), az = locf(a + 8u), bx = locf(b), by = locf(b + 4u), bz = locf(b + 8u);
                const float x = fsub(fmul(ay, bz), fmul(az, by)), y = fsub(fmul(az, bx), fmul(ax, bz)), z = fsub(fmul(ax, by), fmul(ay, bx));
                locf(out + 12u) = 1.0f;
                locf(out) = x;
                locf(out + 8u) = z;
                locf(out + 4u) = y;
            }
            // out = in / len where 0 < len (Tramp_001F7DF8_00101E28's length; out was set to (0, 0, 0, 1) before), w copied
            void normalizeInto(uint32_t out, uint32_t in, float len) const
            {
                if (!flt(0.0f, len))
                    return;
                const float inv = ps2FpuDivide(ctx->fcr31, 1.0f, len);
                const float x = locf(in), y = locf(in + 4u), z = locf(in + 8u);
                loc32(out + 12u) = loc32(in + 12u);
                locf(out + 8u) = fmul(z, inv);
                locf(out) = fmul(x, inv);
                locf(out + 4u) = fmul(y, inv);
            }
            // A virtual call on any object through the entry at `slot` of its vtable (+0x214): v0 as the callee left it.
            uint64_t virtualCall(uint32_t object, uint32_t slot, uint32_t ra) const
            {
                const uint32_t vt = at32(object + 0x214u);
                const uint32_t target = at32(vt + 8u * slot + 4u);
                const int32_t delta = this->template mem<int16_t>(vt + 8u * slot);
                ee::setLow64(ctx, ee::a0, word(object + static_cast<uint32_t>(delta)).v);
                env.callGuest(ctx, target, kamite::native::Ra{ra}, true, 1, 0);
                return ee::u64(ctx, ee::v0);
            }
        };

        // ---- func_001B8A50 (r200's lobbed shot, cOmbd): wait, throw on an arc, burst, rest -----------------------------------------
        // Phase 0 starts its effect, keeps its place (+0x600) and sets the wait (+0x628: 90 the first time, 180 after) and runs on as
        // phase 1: when the wait is done and the owner's flag is up (flags2 +0x5B8 bit 0) it aims a parabola (cOmBase_calcParabolaVector)
        // at a point 4 ahead of Gene, +/- 8 at random, and goes to 2. Phase 2 flies it by its velocity (+0x610) x the speed rate with a
        // pull of 0.01 x the rate, the first 15 counts untested, then bursts where its line hits or once it is 10 below Gene, back at
        // its place; phase 3 rests 2 counts and starts over. The counts step once a 30 FPS frame.
        template <class Env>
        void lobbedShot(Om<Env> &h)
        {
            constexpr uint32_t kHome = 0x600u, kVel = 0x610u, kGive = 0x620u, kVolume = 0x624u, kWait = 0x628u, kSe = 0x62Cu, kFired = 0x630u;
            const auto obj = h.obj();
            const uint32_t aim = h.localAddress(0x30u), scaled = h.localAddress(0x40u);
            switch (obj.phase())
            {
            case 0:
            {
                h.call(kSetEffect, 0x1B8AD8u, {word(0u), word(0x13u), h.s(), word(0u), word(0u), word(0xFFFFFFFFu)});
                h.copyXyz(h.self + kHome, h.u32(0xF0u));
                const bool fired = h.u8(kFired) != 0u;
                if (!fired)
                    h.u8(kFired) = uint8_t{1};
                h.u16(kWait) = static_cast<uint16_t>(fired ? 0xB4u : 0x5Au);
                obj.step() = uint8_t{0};
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s1_v0: runs on into it
                obj.stepArg() = uint8_t{0};
                [[fallthrough]];
            }
            case 1:
            {
                if (h.guardLoad(h.s16(kWait), 1, kWait) > 0) // [fr] km_fps60_cd_guard_s1_628 (0x1B8B28)
                {
                    h.countDown(h.u16(kWait)); // [fr] km_fps60_countdown (0x1B8C68)
                    return;
                }
                if ((h.u32(0x5B8u) & 1u) == 0u) // flags2
                    return;
                const uint32_t se = h.call(kSeCallObj, 0x1B8B70u, {word(kSound), word(2u), word(0x1Au), h.s(), word(0u), word(0u), word(0u), word(0u)});
                h.loc32(0x30u) = 0u;
                h.u32(kSe) = se;
                h.locf(0x38u) = 4.0f;
                h.loc32(0x34u) = 0u;
                h.locf(0x3Cu) = 1.0f;
                const uint32_t gene = h.call(kGetPlayer, 0x1B8B94u, {});
                const float yaw = h.memf(gene + 0x104u);
                h.call(kVecRotY, 0x1B8BA4u, {word(aim), word(aim)}, {yaw});
                const uint32_t again = h.call(kGetPlayer, 0x1B8BACu, {});
                h.addXyz(aim, h.at32(again + 0xF0u));
                h.call(kRand, 0x1B8BD0u, {});
                const float dx = fmul(h.f0(), 8.0f);
                h.locf(0x30u) = fadd(h.locf(0x30u), dx);
                h.call(kRand, 0x1B8BE4u, {});
                const float dz = fmul(h.f0(), 8.0f);
                const float z = h.locf(0x38u);
                const uint32_t pos = h.u32(0xF0u);
                const float rotY = h.flt32(0x104u);
                h.locf(0x38u) = fadd(z, dz);
                h.call(kTurnTo, 0x1B8C04u, {word(pos), word(aim)}, {rotY});
                const float turned = fadd(h.flt32(0x104u), h.f0());
                const uint32_t from = h.u32(0xF0u);
                h.flt32(0x104u) = turned;
                h.call(kParabola, 0x1B8C34u, {h.s(), word(h.self + kVel), word(from), word(aim)}, {1.0f, bitsToFloat(0xBC23D70Au)});
                if (const uint32_t volume = h.u32(kVolume); volume != 0u)
                    h.call(kCollActive, 0x1B8C48u, {word(volume), word(1u)});
                h.u16(kWait) = uint16_t{0xF};
                obj.phase() = uint8_t{2};
                obj.stepArg() = uint8_t{0};
                obj.step() = uint8_t{0};
                return;
            }
            case 2:
            {
                const uint32_t volume = h.u32(kVolume);
                h.call(kCheckDamage, 0x1B8C7Cu, {h.s(), word(volume)});
                if (ee::u64(h.ctx, ee::v0) == 1u) // hit: knocked away along knock (+0x5C0) x 0.08, 0.1 up
                {
                    h.storeVec(scaled, h.loadVec(h.self + 0x5C0u));
                    h.scaleXyz(scaled, bitsToFloat(0x3DA3D70Au));
                    h.storeVec(aim, h.loadVec(scaled));
                    h.copyXyz(h.self + kVel, aim);
                    const float vy = h.flt32(kVel + 4u);
                    const uint32_t unit = h.u32(kVolume);
                    h.flt32(kVel + 4u) = fadd(vy, bitsToFloat(0x3DCCCCCCu));
                    h.call(kCollActive, 0x1B8CFCu, {word(unit), word(0u)});
                }
                h.call(kSpeedRate, 0x1B8D08u, {word(kEmManage)});
                const float rate = h.f0();
                h.storeVec(scaled, h.loadVec(h.self + kVel));
                h.scaleXyz(scaled, rate);
                h.storeVec(aim, h.loadVec(scaled));
                h.addXyz(h.u32(0xF0u), aim);
                const float pull = fmul(rate, bitsToFloat(0xBC23D70Au));
                const float vy = h.flt32(kVel + 4u);
                const int32_t left = h.guardLoad(h.s16(kWait), 1, kWait); // [fr] km_fps60_cd_guard_s1_628 (0x1B8D54)
                const uint16_t wait = h.u16(kWait);
                if (rate::k() > 1u) // [fr] km_fps60_rate_arc_add_f0_t0_s1 (plain float operators)
                {
                    const uint32_t at = h.u32(0xF0u);
                    h.memf(at + 4u) = h.memf(at + 4u) - rate::fallArc(pull, rate);
                }
                h.flt32(kVel + 4u) = fadd(vy, pull);
                if (left > 0)
                {
                    h.countDownFrom(h.u16(kWait), wait); // [fr] km_fps60_countdown (0x1B8F28)
                    return;
                }
                h.storeVec(aim, _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)));
                const uint32_t now = h.u32(0xF0u);
                h.loc32(0x20u) = 1u;
                h.loc32(0x0u) = 0u;
                h.loc32(0x8u) = 0u;
                h.loc32(0x10u) = 0u;
                h.loc32(0x18u) = 0u;
                h.call(kChkLine, 0x1B8DA8u, {word(h.self + 0x490u), word(now), word(aim), word(0u), word(7u), word(0u), word(0u), word(0u)});
                bool burst = ee::u64(h.ctx, ee::v0) != 0u;
                const uint32_t gene = h.call(kGetPlayer, 0x1B8DB0u, {});
                const float below = fsub(h.memf(h.at32(gene + 0xF0u) + 4u), 10.0f);
                const uint32_t at = h.u32(0xF0u);
                if (flt(h.memf(at + 4u), below)) // fell 10 below Gene: bursts where it is
                {
                    burst = true;
                    h.copyXyz(aim, at);
                }
                if (!burst)
                    return;
                h.call(kSeStop, 0x1B8E1Cu, {word(kSound), word(h.u32(kSe))});
                h.call(kKillEffect, 0x1B8E2Cu, {h.s(), word(0u), word(2u)});
                if (const uint32_t give = h.u32(kGive); give != 0u)
                {
                    h.call(kCollOffset, 0x1B8E40u, {word(give), word(aim)});
                    const uint32_t unit = h.u32(kGive);
                    h.call(kCollActive, 0x1B8E4Cu, {word(unit), word(1u)});
                }
                const uint64_t where = h.virtualCall(h.self, 16u, 0x1B8E60u);
                h.call(kSeCall, 0x1B8E7Cu, {word(kSound), word(0u), word(0x5Bu), Arg{where}, word(0u), word(0u)});
                const uint64_t there = h.virtualCall(h.self, 16u, 0x1B8E90u);
                h.call(kSeCall, 0x1B8EACu, {word(kSound), word(2u), word(0x17u), Arg{there}, word(0u), word(0u)});
                h.call(kSetEffectPos, 0x1B8ECCu, {word(0u), word(0x14u), word(0u), word(aim), word(0xFFFFFFFFu)}, {1.0f});
                if (const uint32_t unit = h.u32(kVolume); unit != 0u)
                    h.call(kCollActive, 0x1B8EE0u, {word(unit), word(0u)});
                h.copyXyz(h.u32(0xF0u), h.self + kHome);
                h.u16(kWait) = uint16_t{2};
                obj.phase() = uint8_t{3};
                obj.step() = uint8_t{0};
                obj.stepArg() = uint8_t{0};
                return;
            }
            case 3:
            {
                if (h.guardLoad(h.s16(kWait), 1, kWait) <= 0) // [fr] km_fps60_cd_guard_s1_628 (0x1B8F2C)
                {
                    const uint32_t give = h.u32(kGive);
                    obj.phase() = uint8_t{0};
                    obj.step() = uint8_t{0};
                    obj.stepArg() = uint8_t{0};
                    if (give != 0u)
                        h.call(kCollActive, 0x1B8F54u, {word(give), word(0u)});
                }
                h.countDown(h.u16(kWait)); // [fr] km_fps60_countdown_self (0x1B8F58)
                return;
            }
            default:
                return;
            }
        }

        // ---- func_001CE068 (a homing shot): aim, spiral in on Gene, burst ------------------------------------------------------------
        // Step 0 starts its effect, aims it along its velocity (+0x640), gives it a life of 300 (+0x660) and 30 of homing (+0x674),
        // a spin of +/- 0.2 degrees (+0x678) and a forward speed 0.05, and runs on as step 1: each update it moves on a small circle
        // (+0x67C turns 0.5236 x the rate), turns toward Gene's chest (1.8 up) while the homing lasts, else speeds up 0.25 x the rate
        // (capped 1.5, 2 on level 5), then its speed goes to + 0.005 x the rate (capped 0.2) and it flies its velocity turned by its
        // rotation x the rate; its line hits (there, step 2) or its life runs out (step 2); its hit volume (+0x650) is set each
        // update (power 120 for an owner +0x670 of emNo 0x276, else 60). Step 2 bursts and runs on as step 3, which waits 2 counts
        // (+0x568, once a 30 FPS frame) and ends the mode.
        template <class Env>
        void homingShot(Om<Env> &h)
        {
            constexpr uint32_t kVel = 0x640u, kGive = 0x650u, kLife = 0x660u, kOwner = 0x670u, kHoming = 0x674u, kSpin = 0x678u, kAngle = 0x67Cu,
                               kWait = 0x568u;
            const auto obj = h.obj();
            const uint32_t to = h.localAddress(0x30u), from = h.localAddress(0x40u), hit = h.localAddress(0x50u), mtx = h.localAddress(0x60u),
                           target = h.localAddress(0xA0u), shift = h.localAddress(0xB0u), move = h.localAddress(0xC0u), tmp = h.localAddress(0xD0u);
            const __m128 unit = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)); // vf0
            const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
            const uint32_t gene = h.call(kGetPlayer, 0x1CE0A0u, {});
            h.call(kSpeedRate, 0x1CE0ACu, {word(kEmManage)});
            const float rate = h.f0();
            h.storeVec(to, unit);
            h.storeVec(from, h.loadVec(h.u32(0xF0u)));
            h.storeVec(hit, unit);
            h.storeVec(target, unit);
            h.storeVec(shift, unit);
            h.copyXyz(target, h.at32(gene + 0xF0u));
            const float chest = fadd(h.locf(0xA4u), bitsToFloat(0x3FE66666u)); // 1.8 up
            const uint8_t step = obj.step();
            h.locf(0xA4u) = chest;
            switch (step)
            {
            case 0:
            {
                h.call(kSetEffect, 0x1CE16Cu, {word(0xCDu), word(0x1Au), h.s(), word(0u), word(8u), word(0xFFFFFFFFu)});
                const float vx = h.flt32(kVel), vz = h.flt32(kVel + 8u);
                const float len = ps2FpuSqrt(h.ctx->fcr31, fadd(fmul(vx, vx), fmul(vz, vz)));
                const float vy = h.flt32(kVel + 4u);
                h.call(kAtan2, 0x1CE194u, {}, {vy, len});
                const float pitch = -h.f0();
                const float x = h.flt32(kVel), z = h.flt32(kVel + 8u);
                h.flt32(0x100u) = pitch;
                h.call(kAtan2, 0x1CE1A8u, {}, {x, z});
                const float yaw = h.f0();
                h.u32(0x108u) = 0u;
                h.u32(kAngle) = 0u;
                h.flt32(0x104u) = yaw;
                h.flt32(kLife) = 300.0f;
                h.u8(0x531u) = uint8_t{2}; // unk531
                h.flt32(kHoming) = 30.0f;
                const uint32_t coin = h.call(kIrand, 0x1CE1D8u, {});
                h.flt32(kSpin) = bitsToFloat((coin & 1u) == 0u ? 0xBB64C388u : 0x3B64C388u);
                const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
                h.u32(kVel) = 0u;
                h.flt32(kVel + 8u) = bitsToFloat(0x3D4CCCCDu);
                h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s2_v0: runs on into it
                h.u32(kVel + 4u) = 0u;
                [[fallthrough]];
            }
            case 1:
            {
                const float angle = h.flt32(kAngle);
                h.call(kCos, 0x1CE240u, {}, {angle});
                const float cx = fmul(fmul(h.f0(), rate), bitsToFloat(0x3DCCCCCDu));
                const float again = h.flt32(kAngle);
                h.locf(0xB0u) = cx;
                h.call(kSin, 0x1CE254u, {}, {again});
                const float sy = fmul(fmul(h.f0(), rate), bitsToFloat(0x3DCCCCCDu));
                h.loc32(0xB8u) = 0u;
                h.locf(0xB4u) = sy;
                h.call(kMtxInitRotVec, 0x1CE278u, {word(mtx), word(h.self + 0x100u), word(0u)});
                const float spun = fadd(h.flt32(kAngle), fmul(rate, bitsToFloat(0x3F060A92u)));
                h.flt32(kAngle) = spun;
                h.call(kAdjustTheta, 0x1CE29Cu, {}, {spun});
                h.flt32(kAngle) = h.f0();
                h.addXyz(h.u32(0xF0u), shift);
                const float homing = h.flt32(kHoming);
                if (flt(0.0f, homing)) // turns toward Gene's chest
                {
                    const float turn = fmul(rate, bitsToFloat(0x3DD67750u));
                    h.flt32(kHoming) = fsub(homing, rate);
                    // [fr] host-replaced at this site (fps60_turn_sites.inc kTgtTurnObjectSites, jal 0x1CE2F8): its ra tells it
                    h.call(kSetTgtTurn, 0x1CE300u, {h.s(), word(target)}, {turn});
                    const uint32_t pos = h.u32(0xF0u);
                    h.storeVec(tmp, unit);
                    const __m128 a = h.loadVec(target);
                    h.storeVec(tmp, PS2_VBLEND(a, PS2_VSUB(a, h.loadVec(pos)), xyz));
                    h.storeVec(move, h.loadVec(tmp));
                    const float dx = h.locf(0xC0u), dz = h.locf(0xC8u), dy = h.locf(0xC4u);
                    h.locf(0xB0u) = dx;
                    h.locf(0xB4u) = dy;
                    h.locf(0xB8u) = dz;
                    const float flat = ps2FpuSqrt(h.ctx->fcr31, fadd(fmul(dx, dx), fmul(dz, dz)));
                    h.call(kAtan2, 0x1CE35Cu, {}, {dy, flat});
                    const float want = -h.f0();
                    const float now = h.flt32(0x100u);
                    h.call(kTurnDestDir, 0x1CE36Cu, {}, {now, want, turn});
                    const float pitch = fadd(h.flt32(0x100u), h.f0());
                    h.flt32(0x100u) = pitch;
                    h.call(kAdjustTheta, 0x1CE380u, {}, {pitch});
                    h.flt32(0x100u) = h.f0();
                }
                else // speeds up
                {
                    const float speed = h.flt32(kVel + 8u);
                    float gain = fmul(rate, 0.25f);
                    if (rate::k() > 1u) // [fr] km_fps60_times_k_f1 (plain)
                        gain = gain * rate::updates();
                    h.flt32(kVel + 8u) = fadd(speed, gain);
                    h.call(kGetGameLevel, 0x1CE3ACu, {word(kCoreSave)});
                    const float cap = ee::u64(h.ctx, ee::v0) == 5u ? 2.0f : 1.5f;
                    if (flt(cap, h.flt32(kVel + 8u)))
                        h.flt32(kVel + 8u) = cap;
                }
                h.call(kMtxInitRotVec, 0x1CE3F8u, {word(mtx), word(h.self + 0x100u), word(0u)});
                h.storeVec(tmp, h.loadVec(h.self + kVel));
                h.call(kApplyMatrix, 0x1CE414u, {word(tmp), word(mtx), word(tmp)});
                h.storeVec(move, h.loadVec(tmp));
                {
                    const float speed = fadd(h.flt32(kVel + 8u), fmul(rate, bitsToFloat(0x3BA3D70Au)));
                    const float mx = h.locf(0xC0u), my = h.locf(0xC4u), mz = h.locf(0xC8u);
                    h.locf(0xB0u) = mx;
                    h.locf(0xB4u) = my;
                    h.locf(0xB8u) = mz;
                    h.flt32(kVel + 8u) = speed;
                    if (flt(bitsToFloat(0x3E4CCCCDu), speed))
                        h.flt32(kVel + 8u) = bitsToFloat(0x3E4CCCCDu);
                }
                h.storeVec(tmp, h.loadVec(shift));
                h.scaleXyz(tmp, rate);
                h.storeVec(move, h.loadVec(tmp));
                h.addXyz(h.u32(0xF0u), move);
                h.copyXyz(to, h.u32(0xF0u));
                h.loc32(0x20u) = 1u;
                h.loc32(0x0u) = 0u;
                h.loc32(0x8u) = 0u;
                h.loc32(0x10u) = 0u;
                h.loc32(0x18u) = 0u;
                h.call(kChkLine, 0x1CE504u, {word(from), word(to), word(hit), word(0u), word(7u), word(0x534u), word(0u), word(0u)});
                if (ee::u64(h.ctx, ee::v0) != 0u) // hit: there, and it bursts
                {
                    h.copyXyz(h.u32(0xF0u), hit);
                    obj.step() = uint8_t{2};
                }
                const uint32_t give = h.u32(kGive);
                h.call(kUnitKind, 0x1CE540u, {word(give), word(1u)});
                const uint32_t give1 = h.u32(kGive);
                h.template mem<int16_t>(give1 + 0x46u) = int16_t{0x3E}; // kind
                const uint32_t give2 = h.u32(kGive);
                h.m32(give2 + 0x4Cu) = 0x3Cu; // power
                if (const uint32_t owner = h.u32(kOwner); owner != 0u)
                {
                    const uint32_t emNo = h.at32(owner + 0x564u);
                    const uint32_t give3 = h.u32(kGive);
                    h.m32(give3 + 0x4Cu) = emNo == 0x276u ? 0x78u : 0x3Cu; // (0x275 tested too: 60 like the rest)
                }
                const uint32_t give4 = h.u32(kGive);
                h.call(kCollActive, 0x1CE59Cu, {word(give4), word(1u)});
                const uint32_t give5 = h.u32(kGive), id = h.u32(0x654u);
                h.call(kCollRadius, 0x1CE5B4u, {word(give5), word(id)}, {bitsToFloat(0x3E99999Au)});
                const uint32_t give6 = h.u32(kGive);
                h.template mem<int16_t>(give6 + 0x44u) = int16_t{0x111}; // unk44
                h.m32(give6 + 0x40u) = 0u;                                // unk40
                const uint32_t give7 = h.u32(kGive);
                h.call(kSetHitVec, 0x1CE5D0u, {word(give7), word(shift)});
                const uint32_t pos = h.u32(0xF0u);
                h.call(kTurnBehind, 0x1CE5DCu, {word(kEmManage), word(pos)});
                const float life = fsub(h.flt32(kLife), rate);
                h.flt32(kLife) = life;
                if (fle(life, 0.0f))
                    obj.step() = uint8_t{2};
                return;
            }
            case 2:
            {
                h.call(kKillEffect, 0x1CE614u, {h.s(), word(8u), word(2u)});
                const uint32_t pos = h.u32(0xF0u);
                h.call(kSetEffectPos, 0x1CE634u, {word(0xCDu), word(0x13u), word(0u), word(pos), word(0xFFFFFFFFu)}, {1.0f});
                h.call(kSeCallObj, 0x1CE65Cu, {word(kSound), word(0u), word(2u), h.s(), word(0u), word(0u), word(0u), word(0u)});
                const uint32_t next = static_cast<uint32_t>(obj.step()) + 1u;
                h.u16(kWait) = uint16_t{2}; // the step it read
                h.stepInto(static_cast<uint8_t>(next)); // [fr] km_fps60_step_ft_s2_v1: runs on into it
                [[fallthrough]];
            }
            case 3:
            {
                const auto wait = h.u16(kWait);
                h.countDown(wait); // [fr] km_fps60_countdown_self (0x1CE670)
                if (static_cast<int16_t>(wait) > 0)
                    return;
                obj.stepArg() = uint8_t{0};
                obj.mode() = uint8_t{1};
                obj.phase() = uint8_t{0};
                obj.step() = uint8_t{0};
                return;
            }
            default:
                return;
            }
        }

        // ---- func_001B27A8 (a ball that rolls: pushed by hits, down slopes, off walls) -----------------------------------------------
        // A hit on its take (+0x600, when +0x62C lets it) refills hp to hpMax (at most 1000), flashes it (30 for attack kinds 0x1A /
        // 0x1B, else 3), plays a light or a heavy sound (power below 30 or not) and pushes the velocity (+0x610) along the hit's
        // direction by a curve of the power. Then the line from 1 above its position to 0.01 below finds the ground: on it, the
        // velocity takes the slope's pull (-0.006 x the normal's up, x the rate), in the air it falls 0.02 x the rate [fr]. The
        // speed is capped at +0x620, it moves by velocity x the rate and loses +0x628 of it x the rate; a wall (ChkCollScrWall,
        // radius 1.75) puts it back on the wall's side and, when a line 3.5 ahead finds the wall within 30 degrees of head-on,
        // bounces the velocity off it (+0x624 of the speed kept). Its model (child 0) rolls by the distance moved, and a rolling
        // sound (+0x62D on, +0x630 its handle) starts and stops with the speed. "rate" here is the speed rate x the float at
        // 0x747A14.
        constexpr uint32_t kLengthSq = 0x1F7E28u;     // capVu0LengthSq(&v): f0
        constexpr uint32_t kVecLength = 0x101E28u;    // Tramp_001F7DF8_00101E28(&v): its length, f0
        constexpr uint32_t kScrWall = 0x132DA0u;      // ChkCollScrWall(self, &hit, 0, 0, 0, 0, f12 = radius): 1 = a wall
        constexpr uint32_t kSetEuler = 0x15A590u;     // Quaternion_SetEulerXYZ(&q, &euler)
        constexpr uint32_t kAddAxis = 0x15A040u;      // Quaternion_AddRotationAxis(&q, &axis, f12 = angle)
        constexpr uint32_t kGetEuler = 0x15A3E8u;     // Quaternion_GetEulerXYZ(&q, &euler)
        constexpr uint32_t kSeFadeOut = 0x2CBC20u;    // cSnd_SeFadeOut(&D_005FEE00, handle, frames)
        constexpr uint32_t kSeeThrough = 0x2A87E8u;   // func_002A87E8(self, 0): the see-through fade
        constexpr uint32_t kUp = 0x3BD8B0u;           // D_003BD8B0: (0, 1, 0, 1)
        constexpr uint32_t kRollScale = 0x747A14u;    // the float the speed rate is multiplied by
        template <class Env>
        void rollOnSlope(Om<Env> &h)
        {
            constexpr uint32_t kTake = 0x600u, kVel = 0x610u, kMaxSpeed = 0x620u, kBounce = 0x624u, kDrag = 0x628u, kTakesHits = 0x62Cu,
                               kRolling = 0x62Du, kRollSe = 0x630u;
            const __m128 unit = _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)); // vf0
            const uint32_t vel = h.self + kVel;
            const auto wordAt = [&](uint32_t o) { return word(h.localAddress(o)); };
            const auto lineArgs = [&]() { // ChkLine's stack arguments
                h.loc32(0x0u) = 0u;
                h.loc32(0x20u) = 1u;
                h.loc32(0x8u) = 0u;
                h.loc32(0x10u) = 0u;
                h.loc32(0x18u) = 0u;
            };
            h.call(kSpeedRate, 0x1B27F4u, {word(kEmManage)});
            const uint32_t take = h.u32(kTake);
            const float rate = fmul(h.f0(), h.memf(kRollScale)); // f22
            if (take != 0u && h.u8(kTakesHits) != 0u)
            {
                h.call(kCheckDamage, 0x1B2828u, {h.s(), word(take)});
                if (ee::u64(h.ctx, ee::v0) == 1u)
                {
                    const int16_t hpMax = h.s16(0x548u);
                    h.s16(0x54Au) = hpMax > 1000 ? int16_t{1000} : hpMax; // hp
                    const int16_t kind = h.template mem<int16_t>(h.u32(kTake) + 0x46u);
                    h.flt32(0x54Cu) = kind == 0x1A || kind == 0x1B ? 30.0f : 3.0f; // hitFlash
                    const float power = FPU_CVT_S_W(static_cast<int32_t>(h.at32(h.u32(kTake) + 0x4Cu)));
                    if (flt(power, 30.0f))
                        h.call(kSeCallObj, 0x1B28D4u, {word(kSound), word(2u), word(0x6Eu), h.s(), word(0u), word(0u), word(0u), word(0u)});
                    else
                        h.call(kSeCallObj, 0x1B2900u, {word(kSound), word(2u), word(0x6Fu), h.s(), word(0u), word(0u), word(0u), word(0u)});
                    // The push: 0.015 a point of power to 10, 0.016 to 20, 0.02 to 30, 0.03 to 60, 0.04 to 500 (the code's widths table
                    // on its stack, 0x100..0x110, is never read: not written).
                    const auto band = [&](float from, float width) {
                        float d = fsub(power, from);
                        if (flt(d, 0.0f))
                            d = 0.0f;
                        return flt(d, width) ? d : width;
                    };
                    float push = fadd(fmul(band(0.0f, 10.0f), bitsToFloat(0x3C75C28Fu)), 0.0f);
                    push = fadd(push, fmul(band(10.0f, 10.0f), bitsToFloat(0x3C83126Fu)));
                    push = fadd(push, fmul(band(20.0f, 10.0f), bitsToFloat(0x3CA3D70Au)));
                    push = fadd(push, fmul(band(30.0f, 30.0f), bitsToFloat(0x3CF5C28Fu)));
                    push = fadd(push, fmul(band(60.0f, 440.0f), bitsToFloat(0x3D23D70Au)));
                    const __m128 dir = h.loadVec(h.u32(kTake) + 0x10u); // the take's hitVec
                    h.sv(0x30u, dir);
                    h.sv(0x50u, dir);
                    const __m128 shove = Om<Env>::mulx(dir, push);
                    h.sv(0x50u, shove);
                    h.sv(0x40u, shove);
                    h.storeVec(vel, Om<Env>::addXyzOf(h.loadVec(vel), shove));
                }
            }
            // the ground: the line from 1 above to 0.01 below
            h.sv(0x30u, unit);
            h.sv(0x40u, unit);
            h.loc32(0x60u) = 0u;
            h.locf(0x64u) = 1.0f;
            h.loc32(0x68u) = 0u;
            const uint32_t pos = h.u32(0xF0u);
            h.locf(0x6Cu) = 1.0f;
            h.sv(0x70u, h.loadVec(pos));
            h.sv(0x70u, Om<Env>::addXyzOf(h.lv(0x70u), h.lv(0x60u)));
            h.sv(0x50u, h.lv(0x70u));
            h.loc32(0x80u) = 0u;
            h.locf(0x84u) = bitsToFloat(0x3C23D70Au);
            h.loc32(0x88u) = 0u;
            h.locf(0x8Cu) = 1.0f;
            h.sv(0x90u, unit);
            h.sv(0x90u, Om<Env>::subXyzOf(h.loadVec(pos), h.lv(0x80u)));
            h.sv(0x70u, h.lv(0x90u));
            lineArgs();
            h.call(kChkLine, 0x1B2B98u, {wordAt(0x50u), wordAt(0x70u), wordAt(0x30u), wordAt(0x40u), word(2u), word(0u), word(0u), word(0u)});
            if (ee::u64(h.ctx, ee::v0) != 0u) // on the ground (0x30 the point, 0x40 the normal): the slope's pull
            {
                const float y = fsub(h.locf(0x34u), kamite::native::cloth::opaque(0.0f)); // opaque: no fold past the game thread's DAZ
                h.memf(h.u32(0xF0u) + 4u) = y;
                h.sv(0xB0u, h.loadVec(kUp));
                h.cross(0xA0u, 0x40u, 0xB0u);
                h.sv(0xC0u, unit);
                h.call(kVecLength, 0x1B2C28u, {wordAt(0xA0u)});
                h.normalizeInto(0xC0u, 0xA0u, h.f0());
                h.sv(0x90u, h.lv(0xC0u));
                h.cross(0xB0u, 0x90u, 0x40u);
                h.sv(0xC0u, unit);
                h.call(kVecLength, 0x1B2CD0u, {wordAt(0xB0u)});
                h.normalizeInto(0xC0u, 0xB0u, h.f0());
                h.sv(0xA0u, h.lv(0xC0u)); // down the slope
                h.locf(0xB0u) = 0.0f;
                h.locf(0xB4u) = 1.0f;
                h.locf(0xB8u) = 0.0f;
                const float nx = h.locf(0x40u), ux = h.locf(0xB0u), uy = h.locf(0xB4u), ny = h.locf(0x44u), nz = h.locf(0x48u);
                h.locf(0xBCu) = 1.0f;
                const float upness = fadd(fadd(fmul(ux, nx), fmul(uy, ny)), fmul(0.0f, nz));
                const float steep = flt(upness, 0.0f) ? 0.0f : upness;
                const float pull = fmul(fmul(steep, bitsToFloat(0xBCA3D70Au)), bitsToFloat(0x3E99999Au));
                h.sv(0xA0u, Om<Env>::mulx(h.lv(0xA0u), pull));
                h.sv(0xC0u, h.lv(0xA0u));
                h.sv(0xC0u, Om<Env>::mulx(h.lv(0xC0u), rate));
                h.sv(0xB0u, h.lv(0xC0u));
                const __m128 pushed = Om<Env>::addXyzOf(h.loadVec(vel), h.lv(0xB0u));
                if (rate::k() > 1u) // [fr] km_fps60_rate_arc_vec_vf5_f22_s2: the push's arc along the ground (Dec 14), before the store
                {
                    const uint32_t at = h.u32(0xF0u);
                    for (uint32_t i = 0; i < 3u; ++i)
                        h.memf(at + 4u * i) = h.memf(at + 4u * i) + rate::fallArc(h.locf(0xB0u + 4u * i), rate);
                }
                h.storeVec(vel, pushed);
            }
            else // in the air: it falls
            {
                const float vy = h.flt32(kVel + 4u);
                const float g = fmul(rate, bitsToFloat(0xBCA3D70Au));
                if (rate::k() > 1u) // [fr] km_fps60_rate_arc_first_add_f1_f22_s2 (plain float operators)
                {
                    const uint32_t at = h.u32(0xF0u);
                    h.memf(at + 4u) = h.memf(at + 4u) + rate::fallArc(g, rate);
                }
                h.flt32(kVel + 4u) = fadd(vy, g);
            }
            // the speed cap; c.eq.s on a sqrt.s result is always true on the EE (no NaN): the sqrtf calls (0x1B2E48, 0x1B2F68,
            // 0x1B32B4) never run
            h.call(kLengthSq, 0x1B2E0Cu, {word(vel)});
            const float cap = h.flt32(kMaxSpeed);
            if (flt(fmul(cap, cap), h.f0()))
            {
                h.call(kLengthSq, 0x1B2E2Cu, {word(vel)});
                const float speed = ps2FpuSqrt(h.ctx->fcr31, h.f0());
                const float scale = ps2FpuDivide(h.ctx->fcr31, h.flt32(kMaxSpeed), speed);
                h.storeVec(vel, Om<Env>::mulx(h.loadVec(vel), scale));
            }
            h.sv(0x40u, Om<Env>::mulx(h.loadVec(vel), rate));
            h.sv(0x30u, h.lv(0x40u));
            {
                const uint32_t at = h.u32(0xF0u);
                h.storeVec(at, Om<Env>::addXyzOf(h.loadVec(at), h.lv(0x30u)));
            }
            const float drag = h.flt32(kDrag);
            h.sv(0x50u, Om<Env>::mulx(h.loadVec(vel), drag));
            h.sv(0x40u, h.lv(0x50u));
            h.sv(0x50u, Om<Env>::mulx(h.lv(0x40u), rate));
            h.sv(0x30u, h.lv(0x50u));
            h.storeVec(vel, Om<Env>::subXyzOf(h.loadVec(vel), h.lv(0x30u)));
            h.sv(0x30u, unit);
            h.call(kScrWall, 0x1B2F3Cu, {h.s(), wordAt(0x30u), word(0u), word(0u), word(0u), word(0u)}, {1.75f});
            if (ee::u64(h.ctx, ee::v0) != 0u) // a wall
            {
                h.call(kLengthSq, 0x1B2F4Cu, {word(vel)});
                const float speed = ps2FpuSqrt(h.ctx->fcr31, h.f0());
                if (flt(bitsToFloat(0x34000000u), speed))
                {
                    h.sv(0x50u, h.loadVec(vel));
                    const float inv = ps2FpuDivide(h.ctx->fcr31, 1.0f, speed);
                    h.sv(0x50u, Om<Env>::mulx(h.lv(0x50u), inv));
                    h.sv(0x40u, h.lv(0x50u)); // its direction
                    h.sv(0x70u, h.lv(0x40u));
                    h.sv(0x70u, Om<Env>::mulx(h.lv(0x70u), 1.75f));
                    h.sv(0x60u, h.lv(0x70u));
                    h.sv(0x70u, h.lv(0x60u));
                    h.sv(0x70u, Om<Env>::mulx(h.lv(0x70u), 2.0f));
                    h.sv(0x50u, h.lv(0x70u));
                    h.sv(0x60u, unit);
                    h.loc32(0x80u) = 0u;
                    h.locf(0x84u) = 1.75f;
                    h.loc32(0x88u) = 0u;
                    h.locf(0x8Cu) = 1.0f;
                    h.sv(0x90u, h.loadVec(h.self + 0x490u)); // posA
                    h.sv(0x90u, Om<Env>::addXyzOf(h.lv(0x90u), h.lv(0x80u)));
                    h.sv(0x70u, h.lv(0x90u));
                    h.sv(0xB0u, h.loadVec(h.self + 0x490u));
                    h.sv(0xB0u, Om<Env>::addXyzOf(h.lv(0xB0u), h.lv(0x50u)));
                    h.sv(0xA0u, h.lv(0xB0u));
                    h.loc32(0xB0u) = 0u;
                    h.locf(0xB4u) = 1.75f;
                    h.loc32(0xB8u) = 0u;
                    h.locf(0xBCu) = 1.0f;
                    h.sv(0xC0u, h.lv(0xA0u));
                    h.sv(0xC0u, Om<Env>::addXyzOf(h.lv(0xC0u), h.lv(0xB0u)));
                    h.sv(0x90u, h.lv(0xC0u));
                    lineArgs();
                    h.call(kChkLine, 0x1B30E4u, {wordAt(0x70u), wordAt(0x90u), word(0u), wordAt(0x60u), word(1u), word(0u), word(0u), word(0u)});
                    if (ee::u64(h.ctx, ee::v0) != 0u) // the wall's normal at 0x60
                    {
                        const float n0 = h.locf(0x60u), n1 = h.locf(0x64u), n2 = h.locf(0x68u);
                        h.locf(0xC0u) = -n0;
                        h.locf(0xC4u) = -n1;
                        h.locf(0xC8u) = -n2;
                        h.locf(0xCCu) = 1.0f;
                        const float facing = fadd(fadd(fmul(h.locf(0x40u), h.locf(0xC0u)), fmul(h.locf(0x44u), h.locf(0xC4u))), fmul(h.locf(0x48u), h.locf(0xC8u)));
                        h.call(kCos, 0x1B314Cu, {}, {bitsToFloat(0x3F060A92u)});
                        if (flt(facing, h.f0())) // within 30 degrees of head-on: it bounces off
                        {
                            h.sv(0xF0u, h.lv(0x60u));
                            h.sv(0xF0u, Om<Env>::mulx(h.lv(0xF0u), 2.0f));
                            h.sv(0xE0u, h.lv(0xF0u));
                            h.sv(0xF0u, h.lv(0xE0u));
                            h.sv(0xF0u, Om<Env>::mulx(h.lv(0xF0u), facing));
                            h.sv(0xD0u, h.lv(0xF0u));
                            h.sv(0xF0u, unit);
                            h.sv(0xF0u, Om<Env>::subXyzOf(h.lv(0x40u), h.lv(0xD0u)));
                            h.sv(0xC0u, h.lv(0xF0u));
                            const uint32_t r0 = h.loc32(0xC0u), r1 = h.loc32(0xC4u), r2 = h.loc32(0xC8u);
                            h.loc32(0x40u) = r0;
                            h.loc32(0x44u) = r1;
                            h.loc32(0x48u) = r2;
                            h.sv(0xE0u, h.lv(0x40u));
                            h.sv(0xE0u, Om<Env>::mulx(h.lv(0xE0u), speed));
                            h.sv(0xD0u, h.lv(0xE0u));
                            const float bounce = h.flt32(kBounce);
                            h.sv(0xE0u, h.lv(0xD0u));
                            h.sv(0xE0u, Om<Env>::mulx(h.lv(0xE0u), bounce));
                            h.sv(0xC0u, h.lv(0xE0u));
                            h.copyXyz(vel, h.localAddress(0xC0u));
                        }
                    }
                }
                // back on the wall's side (x and z of ChkCollScrWall's point)
                const uint32_t wx = h.loc32(0x30u);
                h.m32(h.u32(0xF0u)) = wx;
                const uint32_t at = h.u32(0xF0u);
                h.m32(at + 8u) = h.loc32(0x38u);
            }
            // the roll: child 0 turns about the horizontal axis across the move, by its length / 1.75
            const uint32_t now = h.u32(0xF0u);
            h.sv(0x50u, unit);
            h.sv(0x50u, Om<Env>::subXyzOf(h.loadVec(now), h.loadVec(h.self + 0x490u)));
            h.sv(0x40u, h.lv(0x50u));
            const float dx = h.locf(0x40u), dz = h.locf(0x48u);
            const float moved = ps2FpuSqrt(h.ctx->fcr31, fadd(fmul(dx, dx), fmul(dz, dz)));
            const uint32_t model = h.part(0u); // (the code also keeps partNum at sp + 0x60, overwritten before it is read)
            h.call(kSetEuler, 0x1B32E8u, {wordAt(0x50u), word(model + 0x100u)});
            h.loc32(0x44u) = 0u;
            h.sv(0x90u, unit);
            h.call(kVecLength, 0x1B32FCu, {wordAt(0x40u)});
            h.normalizeInto(0x90u, 0x40u, h.f0());
            h.sv(0x80u, h.lv(0x90u));
            h.sv(0x90u, h.loadVec(kUp));
            h.cross(0x70u, 0x80u, 0x90u);
            h.sv(0xA0u, unit);
            h.call(kVecLength, 0x1B33C4u, {wordAt(0x70u)});
            h.normalizeInto(0xA0u, 0x70u, h.f0());
            h.sv(0x60u, h.lv(0xA0u));
            const float angle = ps2FpuDivide(h.ctx->fcr31, -moved, 1.75f);
            h.call(kAddAxis, 0x1B342Cu, {wordAt(0x50u), wordAt(0x60u)}, {angle});
            const uint32_t model2 = h.part(0u); // (partNum at sp + 0x70: never read)
            h.call(kGetEuler, 0x1B3454u, {wordAt(0x50u), word(model2 + 0x100u)});
            // the rolling sound
            if (h.u8(kRolling) != 0u)
            {
                h.call(kLengthSq, 0x1B3468u, {word(vel)});
                if (flt(h.f0(), bitsToFloat(0x3C23D70Bu)))
                {
                    const uint32_t se = h.u32(kRollSe);
                    h.call(kSeFadeOut, 0x1B3498u, {word(kSound), word(se), word(0x1Eu)});
                    h.u8(kRolling) = uint8_t{0};
                }
            }
            else
            {
                h.call(kLengthSq, 0x1B34A8u, {word(vel)});
                if (fle(bitsToFloat(0x3C23D70Bu), h.f0()))
                {
                    const uint32_t se = h.call(kSeCallObj, 0x1B34ECu, {word(kSound), word(2u), word(0x71u), h.s(), word(0u), word(0u), word(0u), word(0u)});
                    h.u32(kRollSe) = se;
                    h.u8(kRolling) = uint8_t{1};
                }
            }
            h.call(kSeeThrough, 0x1B3504u, {h.s(), word(0u)});
        }

        constexpr Function kLobbedShot{"func_001B8A50", 0x1B8A50u, 0x538u, 0xC0u, 0x634u},
            kHomingShot{"func_001CE068", 0x1CE068u, 0x660u, 0x170u, 0x680u}, kRollOnSlope{"func_001B27A8", 0x1B27A8u, 0xDA0u, 0x1E0u, 0x634u};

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
    void registerOmFlyBNatives()
    {
        add<kLobbedShot, &lobbedShot<RealEnv>, &lobbedShot<ShadowEnv>>();
        add<kHomingShot, &homingShot<RealEnv>, &homingShot<ShadowEnv>>();
        add<kRollOnSlope, &rollOnSlope<RealEnv>, &rollOnSlope<ShadowEnv>>();
    }
}
