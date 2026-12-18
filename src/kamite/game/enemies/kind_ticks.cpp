// The enemy kinds' updates and their mode dispatchers, native (Native 60 FPS, family "kind_ticks"), from the decomp's C
// (src/cod/00278390.c, 0027bb78.c, 0027e0b0.c, 0027f1b0.c, 00281968.c; the dispatchers 00102728.c, 001a7940.c, 00172490.c ...).
//
// The kinds built beside cEm00 (cEm30, cEm32, cEm63, cEm66, cEm6b, cEm6c, cEma2, cEma5) each have one update: the distance to Gene, the
// mode's handler from the kind's table, then the model, its IK and where it stood (posA). cEm30's (cls_a.cpp), cEma2's and cEma5's
// (cEm00_kinds.cpp KindUpdate) were native before; the other five are below. A mode's handler is mostly a dispatcher of its
// own: it takes the phase (+0x2F5), 0 when it is past the table's end, and calls the phase's handler: kPhaseTicks, a row each.
//
// The rate rules [fr]: the enemies' step hold at the mode's call (hold_native.h), the halved-rate record of the +0x5A8 store, and the
// reset phase told as one that runs on (phaseInto); at 30 FPS they do nothing.

#include "kamite/game/enemies/hold_native.h"
#include "kamite/game/objects/prop.h"
#include "kamite/game/view/cEm00.h"

#include <iterator>
#include <utility>

namespace kamite::game::enemies
{
    namespace
    {
        using kamite::native::ShadowEnv;

        // The callees (the decomp's names).
        constexpr uint32_t kGetplayer = 0x2DB6B0u;       // Getplayer()
        constexpr uint32_t kDistSqXZ = 0x1F7EB0u;        // capVu0MagnitudeSqXZ(a, b)
        constexpr uint32_t kGetSpeedRate = 0x292F50u;    // cEmManage_GetSpeedRate(&D_005864F0)
        constexpr uint32_t kSetMotionStep = 0x158288u;   // SetMotionStep(self, rate)
        constexpr uint32_t kSetSeqEffect = 0x14FB48u;    // cObjBase_SetSeqEffect(self)
        constexpr uint32_t kCalcParts = 0x149EB8u;       // cModel_calcParts(self)
        constexpr uint32_t kIk = 0x152A20u;              // IK_InverseKinematics(self->ik, self)
        constexpr uint32_t kCalcWorldParts = 0x14A038u;  // cModel_calcWorldParts(self)
        constexpr uint32_t kSetActive = 0x1351D8u;       // cCollisionSolidManage_SetActive(&D_00462FC0, self, on)
        constexpr uint32_t kScrollTexture = 0x14E4D0u;   // cModel_ScrollTexture(self, by)
        constexpr uint32_t kAdjustTheta = 0x1F7D48u;     // Adjust_theta(angle)
        constexpr uint32_t kTurnDest = 0x2DA038u;        // Turn_dest(from, yaw, to, most)
        constexpr uint32_t kTurnDestDir = 0x2DA1F8u;     // Turn_dest_dir(yaw, to, most)
        constexpr uint32_t kSin = 0x1F7EF0u;             // capVu0Sin(angle)
        constexpr uint32_t kPostA = 0x2A87E8u;           // func_002A87E8(self, 0)
        constexpr uint32_t kIsEntryActive = 0x1C2490u;   // IsEntryActive_1C2490(entry)
        constexpr uint32_t kReleaseEntry = 0x1C2370u;    // SetField_630_1C2370(entry)

        constexpr uint32_t kEmManage = 0x5864F0u, kSolids = 0x462FC0u;
        constexpr uint32_t kGameFlags = 0x747A78u; // D_00747A78: bit 0x40000000 freezes the game
        constexpr uint32_t kFlags1560 = 0x1560u;   // cEm00.unk1560
        constexpr uint32_t kStepTime = 0x15B4u;    // cEm00.stepVar: cEm63's timer, cEm6c's wobble angle
        constexpr uint32_t kSize = view::cEm00Layout::size;

        // ---- the dispatchers: a mode's phases ----
        struct PhaseRow
        {
            const char *name;
            uint32_t address, size, frame;
            uint32_t phases, count; // the mode's table and its length
            uint32_t raHandler;
            uint32_t raPostA;       // 0: no func_002A87E8 after it
            uint32_t entry;         // not 0: a field with an effect entry, let go first; its calls' return addresses
            uint32_t raIsActive, raRelease;
        };
        constexpr PhaseRow kPhaseTicks[] = {
            {"func_002777A8", 0x2777A8u, 0xB0u, 0x10u, 0x3BFAD8u, 5u, 0x277848u, 0u, 0u, 0u, 0u},                               // cEm30 mode 0
            {"func_002785E0", 0x2785E0u, 0xB0u, 0x10u, 0x3BFB18u, 6u, 0x278680u, 0u, 0u, 0u, 0u},                               // cEm32 mode 0
            {"cEm00_tickPhaseDispatchB", 0x279678u, 0xD8u, 0x20u, 0x447D28u, 2u, 0x279744u, 0u, 0u, 0u, 0u},                    // cEm32 mode 2
            {"func_0027BEF8", 0x27BEF8u, 0xB0u, 0x10u, 0x3BFE18u, 0xBu, 0x27BF98u, 0u, 0u, 0u, 0u},                               // cEm63 mode 0
            {"cEm00_tickPhaseDispatch2", 0x27D000u, 0xD8u, 0x20u, 0x448170u, 2u, 0x27D0CCu, 0u, 0u, 0u, 0u},                    // cEm63 mode 2
            {"func_0027E348", 0x27E348u, 0xB0u, 0x10u, 0x3BFE88u, 2u, 0x27E3E8u, 0u, 0u, 0u, 0u},                               // cEm66 mode 0
            {"cEm00_tickPhaseTable", 0x27E4E8u, 0xD8u, 0x20u, 0x4482B8u, 2u, 0x27E5B4u, 0u, 0u, 0u, 0u},                        // cEm66 mode 2
            {"func_0027F4C0", 0x27F4C0u, 0xB0u, 0x10u, 0x3BFEB0u, 0x12u, 0x27F560u, 0u, 0u, 0u, 0u},                               // cEm6b mode 0
            {"cEm00_tickPhaseDispatchC", 0x280A10u, 0xD8u, 0x20u, 0x448578u, 2u, 0x280ADCu, 0u, 0u, 0u, 0u},                    // cEm6b mode 2
            {"func_00281C60", 0x281C60u, 0xB0u, 0x10u, 0x3BFF58u, 0xFu, 0x281D00u, 0u, 0u, 0u, 0u},                               // cEm6c mode 0
            {"cOmBase_runPhaseHandler", 0x282D70u, 0xD8u, 0x20u, 0x448768u, 2u, 0x282E3Cu, 0u, 0u, 0u, 0u},                     // cEm6c mode 2
            {"ActionTable_tickDispatch", 0x285EB8u, 0xC0u, 0x20u, 0x3C03F8u, 0xDu, 0x285F5Cu, 0x285F68u, 0u, 0u, 0u},           // cEma2 mode 0
            {"cOmBase_tickPhaseTable288570", 0x288570u, 0xF0u, 0x30u, 0x448C68u, 2u, 0x288640u, 0x28864Cu, 0u, 0u, 0u},         // cEma2 mode 1
            {"func_00288930", 0x288930u, 0x128u, 0x50u, 0x448C78u, 3u, 0x288A44u, 0u, 0x15C4u, 0x288990u, 0x2889A8u},           // cEma2 mode 2
            {"UpdateActionTable", 0x28A4A0u, 0xC0u, 0x20u, 0x3C0480u, 1u, 0x28A540u, 0x28A54Cu, 0u, 0u, 0u},                    // cEma5 mode 0
            {"cEm00_tickPhaseDispatch1", 0x28A6B8u, 0xC8u, 0x20u, 0x448DF8u, 1u, 0x28A770u, 0u, 0u, 0u, 0u},                    // cEma5 mode 1
            {"UpdateStateTableWithPendingEntry", 0x28A8D0u, 0x118u, 0x40u, 0x448E00u, 2u, 0x28A9D4u, 0u, 0x15B0u, 0x28A920u, 0x28A938u}, // cEma5 mode 2
        };

        template <class Env, int I> // PLANTS FROM HERE
        bool phaseTick(Env &env, R5900Context *ctx)
        {
            constexpr const PhaseRow &c = kPhaseTicks[I];
            objects::Prop<Env> h(env, ctx, c.frame);
            if (!h.enter(kSize, c.frame))
                return false;
            if (c.entry != 0u)
            {
                const auto entry = h.template field<uint32_t>(c.entry);
                if (entry != 0u)
                {
                    if (h.call(kIsEntryActive, c.raIsActive, {word(entry)}) == 0u)
                        h.call(kReleaseEntry, c.raRelease, {word(entry)});
                    entry = 0u;
                }
            }
            if (h.obj().phase() >= c.count)
                h.phaseInto(uint8_t{0}); // [fr] km_fps60_phase_ft_*: the phase runs at once
            const auto phase = h.methodOf(c.phases, h.obj().phase());
            h.callPointer(phase.handler, c.raHandler, phase.object);
            if (c.raPostA != 0u)
                h.call(kPostA, c.raPostA, {h.s(), word(0u)});
            return h.leave();
        }

        // ---- the updates ----
        template <class Env>
        struct KindTick : objects::Prop<Env>
        {
            using P = objects::Prop<Env>;
            using P::P;

            view::Field<Env, uint32_t> u32(uint32_t offset) const { return this->template field<uint32_t>(offset); }
            view::Field<Env, float> f32(uint32_t offset) const { return this->template field<float>(offset); }
            void on(uint32_t target, uint32_t ra) { this->call(target, ra, {this->s()}); } // target(self)
            float callF(uint32_t target, uint32_t ra, std::initializer_list<Arg> args, std::initializer_list<float> floats)
            {
                this->call(target, ra, args, floats);
                return this->f0();
            }

            // speedRate (+0x5A8) = the enemies' rate, and the motion's step from it
            void ownRate(uint32_t raRate, uint32_t raStep)
            {
                const float rate = callF(kGetSpeedRate, raRate, {word(kEmManage)}, {});
                rateStored(this->env, this->self, rate, true); // [fr] km_fps60_halved_store
                this->obj().speedRate() = rate;
                this->call(kSetMotionStep, raStep, {this->s()}, {rate});
            }
            // playerDist (+0x618): squared, on the ground
            void measure(uint32_t raPlayer, uint32_t raDist)
            {
                const uint32_t gene = this->call(kGetplayer, raPlayer, {});
                const uint32_t his = this->template mem<uint32_t>(gene + 0xF0u);
                f32(0x618u) = callF(kDistSqXZ, raDist, {word(his), word(this->obj().pos())}, {});
            }
            // The mode's handler from the kind's table. [fr] the enemies' step hold (km_fps60_kind_hold_*, km_fps60_hold_handler_end)
            void runKindMode(uint32_t table, uint32_t ra)
            {
                auto [object, handler] = this->methodOf(table, this->obj().mode());
                stepHold(this->env, this->ctx, this->self, this->at, handler, true);
                this->callPointer(handler, ra, object);
                handlerReturned(this->env);
            }
            void solidsOff(uint32_t ra) { this->call(kSetActive, ra, {word(kSolids), this->s(), word(0u)}); }
            // posA (+0x490) = *pos
            void keepPos()
            {
                const uint32_t to = this->self + 0x490u, from = this->obj().pos();
                if (to == from)
                    return;
                for (uint32_t i = 0; i < 12u; i += 4u)
                    this->template mem<uint32_t>(to + i) = static_cast<uint32_t>(this->template mem<uint32_t>(from + i));
            }
            // cEm6b / cEm6c: the texture scrolls by (1 + sin(wobble) / 2) x 2 x the rate; the wobble turns 10 degrees a frame
            void wobble(uint32_t offset, uint32_t raSin, uint32_t raAdjust, uint32_t raScroll)
            {
                const float sine = callF(kSin, raSin, {}, {f32(offset)});
                const float rate = this->obj().speedRate();
                float scroll = fadd(fmul(sine, 0.5f), 1.0f);
                scroll = fmul(fadd(scroll, scroll), rate);
                const float angle = fadd(f32(offset), fmul(fmul(rate, 10.0f), 0.017453292f));
                f32(offset) = angle;
                const float turned = callF(kAdjustTheta, raAdjust, {}, {angle});
                f32(offset) = turned;
                this->call(kScrollTexture, raScroll, {this->s()}, {scroll});
            }
        };

        // cEm32: shows one of two parts (+0x156C, +0x1570) by the sequence's bit 15
        template <class Env>
        struct TwoPartsTick : KindTick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u;
            using KindTick<Env>::KindTick;
            void hide(uint32_t offset, bool hidden)
            {
                const uint32_t part = this->u32(offset);
                if (part == 0u)
                    return;
                const auto flags = this->template mem<uint32_t>(part + 0x380u);
                flags = hidden ? flags | 1u : flags & ~1u;
            }
            void run()
            {
                this->measure(0x2783C0u, 0x2783CCu);
                this->on(0x278570u, 0x2783D8u); // func_00278570(self)
                this->u32(kFlags1560) = this->u32(kFlags1560) & ~2u;
                this->runKindMode(0x3BFB00u, 0x278470u);
                const bool second = (this->template field<uint16_t>(0x3ACu) & 0x8000u) != 0u; // seqFlags
                hide(0x156Cu, !second);
                hide(0x1570u, second);
                this->on(kSetSeqEffect, 0x2784F8u);
                this->on(0x279B20u, 0x278500u); // func_00279B20(self)
                this->on(kCalcParts, 0x278508u);
                this->call(kIk, 0x278514u, {word(this->self + 0x448u), this->s()});
                this->on(kCalcWorldParts, 0x27851Cu);
                this->solidsOff(0x278530u);
                this->keepPos();
            }
        };

        // cEm63: follows another enemy (+0x1580) at that one's rate; its first part turns toward Gene while flag 2 of +0x1560 is up
        template <class Env>
        struct FollowerTick : KindTick<Env>
        {
            static constexpr uint32_t kFrame = 0x60u;
            using KindTick<Env>::KindTick;
            void run()
            {
                constexpr uint32_t kPartYaw = 0x15D4u;
                const uint32_t parent = this->u32(0x1580u);
                const auto speedRate = this->obj().speedRate();
                const float rate = parent != 0u ? static_cast<float>(this->template mem<float>(parent + 0x5A8u))
                                                : this->callF(kGetSpeedRate, 0x27BBC4u, {word(kEmManage)}, {});
                rateCopied(this->env, this->self, rate, parent, true); // [fr] km_fps60_halved_store: the parent's record, or a per-update rate
                speedRate = rate;
                this->call(kSetMotionStep, 0x27BBD4u, {this->s()}, {rate});
                this->measure(0x27BBDCu, 0x27BBE8u);
                this->on(0x27BDD8u, 0x27BBF4u); // func_0027BDD8(self)
                this->u32(kFlags1560) = this->u32(kFlags1560) & 0xFFFFFFFCu;
                const auto time = this->f32(kStepTime);
                if (flt(0.0f, time))
                    time = fsub(time, speedRate);
                this->runKindMode(0x3BFE00u, 0x27BCA8u);
                this->on(kSetSeqEffect, 0x27BCB0u);
                const uint32_t first = this->part(0u);
                if (first != 0u && parent != 0u)
                {
                    float to = 0.0f;
                    if ((this->u32(kFlags1560) & 2u) != 0u)
                    {
                        const uint32_t from = this->template mem<uint32_t>(parent + 0xF0u);
                        const uint32_t gene = this->call(kGetplayer, 0x27BCF4u, {});
                        to = this->callF(kTurnDest, 0x27BD10u, {word(from), word(this->template mem<uint32_t>(gene + 0xF0u))},
                                         {this->template mem<float>(parent + 0x104u), bitsToFloat(0x40490FDBu)}); // pi
                    }
                    const auto yaw = this->f32(kPartYaw);
                    const float turn = this->callF(kTurnDestDir, 0x27BD38u, {}, {yaw, to, fmul(speedRate, bitsToFloat(0x3D490FDBu))}); // pi / 64 a frame
                    const float sum = fadd(yaw, turn);
                    yaw = sum;
                    const float turned = this->callF(kAdjustTheta, 0x27BD4Cu, {}, {sum});
                    yaw = turned;
                    this->template mem<float>(first + 0x104u) = turned;
                }
                this->on(0x27D300u, 0x27BD5Cu); // func_0027D300(self)
                this->on(kCalcParts, 0x27BD64u);
                this->call(kIk, 0x27BD70u, {word(this->self + 0x448u), this->s()});
                this->on(kCalcWorldParts, 0x27BD78u);
                this->on(0x27D400u, 0x27BD80u); // cEm00_swingTipPart(self)
                this->solidsOff(0x27BD94u);
                this->keepPos();
            }
        };

        // cEm66: its texture scrolls by the rate
        template <class Env>
        struct ScrollKindTick : KindTick<Env>
        {
            static constexpr uint32_t kFrame = 0x30u;
            using KindTick<Env>::KindTick;
            void run()
            {
                this->ownRate(0x27E0E4u, 0x27E0F4u);
                this->measure(0x27E0FCu, 0x27E108u);
                this->on(0x27E228u, 0x27E114u); // func_0027E228(self)
                this->call(kScrollTexture, 0x27E120u, {this->s()}, {this->obj().speedRate()});
                this->runKindMode(0x3BFE70u, 0x27E1A4u);
                this->on(kSetSeqEffect, 0x27E1ACu);
                this->on(0x27E950u, 0x27E1B4u); // func_0027E950(self)
                this->on(kCalcParts, 0x27E1BCu);
                this->call(kIk, 0x27E1C8u, {word(this->self + 0x448u), this->s()});
                this->on(kCalcWorldParts, 0x27E1D0u);
                this->on(0x27EDF0u, 0x27E1D8u); // func_0027EDF0(self)
                this->solidsOff(0x27E1ECu);
                this->keepPos();
            }
        };

        // cEm6b: a wobbling texture, its angle at +0x15B0
        template <class Env>
        struct WobbleKindTick : KindTick<Env>
        {
            static constexpr uint32_t kFrame = 0x40u;
            using KindTick<Env>::KindTick;
            void run()
            {
                this->ownRate(0x27F1E8u, 0x27F1F8u);
                this->measure(0x27F200u, 0x27F20Cu);
                this->on(0x27F3A0u, 0x27F218u); // func_0027F3A0(self)
                this->u32(kFlags1560) = this->u32(kFlags1560) & 0xFFFFFFFCu;
                this->runKindMode(0x3BFE98u, 0x27F2B0u);
                this->on(kSetSeqEffect, 0x27F2B8u);
                this->on(0x280DB8u, 0x27F2C0u); // func_00280DB8(self)
                this->on(kCalcParts, 0x27F2C8u);
                this->call(kIk, 0x27F2D4u, {word(this->self + 0x448u), this->s()});
                this->on(kCalcWorldParts, 0x27F2DCu);
                this->solidsOff(0x27F2F0u);
                this->wobble(0x15B0u, 0x27F2F8u, 0x27F34Cu, 0x27F35Cu);
                this->keepPos();
            }
        };

        // cEm6c: the same, its angle at +0x15B4
        template <class Env>
        struct WobbleKind2Tick : KindTick<Env>
        {
            static constexpr uint32_t kFrame = 0x40u;
            using KindTick<Env>::KindTick;
            void run()
            {
                this->ownRate(0x2819A0u, 0x2819B0u);
                this->measure(0x2819B8u, 0x2819C4u);
                this->on(0x281B40u, 0x2819D0u); // func_00281B40(self)
                this->runKindMode(0x3BFF40u, 0x281A54u);
                this->on(kSetSeqEffect, 0x281A5Cu);
                this->on(0x283070u, 0x281A64u); // func_00283070(self)
                this->on(kCalcParts, 0x281A6Cu);
                this->call(kIk, 0x281A78u, {word(this->self + 0x448u), this->s()});
                this->on(kCalcWorldParts, 0x281A80u);
                this->solidsOff(0x281A94u);
                this->wobble(kStepTime, 0x281A9Cu, 0x281AF0u, 0x281B00u);
                this->keepPos();
            }
        };

        template <class Env, template <class> class T>
        bool kindTick(Env &env, R5900Context *ctx)
        {
            T<Env> h(env, ctx, T<Env>::kFrame);
            if (!h.enter(kSize, T<Env>::kFrame))
                return false;
            if ((h.template mem<uint32_t>(kGameFlags) & 0x40000000u) == 0u)
                h.run();
            return h.leave();
        }

        constexpr bool kChecked = false; // shadowed until K's OK (Dec 18)
        void add(const char *name, uint32_t address, uint32_t size, bool (*real)(RealEnv &, R5900Context *), bool (*shadow)(ShadowEnv &, R5900Context *))
        {
            kamite::native::registerFunction(handlerNative(name, address, size, "kind_ticks", kChecked, real, shadow));
        }
        template <template <class> class T>
        void addKind(const char *name, uint32_t address, uint32_t size)
        {
            add(name, address, size, &guest::onFiber<&kindTick<RealEnv, T>>, &kindTick<ShadowEnv, T>);
        }
        template <int... I>
        void addPhases(std::integer_sequence<int, I...>)
        {
            (add(kPhaseTicks[I].name, kPhaseTicks[I].address, kPhaseTicks[I].size, &guest::onFiber<&phaseTick<RealEnv, I>>, &phaseTick<ShadowEnv, I>), ...);
        }
    }

    // Family "kind_ticks" (KAMITE_NATIVE_OFF=kind_ticks: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/kind_ticks.txt).
    void registerKindTickNatives()
    {
        addPhases(std::make_integer_sequence<int, static_cast<int>(std::size(kPhaseTicks))>{});
        addKind<TwoPartsTick>("func_00278390", 0x278390u, 0x1E0u);
        addKind<FollowerTick>("func_0027BB78", 0x27BB78u, 0x260u);
        addKind<ScrollKindTick>("EmPhase_updateNearPlayer", 0x27E0B0u, 0x178u);
        addKind<WobbleKindTick>("func_0027F1B0", 0x27F1B0u, 0x1F0u);
        addKind<WobbleKind2Tick>("func_00281968", 0x281968u, 0x1D8u);
    }
}
