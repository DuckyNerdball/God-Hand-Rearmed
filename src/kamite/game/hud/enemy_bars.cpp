// The health bar over an enemy's head, native (Native 60 FPS, family "hud_parts"): func_0028F108 (the plain one) and func_0028F5B0 (the one
// whose lost part flashes), from LucasPicoli/god-hand-decomp's C. Drawn from the enemy's own 3D pass, once an update.
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the original's
// plain lines. The Sway Bar (kamite/game_options.h) draws its gauge after the bar.

#include "kamite/game/objects/om_object.h"
#include "kamite/game_options.h"

namespace kamite::game::hud
{
    namespace
    {
        using namespace objects::om; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr uint32_t kGetEntry = 0x2AA410u, kMove = 0x2AAA40u, kDraw = 0x2AAC28u; // cIDBase_getIDWork(layout, i), _move, _trans
        constexpr uint32_t kNormalize = 0x30A370u, kLengthOf = 0x1F7DF8u;              // sceVu0Normalize(&out, &in), capVu0Length(&v)
        constexpr uint32_t kCamera = 0x5CAFF0u;                                      // +0x200 its target, +0x210 its place
        // The enemy: its bar's layout, the shares shown (life, before the last hit), the hit's flash, the whole bar's fade.
        constexpr uint32_t kLayout = 0x660u, kBarFlags = 0x62Cu, kShown = 0x630u, kLifeSeen = 0x634u, kBefore = 0x638u, kFlash = 0x63Cu, kFade = 0x644u;
        constexpr uint32_t kLifeMax = 0x548u, kLife = 0x54Au, kKind = 0x564u, kId = 0x2ACu;
        constexpr uint32_t kFadesOut = 4u; // kBarFlags
        // A layout: its place, the bar's offset from it, its size, its owner; an entry: its scale, its colour.
        constexpr uint32_t kPlace = 0x20u, kOffset = 0x30u, kSize = 0x40u, kOwner = 0x44u, kScaleX = 0x40u, kScaleY = 0x44u, kColour = 0x4Cu;

        struct Sites
        {
            uint32_t player, normalizeView, length, normalizeWay, entry[4], move, draw;
        };

        template <class Env>
        struct EnemyBar : Om<Env>
        {
            using O = Om<Env>;
            using O::flt32, O::u16, O::u32, O::s16, O::locf, O::loc32, O::memf, O::m32, O::at32, O::lv, O::sv, O::localAddress, O::self, O::env, O::ctx;
            using O::O;
            uint32_t place = 0;          // a1: where the bar goes
            float dist = 0, ahead = 0;   // of the enemy from Gene: how far, and how far ahead of the camera (1 .. -1)

            static float decay(float x, float d) { return rate::k() == 1u ? fmul(x, d) : x * rate::root(d); } // [fr] km_rate_em_root_*
            uint32_t layout() const { return u32(kLayout); }
            void aim(const Sites &ra)
            {
                place = ee::u32(ctx, ee::a1);
                const uint32_t gene = this->player(ra.player), camera = at32(kCamera);
                sv(0x20u, O::subXyzOf(this->loadVec(camera + 0x200u), this->loadVec(camera + 0x210u)));
                sv(0x10u, lv(0x20u));
                this->call(kNormalize, ra.normalizeView, {word(localAddress(0x10u)), word(localAddress(0x10u))});
                this->setLocalVec(0x30u, memf(gene + 0xB0u), memf(gene + 0xB4u), memf(gene + 0xB8u), 1.0f);
                sv(0x40u, O::subXyzOf(this->loadVec(u32(0xF0u)), lv(0x30u)));
                sv(0x20u, lv(0x40u));
                this->call(kLengthOf, ra.length, {word(localAddress(0x20u))});
                dist = this->f0();
                this->call(kNormalize, ra.normalizeWay, {word(localAddress(0x20u)), word(localAddress(0x20u))});
                ahead = fadd(fadd(fmul(locf(0x10u), locf(0x20u)), fmul(locf(0x14u), locf(0x24u))), fmul(locf(0x18u), locf(0x28u)));
            }
            void fade() const
            {
                if ((u16(kBarFlags) & kFadesOut) == 0u)
                    return;
                const float now = flt32(kFade);
                flt32(kFade) = fle(bitsToFloat(0x38D1B717u), now) ? decay(now, 0.8f) : 0.0f; // from 0.0001 on
            }
            void setOffset(float x, float y) const
            {
                this->setLocalVec(0x30u, x, y, 0.0f, 1.0f);
                this->copyXyz(layout() + kOffset, localAddress(0x30u));
            }
            bool seen() const { return flt(dist, 10.0f) && flt(-0.7f, ahead); }
            void entries(const Sites &ra, uint32_t count)
            {
                for (uint32_t i = 0; i < count; ++i)
                    loc32(4u * i) = this->call(kGetEntry, ra.entry[i], {word(layout()), word(i)});
            }
            uint32_t entry(uint32_t i) const { return loc32(4u * i); }
            // The root: the whole bar's alpha, less from 4 to 10 away; narrower and paler behind the camera.
            void root() const
            {
                memf(entry(0u) + kScaleX) = 1.0f;
                memf(entry(0u) + kScaleY) = 1.0f;
                float alpha;
                if (flt(ahead, 0.0f))
                {
                    const float part = FPU_DIV_S(fadd(ahead, 0.7f), 0.7f);
                    alpha = fmul(fmul(part, 128.0f), flt32(kFade));
                    memf(entry(0u) + kScaleX) = part;
                }
                else if (flt(4.0f, dist))
                    alpha = fmul(fmul(FPU_DIV_S(fsub(10.0f, dist), 6.0f), 128.0f), flt32(kFade));
                else
                    alpha = fmul(flt32(kFade), 128.0f);
                m32(entry(0u) + kColour) = coloured(alpha);
            }
            static uint32_t coloured(float alpha) { return 0x808080u | static_cast<uint32_t>(FPU_CVT_W_S(alpha)) << 24; }
            // The share shown follows the life.
            void follow(float share) const
            {
                const float shown = flt32(kShown);
                flt32(kShown) = fsub(shown, fmul(fsub(shown, share), rate::perFrame(0x3D8F5C29u, 0x3D11F5EDu, rate::Per::Pull))); // [fr] 0.07 of the way
            }
            void draw(const Sites &ra, int lagEntry)
            {
                sv(0x30u, this->loadVec(place));
                this->copyXyz(layout() + kPlace, localAddress(0x30u));
                this->call(kMove, ra.move, {word(layout())});
                this->call(kDraw, ra.draw, {word(layout())});
                if constexpr (O::kReal)
                    kamite::afterEnemyBar(env.ram, ctx, env.runtime, self, lagEntry);
            }
        };

        // ==== func_0028F108: life, and what the last hits took behind it, closing up ====
        template <class Env>
        void plainBar(EnemyBar<Env> &h)
        {
            constexpr Sites kRa{0x28F13Cu, 0x28F184u, 0x28F1D4u, 0x28F1E4u, {0x28F314u, 0x28F324u, 0x28F334u, 0u}, 0x28F578u, 0x28F580u};
            h.aim(kRa);
            h.setOffset(-0.3f, 0.2f);
            h.fade();
            if (!flt(bitsToFloat(0x3A83126Fu), h.flt32(kShown)) || !h.seen()) // 0.001
                return;
            h.entries(kRa, 3u);
            h.root();
            const float share = FPU_DIV_S(FPU_CVT_S_W(static_cast<int32_t>(h.s16(kLife))), FPU_CVT_S_W(static_cast<int32_t>(h.s16(kLifeMax))));
            h.memf(h.entry(1u) + kScaleX) = share;
            h.memf(h.entry(2u) + kScaleX) = static_cast<float>(h.flt32(kShown));
            h.follow(share);
            h.template mem<uint16_t>(h.layout() + kOwner) = static_cast<uint16_t>(h.u16(kId));
            h.memf(h.layout() + kSize) = bitsToFloat(0x3BED72CAu);
            h.setOffset(h.u32(kKind) == 0x209u ? -0.35f : -0.3f, 0.2f);
            h.draw(kRa, 2);
        }

        // ==== func_0028F5B0: a hit's share flashes up and fades ====
        template <class Env>
        void flashingBar(EnemyBar<Env> &h)
        {
            constexpr Sites kRa{0x28F5E0u, 0x28F620u, 0x28F678u, 0x28F688u, {0x28F744u, 0x28F754u, 0x28F764u, 0x28F774u}, 0x28FAD4u, 0x28FADCu};
            h.aim(kRa);
            h.fade();
            if (!h.seen())
                return;
            h.entries(kRa, 4u);
            h.root();
            const float life = FPU_CVT_S_W(static_cast<int32_t>(h.s16(kLife))), share = FPU_DIV_S(life, FPU_CVT_S_W(static_cast<int32_t>(h.s16(kLifeMax))));
            const float flash = EnemyBar<Env>::decay(h.flt32(kFlash), 0.7f);
            h.flt32(kFlash) = flash;
            if (!feq(h.flt32(kLifeSeen), life)) // hit
            {
                h.flt32(kFlash) = 1.0f;
                h.flt32(kBefore) = static_cast<float>(h.flt32(kShown));
                h.flt32(kLifeSeen) = life;
            }
            else if (flt(flash, bitsToFloat(0x3A83126Fu)))
            {
                h.flt32(kLifeSeen) = life;
                h.flt32(kFlash) = 0.0f;
            }
            h.memf(h.entry(2u) + kScaleX) = share;
            h.memf(h.entry(1u) + kScaleX) = share;
            h.memf(h.entry(3u) + kScaleX) = static_cast<float>(h.flt32(kBefore));
            const uint32_t colour = EnemyBar<Env>::coloured(fmul(h.flt32(kFlash), 128.0f));
            h.m32(h.entry(2u) + kColour) = colour;
            h.m32(h.entry(3u) + kColour) = colour;
            h.follow(share);
            h.template mem<uint16_t>(h.layout() + kOwner) = static_cast<uint16_t>(h.u16(kId));
            const uint32_t kind = h.u32(kKind);
            h.memf(h.layout() + kSize) = bitsToFloat(kind == 0x223u ? 0x3C1EDA4Bu : 0x3C6D72CAu);
            if (kind == 0x223u)
                h.setOffset(0.6f, 0.55f);
            else
                h.setOffset(-0.3f, kind == 0x209u ? -0.3f : 0.2f);
            h.draw(kRa, 3);
        }

        constexpr Function kPlain{"func_0028F108", 0x28F108u, 0x4A4u, 0xD0u, 0x664u}, kFlashing{"func_0028F5B0", 0x28F5B0u, 0x554u, 0xC0u, 0x664u};
    }

    void registerEnemyBarNatives()
    {
        constexpr const char *kFamily = "hud_parts";
        add<kPlain, &plainBar<RealEnv>, &plainBar<ShadowEnv>, EnemyBar>(kFamily);
        add<kFlashing, &flashingBar<RealEnv>, &flashingBar<ShadowEnv>, EnemyBar>(kFamily);
    }
}
