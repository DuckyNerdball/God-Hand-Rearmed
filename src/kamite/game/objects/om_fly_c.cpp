// cOmbe's update (func_001B93E8), native (Native 60 FPS item 1, family "om_states"): the bullets and other projectiles Gene and the
// enemies throw. cOmbe_SetSpeed (decomp 001bb548.c) starts them; their kind (+0x610) picks the hit's effect, the flight, the effect
// where their line hits something and their damage unit's setup, through four jump tables. The decomp has no C for this function
// (21cec1d): the code (generated/) is followed, the fields named as include/godhand/cOmbe.h, cOmBase.h and cDamageUnit.h name them.
//
// Frame-rate lines are marked [fr]: Gene's shots (kinds 41..47) move by their velocity once a game frame (km_fps60_bullet_vadd_half:
// 1/k of it an update) and count their bursts 1.0 a frame (const 0x1BA078); kind 17's fall takes the rate arc
// (km_fps60_rate_arc_first_f1_f20_s1). The homing kinds' turns are the host's (cGameObj_SetTgtTurn's tgtTurnRate, keyed by the
// return address: kamite/fps60_turn_sites.inc), so the calls keep the original's return addresses.

#include "kamite/game/handler.h"

namespace kamite::game::objects
{
    namespace
    {
        using kamite::native::RealEnv;
        using kamite::native::ShadowEnv;

        // The callees (the decomp's names).
        constexpr uint32_t kSpeedRate = 0x292F50u;    // cEmManage_GetSpeedRate(&D_005864F0): f0
        constexpr uint32_t kEmManage = 0x5864F0u;     // D_005864F0
        constexpr uint32_t kSetEffectPos = 0x306838u; // SetEffectPos(kind, id, 0, &pos, f12 size, -1)
        constexpr uint32_t kSeqSeBase = 0x1595F0u;    // GetSeqSEBase(obj)
        constexpr uint32_t kSeCall = 0x2CBA48u;       // cSnd_SeCall_2CBA48(&D_005FEE00, bank, se, self, owner, 0, 0, 0)
        constexpr uint32_t kSound = 0x5FEE00u;        // D_005FEE00
        constexpr uint32_t kGetPlayer = 0x2DB6B0u;    // Getplayer()
        constexpr uint32_t kMagSqXZ = 0x1F7EB0u;      // capVu0MagnitudeSqXZ(a, b): f0
        constexpr uint32_t kSetTgtTurn = 0x2A7498u;   // cGameObj_SetTgtTurn(self, &target, f12 rate)
        constexpr uint32_t kMtxInitRotY = 0x147988u;  // MtxInitRotY(m, f12 yaw)
        constexpr uint32_t kApplyMatrix = 0x30A2B0u;  // sceVu0ApplyMatrix(out, m, in)
        constexpr uint32_t kAdjustTheta = 0x1F7D48u;  // Adjust_theta(f12): f0
        constexpr uint32_t kSin = 0x1F7EF0u;          // capVu0Sin(f12): f0
        constexpr uint32_t kGroundY = 0x2DDD18u;      // Pos_getGroundY(&pos): f0
        constexpr uint32_t kChkLine = 0x131E10u;      // ChkLine(from, to, &hit, 0, 1, 0x13C, 0, 0, stack 0 0 0 0 1): 1 = hit
        constexpr uint32_t kCollActive = 0x1FD668u;   // cDamageUnit_SetDamageCollActive(unit, on)
        constexpr uint32_t kUnitInit = 0x1FD988u;     // func_001FD988(unit, kind)
        constexpr uint32_t kHitVecDir = 0x1FD338u;    // cDamageGive_SetDmgGiveHitVecDir(give, &dir)
        constexpr uint32_t kCollOffset = 0x1FD888u;   // cDamageUnit_SetDamageCollOffset(unit, &offset)
        constexpr uint32_t kForwardEvent = 0x1FD820u; // ForwardEventToList_1FD820(unit, &v)
        constexpr uint32_t kRand = 0x31CFE0u;         // irand()

        // cOmbe's fields.
        constexpr uint32_t kPos = 0xF0u;        // the position's pointer
        constexpr uint32_t kRot = 0x100u;       // rot (y: +0x104)
        constexpr uint32_t kVel = 0x580u;       // unk580: the velocity SetSpeed gives
        constexpr uint32_t kGive0 = 0x600u;     // give0 (+0x34: attacker, set by a hit)
        constexpr uint32_t kGive1 = 0x608u;     // give1
        constexpr uint32_t kKind = 0x610u;      // kind
        constexpr uint32_t kLife = 0x614u;      // life
        constexpr uint32_t kInterval = 0x618u;  // unk618: the time to the next burst
        constexpr uint32_t kShots = 0x61Cu;     // unk61C: the bursts left
        constexpr uint32_t kAngle = 0x620u;     // unk620: the bob's angle
        constexpr uint32_t kTimer = 0x624u;     // timer
        constexpr uint32_t kPull = 0x628u;      // unk628: kind 17's pull
        constexpr uint32_t kOwner = 0x62Cu;     // owner

        struct Function
        {
            const char *name;
            uint32_t address, size, frame, object; // frame: its stack frame; object: the bytes of the object it uses
        };

        // PLANTS FROM HERE (the tables too). The jump tables' groups, generated from the ELF (jtab_ombe.py: jtab_gen.py's way).
        // kHitGroup: jump table 0x428cf0, kind 0x0..0x2f; out of range: group 0
        constexpr uint8_t kHitGroup[0x30] = {0, 0, 1, 2, 17, 11, 11, 11, 11, 11, 11, 3, 3, 3, 4, 5, 17, 15, 6, 7, 10, 10, 10, 10, 13, 8, 16, 16, 16, 17, 12, 14, 9, 17, 17, 17, 17, 17, 17, 17, 17, 17, 17, 17, 17, 17, 17, 17};
        // kFlyGroup: jump table 0x428db0, kind 0x0..0x2f; out of range: group 0
        constexpr uint8_t kFlyGroup[0x30] = {0, 14, 0, 0, 7, 0, 0, 0, 0, 0, 0, 5, 4, 0, 4, 0, 8, 12, 0, 0, 0, 0, 0, 10, 9, 0, 2, 3, 3, 11, 1, 1, 1, 15, 15, 15, 15, 15, 15, 15, 15, 6, 6, 6, 13, 13, 6, 6};
        // kLineGroup: jump table 0x428e70, kind 0x0..0x2f; out of range: group 0
        constexpr uint8_t kLineGroup[0x30] = {0, 2, 1, 3, 15, 11, 11, 11, 11, 11, 11, 4, 4, 4, 5, 6, 15, 12, 7, 8, 10, 10, 10, 10, 15, 9, 13, 13, 13, 15, 15, 15, 15, 0, 0, 0, 0, 0, 0, 0, 0, 14, 14, 14, 15, 15, 15, 14};
        // kGiveGroup: jump table 0x428f30, kind 0x0..0x2f; out of range: group 0
        constexpr uint8_t kGiveGroup[0x30] = {0, 2, 1, 3, 16, 13, 14, 14, 14, 14, 14, 8, 5, 4, 7, 6, 9, 31, 10, 11, 12, 12, 12, 12, 17, 28, 19, 20, 21, 30, 15, 18, 29, 32, 33, 34, 35, 36, 37, 38, 38, 22, 23, 23, 25, 26, 27, 24};

        // A hit (give0's attacker set): the effect at the position (SetEffectPos at `ra`, 0: none), the sound (bank 0, se 2) at
        // `sound` (0: none), then the end (mode 1), the owner's two sounds and the end, or the flight.
        enum class After : uint8_t
        {
            End,
            OwnerSounds,
            Fly,
        };
        struct HitEffect
        {
            uint16_t kind, id;
            uint32_t ra, sound;
            After after;
        };
        // The line's hit (a hit ends the bullet): the effect at the hit point (sp+0x30) or at the position (`atPos`), 0 ra: none.
        struct LineHit
        {
            uint16_t kind, id;
            uint32_t ra;
            bool atPos;
        };
        // The bursts of kinds 4, 16, 24: the effect at the ground below (Pos_getGroundY at `ground`, SetEffectPos at 0x1B9ED8).
        struct Burst
        {
            uint16_t kind, id;
            uint32_t ground;
        };
        // The homing kinds 26 (A), 27 / 28 (B), 11 (C), 1 (D).
        struct Homing
        {
            bool speedUp;  // vel.z (+0x588) += 0.005 r up to `top` (A, B, D)
            bool lifeGate; // A, B: the turn needs life over 30, and life is cut to 30 while Gene is near
            bool timerCap; // C: the timer is cut to 60 while Gene is near
            float top, range; // range: Gene's squared distance in XZ beyond which they turn
            uint32_t turnBits;           // the turn's step (x r)
            uint16_t spentKind, spentId; // the effect when life runs out (0: none)
            uint32_t mtx;                // the rotation matrix's stack offset
            uint32_t raPlayer, raDist, raPlayer2, raTurn, raMtx, raApply;
        };
        // The damage unit's setup (give0) on the bullet's update: Plain (+0x4C power, the direction from rot, +0x46 attack, give1 on
        // where raGive1), Wide (Plain, then +0x44 = 0xF0, +0x40 = 0), Gene (+0x46, +0x4C, the direction from rot where raDir, then
        // from rot's copy, turned by +-step at random where raRand). offset / event: the vectors the unit's last two calls take.
        enum class Form : uint8_t
        {
            Plain,
            Wide,
            Gene,
        };
        struct Give
        {
            Form form;
            uint8_t unit;
            uint16_t attack;
            uint32_t power;
            uint32_t raInit, raDir, raGive1;
            uint32_t stepBits, raRand, raTheta, raTurned;
            float offset[3], event[3];
        };

        constexpr HitEffect kHits[18] = {
            {0xA8u, 0x10u, 0x1BA268u, 0u, After::End},              // 1BA248: 0, 1, out of range
            {0xB8u, 0x05u, 0x1BA268u, 0u, After::End},              // 1B9458: 2
            {0x58u, 0x41u, 0x1BA268u, 0u, After::End},              // 1B9470: 3
            {0xAAu, 0x02u, 0x1B94A8u, 0u, After::OwnerSounds},      // 1B9488: 11..13
            {0xBCu, 0x17u, 0x1BA268u, 0u, After::End},              // 1B9514: 14
            {0xBCu, 0x19u, 0x1BA268u, 0u, After::End},              // 1B952C: 15
            {0x58u, 0x41u, 0x1BA268u, 0u, After::End},              // 1B9544: 18
            {0x58u, 0x41u, 0x1BA268u, 0u, After::End},              // 1B955C: 19
            {0xAEu, 0x08u, 0x1BA268u, 0u, After::End},              // 1B9574: 25
            {0xAEu, 0x08u, 0x1BA268u, 0u, After::End},              // 1B958C: 32
            {0x6Fu, 0x02u, 0x1BA268u, 0u, After::End},              // 1B95A4: 20..23
            {0xC8u, 0x03u, 0x1BA268u, 0u, After::End},              // 1B95BC: 5..10
            {0xC2u, 0x04u, 0x1B95F4u, 0x1B961Cu, After::End},       // 1B95D4: 30
            {0xAEu, 0x08u, 0x1B96ACu, 0u, After::Fly},              // 1B9624: 24
            {0xC2u, 0x0Eu, 0x1B965Cu, 0x1B9684u, After::Fly},       // 1B963C: 31
            {0xBDu, 0x03u, 0x1B96ACu, 0u, After::Fly},              // 1B968C: 17
            {0xAEu, 0x08u, 0x1BA268u, 0u, After::End},              // 1B96B4: 26..28
            {0x00u, 0x00u, 0u, 0u, After::Fly},                     // 1B96CC: 4, 16, 29, 33..47
        };
        constexpr LineHit kLineHits[16] = {
            {0xA8u, 0x10u, 0x1BA478u, false}, // 1BA2EC: 0, 33..40, out of range
            {0xB8u, 0x05u, 0x1BA478u, false}, // 1BA308: 2
            {0xA8u, 0x10u, 0x1BA478u, false}, // 1BA324: 1
            {0x58u, 0x41u, 0x1BA478u, false}, // 1BA340: 3
            {0xAAu, 0x02u, 0x1BA478u, false}, // 1BA35C: 11..13
            {0xBCu, 0x17u, 0x1BA478u, false}, // 1BA378: 14
            {0xBCu, 0x19u, 0x1BA478u, false}, // 1BA394: 15
            {0x58u, 0x41u, 0x1BA478u, false}, // 1BA3B0: 18
            {0x58u, 0x41u, 0x1BA478u, false}, // 1BA3CC: 19
            {0xAEu, 0x08u, 0x1BA478u, false}, // 1BA3E8: 25
            {0x6Fu, 0x02u, 0x1BA478u, false}, // 1BA404: 20..23
            {0xC8u, 0x03u, 0x1BA478u, false}, // 1BA420: 5..10
            {0xBDu, 0x03u, 0x1BA478u, false}, // 1BA43C: 17
            {0x00u, 0x3Du, 0x1BA478u, true},  // 1BA458: 26..28
            {0x00u, 0x3Du, 0x1BA4A0u, true},  // 1BA480: 41..43, 47
            {0x00u, 0x00u, 0u, false},        // 1BB4E0: 4, 16, 24, 29..32, 44..46
        };
        constexpr Burst kBursts[3] = {{0x00u, 0x36u, 0x1B9D44u}, {0xBCu, 0x1Au, 0x1B9DFCu}, {0xAEu, 0x07u, 0x1B9EB4u}}; // 4, 16, 24
        constexpr Homing kHomings[4] = {
            {true, true, false, 0.5f, 16.0f, 0x3DC90FDBu, 0x00u, 0x00u, 0x50u, 0x1B97B0u, 0x1B97BCu, 0x1B9800u, 0x1B981Cu, 0x1B9858u, 0x1B9878u}, // 26
            {true, true, false, 0.5f, 16.0f, 0x3CC90FDBu, 0x00u, 0x00u, 0x30u, 0x1B9940u, 0x1B994Cu, 0x1B9990u, 0x1B99ACu, 0x1B99E0u, 0x1B9A00u}, // 27, 28
            {false, false, true, 0.0f, 9.0f, 0x3E20D97Cu, 0xAAu, 0x02u, 0x30u, 0x1B9B1Cu, 0x1B9B28u, 0x1B9B4Cu, 0x1B9B68u, 0x1B9B9Cu, 0x1B9BBCu}, // 11
            {true, false, false, 0.2f, 16.0f, 0x3DA0D97Cu, 0xA8u, 0x10u, 0x30u, 0x1BA164u, 0x1BA170u, 0x1BA194u, 0x1BA1B0u, 0x1BA1C0u, 0x1BA1E0u}, // 1
        };
        // The defaults the setup leaves: offset (0, -0.5, 0), event (0.5, 1, 0.5).
        constexpr Give kGives[39] = {
            {Form::Plain, 1u, 0x41u, 0x3Cu, 0x1BA52Cu, 0x1BA544u, 0x1BA564u, 0u, 0u, 0u, 0u, {0.0f, -1.0f, 0.0f}, {1.0f, 2.0f, 1.0f}},    // 1BA520: 0
            {Form::Plain, 1u, 0x41u, 0x64u, 0x1BA590u, 0x1BA5A8u, 0x1BA5C8u, 0u, 0u, 0u, 0u, {0.0f, -3.0f, 0.0f}, {2.0f, 6.0f, 1.0f}},    // 1BA584: 2
            {Form::Plain, 1u, 0x41u, 0x3Cu, 0x1BA60Cu, 0x1BA624u, 0x1BA644u, 0u, 0u, 0u, 0u, {0.0f, -1.0f, 0.0f}, {1.0f, 2.0f, 1.0f}},    // 1BA600: 1
            {Form::Plain, 1u, 0x41u, 0x1Eu, 0x1BA670u, 0x1BA688u, 0x1BA6A8u, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.0f}, {0.3f, 0.6f, 0.3f}},    // 1BA664: 3
            {Form::Plain, 1u, 0x3Eu, 0x3Cu, 0x1BA6E0u, 0x1BA6F8u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},    // 1BA6D4: 13
            {Form::Plain, 1u, 0x51u, 0x28u, 0x1BA718u, 0x1BA730u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},    // 1BA70C: 12
            {Form::Plain, 1u, 0x3Eu, 0x3Cu, 0x1BA750u, 0x1BA768u, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},           // 1BA744: 15
            {Form::Plain, 1u, 0x51u, 0x28u, 0x1BA784u, 0x1BA79Cu, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},           // 1BA778: 14
            {Form::Plain, 1u, 0x50u, 0x00u, 0x1BA7B8u, 0x1BA7CCu, 0x1BA7ECu, 0u, 0u, 0u, 0u, {0.0f, -1.0f, 0.0f}, {0.5f, 2.0f, 2.0f}},    // 1BA7AC: 11
            {Form::Plain, 1u, 0x41u, 0x50u, 0x1BA82Cu, 0x1BA844u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},    // 1BA820: 16
            {Form::Wide, 1u, 0x41u, 0x28u, 0x1BA864u, 0x1BA87Cu, 0x1BA8ACu, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.0f}, {0.3f, 0.6f, 0.3f}},     // 1BA858: 18
            {Form::Plain, 1u, 0x41u, 0x32u, 0x1BA8E4u, 0x1BA8FCu, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},    // 1BA8D8: 19
            {Form::Plain, 1u, 0x41u, 0x32u, 0x1BA91Cu, 0x1BA934u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},    // 1BA910: 20..23
            {Form::Plain, 1u, 0x41u, 0x28u, 0x1BA954u, 0x1BA96Cu, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.0f}, {0.3f, 0.6f, 0.3f}},           // 1BA948: 5
            {Form::Plain, 1u, 0x41u, 0x28u, 0x1BA9BCu, 0x1BA9D4u, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.0f}, {0.3f, 0.6f, 0.3f}},           // 1BA9B0: 6..10
            {Form::Plain, 1u, 0x41u, 0x46u, 0x1BAA24u, 0x1BAA3Cu, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.2f}, {0.6f, 0.6f, 0.6f}},           // 1BAA18: 30
            {Form::Plain, 1u, 0x41u, 0x28u, 0x1BAA94u, 0x1BAAACu, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {0.5f, 1.0f, 0.5f}},    // 1BAA88: 4
            {Form::Plain, 1u, 0x41u, 0x3Cu, 0x1BAACCu, 0x1BAAE4u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -1.0f, 0.0f}, {0.5f, 3.0f, 1.0f}},    // 1BAAC0: 24
            {Form::Plain, 1u, 0x37u, 0x64u, 0x1BAB38u, 0x1BAB50u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.0f, -1.0f, 0.0f}, {0.5f, 3.0f, 1.0f}},    // 1BAB2C: 31
            {Form::Plain, 1u, 0x41u, 0x78u, 0x1BABA4u, 0x1BABBCu, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {-0.3f, -1.0f, 0.0f}, {2.1f, 2.0f, 0.5f}},   // 1BAB98: 26
            {Form::Plain, 1u, 0x41u, 0xB4u, 0x1BABE0u, 0x1BABF8u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {-0.3f, -1.0f, 0.0f}, {2.1f, 2.0f, 0.5f}},   // 1BABD4: 27
            {Form::Plain, 1u, 0x41u, 0xB4u, 0x1BAC1Cu, 0x1BAC34u, 0x1BAC9Cu, 0u, 0u, 0u, 0u, {0.3f, -1.0f, 0.0f}, {2.1f, 2.0f, 0.5f}},    // 1BAC10: 28
            {Form::Gene, 0u, 0x1Cu, 0x5DCu, 0x1BACB4u, 0x1BACD8u, 0u, 0x3E860A92u, 0x1BAD04u, 0x1BAE4Cu, 0x1BAE5Cu, {0.0f, -2.0f, 0.0f}, {2.0f, 4.0f, 2.0f}}, // 1BACA4: 41
            {Form::Gene, 0u, 0x1Cu, 0x7D0u, 0x1BAD48u, 0x1BAD6Cu, 0u, 0x3E32B8C2u, 0x1BAD98u, 0x1BAE4Cu, 0x1BAE5Cu, {0.0f, -2.0f, 0.0f}, {2.0f, 4.0f, 2.0f}}, // 1BAD38: 42, 43
            {Form::Gene, 0u, 0x27u, 0x118u, 0x1BADC4u, 0u, 0u, 0x3E32B8C2u, 0x1BAE08u, 0x1BAE4Cu, 0x1BAE5Cu, {0.0f, -2.0f, 0.0f}, {2.0f, 4.0f, 2.0f}},       // 1BADB8: 47
            {Form::Gene, 0u, 0x27u, 0x50u, 0x1BAE9Cu, 0u, 0u, 0x3E32B8C2u, 0x1BAEE0u, 0x1BAF20u, 0x1BAF30u, {0.0f, -1.5f, 0.0f}, {0.7f, 3.0f, 2.0f}},        // 1BAE90: 44
            {Form::Gene, 0u, 0x27u, 0xC8u, 0x1BAF78u, 0u, 0u, 0x3E32B8C2u, 0x1BAFBCu, 0x1BAFFCu, 0x1BB00Cu, {0.0f, -1.5f, 0.0f}, {1.5f, 3.0f, 2.0f}},        // 1BAF6C: 45
            {Form::Gene, 0u, 0x27u, 0x8Cu, 0x1BB050u, 0u, 0u, 0u, 0u, 0u, 0x1BB098u, {0.0f, -0.5f, 0.0f}, {6.0f, 1.0f, 2.0f}},                                // 1BB044: 46
            {Form::Plain, 1u, 0x41u, 0x3Cu, 0x1BB0DCu, 0x1BB0F4u, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.0f}, {5.0f, 0.6f, 1.0f}},           // 1BB0D0: 25
            {Form::Plain, 1u, 0x37u, 0x64u, 0x1BB14Cu, 0x1BB164u, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.3f, 0.0f}, {5.0f, 0.6f, 1.0f}},           // 1BB140: 32
            {Form::Plain, 1u, 0x37u, 0x28u, 0x1BB1BCu, 0x1BB1D4u, 0x1BB1F4u, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {1.0f, 0.5f, 0.5f}},    // 1BB1B0: 29
            {Form::Plain, 1u, 0x4Du, 0x00u, 0x1BB220u, 0x1BB234u, 0u, 0u, 0u, 0u, 0u, {0.0f, -0.5f, 0.0f}, {1.0f, 0.5f, 1.0f}},           // 1BB214: 17
            {Form::Plain, 1u, 0x3Eu, 0xC8u, 0x1BB26Cu, 0x1BB284u, 0u, 0u, 0u, 0u, 0u, {0.0f, 0.0f, 0.0f}, {7.0f, 2.0f, 25.0f}},           // 1BB260: 33
            {Form::Plain, 1u, 0x3Eu, 0xC8u, 0x1BB2B4u, 0x1BB2CCu, 0u, 0u, 0u, 0u, 0u, {0.0f, 0.0f, 0.0f}, {7.0f, 2.0f, 55.0f}},           // 1BB2A8: 34
            {Form::Plain, 1u, 0x3Eu, 0x78u, 0x1BB2FCu, 0u, 0u, 0u, 0u, 0u, 0u, {0.0f, 0.0f, 0.0f}, {5.0f, 2.0f, 5.0f}},                   // 1BB2F0: 35 (no direction)
            {Form::Plain, 1u, 0x3Eu, 0x78u, 0x1BB334u, 0x1BB34Cu, 0u, 0u, 0u, 0u, 0u, {4.0f, 0.0f, 0.0f}, {6.0f, 2.0f, 8.0f}},            // 1BB328: 36
            {Form::Plain, 1u, 0x3Eu, 0x50u, 0x1BB398u, 0x1BB3B0u, 0u, 0u, 0u, 0u, 0u, {0.0f, 0.0f, 0.0f}, {3.0f, 2.0f, 3.0f}},            // 1BB38C: 37
            {Form::Plain, 1u, 0x3Eu, 0x50u, 0x1BB3F4u, 0x1BB40Cu, 0u, 0u, 0u, 0u, 0u, {1.0f, 1.0f, 0.0f}, {4.0f, 2.0f, 4.0f}},            // 1BB3E8: 38
            {Form::Plain, 1u, 0x3Eu, 0x64u, 0x1BB458u, 0x1BB470u, 0u, 0u, 0u, 0u, 0u, {0.0f, 0.0f, 0.0f}, {8.0f, 2.0f, 10.0f}},           // 1BB44C: 39, 40
        };

        template <class Env>
        struct Om : Handler<Env>
        {
            using H = Handler<Env>;
            using H::ctx, H::obj, H::s, H::self;
            using Handler<Env>::Handler;

            view::Field<Env, uint8_t> u8(uint32_t o) const { return this->template field<uint8_t>(o); }
            view::Field<Env, uint32_t> u32(uint32_t o) const { return this->template field<uint32_t>(o); }
            view::Field<Env, float> flt32(uint32_t o) const { return this->template field<float>(o); }
            view::Field<Env, uint32_t> loc32(uint32_t o) const { return this->template local<uint32_t>(o); }
            view::Field<Env, float> locf(uint32_t o) const { return this->template local<float>(o); }
            view::Field<Env, uint16_t> m16(uint32_t address) const { return this->template mem<uint16_t>(address); }
            view::Field<Env, uint32_t> m32(uint32_t address) const { return this->template mem<uint32_t>(address); }
            view::Field<Env, float> memf(uint32_t address) const { return this->template mem<float>(address); }
            static __m128 one() { return _mm_castsi128_ps(_mm_set_epi32(0x3F800000, 0, 0, 0)); } // vf0
            static __m128 xyz() { return _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)); }

            void end() const { obj().mode() = uint8_t{1}; }
            void effect(uint32_t kind, uint32_t id, uint32_t at, uint32_t ra)
            {
                this->call(kSetEffectPos, ra, {word(kind), word(id), word(0u), word(at), word(0xFFFFFFFFu)}, {1.0f});
            }
            void sound(uint32_t bank, uint32_t se, uint32_t owner, uint32_t ra)
            {
                this->call(kSeCall, ra, {word(kSound), word(bank), word(se), s(), word(owner), word(0u), word(0u), word(0u)});
            }
            // pos.xyz += d.xyz (vadd.xyz into *(self + 0xF0)), its w kept
            void addToPos(__m128 d) const
            {
                const uint32_t pos = u32(kPos);
                const __m128 a = this->loadVec(pos);
                this->storeVec(pos, PS2_VBLEND(a, PS2_VADD(a, d), xyz()));
            }
            // pos.xyz += vel.xyz x r, by way of sp+0x40 and sp+0x30 (the next update's calls see the stack as it is left)
            void moveByRate(float rate) const
            {
                const __m128 v = this->loadVec(self + kVel);
                const __m128 step = PS2_VBLEND(v, PS2_VMUL(v, _mm_set1_ps(rate)), xyz());
                this->storeVec(this->localAddress(0x40u), step);
                this->storeVec(this->localAddress(0x30u), step);
                addToPos(step);
            }
            // Gene's shots: pos.xyz += vel.xyz once a game frame, no rate. [fr] km_fps60_bullet_vadd_half (0x1B9C98, 0x1BA06C): 1/k of
            // the velocity an update (plain float operators).
            void geneMove() const
            {
                const uint32_t pos = u32(kPos);
                const __m128 p = this->loadVec(pos), v = this->loadVec(self + kVel);
                if (rate::k() == 1u)
                {
                    this->storeVec(pos, PS2_VBLEND(p, PS2_VADD(p, v), xyz()));
                    return;
                }
                alignas(16) float a[4], b[4];
                _mm_store_ps(a, p);
                _mm_store_ps(b, v);
                for (int i = 0; i < 3; ++i)
                    a[i] = a[i] + rate::perUpdate() * b[i];
                this->storeVec(pos, _mm_load_ps(a));
            }
            // The burst interval (+0x618) steps down; true once it is out.
            bool due(float step) const
            {
                const float left = fsub(flt32(kInterval), step);
                flt32(kInterval) = left;
                return fle(left, 0.0f);
            }
            // sp+0x30 = the position (w 1): the buffer the ground and effect calls take.
            uint32_t posCopy() const
            {
                const uint32_t buf = this->localAddress(0x30u);
                this->storeVec(buf, one());
                const uint32_t pos = u32(kPos);
                if (pos != buf)
                    for (uint32_t i = 0; i < 12u; i += 4u)
                        loc32(0x30u + i) = m32(pos + i);
                return buf;
            }
            // The bob (kinds 11, 12, 14): the angle (+0x620) steps by `stepBits` r, the position's y by sin x `ampBits` x r.
            void bob(float rate, uint32_t stepBits, uint32_t ampBits, uint32_t raTheta, uint32_t raSin)
            {
                const float angle = fadd(flt32(kAngle), fmul(rate, bitsToFloat(stepBits)));
                flt32(kAngle) = angle;
                this->call(kAdjustTheta, raTheta, {}, {angle});
                const float theta = this->f0();
                flt32(kAngle) = theta;
                this->call(kSin, raSin, {}, {theta});
                const float lift = fmul(this->f0(), bitsToFloat(ampBits));
                const uint32_t pos = u32(kPos);
                memf(pos + 4u) = fadd(memf(pos + 4u), fmul(lift, rate));
            }
            // The homing kinds: life runs down by r (spent: false, after its effect), A / B / D speed up, Gene beyond `range` turns
            // them to him (SetTgtTurn: the host doubles it at 60 by its return address), and they fly by their velocity turned
            // by their yaw (+0x104), x r.
            bool home(const Homing &m, float rate)
            {
                const float life = flt32(kLife);
                if (!flt(0.0f, life))
                {
                    if (m.spentKind != 0u)
                        effect(m.spentKind, m.spentId, u32(kPos), 0x1BA268u);
                    return false;
                }
                if (m.speedUp)
                {
                    const float speed = flt32(kVel + 8u);
                    const float add = fmul(rate, bitsToFloat(0x3BA3D70Au));
                    flt32(kLife) = fsub(life, rate);
                    const float faster = fadd(speed, add);
                    flt32(kVel + 8u) = faster;
                    if (flt(m.top, faster))
                        flt32(kVel + 8u) = m.top;
                }
                else
                    flt32(kLife) = fsub(life, rate);
                const uint32_t pos = u32(kPos);
                const uint32_t player = this->call(kGetPlayer, m.raPlayer, {});
                const uint32_t target = m32(player + 0xF0u);
                this->call(kMagSqXZ, m.raDist, {word(pos), word(target)});
                const float distance = this->f0();
                const auto turn = [&]() {
                    const uint32_t gene = this->call(kGetPlayer, m.raPlayer2, {});
                    const uint32_t at = m32(gene + 0xF0u);
                    this->call(kSetTgtTurn, m.raTurn, {s(), word(at)}, {fmul(rate, bitsToFloat(m.turnBits))});
                };
                if (m.lifeGate)
                {
                    const float left = flt32(kLife);
                    if (flt(m.range, distance))
                    {
                        if (flt(30.0f, left))
                            turn();
                    }
                    else if (flt(30.0f, left))
                        flt32(kLife) = 30.0f;
                }
                else if (flt(m.range, distance))
                    turn();
                else if (m.timerCap)
                {
                    if (flt(60.0f, flt32(kTimer)))
                        flt32(kTimer) = 60.0f;
                }
                const uint32_t mtx = this->localAddress(m.mtx), vec = this->localAddress(0x90u);
                this->call(kMtxInitRotY, m.raMtx, {word(mtx)}, {flt32(kRot + 4u)});
                this->storeVec(vec, this->loadVec(self + kVel));
                this->call(kApplyMatrix, m.raApply, {word(vec), word(mtx), word(vec)});
                // (x, y, z, 1) of the turned velocity, then x r; the stack left as the original leaves it (matrix at 0x50: the
                // copy in 0x30, the step in 0x40 and 0x90; at 0x30: the copy in 0x70, the step in 0x80 and 0x90)
                const __m128 turned = PS2_VBLEND(one(), this->loadVec(vec), xyz());
                const __m128 step = PS2_VBLEND(turned, PS2_VMUL(turned, _mm_set1_ps(rate)), xyz());
                const uint32_t copy = m.mtx == 0x50u ? 0x30u : 0x70u;
                this->storeVec(this->localAddress(copy), turned);
                this->storeVec(this->localAddress(copy + 0x10u), step);
                this->storeVec(vec, step);
                addToPos(step);
                return true;
            }
            // The damage unit's setup for the kind (jump table 0x428F30); the offset and event vectors wait in sp+0x30 / sp+0x40.
            void arm(const Give &d)
            {
                const uint32_t dir = this->localAddress(0x50u);
                this->call(kUnitInit, d.raInit, {word(u32(kGive0)), word(d.unit)});
                if (d.form == Form::Gene)
                {
                    m16(u32(kGive0) + 0x46u) = d.attack;
                    m32(u32(kGive0) + 0x4Cu) = d.power;
                    if (d.raDir != 0u)
                        this->call(kHitVecDir, d.raDir, {word(u32(kGive0)), word(self + kRot)});
                    if (dir != self + kRot)
                        for (uint32_t i = 0; i < 12u; i += 4u)
                            loc32(0x50u + i) = u32(kRot + i);
                    if (d.raRand != 0u)
                    {
                        const uint32_t coin = this->call(kRand, d.raRand, {});
                        const float yaw = locf(0x54u), step = bitsToFloat(d.stepBits);
                        const float turned = (coin & 1u) != 0u ? fadd(yaw, step) : fsub(yaw, step);
                        locf(0x54u) = turned;
                        this->call(kAdjustTheta, d.raTheta, {}, {turned});
                        locf(0x54u) = this->f0();
                    }
                    this->call(kHitVecDir, d.raTurned, {word(u32(kGive0)), word(dir)});
                    return;
                }
                m32(u32(kGive0) + 0x4Cu) = d.power;
                if (d.raDir != 0u)
                    this->call(kHitVecDir, d.raDir, {word(u32(kGive0)), word(self + kRot)});
                m16(u32(kGive0) + 0x46u) = d.attack;
                if (d.form == Form::Wide)
                {
                    m16(u32(kGive0) + 0x44u) = uint16_t{0xF0};
                    m32(u32(kGive0) + 0x40u) = 0u;
                }
                if (d.raGive1 != 0u)
                    if (const uint32_t other = u32(kGive1); other != 0u)
                        this->call(kCollActive, d.raGive1, {word(other), word(1u)});
            }
        };

        // ---- func_001B93E8 (cOmbe): a hit's effect, the flight, the line check, the damage unit, the timer -------------------------
        template <class Env>
        void bulletUpdate(Om<Env> &h)
        {
            h.call(kSpeedRate, 0x1B9414u, {word(kEmManage)});
            const float rate = h.f0(); // f20
            h.u8(0x531u) = uint8_t{2}; // unk531
            // A hit (give0's attacker set): its effect by kind; most kinds end there.
            if (const uint32_t give = h.u32(kGive0); give != 0u && h.m32(give + 0x34u) != 0u)
            {
                const uint32_t kind = h.u32(kKind);
                const HitEffect &e = kHits[kind < 0x30u ? kHitGroup[kind] : 0u];
                if (e.ra != 0u)
                    h.effect(e.kind, e.id, h.u32(kPos), e.ra);
                if (e.sound != 0u)
                    h.sound(0u, 2u, 0u, e.sound);
                if (e.after == After::OwnerSounds)
                    if (const uint32_t owner = h.u32(kOwner); owner != 0u)
                    {
                        const uint32_t base = h.call(kSeqSeBase, 0x1B94BCu, {word(owner)});
                        const int16_t se = static_cast<int16_t>(static_cast<uint16_t>(base + 0x2Au));
                        const uint32_t thrower = h.u32(kOwner);
                        h.sound(1u, static_cast<uint32_t>(static_cast<int32_t>(se)), thrower, 0x1B94E8u);
                        h.sound(0u, 0x133u, 0u, 0x1B950Cu);
                    }
                if (e.after != After::Fly)
                {
                    h.end();
                    return;
                }
            }
            // The flight by kind (jump table 0x428DB0); `line`: the line from posA to the position is checked after it.
            bool line = true;
            const uint32_t kind = h.u32(kKind);
            const uint8_t fly = kind < 0x30u ? kFlyGroup[kind] : uint8_t{0};
            switch (fly)
            {
            case 0:  // 1B96F8
            case 11: // 1B9FF0: 29
                h.moveByRate(rate);
                break;
            case 1: // 1B9704: 30..32
                h.moveByRate(rate);
                line = false;
                break;
            case 2: // 1B9750: 26
            case 3: // 1B98E0: 27, 28
                if (!h.home(kHomings[fly - 2u], rate))
                {
                    h.end();
                    return;
                }
                line = false;
                break;
            case 4: // 1B9A68: 12, 14
                h.moveByRate(rate);
                h.bob(rate, 0x3F060A92u, 0x3CA3D70Au, 0x1B9AD0u, 0x1B9ADCu);
                break;
            case 5: // 1B9AF0: 11
                if (!h.home(kHomings[2], rate))
                {
                    h.end();
                    return;
                }
                h.bob(rate, 0x3E860A92u, 0x3DCCCCCDu, 0x1B9C40u, 0x1B9C4Cu);
                break;
            case 6: // 1B9C88: 41..43, 46, 47
                h.geneMove();
                break;
            case 7: // 1B9CA8: 4
            case 8: // 1B9D60: 16
            case 9: // 1B9E18: 24
            {
                const Burst &b = kBursts[fly - 7u];
                h.moveByRate(rate);
                if (!h.due(rate))
                    break;
                if (h.u32(kShots) == 0u)
                {
                    h.end();
                    break;
                }
                const uint32_t buf = h.posCopy();
                h.call(kGroundY, b.ground, {word(buf)});
                h.locf(0x34u) = h.f0();
                h.effect(b.kind, b.id, buf, 0x1B9ED8u);
                const uint32_t shots = h.u32(kShots);
                h.flt32(kInterval) = 3.0f;
                h.u32(kShots) = shots - 1u;
                break;
            }
            case 10: // 1B9EF4: 23, kept 0.1 over the ground (2 down at most)
            {
                h.moveByRate(rate);
                h.call(kGroundY, 0x1B9F40u, {word(h.u32(kPos))});
                const float floor = fadd(h.f0(), bitsToFloat(0x3DCCCCCDu));
                const uint32_t pos = h.u32(kPos);
                if (flt(fsub(h.memf(pos + 4u), 2.0f), floor))
                    h.memf(pos + 4u) = floor;
                if (!h.due(rate))
                    break;
                const uint32_t buf = h.posCopy();
                h.locf(0x34u) = fsub(floor, bitsToFloat(0x3DCCCCCDu));
                h.effect(0u, 0x60u, buf, 0x1B9FE0u);
                h.flt32(kInterval) = 5.0f;
                break;
            }
            case 12: // 1B9FFC: 17, falls by unk628 x r, the velocity stepped first
            {
                const float pull = h.flt32(kPull), vy = h.flt32(kVel + 4u);
                const float drop = fmul(pull, rate);
                if (rate::k() > 1u) // [fr] km_fps60_rate_arc_first_f1_f20_s1 (before the sub.s; plain float operators)
                {
                    const uint32_t pos = h.u32(kPos);
                    h.memf(pos + 4u) = h.memf(pos + 4u) - rate::fallArc(drop, rate);
                }
                h.flt32(kVel + 4u) = fsub(vy, drop);
                h.moveByRate(rate);
                break;
            }
            case 13: // 1BA05C: 44, 45 (Gene's), a ground check a burst (its height is left on the stack, unused)
            {
                h.geneMove();
                if (!h.due(rate::perFrame(0x3F800000u, 0x3F000000u, rate::Per::Div))) // [fr] const 0x1BA078
                    break;
                if (h.u32(kShots) == 0u)
                {
                    h.end();
                    break;
                }
                const uint32_t buf = h.posCopy();
                h.call(kGroundY, 0x1BA0D4u, {word(buf)});
                const uint32_t shots = h.u32(kShots);
                h.locf(0x34u) = h.f0();
                h.flt32(kInterval) = 3.0f;
                h.u32(kShots) = shots - 1u;
                break;
            }
            case 14: // 1BA100: 1
                if (!h.home(kHomings[3], rate))
                {
                    h.end();
                    return;
                }
                break;
            default: // 1BA274: 33..40, no flight
                line = false;
                break;
            }
            // The line from posA (+0x490) to the position: a hit ends the bullet (the effect by kind, jump table 0x428E70).
            if (line)
            {
                const uint32_t hit = h.localAddress(0x30u);
                h.storeVec(hit, h.one());
                const uint32_t pos = h.u32(kPos);
                h.loc32(0x20u) = 1u;
                h.loc32(0x0u) = 0u;
                h.loc32(0x8u) = 0u;
                h.loc32(0x10u) = 0u;
                h.loc32(0x18u) = 0u;
                if (h.call(kChkLine, 0x1BA2BCu, {word(h.self + 0x490u), word(pos), word(hit), word(0u), word(1u), word(0x13Cu), word(0u), word(0u)}) != 0u)
                {
                    const uint32_t now = h.u32(kKind);
                    const LineHit &e = kLineHits[now < 0x30u ? kLineGroup[now] : 0u];
                    if (e.ra != 0u)
                        h.effect(e.kind, e.id, e.atPos ? h.u32(kPos) : hit, e.ra);
                    h.end();
                    return;
                }
            }
            // The damage unit, set up again every update.
            if (const uint32_t give = h.u32(kGive0); give != 0u)
            {
                const uint32_t offset = h.localAddress(0x30u), event = h.localAddress(0x40u);
                h.storeVec(offset, h.one());
                h.storeVec(event, h.one());
                h.storeVec(h.localAddress(0x50u), h.one());
                h.call(kCollActive, 0x1BA4F8u, {word(give), word(1u)});
                const uint32_t now = h.u32(kKind);
                const Give &d = kGives[now < 0x30u ? kGiveGroup[now] : 0u];
                h.arm(d);
                for (uint32_t i = 0; i < 3u; ++i)
                {
                    h.locf(0x30u + 4u * i) = d.offset[i];
                    h.locf(0x40u + 4u * i) = d.event[i];
                }
                h.call(kCollOffset, 0x1BB4B8u, {word(h.u32(kGive0)), word(offset)});
                h.call(kForwardEvent, 0x1BB4C4u, {word(h.u32(kGive0)), word(event)});
            }
            const float timer = fsub(h.flt32(kTimer), rate);
            h.flt32(kTimer) = timer;
            if (fle(timer, 0.0f))
                h.end();
        }

        constexpr Function kBullet{"func_001B93E8", 0x1B93E8u, 0x2120u, 0x100u, 0x630u};

        template <class Env>
        bool bulletOn(Env &env, R5900Context *ctx)
        {
            Om<Env> h(env, ctx, kBullet.frame);
            if (!h.enter(kBullet.object, kBullet.frame))
                return false;
            bulletUpdate(h);
            return h.leave();
        }
    }

    // Family "om_states" (KAMITE_NATIVE_OM_STATES=0 / KAMITE_NATIVE_OFF=om_states: the recompiled function with its hooks).
    void registerOmFlyCNatives()
    {
        kamite::native::registerFunction(handlerNative(kBullet.name, kBullet.address, kBullet.size, "om_states", true, &guest::onFiber<&bulletOn<RealEnv>>,
                                                       &bulletOn<ShadowEnv>));
    }
}
