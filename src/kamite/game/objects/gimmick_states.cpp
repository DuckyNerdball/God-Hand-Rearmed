// States of the rooms' gimmicks, native (Native 60 FPS, family "gimmick_states"), from the C++ of no-thanks-bro/god-hand-decomp (each
// function's name there is given; LucasPicoli's has them as asm) and the disassembly.
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the original's
// plain lines.

#include "kamite/game/objects/om_object.h"

namespace kamite::game::objects
{
    namespace
    {
        using namespace om; // PLANTS FROM HERE
        using kamite::native::NativeFunction;
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr float kPi = 3.14159274f;

        // ==== cOl29, a block that slides open and shut: func_0017F6C0 (R0_open), func_0017F828 (R0_close) ====
        // Phase 0 starts a move of 0.7 to the side in ten frames, phase 1 runs it.
        struct Slide
        {
            float side;
            bool opens;
            uint32_t raMatrix, raMove, raSound, raStep;
        };
        constexpr Slide kSlides[] = {{-0.7f, true, 0x17F740u, 0x17F7ACu, 0x17F7D4u, 0x17F7ECu}, {0.7f, false, 0x17F8A8u, 0x17F914u, 0x17F93Cu, 0x17F958u}};
        template <class Env, int I>
        void slideBlock(Om<Env> &h)
        {
            constexpr const Slide &slide = kSlides[I];
            constexpr uint32_t kMove = 0x600u, kIsOpen = 0x764u, kIsMoving = 0x765u;
            const uint32_t phase = h.obj().phase();
            if (phase > 1u)
                return;
            if (phase == 0u)
            {
                if (slide.opens && h.u8(kIsOpen) == 1u)
                    return;
                if (!slide.opens && h.u8(kIsOpen) == 0u)
                {
                    h.setState(0, 0, 0, 0);
                    return;
                }
                const uint32_t to = h.localAddress(0x10u);
                h.setUnitVec(0x00u);
                h.setLocalVec(0x10u, slide.side, 0.0f, 0.0f, 1.0f);
                h.call(kApplyMatrix, slide.raMatrix, {word(to), word(h.self + 0x80u), word(to)});
                const __m128 by = h.subXyzOf(h.loadVec(h.u32(0xF0u)), h.lv(0x10u));
                h.sv(0x00u, h.keepW(h.lv(0x00u), by));
                h.call(kSubMoveTo, slide.raMove, {word(h.self + kMove), h.s(), word(0xFFFFFFFFu), word(10u), word(h.localAddress(0u))}, {0.1f, 0.1f});
                h.sound(slide.raSound, 2u, 0x6Bu);
                h.obj().step() = uint8_t{0};
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s1_*
                h.u8(kIsMoving) = uint8_t{1};
                h.obj().stepArg() = uint8_t{0};
            }
            if (h.call(kSubMove, slide.raStep, {word(h.self + kMove)}) != 0u)
                return;
            h.u8(kIsOpen) = static_cast<uint8_t>(slide.opens ? 1u : 0u);
            h.u8(kIsMoving) = uint8_t{0};
            h.setState(0, 0, 0, 0);
        }

        // ==== cOl40, a thing whose six parts break off one by one: func_001842B0 (R0_wait) ====
        // The button to lift it shows where Gene stands, as long as that side's part is there.
        template <class Env>
        void breaksInParts(Om<Env> &h)
        {
            constexpr uint32_t kIsDead = 0x186670u, kPartDamage = 0x1846D8u, kShake = 0x186398u, kLiftButton = 0x1B7EE0u, kBreakAll = 0x185180u;
            constexpr uint32_t kBroken = 0x65Cu; // front, back, left, right, top front, top back
            constexpr uint32_t kPieces = 0x670u;
            if (h.call(kIsDead, 0x1842F4u, {h.s()}) == 0u)
            {
                h.call(kPartDamage, 0x184310u, {h.s()});
                h.call(kShake, 0x184318u, {h.s()});
                struct Side
                {
                    float turn;
                    uint32_t raRot, raTheta, raPos, raPlayer, raPlayerPos, raInside, broken;
                };
                constexpr Side kSides[] = {{0.0f, 0x18432Cu, 0x18433Cu, 0x1843B4u, 0x1843BCu, 0x1843D0u, 0x1843E4u, 0u},
                                           {kPi / 2.0f, 0x184354u, 0x18436Cu, 0x184410u, 0x184418u, 0x18442Cu, 0x184440u, 3u},
                                           {-kPi / 2.0f, 0x184384u, 0x18439Cu, 0x184460u, 0x184468u, 0x18447Cu, 0x184490u, 2u}};
                float yaw[3];
                for (int i = 0; i < 3; ++i)
                {
                    const uint32_t rot = static_cast<uint32_t>(h.virtualCall(h.self, 17u, kSides[i].raRot)); // getRot()
                    h.call(kAdjustTheta, kSides[i].raTheta, {}, {fadd(h.memf(rot + 4u), kSides[i].turn)});
                    yaw[i] = h.f0();
                }
                uint32_t side = 1u, ra = 0x1844D4u; // the back
                for (int i = 0; i < 3; ++i)
                {
                    const uint32_t pos = h.positionOf(h.self, kSides[i].raPos);
                    const uint32_t gene = h.player(kSides[i].raPlayer);
                    const uint32_t genePos = h.positionOf(gene, kSides[i].raPlayerPos);
                    if (h.call(kDestCk, kSides[i].raInside, {word(pos), word(genePos)}, {yaw[i], kPi / 4.0f}) != 0u)
                    {
                        side = kSides[i].broken;
                        ra = 0x1844B4u;
                        break;
                    }
                }
                if (h.u8(kBroken + side) == 0u)
                    h.call(kLiftButton, ra, {h.s()}, {3.5f});
            }
            bool whole = false;
            for (uint32_t i = 0; i < 6u && !whole; ++i)
                whole = h.u8(kBroken + i) == 0u;
            if (whole)
            {
                constexpr uint32_t kMoveParts[6][2] = {{0x184A40u, 0x184524u}, {0x184B60u, 0x18452Cu}, {0x184CE0u, 0x184534u},
                                                       {0x184E60u, 0x18453Cu}, {0x184FE0u, 0x184544u}, {0x1850B0u, 0x18454Cu}};
                for (const auto &move : kMoveParts)
                    h.call(move[0], move[1], {h.s()});
            }
            else
                h.call(kBreakAll, 0x18455Cu, {h.s()});
            for (uint32_t i = 0; i < 20u; ++i)
            {
                if (i != 0u)
                    backEdge(h.env);
                h.flyPiece(h.self + kPieces + 0x60u * i, {0x184590u, 0x1845A0u, 0x184614u, 0x184624u, 0x184630u, 0x184640u, 0x18464Cu, 0x184678u}, 0x20u);
            }
        }

        // ==== cOm15: func_00192700 (R0_break) ====
        // Breaks (effect, sound, its pieces thrown), 30 frames as it is, fades over 15, then mode 3.
        template <class Env>
        void breaksAndFades(Om<Env> &h)
        {
            constexpr uint32_t kThrowPieces = 0x1928D8u, kBreakCommon = 0x1B7908u;
            constexpr uint32_t kTimer = 0x600u, kAlpha = 0x24Cu;
            switch (h.obj().phase())
            {
            case 0:
            {
                h.setUnitVec(0u);
                h.copyXyz(h.localAddress(0u), h.positionOf(h.self, 0x19276Cu));
                h.call(kSetEffectPos, 0x1927ACu, {word(0u), word(7u), word(0u), word(h.localAddress(0u)), word(0xFFFFFFFFu)}, {1.0f});
                h.sound(0x1927D4u, 2u, 0u);
                h.call(kThrowPieces, 0x1927DCu, {h.s()});
                h.call(kBreakCommon, 0x1927E4u, {h.s()});
                h.phaseInto(1); // [fr] km_fps60_phase_ft_s0_s1
                h.u16(kTimer) = uint16_t{30};
                h.obj().step() = uint8_t{0};
                h.obj().stepArg() = uint8_t{0};
                [[fallthrough]];
            }
            case 1:
                h.countDown(h.u16(kTimer)); // [fr] km_fps60_countdown_self
                if (h.s16(kTimer) <= 0)
                {
                    h.u16(kTimer) = uint16_t{15};
                    h.toPhase(2);
                }
                break;
            case 2:
            {
                const int16_t left = static_cast<int16_t>(h.raised(h.u16(kTimer)) - 1u); // [fr] km_fps60_om_cd_s0_600_2
                h.s16(kTimer) = left;
                h.flt32(kAlpha) = FPU_DIV_S(FPU_CVT_S_W(static_cast<int32_t>(left)), 15.0f);
                if (left <= 0)
                    h.toPhase(3);
                break;
            }
            case 3:
                h.setState(3, 0, 0, 0);
                break;
            default:
                break;
            }
            // The original looks for its last piece here and does nothing with it (up to nine rounds: their cycles).
            const uint32_t parts = h.obj().partNum();
            for (uint32_t i = 1u; parts != 0u && i < 10u && i != parts; ++i)
                backEdge(h.env);
        }

        // ==== cOm1f, the press that runs on a rail over Gene: func_001947C8 (R1_chase) ====
        // 30 frames of rest, then up to 90 after him (0.06 a frame, a quarter of it once near), then phase 2, the press.
        template <class Env>
        void pressChases(Om<Env> &h)
        {
            constexpr uint32_t kTimer = 0xAF0u, kLastPhase = 0xAF2u, kMinX = 0xAF8u, kMaxX = 0xAFCu, kMinZ = 0xB00u, kMaxZ = 0xB04u, kHome = 0xB10u, kSe = 0xB20u;
            const float kFar = bitsToFloat(0x3EFAE147u); // 0.7f * 0.7f
            const uint32_t rail = h.part(1u);
            if (rail == 0u)
                return;
            const float step = fmul(h.speedRate(0x194818u), 0.06f);
            const uint32_t part = h.part(1u);
            const uint32_t pos = h.localAddress(0x10u), dest = h.localAddress(0x20u), way = h.localAddress(0x30u);
            h.storeVec(pos, h.loadVec(h.at32(part + 0xF0u)));
            const uint32_t gene = h.player(0x194860u);
            h.storeVec(dest, h.loadVec(h.positionOf(gene, 0x194874u)));
            const auto x = h.locf(0x10u), z = h.locf(0x18u), toX = h.locf(0x20u), toZ = h.locf(0x28u);
            if (flt(toX, fsub(h.flt32(kMinX), 1.0f)) || flt(fadd(h.flt32(kMaxX), 1.0f), toX) || flt(toZ, fsub(h.flt32(kMinZ), 1.0f)) ||
                flt(fadd(h.flt32(kMaxZ), 1.0f), toZ))
                h.copyXyz(dest, h.self + kHome); // out of its reach
            const auto press = [&h] {
                h.u8(kLastPhase) = static_cast<uint8_t>(h.obj().phase());
                h.toPhase(2);
            };
            const auto follow = [&](const view::Field<Env, float> &at, const view::Field<Env, float> &to) {
                const float gap = fsub(at, to), dist = fmul(gap, gap);
                const bool far = flt(kFar, dist);
                if (!far && !flt(0.25f, dist))
                    return;
                const float by = far ? step : fmul(step, 0.25f);
                if (flt(to, at))
                    at = fsub(at, by);
                if (flt(at, to))
                    at = fadd(at, by);
            };
            switch (h.obj().step())
            {
            case 0:
                if (h.u32(kSe) == 0u)
                {
                    const uint32_t onPart = h.part(1u);
                    h.u32(kSe) = h.sound(0x19499Cu, 2u, 0xB5u, onPart);
                }
                h.u16(kTimer) = uint16_t{30};
                h.stepInto(1); // [fr] km_fps60_step_ft_s1_v1
                h.obj().stepArg() = uint8_t{0};
                [[fallthrough]];
            case 1:
                h.countDown(h.u16(kTimer)); // [fr] km_fps60_countdown_self
                if (h.s16(kTimer) < 0)
                {
                    h.u16(kTimer) = uint16_t{90};
                    h.obj().step() = uint8_t{2};
                    h.obj().stepArg() = uint8_t{0};
                }
                break;
            case 2:
                follow(x, toX);
                follow(z, toZ);
                h.storeVec(way, h.loadVec(pos));
                h.locf(0x34u) = 0.0f;
                h.sv(0x40u, h.loadVec(dest));
                h.locf(0x44u) = 0.0f;
                h.storeVec(way, h.subXyzOf(h.loadVec(way), h.lv(0x40u)));
                h.call(kLengthSq, 0x194BA0u, {word(way)});
                if (flt(h.f0(), kFar))
                    press();
                h.countDown(h.u16(kTimer)); // [fr] km_fps60_countdown_self
                if (h.s16(kTimer) < 0)
                    press();
                break;
            default:
                break;
            }
            const auto within = [](float v, float least, float most) { return flt(v, least) ? least : flt(most, v) ? most : v; };
            x = within(x, h.flt32(kMinX), h.flt32(kMaxX));
            z = within(z, h.flt32(kMinZ), h.flt32(kMaxZ));
            h.copyXyz(h.at32(part + 0xF0u), pos);
            h.memf(h.u32(0xF0u) + 8u) = z;
        }

        // ==== cOm51, a sign whose board falls off and can be read: func_001A6558 (movePiece) ====
        template <class Env>
        void boardFalls(Om<Env> &h)
        {
            constexpr uint32_t kStep = 0x604u, kBroken = 0x605u, kRead = 0x606u, kPiece = 0x630u;
            constexpr uint32_t kSetMatrix = 0x173998u, kPosOfMatrix = 0x147C60u, kRotOfMatrix = 0x147C88u, kSetSpeed = 0x173908u, kSetSpin = 0x173938u,
                               kSetScale = 0x173968u, kActionButton = 0x1F7858u, kButtons = 0x568288u, kReadIt = 0x1A6A78u;
            const uint32_t piece = h.self + kPiece;
            switch (h.u8(kStep))
            {
            case 0:
                h.u8(kBroken) = uint8_t{0};
                h.u8(kStep) = uint8_t{1};
                h.u8(kRead) = uint8_t{0};
                [[fallthrough]];
            case 1: // hangs
                if (h.u8(kBroken) == 1u)
                    h.u8(kStep) = uint8_t{3};
                return;
            case 3: // comes off
                if (h.part(1u) != 0u)
                {
                    const uint32_t flags = h.part(1u) + 0x154u;
                    h.m32(flags) = h.m32(flags) | 8u; // no longer placed by its parent
                    const uint32_t part = h.part(1u);
                    h.m32(part + 0x154u) = h.m32(part + 0x154u) | 0x10u;
                    h.setLocalVec(0x10u, 0.0f, 0.0f, 0.02f, 1.0f);
                    h.setLocalVec(0x20u, bitsToFloat(0x3C8EFA35u), 0.0f, 0.0f, 1.0f); // 1 degree
                    const uint32_t matrix = h.part(1u) + 0x80u;
                    h.call(kPieceSetActive, 0x1A66CCu, {word(piece), word(1u)});
                    h.call(kSetMatrix, 0x1A66E4u, {word(piece), word(matrix)});
                    h.call(kPosOfMatrix, 0x1A66F0u, {word(piece), word(matrix)});
                    h.call(kRotOfMatrix, 0x1A6700u, {word(piece + 0x10u), word(matrix), word(0u)});
                    h.call(kSetSpeed, 0x1A670Cu, {word(piece), word(h.localAddress(0x10u))});
                    h.call(kSetSpin, 0x1A6718u, {word(piece), word(h.localAddress(0x20u))});
                    h.setLocalVec(0x30u, 1.0f, 1.0f, 1.0f, 1.0f);
                    h.call(kSetScale, 0x1A6740u, {word(piece), word(h.localAddress(0x30u))});
                    h.memf(piece + 0x58u) = -0.02f;
                }
                h.u8(kStep) = uint8_t{2};
                [[fallthrough]];
            case 2: // falls to the sign's foot
            {
                h.flyPiece(piece, {0x1A6758u, 0x1A6770u, 0x1A67F8u, 0x1A6808u, 0x1A6814u, 0x1A6824u, 0x1A6830u, 0x1A6864u}, 0x60u);
                const uint32_t foot = h.positionOf(h.self, 0x1A6878u);
                if (!fle(h.memf(piece + 4u), h.memf(foot + 4u)))
                    return;
                h.sv(0x10u, h.loadVec(piece));
                const uint32_t again = h.positionOf(h.self, 0x1A68C4u);
                h.locf(0x14u) = fadd(h.memf(again + 4u), 0.05f);
                h.setLocalVec(0x20u, kPi / 2.0f, 0.0f, 0.0f, 1.0f);
                h.copyXyz(piece, h.localAddress(0x10u));
                h.copyXyz(piece + 0x10u, h.localAddress(0x20u));
                const Arg matrix = word(h.localAddress(0x30u));
                h.call(kAdjustThetaVec, 0x1A694Cu, {word(piece + 0x10u)});
                h.call(kMtxInitRotVec, 0x1A695Cu, {matrix, word(piece + 0x10u), word(0u)});
                h.call(kMtxSetPos, 0x1A6968u, {matrix, word(piece)});
                h.call(kMtxMulScale, 0x1A6978u, {matrix, matrix, word(piece + 0x40u)});
                h.call(kMtxCopy, 0x1A6984u, {word(h.at32(piece + 0x50u)), matrix});
                h.u8(kStep) = uint8_t{4};
                h.sound(0x1A69B4u, 2u, 0x97u);
                return;
            }
            case 4: // lies there: the button to read it, 3 from it
            {
                const uint32_t gene = h.player(0x1A69C4u);
                const uint32_t genePos = h.positionOf(gene, 0x1A69D8u);
                const uint32_t pos = h.positionOf(h.self, 0x1A69F0u);
                h.sv(0u, h.subXyzOf(h.loadVec(genePos), h.loadVec(pos)));
                h.call(kLengthSq, 0x1A6A18u, {word(h.localAddress(0u))});
                if (flt(h.f0(), 9.0f))
                    h.call(kActionButton, 0x1A6A58u, {word(kButtons), word(4u), word(2u), word(0u), word(kReadIt), h.s(), word(0u)});
                return;
            }
            default:
                return;
            }
        }

        // ==== cOm5c, room 0x201's machine with two grab arms (cOm59): func_001ADDF8 (R1_attack) ====
        // Turns the nearer arm to Gene and strikes; once he is far off, both arms sweep a full round.
        template <class Env>
        struct ArmMachine
        {
            static constexpr uint32_t kFlags = 0x600u, kArms = 0x604u, kArm = 0x610u, kGeneDist = 0x614u, kArmDist = 0x618u, kSe = 0x620u;
            static constexpr uint32_t kSweeping = 0x40000000u, kCanSweep = 0x20000000u;
            static constexpr uint32_t kIsStopped = 0x1AE630u, kReach = 0x1AE700u, kTurnSpeed = 0x1AE6A0u;
            enum Step : uint8_t
            {
                Waits,
                Aims,
                Turns,
                SweepStarts,
                Sweeps
            };
            Om<Env> &h;

            uint32_t slot(uint32_t which) const { return h.self + kArms + 4u * which; }
            view::Field<Env, uint8_t> armByte(uint32_t arm, uint32_t o) const { return h.template mem<uint8_t>(arm + o); }
            void setArm(uint32_t arm, uint8_t phase, uint8_t step, uint8_t arg) const
            {
                armByte(arm, 0x2F7u) = arg;
                armByte(arm, 0x2F5u) = phase;
                armByte(arm, 0x2F4u) = uint8_t{0};
                armByte(arm, 0x2F6u) = step;
            }
            bool ready(uint32_t arm) const { return h.template mem<uint16_t>(arm + 0x2F4u) == 0u && h.m32(arm + 0x9D4u) == 0u; }
            bool pulledBack(uint32_t arm) const // from its strike: true when it was in one
            {
                if (armByte(arm, 0x2F4u) != 0u || armByte(arm, 0x2F5u) == 0u)
                    return false;
                setArm(arm, 2, 0, armByte(arm, 0x2F7u));
                return true;
            }
            void strike(uint32_t which, uint32_t ra) const
            {
                const uint32_t reach = h.call(kReach, ra, {h.s()});
                setArm(h.at32(slot(which)), 1, 0, static_cast<uint8_t>(reach));
            }
            // how far Gene is from an arm's hand; a broken arm or none: 5000
            void measureArm(uint32_t which, uint32_t raPlayer, uint32_t raDist) const
            {
                float dist = 5000.0f;
                const uint32_t arm = h.at32(slot(which));
                if (arm != 0u && static_cast<int32_t>(h.at32(arm + 0x9D0u)) >= 0)
                {
                    const uint32_t hand = h.partOf(arm, 1u);
                    h.copyXyz(h.localAddress(0x10u * which), hand + 0xB0u); // its matrix's place
                    const uint32_t gene = h.player(raPlayer);
                    h.call(kDistSqXZ, raDist, {word(h.at32(gene + 0xF0u)), word(h.localAddress(0x10u * which))});
                    dist = h.f0();
                }
                h.flt32(kArmDist + 4u * which) = dist;
            }
            // the turn the arm still has to Gene, without its sign
            float turnLeft(uint32_t gene, uint32_t ra) const
            {
                h.call(kTurnDest, ra, {word(h.u32(0xF0u)), word(h.at32(gene + 0xF0u))}, {h.locf(0x24u), kPi});
                const float turn = h.f0();
                return flt(turn, 0.0f) ? -turn : turn;
            }

            void run() const
            {
                const float kNear = bitsToFloat(0x3DB2B8C2u); // 5 degrees
                h.setUnitVec(0x00u);
                backEdge(h.env);
                h.setUnitVec(0x10u);
                h.setUnitVec(0x20u);
                if (h.u32(kSe) != 0u && (h.obj().step() != Turns || h.call(kIsStopped, 0x1ADE5Cu, {h.s()}) != 0u))
                {
                    h.call(kSeStop, 0x1ADE70u, {word(kSound), word(h.u32(kSe))});
                    h.u32(kSe) = 0u;
                }
                h.u8(0x60Cu) = uint8_t{0};
                const uint32_t gene = h.player(0x1ADE7Cu);
                if (h.template mem<int16_t>(gene + 0x54Au) <= 0) // his life
                    return;
                if (h.call(kPlayerSorry, 0x1ADE94u, {word(kEmManage)}) != 0u || h.call(kPlayerCaught, 0x1ADEA4u, {word(kEmManage)}) != 0u)
                    return;
                if ((h.m32(0x747A84u) & 0x1000000u) != 0u || h.call(kIsStopped, 0x1ADECCu, {h.s()}) != 0u)
                    return;
                const uint32_t flags = h.u32(kFlags);
                if ((flags & kSweeping) == 0u && flt(90.0f, h.flt32(kGeneDist)) && (flags & kCanSweep) != 0u)
                    h.stepInto(SweepStarts); // [fr] km_fps60_step_ft_s1_v0
                if (h.obj().step() < SweepStarts)
                    chooseArm();
                switch (h.obj().step())
                {
                case Waits:
                    if (flt(h.flt32(kGeneDist), 500.0f))
                    {
                        h.u32(kArm) = 0u;
                        h.nextStep();
                    }
                    break;
                case Aims:
                {
                    h.copyXyz(h.localAddress(0x20u), h.at32(slot(h.u32(kArm))) + 0x100u); // the arm's rotation
                    const float left = turnLeft(h.player(0x1AE16Cu), 0x1AE188u);
                    const uint32_t which = h.u32(kArm);
                    if (!flt(kNear, left) && ready(h.at32(slot(which))))
                        strike(which, 0x1AE228u);
                    h.obj().step() = static_cast<uint8_t>(Turns);
                    break;
                }
                case Turns:
                {
                    if (h.u32(kSe) == 0u)
                        h.u32(kSe) = h.sound(0x1AE280u, 2u, 0x7Du);
                    h.copyXyz(h.localAddress(0x20u), h.at32(slot(h.u32(kArm))) + 0x100u);
                    const uint32_t to = h.at32(h.player(0x1AE2C8u) + 0xF0u);
                    h.call(kTurnSpeed, 0x1AE2D4u, {h.s()});
                    const float most = h.f0();
                    h.call(kTurnDest, 0x1AE2E8u, {word(h.u32(0xF0u)), word(to)}, {h.locf(0x24u), most});
                    const float turn = h.f0();
                    h.call(kAdjustTheta, 0x1AE2F4u, {}, {fadd(h.flt32(0x104u), turn)});
                    h.flt32(0x104u) = h.f0();
                    const float left = turnLeft(h.player(0x1AE2FCu), 0x1AE318u);
                    const uint32_t which = h.u32(kArm);
                    if (flt(left, kNear) && ready(h.at32(slot(which))))
                        strike(which, 0x1AE39Cu);
                    break;
                }
                case SweepStarts:
                    startSweep();
                    break;
                case Sweeps:
                {
                    const float spin = h.memf(0x428018u); // 6 degrees
                    // [fr] km_fps60_om5c_spin: the step's share of the 30 FPS frame's
                    h.call(kAdjustTheta, 0x1AE518u, {}, {fadd(h.flt32(0x104u), rate::k() == 1u ? spin : spin / static_cast<float>(rate::k()))});
                    h.flt32(0x104u) = h.f0();
                    h.countUp(h.u8(0x2F7u)); // [fr] km_fps60_countup_v1
                    if (h.u8(0x2F7u) <= 60u)
                        return;
                    h.u32(kFlags) = h.u32(kFlags) & ~kSweeping;
                    const uint32_t arm = h.at32(slot(h.u32(kArm)));
                    if (armByte(arm, 0x2F4u) == 0u && armByte(arm, 0x2F5u) == 3u)
                        setArm(arm, 3, 3, 0);
                    h.obj().step() = static_cast<uint8_t>(Aims);
                    break;
                }
                default:
                    break;
                }
            }
            void chooseArm() const
            {
                const uint32_t gene = h.player(0x1ADF30u);
                h.call(kDistSqXZ, 0x1ADF3Cu, {word(h.at32(gene + 0xF0u)), word(h.u32(0xF0u))});
                const float dist = h.f0();
                h.flt32(kGeneDist) = dist;
                if (flt(500.0f, dist))
                {
                    h.stepInto(Waits); // [fr] km_fps60_step_ft_s1_zero
                    return;
                }
                measureArm(0u, 0x1ADFE4u, 0x1ADFF0u);
                measureArm(1u, 0x1AE084u, 0x1AE090u);
                h.u32(kArm) = fle(h.flt32(kArmDist), h.flt32(kArmDist + 4u)) ? 0u : 1u;
            }
            void startSweep() const
            {
                h.u32(kFlags) = h.u32(kFlags) | kSweeping;
                const uint32_t which = h.u32(kArm), other = h.at32(slot(which ^ 1u)), arm = h.at32(slot(which));
                if (other != 0u && static_cast<int32_t>(h.at32(other + 0x9D0u)) >= 0) // the other one sweeps, this one goes back
                {
                    pulledBack(arm);
                    setArm(h.at32(slot(h.u32(kArm) ^ 1u)), 3, 0, 0);
                    h.u8(0x2F7u) = uint8_t{0};
                    h.u32(kArm) = h.u32(kArm) ^ 1u;
                    h.nextStep();
                }
                else if (ready(arm))
                {
                    setArm(arm, 3, 0, 0);
                    h.u8(0x2F7u) = uint8_t{0};
                    h.nextStep();
                }
                else
                    pulledBack(arm);
            }
        };
        template <class Env>
        void armMachine(Om<Env> &h)
        {
            ArmMachine<Env>{h}.run();
        }

        // ==== cOm60, a thrown bomb: func_001B1070 (R0_move) ====
        // Flies, bounces off the floor and the walls while its fuse (+0x630, in frames) burns, unless someone holds it (+0x600); then
        // bursts. The fuse rests while Gene is held or the enemy manager waits.
        template <class Env>
        void bombFlies(Om<Env> &h)
        {
            constexpr uint32_t kHolder = 0x600u, kFuse = 0x630u, kVelocity = 0x640u, kSpin = 0x650u, kBounced = 0x666u, kFuseSe = 0x668u, kRotation = 0x100u;
            constexpr uint32_t kReflection = 0x1B19E0u, kNoteDanger = 0x291FE8u, kBurst = 0x1B18B8u, kManagerWait = kEmManage + 0x514u;
            constexpr uint32_t kOld = 0x30u, kHit = 0x40u, kNormal = 0x50u, kFrom = 0x60u, kTo = 0x70u, kMatrix = 0xA0u;
            h.u8(0x531u) = uint8_t{2};
            const float rate = h.speedRate(0x1B10BCu);
            if (flt(0.0f, h.flt32(kFuse)) && h.u32(kHolder) == 0u)
            {
                if (h.call(kPlayerCaught, 0x1B10F0u, {word(kEmManage)}) == 0u && static_cast<int32_t>(h.at32(kManagerWait)) <= 0)
                    h.flt32(kFuse) = fsub(h.flt32(kFuse), rate);
                const uint32_t pos = h.u32(0xF0u);
                h.sv(kOld, h.loadVec(pos));
                for (uint32_t o = kHit; o <= kTo; o += 0x10u)
                    h.setUnitVec(o);
                h.storeVec(pos, h.addXyzOf(h.loadVec(pos), h.mulx(h.loadVec(h.self + kVelocity), rate)));
                const float vx = h.flt32(kVelocity), vz = h.flt32(kVelocity + 8u), along = fadd(fmul(vx, vx), fmul(vz, vz));
                h.fallStep(h.self + kVelocity + 4u, fmul(rate, 0.026f), rate); // [fr] km_fps60_arc_f3f2_s1
                const __m128 rotation = h.loadVec(h.self + kRotation);
                if (flt(0.000025f, along))
                    h.storeVec(h.self + kRotation, h.addXyzOf(rotation, h.mulx(h.loadVec(h.self + kSpin), rate)));
                else
                    h.storeVec(h.self + kRotation, h.mulx(rotation, fsub(1.0f, fmul(rate, 0.1f))));
                h.call(kAdjustThetaVec, 0x1B1230u, {word(h.self + kRotation)});

                h.copyXyz(h.localAddress(kFrom), h.u32(0xF0u)); // the floor, from the height it had
                h.copyXyz(h.localAddress(kTo), h.u32(0xF0u));
                h.locf(kFrom + 4u) = static_cast<float>(h.locf(kOld + 4u));
                h.locf(kTo + 4u) = fsub(h.locf(kTo + 4u), 10.5f);
                if (h.checkLine(0x1B12DCu, kFrom, kTo, kHit, kNormal, 2u, 0u) == 1u)
                {
                    const float floor = fadd(h.locf(kHit + 4u), 0.2f);
                    const uint32_t y = h.u32(0xF0u) + 4u;
                    if (flt(h.memf(y), floor))
                    {
                        h.memf(y) = floor;
                        const float vy = h.flt32(kVelocity + 4u);
                        if (flt(flt(vy, 0.0f) ? -vy : vy, 0.104f))
                        {
                            h.flt32(kVelocity + 4u) = 0.0f;
                            h.flt32(kVelocity) = 0.0f;
                            h.flt32(kVelocity + 8u) = 0.0f;
                        }
                        else
                        {
                            h.flt32(kVelocity) = fmul(h.flt32(kVelocity), 0.4f);
                            h.flt32(kVelocity + 8u) = fmul(h.flt32(kVelocity + 8u), 0.4f);
                            h.flt32(kVelocity + 4u) = fmul(vy, -0.5f);
                            h.scaleXyz(h.self + kSpin, 0.8f);
                            if (h.u8(kBounced) == 0u)
                            {
                                h.u8(kBounced) = uint8_t{1};
                                h.sound(0x1B13ECu, 0u, 0x118u);
                            }
                        }
                    }
                }
                h.copyXyz(h.localAddress(kFrom), h.localAddress(kOld)); // the walls, on its way
                h.copyXyz(h.localAddress(kTo), h.u32(0xF0u));
                if (h.checkLine(0x1B1468u, kFrom, kTo, kHit, kNormal, 1u, 4u) == 1u)
                {
                    h.call(kReflection, 0x1B1484u, {h.s(), word(h.localAddress(kMatrix)), word(h.localAddress(kNormal))});
                    h.call(kApplyMatrix, 0x1B1494u, {word(h.self + kVelocity), word(h.localAddress(kMatrix)), word(h.self + kVelocity)});
                    h.scaleXyz(h.self + kSpin, 0.8f);
                }
                h.call(kTurnBehind, 0x1B14C4u, {word(kEmManage), word(h.u32(0xF0u))});
                h.call(kNoteDanger, 0x1B14D4u, {word(kEmManage), word(h.u32(0xF0u)), word(2u)});
            }
            if (!fle(h.flt32(kFuse), 0.0f))
                return;
            h.call(kSeStop, 0x1B1500u, {word(kSound), word(h.u32(kFuseSe))});
            h.u32(kFuseSe) = 0u;
            h.sound(0x1B1528u, 0u, 2u);
            h.call(kSetEffectPos, 0x1B1548u, {word(0x58u), word(6u), word(0u), word(h.u32(0xF0u)), word(0xFFFFFFFFu)}, {1.0f});
            h.call(kBurst, 0x1B1550u, {h.s()});
            h.call(kKillEffect, 0x1B1560u, {h.s(), word(7u), word(2u)});
            h.obj().mode() = uint8_t{3};
        }

        // ==== cOmb3, a thing that goes from point to point: func_001B51B0 (moveToPoint) ====
        // One step to the next point of its way; there (within 1.5 of the longest step) the one after, to and fro or to the end.
        // Returns 1 when it got there.
        template <class Env>
        void goesToPoint(Om<Env> &h)
        {
            constexpr uint32_t kFlags = 0x600u, kPoints = 0x604u, kCount = 0x608u, kNext = 0x60Au, kStepMax = 0x60Cu, kSpeed = 0x610u, kGlobalRate = 0x747A14u;
            constexpr uint32_t kBack = 1u, kToAndFro = 2u;
            const auto result = [&h](int32_t v) { ee::setS32(h.ctx, ee::v0, static_cast<uint32_t>(v)); };
            const auto point = [&h] { return h.at32(h.self + kPoints) + (static_cast<uint32_t>(h.u16(kNext)) << 4); };
            if (h.u32(kPoints) == 0u)
                return result(0);
            h.setUnitVec(0x00u);
            h.setUnitVec(0x30u);
            h.sv(0x20u, h.subXyzOf(h.loadVec(point()), h.loadVec(h.u32(0xF0u))));
            h.call(kLength, 0x1B5220u, {word(h.localAddress(0x20u))});
            h.normalizeInto(0x30u, 0x20u, h.f0());
            h.copyXyz(h.localAddress(0u), h.localAddress(0x30u));
            const float rate = h.speedRate(0x1B52A8u);
            const float step = fmul(fmul(h.flt32(kSpeed), rate), h.memf(kGlobalRate));
            const uint32_t pos = h.u32(0xF0u);
            h.storeVec(pos, h.addXyzOf(h.loadVec(pos), h.mulx(h.lv(0u), step)));

            const uint32_t to = point();
            const float near = fmul(fmul(h.flt32(kStepMax), h.flt32(kStepMax)), 1.5f);
            const float x = fsub(h.memf(to), h.memf(pos)), z = fsub(h.memf(to + 8u), h.memf(pos + 8u));
            if (!fle(fadd(fmul(x, x), fmul(z, z)), near))
                return result(0);
            h.copyXyz(pos, to);
            const uint32_t flags = h.u32(kFlags);
            const uint32_t next = h.u16(kNext), count = h.u16(kCount);
            if ((flags & kToAndFro) != 0u)
            {
                if ((flags & kBack) != 0u)
                {
                    h.u16(kNext) = static_cast<uint16_t>(next == 0u ? 1u : next - 1u);
                    if (next == 0u)
                        h.u32(kFlags) = flags & ~kBack;
                }
                else if (next == count - 1u)
                {
                    h.u32(kFlags) = flags | kBack;
                    h.u16(kNext) = static_cast<uint16_t>(count - 2u);
                }
                else
                    h.u16(kNext) = static_cast<uint16_t>(next + 1u);
            }
            else if ((flags & kBack) != 0u)
            {
                if (const uint32_t left = h.exactLoad(kNext, 2u); left != 0u) // [fr] km_fps60_om_cd_s0_60a_2
                    h.u16(kNext) = static_cast<uint16_t>(left - 1u);
            }
            else if (static_cast<int32_t>(next) < static_cast<int32_t>(count) - 1)
                h.u16(kNext) = static_cast<uint16_t>(next + 1u);
            result(1);
        }

        // ==== cOmb5, a thing with two launchers (+0x604, +0x608): func_001B5B30 (R0_wait) ====
        // Off (phase 0) it lines them up once, on (phase 2) they run, as its own flag (+0x5B8 bit 0) says.
        template <class Env>
        void launcherWaits(Om<Env> &h)
        {
            static constexpr uint32_t kShots[2] = {0x604u, 0x608u};
            constexpr uint32_t kTake = 0x600u, kLife = 0x54Au, kStatus = 0x5B0u, kActive = 0x5B8u;
            constexpr uint32_t kRaTurn[2] = {0x1B5CE4u, 0x1B5DB4u};
            if (h.call(kCheckDamage, 0x1B5B4Cu, {h.s(), word(h.u32(kTake))}) == 1u)
            {
                if (h.s16(kLife) <= 0)
                {
                    h.setState(1, 0, 0, 0);
                    h.u32(kStatus) = h.u32(kStatus) | 1u;
                    return;
                }
                h.sound(0x1B5BACu, 2u, 0x8Cu);
            }
            const auto active = [&h] { return (h.u32(kActive) & 1u) != 0u; };
            const auto turnShots = [&h](bool on) {
                for (const uint32_t o : kShots)
                    if (const uint32_t shot = h.u32(o); shot != 0u)
                        h.m32(shot + kActive) = on ? h.m32(shot + kActive) | 1u : h.m32(shot + kActive) & ~1u;
            };
            switch (h.obj().phase())
            {
            case 0:
                if (h.obj().stepArg() == 0u)
                {
                    for (int i = 0; i < 2; ++i)
                    {
                        const uint32_t shot = h.u32(kShots[i]);
                        if (shot == 0u)
                            continue;
                        h.setLocalVec(0x50u, i == 0 ? -0.17f : 0.17f, bitsToFloat(0x3FBDC62Au), 0.0f, 1.0f); // 1.48261 up
                        h.setLocalVec(0x40u, h.flt32(0xB0u), h.flt32(0xB4u), h.flt32(0xB8u), 1.0f);
                        h.sv(0x50u, h.addXyzOf(h.lv(0x50u), h.lv(0x40u)));
                        const float ahead = fadd(h.locf(0x58u), 0.5f);
                        const float x = h.locf(0x50u), y = h.locf(0x54u);
                        h.virtualCall(shot, 15u, kRaTurn[i], {word(h.self + 0x100u)}); // setRot
                        const uint32_t start = h.u32(kShots[i]) + 0x600u;
                        h.memf(start) = x;
                        h.memf(start + 4u) = y;
                        h.memf(start + 8u) = ahead;
                    }
                    h.obj().stepArg() = uint8_t{1};
                }
                if (active())
                    h.obj().phase() = static_cast<uint8_t>(h.obj().phase() + 1u);
                break;
            case 1:
                turnShots(true);
                h.phaseInto(static_cast<uint8_t>(h.obj().phase() + 1u)); // [fr] km_fps60_phase_ft_s0_v0
                [[fallthrough]];
            case 2:
                if (!active())
                {
                    turnShots(false);
                    h.obj().phase() = uint8_t{0};
                }
                break;
            default:
                break;
            }
        }

        // ==== cOmDoor: func_001BD430 (checkTouch) ====
        // Who pushes the door (the first of its collision's touches that is Gene or an enemy) and for how long: it opens at 5.
        template <class Env>
        void doorTouched(Om<Env> &h)
        {
            constexpr uint32_t kPushed = 0x630u, kWho = 0x634u, kCollision = 0x644u;
            constexpr uint32_t kTouches = 0x34u, kTouchCount = 0x54u, kMemset = 0x3A52F0u;
            const uint32_t collision = h.u32(kCollision);
            if (collision == 0u || h.at32(collision + kTouches) == 0u)
            {
                h.u32(kWho) = 0u;
                h.u16(kPushed) = uint16_t{0};
            }
            else
            {
                const uint32_t count = h.at32(collision + kTouchCount);
                for (uint32_t i = 0; i < count; ++i)
                {
                    if (i != 0u)
                        backEdge(h.env);
                    const uint32_t who = h.at32(collision + kTouches + 4u * i);
                    const uint32_t id = h.template mem<uint16_t>(who + 0x2FEu);
                    if (id >= 0x100u && id < 0x300u && id != 0x1FFu)
                    {
                        h.countUp(h.u16(kPushed)); // [fr] km_fps60_countup_self
                        h.u32(kWho) = who;
                        break;
                    }
                }
            }
            if (collision == 0u)
                return;
            const uint32_t now = h.u32(kCollision);
            h.call(kMemset, 0x1BD4F0u, {word(now + kTouches), word(0u), word(0x20u)});
            h.m32(now + kTouchCount) = 0u;
        }

        constexpr Function kOpen{"func_0017F6C0", 0x17F6C0u, 0x164u, 0x80u, 0x766u}, kClose{"func_0017F828", 0x17F828u, 0x164u, 0x70u, 0x766u},
            kInParts{"func_001842B0", 0x1842B0u, 0x428u, 0x120u, 0xDF0u}, kFades{"func_00192700", 0x192700u, 0x1ACu, 0x40u, 0x602u},
            kChases{"func_001947C8", 0x1947C8u, 0x4E4u, 0xA0u, 0xB24u}, kBoard{"func_001A6558", 0x1A6558u, 0x51Cu, 0xF0u, 0x690u},
            kArms{"func_001ADDF8", 0x1ADDF8u, 0x7B4u, 0xA0u, 0x624u}, kBomb{"func_001B1070", 0x1B1070u, 0x528u, 0x180u, 0x66Cu},
            kPoints{"func_001B51B0", 0x1B51B0u, 0x27Cu, 0x90u, 0x614u}, kLaunchers{"func_001B5B30", 0x1B5B30u, 0x36Cu, 0x90u, 0x60Cu},
            kTouched{"func_001BD430", 0x1BD430u, 0xDCu, 0x20u, 0x648u};
    }

    // Family "gimmick_states" (KAMITE_NATIVE_OFF=gimmick_states: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/gimmick_states.txt).
    void registerGimmickStateNatives()
    {
        constexpr const char *kFamily = "gimmick_states";
        add<kOpen, &slideBlock<RealEnv, 0>, &slideBlock<ShadowEnv, 0>>(kFamily);
        add<kClose, &slideBlock<RealEnv, 1>, &slideBlock<ShadowEnv, 1>>(kFamily);
        add<kInParts, &breaksInParts<RealEnv>, &breaksInParts<ShadowEnv>>(kFamily);
        add<kFades, &breaksAndFades<RealEnv>, &breaksAndFades<ShadowEnv>>(kFamily);
        add<kChases, &pressChases<RealEnv>, &pressChases<ShadowEnv>>(kFamily);
        add<kBoard, &boardFalls<RealEnv>, &boardFalls<ShadowEnv>>(kFamily);
        add<kArms, &armMachine<RealEnv>, &armMachine<ShadowEnv>>(kFamily);
        add<kBomb, &bombFlies<RealEnv>, &bombFlies<ShadowEnv>>(kFamily);
        add<kPoints, &goesToPoint<RealEnv>, &goesToPoint<ShadowEnv>>(kFamily, NativeFunction::kReturnsV0);
        add<kLaunchers, &launcherWaits<RealEnv>, &launcherWaits<ShadowEnv>>(kFamily);
        add<kTouched, &doorTouched<RealEnv>, &doorTouched<ShadowEnv>>(kFamily);
    }
}
