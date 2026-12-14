// The port's overlays on Dear ImGui (overlay_ui.cpp): one source compiled into pcsx2gs (PCSX2's GS draws them until the
// swap's step 5) and into GHR (host_ui.cpp: the new renderer's ImGui on SDL_GPU). The setters are thread-safe; Render,
// ApplyInput and the resource calls run on the thread that owns the ImGui context, between NewFrame and Render.
#pragma once

#include "pcsx2gs_api.h"

#include <cstdint>
#include <vector>

struct ImFont;

namespace kamite::overlay_ui
{
    // pcsx2gs_api.h set_osd: a message box at the top left (save states, notes) and a line at the bottom left (F3's FPS)
    void SetOsd(const char *top, uint32_t topRgba, float topAlpha, const char *bottom);
    // set_menu / menu_input: the in-game menu (F2) drawn through the Pcsx2GsUi table; its input as ImGui events
    void SetMenu(Pcsx2GsMenuFn draw, void *user);
    void MenuInput(const Pcsx2GsMenuInput *input);
    bool MenuOpen();
    // set_overlay / set_overlay_text: the hitbox lines and labels, GS pixels (the scene's XYOFFSET included)
    void SetOverlay(const float *lines, const uint32_t *colors, uint32_t count);
    void SetOverlayText(const float *xy, const uint32_t *colors, const char *texts, uint32_t count);
    // set_screen: the port's own screens (Options, Controls), drawn over the picture
    void SetScreen(const Pcsx2GsScreenItem *items, uint32_t count, const char *strings, uint32_t bytes);
    // The drawing thread: the scene draws' XYOFFSET (pixels) and where the frame went in the window (client pixels)
    // with its size in native GS pixels, before Render
    void SetSceneOffset(float ox, float oy);
    void SetPresentRect(float x0, float y0, float x1, float y1, float width, float height);
    // Any thread: the frame's place at the last present / a screen item's place at its last draw (x0 y0 x1 y1)
    bool PresentRect(float *out);
    bool ScreenItemRect(uint32_t index, float *out);

    // The side's PNG loader for the screen's images (RGBA8 rows)
    using ImageLoader = bool (*)(const char *path, std::vector<uint8_t> &rgba, int &width, int &height);
    void SetImageLoader(ImageLoader loader);
    void SetOsdFont(ImFont *font);
    void ApplyStyle();       // the menu's look (ImGui's dark style with the launcher's red)
    void ApplyInput();       // the latest menu input as ImGui events (before NewFrame)
    void ReleaseResources(); // the screen's images and fonts (before the context goes)
    void Render();           // the menu, the overlay lines and labels, the screen, the OSD
} // namespace kamite::overlay_ui
