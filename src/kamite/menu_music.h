#pragma once

// The main menu's music (main_menu.h): resources/music/launcher.ogg, the old launcher's track, looped through its own stream on
// the game's sound device, at the player's Music volume. Decoded once on a thread of its own, played by the device's callback.

namespace kamite::menu_music
{
    void prepare(); // decodes the track beside the boot (once)
    // Game thread, once a main loop: wanted or not, faded over so many seconds. A game that stands still (minimized) fades it out too.
    void frame(bool wanted, float seconds);
}
