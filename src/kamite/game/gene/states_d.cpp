// Gene standing, mashing blows and caught, native (Native 60 FPS, family "gene_states_d"), from the C++ of no-thanks-bro/god-hand-decomp (each
// function's name there is given; LucasPicoli's has them as asm) and the disassembly.
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the original's
// plain lines.

#include "kamite/game/objects/om_object.h"
#include "kamite/mash_assist.h"

namespace kamite::game::gene
{
    namespace
    {
        using namespace objects::om; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr float kPi = 3.14159274f;
        constexpr uint32_t kSolids = 0x462FC0u, kHeatSys = 0x5CB000u;
        constexpr uint32_t kRoom = 0x747A50u, kFlags584 = 0x747A24u, kStopFlags = 0x747A78u; // GameWork: 584: 8 = game over; stop: 0x2000000 = the player's hands off
        constexpr uint32_t kSetSolid = 0x1351D8u;                                             // cCollisionSolidManage_SetActive(solids, self, on)
        constexpr uint32_t kSetCaught = 0x2930F0u;                                            // cEmManage_SetPlCatched(manager)
        constexpr uint32_t kDropWeapon = 0x12AC28u, kDropThrown = 0x12B928u;                  // dropWeapon(self), dropThrowObj(self)
        constexpr uint32_t kMtxInitRotY = 0x147988u;                                          // MtxInitRotY(&matrix; f12)
        constexpr uint32_t kSetCatchPos = 0x1299F0u;                                          // setCatchPos(self, enemy, &offset, 0; f12 = turn)
        constexpr uint32_t kGetPlMotion = 0x23A300u;                                          // cEm00_GetPlMotion(enemy, motion; 0, 0): both get the pair's motion
        constexpr uint32_t kAddLevelPoint = 0x1FA280u;                                        // cCoreSave_addGameLevelPoint(save, n)
        constexpr uint32_t kSetPartsCam = 0x124EC0u, kClearMotionCam = 0x124F60u;             // setPartsCam(self), clearMotionCam(self, a, b)
        constexpr uint32_t kMoveMotion = 0x157C18u;                                           // moveMotion(self): nonzero at the motion's end
        constexpr uint32_t kNullRotation = 0x14F9F0u, kNullSpeed = 0x14F928u;                 // the motion's own movement (self; f12)
        constexpr uint32_t kAddDamage = 0x12C0F8u, kSetVib = 0x12C348u;                       // addDamage(self, n), setVib(self, n)
        constexpr uint32_t kDieDemoStart = 0x2CA718u;                                         // cSnd_DieDemoStart(sound)
        constexpr uint32_t kGetHeatLv = 0x2A9BC0u;                                            // cHeatSys_GetHeatLv(heat)
        constexpr uint32_t kSetMotion = 0x2A8578u;                                            // SetMotion(object, motion, sequence, blend, 0, 0; f12 = frame)
        constexpr uint32_t kEnemyNear = 0x291010u;                                            // cEmManage(manager, &pos, 0, 0, 0; yaw, reach, half the cone)
        constexpr uint32_t kCheckCommand = 0x123938u, kSetJumpButton = 0x12BFB8u;             // checkCommand(self, 0), setJumpActBtn(self)

        constexpr uint32_t kSetSlotWait = 0x292030u, kSetWorldRate = 0x292F38u;               // cEmManage_SetSlotWait(manager, n), _SetSpeedRate(manager; f12)
        constexpr uint32_t kSetAttack1 = 0x10A408u, kSetAttack2 = 0x10A420u;                  // setAttack1 / 2(self, damage, 4, number, 0, 10)
        constexpr uint32_t kMashPrompt = 0x2DB7A8u, kTurnTarget = 0x124E68u;                  // setMashActBtn(), turnTarget(self; f12)
        constexpr uint32_t kSetMotionStep = 0x158288u, kMoveAttack = 0x10A438u;               // SetMotionStep(self; f12), moveAttack(self)
        constexpr uint32_t kPad = 0x7474A8u;                                                  // the buttons just pressed; 0xF0 = the four face buttons

        // His fields.
        constexpr uint32_t kPos = 0xF0u, kTurn = 0x104u, kModelFlags = 0x250u, kPack = 0x304u, kSeqLevel = 0x3ACu, kLife = 0x54Au, kInvincible = 0x54Cu, kPushed = 0x56Eu, kAttackRate = 0x600u, kTarget = 0x640u,
                           kStickSide = 0x604u, kStickAngle = 0x608u, kStickHeld = 0x61Fu, kLookTimer = 0x648u, kNearEnemy = 0x690u, kCatcher = 0x694u, kWeapon = 0x698u,
                           kThrown = 0x6A0u, kWork0 = 0x15B0u, kWork1 = 0x15B4u, kWork2 = 0x15B8u, kLookRate = 0x15F0u, kPlFlags = 0x15F4u;
        constexpr uint32_t kPower = 0x76Cu; // an enemy's

        template <class Env>
        struct Gene : Om<Env>
        {
            using Om<Env>::Om;
            using Om<Env>::s;

            void setPos(uint32_t object, __m128 to) const { this->storeVec(this->at32(object + kPos), this->keepW(posOf(object), to)); }
            __m128 posOf(uint32_t object) const { return this->loadVec(this->at32(object + kPos)); }
            // An angle stored, then once more within half a turn.
            void turnTo(uint32_t object, float to, uint32_t ra)
            {
                this->memf(object + kTurn) = to;
                this->call(kAdjustTheta, ra, {}, {to});
                this->memf(object + kTurn) = this->f0();
            }
            void levelPoint(uint32_t ra, int32_t n) { this->call(kAddLevelPoint, ra, {word(kCoreSave), word(static_cast<uint32_t>(n))}); }
            void pairMotion(uint32_t ra, uint32_t enemy, uint32_t motion) { this->call(kGetPlMotion, ra, {word(enemy), word(motion)}, {0.0f, 0.0f}); }
            void nullSpeeds(uint32_t ra) // the second call 12 on
            {
                this->call(kNullRotation, ra, {s()}, {1.0f});
                this->call(kNullSpeed, ra + 12u, {s()}, {1.0f});
            }
            // local `v` turned by the matrix at `m`
            void turnLocal(uint32_t ra, uint32_t v, uint32_t m) { this->call(kApplyMatrix, ra, {word(this->localAddress(v)), word(this->localAddress(m)), word(this->localAddress(v))}); }

            // The pack's motion `n` and sequence `n2` (0: the one after it) on `who`.
            void play(uint32_t ra, Arg who, uint32_t n, uint32_t blend, uint32_t n2 = 0u)
            {
                const uint32_t pack = this->u32(kPack);
                const uint32_t motion = this->at32(pack + 4u * n) + pack, sequence = this->at32(pack + 4u * (n2 != 0u ? n2 : n + 1u)) + pack;
                this->call(kSetMotion, ra, {who, word(motion), word(sequence), word(blend), word(0u), word(0u)}, {0.0f});
            }

            // ---- what the four catches share ----
            uint32_t catcher = 0u;
            void beginCaught() // no hits
            {
                catcher = this->u32(kCatcher);
                this->u32(kModelFlags) = this->u32(kModelFlags) | 0x10000u;
                this->flt32(kInvincible) = 5.0f;
            }
            void flagCaught() const { this->u32(kPlFlags) = this->u32(kPlFlags) | 0x2000u; }
            void tellCaught(uint32_t raSolid, uint32_t raManager) // no pushing either, and the manager knows
            {
                this->call(kSetSolid, raSolid, {word(kSolids), s(), word(0u)});
                this->call(kSetCaught, raManager, {word(kEmManage)});
            }
            void dropAll(uint32_t ra)
            {
                this->call(kDropWeapon, ra, {s()});
                this->call(kDropThrown, ra + 8u, {s()});
            }
            // One frame of the pair's motion; at its end he lies down (mode 1, 4), or it is over.
            void playsOn(uint32_t ra)
            {
                this->call(kSetPartsCam, ra, {s()});
                if (this->call(kMoveMotion, ra + 8u, {s()}) != 0u)
                {
                    if (this->s16(kLife) > 0)
                    {
                        this->call(kClearMotionCam, ra + 0x28u, {s(), word(0u), word(0u)});
                        this->setState(1, 4, 0, 0);
                    }
                    else
                        this->m32(kFlags584) = this->m32(kFlags584) | 8u;
                }
                nullSpeeds(ra + 0x68u);
            }
            bool blowLands() const { return (this->u16(kSeqLevel) & 1u) != 0u; } // SEQ_ATTACK1
            void hurt(uint32_t ra, float times) { this->call(kAddDamage, ra, {s(), word(static_cast<uint32_t>(FPU_CVT_W_S(fmul(this->memf(catcher + kPower), times))))}); }
            void cry(uint32_t ra, uint32_t se) { this->call(kSeCallObj, ra, {word(kSound), word(0u), word(se), s(), word(0u), word(0u), word(0u), word(0u)}); }
            void criesOrDies(uint32_t raDies, uint32_t raLevel, uint32_t raCries)
            {
                if (this->s16(kLife) > 0)
                    return cry(raCries, 0xD7u);
                this->u16(kLife) = uint16_t{0};
                cry(raDies, 0xD6u);
                this->call(kDieDemoStart, raDies + 8u, {word(kSound)});
                levelPoint(raLevel, -1000);
                this->u16(0x434u) = static_cast<uint16_t>(this->u16(0x434u) | 8u);
            }
        };

        // ==== pl00::R1_catched07: func_0011D4B0 ====
        template <class Env>
        void caught07(Gene<Env> &h)
        {
            constexpr uint32_t kOffset = 0x40u, kTurned = 0x80u;
            uint32_t partner = h.at32(kEmManage + 0x560u);
            if (partner != 0u && h.template mem<int16_t>(partner + kLife) <= 0)
                partner = 0u;
            h.beginCaught();
            h.flagCaught();
            h.tellCaught(0x11D538u, 0x11D540u);
            const uint32_t step = h.obj().step(), em = h.catcher;
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.dropAll(0x11D564u);
                const Arg matrix = word(h.localAddress(0u));
                if (em != 0u)
                {
                    const bool fixed = h.template mem<uint16_t>(kRoom) == 0x103u;
                    h.setLocalVec(0x50u, fixed ? 5.5f : 0.0f, 0.0f, fixed ? -94.5f : 0.0f, 1.0f);
                    h.setLocalVec(kTurned, 0.0f, 0.0f, 4.0f, 1.0f);
                    h.call(kMtxInitRotY, 0x11D5E8u, {matrix}, {h.flt32(kTurn)});
                    h.turnLocal(0x11D608u, kTurned, 0u);
                    h.setPos(h.self, h.addXyzOf(h.lv(kTurned), h.lv(0x50u)));
                    h.setLocalVec(kTurned, -0.605f, 0.0f, -0.0731f, 1.0f);
                    h.turnLocal(0x11D698u, kTurned, 0u);
                    h.setPos(em, h.addXyzOf(h.lv(kTurned), h.posOf(h.self)));
                    h.turnTo(em, fadd(h.flt32(kTurn), kPi), 0x11D708u);
                }
                else
                {
                    h.setLocalVec(0u, -0.605f, 0.0f, -0.0731f, 1.0f);
                    h.call(kSetCatchPos, 0x11D754u, {h.s(), word(0u), matrix, word(0u)}, {0.0f});
                }
                if (partner != 0u)
                {
                    h.call(kMtxInitRotY, 0x11D76Cu, {matrix}, {h.flt32(kTurn)});
                    h.setLocalVec(kOffset, -2.1514f, 0.0f, -4.1014f, 1.0f);
                    h.turnLocal(0x11D7A0u, kOffset, 0u);
                    h.setPos(partner, h.addXyzOf(h.posOf(h.self), h.lv(kOffset)));
                    h.memf(partner + kTurn) = fadd(h.flt32(kTurn), kPi / 2.0f);
                    h.m32(partner + 0x2F4u) = 0x00025200u; // mode 0, state 82, step 2
                    h.pairMotion(0x11D834u, em, 17u);
                }
                else
                    h.pairMotion(0x11D850u, em, 18u);
                h.obj().stepArg() = static_cast<uint8_t>(partner != 0u ? 1u : 0u);
                h.levelPoint(0x11D864u, -320);
                h.u32(kWork0) = 1u;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
            }
            h.playsOn(0x11D880u);
            if (!h.blowLands() || h.u32(kWork0) == 0u)
                return;
            h.u32(kWork0) = 0u;
            if (em != 0u)
            {
                const bool both = h.obj().stepArg() != 0u;
                h.hurt(both ? 0x11D944u : 0x11D96Cu, both ? 40.0f : 25.0f);
            }
            h.criesOrDies(0x11D9A8u, 0x11D9C0u, 0x11D9F4u);
            h.call(kSetVib, 0x11DA00u, {h.s(), word(2u)});
        }

        // ==== pl00::R1_catched13, R1_catched14: func_0011E1E0, func_0011E748 ====
        // The same but for the motions and the second blow's power. Steps 0 / 1: the hold; 2 / 3: the blow he didn't get out of.
        template <class Env, uint32_t Base, uint32_t Motion, uint32_t Power>
        void caught13(Gene<Env> &h)
        {
            constexpr uint32_t kOffset = 0x50u, kAt = 0x40u;
            h.beginCaught();
            h.flagCaught();
            h.tellCaught(Base + 0x70u, Base + 0x7Cu);
            const uint32_t step = h.obj().step(), em = h.catcher;
            const auto firstBlow = [&h] {
                if (!h.blowLands() || h.u32(kWork1) != 0u)
                    return false;
                h.u32(kWork1) = 1u;
                return true;
            };
            if (step <= 1u)
            {
                if (step == 0u)
                {
                    h.dropAll(Base + 0xC0u);
                    switch (h.template mem<uint16_t>(kRoom))
                    {
                    case 0x303:
                        h.setLocalVec(kAt, 87.0f, 3.0f, -39.0f, 1.0f);
                        break;
                    case 0x804:
                        h.setLocalVec(kAt, 0.0f, 1.01f, 0.0f, 1.0f);
                        break;
                    case 0x4F:
                        h.setUnitVec(kAt);
                        break;
                    default:
                        h.sv(kAt, h.posOf(h.self));
                        break;
                    }
                    h.setLocalVec(kOffset, 0.0f, 0.0f, -2.8f, 1.0f);
                    h.call(kMtxInitRotY, Base + 0x1A0u, {word(h.localAddress(0u))}, {h.flt32(kTurn)});
                    h.turnLocal(Base + 0x1B0u, kOffset, 0u);
                    h.setPos(h.self, h.addXyzOf(h.lv(kAt), h.lv(kOffset)));
                    h.setLocalVec(kOffset, -0.1445f, 0.0f, 0.9874f, h.locf(kOffset + 12u)); // the first one's w
                    h.turnLocal(Base + 0x230u, kOffset, 0u);
                    h.setPos(em, h.addXyzOf(h.posOf(h.self), h.lv(kOffset)));
                    h.turnTo(em, fadd(h.flt32(kTurn), kPi), Base + 0x298u);
                    h.pairMotion(Base + 0x2B0u, em, Motion);
                    h.u32(kWork0) = 1u;
                    h.u16(kPushed) = uint16_t{60};
                    h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
                    h.u32(kWork1) = 0u;
                }
                h.call(kSetPartsCam, Base + 0x2D8u, {h.s()});
                if (h.call(kMoveMotion, Base + 0x2E0u, {h.s()}) != 0u)
                {
                    h.call(kClearMotionCam, Base + 0x2F4u, {h.s(), word(1u), word(0u)});
                    h.setState(0, 0, 0, 0);
                }
                h.nullSpeeds(Base + 0x318u);
                if (!firstBlow())
                    return;
                h.levelPoint(Base + 0x358u, -160);
                if (em != 0u)
                    h.hurt(Base + 0x380u, 5.0f);
                h.call(kSetVib, Base + 0x38Cu, {h.s(), word(2u)});
                return;
            }
            if (step > 3u)
                return;
            if (step == 2u)
            {
                h.pairMotion(Base + 0x3A8u, em, Motion + 1u);
                h.u32(kWork0) = 1u;
                h.u32(kWork1) = 0u;
                h.u16(kPushed) = uint16_t{60};
                h.levelPoint(Base + 0x3C8u, 100);
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
            }
            h.playsOn(Base + 0x3DCu);
            if (!firstBlow())
                return;
            h.levelPoint(Base + 0x488u, -320);
            if (em != 0u)
                h.hurt(Base + 0x4B0u, static_cast<float>(Power));
            h.call(kSetVib, Base + 0x4BCu, {h.s(), word(2u)});
            h.criesOrDies(Base + 0x4F8u, Base + 0x50Cu, Base + 0x540u);
        }

        // ==== pl00::R1_catched18: func_0011F810 ====
        template <class Env>
        void caught18(Gene<Env> &h)
        {
            constexpr uint32_t kRamps = 0u, kPlace = 0x20u, kMatrix = 0x30u, kTurned = 0xA0u, kOffset = 0x80u;
            h.setLocalVec(kRamps, -0.5f, 0.0f, -11.0f, 1.0f); // room 0x605: the nearer of two places
            h.setLocalVec(kRamps + 0x10u, -1.8f, 0.0f, -32.0f, 1.0f);
            h.beginCaught();
            h.tellCaught(0x11F8D8u, 0x11F8E4u);
            h.flagCaught();
            const uint32_t step = h.obj().step(), em = h.catcher;
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.dropAll(0x11F914u);
                if (h.template mem<uint16_t>(kRoom) == 0x605u)
                {
                    h.sv(kPlace, h.lv(kRamps));
                    float nearest = 1e16f;
                    for (uint32_t i = 0u; i < 2u; ++i)
                    {
                        h.call(kDistSqXZ, 0x11F984u, {word(h.at32(em + kPos)), word(h.localAddress(kRamps + 0x10u * i))});
                        if (!flt(nearest, h.f0()))
                        {
                            nearest = h.f0();
                            h.sv(kPlace, h.lv(kRamps + 0x10u * i));
                        }
                        if (i == 0u)
                            backEdge(h.env);
                    }
                    h.copyXyz(h.at32(em + kPos), h.localAddress(kPlace));
                    h.call(kMtxInitRotY, 0x11F9F0u, {word(h.localAddress(kMatrix))}, {h.memf(em + kTurn)});
                    h.setLocalVec(kTurned, -0.2067f, 0.0f, 4.6215f, 1.0f);
                    h.turnLocal(0x11FA2Cu, kTurned, kMatrix);
                    h.setPos(h.self, h.addXyzOf(h.lv(kTurned), h.posOf(em)));
                    h.turnTo(h.self, fadd(h.memf(em + kTurn), kPi), 0x11FAA0u);
                }
                else
                {
                    h.setLocalVec(kOffset, -0.2067f, 0.0f, 4.6215f, 1.0f);
                    h.call(kSetCatchPos, 0x11FAF0u, {h.s(), word(em), word(h.localAddress(kOffset)), word(0u)}, {kPi});
                }
                if (em != 0u)
                    h.memf(h.at32(em + kPos) + 4u) = fadd(h.memf(h.u32(kPos) + 4u), 3.7757f);
                h.pairMotion(0x11FB2Cu, em, 32u);
                h.u32(kWork0) = 1u;
                h.u16(kPushed) = uint16_t{15};
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
            }
            if (h.s16(kPushed) != 0 && em != 0u) // carried along with him
            {
                h.countDown(h.u16(kPushed)); // [fr] km_fps60_pl56e_store_s1
                const uint32_t pos = h.u32(kPos);
                h.storeVec(pos, h.addXyzOf(h.loadVec(pos), h.loadVec(em + 0x550u)));
            }
            h.playsOn(0x11FB80u);
            if (!h.blowLands() || h.u32(kWork0) == 0u)
                return;
            h.u32(kWork0) = 0u;
            h.levelPoint(0x11FC24u, -320);
            if (em != 0u)
                h.hurt(0x11FC4Cu, 100.0f);
            h.criesOrDies(0x11FC88u, 0x11FC9Cu, 0x11FCD0u);
            h.call(kSetVib, 0x11FCDCu, {h.s(), word(2u)});
        }

        // ==== pl00::R1_mashBlow: func_00116A88 ====
        // Steps 0 / 1: the first blow, stepping up to the target; 2 / 3: 90 frames of blows, faster the quicker the buttons are pressed (eight levels);
        // 4 / 5: the last one.
        template <class Env>
        struct MashedBlows
        {
            Gene<Env> &h;

            uint32_t lockOn(uint32_t ra) const { return static_cast<uint32_t>(h.virtualCall(h.u32(kTarget), 13u, ra)); } // target->getLockOnPos()
            bool pressed() const
            {
                if constexpr (Gene<Env>::kReal)
                    mash_assist::beforeMoveRead(h.env.ram); // Mash Assistic: Circle held counts as presses
                return (h.m32(kPad) & 0xF0u) != 0u;
            }
            void aims(uint32_t ra) const
            {
                h.call(kMashPrompt, ra, {});
                if (h.u32(kTarget) != 0u)
                    h.u8(kLookTimer) = uint8_t{30};
                h.call(kTurnTarget, ra + 0x24u, {h.s()}, {kPi / 8.0f});
            }
            // `by` along the way to the target
            void stepBy(uint32_t ra, float by, bool back) const
            {
                h.setUnitVec(0x20u);
                h.call(kLength, ra, {word(h.localAddress(0u))});
                h.normalizeInto(0x20u, 0u, h.f0());
                h.sv(0u, h.mulx(h.keepW(h.lv(0u), h.lv(0x20u)), by));
                const uint32_t pos = h.u32(kPos);
                h.storeVec(pos, back ? h.subXyzOf(h.loadVec(pos), h.lv(0u)) : h.addXyzOf(h.loadVec(pos), h.lv(0u)));
            }
            // Within `reach` of the target he keeps between `least` and `most` from it.
            void keepDistance(uint32_t raLock, uint32_t raPull, float reach, float least, float most, float pull) const
            {
                if (h.u32(kTarget) == 0u)
                    return;
                h.setUnitVec(0u);
                const __m128 lock = h.loadVec(lockOn(raLock));
                h.sv(0u, h.keepW(h.lv(0u), h.subXyzOf(lock, h.loadVec(h.u32(kPos)))));
                h.locf(4u) = 0.0f;
                h.call(kLengthSq, raLock + 0x58u, {word(h.localAddress(0u))});
                const float dist = FPU_SQRT_S(h.f0()); // the original's sqrtf() for a NaN can't happen on the EE
                if (!flt(dist, reach))
                    return;
                if (flt(most, dist))
                    stepBy(raPull, pull, false);
                if (flt(dist, least))
                    stepBy(0x117410u, rate::perFrame(0x3D4CCCCDu, 0x3CCCCCCDu, rate::Per::Div), true); // [fr] const 0x11748C / 0x117490: 0.05
            }
            void meter() const
            {
                const auto left = h.template f<int32_t>(kWork2), since = h.template f<int32_t>(kWork0), level = h.template f<int32_t>(kWork1);
                if (static_cast<int32_t>(left) != 0)
                    h.countDown(left); // [fr] km_fps60_countdown_pl15b8
                h.countUp(since);      // [fr] km_fps60_countup_self
                if (pressed())
                {
                    const uint32_t l = h.u32(kWork1);
                    const int32_t limit = l < 8u ? 9 - static_cast<int32_t>(l) : 9;
                    int32_t now = static_cast<int32_t>(l);
                    if (static_cast<int32_t>(since) < limit)
                        ++now;
                    if (static_cast<int32_t>(since) > limit)
                        --now;
                    level = now < 0 ? 0 : now >= 8 ? 7 : now;
                    since = 0;
                    left = 10;
                }
                else if (static_cast<int32_t>(left) <= 0)
                {
                    left = 5;
                    const int32_t now = static_cast<int32_t>(level) - 1;
                    level = now < 0 ? 0 : now;
                }
            }
            void begin() const
            {
                h.dropAll(0x116B3Cu);
                h.call(kClearMotionCam, 0x116B54u, {h.s(), word(1u), word(0u)});
                h.u16(0x5E0u) = uint16_t{0};
                h.u16(0x5E2u) = uint16_t{0};
                const bool other = (h.call(kIrand, 0x116B60u, {}) & 1u) != 0u;
                h.obj().stepArg() = static_cast<uint8_t>(other ? 1u : 0u);
                const auto power = [this](float times) { return word(static_cast<uint32_t>(FPU_CVT_W_S(fmul(h.flt32(kAttackRate), times)))); };
                h.call(kSetAttack1, other ? 0x116BA0u : 0x116C34u, {h.s(), power(3.0f), word(4u), word(44u), word(0u), word(10u)});
                h.call(kSetAttack2, other ? 0x116BD0u : 0x116C64u, {h.s(), power(20.0f), word(4u), word(29u), word(0u), word(10u)});
                h.play(other ? 0x116BFCu : 0x116C90u, h.s(), other ? 423u : 512u, 3u);
                h.u8(0x1684u) = uint8_t{0};
                h.u32(kWork2) = 0u;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
            }
            void firstBlow() const
            {
                aims(0x116CACu);
                if (pressed())
                    h.u32(kWork2) = h.u32(kWork2) + 1u;
                if (h.call(kMoveMotion, 0x116CF8u, {h.s()}) != 0u)
                {
                    if (h.u32(kTarget) == 0u)
                        h.obj().step() = uint8_t{4};
                    else
                    {
                        const uint32_t pos = h.u32(kPos);
                        h.call(kDistSqXZ, 0x116D30u, {word(pos), word(lockOn(0x116D24u))});
                        if (flt(16.0f, h.f0()))
                            h.setState(0, 0, 0, 0);
                        else
                            h.obj().step() = uint8_t{2};
                    }
                }
                const bool other = h.obj().stepArg() != 0u;
                // [fr] const 0x116F04 / 0x116F08: 0.1
                keepDistance(0x116D88u, 0x116E88u, 4.0f, other ? 1.1f : 1.3f, other ? 0.9f : 1.1f, rate::perFrame(0x3DCCCCCDu, 0x3D4CCCCDu, rate::Per::Div));
                h.nullSpeeds(0x1174D4u);
            }
            void beginBlows() const
            {
                h.play(0x116F84u, h.s(), h.obj().stepArg() != 0u ? 425u : 514u, 3u);
                h.u16(0x568u) = uint16_t{90};
                h.u32(kWork0) = 0u;
                h.u32(kWork1) = 0u;
                h.u32(kWork2) = 0u;
                if (h.u32(kTarget) != 0u)
                {
                    const uint32_t pos = h.u32(kPos);
                    h.call(kDistSqXZ, 0x116FC4u, {word(pos), word(lockOn(0x116FB8u))});
                    if (flt(h.f0(), 6.25f)) // the target turns to him
                    {
                        const float to = fadd(h.flt32(kTurn), kPi);
                        h.memf(h.u32(kTarget) + kTurn) = to;
                        h.call(kAdjustTheta, 0x117008u, {}, {h.memf(h.u32(kTarget) + kTurn)});
                        h.memf(h.u32(kTarget) + kTurn) = h.f0();
                    }
                }
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
            }
            void blows() const
            {
                aims(0x117024u);
                meter();
                const uint32_t level = h.u32(kWork1);
                h.flt32(0x5A8u) = level < 8u ? 1.25f + 0.25f * static_cast<float>(level) : 1.25f; // the motion's speed
                h.call(kSetMotionStep, 0x11721Cu, {h.s()}, {h.flt32(0x5A8u)});
                h.call(kSetPartsCam, 0x117224u, {h.s()});
                h.call(kMoveMotion, 0x11722Cu, {h.s()});
                if (h.u16(0x568u) != 0u)
                    h.countDown(h.u16(0x568u)); // [fr] km_fps60_countdown
                if (h.s16(0x568u) <= 0)
                    h.nextStep();
                // [fr] const 0x1173B0 / 0x1173B4: 0.05
                keepDistance(0x117278u, 0x11733Cu, 2.5f, 0.8f, 1.0f, rate::perFrame(0x3D4CCCCDu, 0x3CCCCCCDu, rate::Per::Div));
                h.nullSpeeds(0x1174D4u);
            }
            void lastBlow(uint32_t step) const
            {
                if (step == 4u)
                {
                    h.play(0x117528u, h.s(), h.obj().stepArg() != 0u ? 427u : 516u, 3u);
                    h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
                }
                h.call(kSetPartsCam, 0x11753Cu, {h.s()});
                if (h.call(kMoveMotion, 0x117544u, {h.s()}) != 0u)
                {
                    h.call(kClearMotionCam, 0x117558u, {h.s(), word(1u), word(0u)});
                    h.setState(0, 0, 0, 0);
                }
                h.nullSpeeds(0x11757Cu);
            }
        };
        template <class Env>
        void mashedBlows(Gene<Env> &h)
        {
            const MashedBlows<Env> m{h};
            h.flt32(kInvincible) = 5.0f;
            h.u32(kModelFlags) = h.u32(kModelFlags) | 0x10000u;
            h.tellCaught(0x116AE8u, 0x116AF0u);
            h.call(kSetSlotWait, 0x116AFCu, {word(kEmManage), word(2u)});
            h.u32(kPlFlags) = h.u32(kPlFlags) | 0x80000u;
            switch (const uint32_t step = h.obj().step())
            {
            case 0:
                m.begin();
                [[fallthrough]];
            case 1:
                m.firstBlow();
                break;
            case 2:
                m.beginBlows();
                [[fallthrough]];
            case 3:
                m.blows();
                break;
            case 4:
            case 5:
                m.lastBlow(step);
                break;
            default:
                break;
            }
            h.call(kMoveAttack, 0x117590u, {h.s()});
            if (h.call(kCheckCommand, 0x11759Cu, {h.s(), word(1u)}) != 0u)
                h.call(kClearMotionCam, 0x1175B0u, {h.s(), word(0u), word(0u)});
            else if ((h.u16(kSeqLevel) & 0x100u) != 0u)
                h.call(kSetWorldRate, 0x1175DCu, {word(kEmManage)}, {0.05f});
        }

        // ==== pl00::R1_wait: func_0010BE18 ====
        // Standing: one of the stance's motions (by tension and God Hand), then now and then another; he turns to the stick.
        template <class Env>
        void stands(Gene<Env> &h)
        {
            constexpr uint32_t kGodHandOn = kHeatSys + 0x10u, kStandRate = 0x3BD47Cu, kMostTurn = 0x3BD474u;
            if (h.s16(kLife) <= 0)
                h.u16(kLife) = uint16_t{1};
            const uint32_t step = h.obj().step();
            if (step == 0u)
            {
                struct Motion
                {
                    uint32_t motion, sequence;
                };
                const auto record = [&h](uint32_t n) { // a motion of the pack and the sequence after it
                    const uint32_t pack = h.u32(kPack);
                    return Motion{h.at32(pack + 4u * n) + pack, h.at32(pack + 4u * n + 4u) + pack};
                };
                h.u16(0x5E0u) = uint16_t{0};
                h.u16(0x5E2u) = uint16_t{0};
                const bool tense = h.call(kGetHeatLv, 0x10BE88u, {word(kHeatSys)}) != 0u;
                const uint32_t stance = h.template mem<uint8_t>(kGodHandOn) != 0u ? 2u : tense ? 1u : 0u;
                h.u32(kWork1) = 0u;
                Motion m = record(stance == 0u ? 10u : stance == 1u ? 168u : 170u);
                static constexpr uint32_t kRaOther[] = {0x10BEDCu, 0x10BF34u, 0x10BFC8u};
                const uint32_t arg = h.obj().stepArg();
                if (arg == 2u || (arg == 0u && (h.call(kIrand, kRaOther[stance], {}) & 1u) != 0u))
                {
                    if (stance == 0u)
                        m = record(174u);
                    else if (stance == 1u)
                    {
                        const uint32_t n = h.call(kIrand, 0x10BF48u, {}) % 3u;
                        m = record(n == 1u && h.u32(kNearEnemy) != 0u ? 172u : n == 2u ? 12u : 170u);
                    }
                    else
                    {
                        const bool other = (h.call(kIrand, 0x10BFDCu, {}) & 1u) != 0u;
                        m = record(other && h.u32(kNearEnemy) != 0u ? 172u : 12u);
                    }
                    h.obj().stepArg() = uint8_t{2};
                    h.u32(kWork1) = 2u;
                }
                const auto play = [&h](uint32_t ra, Arg who, const Motion &what) {
                    h.call(kSetMotion, ra, {who, word(what.motion), word(what.sequence), word(10u), word(0u), word(0u)}, {0.0f});
                };
                if (const uint32_t thrown = h.u32(kThrown); thrown != 0u)
                {
                    const uint32_t pack = h.u32(kPack);
                    play(0x10C05Cu, word(thrown), Motion{h.at32(pack + 4u * 219u) + pack, h.at32(pack + 4u * 226u) + pack});
                    m = record(209u);
                    h.obj().stepArg() = uint8_t{3};
                }
                if (const uint32_t weapon = h.u32(kWeapon); weapon != 0u)
                {
                    const uint32_t id = h.template mem<uint16_t>(weapon + 0x2FEu);
                    m = record(id == 0x377u || id == 0x378u ? 577u : 235u); // cOm77, cOm78
                    h.obj().stepArg() = uint8_t{3};
                }
                play(0x10C0E4u, h.s(), m);
                h.u32(kWork0) = 90u;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
            }
            if (step <= 1u)
            {
                if ((h.m32(kStopFlags) & 0x2000000u) == 0u && h.u32(0x5D8u) != 4u && h.u8(kStickHeld) != 0u)
                {
                    h.flt32(kLookRate) = static_cast<float>(h.memf(kStandRate));
                    if (h.template f<int8_t>(kLookTimer) >= 11)
                        h.u8(kLookTimer) = uint8_t{10};
                    float by = fsub(h.flt32(kStickAngle), kPi / 6.0f);
                    if (flt(by, 0.0f))
                        by = 0.0f;
                    by = fmul(by, 0.2f);
                    if (const float most = h.memf(kMostTurn); flt(most, by))
                        by = most;
                    if (flt(h.flt32(kStickSide), 0.0f))
                        by = FPU_NEG_S(by);
                    if (rate::k() > 1u)
                        by *= rate::perUpdate(); // [fr] km_fps60_stick_turn_half
                    h.turnTo(h.self, fadd(h.flt32(kTurn), by), 0x10C1BCu);
                }
                if (h.call(kMoveMotion, 0x10C1C8u, {h.s()}) != 0u)
                {
                    if (const uint32_t left = h.u32(kWork1); left != 0u)
                        h.u32(kWork1) = left - 1u;
                    const uint32_t arg = h.obj().stepArg();
                    if (arg == 2u)
                    {
                        h.obj().step() = uint8_t{0};
                        h.obj().stepArg() = uint8_t{1};
                    }
                    else if (arg < 2u && (h.call(kIrand, 0x10C208u, {}) & 3u) == 0u && static_cast<int32_t>(h.u32(kWork1)) <= 0)
                    {
                        h.obj().stepArg() = uint8_t{2};
                        h.obj().step() = uint8_t{0};
                    }
                }
                h.nullSpeeds(0x10C24Cu);
                h.sv(0u, h.loadVec(h.u32(kPos)));
                if (h.call(kEnemyNear, 0x10C298u, {word(kEmManage), word(h.localAddress(0u)), word(0u), word(0u), word(0u)}, {h.flt32(kTurn), 3.0f, kPi}) == 0u)
                    h.u32(kWork0) = 90u;
                else if (const uint32_t left = h.u32(kWork0); left != 0u)
                    h.u32(kWork0) = left - 1u;
            }
            if (h.u8(kStickHeld) == 0u)
                h.u8(0x1600u) = uint8_t{2};
            if (h.call(kCheckCommand, 0x10C2CCu, {h.s(), word(0u)}) == 0u)
                h.call(kSetJumpButton, 0x10C2DCu, {h.s()});
        }

        constexpr uint32_t kSize = 0x1604u;
        constexpr Function kStands{"func_0010BE18", 0x10BE18u, 0x4E8u, 0x80u, kSize}, kCaught07{"func_0011D4B0", 0x11D4B0u, 0x57Cu, 0x120u, kSize},
            kCaught13{"func_0011E1E0", 0x11E1E0u, 0x564u, 0xF0u, kSize}, kCaught14{"func_0011E748", 0x11E748u, 0x564u, 0xF0u, kSize},
            kMashedBlows{"func_00116A88", 0x116A88u, 0xB78u, 0x90u, 0x1688u}, kCaught18{"func_0011F810", 0x11F810u, 0x500u, 0x170u, kSize};
    }

    // Family "gene_states_d" (KAMITE_NATIVE_OFF=gene_states_d: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/gene_states_d.txt).
    void registerStateDNatives()
    {
        constexpr const char *kFamily = "gene_states_d";
        add<kStands, &stands<RealEnv>, &stands<ShadowEnv>, Gene>(kFamily);
        add<kMashedBlows, &mashedBlows<RealEnv>, &mashedBlows<ShadowEnv>, Gene>(kFamily);
        add<kCaught07, &caught07<RealEnv>, &caught07<ShadowEnv>, Gene>(kFamily);
        add<kCaught13, &caught13<RealEnv, 0x11E1E0u, 23u, 25u>, &caught13<ShadowEnv, 0x11E1E0u, 23u, 25u>, Gene>(kFamily);
        add<kCaught14, &caught13<RealEnv, 0x11E748u, 25u, 50u>, &caught13<ShadowEnv, 0x11E748u, 25u, 50u>, Gene>(kFamily);
        add<kCaught18, &caught18<RealEnv>, &caught18<ShadowEnv>, Gene>(kFamily);
    }
}
