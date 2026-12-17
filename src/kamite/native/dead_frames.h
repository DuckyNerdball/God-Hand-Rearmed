#pragma once

// The dead-frames diagnostic (claude/sweep-map.md (1); dev builds only, KAMITE_NATIVE_FILL): before a live native runs,
// the stack its original would use below the entry sp ([sp - reach, sp), its whole static call tree) is filled with a
// tag; what the native writes as the original overwrites it, so a tag that survives marks a byte the native leaves
// unwritten. A replay line that moves then says the game reads such a byte. A decline puts the saved bytes back.

#include "runtime/ps2_memory.h"

#include <cstdint>
#include <cstring>

namespace kamite::native::dead_frames
{
    struct Reach
    {
        uint32_t address; // the native's entry
        uint32_t reach;   // the original's reach below its entry sp (bytes)
    };

    // From the ELF (the sandbox's frames.py on SLUS_215.03, regenerated Dec 17 at f870b26, the Native loose ends line):
    // the 662 live natives with a reach (of 744; a lab boot's "[native] ... : native" lines). A native that is not listed
    // has none (a leaf) or is newer than this table: not filled. The reach is the static maximum over the whole call
    // tree (jal and tail calls; indirect calls not followed): for a native that calls guest code, its callees run as
    // the original and write their own frames over the tag.
    inline constexpr Reach kReach[] = {
        {0x00100CE0u, 0x810u}, // cPartner_moveHover
        {0x00101E28u, 0x010u}, // Tramp_001F7DF8_00101E28
        {0x00104010u, 0x760u}, // func_00104010
        {0x00106218u, 0x240u}, // func_00106218
        {0x001067B8u, 0x250u}, // PushStep_keepOutOfSpheres
        {0x00106BF8u, 0x270u}, // func_00106BF8
        {0x00107360u, 0x1A0u}, // func_00107360
        {0x00107C68u, 0x0D0u}, // func_00107C68
        {0x0010B6B0u, 0x010u}, // func_0010B6B0
        {0x0010B780u, 0x560u}, // StepPlayerSubscreenMode_10B780
        {0x0010B9C0u, 0xD80u}, // func_0010B9C0
        {0x0010C300u, 0xD50u}, // func_0010C300
        {0x0010C5A8u, 0xD80u}, // func_0010C5A8
        {0x0010C930u, 0xD50u}, // func_0010C930
        {0x0010CB10u, 0xD50u}, // func_0010CB10
        {0x0010CC58u, 0xD40u}, // UpdateStatePhase2F6_10CC58
        {0x0010CD38u, 0xD80u}, // func_0010CD38
        {0x0010D0E0u, 0xDA0u}, // pl00_stepCountedAttack
        {0x0010D3A8u, 0xD80u}, // pl00_stepChargePunch
        {0x0010DE70u, 0xD60u}, // func_0010DE70
        {0x0010E230u, 0xD60u}, // func_0010E230
        {0x0010E5B8u, 0xD90u}, // func_0010E5B8
        {0x0010EBF8u, 0xD60u}, // func_0010EBF8
        {0x0010EE80u, 0xD70u}, // func_0010EE80
        {0x0010F1F0u, 0xD70u}, // func_0010F1F0
        {0x0010F4B8u, 0xD50u}, // func_0010F4B8
        {0x0010F720u, 0xD60u}, // func_0010F720
        {0x0010FE18u, 0xE40u}, // func_0010FE18
        {0x0010FF80u, 0xE60u}, // func_0010FF80
        {0x001101A8u, 0xD70u}, // func_001101A8
        {0x00110B20u, 0x1190u}, // func_00110B20
        {0x00110E98u, 0xD50u}, // func_00110E98
        {0x00111010u, 0xD70u}, // func_00111010
        {0x00111210u, 0xD70u}, // func_00111210
        {0x001114B0u, 0xD70u}, // func_001114B0
        {0x00111750u, 0xD70u}, // func_00111750
        {0x00111A20u, 0xD70u}, // func_00111A20
        {0x00111DD8u, 0x1240u}, // func_00111DD8
        {0x001120A8u, 0x1240u}, // func_001120A8
        {0x00112318u, 0xD70u}, // func_00112318
        {0x001125A0u, 0xD70u}, // func_001125A0
        {0x001127F8u, 0x1230u}, // func_001127F8
        {0x00112A48u, 0x1230u}, // func_00112A48
        {0x00112CB8u, 0xD70u}, // func_00112CB8
        {0x00113228u, 0xD70u}, // func_00113228
        {0x001134C8u, 0xD70u}, // func_001134C8
        {0x00113768u, 0xD70u}, // func_00113768
        {0x00113A20u, 0xD80u}, // func_00113A20
        {0x00113CF8u, 0x11F0u}, // func_00113CF8
        {0x00113F68u, 0xD70u}, // func_00113F68
        {0x00114120u, 0xD70u}, // func_00114120
        {0x001142E0u, 0xD50u}, // func_001142E0
        {0x00114460u, 0xD70u}, // func_00114460
        {0x00114AC0u, 0x590u}, // func_00114AC0
        {0x00114CB8u, 0xD80u}, // func_00114CB8
        {0x00114E28u, 0x1170u}, // func_00114E28
        {0x00115030u, 0xDD0u}, // func_00115030
        {0x00115310u, 0x730u}, // func_00115310
        {0x001156D8u, 0x570u}, // func_001156D8
        {0x001158E8u, 0xDF0u}, // func_001158E8
        {0x00115C00u, 0xDF0u}, // func_00115C00
        {0x00115F60u, 0x570u}, // func_00115F60
        {0x001160A0u, 0x570u}, // func_001160A0
        {0x001161E0u, 0x570u}, // UpdateAttackState2F6_1161E0
        {0x001162C0u, 0x690u}, // func_001162C0
        {0x00117600u, 0x690u}, // func_00117600
        {0x001177F8u, 0x690u}, // func_001177F8
        {0x001179C8u, 0xDA0u}, // func_001179C8
        {0x00117F78u, 0x690u}, // func_00117F78
        {0x00118158u, 0x690u}, // func_00118158
        {0x00118690u, 0xDA0u}, // func_00118690
        {0x00118B68u, 0x690u}, // func_00118B68
        {0x001191A0u, 0x700u}, // func_001191A0
        {0x00119750u, 0x690u}, // func_00119750
        {0x00119BF0u, 0x690u}, // func_00119BF0
        {0x0011A060u, 0xD90u}, // func_0011A060
        {0x0011A2C0u, 0xD90u}, // func_0011A2C0
        {0x0011A530u, 0x570u}, // func_0011A530
        {0x0011A660u, 0xDB0u}, // func_0011A660
        {0x0011A8F8u, 0xD50u}, // func_0011A8F8
        {0x0011AAA0u, 0xD50u}, // func_0011AAA0
        {0x0011AC80u, 0xD70u}, // func_0011AC80
        {0x0011ADD8u, 0xD90u}, // func_0011ADD8
        {0x0011B280u, 0xD70u}, // func_0011B280
        {0x0011B3E8u, 0x6C0u}, // cEm00_stepFaceLinkTarget
        {0x0011B5F8u, 0x690u}, // func_0011B5F8
        {0x0011B900u, 0xD50u}, // func_0011B900
        {0x0011BAF8u, 0xD80u}, // func_0011BAF8
        {0x0011BF20u, 0xD80u}, // func_0011BF20
        {0x0011C348u, 0x680u}, // func_0011C348
        {0x0011C608u, 0x680u}, // func_0011C608
        {0x0011C988u, 0x690u}, // func_0011C988
        {0x0011CEE8u, 0x680u}, // func_0011CEE8
        {0x0011D198u, 0x680u}, // func_0011D198
        {0x0011DA30u, 0x690u}, // func_0011DA30
        {0x0011DE30u, 0x690u}, // func_0011DE30
        {0x0011ECB0u, 0x720u}, // func_0011ECB0
        {0x0011F0D0u, 0x690u}, // func_0011F0D0
        {0x0011F438u, 0x690u}, // func_0011F438
        {0x0011FD10u, 0xD90u}, // func_0011FD10
        {0x001205D8u, 0x680u}, // func_001205D8
        {0x001209A0u, 0x680u}, // func_001209A0
        {0x00120BC0u, 0x680u}, // func_00120BC0
        {0x00120E00u, 0xD70u}, // func_00120E00
        {0x001212D0u, 0x680u}, // func_001212D0
        {0x001215C8u, 0xD70u}, // func_001215C8
        {0x00121798u, 0x690u}, // func_00121798
        {0x00121AC0u, 0xD80u}, // func_00121AC0
        {0x00121E88u, 0x690u}, // func_00121E88
        {0x00122140u, 0x690u}, // func_00122140
        {0x001223F8u, 0x680u}, // func_001223F8
        {0x001228D8u, 0x5E0u}, // func_001228D8
        {0x00122A50u, 0x680u}, // func_00122A50
        {0x00122D18u, 0x5A0u}, // func_00122D18
        {0x00122E90u, 0x5A0u}, // func_00122E90
        {0x00123460u, 0xD00u}, // func_00123460
        {0x00126820u, 0x020u}, // cEm00_updateSlotCooldown
        {0x0012ED60u, 0x3D0u}, // func_0012ED60
        {0x0012F288u, 0x040u}, // func_0012F288
        {0x0012F4C8u, 0x0C0u}, // func_0012F4C8
        {0x0012F750u, 0x2E0u}, // func_0012F750
        {0x0012FC20u, 0x420u}, // func_0012FC20
        {0x00130700u, 0x2F0u}, // func_00130700
        {0x001311A0u, 0x3C0u}, // func_001311A0
        {0x00131E10u, 0x550u}, // ChkLine
        {0x001321D8u, 0x510u}, // func_001321D8
        {0x001329C0u, 0x6C0u}, // func_001329C0
        {0x00135348u, 0x1A0u}, // func_00135348
        {0x00135B18u, 0x230u}, // SphereTriangle
        {0x00135D50u, 0x240u}, // SphereSquare
        {0x00135EC8u, 0x0B0u}, // func_00135EC8
        {0x00136030u, 0x0C0u}, // func_00136030
        {0x001361A0u, 0x150u}, // func_001361A0
        {0x00136458u, 0x180u}, // func_00136458
        {0x001365B8u, 0x190u}, // HitProbe_probeHitPoint
        {0x0013C950u, 0x260u}, // func_0013C950
        {0x0013D698u, 0x2A0u}, // IconScreen_stepGrow
        {0x0013E260u, 0x6E0u}, // func_0013E260
        {0x0013EE58u, 0x290u}, // func_0013EE58
        {0x00145460u, 0x2A0u}, // func_00145460
        {0x00146A18u, 0x2A0u}, // func_00146A18
        {0x001471F0u, 0x270u}, // func_001471F0
        {0x00147528u, 0x010u}, // MtxCopy
        {0x00147548u, 0x010u}, // MtxMultiply
        {0x00147728u, 0x060u}, // MtxInitRotVec
        {0x00147A48u, 0x120u}, // MtxInitCoord
        {0x00147B18u, 0x080u}, // MtxMulTransVec
        {0x00147B60u, 0x0D0u}, // MtxMulRotVec
        {0x00147BF8u, 0x080u}, // MtxMulScaleVec
        {0x00147C88u, 0x150u}, // func_00147C88
        {0x00148160u, 0x010u}, // MtxGetScaleVec
        {0x00148690u, 0x240u}, // func_00148690
        {0x00148BD8u, 0x230u}, // func_00148BD8
        {0x00148D30u, 0x230u}, // func_00148D30
        {0x00149EB8u, 0x550u}, // cModel_calcParts
        {0x0014A038u, 0x590u}, // cModel_calcWorldParts
        {0x0014AAB8u, 0x600u}, // cModel_Tag_set_scr
        {0x0014AC90u, 0x610u}, // cModel_Tag_set_rate
        {0x0014B4D0u, 0x250u}, // cModel_setNodeMaterial
        {0x0014B5D8u, 0x240u}, // ForwardAttackByMode_14B5D8
        {0x0014B810u, 0x020u}, // func_0014B810
        {0x0014B9A0u, 0x0E0u}, // func_0014B9A0
        {0x0014C5A0u, 0x050u}, // func_0014C5A0
        {0x0014C6B8u, 0x050u}, // cModel_queuePacket
        {0x0014C7E8u, 0x560u}, // func_0014C7E8
        {0x0014D0E8u, 0x560u}, // func_0014D0E8
        {0x0014D768u, 0x040u}, // ForwardNodeUpdate_14D768
        {0x00150138u, 0x100u}, // cParts_calcLocal
        {0x001501D0u, 0x3B0u}, // func_001501D0
        {0x001503B8u, 0x060u}, // func_001503B8
        {0x00150DC8u, 0x020u}, // func_00150DC8
        {0x00150F68u, 0x020u}, // func_00150F68
        {0x00151168u, 0x020u}, // func_00151168
        {0x00151398u, 0x180u}, // func_00151398
        {0x00151688u, 0x110u}, // func_00151688
        {0x00151990u, 0x0F0u}, // func_00151990
        {0x00151CC0u, 0x100u}, // func_00151CC0
        {0x00151FA0u, 0x0F0u}, // func_00151FA0
        {0x00152A20u, 0x700u}, // IK_InverseKinematics
        {0x00153158u, 0x410u}, // func_00153158
        {0x00153808u, 0x470u}, // cModel_aimIkPart
        {0x00153B00u, 0x140u}, // func_00153B00
        {0x00154240u, 0x1D0u}, // func_00154240
        {0x00156D70u, 0x4F0u}, // func_00156D70
        {0x00158328u, 0x180u}, // func_00158328
        {0x00158CD0u, 0x0A0u}, // func_00158CD0
        {0x001599B0u, 0x060u}, // RecDecode_readHeader
        {0x00159AD0u, 0x0B0u}, // func_00159AD0
        {0x00159DA0u, 0x050u}, // QuantBox_decodeBounds
        {0x0015A190u, 0x170u}, // func_0015A190
        {0x0015A6A0u, 0x310u}, // func_0015A6A0
        {0x0015ABA0u, 0x240u}, // func_0015ABA0
        {0x0015ADA0u, 0x050u}, // Quat_rotatePoint
        {0x0015AF30u, 0x0E0u}, // func_0015AF30
        {0x0015BCF0u, 0x230u}, // Gp_draw_polyFT4
        {0x00163840u, 0x2B0u}, // func_00163840
        {0x001680D8u, 0x260u}, // func_001680D8
        {0x00172570u, 0x150u}, // func_00172570
        {0x00172850u, 0x14B0u}, // func_00172850
        {0x00173258u, 0x0C0u}, // func_00173258
        {0x00173EC0u, 0x14D0u}, // func_00173EC0
        {0x00174C88u, 0x14D0u}, // func_00174C88
        {0x00175F38u, 0x14C0u}, // func_00175F38
        {0x001775C0u, 0x14C0u}, // func_001775C0
        {0x001793D0u, 0x2A0u}, // func_001793D0
        {0x00179470u, 0x14D0u}, // func_00179470
        {0x0017A1E0u, 0x14D0u}, // func_0017A1E0
        {0x0017AEB0u, 0x290u}, // func_0017AEB0
        {0x0017B0D8u, 0x790u}, // func_0017B0D8
        {0x0017B2E0u, 0x790u}, // func_0017B2E0
        {0x0017CAF0u, 0x14D0u}, // func_0017CAF0
        {0x0017E2F8u, 0x770u}, // func_0017E2F8
        {0x0017E4C8u, 0x770u}, // func_0017E4C8
        {0x001810A0u, 0x070u}, // cOmBase_shakeHeight
        {0x00181118u, 0x2A0u}, // func_00181118
        {0x001812B8u, 0xD10u}, // func_001812B8
        {0x00181CF8u, 0x14D0u}, // func_00181CF8
        {0x00186398u, 0x060u}, // func_00186398
        {0x00186E68u, 0x14D0u}, // func_00186E68
        {0x00187FE8u, 0x5F0u}, // cOmBase_tickModeTable
        {0x001881F0u, 0x14D0u}, // func_001881F0
        {0x00189818u, 0x1500u}, // func_00189818
        {0x0018AA60u, 0x14D0u}, // func_0018AA60
        {0x0018B778u, 0x14D0u}, // func_0018B778
        {0x0018C580u, 0x14D0u}, // func_0018C580
        {0x0018D370u, 0x14D0u}, // func_0018D370
        {0x0018E128u, 0x14D0u}, // func_0018E128
        {0x0018F618u, 0x2E0u}, // func_0018F618
        {0x0018F858u, 0x14D0u}, // func_0018F858
        {0x00190D28u, 0x14C0u}, // func_00190D28
        {0x00192458u, 0x5F0u}, // cOmBase_tickModeTableC
        {0x00194558u, 0x2B0u}, // func_00194558
        {0x00194D10u, 0xD00u}, // func_00194D10
        {0x00195068u, 0x14E0u}, // cOmBreakable_stepBreak
        {0x001969D8u, 0x14C0u}, // func_001969D8
        {0x00198000u, 0x14C0u}, // func_00198000
        {0x001994A0u, 0x14D0u}, // func_001994A0
        {0x0019B4D0u, 0x030u}, // cOmTimed_tick
        {0x0019B580u, 0x13F0u}, // func_0019B580
        {0x0019CA58u, 0x14D0u}, // func_0019CA58
        {0x0019F588u, 0x14D0u}, // func_0019F588
        {0x001A17C8u, 0x14D0u}, // func_001A17C8
        {0x001A2E88u, 0x1470u}, // func_001A2E88
        {0x001A47F8u, 0x7B0u}, // func_001A47F8
        {0x001A49A8u, 0x7B0u}, // func_001A49A8
        {0x001A5540u, 0xD00u}, // func_001A5540
        {0x001A57A8u, 0x14E0u}, // func_001A57A8
        {0x001A6310u, 0x2E0u}, // func_001A6310
        {0x001A7A28u, 0x1450u}, // func_001A7A28
        {0x001AA478u, 0x050u}, // cOmBase_blinkTick
        {0x001AA6C0u, 0x1400u}, // func_001AA6C0
        {0x001AAFC8u, 0x570u}, // func_001AAFC8
        {0x001AB168u, 0x630u}, // func_001AB168
        {0x001ABA20u, 0x500u}, // func_001ABA20
        {0x001AC370u, 0x090u}, // func_001AC370
        {0x001AC980u, 0x2A0u}, // func_001AC980
        {0x001ACB78u, 0x2B0u}, // func_001ACB78
        {0x001AD0D0u, 0x780u}, // func_001AD0D0
        {0x001AEF40u, 0x0C0u}, // func_001AEF40
        {0x001AF230u, 0xD10u}, // cOmAttacker_moveCharge
        {0x001AF630u, 0x460u}, // cEm00_stepMotionCounter
        {0x001AF870u, 0x14D0u}, // func_001AF870
        {0x001B0540u, 0xD00u}, // func_001B0540
        {0x001B27A8u, 0x8C0u}, // func_001B27A8
        {0x001B3548u, 0x010u}, // func_001B3548
        {0x001B4528u, 0x2E0u}, // func_001B4528
        {0x001B48E0u, 0x060u}, // func_001B48E0
        {0x001B4A18u, 0x14C0u}, // func_001B4A18
        {0x001B54E8u, 0x070u}, // func_001B54E8
        {0x001B5EA0u, 0x14D0u}, // func_001B5EA0
        {0x001B6A30u, 0xE10u}, // func_001B6A30
        {0x001B76D8u, 0x5A0u}, // func_001B76D8
        {0x001B8A50u, 0xE00u}, // func_001B8A50
        {0x001B93E8u, 0xE40u}, // func_001B93E8
        {0x001BBC08u, 0x2A0u}, // func_001BBC08
        {0x001BC538u, 0x2A0u}, // cGameObjTurnB_stepTurn
        {0x001BC610u, 0x2A0u}, // cGameObjTurn_stepTurn
        {0x001BC748u, 0x14E0u}, // func_001BC748
        {0x001BE068u, 0x570u}, // cEm00_stepCountedPause
        {0x001BE198u, 0x14C0u}, // func_001BE198
        {0x001BEBA0u, 0x1430u}, // func_001BEBA0
        {0x001BF2F0u, 0x010u}, // func_001BF2F0
        {0x001BF5E0u, 0x0F0u}, // cObj_spinAndOfferCut
        {0x001BFD28u, 0x1480u}, // func_001BFD28
        {0x001C29D0u, 0x5F0u}, // cOmBase_tickModeTableSkip381
        {0x001C2C40u, 0x020u}, // cEm00_stepHitStun
        {0x001C2DA0u, 0x14B0u}, // func_001C2DA0
        {0x001C86E8u, 0xEA0u}, // func_001C86E8
        {0x001C9AF0u, 0xE80u}, // func_001C9AF0
        {0x001CA040u, 0x3C0u}, // func_001CA040
        {0x001CA238u, 0xE20u}, // func_001CA238
        {0x001CBA28u, 0xF20u}, // func_001CBA28
        {0x001CC668u, 0x420u}, // cOmFall_stepFall
        {0x001CD800u, 0xDE0u}, // func_001CD800
        {0x001CE068u, 0xEB0u}, // func_001CE068
        {0x001CE870u, 0x190u}, // func_001CE870
        {0x001CEC68u, 0x020u}, // cOmBase_stepDrift
        {0x001EB030u, 0x1170u}, // func_001EB030
        {0x001EBB78u, 0x5B0u}, // DogRace_startDogs
        {0x001ED848u, 0x2B0u}, // func_001ED848
        {0x001EED00u, 0x11B0u}, // ColiseumBattle_Update
        {0x001EF748u, 0x6C0u}, // ColiseumBattle_StepUiIntro
        {0x001F0538u, 0x12F0u}, // ArenaEm_stepWave
        {0x001F07C0u, 0x12F0u}, // ArenaEm_stepFirstWave
        {0x001F0A28u, 0x12F0u}, // func_001F0A28
        {0x001F0E18u, 0x12F0u}, // func_001F0E18
        {0x001F15C0u, 0x1300u}, // func_001F15C0
        {0x001F1B20u, 0x1300u}, // ColiseumWaveDirectorB
        {0x001F1C50u, 0x12F0u}, // ArenaEm_stepSecondWave
        {0x001F1EE0u, 0x12F0u}, // func_001F1EE0
        {0x001F20F8u, 0x1350u}, // func_001F20F8
        {0x001F2540u, 0x780u}, // ArenaEm_stepBossIntro
        {0x001F8140u, 0x010u}, // capVu0Acos
        {0x001F8DF8u, 0x150u}, // func_001F8DF8
        {0x001FDFD8u, 0x700u}, // func_001FDFD8
        {0x00208BE0u, 0x1010u}, // func_00208BE0
        {0x0020CAC8u, 0x080u}, // func_0020CAC8
        {0x0020CD00u, 0x080u}, // func_0020CD00
        {0x0020F3C0u, 0x910u}, // func_0020F3C0
        {0x0020FBB8u, 0xEA0u}, // func_0020FBB8
        {0x00210EE8u, 0x5B0u}, // func_00210EE8
        {0x002112F0u, 0xE70u}, // func_002112F0
        {0x00211C08u, 0xE60u}, // func_00211C08
        {0x00212C08u, 0xEF0u}, // func_00212C08
        {0x002130C8u, 0xE80u}, // func_002130C8
        {0x00213710u, 0xE70u}, // func_00213710
        {0x00213EA8u, 0xE50u}, // func_00213EA8
        {0x00214298u, 0xE60u}, // cEm00_stepMotionByEmNo
        {0x002147D0u, 0xE60u}, // func_002147D0
        {0x00214DE0u, 0x1220u}, // func_00214DE0
        {0x00215D40u, 0xE40u}, // func_00215D40
        {0x00216078u, 0x1200u}, // cEm00_moveFallSlide
        {0x00216760u, 0xE70u}, // func_00216760
        {0x00216B58u, 0xE80u}, // func_00216B58
        {0x002170B8u, 0x12C0u}, // func_002170B8
        {0x00217310u, 0xE50u}, // func_00217310
        {0x00217560u, 0x11A0u}, // func_00217560
        {0x00217980u, 0xF80u}, // func_00217980
        {0x00218C48u, 0xEC0u}, // func_00218C48
        {0x0021A218u, 0xE70u}, // func_0021A218
        {0x0021A538u, 0xED0u}, // func_0021A538
        {0x0021FD50u, 0xED0u}, // func_0021FD50
        {0x00223470u, 0xE70u}, // func_00223470
        {0x002236E8u, 0x13B0u}, // func_002236E8
        {0x00224090u, 0xEF0u}, // cEm00_stepLevelAttack
        {0x00224A28u, 0xF00u}, // func_00224A28
        {0x00225110u, 0xEE0u}, // func_00225110
        {0x002256C8u, 0xE50u}, // func_002256C8
        {0x002258C0u, 0xEA0u}, // func_002258C0
        {0x00225E30u, 0x12F0u}, // func_00225E30
        {0x002261C8u, 0xE80u}, // func_002261C8
        {0x00226450u, 0xE50u}, // func_00226450
        {0x002266F0u, 0xE50u}, // func_002266F0
        {0x002269F0u, 0x12F0u}, // func_002269F0
        {0x002274A0u, 0x12C0u}, // func_002274A0
        {0x002276B0u, 0x12B0u}, // func_002276B0
        {0x00227BB0u, 0x570u}, // func_00227BB0
        {0x00227CA8u, 0x12E0u}, // func_00227CA8
        {0x00227FE8u, 0xE70u}, // func_00227FE8
        {0x002282B8u, 0xE50u}, // func_002282B8
        {0x002284C8u, 0xE90u}, // func_002284C8
        {0x002289B8u, 0xE90u}, // func_002289B8
        {0x00228E18u, 0xE80u}, // func_00228E18
        {0x00229268u, 0xE50u}, // func_00229268
        {0x002294E0u, 0xE80u}, // cEm00_moveGrab
        {0x002299C0u, 0xF30u}, // func_002299C0
        {0x00229D08u, 0xE70u}, // func_00229D08
        {0x0022A258u, 0x1180u}, // func_0022A258
        {0x0022A3F8u, 0x690u}, // func_0022A3F8
        {0x0022A8D0u, 0xE50u}, // func_0022A8D0
        {0x0022ACE0u, 0x1220u}, // func_0022ACE0
        {0x0022AF90u, 0x1200u}, // func_0022AF90
        {0x0022B358u, 0x1210u}, // func_0022B358
        {0x0022B790u, 0xE80u}, // func_0022B790
        {0x0022B9E0u, 0x12B0u}, // func_0022B9E0
        {0x0022BD10u, 0x11C0u}, // func_0022BD10
        {0x0022C1A8u, 0x11B0u}, // func_0022C1A8
        {0x0022C3F8u, 0xE80u}, // func_0022C3F8
        {0x0022CBC8u, 0xF00u}, // func_0022CBC8
        {0x0022D938u, 0x13D0u}, // cEm00_stepCircleFoe
        {0x0022DFF0u, 0x13D0u}, // cEm00_stepFollowFoe
        {0x0022E6A0u, 0x5E0u}, // cEm00_stepFollowTurnPhase38
        {0x0022E9E8u, 0x720u}, // func_0022E9E8
        {0x0022F698u, 0x5E0u}, // cEm00_stepFollowTurn
        {0x0022FAE0u, 0xED0u}, // func_0022FAE0
        {0x00230F20u, 0xE70u}, // cEm00_stepTurnToLinkedObject
        {0x002311A8u, 0xE50u}, // func_002311A8
        {0x00231300u, 0xE70u}, // func_00231300
        {0x00231AC0u, 0xEA0u}, // func_00231AC0
        {0x00232500u, 0x1320u}, // func_00232500
        {0x00233248u, 0xE80u}, // func_00233248
        {0x00233738u, 0xEB0u}, // func_00233738
        {0x00233DD8u, 0xEA0u}, // func_00233DD8
        {0x00234368u, 0x12E0u}, // func_00234368
        {0x002349F8u, 0x11C0u}, // func_002349F8
        {0x00234D30u, 0x13D0u}, // func_00234D30
        {0x00235DB8u, 0xE50u}, // func_00235DB8
        {0x00236190u, 0xE70u}, // func_00236190
        {0x002363E8u, 0xE50u}, // func_002363E8
        {0x002367C0u, 0x1360u}, // func_002367C0
        {0x00236C60u, 0x580u}, // func_00236C60
        {0x00236D98u, 0x580u}, // func_00236D98
        {0x00236ED0u, 0x570u}, // func_00236ED0
        {0x00237078u, 0xE50u}, // func_00237078
        {0x002373B0u, 0x580u}, // func_002373B0
        {0x002376D0u, 0x1350u}, // func_002376D0
        {0x00237AB0u, 0x1350u}, // func_00237AB0
        {0x00237E90u, 0x570u}, // func_00237E90
        {0x00237F98u, 0x570u}, // func_00237F98
        {0x002380D0u, 0xE50u}, // func_002380D0
        {0x002383D0u, 0x5A0u}, // func_002383D0
        {0x002387B8u, 0x570u}, // func_002387B8
        {0x00238898u, 0xE50u}, // func_00238898
        {0x00238C50u, 0xE50u}, // func_00238C50
        {0x00238F10u, 0xE60u}, // func_00238F10
        {0x00239240u, 0xE60u}, // func_00239240
        {0x00239570u, 0x580u}, // func_00239570
        {0x00239698u, 0x580u}, // func_00239698
        {0x002397C0u, 0xE50u}, // func_002397C0
        {0x00239B88u, 0xE70u}, // cEm00_stepChargePlayer
        {0x0023A010u, 0x580u}, // func_0023A010
        {0x0023A138u, 0x570u}, // func_0023A138
        {0x0023A950u, 0xE60u}, // func_0023A950
        {0x0023AAD0u, 0xE40u}, // func_0023AAD0
        {0x0023ADB8u, 0x570u}, // func_0023ADB8
        {0x0023AFD8u, 0xE70u}, // func_0023AFD8
        {0x0023B678u, 0xE70u}, // func_0023B678
        {0x0023B968u, 0xE70u}, // func_0023B968
        {0x0023C620u, 0xE70u}, // func_0023C620
        {0x0023D410u, 0x590u}, // func_0023D410
        {0x0023D568u, 0xE60u}, // func_0023D568
        {0x0023D7D0u, 0xEB0u}, // cEm00_idleChooseNext
        {0x0023E6B0u, 0xDE0u}, // func_0023E6B0
        {0x0023F028u, 0xE70u}, // func_0023F028
        {0x0023F5C8u, 0x1210u}, // func_0023F5C8
        {0x0023F970u, 0xE60u}, // func_0023F970
        {0x0023FA88u, 0xF20u}, // func_0023FA88
        {0x00240548u, 0xF50u}, // func_00240548
        {0x00240FA0u, 0xED0u}, // cEm00_stepDropToFloor
        {0x002412A8u, 0x700u}, // func_002412A8
        {0x00241500u, 0x5C0u}, // func_00241500
        {0x00241908u, 0x570u}, // func_00241908
        {0x00241C18u, 0x5A0u}, // func_00241C18
        {0x00241EB0u, 0x1420u}, // func_00241EB0
        {0x00242388u, 0x1180u}, // cEm00_stepCircleTargetTurn
        {0x002426A0u, 0xE40u}, // func_002426A0
        {0x00242880u, 0x1200u}, // func_00242880
        {0x00242B68u, 0x680u}, // func_00242B68
        {0x00243408u, 0x11A0u}, // func_00243408
        {0x002439A0u, 0x11A0u}, // func_002439A0
        {0x00243FA0u, 0x6C0u}, // func_00243FA0
        {0x00244398u, 0x600u}, // func_00244398
        {0x00244610u, 0x12E0u}, // func_00244610
        {0x00244708u, 0xE60u}, // func_00244708
        {0x002448E0u, 0xE70u}, // func_002448E0
        {0x00244CF8u, 0xE40u}, // func_00244CF8
        {0x00244FC8u, 0xE60u}, // func_00244FC8
        {0x00245538u, 0xE50u}, // func_00245538
        {0x002457D0u, 0xE40u}, // func_002457D0
        {0x00245A18u, 0x12F0u}, // func_00245A18
        {0x00246088u, 0x1380u}, // func_00246088
        {0x002461F0u, 0xE60u}, // func_002461F0
        {0x00246370u, 0xE60u}, // func_00246370
        {0x002464E0u, 0xE60u}, // func_002464E0
        {0x00246698u, 0x1190u}, // func_00246698
        {0x00246D18u, 0x560u}, // func_00246D18
        {0x00246F40u, 0x680u}, // func_00246F40
        {0x00247050u, 0xE40u}, // func_00247050
        {0x00247218u, 0xE40u}, // func_00247218
        {0x00247320u, 0xE40u}, // func_00247320
        {0x00247588u, 0xE70u}, // func_00247588
        {0x00247708u, 0xE40u}, // func_00247708
        {0x002477F0u, 0x570u}, // func_002477F0
        {0x002478D8u, 0xE50u}, // cEm00_stepSetGrabPrompt
        {0x00247B18u, 0xD90u}, // func_00247B18
        {0x00247E60u, 0xD60u}, // func_00247E60
        {0x00248058u, 0xEA0u}, // func_00248058
        {0x00248738u, 0xEA0u}, // func_00248738
        {0x00248D00u, 0xEF0u}, // func_00248D00
        {0x00248FE0u, 0xE70u}, // func_00248FE0
        {0x00249250u, 0xE70u}, // cEm00_stepHopAway
        {0x00249960u, 0xE10u}, // func_00249960
        {0x00249AB0u, 0x570u}, // func_00249AB0
        {0x00249EF8u, 0x1270u}, // func_00249EF8
        {0x0024A0B0u, 0x12E0u}, // cEm00_moveJumpToPlayer
        {0x0024A518u, 0xE40u}, // func_0024A518
        {0x0024A768u, 0x12B0u}, // func_0024A768
        {0x0024AA68u, 0x570u}, // func_0024AA68
        {0x0024ABC0u, 0x1240u}, // func_0024ABC0
        {0x0024AE50u, 0x1280u}, // func_0024AE50
        {0x0024B218u, 0x1270u}, // func_0024B218
        {0x0024B3D0u, 0x1270u}, // func_0024B3D0
        {0x0024B660u, 0x1330u}, // func_0024B660
        {0x0024BB68u, 0x670u}, // func_0024BB68
        {0x0024BDA0u, 0x280u}, // func_0024BDA0
        {0x0024C0F0u, 0xD70u}, // func_0024C0F0
        {0x0024C3C8u, 0xE80u}, // func_0024C3C8
        {0x0024DA80u, 0xE80u}, // func_0024DA80
        {0x0024F050u, 0xE80u}, // func_0024F050
        {0x0024F638u, 0x13B0u}, // func_0024F638
        {0x002508D8u, 0x13A0u}, // func_002508D8
        {0x00252070u, 0x1450u}, // func_00252070
        {0x00253048u, 0x1430u}, // func_00253048
        {0x00253DE8u, 0x1380u}, // func_00253DE8
        {0x00254450u, 0x13F0u}, // cEm00_hitReaction
        {0x002557F8u, 0xEC0u}, // func_002557F8
        {0x00255EB0u, 0x720u}, // cEm00_stepLeapAndLand
        {0x00256898u, 0xDC0u}, // cEm00_stepBlowDownLand
        {0x00257560u, 0x1380u}, // func_00257560
        {0x00257948u, 0xE80u}, // func_00257948
        {0x00257E90u, 0xE40u}, // func_00257E90
        {0x002580B8u, 0xE70u}, // func_002580B8
        {0x00258C40u, 0x590u}, // func_00258C40
        {0x00258D80u, 0xE80u}, // func_00258D80
        {0x002591F8u, 0xE90u}, // func_002591F8
        {0x00259548u, 0x1370u}, // func_00259548
        {0x00259A88u, 0x12F0u}, // func_00259A88
        {0x0025A3E8u, 0x1380u}, // func_0025A3E8
        {0x0025A920u, 0xE50u}, // func_0025A920
        {0x0025AB70u, 0xE80u}, // cEm00_stepMotionThenTimedEnd
        {0x0025ADC0u, 0x630u}, // func_0025ADC0
        {0x0025B158u, 0x13F0u}, // func_0025B158
        {0x0025B5A8u, 0xE40u}, // func_0025B5A8
        {0x0025B6E8u, 0xE60u}, // func_0025B6E8
        {0x0025B9F0u, 0xE50u}, // cEm00_stepGetUp
        {0x0025BCC0u, 0x1360u}, // func_0025BCC0
        {0x0025C010u, 0x670u}, // func_0025C010
        {0x0025C1D0u, 0x1350u}, // func_0025C1D0
        {0x0025C5D8u, 0x1350u}, // func_0025C5D8
        {0x0025C830u, 0x1330u}, // func_0025C830
        {0x0025CCC0u, 0x670u}, // func_0025CCC0
        {0x0025D0B8u, 0x1370u}, // func_0025D0B8
        {0x0025D678u, 0xE70u}, // func_0025D678
        {0x0025DB70u, 0xE50u}, // func_0025DB70
        {0x0025DE58u, 0xDB0u}, // cEm_heldByPlayerPhase
        {0x0025E248u, 0xE60u}, // func_0025E248
        {0x0025E600u, 0xD70u}, // func_0025E600
        {0x0025E790u, 0x1400u}, // func_0025E790
        {0x0025ED00u, 0xDB0u}, // func_0025ED00
        {0x0025F1F0u, 0x13B0u}, // func_0025F1F0
        {0x0025FA18u, 0x1360u}, // func_0025FA18
        {0x0025FCF8u, 0x580u}, // func_0025FCF8
        {0x00262AA8u, 0xDE0u}, // func_00262AA8
        {0x00268788u, 0xD60u}, // func_00268788
        {0x0026A200u, 0x020u}, // func_0026A200
        {0x0026A3D8u, 0x010u}, // func_0026A3D8
        {0x0026BBD0u, 0x650u}, // func_0026BBD0
        {0x0026EA50u, 0x040u}, // cEm00_stepFadeIn
        {0x0026EF60u, 0x0D0u}, // cEm00_ckInView
        {0x0026F478u, 0x160u}, // func_0026F478
        {0x00270338u, 0x100u}, // func_00270338
        {0x002705D8u, 0xE10u}, // func_002705D8
        {0x00271EB0u, 0xED0u}, // func_00271EB0
        {0x00273F98u, 0x0C0u}, // cEm00_stepTextureHide
        {0x00277568u, 0xE90u}, // func_00277568
        {0x00277858u, 0x650u}, // func_00277858
        {0x00277A48u, 0x650u}, // func_00277A48
        {0x00277B18u, 0x660u}, // func_00277B18
        {0x00277C48u, 0x660u}, // func_00277C48
        {0x00277D38u, 0x570u}, // func_00277D38
        {0x00278690u, 0x580u}, // func_00278690
        {0x00278878u, 0x570u}, // func_00278878
        {0x00278940u, 0x590u}, // func_00278940
        {0x00278C30u, 0x5C0u}, // func_00278C30
        {0x00278E18u, 0x5A0u}, // cEm00_stepCirclePlayer
        {0x00279390u, 0x5F0u}, // func_00279390
        {0x00279750u, 0x570u}, // func_00279750
        {0x00279838u, 0x100u}, // cEm00_stepFadeOutAndReleaseNoStart
        {0x0027BFA8u, 0x5D0u}, // cEm00_stepWatchTargetAttack
        {0x0027C2B8u, 0x1200u}, // func_0027C2B8
        {0x0027C460u, 0x560u}, // func_0027C460
        {0x0027C620u, 0xD60u}, // func_0027C620
        {0x0027C6D0u, 0x560u}, // func_0027C6D0
        {0x0027C790u, 0x560u}, // func_0027C790
        {0x0027C888u, 0x560u}, // func_0027C888
        {0x0027CA50u, 0x560u}, // func_0027CA50
        {0x0027CB58u, 0xDB0u}, // func_0027CB58
        {0x0027CE70u, 0x560u}, // func_0027CE70
        {0x0027CF40u, 0x560u}, // func_0027CF40
        {0x0027E3F8u, 0x450u}, // func_0027E3F8
        {0x0027E438u, 0x570u}, // func_0027E438
        {0x0027F570u, 0x560u}, // func_0027F570
        {0x0027F5F0u, 0x560u}, // func_0027F5F0
        {0x0027F6B0u, 0x560u}, // func_0027F6B0
        {0x0027F780u, 0x560u}, // func_0027F780
        {0x0027F8D8u, 0x560u}, // func_0027F8D8
        {0x0027F970u, 0x1260u}, // func_0027F970
        {0x0027FB48u, 0x560u}, // func_0027FB48
        {0x0027FBE8u, 0x560u}, // func_0027FBE8
        {0x0027FD00u, 0x560u}, // func_0027FD00
        {0x0027FDD8u, 0x560u}, // func_0027FDD8
        {0x0027FEB0u, 0x560u}, // func_0027FEB0
        {0x00280000u, 0x580u}, // func_00280000
        {0x002801F8u, 0x580u}, // func_002801F8
        {0x002803F0u, 0x570u}, // func_002803F0
        {0x002804F8u, 0x570u}, // func_002804F8
        {0x00280688u, 0x560u}, // func_00280688
        {0x00280770u, 0x570u}, // func_00280770
        {0x002808D8u, 0x570u}, // func_002808D8
        {0x00281D10u, 0x560u}, // func_00281D10
        {0x00281D98u, 0x560u}, // func_00281D98
        {0x00281E60u, 0x560u}, // func_00281E60
        {0x00281F38u, 0x560u}, // func_00281F38
        {0x00282080u, 0x560u}, // func_00282080
        {0x00282120u, 0x560u}, // func_00282120
        {0x002821F0u, 0x560u}, // func_002821F0
        {0x00282388u, 0x560u}, // func_00282388
        {0x00282460u, 0x560u}, // func_00282460
        {0x00282578u, 0x560u}, // func_00282578
        {0x002826C8u, 0x560u}, // func_002826C8
        {0x002827C8u, 0x560u}, // func_002827C8
        {0x00282928u, 0x560u}, // func_00282928
        {0x00282A18u, 0x560u}, // func_00282A18
        {0x00282BB0u, 0x570u}, // func_00282BB0
        {0x002856C0u, 0xEA0u}, // func_002856C0
        {0x00285F78u, 0x13B0u}, // cEm00_stepPatrolAttackDrop
        {0x002865F0u, 0x560u}, // func_002865F0
        {0x002866F8u, 0x830u}, // cEm00_updateKnockDrift
        {0x00286AA8u, 0x820u}, // func_00286AA8
        {0x00286D10u, 0x820u}, // func_00286D10
        {0x00287090u, 0x560u}, // func_00287090
        {0x00287268u, 0x560u}, // cEm00_stepGrowlWhileActive
        {0x002873B8u, 0x840u}, // func_002873B8
        {0x00287E50u, 0x570u}, // func_00287E50
        {0x002880C8u, 0x560u}, // func_002880C8
        {0x00288178u, 0x570u}, // func_00288178
        {0x00288350u, 0x6F0u}, // func_00288350
        {0x002884E0u, 0x560u}, // func_002884E0
        {0x00288660u, 0x580u}, // func_00288660
        {0x002887D0u, 0x560u}, // func_002887D0
        {0x00288A58u, 0x570u}, // func_00288A58
        {0x00288B78u, 0x570u}, // func_00288B78
        {0x00288C98u, 0x100u}, // cEm00_stepFadeOutAndRelease
        {0x002890A0u, 0x100u}, // func_002890A0
        {0x00289E38u, 0xEA0u}, // func_00289E38
        {0x0028A560u, 0x560u}, // func_0028A560
        {0x0028A780u, 0x560u}, // func_0028A780
        {0x0028A9E8u, 0x570u}, // func_0028A9E8
        {0x0028AB48u, 0x100u}, // cEm00_stepFadeOutAndReleaseB
        {0x0028AE18u, 0x100u}, // func_0028AE18
        {0x0028BEC8u, 0xE20u}, // func_0028BEC8
        {0x0028CB90u, 0x0F0u}, // func_0028CB90
        {0x0028E420u, 0xE30u}, // func_0028E420
        {0x00290250u, 0xD10u}, // cEmManage_Main
        {0x002D7E50u, 0x0B0u}, // func_002D7E50
        {0x002D8008u, 0x030u}, // func_002D8008
        {0x002E7E10u, 0xBB0u}, // func_002E7E10
        {0x002EA9F0u, 0xB40u}, // UvScroll_step
        {0x002EC310u, 0xB50u}, // ScrollObj_advanceScroll
        {0x002EC398u, 0xE80u}, // func_002EC398
        {0x002F5BF8u, 0xCA0u}, // func_002F5BF8
        {0x002FBED0u, 0xB30u}, // func_002FBED0
        {0x002FEC38u, 0xB80u}, // func_002FEC38
        {0x003029C0u, 0x4B0u}, // func_003029C0
        {0x003041B8u, 0x5C0u}, // func_003041B8
        {0x0030A8C8u, 0x0B0u}, // sceVu0CameraMatrix
        {0x0030A978u, 0x060u}, // sceVu0NormalLightMatrix
        {0x0030AA40u, 0x0A0u}, // func_0030AA40
        {0x0031A600u, 0x010u}, // func_0031A600
        {0x0031A650u, 0x010u}, // func_0031A650
        {0x003A1AE8u, 0x2A0u}, // tanf
        {0x003A1B78u, 0x0E0u}, // func_003A1B78
    };
    inline constexpr uint32_t kMaxReach = 0x1600u; // the largest reach above fits (the saved bytes' buffer)

    // Not filled: the stack bytes [sp - to, sp - from) a native reads before writing them itself, as its original does
    // (the sandbox's fill probe, 10,000 ordinary calls each with no input in the window: with them filled its own
    // result changes, so a move would name the reader, not a writer; whole quadwords); `to` = 0: the whole native (0x104010: the step is generated from the asm, its frames written as the
    // original's by construction; its self-reads can't be probed without the cases' RAM).
    struct Keep
    {
        uint32_t address;
        uint32_t from, to;
    };
    inline constexpr Keep kKeep[] = {
        {0x00104010u, 0u, 0u},       // func_00104010 (the cloth step)
        {0x001329C0u, 0x0E0u, 0x0F0u}, // func_001329C0 (the floor): its frame +0x80..+0x8F
        {0x001329C0u, 0x100u, 0x110u}, // func_001329C0: its frame +0x60..+0x6F
        {0x00152A20u, 0x100u, 0x120u}, // IK_InverseKinematics: its frame +0x90..+0xAF
        {0x00152A20u, 0x130u, 0x140u}, // IK_InverseKinematics: its frame +0x70..+0x7F
    };

    inline uint32_t reachOf(uint32_t address)
    {
        for (const Keep &k : kKeep)
            if (k.address == address && k.to == 0u)
                return 0u;
        for (const Reach &r : kReach)
            if (r.address == address)
                return r.reach;
        return 0u;
    }

    // The tag: 0xC4E in the top 12 bits (a float of about -1800; as a pointer KSEG2, which the runtime doesn't map), the
    // native's slot in bits 10-19 (slots < kMaxNatives = 1024), the word's own address >> 2 in bits 0-9: a tag found at
    // another address was copied there (Dec 17: 0xC4E5_ss_aa until then, 8 bits of slot, too few for 744 natives).
    inline uint32_t tag(uint32_t slot, uint32_t offset) { return 0xC4E00000u | ((slot & 0x3FFu) << 10) | ((offset >> 2) & 0x3FFu); }
    inline bool isTag(uint32_t word) { return (word >> 20) == 0xC4Eu; }

    // The bytes to fill: [top - reach, top) for the RAM offset `top` of the entry sp, clamped to the thread's stack
    // [stackLow, stackHigh) (RAM offsets). False (nothing to fill) when sp is unaligned or outside that stack.
    inline bool bounds(uint32_t top, uint32_t reach, uint32_t stackLow, uint32_t stackHigh, uint32_t &low)
    {
        if ((top & 0xFu) != 0u || top <= stackLow || top > stackHigh || reach == 0u || reach > kMaxReach)
            return false;
        low = top - stackLow < reach ? stackLow : top - reach;
        return true;
    }

    // Does a0-a3, t0-t3 or s0-s7 point into [low - 0x40, top) (RAM offsets)? Then the call isn't filled: a caller in
    // play keeps no data below its sp, but a pointer there would be the native's input, not its dead frame.
    template <class Ctx>
    inline bool argumentIn(const Ctx *ctx, uint32_t low, uint32_t top)
    {
        static constexpr int kRegs[] = {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23};
        for (int r : kRegs)
        {
            uint32_t v;
            std::memcpy(&v, &ctx->r[r], 4);
            const uint32_t o = v & PS2_RAM_MASK;
            if (o + 0x40u > low && o < top)
                return true;
        }
        return false;
    }

    // Saves [low, top) into `saved`, then writes the tags there (word by word: low and top are 4-aligned), but the
    // native's kKeep ranges.
    inline void fill(uint8_t *ram, uint32_t low, uint32_t top, uint32_t slot, uint8_t *saved, uint32_t address)
    {
        std::memcpy(saved, ram + low, top - low);
        for (uint32_t o = low; o < top; o += 4u)
        {
            bool keep = false;
            for (const Keep &k : kKeep)
                keep |= k.address == address && o + k.to >= top && o + k.from < top;
            if (keep)
                continue;
            const uint32_t w = tag(slot, o);
            std::memcpy(ram + o, &w, 4);
        }
    }

    inline void restore(uint8_t *ram, uint32_t low, uint32_t top, const uint8_t *saved) { std::memcpy(ram + low, saved, top - low); }
}
