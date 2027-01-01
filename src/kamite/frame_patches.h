#pragma once

#include "ps2_runtime.h"

#include <cstdint>
#include <utility>
#include <vector>

namespace kamite
{
    // The 60 FPS mode and the L3 dash ([Game] Fps60 / L3Dash in GHR.ini; KAMITE_FPS60 / KAMITE_L3_DASH), and
    // the per-frame hook at the top of the game's main loop (also counts game frames for the F3 overlay). Before
    // runtime.run().
    void installFramePatches(PS2Runtime &runtime);

    // The F2 menu (any thread). The 60 FPS mode switches between two game frames; the others take effect at once.
    bool fps60();
    void requestFps60(bool on);
    bool l3Dash();
    void setL3Dash(bool on);
    bool rouletteTimerDouble();
    // Game thread: the roulette wheel is on screen (cCockRoulette's move ran within the last two game frames).
    bool rouletteUp();
    void setRouletteTimerDouble(bool on);
    // [Sound] RouletteRatchet ("Roulette Ratchet", K Nov 16): each step of the roulette wheel ticks (the menus' tick,
    // 0x164; the wheel steps silently on the PS2). Any thread.
    void setRouletteRatchet(bool on);
    // [Game] RouletteInvert ("Inverse Roulette", K Nov 24): the wheel's up / down swapped (up forward, down back). Any thread.
    void setRouletteInvert(bool on);

    // The hooks inside the roulette wheel's functions as functions, for their C (decomp/ours.h; game thread). The wheel's move ran (0x145238):
    // rouletteUp, and the d-pad pushes the stick.
    void rouletteShown();
    // The wheel's step (0x145810): the cursor after it. pressed: GameWork's command bits; held: the pad's buttons. Up (or down: RouletteInvert)
    // goes back one, everything else on by one (the game wraps that).
    int32_t rouletteNext(int32_t cursor, int32_t count, uint64_t pressed, uint32_t held);
    bool rouletteWentBack(); // the last step was one back: its slide is played in reverse
    bool rouletteRatchet();  // [Sound] RouletteRatchet

    // Game thread, 60 FPS: the vblanks that a script task's sleep of so many frames lasts (cTaskWork_sleep's C and its hook). ra: who sleeps.
    uint32_t sleepVblanks(uint8_t *rdram, uint32_t frames, uint32_t ra);

    // Game thread, 60 FPS: Gene's update (0x108AB0, its hook and its C) has stored +0x630: it becomes his position one 30 FPS frame ago.
    void geneTrailPoint(uint8_t *rdram, uint32_t gene);
    // Game thread: a casino game writes the frame divider itself (the slot machines' C and hooks): 1 as it starts, 2 as it ends.
    void ownDividerWritten(uint8_t *rdram, uint32_t divider);
    // The characters' push out of each other (cCollisionSolidManage_ChkHit 0x1348E8), once a 30 FPS frame. Begins: false = not in this update; it may
    // put the owner where he was at the tick until Ends. `ra`: the call it is.
    bool bodyPushBegins(uint8_t *rdram, uint32_t owner, uint32_t ra);
    void bodyPushEnds(uint8_t *rdram);
    // Game thread: a number from the game's twister (irand, frand, frand - 0.5: their hooks and their C) as the game gets it: a test case's roll
    // track, and at 60 a roll made every frame keeps its number for both updates. ra: who rolls; real: a float's bits.
    uint32_t gameRoll(uint8_t *rdram, uint32_t ra, uint32_t drawn, bool real);
    // ... the object that MoveObj updates while they are rolled (0: none).
    void rollingObject(uint32_t object);
    // ColiseumBattle_StepResult, the ring's round end: this update runs its sub-step `step` (`pressed`: the pad's new buttons), not only the UI.
    bool ringSteps(uint32_t step, uint64_t pressed, uint32_t frame);
#ifdef KAMITE_RATE_LAB
    // The fuzzer (decomp_fuzz.cpp): what these remember, drawn before a call (gene: its first argument, site: where it returns), named after it.
    void drawFrameStateForTests(uint8_t *rdram, uint32_t gene, uint32_t second, uint32_t site, uint32_t (*random)());
    std::vector<std::pair<const char *, uint32_t>> frameStateForTests();
    std::pair<uint32_t, uint32_t> frameNowForTests(); // at each of its calls: the object whose rolls these are, the own divider's room
#endif
}
