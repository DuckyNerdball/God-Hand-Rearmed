#pragma once

// The F2 menu's NPCs tab, top sections (dev-only: claude/strip-list.md): pathfinding off, AI off (practice dummies),
// Kill all and the Target enemy fold-out (can't die, a motion played over and over). See npc_tools.cpp.

#include "ps2_runtime.h"

#include <cstdint>

namespace kamite::npc_tools
{
    // Before npc_poses::install (the NPCs tab draws its sections in registration order: these go above Pose NPC).
    void install(PS2Runtime &runtime);
    // Game frame start (frame_patches.cpp, after debug_tools::onFrame): Kill all, the target and its motion.
    void onFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    // Inside the enemies' natives. The attack decision (func_00262AA8): this enemy never attacks (AI off); it just chose an attack.
    bool attackWithheld(const uint8_t *rdram, uint32_t em);
    void attackChosen(uint32_t em);
    // An idle chooser (func_00211C08, cEm00_idleChooseNext) from its start to its end: a dummy (AI off, the locked target) is back in the
    // step and the place it had before. Nothing for the others, nor without the real RAM (null: a check's copy).
    class StandsStill
    {
    public:
        StandsStill(uint8_t *rdram, uint32_t em);
        ~StandsStill();
        StandsStill(const StandsStill &) = delete;
        StandsStill &operator=(const StandsStill &) = delete;

    private:
        uint8_t *m_ram = nullptr;
        uint32_t m_em = 0u;
        bool m_target = false, m_placed = false;
        uint8_t m_step = 0u, m_step2 = 0u, m_step3 = 0u;
        float m_at[3] = {};
    };
    // The enemies' damage step (debug_tools' km_dbg_em_damage): the locked target with "Can't die" keeps 1 HP.
    bool cantDie(uint32_t enemy);
    // F2 > NPCs "AI off" (a test case records it and its replay sets it).
    bool aiOff();
    void setAiOff(bool on);
    // The Target enemy fold-out's locked enemy (0 = none) and its "Can't die": a test case records them (T1's Elvis case,
    // Nov 6: a locked target stands still and attacks only when it decides to; replayed without the lock, Elvis walked
    // off on the first frame) and its replay locks the same enemy once the state has loaded.
    uint32_t target();
    bool targetCantDie();
    void setTarget(uint32_t enemy, bool cantDie);
}
