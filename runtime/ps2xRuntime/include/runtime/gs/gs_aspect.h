#pragma once

// The aspect ratio of the picture while the game runs.
// Its own header so that changing it does not rebuild the generated code.
namespace ps2x::gs
{
    enum class Aspect
    {
        R4_3,     // the game's shape (its custom widescreen aspect when it set one)
        R16_9,
        Stretch,  // fill the window
        Force4_3, // 4:3 even when the game set a widescreen aspect (menus drawn for 4:3: pillarboxed)
    };

    void setAspect(Aspect aspect);
    // The last setAspect as a number (0 the game's shape, 1 16:9, 2 stretch, 3 forced 4:3); before any,
    // PS2X_PCSX2_STRETCH's (2, else 0). The renderer's present rect reads it.
    int aspectMode();
}
