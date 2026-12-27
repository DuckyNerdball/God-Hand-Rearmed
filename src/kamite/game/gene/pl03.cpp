// pl03, the dog a shot of Shannon's turns Gene into for 300 frames, native where it needs the frame rate (Native 60 FPS, family "pl03";
// the decomp's src/cod/00102150.c, 001027d8.c, 00102938.c, 00102a80.c, 00103370.c): its update, its three states that turn with the
// left stick (stand, walk, walk back) and its death. While he is hidden he follows Gene, else Gene follows him; what the
// player presses is read from Gene (pl00).
//
// The 60 FPS rules [fr], none of which the PS2 code or a patch had: the 300 frames, the 130 to the game over and the stick's turn were
// counted once an update (twice as fast at 60), and the fall was four times as strong. At 30 every line is the decomp's.

#include "kamite/game/objects/prop.h"

namespace kamite::game::gene
{
    namespace
    {
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // The callees (the decomp's names).
        constexpr uint32_t kGetPlayer = 0x2DB6B0u;       // Getplayer()
        constexpr uint32_t kCheckDamage = 0x102418u;     // func_00102418(self): hits, and back to Gene when the time is over
        constexpr uint32_t kSetActive = 0x1351D8u;       // cCollisionSolidManage_SetActive(&D_00462FC0, self, on)
        constexpr uint32_t kChkHit = 0x1348E8u;          // cCollisionSolidManage_ChkHit(&D_00462FC0, self)
        constexpr uint32_t kChkWall = 0x132DA0u;         // ChkCollScrWall(self, hit, 0, &info, 0, 0; f12 radius)
        constexpr uint32_t kChkGround = 0x1329C0u;       // func_001329C0(self, hit, 0, &info; f12 range)
        constexpr uint32_t kSetSeqEffect = 0x14FB48u;    // cObjBase_SetSeqEffect(self)
        constexpr uint32_t kCalcParts = 0x149EB8u;       // cModel_calcParts(self)
        constexpr uint32_t kKinematics = 0x152A20u;      // IK_InverseKinematics(&self->ik, self)
        constexpr uint32_t kCalcWorldParts = 0x14A038u;  // cModel_calcWorldParts(self)
        constexpr uint32_t kSetMotion = 0x2A8578u;       // func_002A8578(self, motion, sequence, blend, 0, 0; f12 frame)
        constexpr uint32_t kMoveMotion = 0x157C18u;      // moveMotion(self): nonzero at the motion's end
        constexpr uint32_t kNullRotation = 0x14F9F0u;    // cObjBase_addNullSpeed_Rotation(self; f12)
        constexpr uint32_t kNullSpeed = 0x14F928u;       // cObjBase_addNullSpeed(self; f12)
        constexpr uint32_t kAdjustTheta = 0x1F7D48u;     // Adjust_theta(f12)
        constexpr uint32_t kCheckCommand = 0x1034E0u;    // func_001034E0(self): the buttons and sticks -> the next state
        constexpr uint32_t kDieDemoStart = 0x2CA718u;    // cSnd_DieDemoStart(&D_005FEE00)
        constexpr uint32_t kDropLevelPoint = 0x1FA1A0u;  // cCoreSave_dropLevelPoint(&D_00569B70)
        constexpr uint32_t kSetVib = 0x12C348u;          // func_0012C348(player, n)
        constexpr uint32_t kSetEffect = 0x306528u;       // SetEffect(type, id, owner, 0, -1, -1)

        constexpr uint32_t kSolids = 0x462FC0u, kSound = 0x5FEE00u, kCoreSave = 0x569B70u;
        constexpr uint32_t kStopFlags = 0x747A78u; // GameWork: top bit = nothing moves, 0x2000000 = the player's hands off
        constexpr uint32_t kFlags584 = 0x747A24u;  // GameWork: 8 = game over
        constexpr uint32_t kModes = 0x3BC748u;     // the modes' functions (pointers to members)

        // His fields.
        constexpr uint32_t kModelFlags = 0x250u, kPack = 0x304u, kFloorKind = 0x474u, kPosBefore = 0x490u;
        constexpr uint32_t kInvincible = 0x54Cu, kGravity = 0x5B8u, kFallSpeed = 0x5BCu;
        constexpr uint32_t kDieTimer = 0x1490u, kFormFlags = 0x14B0u, kFormTimer = 0x14B4u; // form flags: 1 = Gene is the dog now
        constexpr uint32_t kObjectSize = 0x14B8u;
        // Gene's (pl00).
        constexpr uint32_t kStickSide = 0x604u, kStickAngle = 0x608u, kStickHeld = 0x61Fu;

        template <class Env>
        struct Dog : objects::Prop<Env>
        {
            using P = objects::Prop<Env>;
            using P::obj, P::s, P::call, P::f0;
            static constexpr uint32_t kSize = kObjectSize;
            Dog(Env &e, R5900Context *c, uint32_t frameSize) : P(e, c, frameSize) {}

            view::Field<Env, uint8_t> U8(uint32_t o) const { return this->template field<uint8_t>(o); }
            view::Field<Env, uint32_t> U32(uint32_t o) const { return this->template field<uint32_t>(o); }
            view::Field<Env, float> F32(uint32_t o) const { return this->template field<float>(o); }
            uint32_t rdU32(uint32_t a) const { return this->template mem<uint32_t>(a); }
            float rdF(uint32_t a) const { return this->template mem<float>(a); }
            view::Field<Env, float> memF(uint32_t a) const { return this->template mem<float>(a); }

            uint32_t getPlayer(uint32_t ra) { return call(kGetPlayer, ra, {}); }
            // record `offset` of the motion pack, as an address
            uint32_t record(uint32_t offset) const
            {
                const uint32_t pack = U32(kPack);
                return rdU32(pack + offset) + pack;
            }
            void setMotion(uint32_t motion, uint32_t sequence, uint32_t blend, uint32_t ra)
            {
                call(kSetMotion, ra, {s(), word(motion), word(sequence), word(blend), word(0u), word(0u)}, {0.0f});
            }
            // the motion's own movement
            void nullSpeeds(uint32_t raRotation, uint32_t raSpeed)
            {
                call(kNullRotation, raRotation, {s()}, {1.0f});
                call(kNullSpeed, raSpeed, {s()}, {1.0f});
            }
            void copyXyz(uint32_t to, uint32_t from) const // three plain floats; nothing when it is the same vector
            {
                if (to == from)
                    return;
                for (uint32_t i = 0u; i < 12u; i += 4u)
                    this->template mem<uint32_t>(to + i) = rdU32(from + i);
            }
        };

        // PLANTS FROM HERE
        // ---- func_00102150: the update ------------------------------------------------------------------------------------
        template <class Env>
        struct Update102150 : Dog<Env>
        {
            using D = Dog<Env>;
            using D::obj, D::s, D::self, D::call, D::U32, D::F32, D::rdU32, D::rdF, D::memF;
            static constexpr uint32_t kFrame = 0x90u;
            Update102150(Env &e, R5900Context *c) : D(e, c, kFrame) {}

            bool isDog() const { return (U32(kFormFlags) & 1u) != 0u; }
            void walls()
            {
                this->setLocalVec(0u, 0.0f, 0.0f, 0.0f, 1.0f);
                if (call(kChkWall, 0x10229Cu, {s(), word(this->localAddress(0u)), word(0u), word(this->localAddress(0x10u)), word(0u), word(0u)}, {bitsToFloat(0x3ECCCCCDu)}) == 0u)
                    return;
                memF(U32(0xF0u)) = static_cast<float>(this->template local<float>(0u));
                memF(U32(0xF0u) + 8u) = static_cast<float>(this->template local<float>(8u));
            }
            void fall()
            {
                U32(kFloorKind) = 0u;
                float floor = rdF(U32(0xF0u) + 4u);
                this->setLocalVec(0u, 0.0f, 0.0f, 0.0f, 1.0f);
                if (call(kChkGround, 0x1022F4u, {s(), word(this->localAddress(0u)), word(0u), word(this->localAddress(0x14u))}, {20.0f}) != 0u)
                {
                    floor = this->template local<float>(4u);
                    U32(kFloorKind) = static_cast<uint32_t>(this->template mem<uint16_t>(static_cast<uint32_t>(this->template local<uint32_t>(0x14u))));
                }
                // [fr] vy -= g, then y += vy, a frame: Gene's own fall (km_fps60_gene_fall_*), k updates end where the frame does
                const float g = F32(kGravity), before = F32(kFallSpeed);
                const float speed = rate::k() == 1u ? fsub(before, g) : before - g * rate::perUpdate();
                F32(kFallSpeed) = speed;
                const uint32_t y = U32(0xF0u) + 4u;
                const float at = rdF(y);
                memF(y) = rate::k() == 1u ? fadd(at, speed) : at + speed * rate::perUpdate() - g * rate::arcTerm();
                if (flt(rdF(y), floor))
                {
                    memF(y) = floor;
                    F32(kFallSpeed) = 0.0f;
                }
            }
            void run()
            {
                const uint32_t player = this->getPlayer(0x102178u);
                if (static_cast<int32_t>(rdU32(kStopFlags)) < 0)
                    return;
                if (const uint32_t left = this->exactLoad(kFormTimer); left != 0u) // [fr] once a 30 FPS frame
                    U32(kFormTimer) = left - 1u;
                call(kCheckDamage, 0x1021A8u, {s()});
                call(kSetActive, 0x1021BCu, {word(kSolids), s(), word(1u)});
                U32(kModelFlags) = U32(kModelFlags) & 0xFFFEFFFFu;
                const auto [object, handler] = this->methodOf(kModes, obj().mode());
                this->callPointer(handler, 0x102254u, object);
                call(kChkHit, 0x102260u, {word(kSolids), s()});
                if (isDog())
                    walls();
                if (isDog())
                    fall();
                call(kSetSeqEffect, 0x102350u, {s()});
                call(kCalcParts, 0x102358u, {s()});
                call(kKinematics, 0x102364u, {word(self + 0x448u), s()});
                call(kCalcWorldParts, 0x10236Cu, {s()});
                this->copyXyz(self + kPosBefore, U32(0xF0u));
                if (!isDog())
                    return;
                this->copyXyz(rdU32(player + 0xF0u), U32(0xF0u)); // Gene goes where the dog is
                this->copyXyz(player + 0x100u, self + 0x100u);
            }
        };

        // ---- func_001027D8, func_00102938, func_00102A80: standing, walking, walking back ------------------------------------
        struct TurnRow
        {
            uint32_t motion, sequence;  // the pack's records
            uint32_t factor, most;      // floats: the turn a frame = the stick's angle past the dead zone x factor, at most `most`
            bool back, handsOff;        // the angle counted from straight back; no turn while the player's hands are off
            uint32_t raPlayer, raMotion, raAdjust, raMove, raRotation, raSpeed, raCommand;
        };
        constexpr TurnRow kStand = {0xCu, 0x10u, 0x3E4CCCCDu, 0x3D860A92u, false, true, 0x1027F4u, 0x102840u, 0x1028ECu, 0x102900u, 0x10290Cu, 0x102918u, 0x102920u};
        constexpr TurnRow kWalk = {0x14u, 0x18u, 0x3ECCCCCDu, 0x3D2B92A6u, false, false, 0x102954u, 0x1029A0u, 0x102A34u, 0x102A48u, 0x102A54u, 0x102A60u, 0x102A68u};
        constexpr TurnRow kBack = {0x1Cu, 0x20u, 0x3ECCCCCDu, 0x3D2B92A6u, true, false, 0x102A9Cu, 0x102AE8u, 0x102B8Cu, 0x102BA0u, 0x102BACu, 0x102BB8u, 0x102BC0u};

        template <class Env>
        struct Turning : Dog<Env>
        {
            using D = Dog<Env>;
            using D::obj, D::s, D::call, D::F32, D::rdU32, D::rdF;
            static constexpr uint32_t kFrame = 0x40u;
            Turning(Env &e, R5900Context *c) : D(e, c, kFrame) {}

            void turn(const TurnRow &row, uint32_t player)
            {
                if (row.handsOff && (rdU32(kStopFlags) & 0x2000000u) != 0u)
                    return;
                if (this->template mem<uint8_t>(player + kStickHeld) == 0u)
                    return;
                float angle = rdF(player + kStickAngle);
                if (row.back)
                    angle = fsub(bitsToFloat(0x40490FDBu), angle); // pi
                angle = fsub(angle, bitsToFloat(0x3F060A92u));     // 30 degrees
                if (flt(angle, 0.0f))
                    angle = 0.0f;
                angle = fmul(angle, bitsToFloat(row.factor));
                if (const float most = bitsToFloat(row.most); flt(most, angle))
                    angle = most;
                if (flt(rdF(player + kStickSide), 0.0f))
                    angle = -angle;
                if (rate::k() > 1u)
                    angle *= rate::perUpdate(); // [fr] km_fps60_stick_turn_half, as Gene's own turns
                const float heading = fadd(F32(0x104u), angle);
                F32(0x104u) = heading;
                call(kAdjustTheta, row.raAdjust, {}, {heading});
                F32(0x104u) = this->f0();
            }
            void run(const TurnRow &row)
            {
                const uint32_t player = this->getPlayer(row.raPlayer);
                const uint32_t step = obj().step();
                if (step == 0u)
                {
                    const uint32_t motion = this->record(row.motion), sequence = this->record(row.sequence);
                    this->setMotion(motion, sequence, 0xAu, row.raMotion);
                    this->nextStep();
                }
                if (step <= 1u)
                {
                    turn(row, player);
                    call(kMoveMotion, row.raMove, {s()});
                    this->nullSpeeds(row.raRotation, row.raSpeed);
                }
                call(kCheckCommand, row.raCommand, {s()});
            }
        };

        // ---- func_00103370: his death ---------------------------------------------------------------------------------------
        template <class Env>
        struct Death103370 : Dog<Env>
        {
            using D = Dog<Env>;
            using D::obj, D::s, D::call, D::U32, D::F32;
            static constexpr uint32_t kFrame = 0x60u;
            Death103370(Env &e, R5900Context *c) : D(e, c, kFrame) {}

            void gameOver() const { this->template mem<uint32_t>(kFlags584) = this->rdU32(kFlags584) | 8u; }
            void run()
            {
                const uint32_t player = this->getPlayer(0x103394u);
                const uint32_t step = obj().step();
                F32(kInvincible) = 30.0f;
                if (step > 1u)
                    return;
                if (step == 0u)
                {
                    const uint32_t motion = this->record(0x4Cu), sequence = this->record(0x50u);
                    call(kDieDemoStart, 0x1033E4u, {word(kSound)});
                    call(kDropLevelPoint, 0x1033F0u, {word(kCoreSave)});
                    call(kSetVib, 0x1033FCu, {word(player), word(3u)});
                    this->setMotion(motion, sequence, 2u, 0x10341Cu);
                    call(kSetEffect, 0x10343Cu, {word(0u), word(0x53u), s(), word(0u), word(0xFFFFFFFFu), word(0xFFFFFFFFu)});
                    U32(kDieTimer) = 130u;
                    this->nextStep();
                }
                if (const uint32_t left = this->exactLoad(kDieTimer); left != 0u) // [fr] once a 30 FPS frame
                    U32(kDieTimer) = left - 1u;
                else
                    gameOver();
                if (call(kMoveMotion, 0x10347Cu, {s()}) != 0u)
                {
                    gameOver();
                    this->nextStep();
                }
                this->nullSpeeds(0x1034B0u, 0x1034BCu);
            }
        };

        template <class Env, template <class> class S>
        bool plain(Env &env, R5900Context *ctx)
        {
            S<Env> h(env, ctx);
            if (!h.enter(S<Env>::kSize, S<Env>::kFrame))
                return false;
            h.run();
            return h.leave();
        }
        template <class Env, const TurnRow &Row>
        bool turning(Env &env, R5900Context *ctx)
        {
            Turning<Env> h(env, ctx);
            if (!h.enter(Turning<Env>::kSize, Turning<Env>::kFrame))
                return false;
            h.run(Row);
            return h.leave();
        }
        template <bool (*Real)(RealEnv &, R5900Context *), bool (*Shadow)(ShadowEnv &, R5900Context *)>
        void add(const char *name, uint32_t address, uint32_t size)
        {
            kamite::native::registerFunction(handlerNative(name, address, size, "pl03", true, &guest::onFiber<Real>, Shadow));
        }
    }

    // Family "pl03" (KAMITE_NATIVE_PL03=0 / KAMITE_NATIVE_OFF=pl03: the recompiled functions).
    void registerPl03Natives()
    {
        add<&plain<RealEnv, Update102150>, &plain<ShadowEnv, Update102150>>("func_00102150", 0x102150u, 0x2C8u);
        add<&turning<RealEnv, kStand>, &turning<ShadowEnv, kStand>>("func_001027D8", 0x1027D8u, 0x160u);
        add<&turning<RealEnv, kWalk>, &turning<ShadowEnv, kWalk>>("func_00102938", 0x102938u, 0x148u);
        add<&turning<RealEnv, kBack>, &turning<ShadowEnv, kBack>>("func_00102A80", 0x102A80u, 0x158u);
        add<&plain<RealEnv, Death103370>, &plain<ShadowEnv, Death103370>>("func_00103370", 0x103370u, 0x170u);
    }
}
