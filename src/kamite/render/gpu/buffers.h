// God Hand's own buffers and the texture reads of them (the gap closure's step 1, the tech deck's claude/gap-closure-map.md
// "The sixth chat"): every page the game's code draws into, and every texture the game's code reads from one of them, each
// citing the code that writes it (the census: the map's "Census, part 3"). This is the game's own buffer layout, not a guess at
// one: a read of a drawn page that isn't here is counted by the tripwire ("gpu outside the model": textures over a drawn target)
// and is a census miss to trace in code, never a reason to add an entry.
#pragma once

#include <cstdint>

namespace kamite::gpu::buffers
{
	// PSMs (the GS's): the formats God Hand's code uses for these buffers and reads
	inline constexpr uint32_t kCT32 = 0x00u, kCT24 = 0x01u, kZ16S = 0x3Au;

	struct Buffer
	{
		uint32_t fbp;  // the page (FBP / ZBP; a TBP0 is fbp * 32)
		uint32_t psm;  // as drawn
		uint32_t fbw;  // its width in 64-pixel units
		int w, h;      // the size the code draws (PS2 pixels)
		const char* what;
		const char* source;
	};

	inline constexpr Buffer kBuffers[] = {
		{0x000u, kCT32, 8u, 512, 448, "the shown picture",
			"the frame copied to page 0 at the show, before the next frame's clear (func_0030AC40 0x30AEC8; copies-map.md); the only page the "
			"game displays (func_0030CB30 0x30CC30, 0x30CCA4: both DISPFB)"},
		{0x070u, kCT32, 8u, 512, 448, "the frame",
			"sceGsSetDefDBuffDc via func_0030CB30 (PSM 0); FRAME_1 FBP 0x70 in every 3D producer (all_gs3.tsv)"},
		{0x0F8u, kZ16S, 8u, 512, 448, "the frame's depth", "func_0030CB30 -> sceGsSetDefDBuffDc ZPSM 0x3A; ZBUF_1 ZBP 0xF8 (all_gs3.tsv)"},
		{0x1C8u, kCT32, 2u, 128, 112, "the glow's pick",
			"func_002E9808 0x2E98AC (clear), func_002E8B38 0x2E8BD0 (the bright pass), from Panel_setupOnce 0x2E8344.."},
		{0x1D0u, kCT32, 2u, 128, 112, "the glow's blur across", "func_002E9808 0x2E98AC, func_002E83D8 a1 = 0x3A00 (Panel_setupOnce 0x2E83A0)"},
		{0x1D8u, kCT32, 2u, 128, 112, "the glow's blur down", "func_002E9808 0x2E98AC, func_002E83D8 a1 = 0x3B00 (Panel_setupOnce 0x2E8388)"},
		{0x1E0u, kCT32, 4u, 256, 224, "the haze's copy of the frame",
			"func_002FA620 FRAME FBP 0x1E0 FBMSK 0xFF000000, a2 = 0x3C00 from func_002FF8A0 (copies-map.md esp07)"},
		// The filters' pages (context 2): FBP from 0x3C11AC (+ offsets) and 0x70, read and written only by their own passes
		// (the 0x299868 stream, filt_ad.txt; copies-map.md "The filters"): served by the filters' native ops, not listed per page.
	};

	// Who serves a read: the planner (a draw of the list) or a native screen op that binds the buffer itself.
	enum class By : uint8_t
	{
		Planner,
		ScreenOp,
	};

	struct View
	{
		uint32_t tbp0, psm; // TEX0's TBP0 / PSM
		uint32_t buffer;    // the buffer's page
		int tcc;            // TEX0.TCC the code writes (-1: any)
		By by;
		const char* source;
	};

	inline constexpr View kViews[] = {
		// TEX0 = 0 (a 1x1 CT32 at block 0, TCC 0): a model material whose texture row holds 0 (the texture manager's rows
		// 0x747BB8, read by func_00154DA0 0x154E50 / func_00155678 0x15572C), drawn fading (cModel_Tag_set_rate's TEST 0x517FD):
		// CLAW_60FPS_HURTBOX (the plain character program), ELVIS_1MINUTE (clip scenery). The PS2 samples the shown picture there.
		{0x0000u, kCT32, 0x000u, 0, By::Planner, "a material's TEX0 = 0 (rows 0x747BB8 via func_00154DA0 / func_00155678)"},
		{0x0000u, kCT24, 0x000u, 1, By::ScreenOp, "func_002E9D48 0x2EA550, func_002F02B8 0x2F0E50: the haze's fans (kScreenHaze / kScreenFan)"},
		{0x3C00u, kCT24, 0x1E0u, 1, By::ScreenOp, "func_002E9D48 0x2EA578, func_002F02B8 0x2F0E78: the haze's copy"},
		{0x0E00u, kCT32, 0x070u, -1, By::ScreenOp, "func_002E8B38 (the glow's pick), func_0030B870 0x30BB84.., func_0030DAD8 0x30DC44 (the between-frames passes)"},
		{0x3900u, kCT32, 0x1C8u, -1, By::ScreenOp, "func_002E83D8 a2 = 0x3900 (Panel_setupOnce 0x2E83A4): the glow"},
		{0x3A00u, kCT32, 0x1D0u, -1, By::ScreenOp, "func_002E83D8 a2 = 0x3A00 (Panel_setupOnce 0x2E838C): the glow"},
		{0x3B00u, kCT32, 0x1D8u, -1, By::ScreenOp, "func_002E8EE8 (Panel_setupOnce 0x2E83C0): the glow's sum"},
		{0x1F00u, kZ16S, 0x0F8u, -1, By::ScreenOp, "the filters' depth read (0x299868 stream, filt_ad.txt)"},
	};

	// The planner's view for a TEX0, or null. A match needs TBP0, PSM and TCC as the code writes them.
	inline const View* PlannerView(uint64_t tex0)
	{
		const uint32_t tbp0 = static_cast<uint32_t>(tex0 & 0x3FFFu), psm = static_cast<uint32_t>((tex0 >> 20) & 0x3Fu);
		const int tcc = static_cast<int>((tex0 >> 34) & 1u);
		for (const View& v : kViews)
			if (v.by == By::Planner && v.tbp0 == tbp0 && v.psm == psm && (v.tcc < 0 || v.tcc == tcc))
				return &v;
		return nullptr;
	}
}
