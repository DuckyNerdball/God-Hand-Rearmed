#pragma once

// Guest calls from natives (Native 60 FPS batch 2: claude/native-60-map.md "Batch 2 design", K's grill rounds 1-2).
//
// A native that still calls recompiled guest code (NativeFunction::kGuestCalls) runs on a fiber of its own. It charges
// what the original charges, where the original charges it: 8 cycles before each guest call, 32 at each back-edge. When
// a checkpoint comes due, or a callee yields part-way or waits (a thread switch, SleepThread, a semaphore), the fiber
// parks: the guest thread's context is left as the callee needs it and the native's guest caller unwinds as for any
// yield. The callee's ra is the original's own return address (Dec 30): every hook that tells callers apart reads what
// the original leaves. While a native is parked in a call, that address's slot holds the trampoline: when the callee
// returns there (the same thread, the same sp), the fiber goes on. A parked back-edge waits at the trampoline's own
// address (kTrampoline, in the padding between .text's end 0x3BBF20 and .data 0x3BBF80). There are as many fibers as
// natives wait at once (Jan 1; 24 before, and a 25th native left its call to the recompiled original). The finished
// native returns to its own caller's ra through the scheduler, as the original does after a yield.
//
// Scaffolding for the hybrid (K, round 2): a native runs on a fiber only while its call list holds guest code; once
// its callees are native it is a plain C++ call, and this layer goes when no PS2 code (or PS2 thread wait) is left.
// A parked native's state is host-side: save states wait until none is parked (g_ps2xSaveStateBlocker).

#include "kamite/native/native_function.h"

#include <cstdio>

namespace kamite::game::guest
{
    using Body = bool (*)(kamite::native::RealEnv &env, R5900Context *ctx);

    // A kGuestCalls native's real entry: runs `body` on a fiber (env.fiber / env.ctx set for it). true = it ran: it
    // finished (ctx->pc = its return address) or it is parked (ctx->pc is then the callee or kTrampoline and the
    // thread comes back to it later); false = it declined at its entry (it changed nothing: the original runs). A
    // callee's throw (EeDispatcherTransfer from a blocking syscall) parks the fiber and is rethrown here, on the
    // resumer's stack.
    bool run(Body body, kamite::native::RealEnv &env, R5900Context *ctx);

    // NativeFunction::runReal for a kGuestCalls native.
    template <Body B>
    bool onFiber(kamite::native::RealEnv &env, R5900Context *ctx)
    {
        return run(B, env, ctx);
    }

    // Where the recompiled code itself goes through the dispatcher (a switch the recompiler didn't resolve): a native on a fiber does the same,
    // so that what is above it unwinds at the same cycle.
    void throughDispatcher(kamite::native::RealEnv &env);
    // ... and where a call of itself returns: the dispatcher's step alone, no jump to it.
    void backThroughDispatcher(kamite::native::RealEnv &env);

    // RealEnv::lazy: how many back-edges can pass now without anything coming due; what was only counted is charged.
    uint64_t quietRounds(PS2Runtime &runtime);
    void settle(kamite::native::RealEnv &env);

    // Natives parked right now.
    int parked();
#if !defined(KAMITE_RELEASE)
    // For how many EE cycles a save state wanted in, and which natives were parked for how many of them: one on a thread's way to its wait
    // for the next frame keeps every save state out; one that only gave way to an interrupt has next to none (KAMITE_PARK_PROBE, test_mode.cpp).
    void parkReport(std::FILE *out);
#endif

    // The caller a hook should see in `ra`: ra itself (a native's callee had a trampoline there until Dec 30).
    inline uint32_t siteOf(uint32_t ra) { return ra; }

    // Tools only (shadow_test): forget every parked native (a park inside a recompiled callee, which the sandbox can't
    // resume). Never in the game: the thread would come back to a trampoline with nothing behind it.
    void abandonParked();

    // Where a native that gave way at a back-edge goes on.
    constexpr uint32_t kTrampoline = 0x3BBF20u;
}
