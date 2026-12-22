#include "runtime/gs/gs_settings.h"

#include "runtime/gs/gs_aspect.h"
#include "runtime/gs/gs_frame_list.h"

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <iterator>
#include <string>
#include <system_error>

namespace
{
    std::atomic<int> g_aspectMode{-1}; // ps2x::gs::aspectMode

    int envInt(const char *name, int fallback)
    {
        const char *value = std::getenv(name);
        return (value && *value) ? std::atoi(value) : fallback;
    }

    std::string utf8(const std::filesystem::path &path)
    {
        const std::u8string text = path.u8string();
        return std::string(reinterpret_cast<const char *>(text.data()), text.size());
    }

    // What the renderer takes (src/kamite/render/gpu/renderer.cpp OptionTap, and the list's live ones)
    bool known(const char *key)
    {
        static constexpr const char *kKeys[] = {"scale", "crunchy", "trilinear", "anisotropy", "texture_filtering", "precise_depth",
                                                "perspective_shading", "dof", "fxaa", "brightness_percent", "aspect",
                                                "present_filter", "texture_dir", "texture_extra", "texture_first", "texture_sync",
                                                "texture_precache", "texture_add", "texture_reload"};
        return std::any_of(std::begin(kKeys), std::end(kKeys), [key](const char *k) { return std::strcmp(key, k) == 0; });
    }

    void giveTextureFolders()
    {
        using ps2x::gs::frame::option;
        // PS2X_PCSX2_TEXTURE_DIR: a texture pack (the folder holding replacements/); PS2X_PCSX2_TEXTURES=0 turns packs off. The
        // game layer (kamite hd_textures.cpp) finds its packs itself (mods, the Texture Pack Folder) and hands them over as
        // PS2X_PCSX2_TEXTURE_FIRST, so it can switch them while running.
        if (const char *dir = std::getenv("PS2X_PCSX2_TEXTURE_DIR"); dir && *dir && envInt("PS2X_PCSX2_TEXTURES", 1) != 0)
        {
            std::error_code ec;
            const std::filesystem::path folder(reinterpret_cast<const char8_t *>(dir));
            if (std::filesystem::is_directory(folder / "replacements", ec))
                option("texture_dir", utf8(folder).c_str());
            else
                std::fprintf(stderr, "[gs] PS2X_PCSX2_TEXTURE_DIR: no replacements folder in %s\n", utf8(folder).c_str());
        }
        // More replacement folders ('|' between), e.g. a character mod's own textures ([Mods] Character); with or without a pack.
        if (const char *extra = std::getenv("PS2X_PCSX2_TEXTURE_EXTRA"); extra && *extra)
            option("texture_extra", extra);
        // Folders searched before the pack ('|' between, the winner first): the enabled mods', then the Texture Pack Folder.
        if (const char *first = std::getenv("PS2X_PCSX2_TEXTURE_FIRST"); first && *first)
            option("texture_first", first);
    }
}

bool ps2x::gs::setOption(const char *key, const char *value)
{
    if (!key || !value || !known(key))
        return false;
    if (!frame::liveOption(key, value))
        frame::option(key, value);
    return true;
}

void ps2x::gs::setScale(float scale)
{
    if (scale >= 1.0f)
        setOption("scale", std::to_string(scale).c_str());
}

void ps2x::gs::settleRenderer()
{
    const int scale = std::clamp(envInt("PS2X_GS_SCALE", 1), 1, 8);
    frame::option("scale", std::to_string(static_cast<float>(scale)).c_str());
    static constexpr struct
    {
        const char *variable;
        const char *key;
        const char *fallback; // nullptr: the renderer's own
    } kOptions[] = {
        {"PS2X_PCSX2_FXAA", "fxaa", "1"},
        {"PS2X_PCSX2_TEXTURE_FILTERING", "texture_filtering", nullptr},
        {"PS2X_PCSX2_CRUNCHY", "crunchy", nullptr}, // Texture Filtering: 0 the PS2's, 1 3D, 2 3D + UI unfiltered
        {"PS2X_PCSX2_TRILINEAR", "trilinear", nullptr},
        {"PS2X_PCSX2_ANISOTROPY", "anisotropy", "16"},
        {"PS2X_PCSX2_BRIGHTNESS_PERCENT", "brightness_percent", nullptr}, // 100 = unchanged
        {"PS2X_PCSX2_PRESENT_FILTER", "present_filter", nullptr},
        {"PS2X_PCSX2_TEXTURE_PRECACHE", "texture_precache", nullptr},
        {"PS2X_PCSX2_TEXTURE_SYNC", "texture_sync", nullptr}, // dev: 1 = a replacement loaded at its first use, on the render thread
        {"PS2X_PCSX2_ASPECT", "aspect", nullptr},
    };
    for (const auto &o : kOptions)
    {
        const char *value = std::getenv(o.variable);
        if (!value || !*value)
            value = o.fallback;
        if (value)
            frame::option(o.key, value);
    }
    giveTextureFolders();
    frame::option("settled", "1"); // the renderer draws the records that waited for the settings
    std::fprintf(stderr, "[gs] the renderer's settings given (scale %d)\n", scale);
}

void ps2x::gs::setAspect(Aspect aspect)
{
    const int mode = aspect == Aspect::Force4_3 ? 3 : aspect == Aspect::Stretch ? 2 : aspect == Aspect::R16_9 ? 1 : 0;
    g_aspectMode.store(mode, std::memory_order_relaxed);
}

int ps2x::gs::aspectMode()
{
    const int mode = g_aspectMode.load(std::memory_order_relaxed);
    return mode >= 0 ? mode : envInt("PS2X_PCSX2_STRETCH", 0) != 0 ? 2 : 0;
}
