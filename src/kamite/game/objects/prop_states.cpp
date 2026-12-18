// States of the map objects and weapons, native (Native 60 FPS, family "prop_states"), from the decomp's C (its src/cod file is named at
// each function; tools/native/sources.csv). A state is the function an object's mode or phase table runs on every update: the object's
// step (+0x2F6) or phase (+0x2F5) says how far it is.
//
// The rate rules [fr] (kamite/game/handler.h): a step or phase stored and run straight on into (stepInto / phaseInto: the step hold is
// told, F1), the halved-rate record of a +0x5A8 store (halved_rate.h), the fall's arc (fallArc). At 30 FPS they do nothing.

#include "kamite/game/objects/prop.h"

#include "ps2_runtime_macros.h"

namespace kamite::game::objects
{
    namespace
    {
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // The callees (the decomp's names).
        constexpr uint32_t kGetSpeedRate = 0x292F50u;   // cEmManage_GetSpeedRate(&D_005864F0)
        constexpr uint32_t kSetMotionStep = 0x158288u;  // SetMotionStep(self, rate)
        constexpr uint32_t kSetMotion = 0x2A8578u;      // func_002A8578(self, motion, motion 2, blend, start, 0, 0)
        constexpr uint32_t kInitRender = 0x2A8608u;     // InitRenderStruct_2A8608(self, bank, number, 0, 2, 0)
        constexpr uint32_t kMoveMotion = 0x157C18u;     // moveMotion(self): not 0 = the motion is at its end
        constexpr uint32_t kNullRotation = 0x14F9F0u;   // cObjBase_addNullSpeed_Rotation(self, scale)
        constexpr uint32_t kNullSpeed = 0x14F928u;      // cObjBase_addNullSpeed(self, scale)
        constexpr uint32_t kSeCall = 0x2CBA48u;         // cSnd_SeCall_2CBA48(&D_005FEE00, bank, se, self, 0, part, 0, 0)
        constexpr uint32_t kSeCallPlain = 0x2CB8A0u;    // cSnd_SeCall_2CB8A0(&D_005FEE00, bank, se, -1, -1, 0, 0)
        constexpr uint32_t kSetEffect = 0x306528u;      // SetEffect(kind, effect, object, 0, -1, follow)
        constexpr uint32_t kSetEffectPos = 0x306838u;   // SetEffectPos(kind, effect, 0, pos, scale, -1)
        constexpr uint32_t kSolidSetActive = 0x1351D8u; // cCollisionSolidManage_SetActive(&D_00462FC0, self, on)
        constexpr uint32_t kSubMove = 0x1C3F38u;        // cOmSub_move(move): 0 = the move is done
        constexpr uint32_t kSubMoveTo = 0x1C6898u;      // cOmSub_initMove1_pos(move, self, part, frames, to, ease in, ease out)
        constexpr uint32_t kSubMoveDown = 0x1C6B68u;    // cOmSub_initMove3_y(move, self, part, from, speed, distance, bounce)
        constexpr uint32_t kSubTurnTo = 0x1C6988u;      // cOmSub_initMove1_ang(move, self, part, frames, by, ease in, ease out, 0)
        constexpr uint32_t kSubVibrate = 0x1C7D50u;     // cOmSub_setVibration(move, 0, 5, f, f, f)
        constexpr uint32_t kGetPlayer = 0x2DB6B0u;      // Getplayer()
        constexpr uint32_t kDistSqXZ = 0x1F7EB0u;       // capVu0MagnitudeSqXZ(a, b)
        constexpr uint32_t kVecLength = 0x1F7E28u;      // capVu0LengthSq(v)
        constexpr uint32_t kAtan2 = 0x1F8180u;          // capVu0Atan2(y, x)
        constexpr uint32_t kDie = 0x1B79B0u;            // cOmBase_dieCommon(self)
        constexpr uint32_t kChkLine = 0x131E10u;        // ChkLine(from, to, hit, 0, mask, 0x534, 0, 0, stack...): not 0 = a wall
        constexpr uint32_t kSetBreak = 0x1D0818u;       // cOmWeapon_SetBreak(self)
        constexpr uint32_t kGiveInit = 0x1FD988u;       // func_001FD988(give, on)
        constexpr uint32_t kGiveActive = 0x1FD668u;     // cDamageUnit_SetDamageCollActive(give, on)
        constexpr uint32_t kGiveRadius = 0x1FD7B0u;     // cDamageUnit_SetDamageCollRadius(give, node, radius)
        constexpr uint32_t kGiveHitVec = 0x1FD308u;     // cDamageGive_SetDmgGiveHitVec(give, vec)
        constexpr uint32_t kGiveFlashById = 0x1FD6B8u;  // cDamageUnit_SetDamageCollFlashActiveById(give, id, on, frames)
        constexpr uint32_t kNotePos = 0x292F70u;        // func_00292F70(&D_005864F0, pos)
        constexpr uint32_t kCheckDamage = 0x1B7380u;    // cOmBase_checkDamage(self, take)
        constexpr uint32_t kGetGameLevel = 0x1FA010u;   // cCoreSave_getGameLevel(&D_00569B70)

        constexpr uint32_t kEmManage = 0x5864F0u, kSolids = 0x462FC0u, kSoundManager = 0x5FEE00u, kCoreSave = 0x569B70u;
        constexpr uint32_t kGlobalRate = 0x747A14u; // D_00747A14
        constexpr uint32_t kOrigin = 0x747B00u;     // D_00747B00
        constexpr uint32_t kMinusOne = 0xFFFFFFFFu;

        // Fields of the object every class here has (the decomp's cGameObj / cOmBase).
        constexpr uint32_t kAlpha = 0x24Cu;       // tint.w
        constexpr uint32_t kObjFlags = 0x250u;    // objFlags: bit 4 = drawn with its alpha
        constexpr uint32_t kPack = 0x304u;        // the data pack: offsets of its motions from its start
        constexpr uint32_t kMotionFlags = 0x434u; // motionFlags: bit 3 = the motion stays at its end

        struct Function
        {
            const char *name;
            uint32_t address, size, frame, object; // frame: its stack frame; object: the bytes of the object it uses
        };

        template <class Env> // PLANTS FROM HERE
        struct State : Prop<Env>
        {
            using P = Prop<Env>;
            using P::P;
            using P::obj, P::self, P::env, P::s;

            // a field of the object; the memory at a guest address
            view::Field<Env, uint8_t> u8(uint32_t o) const { return this->template field<uint8_t>(o); }
            view::Field<Env, uint16_t> u16(uint32_t o) const { return this->template field<uint16_t>(o); }
            view::Field<Env, uint32_t> u32(uint32_t o) const { return this->template field<uint32_t>(o); }
            view::Field<Env, float> flt32(uint32_t o) const { return this->template field<float>(o); }
            view::Field<Env, uint16_t> m16(uint32_t address) const { return this->template mem<uint16_t>(address); }
            view::Field<Env, uint32_t> m32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            view::Field<Env, float> memf(uint32_t address) const { return this->template mem<float>(address); }

            float speedRate(uint32_t ra)
            {
                this->call(kGetSpeedRate, ra, {word(kEmManage)});
                return this->f0();
            }
            // speedRate (+0x5A8) and the motion's step = the speed rate
            float followSpeedRate(uint32_t raRate, uint32_t raStep)
            {
                const float rate = speedRate(raRate);
                takeRate(rate, raStep);
                return rate;
            }
            void takeRate(float rate, uint32_t raStep)
            {
                rateStored(env, self, rate, true); // [fr] km_fps60_halved_store
                obj().speedRate() = rate;
                this->call(kSetMotionStep, raStep, {s()}, {rate});
            }
            // Motion `record` of the data pack (and `second`, 0: none), from its start; `blend` frames into it.
            uint32_t motionAt(uint32_t record) const
            {
                const uint32_t pack = u32(kPack);
                return this->m32(pack + record) + pack;
            }
            void startMotion(uint32_t ra, uint32_t motion, uint32_t second = 0u, uint32_t blend = 0u)
            {
                this->call(kSetMotion, ra, {s(), word(motion), word(second), word(blend), word(0u), word(0u)}, {0.0f});
            }
            bool moveMotion(uint32_t ra) { return this->call(kMoveMotion, ra, {s()}) != 0u; }
            // the motion's own movement
            void addMotionMove(uint32_t raRotation, uint32_t raSpeed)
            {
                this->call(kNullRotation, raRotation, {s()}, {1.0f});
                this->call(kNullSpeed, raSpeed, {s()}, {1.0f});
            }
            void sound(uint32_t ra, uint32_t bank, uint32_t se, uint32_t part = 0u)
            {
                this->call(kSeCall, ra, {word(kSoundManager), word(bank), word(se), s(), word(0u), word(part), word(0u), word(0u)});
            }
            // mode's table, phase and step from the start
            void toMode(uint8_t mode) { this->setState(mode, 0, 0, 0); }
            void toPhase(uint8_t phase) // and runs on next update
            {
                obj().phase() = phase;
                obj().step() = uint8_t{0};
                obj().stepArg() = uint8_t{0};
            }
            // a timer less `by`: true when it is out
            bool timerOut(uint32_t offset, float by)
            {
                const float left = fsub(flt32(offset), by);
                flt32(offset) = left;
                return fle(left, 0.0f);
            }
            // Gone in ten 30 FPS frames: then mode 1 (the weapons' end).
            void fadeOut(float rate)
            {
                const float alpha = fsub(flt32(kAlpha), fmul(rate, 0.1f));
                u32(kObjFlags) = u32(kObjFlags) | 0x10u;
                flt32(kAlpha) = alpha;
                if (flt(alpha, 0.0f))
                {
                    flt32(kAlpha) = 0.0f;
                    toMode(1);
                }
            }
            // *pos += velocity (+`at`) x rate, through the original's buffer at `buffer` of the frame
            void moveBy(uint32_t at, float rate, uint32_t buffer)
            {
                const __m128 velocity = this->loadVec(self + at), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                this->storeVec(this->localAddress(buffer), PS2_VBLEND(velocity, PS2_VMUL(velocity, _mm_set1_ps(rate)), xyz));
                this->addXyz(obj().pos(), this->localAddress(buffer));
            }
            // the first part turns over with the flight (50 degrees a 30 FPS frame)
            void spinPart(uint32_t part, float rate)
            {
                if (part == 0u)
                    return;
                const auto turn = this->memf(part + 0x100u);
                turn = fadd(turn, fmul(rate, 0.87266463f));
            }
            void copy3(uint32_t to, uint32_t from)
            {
                if (to != from)
                    for (uint32_t i = 0; i < 12u; i += 4u)
                        this->m32(to + i) = static_cast<uint32_t>(this->m32(from + i));
            }
        };

        // ==== the weapons (cOmWeapon) ====

        // ---- the whip ladies' whips: func_001CB030 (001cb030.c) and func_001CB400 (001cb400.c) -------------------------------------
        // The whip plays what its holder does: the holder sets the step (even: a motion starts) and its argument (+0x2F7: the long
        // version, with a second motion). Motion and speed follow the holder's (+0x600) rate.
        enum class WhipEnd : uint8_t
        {
            Stays, // the motion plays, the step stays
            Rests, // at the motion's end back to step 0
            Loops  // ... to step 2
        };
        struct WhipStart
        {
            uint8_t step;
            uint8_t motion, longMotion, longSecond; // the pack's records (second 0: none)
            uint32_t ra, raLong;                    // raLong 0: no long version
            uint8_t render, longRender;             // InitRenderStruct_2A8608's number, 0: not called
            uint32_t raRender, raLongRender;
            WhipEnd end;
        };
        constexpr WhipStart kWhipA[] = {
            {0u, 0x0Cu, 0u, 0u, 0x1CB0C8u, 0u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {2u, 0x14u, 0x14u, 0x18u, 0x1CB14Cu, 0x1CB118u, 0x64u, 0x65u, 0x1CB3D0u, 0x1CB388u, WhipEnd::Rests},
            {4u, 0x1Cu, 0x1Cu, 0x20u, 0x1CB1C4u, 0x1CB190u, 0x62u, 0x63u, 0x1CB3D0u, 0x1CB388u, WhipEnd::Rests},
            {6u, 0x24u, 0x24u, 0x28u, 0x1CB23Cu, 0x1CB208u, 0x77u, 0x78u, 0x1CB3D0u, 0x1CB388u, WhipEnd::Rests},
            {8u, 0x34u, 0x34u, 0x38u, 0x1CB2ACu, 0x1CB280u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {10u, 0x3Cu, 0u, 0u, 0x1CB2DCu, 0u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {12u, 0x2Cu, 0x2Cu, 0x30u, 0x1CB330u, 0x1CB280u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {14u, 0x40u, 0x40u, 0x44u, 0x1CB3B4u, 0x1CB36Cu, 0x93u, 0x94u, 0x1CB3D0u, 0x1CB388u, WhipEnd::Rests},
        };
        constexpr WhipStart kWhipB[] = {
            {0u, 0x0Cu, 0u, 0u, 0x1CB684u, 0u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {2u, 0x10u, 0u, 0u, 0x1CB684u, 0u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {4u, 0x14u, 0u, 0u, 0x1CB7FCu, 0u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {6u, 0x18u, 0u, 0u, 0x1CB684u, 0u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {8u, 0x44u, 0u, 0u, 0x1CB4E8u, 0u, 0x0Cu, 0u, 0x1CB504u, 0u, WhipEnd::Stays},
            {10u, 0x1Cu, 0x1Cu, 0x20u, 0x1CB564u, 0x1CB684u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {12u, 0x24u, 0x24u, 0x28u, 0x1CB5E8u, 0x1CB5A0u, 0x0Au, 0x0Bu, 0x1CB604u, 0x1CB5BCu, WhipEnd::Rests},
            {14u, 0x34u, 0x30u, 0u, 0x1CB650u, 0x1CB684u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {16u, 0x38u, 0u, 0u, 0x1CB684u, 0u, 0u, 0u, 0u, 0u, WhipEnd::Stays},
            {18u, 0x3Cu, 0u, 0u, 0x1CB6C8u, 0u, 0u, 0u, 0u, 0u, WhipEnd::Loops},
            {20u, 0x40u, 0u, 0u, 0x1CB7FCu, 0u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {22u, 0x2Cu, 0u, 0u, 0x1CB7FCu, 0u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {24u, 0x50u, 0u, 0u, 0x1CB7FCu, 0u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
            {26u, 0x48u, 0x48u, 0x4Cu, 0x1CB7B0u, 0x1CB768u, 0x0Eu, 0x0Fu, 0x1CB7CCu, 0x1CB784u, WhipEnd::Rests},
            {28u, 0x58u, 0u, 0u, 0x1CB7FCu, 0u, 0u, 0u, 0u, 0u, WhipEnd::Rests},
        };
        struct Whip
        {
            const WhipStart *starts; // starts[i].step = 2 i
            uint32_t count, bank;    // bank: InitRenderStruct_2A8608's
            uint32_t raRate, raStep, raStays, raLoops, raRests;
        };
        constexpr Whip kWhips[] = {
            {kWhipA, 8u, 0x58u, 0x1CB04Cu, 0x1CB068u, 0x1CB0DCu, 0u, 0x1CB3E4u},
            {kWhipB, 15u, 0x6Fu, 0x1CB41Cu, 0x1CB438u, 0x1CB698u, 0x1CB6DCu, 0x1CB810u},
        };

        template <class Env, int W>
        void whip(State<Env> &h)
        {
            constexpr const Whip &w = kWhips[W];
            float rate = h.speedRate(w.raRate);
            const uint32_t holder = h.u32(0x600u);
            if (holder != 0u)
                rate = h.memf(holder + 0x5A8u);
            rateCopied(h.env, h.self, rate, holder, true); // [fr] km_fps60_halved_store: the holder's record, or the speed rate's
            h.obj().speedRate() = rate;
            h.call(kSetMotionStep, w.raStep, {h.s()}, {rate});

            const uint32_t step = h.obj().step();
            if (step >= 2u * w.count)
                return;
            const WhipStart &start = w.starts[step / 2u];
            if (step % 2u == 0u)
            {
                if (W == 0 && step == 0u)
                    h.u32(kObjFlags) = h.u32(kObjFlags) | 0x40000u;
                const bool isLong = start.raLong != 0u && h.obj().stepArg() != 0u;
                const uint32_t motion = h.motionAt(isLong ? start.longMotion : start.motion);
                const uint32_t second = isLong && start.longSecond != 0u ? h.motionAt(start.longSecond) : 0u;
                if (W == 0 && step == 12u && isLong)
                    backEdge(h.env); // the original jumps back to step 8's call
                h.startMotion(isLong ? start.raLong : start.ra, motion, second);
                if (start.render != 0u)
                    h.call(kInitRender, isLong ? start.raLongRender : start.raRender,
                           {h.s(), word(w.bank), word(isLong ? start.longRender : start.render), word(0u), word(2u), word(0u)});
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
            }
            switch (start.end)
            {
            case WhipEnd::Stays:
                h.moveMotion(w.raStays);
                break;
            case WhipEnd::Rests:
                if (h.moveMotion(w.raRests))
                    h.obj().step() = uint8_t{0};
                break;
            case WhipEnd::Loops:
                if (h.moveMotion(w.raLoops))
                    h.obj().step() = uint8_t{2};
                break;
            }
        }

        // ---- func_001CB828 (001cb828.c), func_001CB990 (001cb990.c): the pack's first motion --------------------------------------
        template <class Env, uint32_t Base> // Base: the function's address (the two are the same code)
        void playFirstMotion(State<Env> &h)
        {
            h.followSpeedRate(Base + 0x1Cu, Base + 0x2Cu);
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.startMotion(Base + 0x70u, h.motionAt(0xCu));
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
            }
            h.moveMotion(Base + 0x84u);
        }

        // ---- func_001CB8C0 (001cb8c0.c): the first motion once, with an effect, then mode 0's phase 1 -------------------------------
        template <class Env>
        void func_001CB8C0(State<Env> &h)
        {
            h.followSpeedRate(0x1CB8DCu, 0x1CB8ECu);
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.startMotion(0x1CB930u, h.motionAt(0xCu));
                h.call(kSetEffect, 0x1CB950u, {word(0x7Bu), word(0xB8u), h.s(), word(0u), word(kMinusOne), word(kMinusOne)});
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v1
            }
            if (h.moveMotion(0x1CB964u))
                h.setState(0, 1, 0, 0);
        }

        // ---- func_001CED40 (001ced40.c): appears (10 frames), its second part slides for 30, 60 of rest, fades out -----------------
        template <class Env>
        void func_001CED40(State<Env> &h)
        {
            constexpr uint32_t kTimer = 0x674u;
            const float rate = h.speedRate(0x1CED5Cu);
            const uint32_t part = h.part(1u);
            switch (h.obj().step())
            {
            case 0:
                h.u16(0x56Au) = uint16_t{0};
                h.flt32(kAlpha) = 0.0f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0 (here and at the other steps that run on)
                [[fallthrough]];
            case 1:
            {
                const float alpha = fadd(h.flt32(kAlpha), fmul(rate, 0.1f));
                const uint32_t flags = h.u32(kObjFlags) | 0x10u;
                h.u32(kObjFlags) = flags;
                h.flt32(kAlpha) = alpha;
                if (flt(1.0f, alpha))
                {
                    h.flt32(kAlpha) = 1.0f;
                    h.u32(kObjFlags) = flags & ~0x10u;
                    h.nextStep();
                }
                break;
            }
            case 2:
                h.flt32(kTimer) = 30.0f;
                h.nextStepInto();
                [[fallthrough]];
            case 3:
                if (part != 0u)
                {
                    const auto x = h.memf(h.m32(part + 0xD0u)); // its anchor
                    x = fadd(x, fmul(rate, 0.05f));
                    if (!h.timerOut(kTimer, rate))
                        break;
                }
                h.nextStep();
                break;
            case 4:
                h.flt32(kTimer) = 60.0f;
                h.nextStepInto();
                [[fallthrough]];
            case 5:
                if (h.timerOut(kTimer, rate))
                    h.nextStep();
                break;
            case 6:
                h.nextStepInto();
                [[fallthrough]];
            case 7:
                h.fadeOut(rate);
                break;
            default:
                break;
            }
        }

        // ---- func_001CEF28 (001cef28.c): once Gene has come within 2 of it, 150 frames later its second motion, then it fades ---------
        template <class Env>
        void func_001CEF28(State<Env> &h)
        {
            constexpr uint32_t kTimer = 0x674u, kSeen = 0x568u;
            const float rate = h.followSpeedRate(0x1CEF4Cu, 0x1CEF60u);
            switch (h.obj().step())
            {
            case 0:
                h.startMotion(0x1CEFC4u, h.motionAt(0xCu));
                h.u16(kSeen) = uint16_t{0};
                h.flt32(kTimer) = 150.0f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
                [[fallthrough]];
            case 1:
            {
                h.moveMotion(0x1CEFE8u);
                const uint32_t player = h.call(kGetPlayer, 0x1CEFF0u, {});
                const uint32_t playerPos = h.m32(player + 0xF0u), pos = h.obj().pos();
                h.call(kDistSqXZ, 0x1CEFFCu, {word(playerPos), word(pos)});
                if (flt(h.f0(), 4.0f))
                    h.u16(kSeen) = uint16_t{1};
                if (h.u16(kSeen) != 0u && h.timerOut(kTimer, rate))
                    h.nextStep();
                break;
            }
            case 2:
                h.startMotion(0x1CF07Cu, h.motionAt(0x10u));
                h.flt32(kTimer) = 90.0f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
                [[fallthrough]];
            case 3:
                h.moveMotion(0x1CF0A4u);
                h.addMotionMove(0x1CF0B0u, 0x1CF0BCu);
                if (h.timerOut(kTimer, rate))
                    h.fadeOut(rate);
                break;
            default:
                break;
            }
        }

        // ---- cOmWeapon_moveSpinThrow (001ccde0.c): a thrown weapon spins along its velocity until it meets a wall or its life is out --
        template <class Env>
        struct SpinThrow : State<Env>
        {
            using State<Env>::State;
            static constexpr uint32_t kVelocity = 0x640u, kGive = 0x650u, kGiveNode = 0x654u, kGive2 = 0x658u, kLife = 0x660u;
            static constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u, kStep = 0x80u; // the frame's vectors

            // one of the two hit volumes, live along the flight
            void arm(uint32_t give, uint16_t kind, uint32_t power, float radius, uint32_t raActive, uint32_t raRadius, uint32_t raVec)
            {
                const auto volume = [&] { return static_cast<uint32_t>(this->u32(give)); };
                this->m16(volume() + 0x46u) = kind;
                this->m32(volume() + 0x4Cu) = power;
                this->call(kGiveActive, raActive, {word(volume()), word(1u)});
                const uint32_t node = this->u32(kGiveNode);
                this->call(kGiveRadius, raRadius, {word(volume()), word(node)}, {radius});
                this->m32(volume() + 0x40u) = kMinusOne;
                this->m16(volume() + 0x44u) = uint16_t{0};
                this->call(kGiveHitVec, raVec, {word(volume()), word(this->self + kVelocity)});
            }
            void burst(uint32_t ra)
            {
                const uint32_t pos = this->obj().pos();
                this->call(kSetEffectPos, ra, {word(0x69u), word(0xCu), word(0u), word(pos), word(kMinusOne)}, {1.0f});
            }
            bool wallBetween() // the old position and the new; `hit`: where
            {
                this->template local<uint32_t>(0x20u) = 1u;
                for (const uint32_t argument : {0x0u, 0x8u, 0x10u, 0x18u})
                    this->template local<uint32_t>(argument) = 0u;
                return this->call(kChkLine, 0x1CCFA8u,
                                  {word(this->localAddress(kFrom)), word(this->localAddress(kTo)), word(this->localAddress(kHit)), word(0u), word(7u),
                                   word(0x534u), word(0u), word(0u)}) != 0u;
            }
        };
        template <class Env>
        void cOmWeapon_moveSpinThrow(SpinThrow<Env> &h)
        {
            using T = SpinThrow<Env>;
            const float rate = h.speedRate(0x1CCE0Cu);
            h.setLocalVec(T::kTo, 0.0f, 0.0f, 0.0f, 1.0f);
            h.storeVec(h.localAddress(T::kFrom), h.loadVec(h.obj().pos()));
            h.setLocalVec(T::kHit, 0.0f, 0.0f, 0.0f, 1.0f);
            const uint32_t part = h.part(0u);
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u) // faces along its velocity
            {
                h.flt32(0x100u) = 0.0f;
                const float x = h.flt32(T::kVelocity), z = h.flt32(T::kVelocity + 8u);
                h.call(kAtan2, 0x1CCE88u, {}, {x, z});
                h.flt32(0x104u) = h.f0();
                h.flt32(0x108u) = 0.0f;
                h.u8(0x531u) = uint8_t{2};
                h.flt32(T::kLife) = 150.0f;
                h.u16(0x568u) = uint16_t{1};
                h.sound(0x1CCED4u, 2u, 0xA2u);
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v1
            }
            h.spinPart(part, rate);
            h.moveBy(T::kVelocity, rate, T::kStep);
            h.copy3(h.localAddress(T::kTo), h.obj().pos());
            if (h.wallBetween())
            {
                h.copy3(h.obj().pos(), h.localAddress(T::kHit));
                h.sound(0x1CCFF8u, 2u, 0xA0u);
                h.burst(0x1CD018u);
                h.call(kSetBreak, 0x1CD020u, {h.s()});
            }
            if (const uint32_t give = h.u32(T::kGive); give != 0u)
            {
                h.call(kGiveInit, 0x1CD034u, {word(give), word(1u)});
                const uint32_t actor = h.obj().actorId();
                const uint16_t kind = actor == 0x3B9u || actor == 0x3BAu ? uint16_t{0x3E} : uint16_t{0x37};
                const uint32_t power = actor == 0x3B9u ? 0x50u : actor == 0x3BAu ? 0x64u : 0x3Cu;
                h.arm(T::kGive, kind, power, 0.3f, 0x1CD094u, 0x1CD0ACu, 0x1CD0C8u);
            }
            if (const uint32_t give = h.u32(T::kGive2); give != 0u)
            {
                h.call(kGiveInit, 0x1CD0DCu, {word(give), word(0u)});
                h.arm(T::kGive2, uint16_t{0x2F}, 0x64u, 0.5f, 0x1CD100u, 0x1CD114u, 0x1CD130u);
            }
            const uint32_t pos = h.obj().pos();
            h.call(kNotePos, 0x1CD13Cu, {word(kEmManage), word(pos)});
            if (h.timerOut(T::kLife, rate))
            {
                h.call(kSetBreak, 0x1CD160u, {h.s()});
                h.burst(0x1CD180u);
            }
        }

        // ---- func_001C8930 (001c8930.c): a thrown object (cOmThrow) flies spinning for 15 frames, then bursts --------------------------
        template <class Env>
        void func_001C8930(State<Env> &h)
        {
            constexpr uint32_t kVelocity = 0x610u, kLife = 0x620u;
            const float rate = h.speedRate(0x1C8954u);
            const uint32_t part = h.part(0u);
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u) // faces along its velocity
            {
                const auto velocity = [&](uint32_t i) { return static_cast<float>(h.flt32(kVelocity + 4u * i)); };
                const float along = FPU_SQRT_S(fadd(fmul(velocity(0), velocity(0)), fmul(velocity(2), velocity(2))));
                h.call(kAtan2, 0x1C89B8u, {}, {velocity(1), along});
                const float pitch = h.f0();
                h.flt32(0x100u) = FPU_NEG_S(pitch);
                h.call(kAtan2, 0x1C89CCu, {}, {velocity(0), velocity(2)});
                h.flt32(0x104u) = h.f0();
                h.flt32(0x108u) = 0.0f;
                h.flt32(kLife) = 15.0f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
            }
            h.spinPart(part, rate);
            h.moveBy(kVelocity, rate, 0x20u);
            const float drop = fmul(rate, 0.0130000003f);
            if (rate::k() > 1u) // [fr] km_fps60_arc_f2f1_s0: the height of the 30 FPS frame's arc
            {
                const auto y = h.memf(h.obj().pos() + 4u);
                y = y + rate::fallArc(drop, rate);
            }
            const auto up = h.flt32(kVelocity + 4u);
            up = fsub(up, drop);
            if (h.timerOut(kLife, rate))
            {
                h.call(0x1C8DD8u, 0x1C8A8Cu, {h.s()}); // func_001C8DD8(self)
                h.call(kDie, 0x1C8A94u, {h.s()});
            }
        }

        // ---- func_001CA1F8 (001ca1f8.c): the motion plays ----------------------------------------------------------------------------
        template <class Env>
        void func_001CA1F8(State<Env> &h)
        {
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
                h.stepInto(1); // [fr] km_fps60_step_ft_a0_v0
            h.moveMotion(0x1CA228u);
        }

        // ==== the props ====

        // ---- func_001B8338 (001b8338.c): the motion is posed (0), held (1), played to its end (2, 3: +0x601 set there) or done (4, 5) --
        template <class Env>
        void func_001B8338(State<Env> &h)
        {
            constexpr uint32_t kTimer = 0x604u, kPlayed = 0x601u;
            const float rate = h.speedRate(0x1B8354u);
            if (flt(0.0f, h.flt32(kTimer)))
                h.flt32(kTimer) = fsub(h.flt32(kTimer), rate);
            h.takeRate(rate, 0x1B8388u);
            const auto stayAtEnd = [&] { h.u16(kMotionFlags) = static_cast<uint16_t>(h.u16(kMotionFlags) | 8u); };
            switch (h.obj().step())
            {
            case 0:
                h.startMotion(0x1B83D8u, h.motionAt(0xCu));
                h.moveMotion(0x1B83E0u);
                stayAtEnd();
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0: the store is step 4's too, which the step hold is told of
                break;
            case 2:
                h.nextStepInto(); // [fr]
                [[fallthrough]];
            case 3:
                stayAtEnd();
                if (h.moveMotion(0x1B8418u))
                    h.u8(kPlayed) = uint8_t{1};
                break;
            case 4:
                h.nextStepInto(); // [fr]
                break;
            default:
                break;
            }
        }

        // ---- func_001AF098 (001af098.c): an object that hits back (cOmHitStagger): its phase (D_003BDC80), then the damage it took ------
        template <class Env>
        void func_001AF098(State<Env> &h)
        {
            h.followSpeedRate(0x1AF0B8u, 0x1AF0C8u);
            const auto [object, handler] = h.methodOf(0x3BDC80u, h.obj().phase());
            h.callPointer(handler, 0x1AF14Cu, object);
            const uint32_t take = h.u32(0x600u);
            if (h.call(kCheckDamage, 0x1AF158u, {h.s(), word(take)}) == 1u)
            {
                if (static_cast<int16_t>(h.obj().hp()) <= 0)
                {
                    h.u32(0x5B0u) = h.u32(0x5B0u) | 1u; // flags0
                    h.toMode(1);
                }
                else
                {
                    h.call(0x1AEEA8u, 0x1AF19Cu, {h.s(), word(8u)}); // func_001AEEA8(self, 8)
                    h.sound(0x1AF1C8u, 2u, 0x55u);
                    h.sound(0x1AF1ECu, 0u, 0xAu);
                }
            }
            h.call(0x1B0078u, 0x1AF1F4u, {h.s()}); // func_001B0078(self)
            if (h.u8(0xAF0u) == 1u)
                h.call(0x1B7EE0u, 0x1AF214u, {h.s()}, {2.0f}); // func_001B7EE0(self, 2.0)
            h.call(0x1AEF40u, 0x1AF21Cu, {h.s()}); // func_001AEF40(self)
        }

        // cOmOpenClose: +0x9D0 bit 30 = it is opening, +0x9D4 its wait.
        constexpr uint32_t kOpenFlags = 0x9D0u, kOpenWait = 0x9D4u, kOpening = 0x40000000u;

        // ---- func_001AB730 (001ab730.c): opens (0, 1: its body off, at the end a hit), stays open (2), closes (3) -------------------------
        template <class Env>
        void func_001AB730(State<Env> &h)
        {
            constexpr uint32_t kGive = 0x608u, kGiveId = 0x620u;
            h.call(kGetGameLevel, 0x1AB754u, {word(kCoreSave)}); // its result isn't used
            switch (h.obj().step())
            {
            case 0:
                h.u32(kOpenFlags) = h.u32(kOpenFlags) | kOpening;
                h.call(kSolidSetActive, 0x1AB7B4u, {word(kSolids), h.s(), word(0u)});
                h.startMotion(0x1AB7DCu, h.motionAt(0x34u), 0u, 10u);
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
                [[fallthrough]];
            case 1:
                if (h.moveMotion(0x1AB7F0u))
                {
                    h.u32(kOpenFlags) = h.u32(kOpenFlags) & ~kOpening;
                    const uint32_t open = h.motionAt(0x38u);
                    if (const uint32_t give = h.u32(kGive); give != 0u)
                    {
                        h.m32(give + 0x4Cu) = 0x3Cu; // its power
                        const uint32_t volume = h.u32(kGive), id = h.u32(kGiveId);
                        h.call(kGiveFlashById, 0x1AB83Cu, {word(volume), word(id), word(1u), word(0x3Cu)});
                    }
                    h.startMotion(0x1AB85Cu, open, 0u, 10u);
                    h.nextStep();
                }
                h.addMotionMove(0x1AB894u, 0x1AB8A0u);
                break;
            case 2:
                h.moveMotion(0x1AB888u);
                h.addMotionMove(0x1AB894u, 0x1AB8A0u);
                break;
            case 3:
                if (h.moveMotion(0x1AB8B0u))
                {
                    h.u32(kOpenWait) = 0x1Eu;
                    h.call(kSolidSetActive, 0x1AB8D0u, {word(kSolids), h.s(), word(1u)});
                    h.toMode(0);
                }
                break;
            default:
                break;
            }
        }

        // ---- func_001AB8F8 (00102de8.c): while it opens, the motion its argument says (0 .. 2) once; else a wait of 60 ----------------
        template <class Env>
        void func_001AB8F8(State<Env> &h)
        {
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                if ((h.u32(kOpenFlags) & kOpening) == 0u)
                {
                    h.u32(kOpenWait) = 0x3Cu;
                    h.toMode(0);
                    return;
                }
                h.startMotion(0x1AB9C0u, h.motionAt(0x18u + 0xCu * h.obj().stepArg()), 0u, 10u);
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
            }
            if (h.moveMotion(0x1AB9D4u))
                h.toMode(0);
            h.addMotionMove(0x1ABA00u, 0x1ABA0Cu);
        }

        // ---- func_001B0980 (001b0980.c): knocked away: the hit's push (+0x5C0) x 0.08 as its velocity, straight up for a hard hit ------
        template <class Env>
        void func_001B0980(State<Env> &h)
        {
            constexpr uint32_t kVelocity = 0x610u, kPush = 0x5C0u, kHitFlags = 0x5B4u, kGive = 0x600u;
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.copy3(h.self + kVelocity, h.self + kPush);
                const __m128 push = h.loadVec(h.self + kVelocity), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                h.storeVec(h.self + kVelocity, PS2_VBLEND(push, PS2_VMUL(push, _mm_set1_ps(0.08f)), xyz));
                if ((h.u32(kHitFlags) & 4u) != 0u)
                {
                    h.call(kVecLength, 0x1B0A18u, {word(h.self + kVelocity)});
                    const float length = FPU_SQRT_S(h.f0());
                    const auto axis = [&](uint32_t i) { return h.flt32(kVelocity + 4u * i); };
                    const float x = fmul(axis(0), 0.1f), z = fmul(axis(2), 0.1f);
                    axis(0) = x;
                    axis(1) = fmul(length, 0.1f);
                    axis(2) = z;
                    h.u8(0x624u) = uint8_t{1};
                    if (const uint32_t give = h.u32(kGive); give != 0u)
                        h.call(kGiveActive, 0x1B0A80u, {word(give), word(0u)});
                }
                h.u16(0x622u) = uint16_t{0};
                h.u8(0x625u) = uint8_t{1};
                h.sound(0x1B0AB4u, 2u, 0x30u);
                h.stepInto(1); // [fr] km_fps60_step_ft_s1_s0
            }
            h.obj().stepArg() = uint8_t{0};
            h.obj().phase() = uint8_t{0};
            h.obj().step() = uint8_t{0};
        }

        // ---- func_0017EF98 (0017ef98.c): tips over (cOmTipOver): 7 frames' wait, falls faster and faster to lie flat, 15 frames' rest ----
        template <class Env>
        void func_0017EF98(State<Env> &h)
        {
            constexpr uint32_t kFallen = 0x600u, kTimer = 0x604u, kSpeed = 0x608u, kPitch = 0x100u;
            constexpr float kFlat = -1.5707964f;
            const float rate = h.speedRate(0x17EFBCu);
            switch (h.obj().phase())
            {
            case 0:
                if (h.u8(kFallen) == 1u)
                    return;
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s0_s1
                h.flt32(kTimer) = 7.0f;
                h.obj().step() = uint8_t{0};
                h.obj().stepArg() = uint8_t{0};
                [[fallthrough]];
            case 1:
            {
                const float left = fsub(h.flt32(kTimer), rate);
                h.flt32(kTimer) = left;
                if (flt(left, 0.0f))
                {
                    h.flt32(kTimer) = 25.0f;
                    h.flt32(kSpeed) = 0.01f;
                    h.toPhase(2);
                }
                break;
            }
            case 2:
            {
                const float speed = h.flt32(kSpeed); // degrees a frame
                const float pitch = fsub(h.flt32(kPitch), fmul(fmul(speed, rate), 0.0174532924f));
                h.flt32(kPitch) = pitch;
                h.flt32(kSpeed) = fadd(speed, fmul(fmul(speed, 0.16f), rate));
                if (h.timerOut(kTimer, rate))
                {
                    h.sound(0x17F0E8u, 2u, 0xE6u);
                    h.flt32(kTimer) = 1000.0f;
                }
                if (fle(h.flt32(kPitch), kFlat))
                {
                    h.call(kSetEffect, 0x17F138u, {word(1u), word(1u), word(0u), word(0u), word(kMinusOne), word(kMinusOne)});
                    h.sound(0x17F160u, 2u, 0xE7u);
                    h.flt32(kPitch) = kFlat;
                    h.u8(kFallen) = uint8_t{1};
                    h.flt32(kTimer) = 15.0f;
                    h.toPhase(3);
                }
                break;
            }
            case 3:
                if (h.timerOut(kTimer, rate))
                    h.toMode(0);
                break;
            default:
                break;
            }
        }

        // ---- func_0017FDA0 (0017fda0.c), func_0017FF68, func_00180140 (00174890.c): three parts turn together to one of three poses -------
        // (+0xA24: the pose it is in, +0xA28: turning). The three functions differ in the pose they turn to; asked for the one it is in,
        // the second and third go back to mode 0.
        struct TurnPose
        {
            uint32_t pose, angles; // angles: a vector a part
            bool backToRest;       // already there: mode 0
            uint32_t raTurn, raSound, raMove;
        };
        constexpr TurnPose kTurnPoses[] = {
            {1u, 0x567FF0u, false, 0x17FE84u, 0x17FEE0u, 0x17FF14u},
            {2u, 0x568020u, true, 0x18005Cu, 0x1800B8u, 0x1800ECu},
            {0u, 0x567FC0u, true, 0x18022Cu, 0x180288u, 0x1802BCu},
        };
        template <class Env, int T>
        void turnParts(State<Env> &h)
        {
            constexpr const TurnPose &t = kTurnPoses[T];
            constexpr uint32_t kMoves = 0x600u, kMoveSize = 0x160u, kPose = 0xA24u, kTurning = 0xA28u, kBy = 0x10u;
            const uint32_t phase = h.obj().phase();
            if (phase > 1u)
                return;
            if (phase == 0u)
            {
                if (h.u32(kPose) == t.pose)
                {
                    if (t.backToRest)
                        h.toMode(0);
                    return;
                }
                for (uint32_t i = 0; i < 3u; ++i)
                {
                    if (const uint32_t part = h.part(i); part != 0u)
                    {
                        // by = angles[i].xyz - the part's
                        const __m128 angles = h.loadVec(t.angles + 16u * i), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
                        h.storeVec(h.localAddress(kBy), PS2_VBLEND(angles, PS2_VSUB(angles, h.loadVec(part + 0x100u)), xyz));
                        h.call(kSubTurnTo, t.raTurn,
                               {word(h.self + kMoves + kMoveSize * i), h.s(), word(i), word(0x3Cu), word(h.localAddress(kBy)), word(0u)}, {0.1f, 0.1f});
                    }
                    if (i < 2u)
                        backEdge(h.env);
                }
                h.sound(t.raSound, 2u, 0xDFu, h.part(1u));
                h.obj().step() = uint8_t{0};
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s1_v1
                h.u8(kTurning) = uint8_t{1};
                h.obj().stepArg() = uint8_t{0};
            }
            bool turning = false;
            for (uint32_t i = 0; i < 3u; ++i)
            {
                turning |= h.call(kSubMove, t.raMove, {word(h.self + kMoves + kMoveSize * i)}) != 0u;
                if (i < 2u)
                    backEdge(h.env);
            }
            if (turning)
                return;
            h.u32(kPose) = t.pose;
            h.u8(kTurning) = uint8_t{0};
            h.toMode(0);
        }

        // ---- func_001AD5C8 (001ad5c8.c): a triggered gimmick (cOmGimmickMove) moves once: down its height, or to a place ------------------
        template <class Env>
        void func_001AD5C8(State<Env> &h)
        {
            constexpr uint32_t kSlide = 0x600u, kTriggered = 0x60Du, kMoving = 0x60Eu, kMove = 0x630u, kDistance = 0x790u, kFlags2 = 0x5B8u;
            const Arg move = word(h.self + kMove);
            const uint32_t phase = h.obj().phase();
            if (phase > 1u)
                return;
            if (phase == 0u)
            {
                if (h.u8(kTriggered) == 0u)
                {
                    h.toMode(0);
                    return;
                }
                h.u8(kMoving) = uint8_t{1};
                const float distance = h.flt32(kDistance);
                if (h.u32(kSlide) == 0u)
                    h.call(kSubMoveDown, 0x1AD650u, {move, h.s(), word(kMinusOne), word(kOrigin)}, {-0.02f, FPU_NEG_S(distance), 0.2f});
                else
                {
                    h.setLocalVec(0u, 0.0f, distance, 0.0f, 1.0f);
                    h.call(kSubMoveTo, 0x1AD6A4u, {move, h.s(), word(kMinusOne), word(0x3Cu), word(h.localAddress(0u))}, {0.2f, 0.0f});
                    h.call(kSubVibrate, 0x1AD6C4u, {move, word(0u), word(5u)}, {0.0f, 1.0f, 2.0f});
                }
                h.u32(kFlags2) = h.u32(kFlags2) | 0x100u;
                for (const uint32_t i : {1u, 2u})
                    if (const uint32_t part = h.part(i); part != 0u)
                        h.memf(part + 0x104u) = 0.0f;
                h.obj().step() = uint8_t{0};
                h.obj().stepArg() = uint8_t{0};
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s1_v0
                h.sound(0x1AD7A8u, 2u, 0x82u);
            }
            if (h.call(kSubMove, 0x1AD7B0u, {move}) != 0u)
                return;
            h.u8(kTriggered) = uint8_t{0};
            h.u8(kMoving) = uint8_t{0};
            h.sound(0x1AD7E8u, 2u, 0x83u);
            h.toMode(0);
        }

        // ---- WaitObj_stepCountdown (0017e058.c): cOmb3's wait: the start time (+0x62C) counted down at the game's rate, then mode 1 ------
        template <class Env>
        void WaitObj_stepCountdown(State<Env> &h)
        {
            constexpr uint32_t kStart = 0x62Cu, kLeft = 0x630u;
            const uint32_t phase = h.obj().phase();
            if (phase > 1u)
                return;
            if (phase == 0u)
            {
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s0_v0
                h.u32(kLeft) = static_cast<uint32_t>(h.u32(kStart));
            }
            if (fle(h.flt32(kLeft), 0.0f))
            {
                h.obj().phase() = uint8_t{0};
                h.obj().mode() = uint8_t{1};
                return;
            }
            const float rate = h.speedRate(0x1B4438u);
            h.flt32(kLeft) = fsub(h.flt32(kLeft), fmul(rate, h.memf(kGlobalRate)));
        }

        // ---- cOmb2, a sliding door or gate: cOmb2_updateSlide (001bd780.c) opens once, cOmb2_stepMove (00129430.c) whenever it is asked --------
        // +0x770 the way to go, +0x778 which way (0: straight there in 30 frames for the first, a drop for the second), +0x774 done / asked,
        // +0x775 moving.
        constexpr uint32_t kGateMove = 0x610u, kGateWay = 0x770u, kGateDone = 0x774u, kGateMoving = 0x775u, kGateDrop = 0x778u;
        template <class Env>
        void gateTo(State<Env> &h, uint32_t ra) // straight to (0, the way, 0) in 30 frames
        {
            h.setLocalVec(0u, 0.0f, h.flt32(kGateWay), 0.0f, 1.0f);
            h.call(kSubMoveTo, ra, {word(h.self + kGateMove), h.s(), word(kMinusOne), word(0x1Eu), word(h.localAddress(0u))}, {0.2f, 0.2f});
        }
        template <class Env>
        void gateDrop(State<Env> &h, uint32_t ra, uint32_t from, float bounce)
        {
            const float way = h.flt32(kGateWay);
            h.call(kSubMoveDown, ra, {word(h.self + kGateMove), h.s(), word(kMinusOne), word(from)}, {-0.02f, FPU_NEG_S(way), bounce});
        }
        template <class Env>
        void gateMoves(State<Env> &h)
        {
            h.obj().step() = uint8_t{0};
            h.phaseInto(1); // [fr] km_fps60_phase_ft_s0_v1 / _v0
            h.u8(kGateMoving) = uint8_t{1};
            h.obj().stepArg() = uint8_t{0};
        }
        template <class Env>
        void cOmb2_updateSlide(State<Env> &h)
        {
            const uint32_t phase = h.obj().phase();
            if (phase > 1u)
                return;
            if (phase == 0u)
            {
                if (h.u8(kGateDone) == 1u)
                    return;
                if (h.u32(kGateDrop) == 0u)
                    gateTo(h, 0x1BD808u);
                else
                {
                    h.setLocalVec(0u, 0.0f, 0.0f, 0.0f, 1.0f);
                    gateDrop(h, 0x1BD850u, h.localAddress(0u), 0.0f);
                }
                h.call(kSeCallPlain, 0x1BD874u, {word(kSoundManager), word(2u), word(0xBAu), word(kMinusOne), word(kMinusOne), word(0u), word(0u)});
                gateMoves(h);
            }
            if (h.call(kSubMove, 0x1BD890u, {word(h.self + kGateMove)}) != 0u)
                return;
            h.u8(kGateDone) = uint8_t{1};
            h.u8(kGateMoving) = uint8_t{0};
            h.toMode(0);
        }
        template <class Env>
        void cOmb2_stepMove(State<Env> &h)
        {
            const uint32_t phase = h.obj().phase();
            if (phase > 1u)
                return;
            if (phase == 0u)
            {
                if (h.u8(kGateDone) == 0u) // not asked
                {
                    h.toMode(0);
                    return;
                }
                if (h.u32(kGateDrop) == 0u)
                    gateDrop(h, 0x1BD948u, kOrigin, 0.2f);
                else
                    gateTo(h, 0x1BD990u);
                gateMoves(h);
            }
            if (h.call(kSubMove, 0x1BD9ACu, {word(h.self + kGateMove)}) != 0u)
                return;
            h.u8(kGateDone) = uint8_t{0};
            h.u8(kGateMoving) = uint8_t{0};
            h.toMode(0);
        }

        template <class Env, const Function &F, class H>
        bool onObject(Env &env, R5900Context *ctx, void (*body)(H &))
        {
            H h(env, ctx, F.frame);
            if (!h.enter(F.object, F.frame))
                return false;
            body(h);
            return h.leave();
        }
        template <class Env, const Function &F, auto Body>
        bool entry(Env &env, R5900Context *ctx)
        {
            return onObject<Env, F>(env, ctx, Body);
        }

        constexpr bool kChecked = false; // shadowed until K's OK (Dec 18)
        template <const Function &F, auto Real, auto Shadow>
        void add()
        {
            kamite::native::registerFunction(handlerNative(F.name, F.address, F.size, "prop_states", kChecked, &guest::onFiber<&entry<RealEnv, F, Real>>,
                                                           &entry<ShadowEnv, F, Shadow>));
        }

        constexpr Function kWhipAFn{"func_001CB030", 0x1CB030u, 0x3D0u, 0x20u, 0x604u}, kWhipBFn{"func_001CB400", 0x1CB400u, 0x428u, 0x20u, 0x604u},
            kPlayA{"func_001CB828", 0x1CB828u, 0x98u, 0x20u, 0x5ACu}, kPlayB{"func_001CB990", 0x1CB990u, 0x98u, 0x20u, 0x5ACu},
            kOnce{"func_001CB8C0", 0x1CB8C0u, 0xD0u, 0x20u, 0x5ACu}, kAppear{"func_001CED40", 0x1CED40u, 0x1E8u, 0x30u, 0x678u},
            kNearGene{"func_001CEF28", 0x1CEF28u, 0x218u, 0x30u, 0x678u}, kSpinThrow{"cOmWeapon_moveSpinThrow", 0x1CCDE0u, 0x3C0u, 0xF0u, 0x664u},
            kThrowFly{"func_001C8930", 0x1C8930u, 0x180u, 0x70u, 0x624u}, kPlay{"func_001CA1F8", 0x1CA1F8u, 0x40u, 0x10u, 0x2F8u},
            kPosed{"func_001B8338", 0x1B8338u, 0x110u, 0x20u, 0x608u}, kHitsBack{"func_001AF098", 0x1AF098u, 0x198u, 0x30u, 0xAF1u},
            kOpens{"func_001AB730", 0x1AB730u, 0x1C8u, 0x40u, 0x9D8u}, kOpenMotion{"func_001AB8F8", 0x1AB8F8u, 0x128u, 0x50u, 0x9D8u},
            kKnocked{"func_001B0980", 0x1B0980u, 0x160u, 0x30u, 0x626u}, kTipOver{"func_0017EF98", 0x17EF98u, 0x230u, 0x40u, 0x60Cu},
            kTurn1{"func_0017FDA0", 0x17FDA0u, 0x1C8u, 0xA0u, 0xA29u}, kTurn2{"func_0017FF68", 0x17FF68u, 0x1D8u, 0xA0u, 0xA29u},
            kTurn3{"func_00180140", 0x180140u, 0x1D0u, 0xA0u, 0xA29u}, kGimmick{"func_001AD5C8", 0x1AD5C8u, 0x250u, 0x50u, 0x794u},
            kWait{"WaitObj_stepCountdown", 0x1B43C8u, 0x98u, 0x20u, 0x634u}, kGateOnce{"cOmb2_updateSlide", 0x1BD780u, 0x148u, 0x30u, 0x77Cu},
            kGateAsked{"cOmb2_stepMove", 0x1BD8C8u, 0x118u, 0x30u, 0x77Cu};
    }

    // Family "prop_states" (KAMITE_NATIVE_OFF=prop_states: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/prop_states.txt).
    void registerPropStateNatives()
    {
        add<kWhipAFn, &whip<RealEnv, 0>, &whip<ShadowEnv, 0>>();
        add<kWhipBFn, &whip<RealEnv, 1>, &whip<ShadowEnv, 1>>();
        add<kPlayA, &playFirstMotion<RealEnv, 0x1CB828u>, &playFirstMotion<ShadowEnv, 0x1CB828u>>();
        add<kPlayB, &playFirstMotion<RealEnv, 0x1CB990u>, &playFirstMotion<ShadowEnv, 0x1CB990u>>();
        add<kOnce, &func_001CB8C0<RealEnv>, &func_001CB8C0<ShadowEnv>>();
        add<kAppear, &func_001CED40<RealEnv>, &func_001CED40<ShadowEnv>>();
        add<kNearGene, &func_001CEF28<RealEnv>, &func_001CEF28<ShadowEnv>>();
        add<kSpinThrow, &cOmWeapon_moveSpinThrow<RealEnv>, &cOmWeapon_moveSpinThrow<ShadowEnv>>();
        add<kThrowFly, &func_001C8930<RealEnv>, &func_001C8930<ShadowEnv>>();
        add<kPlay, &func_001CA1F8<RealEnv>, &func_001CA1F8<ShadowEnv>>();
        add<kPosed, &func_001B8338<RealEnv>, &func_001B8338<ShadowEnv>>();
        add<kHitsBack, &func_001AF098<RealEnv>, &func_001AF098<ShadowEnv>>();
        add<kOpens, &func_001AB730<RealEnv>, &func_001AB730<ShadowEnv>>();
        add<kOpenMotion, &func_001AB8F8<RealEnv>, &func_001AB8F8<ShadowEnv>>();
        add<kKnocked, &func_001B0980<RealEnv>, &func_001B0980<ShadowEnv>>();
        add<kTipOver, &func_0017EF98<RealEnv>, &func_0017EF98<ShadowEnv>>();
        add<kTurn1, &turnParts<RealEnv, 0>, &turnParts<ShadowEnv, 0>>();
        add<kTurn2, &turnParts<RealEnv, 1>, &turnParts<ShadowEnv, 1>>();
        add<kTurn3, &turnParts<RealEnv, 2>, &turnParts<ShadowEnv, 2>>();
        add<kGimmick, &func_001AD5C8<RealEnv>, &func_001AD5C8<ShadowEnv>>();
        add<kWait, &WaitObj_stepCountdown<RealEnv>, &WaitObj_stepCountdown<ShadowEnv>>();
        add<kGateOnce, &cOmb2_updateSlide<RealEnv>, &cOmb2_updateSlide<ShadowEnv>>();
        add<kGateAsked, &cOmb2_stepMove<RealEnv>, &cOmb2_stepMove<ShadowEnv>>();
    }
}
