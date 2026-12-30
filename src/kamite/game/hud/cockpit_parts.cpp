// The cockpit's own parts, native (Native 60 FPS, family "hud_parts"; events/cockpit.cpp has the ones before them):
//
//     func_001410A8   the cockpit's draw pass and Gene's death (LucasPicoli/god-hand-decomp's C)
//     func_00143670   the money counter (the same)
//     func_0013E0B0   the points that rise from a hit (cCockGetPoint::move, no-thanks-bro/god-hand-decomp's C++)
//     func_0013E970   the last boss's bar (cCockLastBossBar::move, the same)
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the original's
// plain lines.

#include "kamite/game/objects/om_object.h"

namespace kamite::game::hud
{
    namespace
    {
        using namespace objects::om; // PLANTS FROM HERE
        using kamite::native::NativeFunction;
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr uint32_t kGetEntry = 0x2AA410u, kMove = 0x2AAA40u; // cIDBase_getIDWork(layout, i), cIDBase_move(layout)
        constexpr uint32_t kEntryFlags = 0x2Cu, kEntryY = 0x3Cu, kEntryScaleY = 0x44u, kEntryAlpha = 0x4Fu, kEntryNumber = 0x84u, kEntryMessage = 0x90u;
        constexpr uint32_t kHidden = 0x08000000u; // kEntryFlags
        constexpr uint32_t kCourse = 0x3C2F84u;   // D_003C2F84: the course played, +0x14: an extra game
        constexpr uint32_t kGameFlags = 0x747A24u, kDying = 8u, kSystemFlags = 0x747A2Cu, kDebugFlags = 0x747A34u, kStopFlags = 0x747A78u, kScreenFlags = 0x747A80u;

        // ==== func_001410A8: the cockpit's draw pass ====
        // While Gene dies nothing of it is drawn: the state at +0x23BC goes from the "game over" wait to the continue screen and the room
        // jump, or straight out of an extra game or the arena.
        template <class Env>
        struct Cockpit : Om<Env>
        {
            using O = Om<Env>;
            using O::u8, O::u16, O::m32, O::at32, O::memf, O::localAddress, O::self, O::env, O::ctx;
            using O::O;
            static constexpr uint32_t kState = 0x23BCu, kWait = 0x23BEu, kPicked = 0x90u, kPhase = 0x92u;
            static constexpr uint32_t kFade = 0x747470u, kFadeStart = 0x307208u, kPads = 0x5E8140u, kPadsStop = 0x31BD88u, kFadeVoices = 0x2CBC58u;
            static constexpr uint32_t kArena = 0x568240u, kEndExtraGame = 0x2C4868u, kEndArena = 0x2C4B78u;
            enum State : uint8_t
            {
                Dies = 0,
                Asks = 1,
                Jumps = 2,
                LeavesExtraGame = 10,
                LeavesArena = 20
            };

            void next() const { u8(kState) = static_cast<uint8_t>(u8(kState) + 1u); }
            bool waits() const // counted down where it is read
            {
                if (this->guardLoad(static_cast<int16_t>(u16(kWait)), 1, kWait) <= 0) // [fr] km_fps60_cd_guard_s1_23be
                    return false;
                this->countDown(u16(kWait)); // [fr] km_fps60_countdown
                return true;
            }
            void fadeOut(uint32_t ra, uint32_t from, uint32_t frames)
            {
                this->call(kFadeStart, ra, {word(kFade), word(0u), word(10u), word(0u), word(from), word(0xFF000000u), word(frames)});
            }
            // Everything stops: the game's halves, the pads' motors, every voice.
            void stopAll(uint32_t raPads, uint32_t raVoices)
            {
                m32(kStopFlags) = m32(kStopFlags) | 0xF4020000u;
                this->call(kPadsStop, raPads, {word(kPads)});
                for (uint32_t key = 0; key < 0x34u; ++key)
                {
                    if (key != 0u)
                        backEdge(env);
                    this->call(kFadeVoices, raVoices, {word(kSound), word(key), word(10u)});
                }
            }
            bool extraGame() const { return this->template mem<uint8_t>(at32(kCourse) + 0x14u) != 0u; }

            void dies()
            {
                this->call(0x13D400u, 0x141138u, {this->s()}); // cCockGameOver_roomInit
                u16(kWait) = uint16_t{150};
                next();
                const bool extra = extraGame();
                if (!extra && (at32(kArena) >> 3 & 1u) == 0u)
                    return;
                fadeOut(extra ? 0x141180u : 0x1411C4u, 0u, 30u);
                u8(kState) = static_cast<uint8_t>(extra ? LeavesExtraGame : LeavesArena);
                u16(kWait) = uint16_t{30};
            }
            void asks()
            {
                if (!waits())
                    stopAll(0x141244u, 0x141254u);
                this->call(0x13D540u, 0x141270u, {this->s()}); // the continue screen's update and draw
                this->call(0x13DAE0u, 0x141278u, {this->s()});
                if (u16(kPhase) != 3u)
                    return;
                next();
                fadeOut(0x1412C4u, 0xFF000000u, 1u);
            }
            void jumps()
            {
                constexpr uint32_t kSequence = 0x5CAC90u, kJump = 0x10u, kStartPos = 0x747A60u, kStartAngle = 0x747A70u, kSave = 0x569B70u, kSetNext = 0x2BE998u;
                this->template mem<uint8_t>(kSequence) = uint8_t{5};
                for (uint32_t i = 1; i < 4u; ++i)
                    this->template mem<uint8_t>(kSequence + i) = uint8_t{0};
                const Arg jump = word(localAddress(kJump));
                this->call(0x2BE980u, 0x141300u, {jump, word(at32(0x747A44u))});
                if (u8(kPicked) != 0u) // gives up
                    m32(kGameFlags) = m32(kGameFlags) | 0x4000000u;
                else if ((at32(at32(kSave) + 0x14u) & 0x4000000u) != 0u) // again from where he came in
                {
                    this->sv(0u, this->loadVec(kStartPos));
                    const uint32_t angle = at32(kStartAngle);
                    this->call(kSetNext, 0x141358u, {jump, word(0u), word(0u), word(0u)});
                    this->copyXyz(kStartPos, localAddress(0u));
                    m32(kStartAngle) = angle;
                }
                else
                    this->call(kSetNext, 0x141390u, {jump, word(0x20u), word(0u), word(0u)});
                m32(0x747A38u) = m32(0x747A38u) | 0x40u;
                m32(kGameFlags) = m32(kGameFlags) & ~kDying;
                u8(kState) = uint8_t{0};
            }
            void leaves(uint32_t raPads, uint32_t raVoices, uint32_t end, uint32_t raEnd)
            {
                if (waits())
                    return;
                stopAll(raPads, raVoices);
                m32(kGameFlags) = m32(kGameFlags) & ~kDying;
                this->call(end, raEnd, {word(at32(kCourse))});
                next();
            }
            void draws()
            {
                if ((at32(kScreenFlags) & 0x2000000u) != 0u) // only the messages
                {
                    this->call(0x13F208u, 0x1415B8u, {word(self + 0x1520u)});
                    return;
                }
                this->call(0x13CF20u, 0x141548u, {word(self + 0x1DC0u)}); // the bosses' bars
                this->call(0x140638u, 0x141554u, {word(self + 0x1E90u)});
                this->call(0x13EBA0u, 0x14155Cu, {word(self + 0x2220u)});
                this->call(0x147460u, 0x141564u, {word(self + 0x1A20u)}); // the tutorial
                for (uint32_t slot = 0x22F4u; slot < 0x23C0u; slot += 12u)
                {
                    if (slot != 0x22F4u)
                        backEdge(env);
                    const uint32_t part = this->u32(slot);
                    if (part == 0u || this->template mem<uint8_t>(part + 0x78u) != 0u)
                        continue;
                    const uint32_t method = at32(part + 0x80u) + 0x28u; // trans()
                    ee::setLow64(ctx, ee::a0, word(part + static_cast<uint32_t>(static_cast<int32_t>(this->template mem<int16_t>(method)))).v);
                    env.callGuest(ctx, at32(method + 4u), kamite::native::Ra{0x141590u}, true, 1, 0);
                }
            }
        };
        template <class Env>
        void cockpitDraws(Cockpit<Env> &h)
        {
            using C = Cockpit<Env>;
            if (static_cast<int32_t>(h.at32(kSystemFlags)) < 0)
                return;
            if ((h.at32(kGameFlags) & kDying) == 0u || (h.at32(kDebugFlags) & 0x800u) != 0u)
            {
                h.draws();
                return;
            }
            switch (h.u8(C::kState))
            {
            case C::Dies: h.dies(); break;
            case C::Asks: h.asks(); break;
            case C::Jumps: h.jumps(); break;
            case C::LeavesExtraGame: h.leaves(0x141418u, 0x141434u, C::kEndExtraGame, 0x141460u); break;
            case C::LeavesArena: h.leaves(0x1414D4u, 0x1414ECu, C::kEndArena, 0x141518u); break;
            default: break;
            }
        }

        // ==== func_00143670: the money ====
        // The number shown rolls to the gold held; each sum just won shows for 20 frames and then slides into it.
        template <class Env>
        void moneyCounts(Om<Env> &h)
        {
            constexpr uint32_t kGold = 0x90u, kCounter = 0x94u, kPopup = 0x98u, kLabel = 0x9Cu, kLabel2 = 0xA0u;
            constexpr uint32_t kOffsetY = 0x100u, kSum = 0x140u, kTimer = 0x180u, kAlpha = 0x1A0u, kOn = 0x1B0u, kMode = 0x1C0u, kLines = 16u;
            constexpr uint32_t kSave = 0x569B70u, kGetGold = 0x1FA710u, kSumsWon = 0x1FA858u, kSumWon = 0x1FA838u, kClearSums = 0x1FA820u, kRestart = 0x2AC9B8u;
            const auto hide = [&h](uint32_t entry) { h.m32(entry + kEntryFlags) = h.m32(entry + kEntryFlags) | kHidden; };
            const auto show = [&h](uint32_t entry) { h.m32(entry + kEntryFlags) = h.m32(entry + kEntryFlags) & ~kHidden; };
            hide(h.u32(kLabel));
            const auto number = h.m32(h.u32(kCounter) + kEntryNumber);
            const uint32_t gold = h.u32(kGold), shown = number;
            if (!h.held()) // [fr] km_fps60_money_roll: a step a 30 FPS frame
                number = shown + (shown + 1000u < gold ? 1000u : shown + 100u < gold ? 100u : shown + 10u < gold ? 10u : 1u);
            if (gold < number)
                number = gold;
            const auto ask = [&h](uint32_t what, uint32_t ra) { return h.call(what, ra, {word(kSave)}); };
            if (ask(kGetGold, 0x14372Cu) != h.u32(kGold) && ask(kSumsWon, 0x143740u) != 0u)
            {
                h.call(kRestart, 0x143758u, {h.s(), word(h.u32(kPopup)), word(0u)});
                show(h.u32(kPopup));
                uint32_t taken = 0u;
                for (uint32_t i = 0; i < kLines && static_cast<int32_t>(taken) < static_cast<int32_t>(ask(kSumsWon, 0x1437FCu)); ++i)
                {
                    backEdge(h.env);
                    if (h.u8(kOn + i) != 0u)
                        continue;
                    h.u8(kOn + i) = uint8_t{1};
                    h.flt32(kOffsetY + 4u * i) = FPU_CVT_S_W(static_cast<int32_t>((i + 1u) * 20u));
                    h.u8(kAlpha + i) = uint8_t{0x80};
                    h.u32(kSum + 4u * i) = h.call(kSumWon, 0x1437C4u, {word(kSave), word(taken)});
                    h.u16(kTimer + 2u * i) = uint16_t{20};
                    taken = (taken + 1u) & 0xFFFFu;
                }
            }
            h.u32(kGold) = ask(kGetGold, 0x143810u);
            // [fr] the halving and the fade, their roots an update
            const float closer = rate::perFrame(0x3F000000u, 0x3F350000u, rate::Per::Root), paler = rate::perFrame(0x3F4CCCCDu, 0x3F64F92Eu, rate::Per::Root);
            for (uint32_t i = 0; i < kLines; ++i)
            {
                if (i != 0u)
                    backEdge(h.env);
                if (h.u8(kOn + i) != 1u)
                    continue;
                h.countDown(h.u16(kTimer + 2u * i)); // [fr] km_fps60_countdown_self
                if (h.s16(kTimer + 2u * i) > 0) // not counted yet
                {
                    h.u32(kGold) = h.u32(kGold) - h.u32(kSum + 4u * i);
                    continue;
                }
                const float offset = fmul(h.flt32(kOffsetY + 4u * i), closer);
                h.flt32(kOffsetY + 4u * i) = offset;
                if (flt(offset, 0.1f))
                    h.u8(kOn + i) = uint8_t{0};
                h.u8(kAlpha + i) = static_cast<uint8_t>(FPU_CVT_W_S(fmul(FPU_CVT_S_W(static_cast<int32_t>(h.u8(kAlpha + i))), paler)));
            }
            ask(kClearSums, 0x1438FCu);
            if ((h.u8(kMode) & 3u) == 1u && h.template mem<uint8_t>(h.at32(kCourse) + 0x14u) == 0u)
            {
                show(h.u32(kLabel));
                h.template mem<uint16_t>(h.u32(kLabel) + kEntryMessage) = uint16_t{0x3010};
                h.template mem<uint16_t>(h.u32(kLabel2) + kEntryMessage) = uint16_t{0x3010};
            }
            h.u8(kMode) = static_cast<uint8_t>(h.u8(kMode) & 0xFCu);
            h.call(kMove, 0x143964u, {h.s()});
        }

        // ==== func_0013E0B0: the points ====
        // Eight of them; each rises by its key frames' heights (0x41DFF8, at the frames of 0x41E010).
        template <class Env>
        void pointsRise(Om<Env> &h)
        {
            constexpr uint32_t kEntries = 0x310u, kFrameOf = 0x33Cu, kKeys = 0x41E010u, kHeights = 0x41DFF8u;
            const auto key = [&h](uint32_t i) { return static_cast<int32_t>(h.template mem<uint16_t>(kKeys + 2u * i)); };
            for (uint32_t i = 0; i < 8u; ++i)
            {
                if (i != 0u)
                    backEdge(h.env);
                if (h.u8(kFrameOf + i) == 0xFFu)
                    continue;
                const Arg layout = word(h.self + 0x90u + 0x50u * i);
                for (uint32_t e = 0; e < 11u; ++e)
                {
                    if (e != 0u)
                        backEdge(h.env);
                    h.u32(kEntries + 4u * e) = h.call(kGetEntry, 0x13E120u, {layout, word(e)});
                }
                // [fr] km_fps60_point_frame: the count goes on every update, its keys are in 30 FPS frames
                const int32_t updates = static_cast<int8_t>(h.u8(kFrameOf + i)), frame = rate::k() == 1u ? updates : updates / static_cast<int32_t>(rate::k());
                uint32_t at = 0;
                if (frame >= key(0u))
                    while (++at < 4u && frame >= key(at))
                        backEdge(h.env);
                const auto y = h.memf(h.u32(kEntries) + kEntryY);
                const float rise = FPU_DIV_S(fsub(h.memf(kHeights + 4u * (at + 1u)), h.memf(kHeights + 4u * at)), FPU_CVT_S_W(key(at + 1u) - key(at)));
                y = rate::k() == 1u ? fadd(y, rise) : y + rise * rate::perUpdate(); // [fr] km_fps60_add_half_f1f1f0
                h.call(kMove, 0x13E210u, {layout});
                h.u8(kFrameOf + i) = static_cast<uint8_t>(h.u8(kFrameOf + i) + 1u);
            }
        }

        // ==== func_0013E970: the last boss's bar ====
        // Two halves of his life, upright; what a hit took stays 40 frames and closes up.
        template <class Env>
        void lastBossBar(Om<Env> &h)
        {
            constexpr uint32_t kData = 0x94u, kBoss = 0x9Cu, kFlags = 0xA0u, kDamage = 0xA8u, kSeen = 0xACu, kDamageStart = 0xB0u, kShare = 0xB4u, kDamageShown = 0xB8u,
                               kDamageAlpha = 0xBCu, kDamageWait = 0xBEu;
            constexpr uint32_t kUpper = 0xC0u, kUpperDamage = 0xC4u, kLower = 0xC8u, kLowerDamage = 0xCCu; // its entries
            constexpr uint32_t kStarted = 0x40000000u;
            constexpr uint16_t kStays = 40;
            if (h.u32(kData) == 0u || h.u32(kBoss) == 0u || (h.at32(kGameFlags) & kDying) != 0u || static_cast<int32_t>(h.at32(kSystemFlags)) < 0 ||
                h.template mem<uint16_t>(h.u32(kBoss) + 0x548u) == 0u || (h.at32(0x747A84u) & 0x80000u) != 0u)
                return;
            const auto scale = [&h](uint32_t entry) { return h.memf(h.u32(entry) + kEntryScaleY); };
            if ((h.u32(kFlags) & kStarted) == 0u)
            {
                h.flt32(kDamage) = 1.0f;
                h.flt32(kSeen) = 1.0f;
                for (const uint32_t entry : {kUpper, kLower, kUpperDamage, kLowerDamage})
                    scale(entry) = 1.0f;
                h.u32(kFlags) = h.u32(kFlags) | kStarted;
            }
            const auto lifeOf = [&h](uint32_t o) { return FPU_CVT_S_W(static_cast<int32_t>(h.template mem<int16_t>(h.u32(kBoss) + o))); };
            const float half = FPU_DIV_S(lifeOf(0x54Au), lifeOf(0x548u)), share = fadd(half, half);
            if (!feq(h.flt32(kSeen), share))
                h.u16(kDamageWait) = kStays;
            h.flt32(kShare) = share;
            if (h.u16(kDamageWait) == 0u)
            {
                const float damage = h.flt32(kDamage);
                h.flt32(kDamageShown) = damage;
                h.flt32(kDamage) = fsub(damage, fmul(fsub(damage, share), rate::perFrame(0x3D8F5C29u, 0x3D11F5EDu, rate::Per::Pull))); // [fr] 0.07 of the way
            }
            else
                h.countDown(h.u16(kDamageWait)); // [fr] km_fps60_countdown_self
            h.flt32(kSeen) = share;
            const float gone = FPU_DIV_S(fsub(h.flt32(kDamage), share), fsub(h.flt32(kDamageStart), share));
            h.u8(kDamageAlpha) = static_cast<uint8_t>(FPU_CVT_W_S(fmul(gone, 128.0f)));
            const auto halves = [&](float of, uint32_t upper, uint32_t lower) {
                const bool both = flt(1.0f, of);
                scale(upper) = both ? fsub(of, 1.0f) : 0.0f;
                scale(lower) = both ? 1.0f : of;
            };
            halves(h.flt32(kShare), kUpper, kLower);
            halves(h.flt32(kDamageShown), kUpperDamage, kLowerDamage);
            for (const uint32_t entry : {kUpperDamage, kLowerDamage})
                h.template mem<uint8_t>(h.u32(entry) + kEntryAlpha) = static_cast<uint8_t>(h.u8(kDamageAlpha));
            if (h.u16(kDamageWait) == kStays - 1u)
                h.flt32(kDamageStart) = static_cast<float>(h.flt32(kDamage));
            h.call(kMove, 0x13EB90u, {h.s()});
        }

        constexpr Function kCockpit{"func_001410A8", 0x1410A8u, 0x538u, 0xA0u, 0x23C0u}, kMoney{"func_00143670", 0x143670u, 0x324u, 0xA0u, 0x1C1u},
            kPoints{"func_0013E0B0", 0x13E0B0u, 0x1B0u, 0xA0u, 0x344u}, kLastBoss{"func_0013E970", 0x13E970u, 0x22Cu, 0x10u, 0xD0u};
    }

    void registerCockpitPartNatives()
    {
        constexpr const char *kFamily = "hud_parts";
        add<kCockpit, &cockpitDraws<RealEnv>, &cockpitDraws<ShadowEnv>, Cockpit>(kFamily);
        add<kMoney, &moneyCounts<RealEnv>, &moneyCounts<ShadowEnv>>(kFamily);
        add<kPoints, &pointsRise<RealEnv>, &pointsRise<ShadowEnv>>(kFamily);
        add<kLastBoss, &lastBossBar<RealEnv>, &lastBossBar<ShadowEnv>>(kFamily);
    }
}
