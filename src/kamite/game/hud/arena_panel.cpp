// The coliseum's panel as it opens and closes, native (Native 60 FPS, family "hud_parts"): func_001F2D60, func_001F3118 and func_001F32A0,
// from LucasPicoli/god-hand-decomp's C. Each steps one of its animations: a state and the frames left before the next.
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

        constexpr uint32_t kAnims = 0x918u; // 8 bytes each: state, frames left
        // Its pieces' animations (CustomIDWork_*) and whether a piece shows (SetCustomIDDispOneOrAll).
        constexpr uint32_t kFadeFromTo = 0x2D68D8u, kFadeTo = 0x2D6898u, kPulse = 0x2D6910u, kStill = 0x2D6948u, kGrow = 0x2D6968u, kShow = 0x1F29C0u;
        constexpr uint32_t kCamera = 0x5CAFF0u;

        template <class Env>
        struct Panel : Om<Env>
        {
            using O = Om<Env>;
            using O::u16, O::u32, O::s, O::self;
            using O::O;

            static constexpr uint32_t state(uint32_t anim) { return kAnims + 8u * anim; }
            static constexpr uint32_t left(uint32_t anim) { return state(anim) + 4u; }
            Arg piece(uint32_t i) const { return word(self + 0x60u + 0x7Cu * i); }
            bool plays(uint32_t anim) const { return (u32(0u) >> anim & 1u) != 0u; }
            void next(uint32_t anim) const { u32(state(anim)) = u32(state(anim)) + 1u; }
            bool waits(uint32_t anim) const
            {
                if (u32(left(anim)) == 0u)
                    return false;
                this->countDown(u32(left(anim))); // [fr] km_fps60_countdown_self
                return true;
            }
            void show(uint32_t i, uint32_t on, uint32_t ra) { this->call(kShow, ra, {s(), word(i), word(on)}); }
        };

        // ==== func_001F2D60: its first two pieces: in, a pulse, out ====
        template <class Env>
        void opens(Panel<Env> &h)
        {
            if (!h.plays(0u))
                return;
            constexpr uint32_t kState = Panel<Env>::state(0u), kLeft = Panel<Env>::left(0u);
            switch (h.u32(kState))
            {
            case 0u:
                h.u32(kLeft) = 15u;
                h.call(kFadeFromTo, 0x1F2E58u, {h.piece(0u), word(0x808080u), word(0x80808080u), word(h.u16(kLeft))});
                h.show(0u, 1u, 0x1F2E68u);
                h.call(kFadeFromTo, 0x1F2EC0u, {h.piece(1u), word(0x808080u), word(0x80D0D0D0u), word(h.u16(kLeft))});
                h.show(1u, 1u, 0x1F2ED0u);
                h.next(0u);
                break;
            case 1u:
                if (h.waits(0u))
                    break;
                h.u32(kLeft) = 30u;
                h.call(kPulse, 0x1F2F60u, {h.piece(1u), word(0x80D0D0D0u), word(0x80505050u), word(6u)});
                h.next(0u);
                break;
            case 2u:
                if (h.waits(0u))
                    break;
                h.call(kFadeTo, 0x1F2F9Cu, {h.piece(0u), word(0xFFFFFFu), word(10u)});
                h.call(kStill, 0x1F2FACu, {h.piece(1u)});
                h.call(kFadeTo, 0x1F2FBCu, {h.piece(1u), word(0xFFFFFFu), word(10u)});
                h.call(kGrow, 0x1F2FD4u, {h.piece(0u), word(10u)}, {1.0f, 2.5f});
                h.call(kGrow, 0x1F2FECu, {h.piece(1u), word(10u)}, {1.0f, 2.0f});
                h.call(kSeCall, 0x1F3014u, {word(kSound), word(2u), word(0x105u), word(h.at32(kCamera) + 0x210u), word(0u), word(0u)});
                h.u32(kLeft) = 10u;
                h.next(0u);
                break;
            case 3u:
                if (h.waits(0u))
                    break;
                h.show(0u, 0u, 0x1F3048u);
                h.show(1u, 0u, 0x1F3058u);
                h.show(11u, 0u, 0x1F3068u);
                h.show(12u, 0u, 0x1F3078u);
                h.u32(kState) = 0u;
                h.u32(kLeft) = 0u;
                h.u32(0u) = h.u32(0u) & ~1u;
                break;
            default: break;
            }
        }

        // ==== func_001F3118, func_001F32A0: a piece fades in over 15 frames, then pulses ====
        struct Piece
        {
            uint32_t anim, piece, shown, from, to, speed, raFade, raShow, raPulse;
        };
        template <class Env, const Piece &P>
        void fadesIn(Panel<Env> &h)
        {
            if (!h.plays(P.anim))
                return;
            const uint32_t state = h.u32(Panel<Env>::state(P.anim));
            if (state == 0u)
            {
                h.call(kFadeFromTo, P.raFade, {h.piece(P.piece), word(0u), word(P.shown), word(15u)});
                h.show(P.piece, 1u, P.raShow);
                h.u32(Panel<Env>::left(P.anim)) = 15u;
                h.next(P.anim);
            }
            else if (state == 1u && !h.waits(P.anim))
            {
                h.call(kPulse, P.raPulse, {h.piece(P.piece), word(P.from), word(P.to), word(P.speed)});
                h.next(P.anim);
            }
        }
        constexpr Piece kThird{1u, 2u, 0x80737373u, 0x80737373u, 0x80A8A8A8u, 3u, 0x1F3198u, 0x1F31A8u, 0x1F3238u};
        constexpr Piece kFifth{2u, 4u, 0x80808080u, 0x80808080u, 0x4D808080u, 5u, 0x1F3334u, 0x1F3344u, 0x1F33D4u};

        constexpr Function kOpens{"func_001F2D60", 0x1F2D60u, 0x358u, 0x70u, 0x930u}, kThirdIn{"func_001F3118", 0x1F3118u, 0x144u, 0x20u, 0x930u},
            kFifthIn{"func_001F32A0", 0x1F32A0u, 0x158u, 0x20u, 0x930u};
    }

    void registerArenaPanelNatives()
    {
        constexpr const char *kFamily = "hud_parts";
        add<kOpens, &opens<RealEnv>, &opens<ShadowEnv>, Panel>(kFamily);
        add<kThirdIn, &fadesIn<RealEnv, kThird>, &fadesIn<ShadowEnv, kThird>, Panel>(kFamily);
        add<kFifthIn, &fadesIn<RealEnv, kFifth>, &fadesIn<ShadowEnv, kFifth>, Panel>(kFamily);
    }
}
