#pragma once

#include "ps2_runtime.h"

namespace kamite
{
    // cMovie_GetStatus's answer (inside its C: km_movie_status, tools/decomp/edits.txt) as its caller at `ra` gets it: 0, finished, for a
    // movie that has not come on for 20 s, and for the boot's with Intro Skipper.
    uint32_t movieStatus(PS2Runtime &runtime, uint32_t ra, uint32_t handle, uint32_t status);
#ifdef KAMITE_RATE_LAB
    void installMovieWatchdog(PS2Runtime &runtime); // the same round the recompiled original, to compare with
#else
    inline void installMovieWatchdog(PS2Runtime &) {}
#endif
}
