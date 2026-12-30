// States of the weapons, thrown things and items, native (Native 60 FPS, family "weapon_states"), from the C++ of
// no-thanks-bro/god-hand-decomp (each function's name there is given; LucasPicoli's has them as asm) and the disassembly.
//
// Frame-rate lines are marked [fr] with the hook they stand for (kamite/game/handler.h has each rule). At 30 they are the original's
// plain lines.

#include "kamite/game/objects/om_object.h"

namespace kamite::game::objects
{
    namespace
    {
        using namespace om; // PLANTS FROM HERE
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        constexpr float kPi = 3.14159274f;
        constexpr uint32_t kSetBreak = 0x1D0818u; // cOmWeapon_SetBreak(self)
        constexpr uint32_t kWallsBut = 0x534u;    // ChkLine: what a thrown thing flies through

        // What the four weapon states and cOmThrow's share.
        template <class Env>
        struct Weapon : Om<Env>
        {
            using Om<Env>::Om;
            using Om<Env>::self;

            // the first part turns over with the flight, 50 degrees a 30 FPS frame
            void spin(uint32_t part, float rate) const
            {
                if (part != 0u)
                    this->memf(part + 0x100u) = fadd(this->memf(part + 0x100u), fmul(rate, bitsToFloat(0x3F5F66F3u)));
            }
            // a float field less `by`: true when it is out
            bool runsOut(uint32_t offset, float by) const
            {
                const float left = fsub(this->flt32(offset), by);
                this->flt32(offset) = left;
                return fle(left, 0.0f);
            }
            void moveBy(__m128 way) const
            {
                const uint32_t pos = this->u32(0xF0u);
                this->storeVec(pos, this->addXyzOf(this->loadVec(pos), way));
            }
            void placeAt(uint32_t local) const { this->copyXyz(this->u32(0xF0u), this->localAddress(local)); }
            void burst(uint32_t ra) { this->call(kSetEffectPos, ra, {word(0x69u), word(0xCu), word(0u), word(this->u32(0xF0u)), word(0xFFFFFFFFu)}, {1.0f}); }
            // The damage unit at `unit`'s number (+0x46) and damage (+0x4C); then whom it hit is forgotten (+0x40, +0x44).
            void setBlow(uint32_t unit, uint16_t number, uint32_t damage) const
            {
                this->template mem<uint16_t>(this->u32(unit) + 0x46u) = number;
                this->m32(this->u32(unit) + 0x4Cu) = damage;
            }
            void clearHit(uint32_t unit) const
            {
                this->m32(this->u32(unit) + 0x40u) = 0xFFFFFFFFu;
                this->template mem<uint16_t>(this->u32(unit) + 0x44u) = uint16_t{0};
            }
        };

        // ==== cOmThrow, a thing Gene throws: func_001C8288 (R1_throw) ====
        // Straight for ten frames, then it falls; ends at a wall (0.3 before it), 90 frames on, or 2 after it hit someone.
        template <class Env>
        void thrownFlies(Weapon<Env> &h)
        {
            constexpr uint32_t kUnit = 0x600u, kVolume = 0x604u, kVelocity = 0x610u, kLife = 0x620u, kStraight = 0x628u;
            constexpr uint32_t kEnd = 0x1C8DD8u, kSplash = 0x1C8E50u;
            constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u, kBack = 0x60u;
            const uint32_t gene = h.player(0x1C82B8u);
            const float rate = h.speedRate(0x1C82C8u);
            h.setUnitVec(kTo);
            h.sv(kFrom, h.loadVec(h.u32(0xF0u)));
            h.setUnitVec(kHit);
            const uint32_t root = h.part(0u), unit = h.u32(kUnit);
            const bool hitSomeone = unit != 0u && h.at32(unit + 0x34u) != 0u;
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                const float x = h.flt32(kVelocity), z = h.flt32(kVelocity + 8u);
                h.call(kAtan2, 0x1C8354u, {}, {h.flt32(kVelocity + 4u), FPU_SQRT_S(fadd(fmul(x, x), fmul(z, z)))});
                h.flt32(0x100u) = FPU_NEG_S(h.f0());
                h.call(kAtan2, 0x1C8368u, {}, {h.flt32(kVelocity), h.flt32(kVelocity + 8u)});
                h.flt32(0x104u) = h.f0();
                h.flt32(0x108u) = 0.0f;
                h.flt32(kLife) = 90.0f;
                h.flt32(kStraight) = 10.0f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
            }
            h.spin(root, rate);
            h.moveBy(h.mulx(h.loadVec(h.self + kVelocity), rate));
            if (const float straight = h.flt32(kStraight); flt(0.0f, straight))
                h.flt32(kStraight) = fsub(straight, rate);
            else
                h.fallStep(h.self + kVelocity + 4u, fmul(rate, bitsToFloat(0x3C54FDF4u)), rate); // [fr] km_fps60_arc_f1f0_s0, 0.013
            h.copyXyz(h.localAddress(kTo), h.u32(0xF0u));
            if (h.checkLine(0x1C84A0u, kFrom, kTo, kHit, 0u, 7u, kWallsBut) != 0u)
            {
                h.setUnitVec(kBack);
                h.sv(kBack, h.keepW(h.lv(kBack), h.mulx(h.loadVec(h.self + kVelocity), -1.0f)));
                h.setUnitVec(0x80u);
                h.call(kLength, 0x1C8500u, {word(h.localAddress(kBack))});
                h.normalizeInto(0x80u, kBack, h.f0());
                h.sv(kBack, h.keepW(h.lv(kBack), h.mulx(h.lv(0x80u), 0.3f)));
                h.sv(0x80u, h.addXyzOf(h.lv(kHit), h.lv(kBack)));
                h.placeAt(0x80u);
                h.call(kEnd, 0x1C85E4u, {h.s()});
                return;
            }
            h.call(kCollRadius, 0x1C85FCu, {word(h.u32(kUnit)), word(h.u32(kVolume))}, {1.0f});
            h.call(kCollActive, 0x1C8608u, {word(h.u32(kUnit)), word(1u)});
            const bool heavy = h.u16(0x2FEu) == 0x310u; // cOm10
            const float power = h.memf(gene + 0x600u);
            h.setBlow(kUnit, heavy ? 0x30u : 0x36u, static_cast<uint32_t>(FPU_CVT_W_S(fmul(power, heavy ? 80.0f : 30.0f))));
            h.clearHit(kUnit);
            h.call(kSetHitVec, 0x1C866Cu, {word(h.u32(kUnit)), word(h.self + kVelocity)});
            if (hitSomeone && flt(2.0f, h.flt32(kLife)))
                h.flt32(kLife) = 2.0f;
            if (h.runsOut(kLife, rate))
                h.call(kEnd, 0x1C86B4u, {h.s()});
            h.call(kSplash, 0x1C86BCu, {h.s()});
        }

        // ==== cOmWeapon, circling an object (+0x690): cOmWeapon_moveCircleTarget (R1_orbit) ====
        // Rises until it is 2 above it, then circles, faster and faster, up to 20 degrees a frame; 300 frames of each at most.
        template <class Env>
        void weaponCircles(Weapon<Env> &h)
        {
            constexpr uint32_t kTimer = 0x674u, kSpeed = 0x678u, kCentre = 0x690u, kAngle = 0x694u, kOffset = 0x6A0u;
            constexpr uint32_t kCallSe = 0x294A88u, kMtxInitRotY = 0x147988u;
            constexpr uint32_t kGoal = 0x70u;
            const float rate = h.speedRate(0x1CCA30u);
            const uint32_t centre = h.u32(kCentre);
            switch (h.obj().step())
            {
            case 0:
                h.u8(0x531u) = uint8_t{2};
                h.flt32(kTimer) = 300.0f;
                h.flt32(kSpeed) = 0.005f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
                [[fallthrough]];
            case 1:
                if (centre != 0u)
                {
                    const uint32_t y = h.u32(0xF0u) + 4u;
                    h.memf(y) = fadd(h.memf(y), fmul(h.flt32(kSpeed), rate));
                    if (flt(fadd(h.memf(h.at32(centre + 0xF0u) + 4u), 2.0f), h.memf(y)))
                    {
                        if (h.runsOut(kSpeed, fmul(rate, 0.01f)))
                            h.nextStep();
                    }
                    else
                    {
                        const float speed = fadd(h.flt32(kSpeed), fmul(rate, 0.002f));
                        h.flt32(kSpeed) = flt(0.15f, speed) ? 0.15f : speed;
                    }
                }
                if (h.runsOut(kTimer, rate))
                    h.call(kSetBreak, 0x1CCB94u, {h.s()});
                return;
            case 2:
                if (centre != 0u)
                {
                    h.sv(kGoal, h.subXyzOf(h.loadVec(h.u32(0xF0u)), h.loadVec(h.at32(centre + 0xF0u))));
                    const float x = h.locf(0x70u), y = h.locf(0x74u), z = h.locf(0x78u);
                    h.call(kAtan2, 0x1CCBF4u, {}, {x, z});
                    h.flt32(kAngle) = h.f0();
                    h.flt32(kOffset) = 0.0f;
                    h.flt32(kOffset + 4u) = y;
                    h.flt32(kOffset + 8u) = FPU_SQRT_S(fadd(fmul(x, x), fmul(z, z)));
                }
                h.u8(0x531u) = uint8_t{2};
                h.flt32(kTimer) = 300.0f;
                h.flt32(kSpeed) = bitsToFloat(0x3C8EFA35u); // 1 degree
                h.nextStepInto();                           // [fr] km_fps60_step_ft_s1_v0
                [[fallthrough]];
            case 3:
            {
                h.call(kCallSe, 0x1CCC74u, {word(kEmManage)});
                const Arg matrix = word(h.localAddress(0u)), goal = word(h.localAddress(kGoal));
                h.call(kMtxInitRotY, 0x1CCC80u, {matrix}, {h.flt32(kAngle)});
                if (centre != 0u)
                    h.call(kMtxSetPos, 0x1CCC94u, {matrix, word(h.at32(centre + 0xF0u))});
                h.sv(kGoal, h.loadVec(h.self + kOffset));
                h.call(kApplyMatrix, 0x1CCCB4u, {goal, matrix, goal});
                const __m128 to = h.lv(kGoal);
                const float angle = fadd(h.flt32(kAngle), fmul(h.flt32(kSpeed), rate));
                h.flt32(kAngle) = angle;
                h.call(kAdjustTheta, 0x1CCCF0u, {}, {angle});
                h.flt32(kAngle) = h.f0();
                // [fr] const 0x1CCCF4 / 0x1CCCF8: 1 degree a 30 FPS frame faster, 20 at most
                const float speed = fadd(h.flt32(kSpeed), rate::perFrame(0x3C8EFA35u, 0x3C0EFA35u, rate::Per::Div)), most = bitsToFloat(0x3EB2B8C2u);
                h.flt32(kSpeed) = flt(most, speed) ? most : speed;
                h.moveBy(h.mulx(h.subXyzOf(to, h.loadVec(h.u32(0xF0u))), fmul(rate, 0.2f)));
                if (h.runsOut(kTimer, rate))
                    h.call(kSetBreak, 0x1CCDC0u, {h.s()});
                return;
            }
            default:
                return;
            }
        }

        // ==== cOmWeapon, thrown up to come down on Gene: func_001CD1A0 (R1_shotAbove) ====
        // 180 frames it rises to 20 above him and follows him, then comes straight down and bursts on the ground.
        template <class Env>
        void weaponDrops(Weapon<Env> &h)
        {
            constexpr uint32_t kVelocity = 0x640u, kUnit = 0x650u, kVolume = 0x654u, kUnit2 = 0x658u, kLife = 0x660u, kTimer = 0x674u;
            constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u, kWay = 0x70u, kUnitWay = 0x90u;
            const float rate = h.speedRate(0x1CD1D8u);
            const uint32_t gene = h.player(0x1CD1E0u);
            h.setUnitVec(kTo);
            h.sv(kFrom, h.loadVec(h.u32(0xF0u)));
            h.setUnitVec(kHit);
            h.setUnitVec(kWay);
            const uint32_t root = h.part(0u);
            const auto geneAt = [&h, gene](uint32_t o) { return h.at32(gene + 0xF0u) + o; };
            const auto at = [&h](uint32_t o) { return h.u32(0xF0u) + o; };
            switch (h.obj().step())
            {
            case 0:
                h.flt32(0x100u) = 0.0f;
                h.call(kAtan2, 0x1CD280u, {}, {h.flt32(kVelocity), h.flt32(kVelocity + 8u)});
                h.u16(0x568u) = uint16_t{1};
                h.flt32(0x104u) = h.f0();
                h.flt32(0x108u) = 0.0f;
                h.flt32(kLife) = 500.0f;
                h.flt32(kTimer) = 180.0f;
                h.u8(0x531u) = uint8_t{2};
                h.sound(0x1CD2D4u, 2u, 0xA2u);
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v1
                [[fallthrough]];
            case 1:
            {
                h.spin(root, rate);
                if (h.runsOut(kTimer, rate))
                    h.nextStep();
                const __m128 way = h.subXyzOf(h.loadVec(geneAt(0u)), h.loadVec(at(0u)));
                h.sv(kWay, h.keepW(h.lv(kWay), way));
                h.locf(kWay + 4u) = 0.0f;
                h.call(kLengthSq, 0x1CD370u, {word(h.localAddress(kWay))});
                const float length = FPU_SQRT_S(h.f0()), speed = fmul(rate, 0.5f);
                if (flt(speed, length))
                {
                    h.setUnitVec(kUnitWay);
                    h.call(kLength, 0x1CD3C4u, {word(h.localAddress(kWay))});
                    h.normalizeInto(kUnitWay, kWay, h.f0());
                    h.moveBy(h.mulx(h.lv(kUnitWay), speed));
                }
                else
                {
                    h.m32(at(0u)) = h.m32(geneAt(0u));
                    h.m32(at(8u)) = h.m32(geneAt(8u));
                }
                h.memf(at(4u)) = fadd(h.memf(at(4u)), rate);
                if (const float most = fadd(h.memf(geneAt(4u)), 20.0f); flt(most, h.memf(at(4u))))
                    h.memf(at(4u)) = most;
                h.call(kTurnBehind, 0x1CD4C8u, {word(kEmManage), word(at(0u))});
                return;
            }
            case 2:
                h.sound(0x1CD4F8u, 2u, 0xA2u);
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v1
                [[fallthrough]];
            case 3:
                h.spin(root, rate);
                h.memf(at(4u)) = fsub(h.memf(at(4u)), fmul(rate, 0.5f));
                h.copyXyz(h.localAddress(kTo), at(0u));
                if (h.checkLine(0x1CD5A4u, kFrom, kTo, kHit, 0u, 7u, kWallsBut) != 0u)
                {
                    h.placeAt(kHit);
                    h.sound(0x1CD5F4u, 2u, 0xA0u);
                    h.burst(0x1CD614u);
                    h.call(kSetBreak, 0x1CD61Cu, {h.s()});
                }
                if (const uint32_t unit = h.u32(kUnit); unit != 0u)
                {
                    h.call(kUnitKind, 0x1CD630u, {word(unit), word(1u)});
                    const uint32_t id = h.u16(0x2FEu);
                    const bool strong = id == 0x3B9u || id == 0x3BAu;
                    h.setBlow(kUnit, strong ? 0x3Eu : 0x37u, id == 0x3B9u ? 80u : id == 0x3BAu ? 100u : 60u);
                    h.call(kCollActive, 0x1CD690u, {word(h.u32(kUnit)), word(1u)});
                    h.call(kCollRadius, 0x1CD6A8u, {word(h.u32(kUnit)), word(h.u32(kVolume))}, {0.3f});
                    h.clearHit(kUnit);
                    h.call(kSetHitVec, 0x1CD6C4u, {word(h.u32(kUnit)), word(h.self + kVelocity)});
                }
                if (const uint32_t unit = h.u32(kUnit2); unit != 0u) // its blast
                {
                    h.call(kUnitKind, 0x1CD6D8u, {word(unit), word(0u)});
                    h.setBlow(kUnit2, 0x2Fu, 100u);
                    h.call(kCollActive, 0x1CD6FCu, {word(h.u32(kUnit2)), word(1u)});
                    h.call(kCollRadius, 0x1CD710u, {word(h.u32(kUnit2)), word(h.u32(kVolume))}, {0.5f});
                    h.clearHit(kUnit2);
                    h.call(kSetHitVec, 0x1CD72Cu, {word(h.u32(kUnit2)), word(h.self + kVelocity)});
                }
                h.call(kTurnBehind, 0x1CD738u, {word(kEmManage), word(at(0u))});
                if (h.runsOut(kLife, rate))
                {
                    h.call(kSetBreak, 0x1CD75Cu, {h.s()});
                    h.burst(0x1CD77Cu);
                }
                return;
            default:
                return;
            }
        }

        // ==== cOmWeapon, a shot that turns after Gene: func_001CD9C0 (R1_homing) ====
        // Twenty frames it swings round, then it speeds up and turns to him, sharper and sharper (4.5 degrees a frame at most); bursts
        // at a wall, on whom it hits or after 300 frames.
        template <class Env>
        void weaponHomes(Weapon<Env> &h)
        {
            constexpr uint32_t kVelocity = 0x640u, kUnit = 0x650u, kVolume = 0x654u, kLife = 0x660u, kTarget = 0x670u, kTimer = 0x674u, kSwing = 0x678u, kTurn = 0x67Cu;
            constexpr uint32_t kNextNo = 0x2930A8u;
            constexpr uint32_t kTo = 0x30u, kFrom = 0x40u, kHit = 0x50u, kMatrix = 0x60u, kGoal = 0xA0u, kWay = 0xB0u, kTurned = 0xD0u;
            const uint32_t gene = h.player(0x1CD9F8u);
            const float rate = h.speedRate(0x1CDA04u);
            h.setUnitVec(kTo);
            h.sv(kFrom, h.loadVec(h.u32(0xF0u)));
            h.setUnitVec(kHit);
            h.setUnitVec(kGoal);
            h.setUnitVec(kWay);
            h.copyXyz(h.localAddress(kGoal), h.at32(gene + 0xF0u));
            h.locf(kGoal + 4u) = fadd(h.locf(kGoal + 4u), 1.6f);
            h.call(kDistSqXZ, 0x1CDA70u, {word(h.u32(0xF0u)), word(h.at32(gene + 0xF0u))});
            const float dist = h.f0();
            const auto angle = [&h](uint32_t o, float to, uint32_t ra) { // stored, then once more within half a turn
                h.flt32(o) = to;
                h.call(kAdjustTheta, ra, {}, {to});
                h.flt32(o) = h.f0();
            };
            switch (h.obj().step())
            {
            case 0:
            {
                h.call(kSetEffect, 0x1CDAD4u, {word(0xCDu), word(0x19u), h.s(), word(0u), word(8u), word(0xFFFFFFFFu)});
                const float x = h.flt32(kVelocity), z = h.flt32(kVelocity + 8u);
                h.call(kAtan2, 0x1CDAFCu, {}, {h.flt32(kVelocity + 4u), FPU_SQRT_S(fadd(fmul(x, x), fmul(z, z)))});
                h.flt32(0x100u) = FPU_NEG_S(h.f0());
                h.call(kAtan2, 0x1CDB10u, {}, {h.flt32(kVelocity), h.flt32(kVelocity + 8u)});
                h.flt32(0x104u) = h.f0();
                h.flt32(0x108u) = 0.0f;
                h.flt32(kLife) = 300.0f;
                h.u8(0x531u) = uint8_t{2};
                h.flt32(kTimer) = 20.0f;
                const float degree = bitsToFloat(0x3C8EFA35u);
                const bool odd = (h.call(kNextNo, 0x1CDB40u, {word(kEmManage)}) & 1u) != 0u; // every other one to the other side
                h.flt32(kSwing) = odd ? degree : -degree;
                h.flt32(kTurn) = degree;
                h.flt32(kVelocity) = 0.0f;
                h.flt32(kVelocity + 4u) = 0.0f;
                h.flt32(kVelocity + 8u) = 0.3f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v0
                [[fallthrough]];
            }
            case 1:
            {
                if (flt(0.0f, h.flt32(kTimer)))
                {
                    const float left = fsub(h.flt32(kTimer), rate);
                    h.flt32(kTimer) = left;
                    if (fle(left, 13.0f))
                    {
                        angle(0x100u, fsub(h.flt32(0x100u), fmul(rate, bitsToFloat(0x3ED67750u))), 0x1CDC00u); // 24 degrees
                        const uint32_t y = h.u32(0xF0u) + 4u;
                        h.memf(y) = fadd(h.memf(y), fmul(rate, 0.13f));
                    }
                    angle(0x104u, fadd(h.flt32(0x104u), fmul(h.flt32(kSwing), rate)), 0x1CDC40u);
                }
                else
                {
                    const float turn = fadd(h.flt32(kTurn), fmul(rate, bitsToFloat(0x3AE4C388u))), most = bitsToFloat(0x3DA0D97Cu); // 0.1, 4.5 degrees
                    h.flt32(kTurn) = flt(most, turn) ? most : turn;
                    if (flt(9.0f, dist))
                        h.call(kSetTgtTurn, 0x1CDCB0u, {h.s(), word(h.localAddress(kGoal))}, {fmul(h.flt32(kTurn), rate)});
                    if (flt(0.25f, dist))
                    {
                        h.sv(kWay, h.keepW(h.lv(kWay), h.subXyzOf(h.lv(kGoal), h.loadVec(h.u32(0xF0u)))));
                        const float x = h.locf(kWay), z = h.locf(kWay + 8u);
                        h.call(kAtan2, 0x1CDD24u, {}, {h.locf(kWay + 4u), FPU_SQRT_S(fadd(fmul(x, x), fmul(z, z)))});
                        const float up = FPU_NEG_S(h.f0());
                        h.call(kTurnDestDir, 0x1CDD38u, {}, {h.flt32(0x100u), up, fmul(h.flt32(kTurn), rate)});
                        const float by = h.f0();
                        angle(0x100u, fadd(h.flt32(0x100u), by), 0x1CDD4Cu);
                    }
                    h.flt32(kVelocity + 8u) = fadd(h.flt32(kVelocity + 8u), fmul(rate, 0.005f));
                    const bool levelDie = h.call(kGetGameLevel, 0x1CDD78u, {word(kCoreSave)}) == 5u;
                    if (const float fastest = levelDie ? 1.0f : 0.5f; flt(fastest, h.flt32(kVelocity + 8u)))
                        h.flt32(kVelocity + 8u) = fastest;
                }
                const Arg matrix = word(h.localAddress(kMatrix)), turned = word(h.localAddress(kTurned));
                h.call(kMtxInitRotVec, 0x1CDDC4u, {matrix, word(h.self + 0x100u), word(0u)});
                h.sv(kTurned, h.loadVec(h.self + kVelocity));
                h.call(kApplyMatrix, 0x1CDDE0u, {turned, matrix, turned});
                h.sv(kWay, h.keepW(h.lv(kWay), h.lv(kTurned)));
                h.moveBy(h.mulx(h.lv(kWay), rate));
                h.copyXyz(h.localAddress(kTo), h.u32(0xF0u));
                if (h.checkLine(0x1CDEA4u, kFrom, kTo, kHit, 0u, 7u, kWallsBut) != 0u)
                {
                    h.placeAt(kHit);
                    h.obj().step() = uint8_t{2};
                    return;
                }
                h.call(kUnitKind, 0x1CDED8u, {word(h.u32(kUnit)), word(1u)});
                h.setBlow(kUnit, 0x3Eu, 60u);
                if (const uint32_t target = h.u32(kTarget); target != 0u)
                    h.m32(h.u32(kUnit) + 0x4Cu) = h.at32(target + 0x564u) == 0x276u ? 120u : 60u; // em76
                h.call(kCollActive, 0x1CDF34u, {word(h.u32(kUnit)), word(1u)});
                h.call(kCollRadius, 0x1CDF4Cu, {word(h.u32(kUnit)), word(h.u32(kVolume))}, {0.3f});
                const uint32_t unit = h.u32(kUnit);
                h.template mem<uint16_t>(unit + 0x44u) = uint16_t{0x123};
                h.m32(unit + 0x40u) = 0u;
                h.call(kSetHitVec, 0x1CDF68u, {word(h.u32(kUnit)), word(h.localAddress(kWay))});
                h.call(kTurnBehind, 0x1CDF74u, {word(kEmManage), word(h.u32(0xF0u))});
                if (h.at32(h.u32(kUnit) + 0x34u) != 0u || h.runsOut(kLife, rate))
                    h.obj().step() = uint8_t{2};
                return;
            }
            case 2:
                h.call(kKillEffect, 0x1CDFBCu, {h.s(), word(8u), word(2u)});
                h.call(kSetEffectPos, 0x1CDFDCu, {word(0xCDu), word(0x13u), word(0u), word(h.u32(0xF0u)), word(0xFFFFFFFFu)}, {1.0f});
                h.sound(0x1CE004u, 0u, 2u);
                h.u16(0x568u) = uint16_t{2};
                h.nextStepInto(); // [fr] km_fps60_step_ft_s1_v1
                [[fallthrough]];
            case 3:
                h.countDown(h.u16(0x568u)); // [fr] km_fps60_countdown_self
                if (h.s16(0x568u) <= 0)
                    h.setState(1, 0, 0, 0);
                return;
            default:
                return;
            }
        }

        // ==== cOmWeapon, flies off tumbling: func_001CE6C8 (R1_fly) ====
        // Along its velocity and, 0.1 a frame, down its own axis; 30 frames, then it fades.
        template <class Env>
        void weaponFliesOff(Weapon<Env> &h)
        {
            constexpr uint32_t kVelocity = 0x640u, kLife = 0x660u, kAlpha = 0x24Cu;
            const float rate = h.speedRate(0x1CE6E8u);
            const uint32_t step = h.obj().step();
            if (step > 1u)
                return;
            if (step == 0u)
            {
                h.flt32(kLife) = 30.0f;
                h.nextStepInto(); // [fr] km_fps60_step_ft_s0_v0
            }
            const float turned = fadd(h.flt32(0x100u), fmul(rate, bitsToFloat(0x3E32B8C2u))); // 10 degrees
            h.flt32(0x100u) = turned;
            h.call(kAdjustTheta, 0x1CE748u, {}, {turned});
            h.flt32(0x100u) = h.f0();
            const Arg matrix = word(h.localAddress(0u)), down = word(h.localAddress(0x40u));
            h.call(kMtxInitRotVec, 0x1CE75Cu, {matrix, word(h.self + 0x100u), word(0u)});
            h.setLocalVec(0x40u, 0.0f, -0.1f, 0.0f, 1.0f);
            h.call(kApplyMatrix, 0x1CE784u, {down, matrix, down});
            h.moveBy(h.mulx(h.lv(0x40u), rate));
            h.moveBy(h.mulx(h.loadVec(h.self + kVelocity), rate));
            if (h.runsOut(kLife, rate) && h.runsOut(kAlpha, fmul(rate, 0.1f)))
                h.setState(1, 0, 0, 0);
        }

        // ==== cOmItem: func_001C0678 (R0_wait) ====
        template <class Env>
        struct Item
        {
            static constexpr uint32_t kDropsLikeSpecial = 0x1C24A0u, kGold = 0x1C2408u, kInReach = 0x1C20D8u, kNear = 0x1C26B8u, kMoveParent = 0x1C2378u,
                                      kOfferPrompt = 0x2DB8B8u, kPickedUp = 0x1C24E8u, kActionButton = 0x1F7858u, kPickUp = 0x1C20C8u, kGeneSings = 0x12C530u,
                                      kScrollCollision = 0x1B7680u, kCreateItem = 0x2923E8u;
            static constexpr uint32_t kSpeed = 0x610u, kGravity = 0x600u, kStartY = 0x620u, kHolder = 0x630u, kDrop = 0x560u, kTimer = 0x568u, kGlint = 0x56Au,
                                      kTaken = 0x660u, kAction = 0x670u, kIsPickUp = 0x674u, kContent = 0x678u, kFlags = 0x676u, kAlpha = 0x24Cu, kModelFlags = 0x250u;
            static constexpr uint32_t kFrom = 0x30u, kTo = 0x40u, kHit = 0x50u;
            static constexpr uint32_t kNothing = 0xFFFFu, kNoAction = 0x31u, kShown = 0x747AB0u; // the item whose text shows
            Om<Env> &h;
            uint32_t gene = 0u;

            view::Field<Env, float> y() const { return h.memf(h.u32(0xF0u) + 4u); }
            bool fixed() const { return (h.u8(kFlags) & 2u) != 0u; }
            uint32_t frames30to59(uint32_t ra) const { return h.call(kIrand, ra, {}) % 30u + 30u; }

            // One frame of its fall: position, then speed, the ends of the way it took in kFrom / kTo. Returns the speed's y.
            float fall() const
            {
                const uint32_t pos = h.u32(0xF0u);
                h.copyXyz(h.localAddress(kFrom), pos);
                const __m128 at = h.loadVec(pos), speed = h.loadVec(h.self + kSpeed);
                if (rate::k() == 1u)
                    h.storeVec(pos, h.addXyzOf(at, speed));
                else // [fr] km_fps60_item_drop_move
                {
                    alignas(16) float a[4], b[4];
                    _mm_store_ps(a, at);
                    _mm_store_ps(b, speed);
                    for (int i = 0; i < 3; ++i)
                        a[i] += rate::perUpdate() * b[i];
                    a[1] += h.flt32(kGravity) * rate::arcTerm();
                    h.storeVec(pos, _mm_load_ps(a));
                }
                h.copyXyz(h.localAddress(kTo), h.u32(0xF0u));
                const float before = h.flt32(kSpeed + 4u), g = h.flt32(kGravity);
                const float vy = rate::k() == 1u ? fsub(before, g) : before - g * rate::perUpdate(); // [fr] km_fps60_item_drop_pull
                h.flt32(kSpeed + 4u) = vy;
                return vy;
            }
            // a wall on that way, from 0.5 before it to 1 after: false, or its height 0.5 on the item's side
            bool blocked(uint32_t ra, bool down, uint32_t what, float &height) const
            {
                h.setUnitVec(kHit);
                h.locf(kFrom + 4u) = down ? fadd(h.locf(kFrom + 4u), 0.5f) : fsub(h.locf(kFrom + 4u), 0.5f);
                h.locf(kTo + 4u) = down ? fsub(h.locf(kTo + 4u), 1.0f) : fadd(h.locf(kTo + 4u), 1.0f);
                if (h.checkLine(ra, kFrom, kTo, kHit, 0u, what, 0x400u) == 0u)
                    return false;
                height = down ? fadd(h.locf(kHit + 4u), 0.5f) : fsub(h.locf(kHit + 4u), 0.5f);
                return true;
            }
            void turnBy(float by, uint32_t ra) const
            {
                const float to = fadd(h.flt32(0x104u), by);
                h.flt32(0x104u) = to;
                h.call(kAdjustTheta, ra, {}, {to});
                h.flt32(0x104u) = h.f0();
            }
            // Fades by 0.02 a 30 FPS frame: true once it is down to `end` (then not drawn any more).
            bool fades(float end) const
            {
                if (flt(1.0f, h.flt32(kAlpha)))
                    h.flt32(kAlpha) = 1.0f;
                // [fr] const 0x1C1D9C / 0x1C1DA0, 0x1C1FEC / 0x1C1FF0
                const float alpha = fsub(h.flt32(kAlpha), rate::perFrame(0x3CA3D70Au, 0x3C23D70Au, rate::Per::Div));
                const uint32_t flags = h.u32(kModelFlags);
                const bool gone = fle(alpha, end);
                h.u32(kModelFlags) = gone ? (flags | 2u) & ~0x10u : flags | 0x10u;
                h.flt32(kAlpha) = gone ? 0.0f : alpha;
                return gone;
            }
            void taken(uint32_t ra) const
            {
                h.u8(kTaken) = uint8_t{1};
                h.call(kScrollCollision, ra, {h.s(), word(0u)});
                h.u8(0x675u) = uint8_t{1};
            }

            // The whole state; false: over without its parent's move.
            bool run()
            {
                gene = h.player(0x1C06A0u);
                h.setUnitVec(kFrom);
                h.setUnitVec(kTo);
                if (h.call(kDropsLikeSpecial, 0x1C06B4u, {h.s()}) == 1u)
                    backFromHole();
                switch (h.obj().step())
                {
                case 0: // pops up
                    if (fixed())
                    {
                        h.obj().step() = uint8_t{2};
                        break;
                    }
                    h.u16(kGlint) = static_cast<uint16_t>(frames30to59(0x1C0790u));
                    h.flt32(kStartY) = static_cast<float>(y());
                    h.nextStepInto(); // [fr] km_fps60_step_ft_s2_v0
                    [[fallthrough]];
                case 1:
                    return flies();
                case 2: // waits for what it lies on to break
                {
                    ee::setS32(h.ctx, ee::v0, 1u);
                    const uint64_t under = h.template field<uint64_t>(0x668u);
                    if (under == 0u || h.call(0x2C51E8u, 0x1C0A44u, {word(h.at32(0x3C2F84u)), Arg{under}}) == 1u) // cScenario::isOmBreak
                        h.nextStep();
                    h.flt32(kSpeed) = 0.0f;
                    h.flt32(kSpeed + 4u) = FPU_NEG_S(h.flt32(kGravity));
                    h.flt32(kSpeed + 8u) = 0.0f;
                    break;
                }
                case 3:
                    return lies();
                case 4:
                    h.u16(kTimer) = uint16_t{30};
                    h.u8(kTaken) = uint8_t{1};
                    h.u8(0x675u) = uint8_t{1};
                    reward();
                    h.m32(kShown) = static_cast<uint32_t>(h.u16(0x2FEu));
                    h.u16(kTimer) = uint16_t{5};
                    h.nextStepInto(); // [fr] km_fps60_step_ft_s2_v0
                    [[fallthrough]];
                case 5: // picked up: rises, spins and fades
                    turnBy(rate::perFrame(0x3F060A92u, 0x3E860A92u, rate::Per::Div), 0x1C1AA0u); // [fr] const 0x1C1A80 / 0x1C1A84: 30 degrees
                    if (h.guardLoad(h.s16(kTimer), 1, kTimer) != 0)                             // [fr] km_fps60_cd_guard_s2_568
                    {
                        h.countDown(h.u16(kTimer));                                                // [fr] km_fps60_countdown
                        y() = fadd(y(), rate::perFrame(0x3E4CCCCDu, 0x3DCCCCCDu, rate::Per::Div)); // [fr] const 0x1C1AB4 / 0x1C1AB8: 0.2
                    }
                    if (fades(0.15f))
                        h.setState(1, 0, 0, 0);
                    break;
                case 6:
                    h.u16(kGlint) = static_cast<uint16_t>(frames30to59(0x1C1AECu));
                    h.nextStepInto(); // [fr] km_fps60_step_ft_s2_v0
                    break;
                case 10: // a chest's lid (part 1) opens
                    if (h.part(1u) != 0u)
                    {
                        const auto lid = h.memf(h.part(1u) + 0x100u);
                        lid = fadd(lid, rate::perFrame(0xBE32B8C2u, 0xBDB2B8C2u, rate::Per::Div)); // [fr] const 0x1C1B6C / 0x1C1B70: -10 degrees
                        if (!flt(lid, -kPi / 2.0f))
                            break;
                        lid = -kPi / 2.0f;
                    }
                    h.nextStep();
                    break;
                case 11:
                    opens();
                    break;
                case 12:
                    taken(0x1C1D78u);
                    if (fades(0.15f))
                        h.setState(1, 0, 0, 0);
                    break;
                case 20:
                    showContent();
                    break;
                case 21: // the reel or skill in it rises
                {
                    if (h.guardLoad(h.s16(kTimer), 0, kTimer) < 0) // [fr] km_fps60_cd_guard_neg_s2_568
                    {
                        const int32_t what = static_cast<int32_t>(h.u32(kDrop));
                        const bool reel = what < 0x940;
                        const uint32_t number = static_cast<uint32_t>(what - (reel ? 0x900 : 0xA00));
                        if (reel)
                            h.call(0x1FB8B8u, 0x1C1F28u, {word(kCoreSave), word(number)}); // setGodReel
                        else
                            h.call(0x2C9B78u, 0x1C1F5Cu, {word(0x5FEC58u), word(number), word(1u)}); // cSkillList::AddSkill
                        h.call(0x146978u, reel ? 0x1C1F40u : 0x1C1F74u, {word(h.at32(0x3BD6E8u) + 0x1CB0u), word(number & 0xFFFFu), word(reel ? 0u : 1u)}); // OnScroll
                        h.nextStep();
                    }
                    h.countDown(h.u16(kTimer)); // [fr] km_fps60_countdown_self
                    if (const uint32_t content = h.u32(kContent); content != 0u)
                    {
                        const auto up = h.memf(h.at32(content + 0xF0u) + 4u);
                        up = fadd(up, rate::perFrame(0x3E3851ECu, 0x3DB851ECu, rate::Per::Div)); // [fr] const 0x1C1F98 / 0x1C1F9C: 0.18
                    }
                    break;
                }
                case 22:
                    taken(0x1C1FC8u);
                    if (fades(0.05f))
                    {
                        h.u16(kTimer) = uint16_t{120};
                        h.nextStep();
                    }
                    break;
                case 23:
                    h.countDown(h.u16(kTimer)); // [fr] km_fps60_countdown_self
                    if (h.s16(kTimer) < 0)
                    {
                        if (const uint32_t content = h.u32(kContent); content != 0u)
                            h.call(0x312708u, 0x1C2078u, {word(content)}); // ReleaseObj
                        h.setState(1, 0, 0, 0);
                        h.call(0x2AEC40u, 0x1C209Cu, {word(h.at32(0x3C23A4u)), word(0x30F0u)}); // cMessage::deleteMessNo
                    }
                    break;
                default:
                    break;
                }
                return true;
            }

            // a key item in a hole: back to its edge
            void backFromHole() const
            {
                constexpr uint32_t kPlace = 0x60u;
                h.setUnitVec(kHit);
                const uint32_t pos = h.positionOf(h.self, 0x1C06E4u);
                if (h.call(0x2C2490u, 0x1C06F4u, {word(0x5FEA60u), word(pos), word(h.localAddress(kHit))}) != 1u) // cSceAt::isHitFall
                    return;
                h.sv(kPlace, h.loadVec(h.positionOf(h.self, 0x1C0710u)));
                h.locf(kPlace) = static_cast<float>(h.locf(kHit));
                h.locf(kPlace + 8u) = static_cast<float>(h.locf(kHit + 8u));
                h.virtualCall(h.self, 14u, 0x1C0740u, {word(h.localAddress(kPlace))}); // setPos
            }
            bool flies() const
            {
                const float vy = fall();
                float height = 0.0f;
                if (flt(vy, 0.0f) && fle(y(), h.flt32(kStartY)))
                {
                    if (blocked(0x1C08C8u, true, 2u, height) && flt(y(), height))
                    {
                        y() = height;
                        h.obj().step() = uint8_t{2};
                    }
                }
                else if (blocked(0x1C0960u, false, 7u, height) && flt(height, y()))
                    y() = height;
                if (!flt(h.memf(h.positionOf(h.self, 0x1C0998u) + 4u), -900.0f))
                    return true;
                if (h.call(kDropsLikeSpecial, 0x1C09C0u, {h.s()}) != 1u) // fell out of the room
                {
                    h.setState(1, 0, 0, 0);
                    return false;
                }
                h.flt32(kSpeed + 4u) = fmul(h.flt32(kGravity), 10.0f);
                const uint32_t to = h.positionOf(h.player(0x1C09F4u), 0x1C0A08u);
                h.virtualCall(h.self, 14u, 0x1C0A18u, {word(to)}); // a key item drops where Gene is
                h.obj().step() = uint8_t{0};
                return true;
            }
            bool lies() const
            {
                if (!fixed())
                {
                    if (h.u32(kHolder) == 0u)
                    {
                        float height = 0.0f;
                        if (fle(fall(), 0.0f) && blocked(0x1C0B7Cu, true, 2u, height) && flt(y(), height))
                        {
                            y() = height;
                            h.flt32(kSpeed + 4u) = FPU_NEG_S(h.flt32(kGravity));
                        }
                    }
                    turnBy(rate::perFrame(0x3DB2B8C2u, 0x3D32B8C2u, rate::Per::Div), 0x1C0BD4u); // [fr] const 0x1C0BB4 / 0x1C0BB8: 5 degrees
                }
                if (h.template mem<int16_t>(gene + 0x54Au) <= 0) // his life
                    return false;
                if (h.at32(kShown) == kNothing)
                    offers();
                h.countDown(h.u16(kGlint)); // [fr] km_fps60_countdown_self
                if (h.s16(kGlint) <= 0)
                {
                    h.u16(kGlint) = uint16_t{60};
                    h.call(kSetEffectPos, 0x1C0E08u, {word(0u), word(0x1Bu), word(0u), word(h.u32(0xF0u)), word(0xFFFFFFFFu)}, {1.0f});
                }
                return true;
            }
            // Gene in reach: gold and keys are his at once, the rest asks for the button
            void offers() const
            {
                if (h.u32(kAction) == kNoAction)
                {
                    if (h.call(kInReach, 0x1C0C0Cu, {h.s()}) != 1u)
                        return;
                    const uint32_t id = h.u16(0x2FEu);
                    const bool atOnce = id == 0x3BCu || (id >= 0x3C2u && id <= 0x3C4u) || id == 0x3CBu || id == 0x3D2u || (id >= 0x3D6u && id <= 0x3D9u) ||
                                        id == 0x3E3u || id == 0x3ECu || id == 0x3EDu;
                    h.call(atOnce ? kPickedUp : kOfferPrompt, atOnce ? 0x1C0C5Cu : 0x1C0C4Cu, {h.s()});
                    return;
                }
                if (h.call(kInReach, 0x1C0C6Cu, {h.s()}) != 1u)
                    return;
                if (h.u8(kIsPickUp) == 0u)
                {
                    const uint32_t priority = h.call(kNear, 0x1C0C8Cu, {h.s()}) != 0u ? 8u : 7u;
                    h.call(kActionButton, 0x1C0CD0u, {word(0x568288u), word(priority), word(h.u32(kAction)), word(0u), word(kPickUp), h.s(), word(0u)});
                    return;
                }
                const uint32_t pos = h.positionOf(h.self, 0x1C0CE8u); // pressed: turns to him and opens
                const uint32_t rot = static_cast<uint32_t>(h.virtualCall(h.self, 17u, 0x1C0D00u));
                const uint32_t genePos = h.positionOf(h.player(0x1C0D08u), 0x1C0D1Cu);
                h.call(kTurnDest, 0x1C0D38u, {word(pos), word(genePos)}, {h.memf(rot + 4u), kPi});
                turnBy(h.f0(), 0x1C0D4Cu);
                if (h.u32(kDrop) != kNothing)
                    h.obj().step() = uint8_t{10};
                else
                    h.u32(kAction) = kNoAction;
                h.sound(0x1C0D90u, 0u, 0xFBu);
                h.u32(kHolder) = 0u;
                if ((h.u32(0x5B0u) & 0x20u) == 0u)
                    h.call(0x1FB2D8u, 0x1C0DB4u, {word(kCoreSave), word(h.u16(0x662u))}); // cCoreSave::deleteSaveItem
                else
                    h.call(0x2BECB0u, 0x1C0DCCu, {word(0x5E8658u), Arg{h.template field<uint64_t>(0x538u)}}); // cRoomSave::setOmBreak
            }

            // ---- what an item gives ----
            void gold(uint32_t ra, uint32_t amount) const { h.call(kGold, ra, {h.s(), word(amount)}); }
            uint32_t geneSound(uint32_t ra, uint32_t bank, uint32_t se) const
            {
                return h.call(kSeCallObj, ra, {word(kSound), word(bank), word(se), word(gene), word(0u), word(0u), word(0u), word(0u)});
            }
            void itemSound(uint32_t raAsk, uint32_t se, uint32_t ra = 0x1C19E4u, uint32_t raSings = 0x1C19E4u) const // he may say something himself
            {
                if (h.call(kGeneSings, raAsk, {word(gene)}) != 0u)
                    geneSound(raSings, 2u, 0xC8u);
                else
                    geneSound(ra, 0u, se);
            }
            // Life: `share` of the most he can have (0: all); full already: gold as well. The calls lie at fixed distances from the
            // case's start, `shift` more after the share.
            void life(uint32_t base, uint32_t shift, float share, uint32_t amount, uint32_t se) const
            {
                constexpr uint32_t kLife = 0x54Au, kMost = 0x548u;
                const auto ask = [this](uint32_t ra, uint32_t what) { return static_cast<int32_t>(h.template mem<int16_t>(h.player(ra) + what)); };
                const int32_t had = ask(base + 8u, kLife);
                if (had == ask(base + 0x10u, kMost))
                    gold(base + 0x24u, amount);
                int32_t more = ask(base + 0x2Cu, kMost);
                if (share != 0.0f)
                    more = static_cast<int32_t>(FPU_CVT_W_S(fmul(FPU_CVT_S_W(more), share)));
                const uint32_t after = base + 0x34u + shift;
                int32_t now = ask(after, kLife);
                now = static_cast<int32_t>(static_cast<uint32_t>(now) + static_cast<uint32_t>(more));
                if (ask(after + 8u, kMost) < now)
                    now = ask(after + 0x24u, kMost);
                const uint32_t who = h.player(after + 0x30u);
                const auto most = h.template mem<int16_t>(who + kMost);
                h.template mem<int16_t>(who + kLife) = now < most ? static_cast<int16_t>(now) : static_cast<int16_t>(most);
                h.m32(h.player(after + 0x58u) + 0x5F4u) = 0u;
                itemSound(after + 0x64u, se);
            }
            void reels(uint32_t base, uint32_t count, uint32_t amount, uint32_t se) const
            {
                const uint32_t has = h.call(0x1FABB0u, base + 0x10u, {word(kCoreSave)}); // getGodItemNum
                if (has >= h.call(0x1FAEE0u, base + 0x1Cu, {word(kCoreSave)}))           // getReelItem
                    gold(base + 0x34u, amount);
                for (uint32_t i = 0; i < count; ++i)
                    h.call(0x1FAB50u, base + 0x40u + 0xCu * i, {word(kCoreSave), word(1u)}); // addGodItem
                itemSound(base + 0x3Cu + 0xCu * count, se);
            }
            void reward() const
            {
                struct Gold
                {
                    uint16_t id, amount;
                    uint32_t base;
                    uint8_t se;
                };
                static constexpr Gold kGolds[] = {{0x3C2u, 1000u, 0x1C1750u, 0xDCu}, {0x3C3u, 500u, 0x1C1794u, 0xDEu},  {0x3C4u, 200u, 0x1C17D8u, 0xD4u},
                                                  {0x3D2u, 3000u, 0x1C1478u, 0xDCu}, {0x3D3u, 200u, 0x1C14BCu, 0xDCu},  {0x3D4u, 200u, 0x1C1500u, 0xDCu},
                                                  {0x3D5u, 1000u, 0x1C1544u, 0xDCu}, {0x3D6u, 200u, 0x1C1588u, 0xD4u},  {0x3D7u, 1000u, 0x1C15CCu, 0xDEu},
                                                  {0x3D8u, 2000u, 0x1C1610u, 0xDCu}};
                const uint32_t id = h.u16(0x2FEu);
                for (const Gold &g : kGolds)
                    if (g.id == id)
                    {
                        gold(g.base + 0xCu, g.amount);
                        return itemSound(g.base + 0x14u, g.se);
                    }
                switch (id)
                {
                case 0x3BCu:
                    return itemSound(0x1C1720u, 0xD3u);
                case 0x3C1u:
                    return life(0x1C10F4u, 0x28u, 0.2f, 100u, 0xD3u);
                case 0x3C8u:
                    return life(0x1C1004u, 0x28u, 0.3f, 200u, 0xD2u);
                case 0x3D1u:
                    return life(0x1C0F18u, 0x24u, 0.5f, 500u, 0xDFu);
                case 0x3CAu:
                case 0x3CBu:
                case 0x3CCu:
                case 0x3CDu:
                    h.m32(0x747A28u) = h.m32(0x747A28u) | 0x8000000u >> (id - 0x3CAu);
                    return itemSound(0x1C183Cu + 0x50u * (id - 0x3CAu), 0xDFu);
                case 0x3D9u:
                    h.call(0x1FAA18u, 0x1C1440u, {word(kCoreSave), word(1u)}); // addKey
                    return itemSound(0x1C1448u, 0xD3u);
                case 0x3DAu:
                case 0x3DBu:
                case 0x3DCu:
                case 0x3DDu:
                    h.call(0x1FAAB0u, 0x1C1668u, {word(kCoreSave), word(0u), word(1u)}); // addKeyItem
                    return itemSound(0x1C1670u, 0xDCu);
                case 0x3DEu:
                    return reels(0x1C12E0u, 3u, 1500u, 0xDFu);
                case 0x3DFu:
                    h.call(0x12C708u, 0x1C16A8u, {word(gene)});
                    itemSound(0x1C16B0u, 0xDFu, 0x1C1708u, 0x1C16DCu);
                    h.sound(0x1C19E4u, 0u, 0xFCu);
                    return;
                case 0x3E0u:
                    return reels(0x1C11E4u, 1u, 300u, 0xD4u);
                case 0x3E1u:
                    return reels(0x1C125Cu, 2u, 700u, 0xDFu);
                case 0x3E2u: // tension
                    if (feq(h.memf(0x5CB004u), h.memf(0x5CB000u)))
                        gold(0x1C139Cu, 1000u);
                    h.call(0x2A9978u, 0x1C13B0u, {word(0x5CB000u), word(1u)}, {120.0f}); // cHeatSys::AddHeatGage
                    return itemSound(0x1C13B8u, 0xDEu);
                case 0x3E3u:
                    h.call(0x1FA968u, 0x1C13F8u, {word(kCoreSave), word(1u)}); // addKeyCard
                    return itemSound(0x1C1400u, 0xD3u);
                case 0x3ECu:
                {
                    const bool first = (h.call(kIrand, 0x1C1964u, {}) & 1u) != 0u;
                    geneSound(first ? 0x1C1994u : 0x1C19C0u, 0u, first ? 0xF8u : 0xF9u);
                    h.sound(0x1C19E4u, 2u, 0x108u);
                    return;
                }
                case 0x3EDu: // blows up
                    if (const uint32_t unit = h.u32(0x680u); unit != 0u)
                        h.call(0x1FD718u, 0x1C1A00u, {word(unit), word(1u), word(3u)}); // SetDamageCollFlashActive
                    h.call(kSetEffectPos, 0x1C1A34u, {word(0u), word(0x12u), word(0u), word(h.positionOf(h.self, 0x1C1A14u)), word(0xFFFFFFFFu)}, {1.0f});
                    h.sound(0x1C1A5Cu, 0u, 2u);
                    return;
                default:
                    return life(0x1C0E50u, 0u, 0.0f, 1000u, 0xDCu);
                }
            }

            // a chest: what falls out, or (step 20) a reel or skill Gene hasn't yet
            void opens() const
            {
                h.sound(0x1C1C38u, 0u, 0xFAu);
                const int32_t what = static_cast<int32_t>(h.u32(kDrop));
                const auto create = [this](uint32_t ra, uint32_t id) { return h.call(kCreateItem, ra, {word(kEmManage), word(h.u32(0xF0u)), word(id), word(0u)}); };
                uint32_t item = 0u;
                bool fresh = false;
                if (what < 0x900)
                    item = create(0x1C1CF4u, static_cast<uint32_t>(what));
                else if (what < 0x940 || (what >= 0xA00 && what < 0xB00))
                {
                    const bool reel = what < 0x940;
                    if (reel)
                        fresh = h.call(0x1FB928u, 0x1C1C6Cu, {word(kCoreSave), word(static_cast<uint32_t>(what - 0x900))}) != 1u; // ckGodReel
                    else
                        fresh = static_cast<int32_t>(h.call(0x1FAF58u, 0x1C1CD4u, {word(kCoreSave), word(static_cast<uint32_t>(what - 0xA00))})) < 0; // getSkill
                    if (!fresh)
                        item = create(0x1C1CF4u, 0x3D7u);
                }
                else if (what == 0x9C2)
                    item = create(0x1C1CACu, 0x3D2u);
                if (what >= 0xB00)
                    return;
                if (fresh)
                    h.obj().step() = uint8_t{20};
                else
                    h.nextStep();
                if (item == 0u)
                    return;
                const auto flags = h.template mem<uint8_t>(item + kFlags);
                for (const uint32_t bit : {1u, 4u})
                    flags = static_cast<uint8_t>((h.u8(kFlags) & bit) != 0u ? flags | bit : flags & ~bit);
            }
            void showContent() const
            {
                const bool reel = static_cast<int32_t>(h.u32(kDrop)) < 0x940;
                h.u32(kContent) = 0u;
                const uint32_t made = h.call(0x30FA98u, 0x1C1E20u, {word(reel ? 0x3C7u : 0x3C6u), word(0xFFFFu)}); // CreateObj
                h.u32(kContent) = made;
                if (made != 0u)
                {
                    h.virtualCall(made, 8u, 0x1C1E44u); // Initialize
                    const uint32_t flags = h.u32(kContent) + 0x5B8u;
                    h.m32(flags) = h.m32(flags) & ~0x40u;
                    const uint32_t content = h.u32(kContent), pos = h.positionOf(h.self, 0x1C1E80u);
                    h.virtualCall(content, 14u, 0x1C1E90u, {word(pos)}); // setPos
                    if (static_cast<int32_t>(h.u32(kDrop)) < 0x940)
                    {
                        h.memf(h.u32(kContent) + 0x100u) = kPi / 4.0f;
                        h.memf(h.u32(kContent) + 0x104u) = -kPi / 4.0f;
                    }
                    else
                        h.memf(h.u32(kContent) + 0x100u) = bitsToFloat(0x3FB2B8C2u); // 80 degrees
                }
                h.u16(kTimer) = uint16_t{30};
                h.nextStep();
            }
        };
        // Pops up and falls, lies there turning, is offered or taken; a chest opens and shows what is in it.
        template <class Env>
        void itemWaits(Om<Env> &h)
        {
            Item<Env> item{h};
            if (item.run())
                h.call(Item<Env>::kMoveParent, 0x1C20A4u, {h.s()});
        }

        constexpr Function kItem{"func_001C0678", 0x1C0678u, 0x1A50u, 0xE0u, 0x684u}, kThrown{"func_001C8288", 0x1C8288u, 0x460u, 0x130u, 0x62Cu},
            kCircles{"cOmWeapon_moveCircleTarget", 0x1CCA08u, 0x3D4u, 0xE0u, 0x6B0u}, kDrops{"func_001CD1A0", 0x1CD1A0u, 0x608u, 0x120u, 0x678u},
            kHomes{"func_001CD9C0", 0x1CD9C0u, 0x6A8u, 0x160u, 0x680u}, kFliesOff{"func_001CE6C8", 0x1CE6C8u, 0x1A8u, 0xA0u, 0x664u};
    }

    // Family "weapon_states" (KAMITE_NATIVE_OFF=weapon_states: the recompiled functions with their hooks).
    // Checked by the fuzzer at both rates (tools/native/fuzz/weapon_states.txt).
    void registerWeaponStateNatives()
    {
        constexpr const char *kFamily = "weapon_states";
        add<kItem, &itemWaits<RealEnv>, &itemWaits<ShadowEnv>>(kFamily);
        add<kThrown, &thrownFlies<RealEnv>, &thrownFlies<ShadowEnv>, Weapon>(kFamily);
        add<kCircles, &weaponCircles<RealEnv>, &weaponCircles<ShadowEnv>, Weapon>(kFamily);
        add<kDrops, &weaponDrops<RealEnv>, &weaponDrops<ShadowEnv>, Weapon>(kFamily);
        add<kHomes, &weaponHomes<RealEnv>, &weaponHomes<ShadowEnv>, Weapon>(kFamily);
        add<kFliesOff, &weaponFliesOff<RealEnv>, &weaponFliesOff<ShadowEnv>, Weapon>(kFamily);
    }
}
