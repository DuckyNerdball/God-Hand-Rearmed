// The port's overlays on Dear ImGui (overlay_ui.cpp), in host_ui.cpp's context. The setters are thread-safe; Render,
// ApplyInput and the resource calls run on the thread that owns the ImGui context, between NewFrame and Render.
#pragma once

#include "kamite/render/ui/window_screen.h"
#include "runtime/ps2_ui.h"

#include <cstdint>
#include <vector>

struct ImFont;

namespace kamite::overlay_ui
{
    // A message box at the top left (save states, notes) and a line at the bottom left (F3's FPS)
    void SetOsd(const char *top, uint32_t topRgba, float topAlpha, const char *bottom);
    // The in-game menu (F2) drawn through the Ps2xUi table; its input as ImGui events
    void SetMenu(Ps2xMenuFn draw, void *user);
    void MenuInput(const Ps2xMenuInput *input);
    bool MenuOpen();
    // The hitbox lines and labels, GS pixels (the scene's XYOFFSET included)
    void SetOverlay(const float *lines, const uint32_t *colors, uint32_t count);
    void SetOverlayText(const float *xy, const uint32_t *colors, const char *texts, uint32_t count);
    // They belong to one picture of the game's. OverlayForPicture: that picture becomes the shown one now; the lines and labels set
    // last are kept for it, under the number returned (0: there are none). SetOverlayPicture: the drawing thread, before Render:
    // the number of the picture about to be shown
    uint32_t OverlayForPicture();
    void SetOverlayPicture(uint32_t number);
    // The port's own screens (Options, Controls), drawn over the picture
    void SetScreen(const Ps2xScreenItem *items, uint32_t count, const char *strings, uint32_t bytes);
    // The main menu: the same items, placed in the whole window instead of the picture, under SetScreen's. Built on the drawing thread
    // at each present (window_screen.h), so it moves at the display's rate; null clears it
    void SetWindowScreen(WindowScreenFn build);
    // The drawing thread, before Render and before the fire is drawn: this present's
    const menu_fire::Fire &BuildWindowScreen(float width, float height);
    // One colour (0xBBGGRR) over the whole window, picture and screens, going to this alpha in so many seconds. It stays until
    // the next call, whoever else draws or doesn't (the boot, a reset).
    void SetCover(uint32_t bgr, float alpha, float seconds);
    // The window's own size at the last present (0 0 w h)
    bool WindowRect(float *out);
    // Something here moves without a new picture of the game's: the cover on its way, the main menu
    bool Animating();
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
