#pragma once
// What the map objects' state handlers share (om_fly_b.cpp, weapon_states.cpp, gimmick_states.cpp): the object with its fields, the
// stack frame's floats and vectors, virtual calls on any object, a flying piece, and how a handler is registered.

#include "kamite/game/handler.h"
#include "kamite/native/cloth_core.h" // cloth::opaque

namespace kamite::game::objects::om
{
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
    constexpr uint32_t kMtxSetPos = 0x147C40u;     // CopyVec3ToField30(&matrix, &position)
    constexpr uint32_t kMtxMulScale = 0x147BF8u;   // MtxMulScaleVec(&out, &matrix, &scale)
    constexpr uint32_t kMtxCopy = 0x147528u;       // MtxCopy(&out, &matrix)
    constexpr uint32_t kAdjustThetaVec = 0x1F7DA0u; // Adjust_theta_vec(&angles)
    constexpr uint32_t kLengthSq = 0x1F7E28u;      // capVu0LengthSq(&v): f0
    constexpr uint32_t kLength = 0x101E28u;        // Tramp_001F7DF8_00101E28(&v): the length, f0
    constexpr uint32_t kDistSqXZ = 0x1F7EB0u;      // capVu0MagnitudeSqXZ(&a, &b): f0
    constexpr uint32_t kTurnDest = 0x2DA038u;      // Turn_dest(&from, &to, f12 = yaw, f13 = most): the turn toward `to`, f0
    constexpr uint32_t kDestCk = 0x2DA2D0u;        // Dest_ck(&from, &to, f12 = yaw, f13 = half the cone): 1 = inside
    constexpr uint32_t kSubMove = 0x1C3F38u;       // cOmSub_move(move): 0 = the move is done
    constexpr uint32_t kSubMoveTo = 0x1C6898u;     // cOmSub_initMove1_pos(move, self, part, frames, &by, ease in, ease out)
    constexpr uint32_t kPieceActive = 0x173900u;   // GetField_54_173900(piece)
    constexpr uint32_t kPieceSetActive = 0x16F640u; // Obj0000_Set_Byte_54(piece, on)
    constexpr uint32_t kPlayerCaught = 0x293100u;  // cEmManage_CkPlCatched(&D_005864F0)
    constexpr uint32_t kPlayerSorry = 0x293120u;   // cEmManage_CkPlSorry(&D_005864F0)

    struct Function
    {
        const char *name;
        uint32_t address, size, frame, object; // frame: its stack frame; object: the bytes of the object it uses
    };

    template <class Env>
    struct Om : Handler<Env>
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
        uint64_t virtualCall(uint32_t object, uint32_t slot, uint32_t ra, std::initializer_list<Arg> rest = {}) const
        {
            const uint32_t vt = at32(object + 0x214u);
            const uint32_t target = at32(vt + 8u * slot + 4u);
            const int32_t delta = this->template mem<int16_t>(vt + 8u * slot);
            ee::setLow64(ctx, ee::a0, word(object + static_cast<uint32_t>(delta)).v);
            int r = ee::a1;
            for (const Arg x : rest)
                ee::setLow64(ctx, r++, x.v);
            env.callGuest(ctx, target, kamite::native::Ra{ra}, true, 1 + static_cast<int>(rest.size()), 0);
            return ee::u64(ctx, ee::v0);
        }
        uint32_t positionOf(uint32_t object, uint32_t ra) const { return static_cast<uint32_t>(virtualCall(object, 16u, ra)); } // getPos()
        // part `i` of any object (0: it has none)
        uint32_t partOf(uint32_t object, uint32_t i) const
        {
            return i < this->template mem<uint8_t>(object + 0x2B4u) ? at32(at32(object + 0x278u) + 4u * i) : 0u;
        }
        uint32_t player(uint32_t ra) { return this->call(kGetPlayer, ra, {}); }
        float speedRate(uint32_t ra)
        {
            this->call(kSpeedRate, ra, {word(kEmManage)});
            return this->f0();
        }
        // the object's own sound (cSnd_SeCall_2CBA48), its handle
        uint32_t sound(uint32_t ra, uint32_t bank, uint32_t se, uint32_t part = 0u)
        {
            return this->call(kSeCallObj, ra, {word(kSound), word(bank), word(se), s(), word(0u), word(part), word(0u), word(0u)});
        }
        // ChkLine between two vectors of the stack frame (`normal` 0: not asked for): what it returns, the place hit in `hit`
        uint32_t checkLine(uint32_t ra, uint32_t from, uint32_t to, uint32_t hit, uint32_t normal, uint32_t what, uint32_t but)
        {
            for (uint32_t o = 0; o < 0x20u; o += 8u)
                loc32(o) = 0u;
            loc32(0x20u) = 1u;
            return this->call(kChkLine, ra,
                              {word(this->localAddress(from)), word(this->localAddress(to)), word(this->localAddress(hit)),
                               word(normal != 0u ? this->localAddress(normal) : 0u), word(what), word(but), word(0u), word(0u)});
        }
        void setUnitVec(uint32_t offset) const { this->setLocalVec(offset, 0.0f, 0.0f, 0.0f, 1.0f); } // (0, 0, 0, 1), as the game clears one
        // phase, or step, from its start (a plain store: the next update begins it)
        void toPhase(uint8_t phase) const
        {
            obj().phase() = phase;
            obj().step() = uint8_t{0};
            obj().stepArg() = uint8_t{0};
        }
        // velocity.y -= drop, after the position's step. [fr] km_fps60_arc_*: the height on the 30 FPS frame's arc
        void fallStep(uint32_t velocityY, float drop, float rate) const
        {
            const float vy = memf(velocityY);
            memf(velocityY) = rate::k() == 1u ? fsub(vy, drop) : vy - drop;
            if (rate::k() > 1u)
            {
                const uint32_t y = at32(self + 0xF0u) + 4u;
                memf(y) = memf(y) + rate::fallArc(drop, rate);
            }
        }

        // ---- a flying piece (the decomp's cOmBreakDebris: position +0, rotation +0x10, velocity +0x20, spin +0x30, scale +0x40, its
        // part's matrix +0x50, on +0x54, gravity +0x58): one update; `ra`: the return addresses, `mtx`: the matrix in the stack frame
        struct PieceRa
        {
            uint32_t active, rate, theta, matrix, position, scale, copy, off;
        };
        void flyPiece(uint32_t piece, const PieceRa &ra, uint32_t mtx)
        {
            if (this->call(kPieceActive, ra.active, {word(piece)}) != 1u)
                return;
            this->call(kSpeedRate, ra.rate, {word(kEmManage)});
            const float rate = this->f0();
            // [fr] km_fps60_debris_arc: the height on the 30 FPS frame's arc
            this->storeVec(piece, debrisArc(addXyzOf(this->loadVec(piece), mulx(this->loadVec(piece + 0x20u), rate)), memf(piece + 0x58u), rate));
            this->storeVec(piece + 0x10u, addXyzOf(this->loadVec(piece + 0x10u), mulx(this->loadVec(piece + 0x30u), rate)));
            const Arg matrix = word(this->localAddress(mtx));
            this->call(kAdjustThetaVec, ra.theta, {word(piece + 0x10u)});
            this->call(kMtxInitRotVec, ra.matrix, {matrix, word(piece + 0x10u), word(0u)});
            this->call(kMtxSetPos, ra.position, {matrix, word(piece)});
            this->call(kMtxMulScale, ra.scale, {matrix, matrix, word(piece + 0x40u)});
            this->call(kMtxCopy, ra.copy, {word(at32(piece + 0x50u)), matrix});
            const float vy = fadd(memf(piece + 0x24u), fmul(memf(piece + 0x58u), rate));
            memf(piece + 0x24u) = vy;
            if (flt(vy, -1000.0f)) // fallen away
                this->call(kPieceSetActive, ra.off, {word(piece), word(0u)});
        }
    };

    // H: the handler the function is written on, Om or one built on it.
    template <class Env, const Function &F, template <class> class H, void (*Body)(H<Env> &)>
    bool onObject(Env &env, R5900Context *ctx)
    {
        H<Env> h(env, ctx, F.frame);
        if (!h.enter(F.object, F.frame))
            return false;
        Body(h);
        return h.leave();
    }
    template <const Function &F, auto Real, auto Shadow, template <class> class H = Om>
    void add(const char *family, uint32_t returns = 0u)
    {
        auto fn = handlerNative(F.name, F.address, F.size, family, true, &guest::onFiber<&onObject<kamite::native::RealEnv, F, H, Real>>,
                                &onObject<kamite::native::ShadowEnv, F, H, Shadow>);
        fn.returns = returns;
        kamite::native::registerFunction(fn);
    }
}
