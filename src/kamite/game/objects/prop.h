#pragma once
// What the map objects' natives share (om_ticks.cpp, object_ticks.cpp): the handler base with calls through the game's method
// entries, and an object's update through its mode table, with the objects' step hold (F1) at the handler's call.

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

        // The object's mode (+0x2F4) through its class's table, 8 bytes a mode: a pointer to a member function, {short delta,
        // short index, then the function (index < 0) or a short: where the object keeps the method table that `index` counts
        // in, from 1}. The game's own are all functions. `ra`: the call's return address.
        void runMode(uint32_t table, uint32_t ra)
        {
            const uint32_t entry = table + 8u * obj().mode();
            const int32_t index = this->template mem<int16_t>(entry + 2u);
            uint32_t object = adjusted(entry), handler = method(entry);
            if (index >= 0)
            {
                const uint32_t tableAt = self + static_cast<uint32_t>(static_cast<int32_t>(this->template mem<int16_t>(entry + 4u)));
                const uint32_t slot = this->template mem<uint32_t>(tableAt) + 8u * static_cast<uint32_t>(index) - 8u;
                object += static_cast<uint32_t>(static_cast<int32_t>(this->template mem<int16_t>(slot)));
                handler = method(slot);
            }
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
