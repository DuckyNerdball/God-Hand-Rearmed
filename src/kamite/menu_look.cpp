// See menu_look.h.
#include "kamite/menu_look.h"

#include "kamite/paths.h"
#include "kamite/render/ui/host_ui.h"
#include "runtime/ps2_ui.h"

#include <algorithm>
#include <array>
#include <cmath>
#include <mutex>
#include <utility>

namespace kamite::menu_look
{
    namespace
    {
        // Everything in heights of the window from its left edge (Paper::x makes them fractions of its width), so it stays put at every
        // shape. The rows: the first's baseline, the step to the next, the capitals' height.
        constexpr float kLeft = 0.105f, kTop = 0.400f, kStep = 0.0722f, kLast = 0.850f, kCap = 0.040f, kLitCap = 0.047f;
        constexpr float kIndent = 0.018f, kHandIndent = 0.062f, kHandSize = 0.074f; // the selected row's, without and with the hand
        constexpr float kBarH = 0.082f, kBarFoot = 0.8015f, kLean = 0.575f, kBarTip = kBarFoot + kLean * kBarH; // the bar; its diagonal end
        constexpr float kMargin = 0.05f, kFootLine = 0.905f, kFoot = 0.957f, kFootCap = 0.0225f;
        constexpr float kIn = 0.30f, kOut = 0.28f, kFire = 0.42f; // seconds: a bar burns in, away; the fire's way along a chosen one
        constexpr float kEnter = 0.16f, kStagger = 0.03f, kTitle = 0.50f; // a row comes in, the next one after it; the title's logo goes to its corner
        // make_menu_art.py's pixels: the letters' canvas
        constexpr float kArtCap = 96.0f, kArtH = 192.0f, kArtBase = 144.0f, kArtLeft = 48.0f;
        constexpr uint32_t kPale = 0xFFC2DEECu, kCream = 0xFFB2D1DAu; // the rows; the foot (the OPTIONS help's)

        std::mutex g_mutex;
        View g_view; // what the game thread shows
        bool g_prepare = false; // only to be made ready

        // The rows' first baseline and step: closer when they would run into the foot
        struct RowPlace
        {
            float top, step;
        };
        RowPlace rowPlace(size_t rows, bool heading)
        {
            const float top = heading ? kTop + kStep : kTop;
            return {top, rows < 2u ? kStep : std::min(kStep, (kLast - top) / static_cast<float>(rows - 1u))};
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
            void western(const std::string &s, uint32_t align, float x, float y, float cap, uint32_t fill) const
            {
                static const std::string font = resource("fonts", "Wendyville.ttf");
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_TEXT, fill);
                item.align = align;
                item.text = text(s);
                item.font = text(font);
                item.shadow = faded(0xC0000000u, static_cast<float>(fill >> 24) / 255.0f);
                item.shadow_x = 0.0016f, item.shadow_y = 0.0032f;
                item.scale_x = 1.0f;
                item.tracking = cap * 6.0f / kArtCap;
                item.size = cap;
                item.x = x * toX, item.y = y;
            }
            // The OPTIONS help's font and shadow. x as the item takes it: a fraction of the width, or a distance (PS2X_UI_ALIGN_BEFORE_LAST)
            void plain(const std::string &s, uint32_t align, float x, float y, float cap, float maxWidth, float alpha = 1.0f) const
            {
                static const std::string font = resource("fonts", "DejaVuSans-Bold.ttf");
                Ps2xScreenItem &item = add(PS2X_UI_SCREEN_TEXT, faded(kCream, alpha));
                item.align = align;
                item.text = text(s);
                item.font = text(font);
                item.shadow = faded(0xBE000000u, alpha), item.shadow_x = 0.12f * cap, item.shadow_y = 0.11f * cap;
                item.scale_x = 0.73f * 7.0f / 6.0f;
                item.size = cap;
                item.max_width = maxWidth;
                item.x = x, item.y = y;
            }
        };

        Paper paper(WindowScreen &out, float width, float height)
        {
            return {out, height / width, "|" + std::to_string(static_cast<int>(std::ceil(height / 360.0f)) * 360)};
        }

        // What moves, on the window's thread: when each row was selected and left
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
            Clock::time_point page{}, title{}, last{};
            float rowsAfter = 0.0f; // the rows wait for the title's logo
            std::array<RowTime, 16> rows;
            float hand = 0.0f;
            float seed = 0.0f;
        } g_motion;

        void select(Motion &m, int row, Clock::time_point when)
        {
            if (row < 0 || row >= static_cast<int>(m.rows.size()))
                return;
            m.seed = std::fmod(m.seed + 13.7f, 97.0f);
            m.rows[static_cast<size_t>(row)] = {when, std::nullopt, 0.0f, m.seed};
        }
        // The newest view, and what changed since the last present
        void follow(Motion &m, View next, Clock::time_point now)
        {
            if (!m.any || next.page != m.view.page)
            {
                const bool fromTitle = m.any && m.view.title && !next.title;
                m.page = now;
                m.rowsAfter = fromTitle ? 0.22f : 0.0f;
                if (fromTitle)
                    m.title = now;
                m.rows = {};
                if (!next.rows.empty())
                    select(m, next.row, now + std::chrono::milliseconds(static_cast<int>(1000.0f * (m.rowsAfter + 0.05f))));
            }
            else if (next.row != m.view.row && !next.rows.empty())
            {
                if (Motion::RowTime &left = m.rows[static_cast<size_t>(std::clamp(m.view.row, 0, 15))]; left.on && !left.off)
                    left.reached = ease(seconds(*left.on, now) / kIn), left.off = now;
                select(m, next.row, now);
            }
            m.view = std::move(next);
            m.any = true;
        }

        void title(const Paper &p, const View &view, float wide, float corner, float time)
        {
            // the logo's layers: one canvas (2800 x 1223), REARMED's letters white in the file. In the middle, then in the corner
            constexpr float kShape = 1223.0f / 2800.0f, kBigW = 0.86f, kBigY = 0.055f, kCornerW = 0.52f, kCornerY = 0.028f;
            const auto between = [corner](float a, float b) { return a + (b - a) * corner; };
            const std::string size = corner < 1.0f ? p.sharp + "title" : p.sharp; // a copy of its own for each size it rests at
            const float w = between(std::min(kBigW, 0.8f * wide), kCornerW), x = between(0.5f * (wide - std::min(kBigW, 0.8f * wide)), kMargin);
            const float y = between(kBigY, kCornerY);
            for (const char *layer : {"kana.png", "logo.png", "rearmed.png"})
                p.image(resource("images", layer), x, y, w, w * kShape, 0xFFFFFFFFu, &size);
            p.image(resource("images", "rearmed_text.png"), x, y, w, w * kShape, 0xFF5ACEF0u, &size);
            if (view.title)
                p.western("PRESS ANY BUTTON", PS2X_UI_ALIGN_CENTRE, 0.5f * wide, 0.5f + 0.5f * kLitCap + 0.02f, kLitCap,
                          faded(kPale, 0.66f + 0.34f * std::cos(2.6f * time)));
        }

        void foot(const Paper &p, const View &view, float wide, float height, float alpha)
        {
            Ps2xScreenItem &line = p.add(PS2X_UI_SCREEN_LINE, faded(0x50C2DEECu, alpha));
            line.text = p.text(""); // no image along it
            line.x = kMargin * p.toX, line.x1 = 1.0f - kMargin * p.toX, line.y = line.y1 = kFootLine;
            line.stroke_width = std::max(1.0f / height, 0.001f);
            if (!view.help.empty())
                p.plain(view.help, PS2X_UI_ALIGN_LEFT, kMargin * p.toX, kFoot, kFootCap, wide - 0.50f, alpha);
            // from the right end: Back (none: nothing to go back to), Confirm
            const float art = 24.0f / 14.0f * kFootCap; // the OPTIONS hints' proportions
            bool first = true;
            const auto hint = [&](const char *word, const std::string &a, const std::string &b) {
                p.plain(word, first ? PS2X_UI_ALIGN_RIGHT : PS2X_UI_ALIGN_BEFORE_LAST, first ? 1.0f - kMargin * p.toX : 0.024f, kFoot, kFootCap, 0.0f, alpha);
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
        }

        void rows(const Paper &p, Motion &m, float wide, float height, Clock::time_point now)
        {
            const View &view = m.view;
            const size_t count = std::min(view.rows.size(), m.rows.size());
            const RowPlace place = rowPlace(count, !view.heading.empty());
            const float length = std::min(kBarFoot, 0.65f * wide);
            WindowScreen &out = p.out;

            // the bars: the selected row's last, over those that burn away
            menu_fire::Fire &fire = out.fire;
            constexpr float kAbove = 0.12f, kBelow = 0.075f; // the flames' room
            fire.bar = kBarH;
            fire.lean = kLean;
            fire.length = length / kBarH;
            const auto whole = [height](float heights) { return std::round(heights * height) / height; }; // a pixel of it for one of the window's
            fire.y = whole(place.top - 0.5f * kCap - kAbove);
            fire.w = whole(std::min(length + 0.24f, wide));
            fire.h = whole(std::min(kAbove + place.step * static_cast<float>(count - 1u) + kBelow, 1.0f - fire.y));
            fire.seconds = std::fmod(seconds({}, now), 1000.0f);
            const float burning = view.chosen ? std::clamp(seconds(*view.chosen, now) / kFire, 0.0f, 1.0f) : 0.0f;
            const auto bar = [&](size_t i, float in, float away, float lit) {
                if (fire.count == menu_fire::kBars)
                    return;
                menu_fire::Fire::Bar &b = fire.bars[fire.count++];
                b.middle = (place.top + place.step * static_cast<float>(i) - 0.5f * kCap - fire.y) / kBarH;
                b.in = in, b.out = away, b.burning = lit;
                b.bright = view.rows[i].locked ? 0.45f : 1.0f;
                b.seed = m.rows[i].seed;
            };
            std::vector<size_t> leaving;
            for (size_t i = 0; i < count; ++i)
                if (m.rows[i].off && seconds(*m.rows[i].off, now) < kOut)
                    leaving.push_back(i);
            std::sort(leaving.begin(), leaving.end(), [&](size_t a, size_t b) { return *m.rows[a].off < *m.rows[b].off; });
            if (leaving.size() > static_cast<size_t>(menu_fire::kBars - 1)) // a row held down runs faster than they burn away
                leaving.erase(leaving.begin(), leaving.end() - (menu_fire::kBars - 1));
            for (const size_t i : leaving)
                bar(i, m.rows[i].reached, std::max(seconds(*m.rows[i].off, now) / kOut, 0.001f), 0.0f);
            const size_t chosen = static_cast<size_t>(std::clamp(view.row, 0, static_cast<int>(count) - 1));
            const Motion::RowTime &at = m.rows[chosen];
            const float since = at.on ? seconds(*at.on, now) : 0.0f, in = ease(since / kIn);
            if (since > 0.0f)
                bar(chosen, in, 0.0f, burning);
            Ps2xScreenItem &flames = p.add(PS2X_UI_SCREEN_FIRE, 0xFFFFFFFFu);
            flames.x = fire.x * p.toX, flames.y = fire.y, flames.x1 = (fire.x + fire.w) * p.toX, flames.y1 = fire.y + fire.h;
            out.moves = out.moves || since < kIn + 0.1f || !leaving.empty() || view.chosen;

            for (size_t i = 0; i < count; ++i)
            {
                const Row &row = view.rows[i];
                const float enter = ease((seconds(m.page, now) - m.rowsAfter - kStagger * static_cast<float>(i)) / kEnter);
                out.moves = out.moves || enter < 1.0f;
                const float base = place.top + place.step * static_cast<float>(i);
                const bool selected = i == chosen;
                float pale = enter;
                if (selected && !row.locked)
                    pale *= 1.0f - std::clamp(since / 0.05f, 0.0f, 1.0f);
                else if (m.rows[i].off)
                    pale *= std::clamp((seconds(*m.rows[i].off, now) - 0.04f) / 0.10f, 0.0f, 1.0f);
                const float indent = kIndent + m.hand * (kHandIndent - kIndent);
                const float x = kLeft - 0.05f * (1.0f - enter) + (selected && row.locked ? indent * smooth(since / 0.1f) : 0.0f);
                p.western(row.text, PS2X_UI_ALIGN_LEFT, x, base, kCap, faded(row.locked ? 0xFF6E7478u : kPale, pale));
                if (!selected)
                    continue;
                if (!row.locked && since > 0.0f)
                {
                    // the burning letters, up to a little behind the bar's front, their edge soft over kSoft
                    constexpr float kSoft = 0.9f * kBarH;
                    constexpr int kSlices = 8;
                    const float k = kLitCap / kArtCap, left = kLeft + indent - kArtLeft * k; // a pixel of the art
                    const float front = (in * (fire.length + 3.0f) - 1.3f) * kBarH - left;
                    const auto part = [&](float from, float to, float alpha) {
                        Ps2xScreenItem &item = p.add(PS2X_UI_SCREEN_IMAGE, faded(0xFFFFFFFFu, alpha));
                        item.text = p.text(resource("images", "menu/" + row.lit) + p.sharp);
                        item.x = item.x1 = left * p.toX; // the file's own proportions
                        item.y = base + 0.5f * (kLitCap - kCap) - kArtBase * k, item.y1 = item.y + kArtH * k;
                        item.x2 = from, item.y2 = to;
                    };
                    if (since >= kIn)
                        part(0.0f, 0.0f, 1.0f);
                    else if (front > 0.0f)
                    {
                        const float solid = std::max(front - kSoft, 0.0f);
                        if (solid > 0.0f)
                            part(0.0f, solid, 1.0f);
                        const float slice = (front - solid) / static_cast<float>(kSlices);
                        for (int s = 0; s < kSlices; ++s)
                            part(solid + slice * static_cast<float>(s), solid + slice * static_cast<float>(s + 1), 1.0f - (static_cast<float>(s) + 0.5f) / kSlices);
                    }
                }
                if (const float hand = m.hand * smooth((since - 0.03f) / 0.12f); hand > 0.0f) // hand.png: 560 x 549, its fingertip at 216
                {
                    constexpr float kHandW = kHandSize * 560.0f / 549.0f;
                    p.image(resource("images", "menu/hand.png"), kLeft + kHandIndent - 0.012f - kHandW - 0.03f * (1.0f - hand),
                            base - 0.5f * kCap - kHandSize * 216.0f / 549.0f, kHandW, kHandSize, faded(0xFFFFFFFFu, hand));
                }
            }
        }

        // prepare(): the title and the menu, every row in its turn the selected one, far left of the window
        void ready(const View &view, float width, float height, Clock::time_point now, WindowScreen &out)
        {
            const Paper p = paper(out, width, height);
            const float wide = width / height;
            p.image(resource("images", "menu/shade.png"), 0.0f, 0.0f, wide, 1.0f, 0xFFFFFFFFu);
            View other = view;
            for (const bool first : {true, false})
            {
                other.title = first;
                title(p, other, wide, first ? 0.0f : 1.0f, 0.0f);
            }
            if (!view.heading.empty())
                p.plain(view.heading, PS2X_UI_ALIGN_LEFT, 0.0f, kTop, 0.026f, 0.0f);
            for (size_t i = 0; i < view.rows.size(); ++i)
            {
                Motion m;
                m.view = view;
                m.view.row = static_cast<int>(i);
                m.hand = 1.0f;
                m.page = now - std::chrono::seconds(10);
                m.rows[i].on = m.page;
                out.fire = {};
                rows(p, m, wide, height, now);
            }
            foot(p, view, wide, height, 1.0f);
            for (Ps2xScreenItem &item : out.items)
                if (item.align != PS2X_UI_ALIGN_BEFORE_LAST)
                    item.x -= 8.0f, item.x1 -= 8.0f;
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
            const float dt = std::clamp(seconds(std::exchange(m.last, now), now), 0.0f, 0.1f);
            const float hand = std::clamp(m.hand + (view.mouse ? -dt : dt) / 0.12f, 0.0f, 1.0f);
            out.moves = hand != m.hand;
            m.hand = hand;

            const Paper p = paper(out, width, height);
            const float wide = width / height, time = std::fmod(seconds({}, now), 600.0f);
            const float corner = view.title ? 0.0f : smooth(seconds(m.title, now) / kTitle); // long past when there was no title before
            out.moves = out.moves || corner < 1.0f; // the title's own pulse too
            p.image(resource("images", "menu/shade.png"), 0.0f, 0.0f, wide, 1.0f, faded(0xFFFFFFFFu, corner));
            if (corner < 1.0f) // the title: evenly a little darker, more behind its words
            {
                Ps2xScreenItem &dim = p.add(PS2X_UI_SCREEN_RECT, faded(0x48000000u, 1.0f - corner));
                dim.x = 0.0f, dim.y = 0.0f, dim.x1 = 1.0f, dim.y1 = 1.0f;
            }
            title(p, view, wide, corner, time);
            if (view.rows.empty())
                return;
            const float enter = smooth((seconds(m.page, now) - m.rowsAfter) / 0.2f);
            if (!view.heading.empty())
                p.plain(view.heading, PS2X_UI_ALIGN_LEFT, kLeft * p.toX, kTop - 0.010f, 0.026f, wide - kLeft - kMargin, enter);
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
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_view = std::move(view);
            g_prepare = true;
        }
        host_ui::SetWindowScreen(&build);
    }
    void hide()
    {
        host_ui::SetWindowScreen(nullptr);
    }
    int rowAt(float x, float y, size_t rows, bool heading)
    {
        if (rows == 0u || x >= kBarTip)
            return -1;
        const RowPlace place = rowPlace(rows, heading);
        const float row = (y - (place.top - 0.5f * (place.step + kCap))) / place.step; // each row's whole band
        return row >= 0.0f && row < static_cast<float>(rows) ? static_cast<int>(row) : -1;
    }
} // namespace kamite::menu_look
