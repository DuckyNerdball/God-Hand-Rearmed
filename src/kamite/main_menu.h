#pragma once

// The main menu over a live game scene (K, Dec 27; the tech deck's claude/launcher-scene.md): the game boots into a room of
// its own where the title screen was, its cutscene player holds Gene and Olivia there, our camera frames them, and the
// port's menu is drawn over the window. Behind KAMITE_NEW_LAUNCHER=1 until it replaces the old launcher.

#include "ps2_runtime.h"

namespace kamite::main_menu
{
    // The switch is on and this is a played run (not hidden, no case replayed, no scripted test).
    [[nodiscard]] bool wanted();
    // main.cpp, right after the window opens: plain white until the scene is up.
    void coverWindow();
    // Before runtime.run(), after installSteadyIdleCamera (its cCamera_update hook runs behind ours).
    void install(PS2Runtime &runtime);
    // Game thread, once a main loop (frame_patches' frame hook), before the first room too.
    void onFrame();
    // Game thread: the scene is held and may run at one vblank a frame, its cutscene in half steps (frame_patches, with Fps60)
    [[nodiscard]] bool sceneAt60();
    // Game thread: the menu has the controls (the menu layer: ps2_host_input::setMenuLayer).
    [[nodiscard]] bool open();
}
