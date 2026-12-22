#pragma once

// The renderer's settings (src/kamite/render/gpu takes them through the frame list, runtime/gs/gs_frame_list.h). GHR.ini's are
// given once, at the front end's first command; the ones a player changes in play go through setOption / setScale.
namespace ps2x::gs
{
    // Any thread. A setting drawn with goes into the frame list and applies at its next vsync; the others at once. False: the
    // renderer has no such setting.
    bool setOption(const char *key, const char *value);
    // Any thread: the Internal Resolution, 1 = the PS2's.
    void setScale(float scale);
    // The front end, at its first command: every setting GHR.ini gives. The renderer draws nothing before it.
    void settleRenderer();
}
