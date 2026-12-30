#pragma once

// The burning bar's own sounds (K, Dec 30): a low burn under the game's menu sounds wherever menu_look's fire is seen. Two files of
// resources/sfx/menu, made by tools/menu/make_menu_sfx.py as long as the fire they go with; at the Sound Effects volume.
namespace kamite::menu_sfx
{
    void prepare();    // loads them, so the first burn doesn't
    void burnIn();     // a bar starts to burn in. Any thread, as the next
    void burnChosen(); // the chosen row goes up in flames
} // namespace kamite::menu_sfx
