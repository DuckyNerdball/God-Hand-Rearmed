// The new renderer's ImGui on SDL_GPU (the swap's step 4 D2): one context over the picture in the SDL window, drawing the
// port's overlays (overlay_ui.cpp: the F2 menu, Options / Controls screens, hitbox lines, OSD) and the host UI (F12's debugger,
// ps2x::host::SetUi). The host thread (PresentOnHost in renderer.cpp) calls Open / Tick / Frame; the game layer the rest.
#pragma once

#include "kamite/render/ui/window_screen.h"

#include <cstdint>

struct SDL_GPUDevice;
struct SDL_GPUCommandBuffer;
struct SDL_GPUTexture;
struct SDL_Window;

namespace kamite::host_ui
{
    // At the window's claim: the context, the font, SDL's platform side for the F12 debugger's input and the SDL_GPU
    // renderer side with its one pipeline built now (the closed set: nothing built while playing). False: no overlays.
    bool Open(SDL_GPUDevice *dev, SDL_Window *win);
    // Every present call, before it may return without presenting: the host UI's hotkeys
    void Tick();
    // A present: over the swapchain texture after the picture's blit (a render pass that loads it). rect: the picture's
    // place (x0 y0 x1 y1, pixels; all 0: no picture this time, the last place kept); native_w / _h: its size in GS pixels; lines: its
    // LinesForPicture number
    void Frame(SDL_GPUCommandBuffer *cb, SDL_GPUTexture *swapchain, uint32_t width, uint32_t height, const float rect[4], float native_w,
               float native_h, uint32_t lines);
    // The render thread: the scene draws' XYOFFSET (pixels), for the hitbox lines
    void NoteSceneOffset(float ox, float oy);

    // What the game layer draws over the picture (any thread; overlay_ui.h). False: the overlays aren't up (or not in the build).
    // Lines (x0 y0 x1 y1 each, GS pixels, the scene's XYOFFSET included) and labels (an x y each, the texts packed, each ending with
    // its 0), a colour each with R in the low byte; count 0 clears.
    bool SetLines(const float *lines, const uint32_t *colors, uint32_t count);
    bool SetLabels(const float *xy, const uint32_t *colors, const char *texts, uint32_t count);
    // The game's finished picture becomes the shown one (the game thread, native/screen_draws.cpp): the lines and labels set last are
    // that picture's. The number goes with it to Frame; 0: none
    uint32_t LinesForPicture();
    // The port's own screen (Options, Controls): Ps2xScreenItem items and their strings; count 0 clears
    bool SetScreen(const void *items, uint32_t count, const char *strings, uint32_t bytes);
    // The main menu's (overlay_ui.h): what builds its screen at each present (null: none); one colour over the window, fading; the window's
    // size
    void SetWindowScreen(WindowScreenFn build);
    void SetCover(uint32_t bgr, float alpha, float seconds); // kept from before the overlays are up
    bool WindowRect(float *out);
    bool Animating(); // the presenter: present without a new picture
    // Where the last present put the picture / SetScreen's item (x0 y0 x1 y1, client pixels). False: nowhere
    bool PictureRect(float *out);
    bool ScreenItemRect(uint32_t index, float *out);
} // namespace kamite::host_ui
