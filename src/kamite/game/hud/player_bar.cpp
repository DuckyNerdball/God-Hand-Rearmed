// Gene's life and tension bars, his gods' items and the level meter, native (Native 60 FPS, family "hud_parts"): func_00142060
// (cCockPlBar::move, no-thanks-bro/god-hand-decomp's C++), once an update.
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the original's
// plain lines.

#include "kamite/game/objects/om_object.h"

namespace kamite::game::hud
{
    namespace
    {
        using namespace objects::om; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr uint32_t kMove = 0x2AAA40u, kRestart = 0x2AC9B8u; // cIDBase_move(layout), restartWorkAnim(layout, entry, 0)
        constexpr uint32_t kGetVital = 0x1FAC68u, kGetVitalMax = 0x1FAC80u, kCalcVitalMax = 0x1FACB0u, kGetItems = 0x1FABB0u, kGetReelItem = 0x1FAEE0u; // cCoreSave_*
        constexpr uint32_t kHeat = 0x5CB000u; // cHeatSys: the gauge's end, the gauge, +0x10 unleashed
        constexpr uint32_t kHeatRate = 0x2A9C98u, kHeatMin = 0x2A9D28u, kHeatLevel = 0x2A9BC0u;
        constexpr uint32_t kSeCall2D = 0x2CB8A0u; // cSnd_SeCall_2CB8A0(&D_005FEE00, bank, se, -1, -1, 0, 0): a handle
        // Its statics: the frame's height (read once), the shake left, updates since a level change (0: none), which way it went.
        constexpr uint32_t kFrameY = 0x466440u, kFrameYRead = 0x466444u, kShake = 0x3BD6ECu, kLevelWait = 0x3BD6F0u, kLevelWentDown = 0x3BD6F1u;

        // The bars' object: four layouts (itself, the gods, the level meter, the danger light) and their entries.
        constexpr uint32_t kFlags = 0x90u, kVital = 0x94u, kGods = 0xE0u, kLevelLayout = 0x190u, kDanger = 0x210u, kLevelAnim = kLevelLayout + 0x1Cu;
        constexpr uint32_t kLife = 0x9Cu, kLifeLost = 0xA0u, kTension = 0xA4u, kLifeFrame = 0xA8u, kHurt = 0xACu, kChange = 0xB0u, kLifeLost2 = 0xB4u, kLifeEnd = 0xB8u,
                           kTensionColour = 0xBCu, kTensionMax = 0xC0u, kTensionLight = 0xC4u, kLevels = 0xC8u, kTensionFrame = 0xD8u, kHealed = 0xDCu;
        constexpr uint32_t kItems = 0x130u, kReelItems = 0x14Cu, kItemsUsed = 0x164u;
        constexpr uint32_t kMeterMax = 0x1E4u, kMeterHurt = 0x1E8u, kMeter80 = 0x1ECu, kMeter50 = 0x1F0u, kMeter25 = 0x1F4u, kMeterNumber = 0x1F8u, kMeterChange = 0x1FCu,
                           kMeterDown = 0x200u, kMeterUp = 0x204u;
        constexpr uint32_t kLevel = 0x17Cu, kItemCount = 0x260u, kRate = 0x264u, kRateShown = 0x268u, kLightAlpha = 0x26Eu, kLightRises = 0x26Fu, kRateSound = 0x270u;
        // kFlags
        constexpr uint32_t kStarted = 0x40000000u, kLevelChanges = 0x20000000u, kBelow80 = 0x10000000u, kBelow50 = 0x8000000u, kBelow25 = 0x4000000u, kSounds = 0x2000000u,
                           kTensionUp = 0x1000000u;
        // An entry (cIDWork).
        constexpr uint32_t kEntryFlags = 0x2Cu, kX = 0x38u, kY = 0x3Cu, kScaleX = 0x40u, kColour = 0x4Cu, kAlpha = 0x4Fu, kNumber = 0x84u;
        constexpr uint32_t kHidden = 0x8000000u, kAnimEnded = 0x400u; // kEntryFlags
        constexpr uint8_t kLightMost = 0x4C;

        template <class Env>
        struct PlayerBar : Om<Env>
        {
            using O = Om<Env>;
            using O::u8, O::u16, O::u32, O::flt32, O::m32, O::memf, O::at32, O::s, O::self, O::env;
            using O::O;
            float life = 0; // of the most

            view::Field<Env, uint8_t> m8(uint32_t address) const { return this->template mem<uint8_t>(address); }
            void show(uint32_t entry) const { m32(u32(entry) + kEntryFlags) = m32(u32(entry) + kEntryFlags) & ~kHidden; }
            void hide(uint32_t entry) const { m32(u32(entry) + kEntryFlags) = m32(u32(entry) + kEntryFlags) | kHidden; }
            bool ended(uint32_t entry) const { return (m32(u32(entry) + kEntryFlags) & kAnimEnded) != 0u; }
            void setEnded(uint32_t entry) const { m32(u32(entry) + kEntryFlags) = m32(u32(entry) + kEntryFlags) | kAnimEnded; }
            view::Field<Env, float> scale(uint32_t entry) const { return memf(u32(entry) + kScaleX); }
            void restart(uint32_t layout, uint32_t entry, uint32_t ra) { this->call(kRestart, ra, {word(self + layout), word(u32(entry)), word(0u)}); }
            uint32_t save(uint32_t what, uint32_t ra) { return this->call(what, ra, {word(kCoreSave)}); }
            int32_t vital(uint32_t ra) { return static_cast<int32_t>(save(kGetVital, ra)); }
            int32_t vitalSeen() const { return static_cast<int32_t>(static_cast<uint32_t>(u32(kVital))); }
            float heat(uint32_t what, uint32_t ra)
            {
                this->call(what, ra, {word(kHeat)});
                return this->f0();
            }
            bool unleashed() const { return m8(kHeat + 0x10u) != 0u; }
            uint32_t sound(uint32_t se, uint32_t ra)
            {
                return this->call(kSeCall2D, ra, {word(kSound), word(0u), word(se), word(~0u), word(~0u), word(0u), word(0u)});
            }
            float lifeShare(uint32_t raNow, uint32_t raMost)
            {
                const int32_t now = vital(raNow), most = static_cast<int32_t>(save(kGetVitalMax, raMost));
                return FPU_DIV_S(FPU_CVT_S_W(now), FPU_CVT_S_W(most));
            }

            // The level meter's three lights: life under 0.8, 0.5 and 0.25 of the most.
            struct Mark
            {
                float share;
                uint32_t entry, below, ra;
            };
            static constexpr Mark kMarks[3] = {{0.8f, kMeter80, kBelow80, 0x142E28u}, {0.5f, kMeter50, kBelow50, 0x142EBCu}, {0.25f, kMeter25, kBelow25, 0x142F50u}};

            void starts()
            {
                u32(kVital) = save(kGetVital, 0x1420F4u);
                flt32(kRate) = heat(kHeatRate, 0x142100u);
                flt32(kRateShown) = heat(kHeatRate, 0x14210Cu);
                u32(kFlags) = u32(kFlags) | kStarted;
                for (const uint32_t entry : {kLifeLost, kLifeLost2, kHurt, kChange})
                    hide(entry);
                life = lifeShare(0x142164u, 0x142170u);
                for (const Mark &m : kMarks)
                    m8(u32(m.entry) + kAlpha) = uint8_t{0x80};
                setEnded(kTension);
                u32(kFlags) = u32(kFlags) | kBelow80 | kBelow50 | kBelow25;
                for (const Mark &m : kMarks)
                    if (flt(life, m.share))
                        show(m.entry);
                    else
                        hide(m.entry);
            }
            // The part lost, or won back, flashes over the bar, and the bar shakes.
            void lifeChanges(uint32_t light, const uint32_t (&ra)[4])
            {
                u8(kLevelAnim) = uint8_t{1};
                memf(kShake) = 1.0f;
                for (const uint32_t entry : {kLifeLost, kLifeLost2})
                    scale(entry) = static_cast<float>(scale(kLife));
                const uint32_t lights[4] = {kLifeLost, kLifeLost2, light, kChange};
                for (const uint32_t entry : lights)
                    show(entry);
                for (int i = 0; i < 4; ++i)
                    restart(0u, lights[i], ra[i]);
            }
            void lifeBar()
            {
                constexpr uint32_t kHurtRa[4] = {0x142378u, 0x142388u, 0x142398u, 0x1423A8u}, kHealedRa[4] = {0x142458u, 0x142468u, 0x142478u, 0x142488u};
                if (vital(0x1422D0u) < vitalSeen())
                    lifeChanges(kHurt, kHurtRa);
                else if (const int32_t now = vital(0x1423BCu); vitalSeen() < now)
                    lifeChanges(kHealed, kHealedRa);
                memf(u32(kLifeFrame) + kY) = fadd(memf(kFrameY), fmul(memf(kShake), 5.0f));
                if (subStep(this->env) + 1u == rate::k()) // [fr] km_fps60_life_shake: a step a 30 FPS frame, after its last update
                    memf(kShake) = fmul(memf(kShake), -0.8f);
                life = lifeShare(0x1424D0u, 0x1424DCu);
                scale(kLife) = life;
                if (vital(0x142510u) < vitalSeen())
                {
                    const uint32_t bar = u32(kLife); // its end as drawn: place + width x scale
                    memf(u32(kLifeEnd) + kX) = fsub(fadd(memf(bar + 0x50u), fmul(memf(bar + 0x68u), memf(bar + 0x58u))), 8.0f);
                    restart(0u, kLifeEnd, 0x142558u);
                    show(kLifeEnd);
                }
                else if (ended(kLifeEnd))
                    hide(kLifeEnd);
                else if (const int32_t now = vital(0x14258Cu); vitalSeen() == now)
                    hide(kLifeEnd);
            }
            // [fr] km_fps60_tension_flash_up / _down: 3 a 30 FPS frame, in whole parts
            int32_t lightStep(int32_t step) const { return u8(kLightAlpha) + (rate::k() == 1u ? step : rate::splitPart(step, subStep(env))); }
            void tensionBar()
            {
                if (u8(kLightRises) == 1u && !unleashed())
                {
                    u8(kLightAlpha) = static_cast<uint8_t>(lightStep(3));
                    if (u8(kLightAlpha) > kLightMost)
                    {
                        u8(kLightRises) = uint8_t{0};
                        u8(kLightAlpha) = kLightMost;
                    }
                }
                else if (!unleashed())
                {
                    const int32_t alpha = lightStep(-3);
                    u8(kLightAlpha) = static_cast<uint8_t>(alpha < 0 ? 0 : alpha);
                    if (alpha < 0)
                        u8(kLightRises) = uint8_t{1};
                }
                if (const float now = heat(kHeatRate, 0x142634u); !feq(flt32(kRate), now) && (m32(u32(kTensionLight) + kEntryFlags) & kHidden) != 0u)
                {
                    show(kTensionLight);
                    scale(kTensionLight) = 1.0f;
                    u8(kLightRises) = uint8_t{1};
                    u8(kLightAlpha) = uint8_t{0};
                }
                else if (u8(kLightAlpha) == 0u)
                    hide(kTensionLight);
                const float now = heat(kHeatRate, 0x1426B8u), before = flt32(kRateShown);
                flt32(kRate) = now;
                const float shown = fsub(before, fmul(fsub(before, now), rate::perFrame(0x3DCCCCCDu, 0x3D523176u, rate::Per::Pull))); // [fr] 0.1 of the way
                flt32(kRateShown) = shown;
                scale(kTension) = shown;
                // It sounds while it climbs.
                if (fle(0.05f, fsub(flt32(kRate), flt32(kRateShown))) && (u32(kFlags) & kSounds) == 0u && (u32(kFlags) & kTensionUp) != 0u)
                {
                    u32(kRateSound) = sound(0x163u, 0x14274Cu);
                    u32(kFlags) = u32(kFlags) | kSounds;
                }
                if (flt(fsub(flt32(kRate), flt32(kRateShown)), 0.01f) && (u32(kFlags) & kSounds) != 0u)
                {
                    if (const uint32_t handle = u32(kRateSound); handle != 0u)
                        this->call(kSeStop, 0x1427A8u, {word(kSound), word(handle)});
                    u32(kFlags) = u32(kFlags) & ~kSounds & ~kTensionUp;
                }
                hide(kTensionMax);
                m8(u32(kTensionLight) + kAlpha) = static_cast<uint8_t>(u8(kLightAlpha));
                const auto gauge = memf(kHeat + 4u);
                if (unleashed())
                {
                    show(kTensionLight);
                    show(kTensionMax);
                    scale(kTension) = static_cast<float>(flt32(kRate));
                    scale(kTensionLight) = static_cast<float>(flt32(kRate));
                    const float left = gauge, least = heat(kHeatMin, 0x142844u), end = memf(kHeat), least2 = heat(kHeatMin, 0x142858u);
                    m8(u32(kTensionLight) + kAlpha) = static_cast<uint8_t>(FPU_CVT_W_S(fmul(FPU_DIV_S(fsub(left, least), fsub(end, least2)), 128.0f)));
                }
                else if (flt(0.999f, scale(kTension)) && firstLevel(0x1428B0u))
                    show(kTensionMax);
                else if (fle(240.0f, gauge) && firstLevel(0x142900u))
                    m32(u32(kTensionColour) + kColour) = 0x80808080u;
                else if (fle(120.0f, gauge) && firstLevel(0x142944u))
                    m32(u32(kTensionColour) + kColour) = 0x804E6060u;
                else
                    m32(u32(kTensionColour) + kColour) = 0x80744042u;
            }
            bool firstLevel(uint32_t ra) { return this->call(kHeatLevel, ra, {word(kHeat)}) == 1u; }
            void items()
            {
                if (const uint32_t had = u8(kItemCount); save(kGetItems, 0x142984u) < had) // used
                    for (int32_t i = static_cast<int32_t>(save(kGetItems, 0x1429A4u)); i < u8(kItemCount);)
                    {
                        const uint32_t used = kItemsUsed + 4u * static_cast<uint32_t>(i);
                        restart(kGods, used, 0x1429E4u);
                        restart(kGods, kItems + 4u * (u8(kItemCount) - 1u), 0x142A04u);
                        show(used);
                        if (++i < u8(kItemCount))
                            backEdge(env);
                    }
                for (int32_t i = 0; i < 6; ++i)
                {
                    if (i != 0)
                        backEdge(env);
                    const uint32_t at = 4u * static_cast<uint32_t>(i);
                    i < u8(kItemCount) ? show(kItems + at) : hide(kItems + at);
                    i < static_cast<int32_t>(save(kGetReelItem, 0x142A6Cu)) ? show(kReelItems + at) : hide(kReelItems + at);
                }
                u8(kItemCount) = static_cast<uint8_t>(save(kGetItems, 0x142AB0u));
            }
            uint32_t levelEntry(uint32_t level) const { return kLevels + 4u * level; }
            void levelMeter()
            {
                uint32_t level = save(kGetGameLevel, 0x142ABCu) & 0xFFFFu;
                level = ((level == 4u ? 3u : level == 5u ? 4u : level) - 1u) & 0xFFFFu;
                if (u16(kLevel) != level)
                {
                    u8(kLevelAnim) = uint8_t{1};
                    if ((u32(kFlags) & kLevelChanges) == 0u)
                    {
                        u32(kFlags) = u32(kFlags) | kLevelChanges;
                        restart(0u, levelEntry(u16(kLevel)), 0x142B2Cu);
                    }
                    if (ended(levelEntry(u16(kLevel))))
                        levelChanges(level);
                }
                else if ((u32(kFlags) & kLevelChanges) != 0u) // back before it changed
                {
                    restart(0u, levelEntry(u16(kLevel)), 0x142CACu);
                    setEnded(levelEntry(u16(kLevel)));
                }
                // [fr] km_fps60_level_flash_wait: a held update reads one less, so the count is stored back as it was
                uint32_t waited = m8(kLevelWait);
                if (waited != 0u && this->held())
                    --waited;
                if (waited != 0u)
                {
                    waited = (waited + 1u) & 0xFFu;
                    m8(kLevelWait) = static_cast<uint8_t>(waited);
                    if (waited == 15u && vital(0x142CF4u) > 0)
                    {
                        const bool down = m8(kLevelWentDown) == 1u;
                        const uint32_t arrow = down ? kMeterDown : kMeterUp;
                        restart(kLevelLayout, arrow, down ? 0x142D1Cu : 0x142D30u);
                        show(arrow);
                        m8(kLevelWait) = uint8_t{0};
                    }
                }
                m32(u32(kMeterNumber) + kNumber) = u16(kLevel) + 1u;
                if (u16(kLevel) == 3u)
                    highestLevel();
                else
                {
                    show(kMeterNumber);
                    hide(kMeterMax);
                }
            }
            void levelChanges(uint32_t level)
            {
                restart(0u, levelEntry(level), 0x142B70u);
                show(levelEntry(level));
                hide(levelEntry(u16(kLevel)));
                setEnded(levelEntry(level));
                restart(kLevelLayout, kMeterNumber, 0x142BC4u);
                restart(kLevelLayout, kMeterChange, 0x142BD4u);
                show(kMeterChange);
                m8(kLevelWait) = static_cast<uint8_t>(m8(kLevelWait) + 1u);
                if (const uint32_t was = u16(kLevel); level != was)
                {
                    const bool down = level < was;
                    sound(down ? 0x38u : 0x35u, down ? 0x142C20u : 0x142C54u);
                    m8(kLevelWentDown) = static_cast<uint8_t>(down);
                }
                u16(kLevel) = static_cast<uint16_t>(level);
                u32(kFlags) = u32(kFlags) & ~kLevelChanges;
            }
            void highestLevel()
            {
                hide(kMeterNumber);
                show(kMeterMax);
                if (const int32_t now = vital(0x142DA4u); vitalSeen() != now)
                {
                    restart(kLevelLayout, kMeterHurt, 0x142DBCu);
                    restart(kLevelLayout, kMeterChange, 0x142DCCu);
                    show(kMeterChange);
                }
                for (const Mark &m : kMarks)
                    if (flt(life, m.share) && (u32(kFlags) & m.below) == 0u)
                    {
                        show(m.entry);
                        restart(kLevelLayout, m.entry, m.ra);
                        u32(kFlags) = u32(kFlags) | m.below;
                    }
                    else if (flt(m.share, life))
                    {
                        u32(kFlags) = u32(kFlags) & ~m.below;
                        hide(m.entry);
                    }
            }
            void frames()
            {
                save(kCalcVitalMax, 0x142FD4u);
                const float most = FPU_CVT_S_W(static_cast<int32_t>(save(kGetVitalMax, 0x142FDCu)));
                scale(kLifeFrame) = fadd(fmul(FPU_DIV_S(fsub(most, 100.0f), 260.0f), 2.6f), 1.0f);
                scale(kTensionFrame) = fadd(fmul(FPU_DIV_S(fsub(memf(kHeat), 120.0f), 150.0f), 1.25f), 1.0f);
            }
        };
        template <class Env>
        void playerBar(PlayerBar<Env> &h)
        {
            if (h.at32(kFrameYRead) == 0u)
            {
                const float y = h.memf(h.u32(kLifeFrame) + kY);
                h.m32(kFrameYRead) = 1u;
                h.memf(kFrameY) = y;
            }
            if ((h.u32(kFlags) & kStarted) == 0u)
                h.starts();
            h.lifeBar();
            h.tensionBar();
            h.items();
            h.levelMeter();
            h.frames();
            h.u32(kVital) = h.save(kGetVital, 0x14306Cu);
            h.call(kMove, 0x143078u, {h.s()});
            h.call(kMove, 0x143080u, {word(h.self + kGods)});
            h.call(kMove, 0x143088u, {word(h.self + kLevelLayout)});
            h.call(kMove, 0x143090u, {word(h.self + kDanger)});
            h.u32(kFlags) = h.u32(kFlags) & ~kTensionUp;
        }

        constexpr Function kPlayerBar{"func_00142060", 0x142060u, 0x1084u, 0xD0u, 0x274u};
    }

    void registerPlayerBarNatives() { add<kPlayerBar, &playerBar<RealEnv>, &playerBar<ShadowEnv>, PlayerBar>("hud_parts"); }
}
