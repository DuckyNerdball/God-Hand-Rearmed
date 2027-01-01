#pragma once

#include <string>

// The main menu's pictures that no file holds, made at every start into cache/menu (main_menu's install, before the game runs): the
// splash line (a line of resources/splash/splash.txt from the never-repeat deck the old launcher deals from) and the map screen's
// running Gene, the selected row's marker (K, Jan 1), from the player's disc: never shipped.
namespace kamite::menu_art
{
    void prepare();
    struct Picture
    {
        std::string file; // "": none
        float shape = 1.0f; // its width by its height
    };
    const Picture &splash();
    // Gene's run as the map plays it: a frame every kRunnerSeconds
    inline constexpr int kRunnerFrames = 6;
    inline constexpr float kRunnerSeconds = 0.1f;
    // In a frame, of its height: where his soles are, how tall he is above them, the right end of his fist
    inline constexpr float kRunnerSole = 59.0f / 64.0f, kRunnerTall = 53.0f / 64.0f, kRunnerRight = 83.0f / 64.0f;
    const Picture &runner(int frame);
} // namespace kamite::menu_art
