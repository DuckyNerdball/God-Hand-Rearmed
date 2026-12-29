// The menus' selected row in fire (shaders/menu_fire.glsl): drawn into a texture of its own at each present, which the overlay shows
// under the rows' letters. On SDL_GPU and on OpenGL ES alike (gpu_gles.h). The host thread; no shader, no renderer: nothing is drawn.
#pragma once

#include <cstdint>

struct SDL_GPUDevice;
struct SDL_GPUCommandBuffer;

namespace kamite::menu_fire
{
    inline constexpr int kBars = 4;
    // What the menu wants this present (menu_look.cpp). Its place in heights of the window from its top left corner, all else in bar
    // heights
    struct Fire
    {
        struct Bar
        {
            float middle = 0.0f;                         // y from the place's top
            float in = 0.0f, out = 0.0f, burning = 0.0f; // 0..1: burnt in, burnt away, the fire's front along it
            float bright = 1.0f, seed = 0.0f, strength = 1.0f;
        };
        float x = 0.0f, y = 0.0f, w = 0.0f, h = 0.0f;
        float bar = 0.0f;                  // a bar's height, in heights of the window
        float length = 0.0f, lean = 0.575f; // to the diagonal's foot; the diagonal's run
        float scene = 0.07f;               // how much of the scene its fill lets through
        float seconds = 0.0f;
        int count = 0;
        Bar bars[kBars];
    };

    // In the frame's command buffer, before the overlays' pass. height: the window's, pixels.
    void Draw(SDL_GPUDevice *dev, SDL_GPUCommandBuffer *cb, const Fire &fire, float height);
    // The last Draw's texture as ImGui names one (0: none)
    uint64_t Texture();
    // At the window's claim: the pipeline (none built while playing)
    bool Open(SDL_GPUDevice *dev);
    void Close(SDL_GPUDevice *dev);
} // namespace kamite::menu_fire
