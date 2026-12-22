#pragma once

// Rung 5, the native renderer (claude/native-next.md item 5, claude/rung5-map.md in the tech deck): the native VU1 programs',
// the effects', the 2D's and the screen passes' draws go to the renderer (render/gpu) as records (runtime/ps2_native_draw.h).
namespace kamite::render::native_render
{
    // native.cpp installFromEnvironment, every build. devReplay: a dev build's case replay.
    void begin(bool devReplay);
#if !defined(KAMITE_RELEASE)
    // Dev replays: <outputBase>.render.txt is written at exit (end()).
    void report(const char *outputBase);
    void end();
#else
    inline void report(const char *) {}
    inline void end() {}
#endif
}
