// SetMotionStep (0x158288) as a native (item 2, Dec 14; claude/f1-map.md "Item 2"), from the decomp's matched C
// (LucasPicoli/god-hand-decomp 21cec1d src/cod/00147c40.c):
//     if (*(u16 *)(a0 + 0x434) & 0x4) f12 = -f12;
//     *(float *)(a0 + 0x444) = f12;
// with its 60 FPS rule (game/motion_step.h; the reference: frame_patches.cpp motionStepRate in recomp/fps60_reference.toml).

#include "kamite/game/motion_step.h"

#include "kamite/game/guest_call.h"
#include "kamite/game/handler.h"

namespace kamite::game
{
    namespace
    {
        using kamite::native::NativeFunction;
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr uint32_t kAddress = 0x158288u, kSize = 0x18u;
        constexpr uint32_t kFlags = 0x434u, kStep = 0x444u; // the motion's flags (bit 2: played backwards), its step

        template <class Env>
        bool setMotionStep(Env &env, R5900Context *ctx)
        {
            Handler<Env> h(env, ctx, 0u);
            if (!recordAt(h.self, kStep + 4u, h.at))
                return false;
            float step = ctx->f[12];
            if (rate::k() > 1u)
            {
                // The rule's words outside the object's own (the list, an owner's, a holder's): declined when one isn't
                // plain RAM, before anything is written.
                bool plain = true;
                const auto read = [&h, &plain](uint32_t address) {
                    uint32_t offset = 0;
                    if (!kamite::native::plainRam(address, 4u, offset))
                    {
                        plain = false;
                        return 0u;
                    }
                    return static_cast<uint32_t>(h.template mem<uint32_t>(address));
                };
                const uint32_t site = guest::siteOf(ee::u32(ctx, ee::ra)) - 8u;
                const bool timesK = motion_step::timesK(read, h.self, site);
                if (!plain)
                    return false;
                if (timesK)
                    step *= rate::updates();
                // SetMotion's share, kept in the update that set the motion (halved_rate.h motionShared)
                if (rate::halved::motionSharedIn(h.self, frameCounter(env)))
                    step *= static_cast<float>(subStep(env) + 1u);
            }
            const uint32_t flags = h.template field<uint16_t>(kFlags) & 0x4u; // lhu v0; andi v0,v0,0x4
            if (flags != 0u)
                step = -step; // bnel's neg.s
            h.template field<float>(kStep) = step;
            ee::setS32(ctx, ee::v0, static_cast<int32_t>(flags));
            ctx->f[12] = step;
            return returnToCaller(ctx);
        }
    }

    // Family "motion_step" (KAMITE_NATIVE_MOTION_STEP=0 / KAMITE_NATIVE_OFF=motion_step: the recompiled function with its hooks).
    void registerMotionStepNatives()
    {
        NativeFunction fn{"SetMotionStep", kAddress, "motion_step", true, &setMotionStep<RealEnv>, &setMotionStep<ShadowEnv>, nullptr};
        fn.flags = NativeFunction::kRenderPath;
        fn.returns = 0u;
        fn.size = kSize;
        kamite::native::registerFunction(fn);
    }
}
