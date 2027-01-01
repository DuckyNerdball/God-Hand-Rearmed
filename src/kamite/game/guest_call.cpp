// Guest calls from natives on fibers: guest_call.h says what and why.

#include "kamite/game/guest_call.h"
#include "kamite/native/ee_ctx.h"

#include "runtime/ee_scheduler.h"

#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <exception>
#include <iterator>
#include <map>
#include <memory>
#include <unordered_map>
#include <utility>
#include <vector>
#include <xmmintrin.h>

// minicoro (thirdparty/minicoro, Unlicense / MIT-0). Windows: its fibers mode (C++ exceptions such as
// EeDispatcherTransfer unwind on a Windows fiber as on any thread; K's round 2: the asm mode only once checked there).
// Elsewhere its asm switch with stacks from a virtual-memory reservation. 16 MB: what GHR.exe's own stack is
// (/STACK:16777216, src/CMakeLists.txt): the callees' C++ frames run on it.
#if defined(_WIN32) && !defined(NOMINMAX)
#define NOMINMAX
#endif
#define MINICORO_IMPL
#define MCO_NO_MULTITHREAD
#if defined(_WIN32)
#define MCO_USE_FIBERS
#else
#define MCO_USE_VMEM_ALLOCATOR
#endif
#define MCO_DEFAULT_STACK_SIZE (16u * 1024u * 1024u)
#include "minicoro.h"

extern const char *(*g_ps2xSaveStateBlocker)(); // runtime ps2_save_state.cpp: save states wait while it says why
extern std::atomic<uint64_t> g_ps2xEeDeferBudget; // runtime EeScheduler.cpp: checkpoints below it only add up...
extern uint64_t g_ps2xEeDeferred;                 // ... here

namespace kamite::game::guest
{
    namespace
    {
        using kamite::native::RealEnv;
        namespace ee = kamite::native::ee;

        enum class State : uint8_t
        {
            Idle,    // free
            Running, // on its fiber now
            Parked,  // waiting for its thread to come back (cameBack)
            Done,    // the body returned (the resumer reads the result and frees it)
        };

        constexpr int kChain = 64;
        struct Worker
        {
            mco_coro *co = nullptr;
            State state = State::Idle;
            uint32_t site = 0; // parked in a callee: the original's return address for that call (0: at a back-edge)
            uint32_t sp = 0;   // ... and the stack pointer there: the return that is ours
            Body body = nullptr;
            RealEnv env{nullptr, nullptr};
            R5900Context *ctx = nullptr;
            int threadId = 0;
            bool result = false;
            bool parkedOnce = false;
            uint32_t parks = 0;          // how often it parked
            uint64_t parkedAt = 0;       // ... the last time: the EE's cycle
            unsigned int mxcsr = 0;      // the resumer's (the game thread's: chop + DAZ / FTZ), set on the fiber
            uint32_t chain[kChain] = {}; // the natives on this fiber, the outermost first (parkReport)
            int depth = 0;
            std::exception_ptr error;   // a throw on the fiber, rethrown on the resumer's stack
        };

        std::vector<std::unique_ptr<Worker>> g_workers; // as many as were ever needed at once
        std::vector<Worker *> g_idle;                   // the free ones
        std::vector<Worker *> g_parked;                 // the waiting ones, the last parked last
        struct Site
        {
            PS2Runtime::RecompiledFunction under = nullptr; // what its slot holds without us: the original's code after the call
            int parked = 0;                                 // how many natives wait for a return there
        };
        std::unordered_map<uint32_t, Site> g_sites;
        PS2Runtime *g_runtime = nullptr;
        bool g_begun = false;
        Worker *g_current = nullptr; // the worker whose fiber runs now (EE thread only)
#if !defined(KAMITE_RELEASE)
        // KAMITE_GUEST_PARK=1 (dev, K's round 2 Q3: the forced-park replay, its own run): every guest call of a
        // fiber native parks before it is made, so the trampoline path runs on every call. Its timing differs from a
        // normal run (a dispatch per park): never in a batch with other work.
        bool g_forcePark = false;
#endif

#if !defined(KAMITE_RELEASE)
        std::map<uint32_t, uint64_t> g_blocking; // parkReport: natives parked while a save state wanted in, for how many cycles
        uint64_t g_lookedAt = 0, g_looked = 0;   // ... the last look, and for how long one wanted in
#endif
        const char *stateBlocker()
        {
#if !defined(KAMITE_RELEASE)
            constexpr uint64_t kFrame = 5'000'000u; // about: a longer gap between two looks is another save state's
            const uint64_t now = g_runtime ? g_runtime->eeScheduler().currentCycle() : 0u, since = now - g_lookedAt < kFrame ? now - g_lookedAt : 0u;
            g_lookedAt = now, g_looked += since;
            for (const Worker *w : g_parked)
                for (int i = 0; i < std::min(w->depth, kChain); ++i)
                    g_blocking[w->chain[i]] += std::min(since, now - w->parkedAt);
#endif
            if (g_parked.empty())
                return nullptr;
            return "a native is parked on a fiber (guest call)";
        }

        void cameBack(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);

        // Parked in a callee: the thread will come back to the original's own return address, so that slot leads here until then.
        void takeSite(const Worker &w)
        {
            Site &site = g_sites[w.site];
            ++site.parked;
            const PS2Runtime::RecompiledFunction there = g_runtime->hasFunction(w.site) ? g_runtime->lookupFunction(w.site) : nullptr;
            if (there == &cameBack)
                return; // another one waits there already
            site.under = there;
            g_runtime->replaceFunction(w.site, &cameBack);
        }
        void leaveSite(Worker &w)
        {
            const auto site = g_sites.find(w.site);
            w.site = 0u;
            if (--site->second.parked != 0)
                return;
            if (g_runtime->hasFunction(site->first) && g_runtime->lookupFunction(site->first) == &cameBack) // (a room's slots go with the room)
                g_runtime->replaceFunction(site->first, site->second.under);
            g_sites.erase(site);
        }

        void park(Worker &w)
        {
            w.state = State::Parked;
            w.parkedOnce = true;
            ++w.parks;
            w.parkedAt = g_runtime->eeScheduler().currentCycle();
            g_parked.push_back(&w);
            mco_yield(w.co);
            // resumed by cameBack (State::Running set there); the float mode is the fiber's own on Windows
            _mm_setcsr(w.mxcsr);
        }

        void workerMain(mco_coro *co)
        {
            Worker &w = *static_cast<Worker *>(mco_get_user_data(co));
            for (;;)
            {
                _mm_setcsr(w.mxcsr);
                try
                {
                    w.result = w.body(w.env, w.ctx);
                    if (w.env.lazy)
                        settle(w.env);
                }
                catch (...) // the body's own throw (a callee's is caught at the call): carried to the resumer
                {
                    w.error = std::current_exception();
                    w.result = true;
                }
                w.state = State::Done;
                mco_yield(co);
            }
        }

        void begin(PS2Runtime *runtime)
        {
            if (g_begun)
                return;
            g_begun = true;
            g_runtime = runtime;
            runtime->registerFunction(kTrampoline, &cameBack);
            g_ps2xSaveStateBlocker = &stateBlocker;
#if !defined(KAMITE_RELEASE)
            const char *force = std::getenv("KAMITE_GUEST_PARK");
            g_forcePark = force && *force && *force != '0';
            if (g_forcePark)
                std::fprintf(stderr, "[guest_call] KAMITE_GUEST_PARK: every fiber native's guest call parks\n");
#endif
        }

        // A free worker, or one more: a native in the original's place never has to leave the call to the original. nullptr: no memory for a
        // fiber, and the game stops.
        Worker *acquire()
        {
            if (!g_idle.empty())
            {
                Worker *const w = g_idle.back();
                g_idle.pop_back();
                return w;
            }
            auto w = std::make_unique<Worker>();
            mco_desc desc = mco_desc_init(&workerMain, 0u);
            desc.user_data = w.get();
            if (mco_create(&w->co, &desc) != MCO_SUCCESS)
            {
                std::fprintf(stderr, "[guest_call] out of memory: no fiber for a native (%zu there, %zu of them parked): the game stops\n", g_workers.size(), g_parked.size());
                g_runtime->requestStop();
                return nullptr;
            }
            return g_workers.emplace_back(std::move(w)).get();
        }

        // Switch to w's fiber; back here once it finishes or parks. true = ran (finished or parked), false = declined.
        bool resume(Worker &w)
        {
            w.mxcsr = _mm_getcsr();
            Worker *previous = g_current;
            g_current = &w;
            mco_resume(w.co);
            g_current = previous;
            if (w.state == State::Done)
            {
                const bool result = w.result, parkedOnce = w.parkedOnce;
                std::exception_ptr error = w.error;
                w.error = nullptr;
                w.state = State::Idle;
                g_idle.push_back(&w);
                if (error)
                    std::rethrow_exception(error);
                if (!result && parkedOnce)
                    std::fprintf(stderr, "[guest_call] native at 0x%08X declined after it parked (a native bug)\n",
                                 w.ctx ? w.ctx->pc : 0u);
                return result || parkedOnce;
            }
            if (w.error) // parked on a callee's throw: the throw goes on from here (the thread waits in the callee)
            {
                std::exception_ptr error = w.error;
                w.error = nullptr;
                std::rethrow_exception(error);
            }
            return true;
        }

        // Where a parked native's thread comes back: at a call site, or at kTrampoline for a back-edge. Its own is the one of this thread
        // that waits for just this return (the last parked first).
        void cameBack(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const int thread = runtime->eeScheduler().currentThreadId();
            const uint32_t site = ctx->pc == kTrampoline ? 0u : ctx->pc;
            const auto own = std::find_if(g_parked.rbegin(), g_parked.rend(), [&](const Worker *w) {
                return w->site == site && w->ctx == ctx && w->threadId == thread && (site == 0u || w->sp == ee::u32(ctx, ee::sp));
            });
            if (own == g_parked.rend())
            {
                if (const auto there = g_sites.find(site); there != g_sites.end() && there->second.under)
                    return there->second.under(rdram, ctx, runtime); // the original's own return there (another thread's, or deeper)
                std::fprintf(stderr, "[guest_call] 0x%08X entered on thread %d with no native parked for it (%zu parked): the game stops\n", ctx->pc, thread, g_parked.size());
                runtime->requestStop();
                return;
            }
            Worker &w = **own;
            g_parked.erase(std::next(own).base());
            if (site != 0u)
                leaveSite(w);
            w.state = State::Running;
            resume(w);
        }
    }

    namespace
    {
        bool inHostCall(PS2Runtime &runtime) { return runtime.eeScheduler().quietCycles() == ~0ull; } // beginHostCall: nothing comes due
    }

    bool run(Body body, RealEnv &env, R5900Context *ctx)
    {
        begin(env.runtime);
        // Called from a native that is on a fiber now (straight, or through recompiled code): the same fiber. Its callees return to the same
        // trampoline, and a park takes the whole stack with it, so no switch and no second trampoline are needed.
        if (Worker *w = g_current; w && w->ctx == ctx && w->state == State::Running && w->threadId == env.runtime->eeScheduler().currentThreadId())
        {
            RealEnv inner = env;
            inner.fiber = true;
            inner.ctx = ctx;
            struct Depth // one deeper, as long as the body runs
            {
                Worker &w;
                Depth(Worker &x, uint32_t address) : w(x)
                {
                    if (w.depth < kChain)
                        w.chain[w.depth] = address;
                    ++w.depth;
                }
                ~Depth() { --w.depth; }
            } deeper(*w, ctx->pc);
            // It waited: the original's callers have unwound by now and go on from the dispatcher, one after the other, each dispatch with its
            // cycles and its look at what is due. So do ours: the caller's call says "not returned", a native parks at that site.
            const uint32_t before = w->parks;
            const bool ran = body(inner, ctx);
            if (inner.lazy)
                settle(inner);
            if (w->parks != before)
                env.runtime->eeScheduler().unwindToDispatcher();
            return ran;
        }
        Worker *w = acquire();
        if (!w)
            return true; // (the game stops)
        w->body = body;
        w->env = env;
        w->env.fiber = true;
        w->env.ctx = ctx;
        w->ctx = ctx;
        w->threadId = env.runtime->eeScheduler().currentThreadId();
        w->parkedOnce = false;
        w->error = nullptr;
        w->chain[0] = ctx->pc;
        w->depth = 1;
        w->state = State::Running;
        return resume(*w);
    }

    int parked() { return static_cast<int>(g_parked.size()); }

#if !defined(KAMITE_RELEASE)
    void parkReport(std::FILE *out)
    {
        std::fprintf(out, "WANTED %llu\n", static_cast<unsigned long long>(g_looked));
        for (const auto &[address, n] : g_blocking)
            std::fprintf(out, "PARKED %06X %llu\n", address, static_cast<unsigned long long>(n));
    }
#endif

    void abandonParked()
    {
        for (Worker *const w : std::exchange(g_parked, {}))
        {
            if (w->site != 0u)
                leaveSite(*w);
            mco_destroy(w->co);
            std::erase_if(g_workers, [w](const std::unique_ptr<Worker> &x) { return x.get() == w; });
        }
    }

    void call(RealEnv &env, R5900Context *ctx, uint32_t target, kamite::native::Ra ra, bool indirect)
    {
        Worker &w = *g_current;
        const uint32_t sp = ee::u32(ctx, ee::sp);
        ee::setS32(ctx, ee::ra, ra.value);
        const auto parkInCall = [&] {
            w.site = ra.value;
            w.sp = sp;
            takeSite(w);
            park(w);
        };
#if !defined(KAMITE_RELEASE)
        if (g_forcePark && !inHostCall(*env.runtime))
        {
            ctx->pc = target;
            ctx->in_delay_slot = false;
            parkInCall();
            return;
        }
#endif
        bool returned = false;
        try
        {
            returned = indirect ? env.runtime->callGuestFunctionIndirect(env.ram, ctx, target, target, ra.value)
                                : env.runtime->callGuestFunction(env.ram, ctx, target, target, ra.value);
        }
        catch (...) // the callee waits (EeDispatcherTransfer): park; the throw goes on from the resumer's stack
        {
            w.error = std::current_exception();
            parkInCall();
            return;
        }
        if (!returned) // due before the call (pc = the callee) or the callee yielded part-way: the thread comes back
            parkInCall(); // to the site when the callee returns
    }

    void hostCall(RealEnv &env, R5900Context *ctx, uint32_t target)
    {
        if (!env.runtime->hasFunction(target))
            return;
        const PS2Runtime::RecompiledFunction fn = env.runtime->lookupFunction(target);
        if (!fn)
            return;
        ctx->pc = target; // a hooked function finds its hook by the pc
        env.runtime->eeScheduler().beginHostCall();
        fn(env.ram, ctx, env.runtime);
        env.runtime->eeScheduler().endHostCall();
    }

    uint64_t quietRounds(PS2Runtime &runtime)
    {
        const uint64_t cycles = runtime.eeScheduler().quietCycles(true); // to the time slice's end at most: its renewal comes with a back-edge too
        return cycles != 0u ? (cycles - 1u) / kamite::native::eeLoopCycles() : 0u;
    }

    void settle(RealEnv &env)
    {
        uint64_t left = env.loops;
        env.loops = env.quiet = 0u; // the next back-edge looks again what is due
        const uint64_t round = kamite::native::eeLoopCycles();
        while (left != 0u)
        {
            // Up to the back-edge at which the original's checkpoint looks at the clock too (EeScheduler.cpp: every 256 cycles or so): what is noticed
            // only then (a thread an interrupt woke) comes at the same cycle.
            const uint64_t budget = g_ps2xEeDeferBudget.load(std::memory_order_relaxed);
            const uint64_t n = std::min(left, budget > g_ps2xEeDeferred ? (budget - g_ps2xEeDeferred + round - 1u) / round : 1u);
            (void)env.runtime->eeCheckpointDue(n == 1u ? 32u : static_cast<uint32_t>(n * round));
            left -= n;
        }
    }

    void throughDispatcher(RealEnv &env)
    {
        (void)env.runtime->eeCheckpointDue(8u);
        backThroughDispatcher(env);
    }

    void backThroughDispatcher(RealEnv &env)
    {
        if (inHostCall(*env.runtime)) // it runs to its end there: the step's cycles only
        {
            (void)env.runtime->eeCheckpointDue(8u);
            return;
        }
        Worker &w = *g_current;
        env.ctx->pc = kTrampoline;
        env.ctx->in_delay_slot = false;
        park(w);
    }

    void backEdge(RealEnv &env, uint32_t cycles)
    {
        if (env.lazy)
            settle(env);
        if (env.runtime->eeCheckpointDue(cycles))
        {
            Worker &w = *g_current;
            env.ctx->pc = kTrampoline; // the scheduler dispatches it as it would the original's loop head
            env.ctx->in_delay_slot = false;
            park(w);
        }
        if (env.lazy)
            env.quiet = quietRounds(*env.runtime);
    }
}
