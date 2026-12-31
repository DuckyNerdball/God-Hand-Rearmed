#pragma once

// Dev tools in the F2 menu's Debug tab (dev-only: claude/strip-list.md), built from what the 2006-06-21 preview disc's
// debug menu showed of the game: its display switches (game::Dsp: hide Gene, the enemies, the stage, the HUD,
// the shadows ...) and a room jump to any room's jump point (etc/debugres/RoomJmpTbl.dat, which retail still loads,
// through the game's own door jump). See debug_tools.cpp.

#include "ps2_runtime.h"

#include <cstdint>
#include <string>
#include <vector>

namespace kamite::debug_tools
{
    // Before the game loop (after PS2Runtime::setIoPaths: it reads the jump table from the disc): the F2 tab.
    void install(PS2Runtime &runtime);
    // Game frame start (frame_patches.cpp): keeps the hidden parts hidden and starts a requested jump. The registers
    // are the game's at that point; the jump runs on them and gives them back after.
    void onFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);

    // Shared with the NPCs tab (npc_tools.cpp).
    // The switches that change how the game plays (God mode, the enemy cheats, the developer switches), as one line
    // for a test case's meta ("god=1 nodeath=0 onehit=0 dizzy=0 dbg=0,0,0,0"), and back: a replay runs as recorded.
    std::string cheatState();
    void applyCheatState(const std::string &text);

    // The cheats that sit inside the game's own functions, for their C (decomp/ours.h) and their hooks (game thread).
    bool invincible();                              // hits pass through Gene (PL MUTEKI)
    bool dizzyAtOnce();                             // any stun fills an enemy's gauge
    int32_t playerHp(int32_t hp);                   // Gene's HP after a hit (God mode: 1 at least); Modern's Auto hears of the hit
    int32_t enemyHp(uint32_t enemy, int32_t hp);    // an enemy's after one (one-hit kills, enemies can't die, the NPCs tab's target); as above
    void newRoom(uint8_t *rdram);                   // a room is set up: the stage reset that an F2 room jump owes it

    bool pathfindingOff();
    // F2 > Debug "Every technique owned" (DBG_WAZA_FULL_OPEN) switched on (the switch, not the guest word).
    bool wazaFullOpen();
    void setPathfindingOff(bool on);

    // The room jump points (etc/debugres/RoomJmpTbl.dat, rooms on the disc only): fixed after install.
    struct JumpPoint
    {
        uint16_t room = 0;
        uint8_t index = 0;
        std::string label; // "r509  Stage 5: Harbour town 2"
    };
    std::vector<JumpPoint> jumpPoints();
    // The game's forced door jump (black fade) to a jump point, on the game thread at frame start; false (nothing done)
    // while Gene isn't in play (a cutscene, a door, a talk or a menu) or there is no such point. Busta-Chan Jive's
    // windows use it.
    bool jumpTo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint16_t room, uint8_t index);
}
