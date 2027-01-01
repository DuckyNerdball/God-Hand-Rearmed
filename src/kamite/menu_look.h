#pragma once

#include <chrono>
#include <cstdint>
#include <optional>
#include <string>
#include <vector>

// The look of the menus over the live scene (main_menu; K, Dec 27 and 29, claude/launcher-scene.md): the scene over the whole window, dark
// at the left and the foot; pale western letters; the selected row a crimson bar cut along a diagonal, which burns in from the left and
// burns away when it is left, its letters catching fire as the front passes; the whole bar in flames once the row is chosen; the map
// screen's little Gene running in it (menu_art; K, Jan 1). The game thread says what is shown (show); it is drawn and moved on the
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
    // One line of a settings page
    struct Setting
    {
        enum class Kind : uint8_t
        {
            Header, // a group's name, which the cursor skips
            Value,  // < value >
            Slider, // a bar and its number (value)
            Open,   // a page of its own, or a choice of the whole line; value: a word beside it
        };
        Kind kind = Kind::Value;
        std::string name, value;
        float share = 0.0f; // a slider's, 0..1
        bool sub = false;   // belongs to the line above
    };
    // A settings page (OPTIONS over the scene): a column at the left, the scene free beside it
    struct Panel
    {
        std::string title;                // its name's image
        float titleLeft = 0.0f;           // where its letters start in it, 0..1 of its width
        std::string prev, next;           // the pages either side ("": none) and their buttons' pictures
        std::string prevArt, nextArt;
        std::vector<Setting> lines;
        int cursor = 0, first = 0;        // the selected line; the first one shown
        std::string picture;              // under the lines ("": none), 0..: its width by its height
        float pictureShape = 1.0f;
        std::string note;                 // a line under the picture
    };
    struct View
    {
        bool title = false;        // the title: the logo and "press any button" in the middle, no rows
        std::string heading, help; // over the rows: what they answer; the selected row's help in the foot
        std::vector<Row> rows;
        int row = 0;
        uint32_t page = 0u;        // a new number: other rows, which come in anew
        std::optional<Clock::time_point> chosen; // since when the selected row burns
        std::string version, update; // in the upper right corner; what is said of a newer one ("": none)
        std::string confirm[2], cancel; // the buttons' pictures; no cancel: no Back
        std::string extra, extraArt;    // a third hint left of them ("": none)
        std::string sign;               // a picture in the logo's place (the pause menu's OPTIONS: its title); its letters' left end in it
        float signLeft = 0.0f;
        bool small = false;             // more rows, closer together (the OPTIONS list)
        std::optional<Panel> panel;     // a settings page in place of the rows
        bool dark = false;              // only the scene, darkened: a page of the overlay's own is over it (BUTTON MAPPING)
    };
    // How long a chosen row burns before it acts (main_menu's control)
    inline constexpr float kBurnSeconds = 0.50f;
    // From the title's answer (its plate goes off, its logo leaves) till the rows come in
    inline constexpr float kTitleSeconds = 0.49f;

    // The game thread. show: this is on the screen from now on.
    void show(View view);
    // Before the first show, while the window is covered: every picture and letter these rows need and the fire are made ready (off the
    // screen, a part at each present), so nothing loads while the menu moves. A row marked locked: it is on a small page; the panel's
    // lines: the titles' images. prepared: all of it is
    void prepare(View view);
    [[nodiscard]] bool prepared();
    void hide();
    // What is at a place in the window (heights of the window from its top left corner)
    struct Spot
    {
        enum class Kind : uint8_t
        {
            None,
            Row,     // a row (index), or a settings page's line, its name
            Less,    // the line's value, its left half
            More,    // its right half
            Slider,  // a slider's bar (share: along it)
            Scroll,  // the scroll bar (share: along it)
            Prev,    // the pages either side
            Next,
            Confirm, // the foot's words
            Back,
            Extra,
        };
        Kind kind = Kind::None;
        int index = -1;
        float share = 0.0f;
    };
    // wide: the window's width in its heights
    Spot spotAt(const View &view, float x, float y, float wide);
    float shareAt(float x);       // along a slider's bar, any x (a drag)
    float scrollAt(float y);      // along the scroll bar, any y
    inline constexpr int kPanelLines = 14; // shown at once
} // namespace kamite::menu_look
