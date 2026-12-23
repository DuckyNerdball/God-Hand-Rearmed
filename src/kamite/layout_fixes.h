#pragma once

// The game's own small mistakes in its 2D layout files, put right in the disc's bytes as they are read (layout_fixes.cpp).
namespace kamite::layout_fixes
{
    // Before the game runs, after the mods' disc patches: a layout a mod changed is left as the mod has it.
    void install();
}
