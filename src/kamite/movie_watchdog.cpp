// Sweep R3. The ending (r023 cR023::ending 0x799358) plays descriptor 1 (staff_us.sfd, flags 0x23: no START skip) and
// loops `do { wait 1 frame } while (cMovie_GetStatus(pool, h) != 0)` (0x7993AC-0x7993DC) with no timeout; the r000 movie
// list polls the same way at 0x161164. The game itself turns CRI's ERROR (stat 4, 0x2D37D4) and PLAYEND (0x2D3A9C) into
// "finished" (track destroyed, slot freed, GetStatus 0). Left uncovered: a port-side stall where neither comes (IPU
// waiting for input that never arrives, stream or audio stalled). Then, after 20 s of game time without one decoded
// macroblock, report the movie finished once; both callers call cMovie_Stop (0x2B4D68) themselves right after.
// Skip intro: the boot's Clover Studio movie (descriptor 0, clover.sfd) is not r020's: the memory card task
// (cMc_taskBody 0x2AE920) starts the task func_0030DA08, which plays it with the same poll loop (jal at 0x30DA6C) and
// then starts the title. Under "skip_intro" its first poll reports it finished, so the task stops it at once.
#include "kamite/movie_watchdog.h"
#include "kamite/decomp/decomp.h"
#include "kamite/decomp_fuzz.h"
#include "kamite/function_hooks.h"
#include "kamite/log.h"
#include "ps2_runtime_macros.h" // GPR_U32 / SET_GPR_U32
#include "runtime/ps2_memory.h"

extern "C" uint64_t ps2_ipu_macroblocks(void);

namespace kamite
{
    namespace
    {
        [[maybe_unused]] constexpr uint32_t kGetStatus = 0x2B4EC8u;
        constexpr uint32_t kEndingReturn = 0x7993DCu;    // r023 ending loop (jal at 0x7993D4)
        constexpr uint32_t kMovieListReturn = 0x16116Cu; // r000 movie list (jal at 0x161164)
        constexpr uint32_t kCloverReturn = 0x30DA74u;    // the boot's Clover Studio movie (jal at 0x30DA6C)
        constexpr uint64_t kStallFields = 1200u;         // 20 s at 60 fields/s of emulated time
        uint32_t g_handle = 0;
        uint64_t g_lastMacroblocks = 0, g_lastProgressField = 0;
#ifdef KAMITE_RATE_LAB
        GuestFunction g_getStatus = nullptr;
        void getStatusWithWatchdog(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) // round the recompiled original
        {
            const uint32_t ra = GPR_U32(ctx, 31), handle = GPR_U32(ctx, 5);
            runWhole(g_getStatus, rdram, ctx, runtime);
            SET_GPR_U32(ctx, 2, movieStatus(*runtime, ra, handle, GPR_U32(ctx, 2)));
        }
#endif
    }

    uint32_t movieStatus(PS2Runtime &runtime, uint32_t ra, uint32_t handle, uint32_t status)
    {
        if (ra == kCloverReturn && status != 0u && ps2xPatchFlag("skip_intro"))
            return 0u;
        if ((ra != kEndingReturn && ra != kMovieListReturn) || status == 0u)
        {
            g_handle = 0;
            return status;
        }
        const uint64_t field = runtime.memory().gs().vsyncTick.load(std::memory_order_relaxed);
        const uint64_t mb = ps2_ipu_macroblocks();
        if (handle != g_handle || mb != g_lastMacroblocks)
        {
            g_handle = handle;
            g_lastMacroblocks = mb;
            g_lastProgressField = field;
            return status;
        }
        if (field - g_lastProgressField < kStallFields)
            return status;
        KM_ERROR(Game, "[movie] " << (ra == kEndingReturn ? "ending" : "movie list") << " movie (handle " << handle
                                  << ", status " << status << ") made no decode progress for 20 s at "
                                  << mb << " macroblocks: reporting it finished so the game goes on");
        g_handle = 0;
        return 0u;
    }

#ifdef KAMITE_RATE_LAB
    void installMovieWatchdog(PS2Runtime &runtime)
    {
        if (!decomp::holds(kGetStatus) && (g_getStatus = runtime.lookupFunction(kGetStatus)))
            FunctionHooks::instance().replace(kGetStatus, "cMovie_GetStatus_watchdog", &getStatusWithWatchdog, ReplacementStatus::Native,
                                              "sweep R3: 20 s no-progress timeout for movie polls");
        static PS2Runtime *const game = &runtime;
        decomp_fuzz::addRule({kGetStatus,
                              [](uint8_t *, uint32_t (*random)()) {
                                  static const bool skip = ps2xPatchFlag("skip_intro");
                                  ps2xSetPatchFlag("skip_intro", random ? random() % 2u != 0u : skip);
                                  g_handle = random ? random() % 4u : 0u;
                                  g_lastMacroblocks = ps2_ipu_macroblocks() + (random && random() % 3u == 0u ? 1u : 0u);
                                  g_lastProgressField = game->memory().gs().vsyncTick.load() - (random && random() % 2u != 0u ? 2u * kStallFields : 0u);
                              },
                              [] { return std::vector<uint32_t>{g_handle, static_cast<uint32_t>(g_lastMacroblocks)}; }});
    }
#endif
}
