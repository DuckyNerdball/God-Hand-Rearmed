// The rate arc's hooks (frame_patches.cpp rateArc; Native 60 FPS item 1, Dec 13: claude/f1-map.md "Item 1, classified"): the
// 60 FPS reference (recomp/fps60_reference.toml) of the natives that carry the rule. Each runs before the velocity's add.s /
// sub.s. X(name, G: the step's FPR, R: the rate's FPR (or GPR), Base: the object's GPR, PosPtr: its position pointer's
// offset, Add: v += G, VelFirst: the velocity is stepped before the position, RateGpr: R names a GPR)
X("km_fps60_rate_arc_f0_f20_s1", 0, 20, 17, 0xF0u, false, false, false)       // func_001CBA28 0x1CC2B4 (vel.y +0x644)
X("km_fps60_rate_arc_f0_f22_s0", 0, 22, 16, 0xF0u, false, false, false)       // func_001CE870 0x1CEBCC (vel.y +0x644)
X("km_fps60_rate_arc_add_f0_t0_s1", 0, 8, 17, 0xF0u, true, false, true)       // func_001B8A50 0x1B8D5C (vel.y +0x614; r in t0)
X("km_fps60_rate_arc_f0_f20_s0", 0, 20, 16, 0xF0u, false, false, false)       // func_001CD800 0x1CD8B4 (+0x674)
X("km_fps60_rate_arc_f1_f4_s0", 1, 4, 16, 0xF0u, false, false, false)         // cOmBase_stepDrift 0x1CED04 (+0x674)
X("km_fps60_rate_arc_f1_f20_s1_d0", 1, 20, 17, 0xD0u, false, false, false)    // cOmFall_stepFall 0x1CC984 (a part's move.y)
X("km_fps60_rate_arc_first_f1_f20_s1", 1, 20, 17, 0xF0u, false, true, false)  // func_001B93E8 0x1BA010 (case 17: vel.y +0x584)
X("km_fps60_rate_arc_first_add_f1_f22_s2", 1, 22, 18, 0xF0u, true, true, false) // func_001B27A8 0x1B2DF8 (in the air: vel.y +0x614)
