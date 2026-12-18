#pragma once
// What the natives that call through the game's method tables share (om_ticks.cpp, object_ticks.cpp, enemies/kind_ticks.cpp): the
// handler base with those calls, and an object's update through its mode table, with the objects' step hold (F1) at the handler's call.

#include "kamite/game/handler.h"

namespace kamite::game::objects
{
    constexpr uint32_t kIsActive = 0x1B76B0u; // ClearField5B4IfFlagUnset_1B76B0(self): 0 = the object doesn't run

    template <class Env>
    struct Prop : Handler<Env>
    {
        using H = Handler<Env>;
        using H::obj, H::self, H::env, H::ctx;
        Prop(Env &e, R5900Context *c, uint32_t frameSize) : H(e, c, frameSize) {}

        // jalr target(object) / (object, argument)
        uint32_t callPointer(uint32_t target, uint32_t ra, uint32_t object)
        {
            ee::setS32(ctx, ee::a0, object);
            env.callGuest(ctx, target, kamite::native::Ra{ra}, true, 1, 0);
            return ee::u32(ctx, ee::v0);
        }
        void callPointer(uint32_t target, uint32_t ra, uint32_t object, uint32_t argument)
        {
            ee::setS32(ctx, ee::a0, object);
            ee::setS32(ctx, ee::a1, argument);
            env.callGuest(ctx, target, kamite::native::Ra{ra}, true, 2, 0);
        }
        // A virtual method's entry (cVtEnt): a short added to `this`, the function at + 4.
        uint32_t adjusted(uint32_t entry) const { return self + static_cast<uint32_t>(static_cast<int32_t>(this->template mem<int16_t>(entry))); }
        uint32_t method(uint32_t entry) const { return this->template mem<uint32_t>(entry + 4u); }

        // Entry `i` of a class's table (its modes, or a mode's phases), 8 bytes each: a pointer to a member function, {short delta,
        // short index, then the function (index < 0) or a short: where the object keeps the method table that `index` counts in,
        // from 1}. The game's own are all functions.
        struct Method
        {
            uint32_t object, handler;
        };
        Method methodOf(uint32_t table, uint32_t i) const
        {
            const uint32_t entry = table + 8u * i;
            const int32_t index = this->template mem<int16_t>(entry + 2u);
            if (index < 0)
                return {adjusted(entry), method(entry)};
            const uint32_t tableAt = self + static_cast<uint32_t>(static_cast<int32_t>(this->template mem<int16_t>(entry + 4u)));
            const uint32_t slot = this->template mem<uint32_t>(tableAt) + 8u * static_cast<uint32_t>(index) - 8u;
            return {adjusted(entry) + static_cast<uint32_t>(static_cast<int32_t>(this->template mem<int16_t>(slot))), method(slot)};
        }

        // An object's mode (+0x2F4) through its class's table, with the objects' step hold. `ra`: the call's return address.
        void runMode(uint32_t table, uint32_t ra)
        {
            auto [object, handler] = methodOf(table, obj().mode());
            const bool stepHold = rate::k() > 1u; // [fr] F1: the objects' step hold at the handler's call (kamite/game/step_hold.h)
            if (stepHold)
            {
                const rate::hold::ObjectDispatch d{self, this->template field<uint32_t>(rate::hold::kState), frameCounter(env)};
                const bool held = rate::hold::decideObject(d);
                const bool tail = held && rate::hold::tailHandler(handler);
                if constexpr (H::kReal)
                    rate::hold::beginObject(d, held, tail);
                if (held && !tail)
                    handler = rate::hold::kNoOp;
                if constexpr (H::kReal)
                    rate::hold::upkeep(d.counter);
            }
            callPointer(handler, ra, object);
            if constexpr (H::kReal)
                if (stepHold)
                    rate::hold::objectHandlerEnd(env.ram);
        }
    };
}
