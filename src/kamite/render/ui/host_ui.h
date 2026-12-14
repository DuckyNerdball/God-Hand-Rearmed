// The new renderer's ImGui on SDL_GPU (the swap's step 4 D2): one context over the picture in the SDL window, drawing the
// port's overlays (overlay_ui.cpp: the F2 menu, Options / Controls screens, hitbox lines, OSD), the host UI (F12's debugger,
// ps2x::host::SetUi) and the GS's "Preparing shaders" notice. The host thread (PresentOnHost in renderer.cpp) calls it all.
#pragma once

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
    // place (x0 y0 x1 y1, pixels; all 0: no picture this time, the last place kept); native_w / _h: its size in GS pixels
    void Frame(SDL_GPUCommandBuffer *cb, SDL_GPUTexture *swapchain, uint32_t width, uint32_t height, const float rect[4], float native_w,
               float native_h);
    // The render thread: the scene draws' XYOFFSET (pixels), for the hitbox lines (pcsx2gs: GSRendererHW's SetSceneOffset)
    void NoteSceneOffset(float ox, float oy);
} // namespace kamite::host_ui
