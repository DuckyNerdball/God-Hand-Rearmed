// See menu_look.h.
#include "kamite/menu_look.h"

#include "kamite/menu_art.h"
#include "kamite/menu_sfx.h"
#include "kamite/paths.h"
#include "kamite/render/ui/host_ui.h"
#include "runtime/ps2_ui.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>
#include <mutex>
#include <utility>

namespace kamite::menu_look
{
    namespace
    {
        // Everything in heights of the window from its left edge (Paper::toX makes them fractions of its width), so it stays put at every
        // shape. A list's rows: the first's baseline, the step to the next, the capitals' height; the selected row's: its letters', its
        // indent, which leaves room for Gene; the foot of the bar's diagonal end.
        struct Size
        {
            float top, step, cap, litCap, indent, barFoot;
        };
        constexpr Size kBig{0.400f, 0.0880f, 0.040f, 0.047f, 0.105f, 0.580f};
        constexpr Size kSmall{0.350f, 0.0700f, 0.033f, 0.0385f, 0.088f, 0.600f};
        constexpr float kBarShare = 0.82f; // a bar's height, of the step: two rows' bars never touch (K, Dec 30)
        constexpr float kLeft = 0.105f, kLast = 0.850f, kLean = 0.575f; // the rows' left end; the last one's baseline at the lowest; the bars' slant
        // The logo in its corner, in one column with the rows: a bar ends under its right edge (K, Jan 1); how much taller than a bar Gene is
        constexpr float kLogoX = 0.062f, kLogoY = 0.028f, kLogoW = 0.52f, kGene = 1.22f;
        constexpr float kMargin = 0.05f, kFootLine = 0.905f, kFoot = 0.957f, kFootCap = 0.0225f;
        // A settings page: its right end, the first line's middle, the step, its bar; where a value ends, a slider's bar
        constexpr float kPanelRight = 0.965f, kPanelTop = 0.2235f, kPanelStep = 0.0466f, kPanelBar = kBarShare * kPanelStep, kPanelCap = 0.0215f;
        constexpr float kPanelName = 0.075f, kPanelValue = 0.905f, kPanelMiddle = 0.780f, kSliderLeft = 0.610f, kSliderRight = 0.800f;
        constexpr float kPrevNext = 0.170f, kScrollX = 0.978f;
        constexpr float kIn = 0.30f, kOut = 0.28f, kFire = 0.42f; // seconds: a bar burns in, away; the fire's way along a chosen one
        constexpr float kEnter = 0.16f, kTitle = 0.50f; // a row comes in; the title's logo goes to its corner,
        constexpr float kPlate = 0.27f;                 // after its plate has gone off (plate())
        // make_menu_art.py's pixels: the letters' canvas
        constexpr float kArtCap = 96.0f, kArtH = 192.0f, kArtBase = 144.0f, kArtLeft = 48.0f;
        // the rows; the foot (the OPTIONS help's); gold; what can't be picked; the selected line's letters
        constexpr uint32_t kPale = 0xFFC2DEECu, kCream = 0xFFB2D1DAu, kGold = 0xFF5ACEF0u, kGrey = 0xFF6E7478u, kBright = 0xFFE4F7FFu;

        std::mutex g_mutex;
        View g_view; // what the game thread shows
        bool g_prepare = false; // only to be made ready
        int g_prepareStep = 0;  // the drawing thread, but for prepare()'s start
        std::atomic<bool> g_prepared{false};

        const Size &sizeOf(const View &view) { return view.small ? kSmall : kBig; }
        // The rows' first baseline and step: closer when they would run into the foot
        struct RowPlace
        {
            float top, step;
        };
        RowPlace rowPlace(const View &view)
        {
            const Size &size = sizeOf(view);
            const float top = view.heading.empty() ? size.top : size.top + size.step;
            const size_t rows = view.rows.size();
            return {top, rows < 2u ? size.step : std::min(size.step, (kLast - top) / static_cast<float>(rows - 1u))};
        }

        float seconds(Clock::time_point from, Clock::time_point to) { return std::chrono::duration<float>(to - from).count(); }
        float ease(float t) { return 1.0f - std::pow(1.0f - std::clamp(t, 0.0f, 1.0f), 1.7f); }
        float smooth(float t)
        {
            t = std::clamp(t, 0.0f, 1.0f);
            return t * t * (3.0f - 2.0f * t);
        }
        uint32_t faded(uint32_t colour, float k)
        {
            return (static_cast<uint32_t>(static_cast<float>(colour >> 24) * std::clamp(k, 0.0f, 1.0f)) << 24) | (colour & 0xFFFFFFu);
        }
        std::string resource(const char *folder, const std::string &file)
        {
            const std::u8string path = (paths::resources() / folder / file).u8string();
            return std::string(path.begin(), path.end());
        }

        // One present's items
        struct Paper
        {
            WindowScreen &out;
            float toX;         // a height of the window as a fraction of its width
            std::string sharp; // the images' copy for this window's size (overlay_ui's ScreenImageFor)

            uint32_t text(const std::string &s) const
            {
                const uint32_t offset = static_cast<uint32_t>(out.strings.size());
                out.strings += s;
                out.strings += '\0';
                return offset;
            }
            // turned by so many degrees (its right end down) round its middle
            void turned(const std::string &file, float x, float y, float width, float tall, float degrees, uint32_t tint) const
            {
                const float a = degrees * 0.01745329f, c = std::cos(a), sn = std::sin(a);
                turned(file, x, y, 0.5f * width * c, 0.5f * width * sn, -0.5f * tall * sn, 0.5f * tall * c, tint);
            }
            void turned(const std::string &file, float x, float y, float rightX, float rightY, float downX, float downY, uint32_t tint) const
            {
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_TURNED, tint);
                item.text = text(file);
                item.x = x * toX, item.y = y, item.x1 = rightX * toX, item.y1 = rightY, item.x2 = downX * toX, item.y2 = downY;
            }
            // a band of light from x0, where it is strongest, to x1
            void band(float x0, float x1, float y, float tall, uint32_t colour) const
            {
                const bool right = x1 >= x0;
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_FADE, right ? colour : colour & 0xFFFFFFu);
                item.stroke = right ? colour & 0xFFFFFFu : colour;
                item.x = std::min(x0, x1) * toX, item.x1 = std::max(x0, x1) * toX, item.y = y, item.y1 = y + tall;
            }
            Ps2xScreenItem &add(uint32_t kind, uint32_t fill) const
            {
                Ps2xScreenItem &item = out.items.emplace_back();
                item.kind = kind;
                item.fill = fill;
                return item;
            }
            void image(const std::string &file, float x, float y, float width, float tall, uint32_t tint, const std::string *copy = nullptr) const
            {
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_IMAGE, tint);
                item.text = text(file + (copy ? *copy : sharp));
                item.x = x * toX, item.y = y, item.x1 = (x + width) * toX, item.y1 = y + tall;
            }
            void box(float x0, float y0, float x1, float y1, uint32_t fill) const
            {
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_RECT, fill);
                item.x = x0 * toX, item.y = y0, item.x1 = x1 * toX, item.y1 = y1;
            }
            void line(float x0, float x1, float y, float thick, uint32_t fill) const
            {
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_LINE, fill);
                item.text = text(""); // no image along it
                item.x = x0 * toX, item.x1 = x1 * toX, item.y = item.y1 = y;
                item.stroke_width = thick;
            }
            // x: heights of the window, or (PS2X_UI_ALIGN_BEFORE_LAST) how far before the last item's left end it ends
            Ps2xScreenItem &letters(const std::string &font, const std::string &s, uint32_t align, float x, float y, float cap, uint32_t fill, float shape,
                                    float shadow) const
            {
                const float alpha = static_cast<float>(fill >> 24) / 255.0f;
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_TEXT, fill);
                item.align = align;
                item.text = text(s);
                item.font = text(font);
                item.shadow = faded(0xC0000000u, alpha);
                item.shadow_x = 0.5f * shadow * cap, item.shadow_y = shadow * cap;
                item.scale_x = shape;
                item.size = cap;
                item.x = align == PS2X_UI_ALIGN_BEFORE_LAST ? x : x * toX, item.y = y;
                return item;
            }
            void western(const std::string &s, uint32_t align, float x, float y, float cap, uint32_t fill) const
            {
                static const std::string font = resource("fonts", "Wendyville.ttf");
                letters(font, s, align, x, y, cap, fill, 1.0f, 0.08f).tracking = cap * 6.0f / kArtCap;
            }
            // The OPTIONS help's font
            void plain(const std::string &s, uint32_t align, float x, float y, float cap, float maxWidth, uint32_t fill = kCream) const
            {
                static const std::string font = resource("fonts", "DejaVuSans-Bold.ttf");
                letters(font, s, align, x, y, cap, fill, 0.73f * 7.0f / 6.0f, 0.11f).max_width = maxWidth;
            }
            // The OPTIONS rows' font
            void label(const std::string &s, uint32_t align, float x, float y, float cap, float maxWidth, uint32_t fill) const
            {
                static const std::string font = resource("fonts", "ArchivoNarrow-SemiBold.ttf");
                Ps2xScreenItem &item = letters(font, s, align, x, y, cap, fill, 1.10f, 0.10f);
                item.max_width = maxWidth;
                item.tracking = 0.05f * cap;
            }
        };
        Paper paper(WindowScreen &out, float width, float height)
        {
            return {out, height / width, "|" + std::to_string(static_cast<int>(std::ceil(height / 360.0f)) * 360)};
        }

        // What moves, on the window's thread: when each row (or a settings page's line) was selected and left
        struct Motion
        {
            struct RowTime
            {
                std::optional<Clock::time_point> on, off;
                float reached = 0.0f; // how far it had burnt in when it was left
                float seed = 0.0f;
            };
            View view; // the last one shown
            bool any = false;
            Clock::time_point page{}, title{};
            float rowsAfter = 0.0f; // the rows wait for the title's logo
            std::array<RowTime, 96> rows;
            float seed = 0.0f;
            std::optional<Clock::time_point> burns; // the newest bar starts to burn in then: its sound, once
        } g_motion;

        int selected(const View &view) { return view.panel ? view.panel->cursor : view.row; }
        size_t lines(const View &view) { return view.panel ? view.panel->lines.size() : view.rows.size(); }

        void select(Motion &m, int row, Clock::time_point when)
        {
            if (row < 0 || row >= static_cast<int>(m.rows.size()))
                return;
            m.seed = std::fmod(m.seed + 13.7f, 97.0f);
            m.rows[static_cast<size_t>(row)] = {when, std::nullopt, 0.0f, m.seed};
            m.burns = when;
        }
        // The newest view, and what changed since the last present
        void follow(Motion &m, View next, Clock::time_point now)
        {
            if (!m.any || next.page != m.view.page)
            {
                const bool fromTitle = m.any && m.view.title && !next.title;
                m.page = now;
                m.rowsAfter = fromTitle ? kTitleSeconds : 0.0f;
                if (fromTitle)
                    m.title = now;
                m.rows = {};
                if (lines(next) != 0u)
                    select(m, selected(next), now + std::chrono::milliseconds(static_cast<int>(1000.0f * (m.rowsAfter + 0.05f))));
            }
            else if (const int row = selected(next), was = selected(m.view); row != was && lines(next) != 0u)
            {
                if (was >= 0 && was < static_cast<int>(m.rows.size()))
                    if (Motion::RowTime &left = m.rows[static_cast<size_t>(was)]; left.on && !left.off)
                        left.reached = ease(seconds(*left.on, now) / kIn), left.off = now;
                select(m, row, now);
            }
            if (next.chosen && (!m.any || next.chosen != m.view.chosen))
                menu_sfx::burnChosen();
            m.view = std::move(next);
            m.any = true;
            if (m.burns && now >= *m.burns)
            {
                m.burns.reset();
                menu_sfx::burnIn();
            }
        }

        uint32_t light(uint32_t r, uint32_t g, uint32_t b, float alpha)
        {
            return faded(0xFF000000u | b << 16 | g << 8 | r, alpha);
        }

        // The rays behind the logo: round it on the title, from its corner over the scene toward the middle after that (K, Jan 1). Two layers,
        // each turning its own way in its own flat shape
        void burst(const Paper &p, float x, float y, float corner, float time)
        {
            struct Layer
            {
                float length[2], across[2], tilt, alpha[2], turn; // on the title, in the corner
            };
            constexpr Layer kLayers[2] = {{{1.90f, 0.95f}, {1.05f, 0.42f}, 28.0f, {0.55f, 0.85f}, 1.2f}, {{1.45f, 0.74f}, {0.80f, 0.34f}, 35.0f, {0.50f, 0.70f}, -2.0f}};
            static const std::string file = resource("images", "burst.png");
            const auto between = [corner](const float (&v)[2]) { return v[0] + (v[1] - v[0]) * corner; };
            for (const Layer &layer : kLayers)
            {
                const float tilt = layer.tilt * corner * 0.01745329f, turn = layer.turn * time * 0.01745329f;
                const float a = 0.5f * between(layer.length), b = 0.5f * between(layer.across), c = std::cos(tilt), sn = std::sin(tilt);
                const auto side = [&](float along, float across, float &x1, float &y1) { x1 = a * along * c - b * across * sn, y1 = a * along * sn + b * across * c; };
                float rx, ry, dx, dy;
                side(std::cos(turn), std::sin(turn), rx, ry);
                side(-std::sin(turn), std::cos(turn), dx, dy);
                for (int twice = 0; twice < 2; ++twice) // the picture is faint
                    p.turned(file, x, y, rx, ry, dx, dy, faded(0xFFFFFFFFu, between(layer.alpha)));
            }
        }

        // The REARMED plate going off as the title is answered, t seconds since: the old launcher's Play (K, Nov 10), after the game's own roulette
        // pick: its letters heat up and bloom, a bar of light shoots out both ways, thins to streaks and is gone at 0.28 s. x y w h: the logo's
        // canvas. The glow is drawn over the scene, not added to it
        void plate(const Paper &p, float x, float y, float w, float h, const std::string &size, float wide, float height, float t)
        {
            static const std::string body = resource("images", "rearmed.png"), letters = resource("images", "rearmed_text.png"), glowing = resource("images", "rearmed_glow.png");
            constexpr float kRect[4] = {0.3110f, 0.7152f, 0.6961f, 0.8930f}; // the plate in the canvas (tools/logo/export_launcher_logo.py)
            const auto over = [t](float a, float b) { return smooth((t - a) / (b - a)); };
            const float px = x + w * kRect[0], py = y + h * kRect[1], pw = w * (kRect[2] - kRect[0]), ph = h * (kRect[3] - kRect[1]), cx = px + 0.5f * pw, cy = py + 0.5f * ph;
            const float reach = std::max(cx, wide - cx), glow = over(0.02f, 0.09f), bloom = over(0.03f, 0.10f) * (1.0f - over(0.15f, 0.24f));
            const float bar = over(0.09f, 0.14f) * (1.0f - over(0.16f, 0.22f)), streak = over(0.15f, 0.20f) * (1.0f - over(0.22f, 0.275f)), live = 1.0f - over(0.24f, 0.28f);
            const auto layer = [&](const std::string &file, float sx, float sy, uint32_t tint) {
                if ((tint >> 24) != 0u)
                    p.image(file, cx + (x - cx) * sx, cy + (y - cy) * sy, w * sx, h * sy, tint, &size);
            };
            layer(body, 1.0f, 1.0f, faded(0xFFFFFFFFu, 1.0f - over(0.06f, 0.13f)));
            for (const float side : {-1.0f, 1.0f})
            {
                if (bar > 0.0f)
                {
                    const float y0 = py + ph * 0.18f, tall = ph * 0.64f, a = bar * live;
                    p.band(cx, cx + side * reach * (0.4f + 0.6f * bar), y0, tall, light(255, 226, 90, 0.9f * a));
                    p.band(cx, cx + side * reach * (0.3f + 0.4f * bar), y0 + tall * 0.1f, tall * 0.8f, light(255, 250, 215, 0.6f * a));
                }
                if (streak > 0.0f)
                {
                    const float k = streak * live, thick = std::max(1.0f / height, ph / 45.0f);
                    constexpr float kLines[5][3] = {{0.38f, 0.95f, 3.0f}, {0.5f, 0.7f, 2.0f}, {0.62f, 1.0f, 3.0f}, {0.45f, 0.5f, 2.0f}, {0.56f, 0.85f, 2.0f}};
                    for (const auto &line : kLines)
                    {
                        const float at = py + ph * line[0], half = thick * line[2];
                        p.band(cx, cx + side * reach * line[1], at - half, 2.0f * half, light(255, 170, 40, k));
                        p.band(cx, cx + side * reach * line[1], at - 0.4f * half, 0.8f * half, light(255, 245, 190, 0.7f * k));
                    }
                }
            }
            layer(letters, 1.0f, 1.0f, faded(kGold, (1.0f - glow) * live));
            if (glow <= 0.0f)
                return;
            constexpr struct
            {
                float sx, sy, alpha;
                uint32_t green, blue;
            } kRings[] = {{1.0f, 1.0f, 0.9f, 120, 20}, {1.06f, 1.35f, 0.65f, 140, 40}, {1.14f, 1.9f, 0.45f, 110, 20}, {1.26f, 2.6f, 0.28f, 90, 10}};
            for (const auto &ring : kRings)
                layer(glowing, 1.0f + (ring.sx - 1.0f) * (0.5f + 0.5f * bloom), 1.0f + (ring.sy - 1.0f) * (0.5f + 0.5f * bloom),
                      light(255, ring.green, ring.blue, ring.alpha * std::max(glow * 0.6f, bloom) * live));
            const float fh = ph * (0.5f + 0.3f * bloom), fa = 0.55f * bloom * live; // a soft light through their middle
            for (const float side : {-1.0f, 1.0f})
            {
                p.band(cx, cx + side * pw * (0.55f + 0.5f * bloom), cy - 0.5f * fh, fh, light(255, 150, 50, 0.6f * fa));
                p.band(cx, cx + side * pw * (0.45f + 0.35f * bloom), cy - 0.12f * fh, 0.24f * fh, light(255, 235, 190, fa));
            }
            layer(letters, 1.0f, 1.0f, light(255, 200, 90, glow * live));
            layer(letters, 1.0f, 1.0f, light(255, 240, 200, 0.75f * glow * live)); // the white-hot core
        }

        // corner: 0 the title, 1 over the rows. answered: seconds since the title was
        void title(const Paper &p, const View &view, float wide, float height, float corner, float answered, float time)
        {
            // the logo's layers: one canvas (2800 x 1223), REARMED's letters white in the file. In the middle, then in the corner
            constexpr float kShape = 1223.0f / 2800.0f, kBigW = 0.86f, kBigY = 0.055f;
            const auto between = [corner](float a, float b) { return a + (b - a) * corner; };
            const std::string size = corner < 1.0f ? p.sharp + "title" : p.sharp; // a copy of its own for each size it rests at
            const float w = between(std::min(kBigW, 0.8f * wide), kLogoW), x = between(0.5f * (wide - std::min(kBigW, 0.8f * wide)), kLogoX);
            const float y = between(kBigY, kLogoY), h = w * kShape;
            burst(p, x + 0.5f * w, y + 0.52f * h, corner, time);
            for (const char *layer : {"kana.png", "logo.png"})
                p.image(resource("images", layer), x, y, w, h, 0xFFFFFFFFu, &size);
            if (!view.title && answered < 0.28f)
                plate(p, x, y, w, h, size, wide, height, answered);
            else if (const float back = view.title ? 1.0f : smooth((answered - 0.48f) / 0.24f); back > 0.0f)
            {
                p.image(resource("images", "rearmed.png"), x, y, w, h, faded(0xFFFFFFFFu, back), &size);
                p.image(resource("images", "rearmed_text.png"), x, y, w, h, faded(kGold, back), &size);
            }
            // the splash line over the wordmark's lower right corner, its size pulsing once a second (the old launcher's)
            if (const menu_art::Picture &line = menu_art::splash(); !line.file.empty())
            {
                const float tall = std::min(0.063f * w, 0.54f * w / line.shape), grow = 1.0f + 0.05f * std::fabs(std::sin(3.14159265f * time));
                const float middle = std::max(0.90f * w, 0.715f * w + 0.48f * tall * line.shape); // a long one starts behind the plate, not on it
                p.turned(line.file, x + middle, y + 0.70f * h, grow * tall * line.shape, grow * tall, -16.0f, 0xFFFFFFFFu);
            }
            if (!view.title)
                return;
            p.western("PRESS ANY BUTTON", PS2X_UI_ALIGN_CENTRE, 0.5f * wide, 0.5f + 0.5f * kBig.litCap + 0.02f, kBig.litCap,
                      faded(kPale, 0.78f + 0.22f * std::cos(2.6f * time)));
            constexpr const char *kRights[] = {"God Hand\xE2\x84\xA2 is a trademark of CAPCOM CO., LTD. All rights to the game belong to Capcom.",
                                               "God Hand: Rearmed is an unofficial fan-made project, not affiliated with or endorsed by Capcom or Clover Studio."};
            for (int i = 0; i < 2; ++i)
                p.plain(kRights[i], PS2X_UI_ALIGN_CENTRE, 0.5f * wide, 0.945f + 0.027f * static_cast<float>(i), 0.0145f, wide - 2.0f * kMargin, faded(kCream, 0.75f));
        }

        // Small in the upper right corner; a newer one out: that one, in gold, over it
        void version(const Paper &p, const View &view, float wide, float time, float alpha)
        {
            const bool newer = !view.update.empty();
            if (newer)
                p.label(view.update, PS2X_UI_ALIGN_RIGHT, wide - kMargin, 0.066f, 0.0215f, 0.0f, faded(kGold, alpha * (0.86f + 0.14f * std::cos(2.6f * time))));
            if (!view.version.empty())
                p.label(view.version, PS2X_UI_ALIGN_RIGHT, wide - kMargin, newer ? 0.096f : 0.062f, 0.0160f, 0.0f, faded(kCream, 0.70f * alpha));
        }

        void foot(const Paper &p, const View &view, float wide, float height, float alpha)
        {
            p.line(kMargin, wide - kMargin, kFootLine, std::max(1.0f / height, 0.001f), faded(0x50C2DEECu, alpha));
            if (const size_t split = view.help.find('\n'); split != std::string::npos)
            {
                p.plain(view.help.substr(0, split), PS2X_UI_ALIGN_LEFT, kMargin, 0.943f, 0.0205f, wide - 0.45f, faded(kCream, alpha));
                p.plain(view.help.substr(split + 1), PS2X_UI_ALIGN_LEFT, kMargin, 0.978f, 0.0205f, wide - 0.45f, faded(kCream, alpha));
            }
            else if (!view.help.empty())
                p.plain(view.help, PS2X_UI_ALIGN_LEFT, kMargin, kFoot, kFootCap, wide - 0.45f, faded(kCream, alpha));
            // from the right end: Back (none: nothing to go back to), Confirm
            const float art = 24.0f / 14.0f * kFootCap; // the OPTIONS hints' proportions
            bool first = true;
            const auto hint = [&](const char *word, const std::string &a, const std::string &b) {
                p.plain(word, first ? PS2X_UI_ALIGN_RIGHT : PS2X_UI_ALIGN_BEFORE_LAST, first ? wide - kMargin : 0.024f, kFoot, kFootCap, 0.0f, faded(kCream, alpha));
                first = false;
                for (const std::string *file : {&b, &a})
                    if (!file->empty())
                    {
                        Ps2xScreenItem &item = p.add(PS2X_UI_SCREEN_IMAGE, faded(0xFFFFFFFFu, alpha));
                        item.align = PS2X_UI_ALIGN_BEFORE_LAST;
                        item.text = p.text(*file + p.sharp);
                        item.x = 0.004f, item.x1 = art, item.y = kFoot - 0.5f * kFootCap - 0.5f * art, item.y1 = item.y + art;
                    }
            };
            if (!view.cancel.empty())
                hint("Back", view.cancel, {});
            hint("Confirm", view.confirm[0], view.confirm[1]);
            if (!view.extra.empty())
                hint(view.extra.c_str(), view.extraArt, {});
        }

        // The bars, in fire: the selected one's last, over those that burn away. middle: a row's y (heights), negative: not shown now
        template <class Middle, class Dim>
        void bars(const Paper &p, const Motion &m, size_t count, size_t chosen, float barH, float length, float y0, float y1, float wide, float height,
                  Clock::time_point now, Middle middle, Dim dim)
        {
            const View &view = m.view;
            WindowScreen &out = p.out;
            menu_fire::Fire &fire = out.fire;
            const auto whole = [height](float heights) { return std::round(heights * height) / height; }; // a pixel of it for one of the window's
            fire.bar = barH;
            fire.lean = kLean;
            fire.length = length / barH;
            fire.y = whole(std::max(y0 - 1.45f * barH, 0.0f)); // the flames' room
            fire.w = whole(std::min(length + 2.9f * barH, wide));
            fire.h = whole(std::min(y1 + 0.9f * barH, 1.0f) - fire.y);
            fire.seconds = std::fmod(seconds({}, now), 1000.0f);
            const auto bar = [&](size_t i, float in, float away, float lit) {
                const float y = middle(i);
                if (fire.count == menu_fire::kBars || y < 0.0f)
                    return;
                menu_fire::Fire::Bar &b = fire.bars[fire.count++];
                b.middle = (y - fire.y) / barH;
                b.in = in, b.out = away, b.burning = lit;
                b.bright = dim(i) ? 0.45f : 1.0f;
                b.seed = m.rows[i].seed;
            };
            std::vector<size_t> leaving;
            for (size_t i = 0; i < std::min(count, m.rows.size()); ++i)
                if (m.rows[i].off && seconds(*m.rows[i].off, now) < kOut)
                    leaving.push_back(i);
            std::sort(leaving.begin(), leaving.end(), [&](size_t a, size_t b) { return *m.rows[a].off < *m.rows[b].off; });
            if (leaving.size() > static_cast<size_t>(menu_fire::kBars - 1)) // a row held down runs faster than they burn away
                leaving.erase(leaving.begin(), leaving.end() - (menu_fire::kBars - 1));
            for (const size_t i : leaving)
                bar(i, m.rows[i].reached, std::max(seconds(*m.rows[i].off, now) / kOut, 0.001f), 0.0f);
            const float since = m.rows[chosen].on ? seconds(*m.rows[chosen].on, now) : 0.0f;
            if (since > 0.0f)
                bar(chosen, ease(since / kIn), 0.0f, view.chosen ? std::clamp(seconds(*view.chosen, now) / kFire, 0.0f, 1.0f) : 0.0f);
            Ps2xScreenItem &flames = p.add(PS2X_UI_SCREEN_FIRE, 0xFFFFFFFFu);
            flames.x = 0.0f, flames.y = fire.y, flames.x1 = fire.w * p.toX, flames.y1 = fire.y + fire.h;
            out.moves = out.moves || since < kIn + 0.1f || !leaving.empty() || view.chosen;
        }
        // How far behind the bar's front its letters are lit, in heights from the window's left edge
        float litTo(float in, float length, float barH) { return (in * (length / barH + 3.0f) - 1.3f) * barH; }

        void rows(const Paper &p, const Motion &m, float wide, float height, Clock::time_point now)
        {
            const View &view = m.view;
            const Size &size = sizeOf(view);
            const size_t count = std::min(view.rows.size(), m.rows.size());
            const RowPlace place = rowPlace(view);
            const float length = std::min(size.barFoot, 0.65f * wide), barH = kBarShare * place.step;
            const size_t chosen = static_cast<size_t>(std::clamp(view.row, 0, static_cast<int>(count) - 1));
            const auto middle = [&](size_t i) { return place.top + place.step * static_cast<float>(i) - 0.5f * size.cap; };
            bars(p, m, count, chosen, barH, length, middle(0), middle(count - 1u), wide, height, now, middle, [&](size_t i) { return view.rows[i].locked; });

            const float since = m.rows[chosen].on ? seconds(*m.rows[chosen].on, now) : 0.0f, in = ease(since / kIn);
            for (size_t i = 0; i < count; ++i)
            {
                const Row &row = view.rows[i];
                const float enter = ease((seconds(m.page, now) - m.rowsAfter - 0.03f * static_cast<float>(i)) / kEnter);
                p.out.moves = p.out.moves || enter < 1.0f;
                const float base = place.top + place.step * static_cast<float>(i);
                const bool now_on = i == chosen;
                float pale = enter;
                if (now_on && !row.locked)
                    pale *= 1.0f - std::clamp(since / 0.05f, 0.0f, 1.0f);
                else if (m.rows[i].off)
                    pale *= std::clamp((seconds(*m.rows[i].off, now) - 0.04f) / 0.10f, 0.0f, 1.0f);
                const float x = kLeft - 0.05f * (1.0f - enter) + (now_on && row.locked ? size.indent * smooth(since / 0.1f) : 0.0f);
                p.western(row.text, PS2X_UI_ALIGN_LEFT, x, base, size.cap, faded(row.locked ? kGrey : kPale, pale));
                if (!now_on)
                    continue;
                if (!row.locked && since > 0.0f)
                {
                    // the burning letters, up to a little behind the bar's front, their edge soft
                    constexpr int kSlices = 8;
                    const float soft = 0.9f * barH, k = size.litCap / kArtCap, left = kLeft + size.indent - kArtLeft * k; // k: a pixel of the art
                    const float front = litTo(in, length, barH) - left;
                    const auto part = [&](float from, float to, float alpha) {
                        Ps2xScreenItem &item = p.add(PS2X_UI_SCREEN_IMAGE, faded(0xFFFFFFFFu, alpha));
                        item.text = p.text(resource("images", "menu/" + row.lit) + p.sharp + (view.small ? "small" : ""));
                        item.x = item.x1 = left * p.toX; // the file's own proportions
                        item.y = base + 0.5f * (size.litCap - size.cap) - kArtBase * k, item.y1 = item.y + kArtH * k;
                        item.x2 = from, item.y2 = to;
                    };
                    if (since >= kIn)
                        part(0.0f, 0.0f, 1.0f);
                    else if (front > 0.0f)
                    {
                        const float solid = std::max(front - soft, 0.0f), slice = (front - solid) / static_cast<float>(kSlices);
                        if (solid > 0.0f)
                            part(0.0f, solid, 1.0f);
                        for (int s = 0; s < kSlices; ++s)
                            part(solid + slice * static_cast<float>(s), solid + slice * static_cast<float>(s + 1), 1.0f - (static_cast<float>(s) + 0.5f) / kSlices);
                    }
                }
            }
            // Gene runs in the bar, on its foot, his head over it; from a chosen one's flames, out of its end
            const float fled = view.chosen ? std::max(seconds(*view.chosen, now), 0.0f) / kFire : 0.0f, step = fled > 0.0f ? 0.45f * menu_art::kRunnerSeconds : menu_art::kRunnerSeconds;
            if (const menu_art::Picture &gene = menu_art::runner(static_cast<int>(std::fmod(seconds({}, now), 600.0f) / step));
                !gene.file.empty() && since > 0.0f && fled < 1.0f)
            {
                const float tall = kGene * barH / menu_art::kRunnerTall, ran = smooth(since / 0.22f), away = fled * (0.75f + 0.25f * fled) * length;
                const float right = kLeft + size.indent - 0.012f - 0.07f * (1.0f - ran) + away, foot = middle(chosen) + 0.5f * barH - 0.03f * barH;
                p.image(gene.file, right - menu_art::kRunnerRight * tall, foot - menu_art::kRunnerSole * tall, gene.shape * tall, tall,
                        faded(0xFFFFFFFFu, ran * std::clamp((1.0f - fled) / 0.25f, 0.0f, 1.0f)));
            }
        }

        float lineMiddle(const Panel &panel, size_t i)
        {
            const int at = static_cast<int>(i) - panel.first;
            return at < 0 || at >= kPanelLines ? -1.0f : kPanelTop + kPanelStep * static_cast<float>(at);
        }

        void settings(const Paper &p, const Motion &m, float wide, float height, Clock::time_point now)
        {
            const Panel &panel = *m.view.panel;
            const float came = smooth(seconds(m.page, now) / 0.15f);
            p.out.moves = p.out.moves || came < 1.0f;
            if (!panel.title.empty())
            {
                constexpr float kTall = 0.100f, kWide = kTall * 2467.0f / 535.0f; // the titles' canvas
                p.image(panel.title, kMargin - panel.titleLeft * kWide, 0.036f, kWide, kTall, faded(0xFFFFFFFFu, came));
            }
            // the pages either side, under the title
            constexpr float kArt = 0.032f;
            const float words = kPrevNext + 0.0085f;
            if (!panel.prev.empty())
            {
                p.image(panel.prevArt, kMargin, kPrevNext - 0.5f * kArt, kArt, kArt, faded(0xFFFFFFFFu, came));
                p.label(panel.prev, PS2X_UI_ALIGN_LEFT, kMargin + 1.25f * kArt, words, 0.017f, 0.0f, faded(kCream, came));
            }
            if (!panel.next.empty())
            {
                p.image(panel.nextArt, kPanelRight - kArt, kPrevNext - 0.5f * kArt, kArt, kArt, faded(0xFFFFFFFFu, came));
                p.label(panel.next, PS2X_UI_ALIGN_RIGHT, kPanelRight - 1.25f * kArt, words, 0.017f, 0.0f, faded(kCream, came));
            }

            const size_t count = std::min(panel.lines.size(), m.rows.size());
            if (count == 0u)
                return;
            const size_t chosen = static_cast<size_t>(std::clamp(panel.cursor, 0, static_cast<int>(count) - 1));
            const size_t from = static_cast<size_t>(std::max(panel.first, 0)), to = std::min(count, from + static_cast<size_t>(kPanelLines));
            const float length = std::min(kPanelRight - 0.012f, wide - 0.05f), low = kPanelTop + kPanelStep * static_cast<float>(kPanelLines - 1);
            bars(p, m, count, chosen, kPanelBar, length, kPanelTop, low, wide, height, now, [&](size_t i) { return lineMiddle(panel, i); },
                 [](size_t) { return false; });
            const float since = m.rows[chosen].on ? seconds(*m.rows[chosen].on, now) : 0.0f, lit = smooth((since - 0.03f) / 0.12f);
            for (size_t i = from; i < to; ++i)
            {
                const Setting &line = panel.lines[i];
                const float y = lineMiddle(panel, i), base = y + 0.5f * kPanelCap;
                const float enter = ease((seconds(m.page, now) - 0.012f * static_cast<float>(i - from)) / kEnter), slide = 0.04f * (1.0f - enter);
                p.out.moves = p.out.moves || enter < 1.0f;
                if (line.kind == Setting::Kind::Header)
                {
                    p.plain(line.name, PS2X_UI_ALIGN_LEFT, kMargin - slide, y + 0.012f, 0.0155f, 0.0f, faded(kGold, enter));
                    p.line(kMargin, kPanelRight - 0.03f, y + 0.0205f, std::max(1.0f / height, 0.001f), faded(0x405ACEF0u, enter));
                    continue;
                }
                const bool on = i == chosen;
                const float glow = on ? lit : 0.0f;
                const uint32_t ink = glow > 0.5f ? kBright : kPale;
                const float left = kPanelName + (line.sub ? 0.028f : 0.0f) + 0.012f * glow - slide;
                p.label(line.name, PS2X_UI_ALIGN_LEFT, left, base, kPanelCap, (line.kind == Setting::Kind::Slider ? kSliderLeft : kPanelMiddle - 0.12f) - 0.02f - left,
                        faded(ink, enter * (line.sub && !on ? 0.82f : 1.0f)));
                const uint32_t value = faded(on ? kGold : kPale, enter);
                switch (line.kind)
                {
                case Setting::Kind::Value:
                    if (on) // arrows round it: DejaVu's small triangles
                    {
                        p.plain("\xE2\x96\xB8", PS2X_UI_ALIGN_RIGHT, kPanelValue + 0.030f, y + 0.0095f, 0.019f, 0.0f, value);
                        p.label(line.value, PS2X_UI_ALIGN_BEFORE_LAST, 0.012f, base, kPanelCap, 0.0f, value);
                        p.plain("\xE2\x97\x82", PS2X_UI_ALIGN_BEFORE_LAST, 0.012f, y + 0.0095f, 0.019f, 0.0f, value);
                    }
                    else
                        p.label(line.value, PS2X_UI_ALIGN_RIGHT, kPanelValue, base, kPanelCap, 0.36f, value);
                    break;
                case Setting::Kind::Slider:
                {
                    const float end = kSliderLeft + (kSliderRight - kSliderLeft) * std::clamp(line.share, 0.0f, 1.0f);
                    p.line(kSliderLeft, kSliderRight, y, 0.0100f, faded(0x90000000u, enter));
                    if (end > kSliderLeft)
                        p.line(kSliderLeft, end, y, 0.0100f, value);
                    p.label(line.value, PS2X_UI_ALIGN_RIGHT, kPanelValue, base, kPanelCap, 0.0f, value);
                    break;
                }
                case Setting::Kind::Open:
                    if (!line.value.empty())
                        p.label(line.value, PS2X_UI_ALIGN_RIGHT, kPanelValue, base, 0.8f * kPanelCap, 0.0f, faded(kGold, enter));
                    break;
                case Setting::Kind::Header:
                    break;
                }
            }
            if (count > static_cast<size_t>(kPanelLines)) // the scroll bar
            {
                const float y0 = kPanelTop - 0.4f * kPanelStep, y1 = low + 0.4f * kPanelStep, all = static_cast<float>(count);
                const float a = y0 + (y1 - y0) * static_cast<float>(from) / all, b = y0 + (y1 - y0) * static_cast<float>(to) / all;
                p.line(kScrollX, kScrollX + 0.0045f, 0.5f * (y0 + y1), y1 - y0, faded(0x40C2DEECu, came));
                p.line(kScrollX, kScrollX + 0.0045f, 0.5f * (a + b), b - a, faded(kGold, came));
            }
            else if (!panel.picture.empty())
            {
                const float y0 = kPanelTop + kPanelStep * (static_cast<float>(count) - 0.5f) + 0.030f, note = panel.note.empty() ? 0.0f : 0.042f;
                const float tall = std::min(low + 0.5f * kPanelStep - note - y0, 0.40f);
                if (tall > 0.1f)
                {
                    p.image(panel.picture, kPanelName, y0, tall * panel.pictureShape, tall, faded(0xFFFFFFFFu, came));
                    p.plain(panel.note, PS2X_UI_ALIGN_LEFT, kPanelName, y0 + tall + 0.032f, 0.019f, kPanelRight - kPanelName, faded(kGold, came));
                }
            }
        }

        // prepare(): the title, the menu with every row in its turn the selected one, the pages' titles; a few parts at each present, far
        // left of the window. False: all of it is done
        bool readyStep(const View &view, float width, float height, Clock::time_point now, WindowScreen &out)
        {
            const Paper p = paper(out, width, height);
            const float wide = width / height;
            View other = view;
            const size_t step = static_cast<size_t>(g_prepareStep++), titles = view.panel ? view.panel->lines.size() : 0u;
            if (step == 0u)
            {
                p.image(resource("images", "menu/shade.png"), 0.0f, 0.0f, wide, 1.0f, 0xFFFFFFFFu);
                other.title = true;
                title(p, other, wide, height, 0.0f, 0.0f, 0.0f);
                other.title = false; // going off, its glow
                title(p, other, wide, height, 0.0f, 0.10f, 0.0f);
                foot(p, view, wide, height, 1.0f);
                p.plain(view.heading, PS2X_UI_ALIGN_LEFT, 0.0f, 0.5f, 0.026f, 0.0f);
            }
            else if (step == 1u)
                title(p, other, wide, height, 1.0f, 10.0f, 0.0f);
            else if (step - 2u < view.rows.size())
            {
                Motion m;
                m.view = view;
                m.view.small = view.rows[step - 2u].locked; // main_menu's prepare: which size it is for
                m.view.row = static_cast<int>(step - 2u);
                m.view.rows[step - 2u].locked = false;
                m.page = now - std::chrono::seconds(10);
                m.rows[step - 2u].on = m.page;
                rows(p, m, wide, height, now);
                for (int i = 0; step == 2u && i < menu_art::kRunnerFrames; ++i) // the big rows' size first: the small ones' is near it
                    p.image(menu_art::runner(i).file, 0.0f, 0.0f, 0.11f, 0.11f, 0xFFFFFFFFu);
            }
            else if (step - 2u - view.rows.size() < titles)
            {
                Motion m;
                m.view = view;
                m.view.panel->title = view.panel->lines[step - 2u - view.rows.size()].name;
                m.page = now - std::chrono::seconds(10);
                m.rows[0].on = m.page;
                settings(p, m, wide, height, now);
            }
            else
                return false;
            return true;
        }
        void ready(const View &view, float width, float height, Clock::time_point now, WindowScreen &out)
        {
            for (int part = 0; part < 4; ++part)
            {
                out.fire = {};
                if (!readyStep(view, width, height, now, out))
                {
                    if (part == 0) // the last parts have been drawn
                        g_prepared.store(true, std::memory_order_release);
                    break;
                }
            }
            for (Ps2xScreenItem &item : out.items)
                if (item.align != PS2X_UI_ALIGN_BEFORE_LAST)
                {
                    item.x -= 8.0f;
                    if (item.kind != PS2X_UI_SCREEN_TURNED) // its x1 is a side, not a place
                        item.x1 -= 8.0f;
                }
            out.moves = true;
        }

        void build(float width, float height, WindowScreen &out)
        {
            const Clock::time_point now = Clock::now();
            View next;
            bool onlyReady;
            {
                std::lock_guard<std::mutex> lock(g_mutex);
                next = g_view;
                onlyReady = g_prepare;
            }
            if (onlyReady)
                return ready(next, width, height, now, out);
            Motion &m = g_motion;
            follow(m, std::move(next), now);
            const View &view = m.view;
            out.moves = false;
            const Paper p = paper(out, width, height);
            const float wide = width / height, time = std::fmod(seconds({}, now), 600.0f);
            if (view.dark)
            {
                p.box(0.0f, 0.0f, wide, 1.0f, 0xD0080606u);
                return;
            }
            const float answered = seconds(m.title, now); // long past when there was no title before
            const float corner = view.title ? 0.0f : smooth((answered - kPlate) / kTitle);
            out.moves = out.moves || corner < 1.0f; // the title's own pulse too
            p.image(resource("images", "menu/shade.png"), 0.0f, 0.0f, wide, 1.0f, faded(0xFFFFFFFFu, corner));
            if (view.panel) // a column of small letters: darker behind it
            {
                Ps2xScreenItem &dark = p.add(PS2X_UI_SCREEN_LINE, faded(0xFFFFFFFFu, smooth(seconds(m.page, now) / 0.15f + 0.4f)));
                dark.text = p.text(resource("images", "menu/panel.png"));
                dark.x1 = 1.24f * p.toX, dark.y = dark.y1 = 0.5f, dark.stroke_width = 1.0f;
                settings(p, m, wide, height, now);
                foot(p, view, wide, height, 1.0f);
                return;
            }
            if (corner < 1.0f) // the title: evenly a little darker
                p.box(0.0f, 0.0f, wide, 1.0f, faded(0x48000000u, 1.0f - corner));
            if (!view.sign.empty())
            {
                constexpr float kTall = 0.150f, kWide = kTall * 2467.0f / 535.0f; // the titles' canvas
                p.image(view.sign, kLogoX - view.signLeft * kWide, 0.095f, kWide, kTall, 0xFFFFFFFFu);
            }
            else
                title(p, view, wide, height, corner, answered, time);
            version(p, view, wide, time, 1.0f);
            if (view.rows.empty())
                return;
            const float enter = smooth((seconds(m.page, now) - m.rowsAfter) / 0.2f);
            if (!view.heading.empty())
                p.plain(view.heading, PS2X_UI_ALIGN_LEFT, kLeft, sizeOf(view).top - 0.010f, 0.026f, wide - kLeft - kMargin, faded(kCream, enter));
            rows(p, m, wide, height, now);
            foot(p, view, wide, height, m.rowsAfter > 0.0f ? enter : 1.0f);
        }
    } // namespace

    void show(View view)
    {
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_view = std::move(view);
            g_prepare = false;
        }
        host_ui::SetWindowScreen(&build);
    }
    void prepare(View view)
    {
        menu_sfx::prepare();
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_view = std::move(view);
            g_prepare = true;
        }
        host_ui::SetWindowScreen(&build);
    }
    bool prepared() { return g_prepared.load(std::memory_order_acquire); }
    void hide() { host_ui::SetWindowScreen(nullptr); }

    float shareAt(float x) { return std::clamp((x - kSliderLeft) / (kSliderRight - kSliderLeft), 0.0f, 1.0f); }
    float scrollAt(float y) { return std::clamp((y - kPanelTop + 0.5f * kPanelStep) / (kPanelStep * static_cast<float>(kPanelLines)), 0.0f, 1.0f); }
    Spot spotAt(const View &view, float x, float y, float wide)
    {
        using Kind = Spot::Kind;
        if (y > kFootLine) // the foot's words, by their usual widths
        {
            const float back = view.cancel.empty() ? 0.0f : 0.125f, right = wide - kMargin;
            const float confirm = view.confirm[1].empty() ? 0.165f : 0.21f;
            if (back > 0.0f && x > right - back && x < right + 0.02f)
                return {Kind::Back};
            if (x > right - back - confirm && x < right + 0.02f)
                return {Kind::Confirm};
            const float extra = view.extra.empty() ? 0.0f : 0.065f + 0.0135f * static_cast<float>(view.extra.size());
            return x > right - back - confirm - extra && x <= right - back - confirm ? Spot{Kind::Extra} : Spot{};
        }
        if (view.panel)
        {
            const Panel &panel = *view.panel;
            if (std::fabs(y - kPrevNext) < 0.022f)
            {
                if (!panel.prev.empty() && x > kMargin - 0.01f && x < 0.40f)
                    return {Kind::Prev};
                return !panel.next.empty() && x > 0.60f && x < kPanelRight + 0.01f ? Spot{Kind::Next} : Spot{};
            }
            if (panel.lines.size() > static_cast<size_t>(kPanelLines) && x > kPanelRight - 0.004f && x < kScrollX + 0.03f)
                return {Kind::Scroll, -1, scrollAt(y)};
            const float at = std::floor((y - kPanelTop) / kPanelStep + 0.5f);
            const int line = panel.first + static_cast<int>(at);
            if (at < 0.0f || at >= static_cast<float>(kPanelLines) || x > kPanelRight || line >= static_cast<int>(panel.lines.size()))
                return {};
            const Setting::Kind kind = panel.lines[static_cast<size_t>(line)].kind;
            if (kind == Setting::Kind::Header)
                return {};
            if (kind == Setting::Kind::Slider && x > kSliderLeft - 0.015f)
                return {Kind::Slider, line, shareAt(x)};
            if (kind == Setting::Kind::Value && x > kPanelMiddle - 0.18f)
                return {x < kPanelMiddle + 0.04f ? Kind::Less : Kind::More, line};
            return {Kind::Row, line};
        }
        const Size &size = sizeOf(view);
        if (view.rows.empty() || x >= size.barFoot + kLean * kBarShare * size.step)
            return {};
        const RowPlace place = rowPlace(view);
        const float row = (y - (place.top - 0.5f * (place.step + size.cap))) / place.step; // each row's whole band
        return row >= 0.0f && row < static_cast<float>(view.rows.size()) ? Spot{Kind::Row, static_cast<int>(row)} : Spot{};
    }
} // namespace kamite::menu_look
