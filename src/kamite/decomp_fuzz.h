#pragma once

#include <cstdint>

class PS2Runtime;

// The translated decomp functions' fuzzer (rate-lab builds only; tools/decomp/decomp.py runs it): thousands of small functions a run, each
// against its recompiled original on memory made from the translator's own reading of the C (its spec): every callee a stub, every guest
// byte, call, argument, result and cycle compared. KAMITE_DECOMP_FUZZ=<specs> KAMITE_DECOMP_FUZZ_SO=<a file of plugin paths>
// KAMITE_DECOMP_FUZZ_OUT=<report, added to> [..._CALLS=n] [..._SEED=n] [..._SHOW=n] [..._LEARN=1: return addresses, stack slots and loop
// forms are found out instead of compared].
namespace kamite::decomp_fuzz
{
#ifdef KAMITE_RATE_LAB
    bool on();
    void run(uint8_t *rdram, PS2Runtime &runtime); // once, with a case's state loaded; the process ends after it
#else
    constexpr bool on() { return false; }
    inline void run(uint8_t *, PS2Runtime &) {}
#endif
}
