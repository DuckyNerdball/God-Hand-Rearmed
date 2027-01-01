// The action button prompts, native (Native 60 FPS, family "action_buttons"), from the decomp's C (its src/cod file is named at each
// function; tools/native/sources.csv): the requests for one (cActionButton_set ...), its time, and the prompt on screen (cCockActButton).
//
// The rate rules [fr], none at 30 FPS: the step hold notes the requests (step_hold.h: a held update makes its handler's again), the time
// and the stick's swing step once a 30 FPS frame, the bounces take a share of their step an update.

#include "kamite/game/handler.h"
#include "kamite/game_options.h"

namespace kamite::game::events
{
    namespace
    {
        using kamite::native::NativeFunction;
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // ---- the requests: an entry (cActionButtonEnt) taken from the manager and filled -----------------------------------------------
        constexpr uint32_t kFreeEntry = 0x1F7798u; // func_001F7798(manager): an unused entry, or 0
        constexpr uint32_t kSortIn = 0x1F7800u;    // Obj0000_Swap_Field_4_In_Scaled_A1_Entry_1F7800(manager, priority, entry)
        constexpr uint32_t kFlags = 0x0u, kPriority = 0x18u, kLife = 0x1Cu, kKind = 0x24u, kMatrix = 0x28u; // the entry's
        constexpr uint32_t kCommandNum = 0x34u, kCommands = 0x38u, kIds = 0x3Cu, kArguments = 0x40u;        // ... its command list
        constexpr uint32_t kUsed = 1u;

        template <class Env> // PLANTS FROM HERE
        struct Request : Handler<Env>
        {
            using H = Handler<Env>;
            using H::H, H::ctx, H::env;
            view::Field<Env, uint32_t> m32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            uint32_t argument(int n) const { return ee::u32(ctx, ee::a0 + n); }
            void note(uint32_t function) const // [fr] km_fps60_hold_action_request, _request2
            {
                if constexpr (H::kReal)
                    if (rate::k() > 1u)
                    {
                        uint32_t arguments[7];
                        for (int i = 0; i < 7; ++i)
                            arguments[i] = argument(i);
                        rate::hold::requestMade(env.ram, function, arguments);
                    }
            }
        };

        // cActionButton_set (001b6f38.c): (manager, priority, life, unk20, unk10, unk14, kind)
        template <class Env>
        void cActionButton_set(Request<Env> &h)
        {
            h.note(0x1F7858u);
            uint32_t a[7];
            for (int i = 0; i < 7; ++i)
                a[i] = h.argument(i);
            const uint32_t entry = h.call(kFreeEntry, 0x1F789Cu, {h.s()});
            if (entry == 0u)
                return;
            h.m32(entry + kFlags) = h.m32(entry + kFlags) | kUsed;
            h.m32(entry + kPriority) = a[1];
            h.m32(entry + kLife) = a[2];
            h.m32(entry + 0x20u) = a[3];
            h.m32(entry + 0x10u) = a[4];
            h.m32(entry + 0x14u) = a[5];
            h.m32(entry + kKind) = a[6];
            h.call(kSortIn, 0x1F78D8u, {h.s(), word(a[1]), word(entry)});
        }

        // cActionButton_setCommandList (001f7900.c): (manager, priority, matrix, list, number): the entry, or 0. The commands, ids and
        // arguments go to three tables every entry shares.
        template <class Env>
        void cActionButton_setCommandList(Request<Env> &h)
        {
            constexpr uint32_t kCommandTable = 0x5685B0u, kIdTable = 0x568650u, kArgumentTable = 0x5686A0u, kListEntry = 0xCu;
            const uint32_t priority = h.argument(1), matrix = h.argument(2), list = h.argument(3), number = h.argument(4);
            if constexpr (Request<Env>::kReal)
                if (kamite::wheelCommands(h.env.ram, priority, list, number))
                {
                    ee::setS32(h.ctx, ee::v0, 0u);
                    return;
                }
            h.note(0x1F7900u);
            const uint32_t entry = h.call(kFreeEntry, 0x1F7938u, {h.s()});
            if (entry != 0u)
            {
                h.m32(entry + kFlags) = h.m32(entry + kFlags) | kUsed;
                h.m32(entry + kPriority) = priority;
                h.m32(entry + kLife) = 0x32u;
                h.m32(entry + kKind) = 3u;
                h.m32(entry + kMatrix) = matrix;
                h.m32(entry + 0x10u) = 0u;
                h.m32(entry + 0x14u) = 0u;
                h.template mem<uint16_t>(entry + 0x30u) = uint16_t{0};
                h.template mem<uint8_t>(entry + 0x35u) = uint8_t{0};
                h.template mem<uint8_t>(entry + kCommandNum) = static_cast<uint8_t>(number);
                h.m32(entry + kCommands) = kCommandTable;
                h.m32(entry + kIds) = kIdTable;
                h.m32(entry + kArguments) = kArgumentTable;
                for (uint32_t i = 0; i < number; ++i)
                {
                    const uint32_t from = list + kListEntry * i;
                    h.m32(kCommandTable + 4u * i) = static_cast<uint32_t>(h.m32(from));
                    h.template mem<uint16_t>(kIdTable + 2u * i) = static_cast<uint16_t>(h.template mem<uint16_t>(from + 4u));
                    h.template mem<uint8_t>(kArgumentTable + i) = static_cast<uint8_t>(h.template mem<uint8_t>(from + 8u));
                    if (i + 1u < number)
                        backEdge(h.env);
                }
                h.call(kSortIn, 0x1F7A08u, {h.s(), word(priority), word(entry)});
            }
            ee::setS32(h.ctx, ee::v0, entry);
        }

        // ---- TimedButton_tick (00129ba0.c): the time left to press it, in 30 FPS frames ------------------------------------------------------
        template <class Env>
        void TimedButton_tick(Request<Env> &h)
        {
            constexpr uint32_t kTimer = 0x32u, kState = 0x36u, kCounting = 1u;
            if (h.template field<uint8_t>(kState) != kCounting)
                return;
            const auto timer = h.template field<uint16_t>(kTimer);
            if (static_cast<int16_t>(static_cast<uint16_t>(timer)) <= 0)
                h.call(0x1F7228u, 0x1F6F84u, {h.s()}); // cActionButtonEnt_reset
            else
                h.countDown(timer); // [fr] km_fps60_button_timer
        }

        // ---- func_0013BD40 (0013bd40.c): the prompt on screen (cCockActButton): its step (+0x95) says which group of elements shows ----------------
        template <class Env>
        struct Prompt : Request<Env>
        {
            using R = Request<Env>;
            using R::R, R::m32;
            static constexpr uint32_t kActive = 0x94u, kStep = 0x95u, kX = 0xA0u, kY = 0xA4u, kElements = 0xB0u, kMessage = 0xE4u;
            static constexpr uint32_t kElementFlags = 0x2Cu, kHidden = 0x8000000u, kChild = 8u; // an element's (cIDBaseEnt)
            static constexpr uint32_t kPosX = 0x38u, kPosY = 0x3Cu, kAngle = 0x48u, kSource = 0x1Cu, kElementMessage = 0x90u;
            static constexpr uint32_t kSourceX = 0x8u, kSourceY = 0xCu;
            static constexpr uint32_t kSwingUp = 0x3BD6E0u; // D_003BD6E0: the stick swings up

            uint32_t element(uint32_t i) const { return this->template field<uint32_t>(kElements + 4u * i); }
            view::Field<Env, float> value(uint32_t i, uint32_t offset) const { return this->template mem<float>(element(i) + offset); }
            float source(uint32_t i, uint32_t offset) const { return this->template mem<float>(m32(element(i) + kSource) + offset); }
            void flag(uint32_t i, uint32_t bits, bool on) const
            {
                const auto flags = m32(element(i) + kElementFlags);
                flags = on ? flags | bits : flags & ~bits;
            }
            void hide(uint32_t i) const { flag(i, kHidden, true); }
            void show(uint32_t i) const { flag(i, kHidden, false); }
            void showMessage() const // elements 7 and 8, when there is one
            {
                const uint32_t message = this->template field<uint32_t>(kMessage);
                for (const uint32_t i : {7u, 8u})
                {
                    flag(i, kHidden, message == 0xFFFFFFFFu);
                    if (message != 0xFFFFFFFFu)
                        this->template mem<uint16_t>(element(i) + kElementMessage) = static_cast<uint16_t>(message);
                }
            }
            // The stick leans 30 degrees and 5 units one way, then the other, a 30 FPS frame each.
            void swing() const
            {
                constexpr uint32_t kStick = 10u;
                const float lean = bitsToFloat(0x3F060A96u), most = bitsToFloat(0x3F060A90u); // the game's two numbers
                const auto up = this->template mem<uint8_t>(kSwingUp);
                const auto angle = value(kStick, kAngle), x = value(kStick, kPosX);
                const bool rising = up == 1u;
                angle = rising ? fadd(angle, lean) : fsub(angle, lean);
                x = rising ? fadd(x, 5.0f) : fsub(x, 5.0f);
                if (rising ? flt(most, angle) : flt(angle, -most))
                {
                    angle = rising ? most : -most;
                    x = rising ? 5.0f : -5.0f;
                    up = rising ? uint8_t{0} : uint8_t{1};
                }
            }
            void run()
            {
                if ((this->template field<uint8_t>(kActive) & 1u) == 0u)
                    return;
                for (uint32_t i = 1u; i < 5u; ++i)
                {
                    hide(i);
                    if (i < 4u)
                        backEdge(this->env);
                }
                for (const uint32_t i : {11u, 10u, 6u, 5u, 12u})
                    hide(i);
                flag(9u, kChild, true);
                value(0u, kPosX) = static_cast<float>(this->template field<float>(kX));
                value(0u, kPosY) = static_cast<float>(this->template field<float>(kY));
                showMessage();
                const uint32_t step = this->template field<uint8_t>(kStep);
                // Elements 11 and 12 move away from the source's place, 4 and 6 a frame, and jump back once past 10 (the third frame: 12) and
                // 20 (the fourth: 24). [fr] a share of the step an update; the limit half an update's step before that frame's place.
                const float k = rate::updates();
                switch (step)
                {
                case 0: case 1: case 2: case 3: // one of elements 1 .. 4, with 5 and 6
                    show(6u);
                    show(5u);
                    show(step + 1u);
                    break;
                case 4: // the stick, left and right
                    flag(9u, kChild, false);
                    show(10u);
                    if (!this->held()) // [fr] km_fps60_wiggle_begin / _end
                        swing();
                    showMessage();
                    break;
                case 5: // element 11, down
                {
                    show(11u);
                    const auto y = value(11u, kPosY);
                    y = fadd(y, rate::perFrame(0x40800000u, 0x40000000u, rate::Per::Div)); // 4
                    if (flt(fadd(source(11u, kSourceY), k <= 2.0f ? 10.0f : 12.0f - 2.0f / k), y))
                        y = source(11u, kSourceY);
                    break;
                }
                case 6: // element 12, left
                {
                    show(12u);
                    const auto x = value(12u, kPosX);
                    x = fsub(x, rate::perFrame(0x40C00000u, 0x40400000u, rate::Per::Div)); // 6
                    if (flt(x, fsub(source(12u, kSourceX), k == 1.0f ? 20.0f : 24.0f - 3.0f / k)))
                        x = source(12u, kSourceX);
                    break;
                }
                default:
                    break;
                }
                this->call(0x2AAA40u, 0x13C15Cu, {this->s()}); // cIDBase_move
            }
        };
        template <class Env>
        void func_0013BD40(Prompt<Env> &h) { h.run(); }

        struct Function
        {
            const char *name;
            uint32_t address, size, frame, object; // frame: its stack frame; object: the bytes of a0's record it uses
            uint32_t returns = 0u;
        };
        template <class Env, const Function &F, class H>
        bool onRecord(Env &env, R5900Context *ctx, void (*body)(H &))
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
            return onRecord<Env, F>(env, ctx, Body);
        }

        constexpr bool kChecked = true;
        template <const Function &F, auto Real, auto Shadow>
        void add()
        {
            auto fn = handlerNative(F.name, F.address, F.size, "action_buttons", kChecked, &guest::onFiber<&entry<RealEnv, F, Real>>, &entry<ShadowEnv, F, Shadow>);
            fn.returns = F.returns;
            kamite::native::registerFunction(fn);
        }

        constexpr Function kSet{"cActionButton_set", 0x1F7858u, 0xA8u, 0x80u, 0x4u},
            kSetList{"cActionButton_setCommandList", 0x1F7900u, 0x130u, 0x70u, 0x4u, NativeFunction::kReturnsV0},
            kTime{"TimedButton_tick", 0x1F6F58u, 0x48u, 0x10u, 0x37u}, kPrompt{"func_0013BD40", 0x13BD40u, 0x428u, 0x10u, 0xE8u};
    }

    // Family "action_buttons" (KAMITE_NATIVE_OFF=action_buttons: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/action_buttons.txt).
    void registerActionButtonNatives()
    {
        add<kSet, &cActionButton_set<RealEnv>, &cActionButton_set<ShadowEnv>>();
        add<kSetList, &cActionButton_setCommandList<RealEnv>, &cActionButton_setCommandList<ShadowEnv>>();
        add<kTime, &TimedButton_tick<RealEnv>, &TimedButton_tick<ShadowEnv>>();
        add<kPrompt, &func_0013BD40<RealEnv>, &func_0013BD40<ShadowEnv>>();
    }
}
