#include "kamite/menu_art.h"

#include "kamite/disc_files.h"
#include "kamite/hd_textures.h"
#include "kamite/ini_file.h"
#include "kamite/log.h"
#include "kamite/paths.h"
#include "kamite/shuffle_deck.h"

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <optional>
#include <string>
#include <system_error>
#include <vector>

namespace kamite::menu_art
{
    namespace
    {
        namespace fs = std::filesystem;
        using hd_textures::Image;

        Picture g_splash;
        std::array<Picture, kRunnerFrames> g_runner;

        bool keep(const Image &image, const char *name, Picture &out)
        {
            const fs::path path = paths::home() / "cache" / "menu" / name;
            std::error_code ec;
            fs::create_directories(path.parent_path(), ec);
            if (!hd_textures::savePng(path, image))
                return false;
            const std::u8string native = path.u8string();
            out = {std::string(native.begin(), native.end()), static_cast<float>(image.width) / static_cast<float>(image.height)};
            return true;
        }

        // ---- the splash line ---------------------------------------------------------------------------------------
        std::vector<std::string> splashLines(const fs::path &file)
        {
            std::ifstream in(file, std::ios::binary);
            std::vector<std::string> lines;
            for (std::string line; std::getline(in, line);)
            {
                if (line.compare(0, 3, "\xEF\xBB\xBF") == 0) // a byte order mark (Notepad)
                    line.erase(0, 3);
                const size_t first = line.find_first_not_of(" \t\r"), last = line.find_last_not_of(" \t\r");
                if (first != std::string::npos)
                    lines.push_back(line.substr(first, last - first + 1u));
            }
            return lines;
        }
        struct Glyph
        {
            int x = 0, y = 0, width = 0, height = 0, left = 0, top = 0, step = 0;
        };
        // UTF-8, as far as the atlas goes (Latin-1)
        std::vector<int> letters(const std::string &text)
        {
            std::vector<int> out;
            for (size_t i = 0; i < text.size(); ++i)
            {
                const auto c = static_cast<unsigned char>(text[i]);
                if (c < 0x80u)
                    out.push_back(c);
                else if ((c & 0xE0u) == 0xC0u && i + 1u < text.size())
                    out.push_back(((c & 0x1F) << 6) | (static_cast<unsigned char>(text[++i]) & 0x3F));
            }
            return out;
        }
        void makeSplash()
        {
            // resources/splash: Dominican as a baked atlas (tools/splash/bake_font.py), its .ttf can't be shipped
            const fs::path folder = paths::resources() / "splash";
            const std::vector<std::string> lines = splashLines(folder / "splash.txt");
            IniFile ini;
            if (lines.empty() || !ini.load(paths::home() / "GHR.ini"))
                return;
            uint32_t id = shuffle_deck::kListStart;
            for (const std::string &line : lines)
                id = shuffle_deck::listId(line + "\n", id);
            const std::string &line = lines[static_cast<size_t>(shuffle_deck::deal(ini, "SplashDeck", static_cast<int>(lines.size()), id))];
            ini.save();

            std::map<int, Glyph> glyphs;
            int tall = 0;
            std::ifstream font(folder / "splash.fnt");
            for (std::string row; std::getline(font, row);)
            {
                int letter = 0;
                Glyph g;
                if (std::sscanf(row.c_str(), "char id=%d x=%d y=%d width=%d height=%d xoffset=%d yoffset=%d xadvance=%d", &letter, &g.x, &g.y, &g.width,
                                &g.height, &g.left, &g.top, &g.step) == 8)
                    glyphs[letter] = g;
                else
                    std::sscanf(row.c_str(), "common lineHeight=%d", &tall);
            }
            Image atlas;
            if (tall <= 0 || glyphs.empty() || !hd_textures::loadPng(folder / "splash.png", atlas))
            {
                KM_WARN(Game, "main menu: can't read " << (folder / "splash.fnt").string() << " or its picture: no splash line");
                return;
            }
            const int shadow = std::max(1, tall / 20), margin = 12;
            int width = 2 * margin + shadow;
            for (const int letter : letters(line))
                width += glyphs.contains(letter) ? glyphs[letter].step : 0;
            Image out{width, tall + shadow, {}};
            out.rgba.assign(static_cast<size_t>(out.width) * static_cast<size_t>(out.height) * 4u, 0u);
            // K's yellow over its hard shadow (the old launcher's)
            constexpr int kInk[2][3] = {{62, 52, 0}, {255, 236, 64}};
            for (int layer = 0; layer < 2; ++layer)
            {
                int pen = margin + (layer == 0 ? shadow : 0);
                for (const int letter : letters(line))
                {
                    const auto found = glyphs.find(letter);
                    if (found == glyphs.end())
                        continue;
                    const Glyph &g = found->second;
                    for (int y = 0; y < g.height; ++y)
                        for (int x = 0; x < g.width; ++x)
                        {
                            const int ox = pen + g.left + x, oy = g.top + y + (layer == 0 ? shadow : 0);
                            if (ox < 0 || oy < 0 || ox >= out.width || oy >= out.height || g.x + x >= atlas.width || g.y + y >= atlas.height)
                                continue;
                            const int a = atlas.rgba[4u * (static_cast<size_t>(g.y + y) * static_cast<size_t>(atlas.width) + static_cast<size_t>(g.x + x)) + 3u];
                            if (a == 0)
                                continue;
                            uint8_t *p = &out.rgba[4u * (static_cast<size_t>(oy) * static_cast<size_t>(out.width) + static_cast<size_t>(ox))];
                            const int under = p[3] * (255 - a) / 255, all = a + under;
                            for (int c = 0; c < 3; ++c)
                                p[c] = static_cast<uint8_t>((kInk[layer][c] * a + p[c] * under) / all);
                            p[3] = static_cast<uint8_t>(all);
                        }
                    pen += g.step;
                }
            }
            if (keep(out, "splash.png", g_splash))
                KM_INFO(Game, "main menu: the splash line: " << line);
        }

        // ---- the running Gene ----------------------------------------------------------------------------------------
        uint32_t word(const std::vector<uint8_t> &d, size_t at, size_t bytes = 4u)
        {
            uint32_t v = 0u;
            if (at + bytes <= d.size())
                std::memcpy(&v, &d[at], bytes);
            return v;
        }
        // The map screen's layout: its tables are {count, offsets, tags}; the second holds the textures, the sixth of them (from 0) is the sheet,
        // a T32: words wide and high at +4, the payload at +0xE0 (an 8-bit picture sent as 32 bits), 0x100 bytes on its palette. Its
        // record 34 plays it: 3 cells across, 2 down, a cell every 3 updates (+0x69..+0x6B, func in code_2A: step / 3 % 6)
        std::optional<Image> readSheet()
        {
            constexpr int kWidth = 256, kHeight = 128;
            std::vector<uint8_t> d;
            const auto file = disc_files::open() ? disc_files::find("id/local/us/idsubscrmap_us.idd") : std::nullopt;
            if (!file || !disc_files::read(*file, d))
                return std::nullopt;
            const size_t textures = word(d, 8u), sheet = textures + word(d, textures + 4u + 4u * 6u);
            const int across = static_cast<int>(word(d, sheet + 4u, 2u)), down = static_cast<int>(word(d, sheet + 6u, 2u));
            const size_t pixels = sheet + 0xE0u, palette = pixels + static_cast<size_t>(across) * static_cast<size_t>(down) * 4u + 0x100u;
            if (word(d, 0u) != 2u || word(d, textures) <= 6u || across * down * 4 != kWidth * kHeight || palette + 0x400u > d.size())
                return std::nullopt;
            Image image;
            // a texture pack's own, when one has it
            const fs::path pack = hd_textures::packFile(hd_textures::name8(&d[pixels], across, down, &d[palette], kWidth, kHeight));
            if (!pack.empty() && hd_textures::loadPng(pack, image) && image.width >= kWidth && image.width == 2 * image.height)
                KM_INFO(Game, "main menu: the running Gene from " << pack.string());
            else
            {
                std::vector<uint8_t> indices(static_cast<size_t>(kWidth) * kHeight);
                hd_textures::unpack8(&d[pixels], across, down, kWidth, kHeight, indices.data());
                image = {kWidth, kHeight, std::vector<uint8_t>(indices.size() * 4u)};
                for (size_t i = 0; i < indices.size(); ++i)
                {
                    const uint32_t k = indices[i], slot = (k & 0xE7u) | ((k & 8u) << 1u) | ((k & 0x10u) >> 1u); // CSM1
                    std::memcpy(&image.rgba[4u * i], &d[palette + 4u * slot], 4u);
                }
            }
            for (size_t i = 3u; i < image.rgba.size(); i += 4u) // the PS2's alpha: 0x80 is opaque
                image.rgba[i] = static_cast<uint8_t>(std::min(2 * image.rgba[i], 255));
            return image;
        }
        // A cell of it drawn larger with a smooth filter (Catmull-Rom over premultiplied colours): a linear one shows its pixels as diamonds
        Image cellOf(const Image &sheet, int index)
        {
            const float wide = static_cast<float>(sheet.width) / 3.0f, tall = static_cast<float>(sheet.height) / 2.0f;
            const int scale = std::max(1, static_cast<int>(256.0f / tall)), x0 = static_cast<int>(wide * static_cast<float>(index % 3) + 0.5f);
            const int y0 = sheet.height / 2 * (index / 3), w = static_cast<int>(wide), h = sheet.height / 2;
            const auto weights = [](float t, float (&k)[4]) {
                k[0] = 0.5f * (-t + 2.0f * t * t - t * t * t), k[1] = 0.5f * (2.0f - 5.0f * t * t + 3.0f * t * t * t);
                k[2] = 0.5f * (t + 4.0f * t * t - 3.0f * t * t * t), k[3] = 0.5f * (-t * t + t * t * t);
            };
            Image out{w * scale, h * scale, {}};
            out.rgba.resize(static_cast<size_t>(out.width) * static_cast<size_t>(out.height) * 4u);
            for (int y = 0; y < out.height; ++y)
                for (int x = 0; x < out.width; ++x)
                {
                    const float sx = (static_cast<float>(x) + 0.5f) / static_cast<float>(scale) - 0.5f, sy = (static_cast<float>(y) + 0.5f) / static_cast<float>(scale) - 0.5f;
                    const int ix = static_cast<int>(std::floor(sx)), iy = static_cast<int>(std::floor(sy));
                    float kx[4], ky[4], sum[4] = {};
                    weights(sx - static_cast<float>(ix), kx);
                    weights(sy - static_cast<float>(iy), ky);
                    for (int j = 0; j < 4; ++j)
                        for (int i = 0; i < 4; ++i)
                        {
                            const int px = ix + i - 1, py = iy + j - 1;
                            if (px < 0 || py < 0 || px >= w || py >= h)
                                continue;
                            const uint8_t *p = &sheet.rgba[4u * (static_cast<size_t>(y0 + py) * static_cast<size_t>(sheet.width) + static_cast<size_t>(x0 + px))];
                            const float k = kx[i] * ky[j], a = static_cast<float>(p[3]) / 255.0f;
                            for (int c = 0; c < 3; ++c)
                                sum[c] += k * a * static_cast<float>(p[c]);
                            sum[3] += k * a;
                        }
                    uint8_t *o = &out.rgba[4u * (static_cast<size_t>(y) * static_cast<size_t>(out.width) + static_cast<size_t>(x))];
                    const float a = std::clamp(sum[3], 0.0f, 1.0f);
                    for (int c = 0; c < 3; ++c)
                        o[c] = a > 0.0f ? static_cast<uint8_t>(std::clamp(sum[c] / a + 0.5f, 0.0f, 255.0f)) : uint8_t{0};
                    o[3] = static_cast<uint8_t>(a * 255.0f + 0.5f);
                }
            return out;
        }
        void makeRunner()
        {
            const std::optional<Image> sheet = readSheet();
            if (!sheet)
            {
                KM_WARN(Game, "main menu: the map screen's running Gene could not be read from the disc: no marker");
                return;
            }
            for (int i = 0; i < kRunnerFrames; ++i)
            {
                char name[24];
                std::snprintf(name, sizeof(name), "gene_runs_%d.png", i);
                if (!keep(cellOf(*sheet, i), name, g_runner[static_cast<size_t>(i)]))
                {
                    g_runner = {};
                    return;
                }
            }
        }
    } // namespace

    void prepare()
    {
        makeSplash();
        makeRunner();
    }
    const Picture &splash() { return g_splash; }
    const Picture &runner(int frame) { return g_runner[static_cast<size_t>(frame % kRunnerFrames)]; }
} // namespace kamite::menu_art
