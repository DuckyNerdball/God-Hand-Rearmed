#pragma once

#include "runtime/ps2_memory.h"

#include <cstdint>

// SetMotionStep (0x158288: `if (+0x434 & 4) step = -step; +0x444 = step`)'s 60 FPS rule, read by its native
// (game/motion_step.cpp) and by its reference hook (frame_patches.cpp motionStepRate, recomp/fps60_reference.toml):
// the step's x k where it is made of the halved rate (below), and SetMotion's share kept in the update that set the
// motion (halved_rate.h motionShared; item 2, Dec 14, claude/f1-map.md "Item 2").
namespace kamite::game::rate::halved
{
    // cEmManage's list as listed() walks it (halved_rate.h), its words read through `read` (a native's env: its shadow
    // records the reads).
    template <class Read>
    bool listedBy(Read &&read, uint32_t obj)
    {
        constexpr uint32_t kManager = 0x5864F0u, kSlots = 0x500u; // cEmManage: its list's first slot (next +4, object +8)
        uint32_t slot = read(kManager + kSlots);
        for (int guard = 0; guard < 128 && slot >= 0x100000u && slot < PS2_RDRAM_SIZE - 16u; ++guard)
        {
            if (read(slot + 8u) == obj)
                return obj != 0u;
            slot = read(slot + 4u);
        }
        return false;
    }

    // SetMotion's share (Dec 14, item 2; claude/f1-map.md "Item 2"), a record of the halved-rate module (halved_rate.cpp):
    // SetMotion (0x2A8578) gave `obj`'s new motion the share of the frame it came too late for (x (sub + 1),
    // frame_patches.cpp motionFirstRate; halvedRate objects, an update after the tick) in update `counter` (the game's
    // frame counter). A SetMotionStep of the same object later in that update keeps it. Dropped on a save-state load.
    void motionShared(uint32_t obj, uint32_t counter);
    // `obj`'s motion took the share in update `counter`.
    bool motionSharedIn(uint32_t obj, uint32_t counter);
    // Tools (the fuzzer): no share noted.
    void motionSharedClear();
}

namespace kamite::game::motion_step
{
    // SetMotionStep (0x158288) from enemy handlers with a step made of the enemy's own rate (+0x5A8, 0.5 at 60) or
    // cEmManage_GetSpeedRate (also 0.5): moveMotion already halves every advance at 60, so these motions ran at
    // half the PS2's speed (Nov 3, T1's "Azel pummel logic": phase 90 func_002383D0, SetMotionStep(rate x 2) at
    // 0x2385BC, 2 motion frames per 30 FPS frame at 30, 1 at 60). The manager's own call for every enemy is
    // doubled at 0x290584; these are the handlers' own calls (census of the 57 callers: Gene's pass his rate,
    // which stays the 30 FPS value; the mode 1 grab reactions 0x25C1FC.. copy Gene's; objects not checked).
    constexpr uint32_t kMotionStepRateSites[] = {
        0x22C984u, 0x22D3E0u, 0x2385A4u, 0x2385BCu, 0x2452A4u, 0x278B48u, // the enemy's +0x5A8 x a factor
    };
    // Nov 8 (T1's Demon Shannon case, room 0x602): cEmManage_GetSpeedRate is the halved rate for every caller, so
    // these are doubled whether or not the object is in cEmManage's list. Shannon's familiar (kind 0x263, update
    // func_0027BB78) is not in the list: it takes its owner's (+0x1580) +0x5A8, else GetSpeedRate, and its motion
    // ran at a quarter of the PS2's speed (motion frames 15 a second at 60), so its volley's fire window (seq bit 0,
    // a shot every 6 / rate frames) lasted twice as long: twice the projectiles. 0x280900 / 0x282BD8 (the sync states
    // func_002808D8 / 00282BB0) are gone from the list: they copy Gene's +0x5A8, which is the 30 FPS value.
    constexpr uint32_t kMotionStepGetSpeedRateSites[] = {0x27E0ECu, 0x27F1F0u, 0x2819A8u};
    constexpr uint32_t kMotionStepOwnerRateSite = 0x27BBCCu, kMotionStepOwnerOffset = 0x1580u;
    // Objects (Nov 6, T1's "Conchita and possibly whip ladies broken whip physics"): the weapons cOmWeapon (the whip
    // ladies' whips: object em +0x6F0, state 6) set their motion step from cEmManage_GetSpeedRate (0.5 at 60) or
    // copy their holder's +0x5A8: the whip's motion ran at +0x444 0.5 at 60 (1.0 at 30), so it unfolded and folded
    // back slowly. x2 where the rate is the halved kind: GetSpeedRate always; a holder's rate only when the holder is
    // an enemy (Gene's rate stays the 30 FPS value). Holder offset 0 = GetSpeedRate only.
    struct MotionStepObjectSite
    {
        uint32_t site, holder;
    };
    constexpr MotionStepObjectSite kMotionStepObjectSites[] = {
        {0x1C80C0u, 0x644u}, // func_001C8020: the holder's +0x5A8 (always a holder)
        {0x1CB060u, 0x600u}, // func_001CB030: the holder's (+0x600) +0x5A8, else GetSpeedRate
        {0x1CB430u, 0x600u}, // func_001CB400: same
        {0x1CB84Cu, 0u},     // func_001CB828 / 001CB8C0 / 001CB990 / 001CEF28: GetSpeedRate
        {0x1CB8E4u, 0u},
        {0x1CB9B4u, 0u},
        {0x1CEF58u, 0u},
        // Nov 7 (K's case 2026-11-07_15-41-10, r601: the rolling boulders at half speed, motion frames 15 a second
        // at 60 against 30): the census of every other object caller of SetMotionStep, GetSpeedRate in f12.
        {0x1A5570u, 0u}, // func_001A5540: cOm50 (the boulder) state 0
        {0x1AA1F8u, 0u}, // func_001AA188: GetSpeedRate x GameWork +0x7A14
        {0x1AF0C0u, 0u}, // func_001AF098
        {0x1B8380u, 0u}, // func_001B8338
    };

    // The step at `site` (the call's return address - 8) for `self` is made of the halved rate: x k. `read`: a word at a
    // guest address.
    template <class Read>
    bool timesK(Read &&read, uint32_t self, uint32_t site)
    {
        for (const uint32_t s : kMotionStepRateSites)
            if (s == site && rate::halved::listedBy(read, self))
                return true;
        for (const uint32_t s : kMotionStepGetSpeedRateSites)
            if (s == site)
                return true;
        if (site == kMotionStepOwnerRateSite)
        {
            const uint32_t owner = read(self + kMotionStepOwnerOffset);
            return owner == 0u || rate::halved::listedBy(read, owner);
        }
        for (const MotionStepObjectSite &s : kMotionStepObjectSites)
        {
            if (s.site != site)
                continue;
            const uint32_t holder = s.holder != 0u ? read(self + s.holder) : 0u;
            return holder == 0u ? s.site != 0x1C80C0u : rate::halved::listedBy(read, holder);
        }
        return false;
    }
}
