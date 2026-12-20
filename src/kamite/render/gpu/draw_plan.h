// A draw of the frame list made into GPU work: the game's kicks as triangles, and what its registers say of the alpha test, the
// blend, the depth and the texture. API-neutral: the renderer (renderer.cpp) turns a Plan into passes on the device.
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
	// A vertex as the draw shader reads it: ST, RGBA, Q, XY (12.4, XYOFFSET not removed), Z and its part below 1, FOG
	struct Vtx
	{
		float s, t;
		u32 rgba;
		float q;
		u32 xy; // x | y << 16
		u32 z;
		u32 zfrac; // the depth's part below 1 (1/65536), where a native program's record has it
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

	// The blends, by what makes them: the GPU's own where it gives the PS2's sum, else the shader (B_SUM)
	enum Blend : u8
	{
		B_NONE,
		B_MIX,  // (Cs - Cd) As + Cd
		B_ADD,  // Cs As + Cd
		B_MUL,  // Cd As + Cd
		B_DARK, // Cd - Cd As
		B_SUB,  // Cd - Cs As
		B_PLUS, // Cs + Cd
		B_SUM,  // any: ((A - B) x C >> 7) + D on whole numbers, Cd from a copy of the picture (Plan::sum)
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
		u32 af = 0;    // software anisotropy (0 / 1 none)
		u8 tfx = 0;    // 0 MODULATE, 3 HIGHLIGHT2, 4 no texture; + 8: TCC 0 (the vertex alpha)
		// fixed function
		u32 ztst = ZTST_ALWAYS;
		bool keep_alpha = false;
		bool no_rt = false;
		bool no_ds = false; // no depth test or write: no depth buffer bound
		Pass pass[2];
		u32 npass = 0;
		u32 sum = 0; // B_SUM: A | B << 2 | D << 4 (0 the draw's colour, 1 the picture's, 2 none) | 0x40 | FIX << 8 with a fixed C
		// the texture (tme) and its sampler (1 repeat s, 2 repeat t, 4 linear, GS_MIN_FILTER's mipmap filter << 3, 0x40 no mipmaps)
		bool textured = false;
		u64 tex0 = 0, texa = 0, clamp = 0;
		u8 sampler = 0;
		bool gen_mips = false;
		// the targets, their sizes in render-target pixels, the scissor; the rectangle a B_SUM draw reads
		TargetRef rt, ds;
		int rt_w = 0, rt_h = 0;
		int scissor[4] = {};
		int read[4] = {}; // empty: none
		bool culled = false; // no triangle on the screen, or ZTST NEVER (the census tripwire skips it)
	};

	// Why a draw went no further (render.txt "gpu" lines): nothing to draw, or registers the game's code never writes
	// (census_table.h), counted.
	enum Gap : u8
	{
		G_NONE,
		G_NOTHING,    // no triangle on the screen, or nothing written
		G_PRIM,       // points, line strips, sprites, FST
		G_STATE,      // AA1, PABE, dither, FBA, COLCLAMP off, DATE
		G_FRAME,      // a frame mask other than none / the alpha kept, a frame not CT32
		G_DEPTH,      // a depth buffer not 16-bit
		G_TFX,        // DECAL / HIGHLIGHT
		G_TEXTURE,    // a format or palette this renderer can't name, a region, mipmaps
		G_BLEND,      // blending by the picture's alpha
		G_ALPHA_TEST, // LESS / LEQUAL / EQUAL / NOTEQUAL, AFAIL RGB_ONLY, ZB_ONLY but with NEVER
		G_COUNT
	};
	inline constexpr const char* kGapNames[G_COUNT] = {"drawn", "nothing", "prim", "state", "frame", "depth", "tfx", "texture", "blend",
		"alpha test"};

	// The vertex shader's scale and offset for a buffer uw x uh (unscaled) at scale, XYOFFSET's OFX / OFY (12.4): the PS2's pixel
	// centres on the GPU's
	void VsTransform(float scale, int uw, int uh, s32 ofx, s32 ofy, float vs[2], float vo[2]);

	// A target of God Hand's buffer table (buffers.h kBuffers: its size the code's own) as the renderer holds it: made yet, and the
	// rectangle drawn or loaded into it (unscaled). The PS2's 8-bit alpha is stored as it is (the census: ALPHA.C is As or FIX only, so
	// nothing blends by a target's alpha; its readers take the byte: the glow's pick, FBMSK, a write back).
	class Planner
	{
	public:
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
		// An HD replacement with its own mip chain: the min filter it is sampled with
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

		void NewFrame(); // the game's frame starts (its clear): Precise Depth's order ties are counted through the frame
		// The size of the buffer at tbp0 (buffers.h: the code's own; a page outside it: FBW x 64 by 448, counted LIM_PAGE)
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
		u32 m_order_tris = 0; // the frame's order-tie triangles so far (Precise Depth)
		u64 m_gaps[G_COUNT] = {};
		u64 m_passes[3] = {};
		u64 m_precise[5] = {};
		u32 m_limits = 0; // TakeLimits
		std::vector<s32> m_slot; // Make's: a kick's vertex in the plan
	};
} // namespace kamite::gpu
