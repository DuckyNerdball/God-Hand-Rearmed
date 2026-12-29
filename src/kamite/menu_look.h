#pragma once

#include <chrono>
#include <cstdint>
#include <optional>
#include <string>
#include <vector>

// The look of the menus over the live scene (main_menu; K, Dec 27 and 29, claude/launcher-scene.md): the scene over the whole window, dark
// at the left and the foot; pale western letters; the selected row a crimson bar cut along a diagonal, which burns in from the left and
// burns away when it is left, its letters catching fire as the front passes; the whole bar in flames once the row is chosen; K's hand
// before it unless the mouse, whose pointer it is, was used last. The game thread says what is shown (show); it is drawn and moved on the
// window's thread at every present, so it is as smooth as the display whatever the game's own rate.
namespace kamite::menu_look
{
    using Clock = std::chrono::steady_clock;

    struct Row
    {
        std::string text;
        std::string lit; // its letters burning (resources/images/menu, tools/menu/make_menu_art.py)
        bool locked = false;
    };
    struct View
    {
        bool title = false;        // the title: the logo and "press any button" in the middle, no rows
        std::string heading, help; // over the rows: what they answer; the selected row's help in the foot
        std::vector<Row> rows;
        int row = 0;
        uint32_t page = 0u;        // a new number: other rows, which come in anew
        bool mouse = false;        // the mouse's own hand is the pointer
        std::optional<Clock::time_point> chosen; // since when the selected row burns
        std::string confirm[2], cancel; // the buttons' pictures; no cancel: no Back
    };
    // How long a chosen row burns before it acts (main_menu's control)
    inline constexpr float kBurnSeconds = 0.50f;

    // The game thread. show: this is on the screen from now on.
    void show(View view);
    // Before the first show, while the window is covered: every picture, letter and the fire this view needs with any of its rows selected
    // is made ready (off the screen), so nothing loads while the menu moves
    void prepare(View view);
    void hide();
    // The row at a place in the window (heights of the window from its top left corner), of a page with this many rows, -1: none
    int rowAt(float x, float y, size_t rows, bool heading);
} // namespace kamite::menu_look
