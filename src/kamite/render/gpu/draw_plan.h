// A draw of the frame list made into GPU work (the swap's step 3, part 2; the tech deck's claude/swap-plan.md "Step 3 part
// 2: design"): the GS's own vertex queue rebuilt from the list's kicks, its vertex trace, and every decision of the live
// native draw inside pcsx2gs (compat/NativeRender.cpp Derive, compat/NativeRenderVK.cpp Draw), so the picture is today's to
// the bit. API-neutral: the renderer (renderer.cpp) turns a Plan into passes on the device.
//
// Parts of it follow PCSX2's GS (GPL-3.0+, as the port): GSState::VertexKick / FlushPrim, GSVertexTrace, GSRendererHW's
// predicates and Precise Depth (the port's own, in its GSRendererHW.cpp), named where they are.
#pragma once

#include "kamite/render/gpu/buffers.h"
#include "kamite/render/gpu/gs_regs.h"
#include "runtime/gs/gs_frame_list.h"

#include <array>
#include <cstddef>
#include <iterator>
#include <string>
#include <vector>

namespace kamite::gpu
{
	// A vertex as the GS's queue holds it and the draw shader reads it (PCSX2's GSVertex: 32 bytes): ST, RGBA, Q, XY (12.4,
	// XYOFFSET not removed), Z, UV, FOG.
	struct Vtx
	{
		float s, t;
		u32 rgba;
		float q;
		u32 xy; // x | y << 16
		u32 z;
		u32 uv;
		u32 fog;
		u16 X() const { return static_cast<u16>(xy); }
		u16 Y() const { return static_cast<u16>(xy >> 16); }
	};
	static_assert(sizeof(Vtx) == 32, "Vtx layout");

	// The settings the GS was given (the port's options, through runtime/gs/gs_frame_list.h's option tap).
	struct Settings
	{
		float scale = 1.0f;       // the internal resolution's multiplier
		int crunchy = 0;          // Texture Filtering: 0 the game's, 1 the 3D unfiltered, 2 the 2D too
		int trilinear = -1;       // -1 the game's (PCSX2's Automatic), 0 off, 1 PS2, 2 forced
		int anisotropy = 16;      // 0 .. 16
		int texture_filtering = 2; // PCSX2's BiFiltering: 0 nearest, 1 forced, 2 PS2, 3 forced but sprites
		bool precise_depth = true;
		bool perspective_shading = true;
		bool dof = true;
		// step 4 C: the frame's last passes after the digest (GSRenderer::Merge's Shade Boost / FXAA) and the box downsample's step
		bool fxaa = true;            // GRAPHICS > Anti-Aliasing (FXAA)
		int brightness = 100;        // GRAPHICS > Brightness (%): Shade Boost's brightness (v + 1) / 2 of 1..100, on off 50
		int native_scaling = 4;      // PCSX2's GSNativeScaling (Bridge.cpp ParseNativeScaling; the port's "upscaled" = 4)
		bool raw_shadeboost = false; // a dev env's own Shade Boost values (contrast / saturation / gamma): not followed (render.txt)
	};

	// The blends the draw shader and the fixed-function blend make (compat/NativeRenderVK.cpp Blend)
	enum Blend : u8
	{
		B_NONE,
		B_MIX,   // 0101 (Cs - Cd) As + Cd
		B_ADD,   // 0201 Cs As + Cd
		B_MUL,   // 1201 Cd As + Cd
		B_DARK,  // 2101 Cd - Cd As
		B_OVER,  // 0101 with As over 128: in the shader, Cd from a copy of the picture
		B_BACK,  // 1001 (Cd - Cs) As + Cs: in the shader
		B_SUB,   // 2001 Cd - Cs As
		B_MULO,  // 1201 with As over 128 and no primitive overlap: in the shader, Cd from a copy (the GS's barrier sw blend)
		B_PLUS,  // 1220 with FIX 128: Cd + Cs (the show packet's rows above and below; renderer.cpp ShowFromMemory); also 1200 with a
		         // constant As over 128 where primitives overlap: the GS's 1220 HW4, its CONST_COLOR factor clamped to 1
		B_ADDO,  // 1200 with As over 128 and no primitive overlap: in the shader, trunc(Cs + Cd As), Cd from a copy (the barrier's sw blend)
		B_ADDC,  // 1200 the GS blends in the fixed function (ONE / CONST_COLOR or SRC1_COLOR): Cs + Cd min(As, 1) in the shader, Cd from a
		         // copy, the sum rounded by the target as the fixed function's
	};

	// One pass of a draw: what its pipeline and shader switches differ in (the closed key is made from it).
	struct Pass
	{
		u8 atst = 0;     // 0 none, 1 keep what passes, 2 keep what fails
		bool zwe = false;
		bool color = true;
		Blend blend = B_NONE;
		bool blend_const = false; // the stored alpha through the blend constant (128 / 255)
	};

	// The target a draw writes, by the GS memory it stands for.
	struct TargetRef
	{
		u32 tbp0 = 0, tbw = 0, psm = 0;
	};

	struct Plan
	{
		std::vector<Vtx> verts;
		std::vector<u16> idx;
		// the vertex shader
		float vertex_scale[2] = {}, vertex_offset[2] = {};
		u32 max_depth = 0xFFFFFFFFu;
		float depth_scale = 1.0f;
		// the pixel shader
		float st_scale[2] = {};
		float fog_aref[4] = {};
		float max_depth_ps = 0.0f;
		bool iip = false, persp = false, zfloor = false, zclamp = false, fog = false, lod = false;
		bool fst = false; // the vertices' ST are UV x TextureScale (a sprite of the show's packet: ShowFromMemory)
		u32 af = 0;    // software anisotropy (0 / 1 none)
		u8 tfx = 0;    // 0 MODULATE, 3 HIGHLIGHT2, 4 no texture; + 8: TCC 0 (the vertex alpha)
		// fixed function
		u32 ztst = ZTST_ALWAYS;
		bool keep_alpha = false;
		bool no_rt = false;
		bool no_ds = false; // GSRendererHW::Draw's no-depth-target path: no depth target, test or write (the renderer binds a scratch depth)
		Pass pass[2];
		u32 npass = 0;
		// the texture (tme) and its sampler (PCSX2's GSHWDrawConfig::SamplerSelector bits)
		bool textured = false;
		u64 tex0 = 0, texa = 0, clamp = 0;
		u8 sampler = 0;
		bool gen_mips = false;
		// the targets, their sizes in render-target pixels, the scissor; the rectangle a B_OVER / B_BACK draw reads
		TargetRef rt, ds;
		int rt_w = 0, rt_h = 0;
		int scissor[4] = {};
		int read[4] = {}; // empty: none
		bool culled = false; // FlushPrim drops it before any family runs: its queue kept nothing, or ZTST NEVER (the census tripwire skips it)
	};

	// Why a draw went no further (render.txt "gpu" lines). The renderer's own model covers every draw of the cases
	// (swap-plan.md "Step 3 part 1 built": the census); anything here is a gap, counted.
	enum Gap : u8
	{
		G_NONE,
		G_NOTHING,     // no triangle kept, or nothing written (the GS draws nothing either)
		G_CLASS,       // not triangles (points, lines, sprites)
		G_PRIM,        // FST, AA1, a triangle list
		G_STATE,       // PABE, dither, FBA, COLCLAMP off, DATE, a 16-bit frame
		G_FRAME,       // a frame mask other than none / the alpha kept, a frame not CT32
		G_DEPTH,       // a depth buffer not 16-bit, no depth test, ZTST NEVER
		G_TFX,         // DECAL / HIGHLIGHT, TCC 0
		G_TEXTURE,     // a texture this renderer can't name (format, palette, region repeat, mipmaps)
		G_ALPHA_OVER,  // As over 128 in a blend other than the ones the shader has
		G_BLEND,       // a blend outside the native model
		G_ALPHA_TEST,  // an alpha test outside it
		G_FLAT,        // flat shading with triangles of several colours
		G_BLEND_AD,    // blending by Ad
		G_TARGET,      // a target this renderer doesn't keep
		G_COUNT
	};
	inline constexpr const char* kGapNames[G_COUNT] = {"drawn", "nothing", "class", "prim", "state", "frame", "depth", "tfx",
		"texture", "As over 1", "blend", "alpha test", "flat", "blend by Ad", "target"};

	// DetermineVSConfig's transform (the special half-pixel offset; the unscaled form at 1x): the vertex shader's scale and offset
	// for a target uw x uh (unscaled) at scale, XYOFFSET's OFX / OFY (12.4)
	void VsTransform(float scale, int uw, int uh, s32 ofx, s32 ofy, float vs[2], float vo[2]);

	// A target of God Hand's buffer table (buffers.h kBuffers: its size the code's own) as the renderer holds it: made yet, and the
	// rectangle drawn or loaded into it (unscaled). The PS2's 8-bit alpha is stored as it is (the census: ALPHA.C is As or FIX only, so
	// nothing blends by a target's alpha; its readers take the byte: the glow's pick, FBMSK, a write back).
	struct TargetBook
	{
		bool exists = false;
		int uw = 0, uh = 0; // unscaled size
		int valid[4] = {}; // the valid rectangle (unscaled), {0,0,0,0} none
	};

	// Per-frame state the derivation keeps (Precise Depth's lines, the draw counter, the targets' books).
	class Planner
	{
	public:
		Planner();
		void SetSettings(const Settings& s) { m_set = s; }
		const Settings& settings() const { return m_set; }

		// A draw of the list: the state, its kicks, the programs its records came from. Fills plan, returns why not drawn.
		// tex_alpha: the texture's alpha range (the renderer's decode: kamite::tex::Texels' alpha_min / max), -1: unknown;
		// pal: the palette the texture reads (16 / 256 entries), null without one.
		struct TexInfo
		{
			bool known = false;
			int alpha_min = 0, alpha_max = 255;
			int w = 0, h = 0; // its size (the source's unscaled size)
			const u32* pal = nullptr;
			u32 pal_count = 0;
			// step 4 B: a replacement (the hash cache's is_replacement) and its GPU texture's mip levels (> 1: sampled with the GPU's
			// LOD over its own chain: hd_mips)
			bool hd = false;
			u32 levels = 1;
		};
		// EmulateTextureSampler's hd_mips (an HD replacement with its own mip chain, can_trilinear): the min filter it is sampled with
		// (GS_MIN_FILTER: TriFilter Off -> *_Mipmap_Nearest, else *_Mipmap_Linear) and automatic LOD. False: not one
		static bool HdMips(const TexInfo& t, int trilinear_setting, bool bilinear, int* filter)
		{
			if (!t.hd || t.levels <= 1)
				return false;
			*filter = trilinear_setting == 0 ? (bilinear ? 4 : 2) : (bilinear ? 5 : 3);
			return true;
		}
		using TexQuery = TexInfo (*)(void* user, u64 tex0, u64 texa, u64 clamp);
		Gap Make(const ps2x::gs::frame::State& st, const ps2x::gs::frame::Vertex* kicks, u32 nkicks, u8 programs,
			TexQuery tex, void* user, Plan& plan);

		// The frame's end (Precise Depth learns per frame)
		void VSync();
		// A draw of the GS's that Precise Depth sees without planning it (GSRendererHW::ApplyPreciseDepth: a new frame starts its
		// lines over at the first draw of the frame, whatever the draw)
		void PreciseTouch();
		// GSRendererHW::Reset (a GS reset, a state load): the texture cache's targets all gone (RemoveAll)
		void ResetTargets()
		{
			for (TargetBook& b : m_books)
				b = TargetBook{};
			for (bool& p : m_fromMemory)
				p = false;
		}
		// After a memory clear with no target (renderer.cpp MemoryClear): the GS makes the target when a draw first needs it,
		// loaded from that memory (LookupTarget's preload, Target::Update): this book is what it then holds
		void FromMemory(u32 tbp0, bool depth, const TargetBook& book)
		{
			TargetBook& b = Book(tbp0, depth);
			b = TargetBook{};
			m_fromMemory[&b - m_books.data()] = true;
			m_fromMemoryBook[&b - m_books.data()] = book;
		}
		// The book of God Hand's buffer at tbp0 (buffers.h kBuffers: a colour buffer, or the depth when depth), or the one book a page
		// outside the table shares (counted: LIM_PAGE)
		TargetBook& Book(u32 tbp0, bool depth);
		// The size a target at tbp0 is made (buffers.h: the code's own; a page outside it: FBW x 64 by 448, stage A's, counted)
		static void BufferSize(u32 tbp0, bool depth, u32 fbw, int* uw, int* uh);
		u64 Gaps(Gap g) const { return m_gaps[g]; }
		// Where Make met a draw outside God Hand's buffer table (buffers.h): a frame or depth page the table doesn't hold, a draw
		// reaching past its buffer's size (clipped). The renderer takes them after each Make (render.txt "gpu outside the model").
		enum Limit : u32
		{
			LIM_PAGE = 1u,
			LIM_TARGET_CLIP = 4u,
		};
		u32 TakeLimits()
		{
			const u32 l = m_limits;
			m_limits = 0;
			return l;
		}

		std::string Report() const;

	private:
		Settings m_set;
		u32 m_frame = 0;
		// one book per buffers.h kBuffers entry, then the colour and the depth page outside the table
		static constexpr size_t kBooks = std::size(buffers::kBuffers) + 2u;
		std::array<TargetBook, kBooks> m_books{};
		std::array<bool, kBooks> m_fromMemory{};
		std::array<TargetBook, kBooks> m_fromMemoryBook{};
		void Made(TargetBook& b, int uw, int uh) // a draw makes the target (FromMemory's book if one waits)
		{
			const size_t i = static_cast<size_t>(&b - m_books.data());
			if (i < m_books.size() && m_fromMemory[i])
			{
				b = m_fromMemoryBook[i];
				m_fromMemory[i] = false;
				return;
			}
			b.exists = true;
			b.uw = uw, b.uh = uh;
		}
		u64 m_gaps[G_COUNT] = {};
		u64 m_passes[3] = {};
		u64 m_precise[8] = {};
		bool m_accurate_stq = false; // GSVertexTrace's float-overflow flag: once on, on for good
		u32 m_limits = 0; // TakeLimits
	};
} // namespace kamite::gpu
