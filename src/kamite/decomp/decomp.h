#pragma once

#include "ps2_runtime.h"

#include <cstdint>
#include <array>
#include <span>

// The decomp's C as the game's native code (LucasPicoli's god-hand-decomp, MIT: src/kamite/decomp/LICENSE; claude/decomp-compile.md): functions
// translated by tools/decomp (its syntax tree written out over code.h) and proven one by one against their recompiled originals by its
// fuzzer (decomp_fuzz.h): every guest byte, call, argument, result and cycle the same. The files code_*.cpp are written by the tool:
// a function that needs a change of ours (60 FPS, a fix) gets a native by hand in kamite/game, which wins over the one here.
namespace kamite::decomp
{
    struct Function
    {
        const char *name;
        uint32_t address;
        PS2Runtime::RecompiledFunction entry;
    };
    // Each function in its place, before any hook of ours and any native by hand: what those keep as "the original" is the C then.
    // Dev builds: KAMITE_DECOMP=0 off, =<from>-<to>[,...] only those addresses (hex), to find one that differs.
    void install(PS2Runtime &runtime);
    // KAMITE_DECOMP leaves this one on (released builds: always).
    bool chosen(uint32_t address);
    bool has(uint32_t address); // one of them is at this address
    // ... and on: a wrapper of ours whose rule its C holds too (cCamera_update, 0x138740) stays away.
    bool holds(uint32_t address);
}
