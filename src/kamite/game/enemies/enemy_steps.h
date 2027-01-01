#pragma once

#include <cstdint>

class PS2Runtime;

namespace kamite::game::enemies
{
    // The hooks that give the enemies' rate-free per-frame steps their share of an update (enemy_steps.cpp).
    void registerEnemySteps();
    // func_00271EB0, the knock-backs' wall test (cEm00_checks.cpp): at 60 it is asked once a 30 FPS frame, at its end. True: not in this update
    // (the answer is no; the step hold asks it then).
    bool wallTestLater(uint8_t *rdram, uint32_t enemy);
#ifdef KAMITE_RATE_LAB
    void installEnemySteps(PS2Runtime &runtime); // the same round the recompiled original, where its native is off: the fuzzer's other side
#else
    inline void installEnemySteps(PS2Runtime &) {}
#endif
}
