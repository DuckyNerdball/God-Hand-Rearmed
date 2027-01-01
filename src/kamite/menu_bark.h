#pragma once

// The title's bark (K, Jan 1): "God Hand" as PRESS ANY BUTTON is answered, under the logo's own animation; the menu's music waits for its
// end. The old launcher's lines and sound (launcher_bark.h, claude/start-bark.md), dealt from the same never-repeat deck, without the one
// that only fits the game's start ("God Hand now", with the whip).
namespace kamite::menu_bark
{
    void prepare(); // deals this start's line and renders it on a thread of its own (the disc is open)
    void play();    // the button: its sound and the bark
    // The bark has been played to its end (at once when there is none)
    [[nodiscard]] bool over();
} // namespace kamite::menu_bark
