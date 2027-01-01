#pragma once

#include "ps2_runtime.h"

#include <cstdint>

// The recompiled copies of the functions that run from C (kamite/decomp): still in the build, and nothing should enter them any more.
// Until they go (claude/native-60-next-handoff.md, "Job two"), each one that is entered writes one line to the log, once a session: its
// name, where it is entered, who called it. What a line names is a way in that has to be closed first.
namespace kamite::copies
{
    // Right after FunctionHooks::attach, before anything looks a function up: what a hook, a native or the dispatcher keeps as "the
    // original" is then the copy with its line in front.
    void watch(PS2Runtime &runtime);
    // The start of the watched function that `pc` is in, 0: none.
    uint32_t startOf(uint32_t pc);
}
