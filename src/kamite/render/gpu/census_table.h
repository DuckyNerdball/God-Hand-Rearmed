// The family table (rung 5's gap closure, the tech deck's claude/gap-closure-map.md "The family table"): for each GS context,
// every value of every field that picks a PCSX2 family which the census found the game's code writing. A draw holding any
// other value is outside the census: counted in render.txt "gpu outside the census (0 expected)" (replay_verdict.py fails the
// case), its first of each field and value logged in play too, and still drawn as the renderer draws it today (K, Dec 16).
//
// Every value cites its census source: a function and the address of the store (kit ghr-sandbox/census: all_gs3.tsv, the
// code pass; filt_ad.txt, the filters' helper stream; gpattr2.txt / postq.txt, the 2D attribute structs and the stores into
// returned packets; texscan.txt / rowscan, the disc's textures; famtab.txt, this table's per-field listing of them). Nothing
// here comes from cases: a draw outside the table is a census miss to trace in code and record in the map, never a reason
// to add a value without code evidence. Per-field sets (K, Dec 16): each family is ported whole, every branch its values
// can take, so a combination of values found here needs no entry of its own.
//
// A field is checked only where the GS reads it, as the frame list keeps it (gs_frame_list.cpp current(), State::frameWritten /
// zbufUsed): ALPHA and PABE with ABE, TEX0 / TEX1 / CLAMP with TME, the palette's format with a palette texture, TEXA with a
// texture it expands (CT24, CT16, CT16S), ATST / AFAIL with ATE, DATM with DATE, FRAME / COLCLAMP / FBA where the frame is
// written, ZBUF where depth is used. AREF, FIX, FOGCOL, addresses and sizes are values, not families: not keyed.
#pragma once

#include "kamite/render/gpu/gs_regs.h"
#include "runtime/gs/gs_frame_list.h"

#include <cstddef>
#include <iterator>
#include <cstdio>

namespace kamite::gpu::census
{
	using ps2x::gs::frame::State;

	enum When : u8
	{
		W_ALWAYS,
		W_FRAME, // the frame is written (State::frameWritten)
		W_ZBUF,  // depth is used (State::zbufUsed)
		W_ABE,   // PRIM.ABE
		W_ATE,   // TEST.ATE
		W_DATE,  // TEST.DATE
		W_TME,   // PRIM.TME
		W_PAL,   // TME, a palette texture (T8, T4, T8H, T4HL, T4HH)
		W_TEXA,  // TME, a texture TEXA expands (CT24, CT16, CT16S)
	};
	enum Reg : u8 { R_PRIM, R_FRAME, R_ZBUF, R_TEST, R_ALPHA, R_TEX0, R_TEX1, R_CLAMP, R_TEXA, R_FBA, R_PABE, R_DTHE, R_COLCLAMP, R_SCANMSK };

	struct Field
	{
		const char* name;
		Reg reg;
		u8 lo, width;
		When when;
		u8 n;
		u64 v[8];
	};

	// ---- context 1 (PRIM.CTXT 0): the game's draws ----
	// Primitive types (a mask of 1 << type): LINE Gp_draw_line 0x15B340 (GIF PRE 0x41); TRIANGLE Gp_draw_poly3 0x15B75C (0x43);
	// TRISTRIP Gp_draw_poly4 0x15BB4C (0x44), Gp_draw_polyG4 0x15CED8 (0x4C), Gp_draw_polyFT4 0x15C040 and the effects 0x2E4E70 /
	// 0x2EC398 / 0x2EDF70 / 0x2F34B0 / 0x2F8F30 / 0x2FEC38 (0x54), 0x15EAC8 / 0x2E1A08 / 0x2EC398 / 0x2EDF70 (0x5C), the model batches
	// func_00154E98 0x154FA0 / 0x154FD8, func_00155800 0x15591C / 0x15594C (0x5C / 0x7C), Panel's REGLIST 0x2E83D8 / 0x2E8B38 /
	// 0x2E8EE8 (0x15C / 0x11C); TRIFAN 0x2E9D48 0x2EA448 / 0x2F02B8 (0x5D), the model batches (0x5D / 0x7D); SPRITE 0x15D168
	// 0x15D458 / 0x15D6E8 (0x56), 0x15DB30 0x15DCB8 (0x16), the glyphs 0x2A53A8 0x2A56BC and 0x2D45B0 0x2D4A04 (0x156),
	// sceGsSetDefClear 0x396D04 (6).
	inline constexpr u8 kTypes1 = (1u << 1) | (1u << 3) | (1u << 4) | (1u << 5) | (1u << 6);
	inline constexpr Field kTable1[] = {
		// PRIM's flags: the tags above (IIP 0x4C / 0x5C / 0x7C; TME 0x54 / 0x16 / 0x156; FGE the model batches' 0x7C / 0x7D; ABE
		// 0x41 / 0x44 / 0x54; FST 0x156 / 0x15C / 0x11C); AA1: no tag or PRIM write sets it
		{"PRIM.IIP", R_PRIM, 3, 1, W_ALWAYS, 2, {0, 1}},
		{"PRIM.TME", R_PRIM, 4, 1, W_ALWAYS, 2, {0, 1}},
		{"PRIM.FGE", R_PRIM, 5, 1, W_ALWAYS, 2, {0, 1}},
		{"PRIM.ABE", R_PRIM, 6, 1, W_ALWAYS, 2, {0, 1}},
		{"PRIM.AA1", R_PRIM, 7, 1, W_ALWAYS, 1, {0}},
		{"PRIM.FST", R_PRIM, 8, 1, W_ALWAYS, 2, {0, 1}},
		// TEST: ATE 0 the 2D library (Gp_draw_line 0x15B1F8 ...), 1 the models (cModel_Tag_set_rate 0x14B2E8, 0x154A90 0x154BC8,
		// 0x155358 0x1554D0), the effects, the 2D packets' later stores (postq.txt: 16 sites); ATST NEVER Gp_drawGreyScreenQuad
		// 0x2C7890 (the attribute struct, gpattr2.txt), GEQUAL 0x15DB30 0x15DBE0, GREATER everything else alpha-tested; AFAIL KEEP,
		// ZB_ONLY Gp_drawGreyScreenQuad 0x2C7890; DATE: never set; ZTE: always 1; ZTST ALWAYS (0x155358, the effects, the screen
		// clears) / GEQUAL (the 2D library, the models)
		// The model node headers' TEST slot rewritten after load by func_00155D60 (node + half * 0xB0 + 0x30 = a1, 0x155D90; census
		// miss 1, argsd.py): cModel_Tag_set_rate 0x14ADCC / 0x14ADE0 (0x5100D | AREF << 4: ATE GREATER, AFAIL FB_ONLY, ZTST GEQUAL;
		// clip scenery's fade) and 0x14AD74 via ForwardNodeUpdate_14D768 0x14D7A4 (0x5000D | AREF << 4, KEEP); func_00318B58 via
		// objScroll_Set_test 0x319DB8 / 0x319DC8 (0x318BF8 0x5100D | AREF, 0x318C30 0x5000D, 0x318C5C 0x5000D | AREF, 0x318CA8
		// 0x51001: ATST NEVER FB_ONLY, 0x318CC8 0x5100D | AREF); func_002E64B0 0x2E6814, func_002F1D58 0x2F20F8, cFxModel_setup
		// 0x2F4644 via cObj_setMeshValue 0x14E7D0 / 0x14E7E0 (0x51011: ATST NEVER, FB_ONLY)
		// The screen fade (classFADE, object 0x747470; drawn by func_00307388 from the frame func_0030AC40 0x30B030): its 2D
		// attribute struct (flags 0x60 at 0x307594) goes through func_0015C928 (a1 spilled to sp + 0xD4) to Gp_draw_poly4 0x15CCCC,
		// a path gpattr.py did not follow (census miss 3): TEST 0x30000 (ZTE ALWAYS: 0x3075AC / 0x3075D0) or 0x70000 (ZTST GREATER,
		// 0x3075E0)
		{"TEST.ATE", R_TEST, 0, 1, W_ALWAYS, 2, {0, 1}},
		{"TEST.ATST", R_TEST, 1, 3, W_ATE, 3, {ATST_NEVER, ATST_GEQUAL, ATST_GREATER}},
		{"TEST.AFAIL", R_TEST, 12, 2, W_ATE, 3, {AFAIL_KEEP, AFAIL_FB_ONLY, AFAIL_ZB_ONLY}},
		{"TEST.DATE", R_TEST, 14, 1, W_ALWAYS, 1, {0}},
		{"TEST.ZTE", R_TEST, 16, 1, W_ALWAYS, 1, {1}},
		{"TEST.ZTST", R_TEST, 17, 2, W_ALWAYS, 3, {ZTST_ALWAYS, ZTST_GEQUAL, ZTST_GREATER}},
		// ALPHA (famtab.txt): A Cs the 2D library, Cd / 0 func_002FEC38's 11 modes (0x2FF3C0 ..), 0x154A90 0x154C28 (2220);
		// B Cs 0x2FEC38, Cd the 2D library / the models, 0 0x154A90 / 0x2E83D8 / 0x2E8B38; C As everywhere, FIX 0x154A90 /
		// 0x2E83D8 / 0x2FEC38 (Ad: never); D Cs 0x154A90 / 0x2FEC38, Cd the 2D library / the models, 0 0x2FEC38; the node headers'
		// ALPHA slot rewritten by func_00155D98 (node + half * 0xB0 + 0x50 = a1, 0x155DA8) via ForwardToAllNodes_14D700 0x14D73C from
		// func_002F1D58 0x2F1FF8.. / cFxModel_setup 0x2F4544.. (one switch of 9, FIX 128: 0101 0201 1022 1001 0221 0122 1200 2001 2100)
		// The screen fade's ALPHA (struct + 0x38 <- fade + 0, 0x3075EC): classFADE_start 0x307308 / 0x307320 / 0x307338 (0101,
		// 1220, 1022, FIX 128; the only stores to the fade's +0, symex)
		{"ALPHA.A", R_ALPHA, 0, 2, W_ABE, 3, {0, 1, 2}},
		{"ALPHA.B", R_ALPHA, 2, 2, W_ABE, 3, {0, 1, 2}},
		{"ALPHA.C", R_ALPHA, 4, 2, W_ABE, 2, {0, 2}},
		{"ALPHA.D", R_ALPHA, 6, 2, W_ABE, 3, {0, 1, 2}},
		// PABE: only ever written 0 (func_0030B870 0x30BB44)
		{"PABE", R_PABE, 0, 1, W_ABE, 1, {0}},
		// FRAME: CT32 everywhere (the effects' (sra(phi,6) << 16) | 0x70, Panel 0x2E9808 0x2E98AC, sceGsSetDefDrawEnv's PSM from
		// sceGsSetDefDBuffDc: 0, the map's part 3); FBMSK 0, 0xFF000000 (0x2E9D48 0x2EA508, 0x2F02B8 0x2F0DE8, 0x2FA620 0x2FA718,
		// the effects' {0x70 | 0xFF00000000000070}), 0xFFFFFFFF (cModel_Tag_set_rate 0x14B2B8: depth only)
		{"FRAME.PSM", R_FRAME, 24, 6, W_FRAME, 1, {0}},
		{"FRAME.FBMSK", R_FRAME, 32, 32, W_FRAME, 3, {0, 0xFF000000u, 0xFFFFFFFFu}},
		// ZBUF: Z16S at 0xF8 everywhere (0x15EAC8 0x15EBC0 ..., the effects' 0x3A0000F8 / 0xA0000F8; sceGsSetDefDrawEnv's ZPSM
		// 0x3A from sceGsSetDefDBuffDc); ZMSK 0 / 1 (0x15EAC8, the effects' sltiu of node flag 0x80000)
		{"ZBUF.PSM", R_ZBUF, 24, 4, W_ZBUF, 1, {0xA}},
		{"ZBUF.ZMSK", R_ZBUF, 32, 1, W_ZBUF, 2, {0, 1}},
		// TEX0: CT32 0x155678 0x155750 (0x1400), 0x2E9808 0x2E99C4, 0x2D45B0 0x2D4974, 0x2A4FD8 0x2A52A4; CT24 0x2E9D48 0x2EA578 /
		// 0x2F02B8 0x2F0E78 (the picture read as 24-bit); T4 / T8 every disc picture (texscan.txt: 9,154 TIM3 + 714 TIM2, all T4 /
		// T8 with a CT32 CLUT; the texture rows 0x747BB8 written only by the TIM loaders 0x151990 / 0x151CC0 / 0x151FA0, rowscan),
		// T4 0x15EAC8 0x15EBC8, 0x155678 0x155780; TCC 0 0x2E9808, 1 the loaders and the rest; TFX MODULATE (every file's GsTex0,
		// the code's constants), HIGHLIGHT2 the model materials (func_00148690 / 00148BD8: mode & 3, cModel_setNodeMaterial passes 0
		// or 3); the palette CT32 CSM1 (the loaders clear CPSM / CSM; 0x15EAC8, 0x155678)
		{"TEX0.PSM", R_TEX0, 20, 6, W_TME, 4, {0x00, 0x01, 0x13, 0x14}},
		{"TEX0.TCC", R_TEX0, 34, 1, W_TME, 2, {0, 1}},
		{"TEX0.TFX", R_TEX0, 35, 2, W_TME, 2, {TFX_MODULATE, TFX_HIGHLIGHT2}},
		{"TEX0.CPSM", R_TEX0, 51, 4, W_PAL, 1, {0}},
		{"TEX0.CSM", R_TEX0, 55, 1, W_PAL, 1, {0}},
		// TEX1: 0 (0x2A4FD8 0x2A52B0), 0x60 (MMAG / MMIN linear: the 2D library, 0x15EAC8, 0x2A53A8, 0x2D45B0), 0xFFFFFF3800000360
		// (MXL 0, MMIN 5: cModel_Tag_set_rate 0x14B2D0, 0x154A90 0x154BF0, 0x155358 0x15551C)
		{"TEX1.MXL", R_TEX1, 2, 3, W_TME, 1, {0}},
		{"TEX1.MMAG", R_TEX1, 5, 1, W_TME, 2, {0, 1}},
		{"TEX1.MMIN", R_TEX1, 6, 3, W_TME, 3, {0, 1, 5}},
		// CLAMP: 0 (REPEAT: the 2D library, the models, the effects), 5 (CLAMP: 0x2D45B0 0x2D4924); the 2D struct's +0x40: no caller
		// sets flag 0x80 (gpattr2.txt)
		{"CLAMP.WMS", R_CLAMP, 0, 2, W_TME, 2, {CLAMP_REPEAT, CLAMP_CLAMP}},
		{"CLAMP.WMT", R_CLAMP, 2, 2, W_TME, 2, {CLAMP_REPEAT, CLAMP_CLAMP}},
		// TEXA (one register for both contexts): 0x80 (0x2E9D48 0x2EA4F4, 0x2F02B8 0x2F0DE4), 0x8000 (0x2D45B0 0x2D4998),
		// 0x80_00000000 (the filters: 0x2A0994, 0x299ED4 ...)
		{"TEXA.TA0", R_TEXA, 0, 8, W_TEXA, 2, {0, 0x80}},
		{"TEXA.AEM", R_TEXA, 15, 1, W_TEXA, 2, {0, 1}},
		{"TEXA.TA1", R_TEXA, 32, 8, W_TEXA, 2, {0, 0x80}},
		// DTHE 0 (sceGsSetDefDrawEnv 0x396BC0 sets it only for PSM & 2; its one caller chain passes CT32), COLCLAMP 1 (sceGsSetDefDrawEnv /
		// 2: `| 1`; 0x299868's stream 0x299E3C), FBA_1 / FBA_2 never written, SCANMSK never written
		{"DTHE", R_DTHE, 0, 1, W_ALWAYS, 1, {0}},
		{"COLCLAMP", R_COLCLAMP, 0, 1, W_FRAME, 1, {1}},
		{"FBA", R_FBA, 0, 1, W_FRAME, 1, {0}},
		{"SCANMSK", R_SCANMSK, 0, 2, W_ALWAYS, 1, {0}},
	};

	// ---- context 2 (PRIM.CTXT 1): the between-frames passes (func_0030B870, func_0030DAD8) and the filters (the cFILTER stream
	// through 0x299868, filt_ad.txt; 0x2999D0) ----
	// Primitive types: SPRITE only (0x316, 0x356 FST TME [ABE]: 0x30B870 0x30BB94, 0x30DAD8 0x30DB6C, the filters; 0x256 STQ:
	// 0x29BAB8 0x29C1A4; 0x306 FST untextured: 0x29FDE0 0x29FE34)
	inline constexpr u8 kTypes2 = 1u << 6;
	inline constexpr Field kTable2[] = {
		{"PRIM.IIP", R_PRIM, 3, 1, W_ALWAYS, 1, {0}},
		{"PRIM.TME", R_PRIM, 4, 1, W_ALWAYS, 2, {0, 1}},
		{"PRIM.FGE", R_PRIM, 5, 1, W_ALWAYS, 1, {0}},
		{"PRIM.ABE", R_PRIM, 6, 1, W_ALWAYS, 2, {0, 1}},
		{"PRIM.AA1", R_PRIM, 7, 1, W_ALWAYS, 1, {0}},
		{"PRIM.FST", R_PRIM, 8, 1, W_ALWAYS, 2, {0, 1}},
		// TEST: ATE 0 ZTE 1 everywhere; ZTST ALWAYS (0x30B870, 0x30DAD8, the filters), GEQUAL (classCFILTER_TAG_Filter_main 0x2A0BCC,
		// 0x299DE0 0x29A4D8)
		{"TEST.ATE", R_TEST, 0, 1, W_ALWAYS, 1, {0}},
		{"TEST.ATST", R_TEST, 1, 3, W_ATE, 0, {}},
		{"TEST.AFAIL", R_TEST, 12, 2, W_ATE, 0, {}},
		{"TEST.DATE", R_TEST, 14, 1, W_ALWAYS, 1, {0}},
		{"TEST.ZTE", R_TEST, 16, 1, W_ALWAYS, 1, {1}},
		{"TEST.ZTST", R_TEST, 17, 2, W_ALWAYS, 3, {ZTST_ALWAYS, ZTST_GEQUAL, ZTST_GREATER}},
		// ALPHA (famtab.txt; FIX from data in 0x29F884 / 0x2A0398 / 0x2A06D0 / 0x2A215C, not keyed): A Cs / Cd / 0, B Cd / 0, C As /
		// FIX, D Cs / Cd / 0: 0121 / 1220 / 2220 (0x30B870, 0x30DAD8), 0101, 0221, 1202 FIX 0, 2220, 0121, 0221 (the filters)
		{"ALPHA.A", R_ALPHA, 0, 2, W_ABE, 3, {0, 1, 2}},
		{"ALPHA.B", R_ALPHA, 2, 2, W_ABE, 2, {1, 2}},
		{"ALPHA.C", R_ALPHA, 4, 2, W_ABE, 2, {0, 2}},
		{"ALPHA.D", R_ALPHA, 6, 2, W_ABE, 3, {0, 1, 2}},
		{"PABE", R_PABE, 0, 1, W_ABE, 1, {0}},
		// FRAME: CT32, CT16 with FBMSK 0x3FFF (the shuffle: cFILTER_remapChannels 0x29CF28, 0x299DE0 0x29A148 ...); FBMSK one
		// channel or alpha only (0x29D218 0xFFFFFF00, 0x29D4F0 0xFFFF00FF, 0x29D7CC 0xFF00FFFF, 0x29A4C8 0x00FFFFFF, 0x29B7E0
		// 0xFF000000), 0
		{"FRAME.PSM", R_FRAME, 24, 6, W_FRAME, 2, {0, 2}},
		{"FRAME.FBMSK", R_FRAME, 32, 32, W_FRAME, 7, {0, 0x3FFF, 0xFF000000u, 0xFF00FFFFu, 0xFFFF00FFu, 0x00FFFFFFu, 0xFFFFFF00u}},
		{"ZBUF.PSM", R_ZBUF, 24, 4, W_ZBUF, 1, {0xA}},
		{"ZBUF.ZMSK", R_ZBUF, 32, 1, W_ZBUF, 2, {0, 1}},
		// TEX0: CT32 (0x30B870 0x30BB84 TBP0 0xE00, 0x30DAD8, the filters), CT16 (0x29CFF8 ...), T8H (0x29D2E4 ...: CLUT CBP 0x1C04
		// CT32 CSM1), Z16S (0x299DE0 0x299F84: the depth page read as a texture); TCC 0 / 1; TFX MODULATE (0x30B870) / DECAL (0x30DAD8,
		// the filters)
		{"TEX0.PSM", R_TEX0, 20, 6, W_TME, 4, {0x00, 0x02, 0x1B, 0x3A}},
		{"TEX0.TCC", R_TEX0, 34, 1, W_TME, 2, {0, 1}},
		{"TEX0.TFX", R_TEX0, 35, 2, W_TME, 2, {TFX_MODULATE, TFX_DECAL}},
		{"TEX0.CPSM", R_TEX0, 51, 4, W_PAL, 1, {0}},
		{"TEX0.CSM", R_TEX0, 55, 1, W_PAL, 1, {0}},
		// TEX1: 0 / 0x60 (0x30B870 0, 0x30DAD8 0x60, the filters both)
		{"TEX1.MXL", R_TEX1, 2, 3, W_TME, 1, {0}},
		{"TEX1.MMAG", R_TEX1, 5, 1, W_TME, 2, {0, 1}},
		{"TEX1.MMIN", R_TEX1, 6, 3, W_TME, 2, {0, 1}},
		// CLAMP: REGION_CLAMP (0x30DAD8, most filters: low bits 0x1A / 0xA), REPEAT (0x29E430, 0x2A0DB0, 0x2A1254), CLAMP (0x29EAFC,
		// 0x2A3C1C: 0x3F0003F05)
		{"CLAMP.WMS", R_CLAMP, 0, 2, W_TME, 3, {CLAMP_REPEAT, CLAMP_CLAMP, CLAMP_REGION_CLAMP}},
		{"CLAMP.WMT", R_CLAMP, 2, 2, W_TME, 3, {CLAMP_REPEAT, CLAMP_CLAMP, CLAMP_REGION_CLAMP}},
		{"TEXA.TA0", R_TEXA, 0, 8, W_TEXA, 2, {0, 0x80}},
		{"TEXA.AEM", R_TEXA, 15, 1, W_TEXA, 2, {0, 1}},
		{"TEXA.TA1", R_TEXA, 32, 8, W_TEXA, 2, {0, 0x80}},
		{"DTHE", R_DTHE, 0, 1, W_ALWAYS, 1, {0}},
		{"COLCLAMP", R_COLCLAMP, 0, 1, W_FRAME, 1, {1}},
		{"FBA", R_FBA, 0, 1, W_FRAME, 1, {0}},
		{"SCANMSK", R_SCANMSK, 0, 2, W_ALWAYS, 1, {0}},
	};

	inline u64 RegOf(const State& st, Reg r)
	{
		switch (r)
		{
			case R_PRIM: return st.prim;
			case R_FRAME: return st.frame;
			case R_ZBUF: return st.zbuf;
			case R_TEST: return st.test;
			case R_ALPHA: return st.alpha;
			case R_TEX0: return st.tex0;
			case R_TEX1: return st.tex1;
			case R_CLAMP: return st.clamp;
			case R_TEXA: return st.texa;
			case R_FBA: return st.fba;
			case R_PABE: return st.pabe;
			case R_DTHE: return st.dthe;
			case R_COLCLAMP: return st.colclamp;
			case R_SCANMSK: return st.scanmsk;
		}
		return 0;
	}

	inline bool Applies(const State& st, When w)
	{
		const u32 psm = Bits(st.tex0, 20, 6);
		const bool tme = Bits(st.prim, 4, 1);
		switch (w)
		{
			case W_ALWAYS: return true;
			case W_FRAME: return st.frameWritten();
			case W_ZBUF: return st.zbufUsed();
			case W_ABE: return Bits(st.prim, 6, 1);
			case W_ATE: return Bits(st.test, 0, 1);
			case W_DATE: return Bits(st.test, 14, 1);
			case W_TME: return tme;
			case W_PAL: return tme && (psm == 0x13u || psm == 0x14u || psm == 0x1Bu || psm == 0x24u || psm == 0x2Cu);
			case W_TEXA: return tme && (psm == 0x01u || psm == 0x02u || psm == 0x0Au);
		}
		return false;
	}

	// The first field outside the table, written to `what` ("context 1 TEX0.PSM = 0x2"); nullptr when every field is inside.
	// types: a mask of 1 << the primitive types the draw's kicks were made under.
	inline const char* Outside(const State& st, u32 types, char* what, size_t size)
	{
		const u32 ctx = Bits(st.prim, 9, 1);
		const u8 allowed = ctx ? kTypes2 : kTypes1;
		if (types & ~static_cast<u32>(allowed))
		{
			std::snprintf(what, size, "context %u PRIM.type mask = 0x%x", ctx + 1, types);
			return what;
		}
		const Field* f = ctx ? kTable2 : kTable1;
		const size_t n = ctx ? std::size(kTable2) : std::size(kTable1);
		for (size_t i = 0; i < n; i++)
		{
			if (!Applies(st, f[i].when))
				continue;
			const u64 v = (RegOf(st, f[i].reg) >> f[i].lo) & ((f[i].width >= 64 ? 0ull : 1ull << f[i].width) - 1u);
			bool in = false;
			for (u32 k = 0; k < f[i].n && !in; k++)
				in = f[i].v[k] == v;
			if (!in)
			{
				std::snprintf(what, size, "context %u %s = 0x%llx", ctx + 1, f[i].name, static_cast<unsigned long long>(v));
				return what;
			}
		}
		return nullptr;
	}

	// A State from a packet's registers (a screen op's own packet: renderer OwnPacket), as the frame list's current() keeps it.
	inline State FromRegs(u64 prim, const u64* r)
	{
		State s{};
		const u32 c = Bits(prim, 9, 1);
		s.prim = prim & 0x7FFu;
		s.test = r[0x47 + c];
		s.dthe = r[0x45];
		s.scanmsk = r[0x22];
		if (Bits(prim, 6, 1))
			s.alpha = r[0x42 + c], s.pabe = r[0x49];
		s.frame = r[0x4C + c];
		s.colclamp = r[0x46];
		s.fba = r[0x4A + c];
		s.zbuf = r[0x4E + c];
		if (Bits(prim, 4, 1))
			s.tex0 = r[0x06 + c], s.tex1 = r[0x14 + c], s.clamp = r[0x08 + c], s.texa = r[0x3B];
		return s;
	}
}
