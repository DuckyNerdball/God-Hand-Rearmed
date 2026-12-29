// What a menu over the whole window is made of at one present (host_ui's SetWindowScreen): the overlay's items and their strings, the
// fire under them. x values are fractions of the window's width, y values and sizes of its height.
#pragma once

#include "kamite/render/ui/menu_fire.h"
#include "runtime/ps2_ui.h"

#include <string>
#include <vector>

namespace kamite
{
    struct WindowScreen
    {
        std::vector<Ps2xScreenItem> items;
        std::string strings;
        menu_fire::Fire fire;
        bool moves = false; // the next present is wanted at the display's next refresh, not at the game's next picture
    };
    // width, height: the window's, pixels. The host thread
    using WindowScreenFn = void (*)(float width, float height, WindowScreen &out);
} // namespace kamite
