// The mid-bosses' bars, native (Native 60 FPS, family "hud_parts"): func_0013F5D0 (cCockMiddleBoss::move, no-thanks-bro/god-hand-decomp's
// C++), once an update.
//
// Frame-rate lines are marked [fr] with the hook or constant they stand for (kamite/game/handler.h has each rule). At 30 they are the
// original's plain lines.

#include "kamite/game/objects/om_object.h"

namespace kamite::game::hud
{
    namespace
    {
        using namespace objects::om; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr uint32_t kGetEntry = 0x2AA410u, kMove = 0x2AAA40u; // cIDBase_getIDWork(layout, i), cIDBase_move(layout)
        constexpr uint32_t kTexture = 0x2ACDC8u, kTextures = 0x3C2384u; // cIDManager_getTexAddr(manager, data, i); D_003C2384: the 2D system
        constexpr uint32_t kRemoveDead = 0x140860u, kSetFront = 0x140718u; // cCockMiddleBoss_removeDead(self), _setFront(self, i, 0)
        // The panel: its layout is itself; up to four bosses, each with a bar layout of its own.
        constexpr uint32_t kFlags = 0x90u, kEndX = 0x94u, kEndY = 0x98u, kData = 0xA0u, kBarFlags = 0xA8u, kBars = 0xC0u, kBarSize = 0x50u, kBosses = 0x250u, kRowY = 0x274u,
                           kFade = 0x2C0u, kDamage = 0x2D4u, kLifeSeen = 0x2E8u, kDamageWait = 0x2FCu, kFaces = 0x308u, kCount = 0x358u, kFront = 0x35Cu, kFaceTexture = 0x370u,
                           kChangeWait = 0x384u;
        constexpr uint32_t kShown = 0x80000000u;                        // kFlags
        constexpr uint32_t kOver = 0x80000000u, kStarted = 0x40000000u; // kBarFlags
        // An entry (cIDWork), and its layout's data for it.
        constexpr uint32_t kEntryTexture = 0x24u, kEntryFlags = 0x2Cu, kX = 0x38u, kY = 0x3Cu, kScaleX = 0x40u, kAlpha = 0x4Fu, kU0 = 0x70u, kEntryData = 0x1Cu, kDataX = 8u, kDataY = 0xCu;
        constexpr uint32_t kHidden = 0x8000000u;
        constexpr uint32_t kName = 2u; // the panel's entries: 0 its root, 1 the face, 2 the name
        constexpr float kAway = -100.0f;

        // A boss's face: its texture and where its part of the bars' sheet lies.
        struct Face
        {
            uint32_t kind, texture, ra;
            float u0, v0, u1, v1;
        };
        constexpr Face kFaceOf[] = {
            {0x20Bu, 4u, 0x13F730u, 0.405f, 0.625f, 0.4305f, 0.6875f},   {0x208u, 5u, 0x13F790u, 0.51f, 0.625f, 0.5445f, 0.6875f},
            {0x21Cu, 6u, 0x13F7F0u, 0.635f, 0.625f, 0.6715f, 0.6875f},   {0x215u, 3u, 0x13F850u, 0.28f, 0.625f, 0.3005f, 0.6875f},
            {0x275u, 13u, 0x13F8B0u, 0.155f, 0.758f, 0.1715f, 0.8125f},  {0x276u, 21u, 0x13F928u, 0.155f, 0.758f, 0.1715f, 0.8125f},
            {0x278u, 12u, 0x13F9A0u, 0.897f, 0.625f, 0.9335f, 0.6875f},  {0x279u, 24u, 0x13FA00u, 0.897f, 0.625f, 0.9335f, 0.6875f},
            {0x270u, 8u, 0x13FA60u, 0.772f, 0.625f, 0.8085f, 0.6875f},   {0x271u, 10u, 0x13FAC0u, 0.897f, 0.625f, 0.9335f, 0.6875f},
            {0x272u, 9u, 0x13FB20u, 0.53f, 0.625f, 0.5485f, 0.6875f},    {0x273u, 11u, 0x13FB80u, 0.04f, 0.758f, 0.0585f, 0.8125f},
            {0x274u, 7u, 0x13FBF8u, 0.655f, 0.625f, 0.6735f, 0.6875f},   {0x217u, 17u, 0x13FC58u, 0.772f, 0.625f, 0.8085f, 0.6875f},
            {0x213u, 16u, 0x13FCB8u, 0.635f, 0.625f, 0.6715f, 0.6875f},  {0x20Eu, 15u, 0x13FD18u, 0.897f, 0.625f, 0.9335f, 0.6875f},
            {0x209u, 18u, 0x13FD78u, 0.51f, 0.758f, 0.5445f, 0.8125f},   {0x21Fu, 19u, 0x13FDF0u, 0.28f, 0.625f, 0.3005f, 0.6875f},
            {0x211u, 20u, 0x13FE50u, 0.405f, 0.758f, 0.4305f, 0.8125f},  {0x244u, 23u, 0x13FFE4u, 0.155f, 0.625f, 0.1715f, 0.6875f},
            {0x24Fu, 25u, 0x13FEDCu, 0.655f, 0.758f, 0.6735f, 0.8125f},
        };
        constexpr Face kFaceOfObject{0x359u, 22u, 0x13FF6Cu, 0.28f, 0.758f, 0.3005f, 0.8125f}; // a thing with a life of its own (om59), by its id
        constexpr Face kFaceOfOthers{0x214u, 2u, 0x13FFE4u, 0.155f, 0.625f, 0.1715f, 0.6875f};
        constexpr uint32_t kObject = kFaceOfObject.kind;

        template <class Env>
        struct MidBossBars : Om<Env>
        {
            using O = Om<Env>;
            using O::u8, O::u16, O::u32, O::flt32, O::m32, O::memf, O::at32, O::s, O::self, O::ctx;
            using O::O;
            float step = 0; // the rows' distance

            uint32_t entry(uint32_t layout, uint32_t i, uint32_t ra) { return this->call(kGetEntry, ra, {word(self + layout), word(i)}); }
            uint32_t root(uint32_t ra) { return entry(0u, 0u, ra); }
            uint32_t boss(uint32_t i) const { return u32(kBosses + 4u * i); }
            static uint32_t layoutOf(uint32_t i) { return kBars + kBarSize * i; }
            float lifeOf(uint32_t of) const
            {
                const auto part = [&](uint32_t o) { return FPU_CVT_S_W(static_cast<int32_t>(this->template mem<int16_t>(of + o))); };
                return FPU_DIV_S(part(0x54Au), part(0x548u));
            }
            uint32_t idOf(uint32_t of) const { return this->template mem<uint16_t>(of + 0x2FEu); }

            const Face &faceOf(uint32_t i) const
            {
                const uint32_t kind = at32(boss(i) + 0x564u);
                for (const Face &f : kFaceOf)
                    if (f.kind == kind)
                        return f;
                return kind != kFaceOfOthers.kind && idOf(boss(i)) == kObject ? kFaceOfObject : kFaceOfOthers;
            }
            void starts(uint32_t i)
            {
                const Face &face = faceOf(i);
                u32(kFaceTexture + 4u * i) = this->call(kTexture, face.ra, {word(at32(at32(kTextures))), word(13u), word(face.texture)});
                const uint32_t at = kFaces + 16u * i;
                flt32(at) = face.v0;
                flt32(at + 4u) = face.u0;
                flt32(at + 8u) = face.v1;
                flt32(at + 12u) = face.u1;
                flt32(kLifeSeen + 4u * i) = lifeOf(boss(i));
                const uint32_t bar = entry(layoutOf(i), 0u, i == 0u ? 0x1400ACu : 0x1400CCu);
                this->template mem<uint8_t>(bar + kAlpha) = static_cast<uint8_t>(i == 0u ? 0x80 : 0x20);
                flt32(kRowY + 16u * i) = static_cast<float>(memf(root(0x1400E0u) + kY));
                u32(kBarFlags + 4u * i) = u32(kBarFlags + 4u * i) | kStarted;
            }
            void row(uint32_t i)
            {
                const auto flags = u32(kBarFlags + 4u * i);
                if (boss(i) == 0u || this->template mem<uint16_t>(boss(i) + 0x548u) == 0u || (flags & kOver) != 0u)
                    return;
                if ((flags & kStarted) == 0u)
                    starts(i);
                const uint32_t layout = layoutOf(i), bar = entry(layout, 0u, 0x140120u), left = entry(layout, 1u, 0x140130u), lost = entry(layout, 2u, 0x140140u);
                const uint32_t sheet = kFaces + 16u * i;
                memf(left + kU0 + 4u) = static_cast<float>(flt32(sheet));
                memf(left + kU0) = static_cast<float>(flt32(sheet + 4u));
                memf(left + kU0 + 12u) = static_cast<float>(flt32(sheet + 8u));
                memf(left + kU0 + 8u) = static_cast<float>(flt32(sheet + 12u));
                if ((flags & kOver) != 0u)
                {
                    const float fade = flt32(kFade + 4u * i);
                    flt32(kFade + 4u * i) = fle(bitsToFloat(0x38D1B717u), fade) ? fmul(fade, 0.8f) : 0.0f; // from 0.0001 on
                }
                const auto seen = flt32(kLifeSeen + 4u * i), damage = flt32(kDamage + 4u * i), y = flt32(kRowY + 16u * i);
                const auto wait = u16(kDamageWait + 2u * i);
                const float life = lifeOf(boss(i));
                if (!feq(seen, life)) // hit: his bar comes to the front
                {
                    wait = uint16_t{30};
                    if (u32(kFront) != self + layout)
                        this->call(kSetFront, 0x140258u, {s(), word(i), word(0u)});
                }
                if (u32(kFront) == self + layout)
                {
                    const uint32_t face = entry(0u, 1u, 0x140280u);
                    m32(face + kEntryTexture) = u32(kFaceTexture + 4u * i);
                }
                memf(left + kScaleX) = life;
                memf(lost + kScaleX) = static_cast<float>(damage);
                if (wait == 0u)
                    damage = fsub(damage, fmul(fsub(damage, life), rate::perFrame(0x3D8F5C29u, 0x3D11F5EDu, rate::Per::Pull))); // [fr] 0.07 of the way
                else
                    this->countDown(wait); // [fr] km_fps60_countdown_self
                seen = life;
                const float n = FPU_CVT_S_W(static_cast<int32_t>(i)), top = memf(at32(root(0x1402F8u) + kEntryData) + kDataY);
                const float to = fadd(fadd(top, fmul(step, n)), 14.0f);
                y = fadd(y, fmul(fsub(to, y), rate::perFrame(0x3F000000u, 0x3E960000u, rate::Per::Pull))); // [fr] half the way (0x140320)
                memf(bar + kX) = fadd(fmul(n, 6.0f), 75.0f);
                memf(bar + kY) = static_cast<float>(y);
                if ((u32(kFlags) & kShown) == 0u)
                    y = kAway;
                this->call(kMove, 0x14039Cu, {word(self + layout)});
            }
            // Where the panel comes to rest; a thing has no name there.
            void place()
            {
                const uint32_t name = entry(0u, kName, 0x1403C0u);
                m32(name + kEntryFlags) = m32(name + kEntryFlags) & ~kHidden;
                flt32(kEndX) = static_cast<float>(memf(at32(root(0x1403E0u) + kEntryData) + kDataX));
                flt32(kEndY) = static_cast<float>(memf(at32(root(0x1403F8u) + kEntryData) + kDataY));
                if (boss(0u) == 0u || named(at32(boss(0u) + 0x564u)) || idOf(boss(0u)) != kObject)
                    return;
                const uint32_t none = entry(0u, kName, 0x140458u);
                m32(none + kEntryFlags) = m32(none + kEntryFlags) | kHidden;
                flt32(kEndX) = fsub(flt32(kEndX), 10.0f);
                flt32(kEndY) = fsub(flt32(kEndY), 10.0f);
            }
            static bool named(uint32_t kind)
            {
                if (kind == kFaceOfOthers.kind)
                    return true;
                for (const Face &f : kFaceOf)
                    if (f.kind == kind)
                        return kind != 0x279u && kind != 0x244u && kind != 0x24Fu;
                return false;
            }
            void slides()
            {
                const float by = rate::perFrame(0x41200000u, 0x40A00000u, rate::Per::Div); // [fr] 10 a 30 FPS frame (0x14049C, 0x140524)
                const auto shift = [&](uint32_t axis, uint32_t ra, float d, bool in) {
                    const auto at = memf(root(ra) + axis);
                    at = in ? fadd(at, d) : fsub(at, d);
                };
                const auto stop = [&](uint32_t axis, uint32_t ra) {
                    const uint32_t panel = root(ra);
                    memf(panel + axis) = static_cast<float>(flt32(axis == kX ? kEndX : kEndY));
                };
                if (u8(kCount) != 0u)
                {
                    shift(kX, 0x14049Cu, by, true);
                    if (const float x = memf(root(0x1404BCu) + kX); fle(flt32(kEndX), x))
                        stop(kX, 0x1404DCu);
                    shift(kY, 0x1404F0u, by, true);
                    if (const float y = memf(root(0x140508u) + kY); fle(flt32(kEndY), y))
                        stop(kY, 0x1405B0u);
                    return;
                }
                shift(kX, 0x140524u, by, false);
                if (fle(memf(root(0x14054Cu) + kX), kAway))
                    memf(root(0x140568u) + kX) = kAway;
                shift(kY, 0x140578u, by, false);
                if (const float y = memf(root(0x140590u) + kY); fle(y, flt32(kEndY)))
                    stop(kY, 0x1405B0u);
            }
        };
        template <class Env>
        void midBossBars(MidBossBars<Env> &h)
        {
            if ((h.at32(0x747A24u) & 8u) != 0u || static_cast<int32_t>(h.at32(0x747A2Cu)) < 0)
                return;
            h.call(kRemoveDead, 0x13F634u, {h.s()});
            if (h.u32(kData) == 0u)
                return;
            const float apart = FPU_DIV_S(36.0f, FPU_CVT_S_W(static_cast<int32_t>(h.u8(kCount))));
            h.step = flt(14.0f, apart) ? 14.0f : apart;
            for (uint32_t i = 0; i < h.u8(kCount); ++i)
            {
                if (i != 0u)
                    backEdge(h.env);
                h.row(i);
            }
            h.place();
            h.slides();
            if ((h.u32(kFlags) & kShown) == 0u)
                h.memf(h.root(0x1405CCu) + kX) = kAway;
            h.countDown(h.u8(kChangeWait)); // [fr] km_fps60_countdown_self
            if (h.u8(kChangeWait) >= 0x80u)
                h.u8(kChangeWait) = uint8_t{0};
            h.call(kMove, 0x1405FCu, {h.s()});
        }

        constexpr Function kMidBossBars{"func_0013F5D0", 0x13F5D0u, 0x1064u, 0xD0u, 0x388u};
    }

    void registerMidBossBarNatives() { add<kMidBossBars, &midBossBars<RealEnv>, &midBossBars<ShadowEnv>, MidBossBars>("hud_parts"); }
}
