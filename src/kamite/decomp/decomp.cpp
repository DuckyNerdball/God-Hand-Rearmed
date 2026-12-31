// decomp.h says what this is.
#include "kamite/decomp/decomp.h"
#include "kamite/decomp/functions.h"
#include "kamite/function_hooks.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace kamite::decomp
{
    namespace
    {
        bool chosen([[maybe_unused]] uint32_t address)
        {
#if !defined(KAMITE_RELEASE)
            static const char *const list = std::getenv("KAMITE_DECOMP");
            if (!list || !*list || std::strcmp(list, "1") == 0)
                return true;
            bool in = *list == '!'; // only "!..."s: all but those
            for (const char *at = list; *at;)
            {
                const bool out = *at == '!';
                char *end = nullptr;
                const unsigned long from = std::strtoul(at + out, &end, 16);
                const unsigned long to = *end == '-' ? std::strtoul(end + 1, &end, 16) : from;
                if (address >= from && address <= to && to != 0ul)
                    in = !out;
                at = *end ? end + 1 : end;
            }
            return in;
#else
            return true;
#endif
        }
    }

    bool holds(uint32_t address)
    {
        for (const std::span<const Function> &list : kLists)
            for (const Function &f : list)
                if (f.address == address)
                    return chosen(address);
        return false;
    }

    void install(PS2Runtime &runtime)
    {
        size_t in = 0, ours = 0, off = 0;
        for (const std::span<const Function> &list : kLists)
            for (const Function &f : list)
            {
                if (!chosen(f.address))
                {
                    ++off;
                    continue;
                }
                // A hook, a native by hand: theirs is the function's place.
                if (!runtime.hasFunction(f.address) || FunctionHooks::instance().hasNative(f.address) || !FunctionHooks::instance().replacedBy(f.address).empty())
                {
                    ++ours;
                    continue;
                }
                const PS2Runtime::RecompiledFunction held = FunctionHooks::instance().replaceBehindObservers(f.address, f.name, f.entry, ReplacementStatus::Native, "decomp");
                if (!held)
                {
                    ++ours;
                    continue;
                }
                *f.held = held;
                ++in;
            }
        std::fprintf(stderr, "[native] the decomp's functions: %zu in place, %zu left to ours, %zu off\n", in, ours, off);
    }
}
