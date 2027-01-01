// recompiled_copies.h says what this is.
#include "kamite/recompiled_copies.h"
#include "kamite/decomp/decomp.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp_fuzz.h"
#include "kamite/log.h"
#include "kamite/native_fuzz.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"

#include <algorithm>
#include <ios>
#include <vector>

extern const uint32_t g_ps2RecompiledFunctionTableEnd;

namespace kamite::copies
{
    namespace
    {
        struct Copy
        {
            uint32_t start = 0u, end = 0u; // end: behind its last entry
            PS2Runtime::RecompiledFunction code = nullptr;
            const char *name = nullptr;
            bool told = false;
        };
        std::vector<Copy> g_copies; // by address; written once, before the game starts

        Copy *at(uint32_t pc)
        {
            const auto next = std::upper_bound(g_copies.begin(), g_copies.end(), pc, [](uint32_t value, const Copy &c) { return value < c.start; });
            return next != g_copies.begin() && pc < std::prev(next)->end ? &*std::prev(next) : nullptr;
        }

        void entered(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            Copy *const copy = at(ctx->pc);
            if (!copy) // a wrapper that calls "the original" with another pc: it has to set its address first
            {
                KM_ERROR(Hook, "a recompiled copy entered with pc 0x" << std::hex << ctx->pc);
                runtime->requestStop();
                return;
            }
            if (!copy->told)
            {
                copy->told = true;
                KM_WARN(Hook, "recompiled copy entered: " << copy->name << " 0x" << std::hex << copy->start << " at 0x" << ctx->pc << ", ra 0x"
                                                          << GPR_U32(ctx, 31) << std::dec << ", thread " << runtime->eeScheduler().currentThreadId());
            }
            copy->code(rdram, ctx, runtime);
        }
    }

    uint32_t startOf(uint32_t pc)
    {
        const Copy *const copy = at(pc);
        return copy ? copy->start : 0u;
    }

    void watch(PS2Runtime &runtime)
    {
        if (decomp_fuzz::on() || native_fuzz::on()) // they compare with what the slots hold
            return;
        for (const std::span<const decomp::Function> &list : decomp::kLists)
            for (const decomp::Function &f : list)
                if (decomp::chosen(f.address) && runtime.hasFunction(f.address))
                    g_copies.push_back(Copy{f.address, f.address + 4u, runtime.lookupFunction(f.address), f.name});
        std::sort(g_copies.begin(), g_copies.end(), [](const Copy &a, const Copy &b) { return a.start < b.start; });
        size_t entries = 0;
        for (Copy &copy : g_copies)
        {
            runtime.replaceFunction(copy.start, &entered);
            // Its return addresses and labels: every slot up to the next function's that holds it.
            for (uint32_t a = copy.start + 4u; a < g_ps2RecompiledFunctionTableEnd; a += 4u)
                if (runtime.hasFunction(a))
                {
                    if (runtime.lookupFunction(a) != copy.code)
                        break;
                    runtime.replaceFunction(a, &entered);
                    copy.end = a + 4u;
                    ++entries;
                }
        }
        KM_INFO(Hook, g_copies.size() << " functions run from C: their recompiled copies report when they are entered (" << entries << " ways in besides their starts)");
    }
}
