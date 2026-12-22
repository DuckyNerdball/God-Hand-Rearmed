// A draw of the frame list made into a plan (draw_plan.h): its triangles from the game's kicks, then each thing the game's own
// registers say, in the order the PS2 works them: the texture's and the vertices' alpha, the alpha test, the blend, the depth.
// What the game's code can write is census_table.h's; every value in it draws here.
#include "kamite/render/gpu/draw_plan.h"

#include <algorithm>
#include <bit>
#include <cfloat>
#include <cmath>
#include <cstdio>
#include <cstring>

namespace kamite::gpu
{
	namespace
	{
		using ListVertex = ps2x::gs::frame::Vertex;

		constexpr u32 kLine = 1, kTriangle = 3, kStrip = 4, kFan = 5; // PRIM's types

		Vtx ToVtx(const ListVertex& r)
		{
			Vtx v;
			v.s = std::bit_cast<float>(r.s);
			v.t = std::bit_cast<float>(r.t);
			v.rgba = r.rgba;
			v.q = std::bit_cast<float>(r.q == 0 ? 0x00800000u : r.q); // never divided by 0
			v.xy = static_cast<u32>(r.x) | static_cast<u32>(r.y) << 16;
			v.z = r.z & 0x00FFFFFFu;
			u16 zfrac;
			std::memcpy(&zfrac, &r.pad[1], 2);
			v.zfrac = zfrac;
			v.fog = r.fog;
			return v;
		}

		// The draw's triangles. Those that can't draw are dropped (no area, or outside the scissor), the rest keep the game's order.
		struct Triangles
		{
			std::vector<Vtx>& verts;
			std::vector<u16>& idx;
			const s32 (&clip)[4]; // the scissor in XY's own units, half a pixel wider
			const bool centres;   // at the PS2's resolution: a triangle over no pixel's centre can't draw either
			const bool flat;      // PRIM.IIP 0: a triangle has its last vertex's colour
			std::vector<s32>& slot; // a kick's vertex in verts, or -1

			void Add(const ListVertex* k, u32 a, u32 b, u32 c)
			{
				const u32 at[3] = {a, b, c};
				const auto [x0, x1] = std::minmax({k[a].x, k[b].x, k[c].x});
				const auto [y0, y1] = std::minmax({k[a].y, k[b].y, k[c].y});
				if (x0 == x1 || y0 == y1)
					return;
				s32 box[4] = {x0, y0, x1, y1};
				if (centres) // the first and the last pixel centre in it
					box[0] = (x0 + 15) & ~15, box[1] = (y0 + 15) & ~15, box[2] = ((x1 - 1) & ~15) + 1, box[3] = ((y1 - 1) & ~15) + 1;
				if (box[0] >= box[2] || box[1] >= box[3] || box[2] <= clip[0] || box[0] >= clip[2] || box[3] <= clip[1] || box[1] >= clip[3])
					return;
				for (int i = 0; i < 3; i++)
					if (k[at[i]].x == k[at[(i + 1) % 3]].x && k[at[i]].y == k[at[(i + 1) % 3]].y)
						return;
				const bool own = flat && (k[a].rgba != k[c].rgba || k[b].rgba != k[c].rgba);
				for (const u32 i : at)
				{
					if (own || slot[i] < 0)
					{
						slot[i] = own ? -1 : static_cast<s32>(verts.size());
						idx.push_back(static_cast<u16>(verts.size()));
						verts.push_back(ToVtx(k[i]));
						if (own)
							verts.back().rgba = k[c].rgba;
					}
					else
						idx.push_back(static_cast<u16>(slot[i]));
				}
			}
			// A line (Gp_draw_line): a PS2 pixel wide
			void AddLine(const ListVertex* k, u32 a, u32 b)
			{
				const bool across = std::abs(k[a].x - k[b].x) >= std::abs(k[a].y - k[b].y);
				ListVertex q[4] = {k[a], k[a], k[b], k[b]};
				for (int i = 0; i < 4; i++)
					(across ? q[i].y : q[i].x) += (i & 1) ? 8 : -8;
				for (int i = 0; flat && i < 4; i++)
					q[i].rgba = k[b].rgba;
				const s32 kept[4] = {slot[0], slot[1], slot[2], slot[3]};
				std::fill_n(slot.begin(), 4, -1);
				Add(q, 0, 1, 2), Add(q, 1, 2, 3);
				std::copy_n(kept, 4, slot.begin());
			}
			// False: points, line strips and sprites, which no packet of the game's reaches a draw with (the 2D's sprites are read as strips)
			bool Build(const ListVertex* k, u32 n)
			{
				verts.clear(), idx.clear();
				slot.assign(std::max(n, 4u), -1);
				u32 first = 0, type = 0;
				for (u32 i = 0; i < n; i++)
				{
					const u8 flags = k[i].pad[0];
					if (i == 0 || (flags & ps2x::gs::frame::kKickRestart))
						first = i, type = (flags >> ps2x::gs::frame::kKickTypeShift) & 7u;
					if (type != kStrip && type != kFan && type != kTriangle && type != kLine)
						return false;
					const u32 at = i - first;
					if (flags & ps2x::gs::frame::kKickAdc)
						continue;
					if (type == kLine && at % 2u == 1u)
						AddLine(k, i - 1, i);
					else if (at >= 2 && (type == kStrip || type == kFan || (type == kTriangle && at % 3u == 2u)))
						Add(k, type == kFan ? first : i - 2, i - 1, i);
				}
				return true;
			}
		};

		// What the triangles' vertices span
		struct Span
		{
			int x0 = 0xFFFF, y0 = 0xFFFF, x1 = 0, y1 = 0; // XY, XYOFFSET in
			u32 z0 = 0xFFFFFFFFu, z1 = 0;
			int a0 = 255, a1 = 0; // alpha
			float q0 = FLT_MAX, q1 = -FLT_MAX;
			bool one_colour = true, s_inside = true, t_inside = true; // s / q and t / q within the texture

			explicit Span(const std::vector<Vtx>& verts)
			{
				for (const Vtx& v : verts)
				{
					x0 = std::min<int>(x0, v.X()), x1 = std::max<int>(x1, v.X());
					y0 = std::min<int>(y0, v.Y()), y1 = std::max<int>(y1, v.Y());
					z0 = std::min(z0, v.z), z1 = std::max(z1, v.z);
					const int a = static_cast<int>(v.rgba >> 24);
					a0 = std::min(a0, a), a1 = std::max(a1, a);
					q0 = std::min(q0, v.q), q1 = std::max(q1, v.q);
					one_colour = one_colour && v.rgba == verts[0].rgba;
					s_inside = s_inside && v.s / v.q >= 0.0f && v.s / v.q <= 1.0f;
					t_inside = t_inside && v.t / v.q >= 0.0f && v.t / v.q <= 1.0f;
				}
			}
		};

		// A draw of one depth has its texture coordinates cut to what the PS2's divider keeps: a 2D picture's texels then start where
		// the game put them
		void CutTexels(std::vector<Vtx>& verts)
		{
			const auto cut = [](float f, int most) {
				const u32 v = std::bit_cast<u32>(f);
				const int e = static_cast<int>((v >> 23) & 0xFFu);
				return std::bit_cast<float>(v & ~((1u << std::min(9 + std::max(e, most) - e, 23)) - 1u));
			};
			for (Vtx& v : verts)
			{
				const int q = static_cast<int>((std::bit_cast<u32>(v.q) >> 23) & 0xFFu);
				v.s = cut(v.s, q);
				v.t = cut(v.t, q);
				v.q = std::bit_cast<float>(std::bit_cast<u32>(v.q) & ~0xFFu);
			}
		}

		// No pixel is drawn twice: one triangle, or two on either side of an edge they share
		bool Apart(const std::vector<Vtx>& verts, const std::vector<u16>& idx)
		{
			if (idx.size() != 6)
				return idx.size() < 6;
			const auto side = [](const Vtx& a, const Vtx& b, const Vtx& p) {
				return static_cast<int64_t>(p.X() - a.X()) * (b.Y() - a.Y()) - static_cast<int64_t>(p.Y() - a.Y()) * (b.X() - a.X());
			};
			const auto v = [&](size_t i) -> const Vtx& { return verts[idx[i]]; };
			for (size_t i = 0; i < 3; i++)
				for (size_t j = 0; j < 3; j++)
				{
					const Vtx &a = v(i), &b = v((i + 1) % 3), &c = v(3 + j), &d = v(3 + (j + 1) % 3);
					if ((a.xy == c.xy && b.xy == d.xy) || (a.xy == d.xy && b.xy == c.xy))
						return (side(a, b, v((i + 2) % 3)) < 0) != (side(a, b, v(3 + (j + 2) % 3)) < 0);
				}
			return false;
		}

		// ---- Precise Depth (the port's own) ----
		// The PS2 keeps whole-number depths, so far away two surfaces a step apart tie and fight. The game's own programs work the
		// depth out in floats and cut it last: a draw made of their records alone (programs 1 - 4) is drawn with what the cut took
		// off (Vtx::zfrac), the depth buffer holding fractions of a step. Where the PS2 means a tie, the tie is kept:
		// - a draw that tests GEQUAL and writes no depth (a decal, a shadow, a glow on a surface) is drawn a step nearer, so it
		//   passes wherever its cut depth ties its surface's;
		// - layers of one draw that write depth pass over each other in their order on the PS2 (hair: the alpha test's two passes):
		//   each triangle a hair nearer than the one before; a draw of more than 128 triangles (or of one) all a step nearer.
		// With the exact depth a layer (each of the above) is drawn 1/8 of a step above it, its order (2/256 a triangle through the frame,
		// at most 1/8 more) on top (Layer): over its own surface's noise and a floor shadow up to 17/256 under its floor, at most 1/4 of a
		// step past what is in front. Lifts of up to 7/8 of a step (a whole one for a decal) put far layers through the surface in front:
		// far off a whole step is wide (a far cliff spans some 50 steps; K, Dec 21: the town's cliff tops and the seams under its buildings).
		enum PreciseDepth : u8 { PD_NONE, PD_STEP_UP, PD_WHOLE_TIE, PD_EXACT, PD_EXACT_ORDER, PD_EXACT_STEP };
		constexpr u8 kFloatDepth = (1u << 1) | (1u << 2) | (1u << 3) | (1u << 4); // kNativeDrawScenery .. kNativeDrawClipScenery
		PreciseDepth PreciseKind(const std::vector<Vtx>& verts, const std::vector<u16>& idx, u8 programs, bool tie, bool two_passes)
		{
			const size_t triangles = idx.size() / 3;
			const bool whole_step = two_passes && !tie && (triangles <= 1 || triangles > 128);
			bool exact = programs != 0 && (programs & ~kFloatDepth) == 0;
			for (size_t i = 0; exact && i < idx.size(); i++)
				exact = verts[idx[i]].z <= 0xFFFFu; // past 16 bits the depth saturates
			if (!exact)
				return whole_step ? PD_STEP_UP : tie ? PD_WHOLE_TIE : PD_NONE;
			return whole_step ? PD_EXACT_STEP : two_passes && !tie ? PD_EXACT_ORDER : PD_EXACT;
		}
		// A layer's depth in 1/65536 of a step: its exact depth + 1/8 of a step + its order
		u64 Layer(const Vtx& v, u32 order)
		{
			return (static_cast<u64>(v.z) << 16) + v.zfrac + 0x2000u + order;
		}
		// The vertices' depths in the kind's own unit: whole steps, 1/256 (PD_WHOLE_TIE) or 1/65536 (PD_EXACT*)
		void ApplyPrecise(PreciseDepth kind, bool tie, u32 max_depth, u32& order_tris, std::vector<Vtx>& verts, std::vector<u16>& idx)
		{
			switch (kind)
			{
				case PD_NONE:
					return;
				case PD_STEP_UP:
					for (Vtx& v : verts)
						v.z = std::min<u32>(v.z + 1u, std::min<u32>(max_depth, 0xFFFFu));
					return;
				case PD_WHOLE_TIE:
					for (Vtx& v : verts)
						v.z = static_cast<u32>(std::min<u64>(static_cast<u64>(v.z) * 256u + 256u, 0xFFFFFFFFull));
					return;
				case PD_EXACT:
				case PD_EXACT_STEP:
				{
					const bool step = tie || kind == PD_EXACT_STEP;
					for (Vtx& v : verts)
						v.z = static_cast<u32>(std::min<u64>(step ? Layer(v, 0u) : (static_cast<u64>(v.z) << 16) + v.zfrac, 0xFFFFFFFFull));
					return;
				}
				case PD_EXACT_ORDER:
				{
					const std::vector<Vtx> shared(verts);
					const std::vector<u16> order(idx);
					verts.resize(order.size());
					idx.resize(order.size());
					for (size_t i = 0; i < order.size(); i++)
					{
						Vtx v = shared[order[i]];
						const u32 order_lift = std::min<u32>(2u * (order_tris + static_cast<u32>(i / 3u)), 32u) << 8; // of 256 a step
						v.z = static_cast<u32>(std::min<u64>(Layer(v, order_lift), 0xFFFFFFFFull));
						verts[i] = v;
						idx[i] = static_cast<u16>(i);
					}
					order_tris += static_cast<u32>(order.size() / 3u);
					return;
				}
			}
		}
	} // namespace

	namespace
	{
		// the kBuffers entry at tbp0 (a colour buffer, or the depth when depth), or -1
		int BufferAt(u32 tbp0, bool depth)
		{
			for (size_t i = 0; i < std::size(buffers::kBuffers); i++)
			{
				const buffers::Buffer& b = buffers::kBuffers[i];
				if (b.fbp * 32u == tbp0 && (b.psm == buffers::kZ16S) == depth)
					return static_cast<int>(i);
			}
			return -1;
		}
	} // namespace

	void Planner::BufferSize(u32 tbp0, bool depth, u32 fbw, int* uw, int* uh)
	{
		const int i = BufferAt(tbp0, depth);
		if (i >= 0)
			*uw = buffers::kBuffers[i].w, *uh = buffers::kBuffers[i].h;
		else
			*uw = static_cast<int>(std::max<u32>(fbw, 1u) * 64u), *uh = 448;
	}

	void Planner::NewFrame()
	{
		m_order_tris = 0;
	}

	Gap Planner::Make(const ps2x::gs::frame::State& st, const ps2x::gs::frame::Vertex* kicks, u32 nkicks, u8 programs,
		TexQuery texq, void* user, Plan& plan)
	{
		const auto gap = [this](Gap g) {
			++m_gaps[g];
			return g;
		};
		{
			// a new plan in the old one's memory
			std::vector<Vtx> verts = std::move(plan.verts);
			std::vector<u16> idx = std::move(plan.idx);
			plan = Plan{};
			plan.verts = std::move(verts), plan.idx = std::move(idx);
		}
		const Prim prim{st.prim};
		const Frame frame{st.frame};
		const Zbuf zbuf{st.zbuf};
		const Test test{st.test};
		const Alpha alpha{st.alpha};
		const Tex0 tex0{st.tex0};
		const Tex1 tex1{st.tex1};
		const Clamp clamp{st.clamp};
		const Scissor sc{st.scissor};
		const bool hud = programs == (1u << 6);

		// ---- the triangles ----
		const s32 xo = static_cast<s32>(st.xyoffset & 0xFFFFu), yo = static_cast<s32>((st.xyoffset >> 32) & 0xFFFFu);
		const s32 clip[4] = {xo + static_cast<s32>(sc.X0() << 4) - 8, yo + static_cast<s32>(sc.Y0() << 4) - 8, xo + static_cast<s32>(sc.X1() << 4) + 8,
			yo + static_cast<s32>(sc.Y1() << 4) + 8};
		std::vector<Vtx>& verts = plan.verts;
		std::vector<u16>& idx = plan.idx;
		if (prim.TME() && prim.FST())
			return gap(G_PRIM); // (the 2D's texel coordinates are read as ST)
		if (!Triangles{verts, idx, clip, m_set.scale == 1.0f, !prim.IIP(), m_slot}.Build(kicks, nkicks))
			return gap(G_PRIM);
		if (verts.size() > 0xFFFFu) // (its indices are 16 bits)
			return gap(G_PRIM);
		if (idx.empty() || (test.ZTE() && test.ZTST() == ZTST_NEVER))
		{
			plan.culled = true; // the census tripwire skips it (renderer MakeDraw)
			return gap(G_NOTHING);
		}
		const Span span(verts);
		const bool flat_z = span.z0 == span.z1;
		if (prim.TME() && flat_z)
			CutTexels(verts);

		// ---- what it may write ----
		if (prim.AA1() || (st.pabe & 1u) || (st.dthe & 1u) || !(st.colclamp & 1u) || (st.fba & 1u) || test.DATE())
			return gap(G_STATE);
		const u32 mask = frame.FBMSK();
		const bool keep_alpha = mask == 0xFF000000u;
		bool colour = mask != 0xFFFFFFFFu;
		bool zwe = test.ZTE() && !zbuf.ZMSK();

		// ---- the alpha the test and the blend see: the vertices' x the texture's ----
		TexInfo src{};
		int a0 = span.a0, a1 = span.a1;
		if (prim.TME())
		{
			src = texq(user, st.tex0, st.texa, st.clamp);
			if (!src.known || tex1.MXL() > 0 || clamp.WMS() > CLAMP_CLAMP || clamp.WMT() > CLAMP_CLAMP)
				return gap(G_TEXTURE);
			if (tex0.TFX() != TFX_MODULATE && tex0.TFX() != TFX_HIGHLIGHT2)
				return gap(G_TFX);
			if (tex0.TCC())
			{
				const bool modulate = tex0.TFX() == TFX_MODULATE;
				a0 = modulate ? std::min((a0 * src.alpha_min) >> 7, 255) : src.alpha_min;
				a1 = modulate ? std::min((a1 * src.alpha_max) >> 7, 255) : src.alpha_max;
			}
		}

		// ---- the alpha test: what its outcome leaves to do ----
		enum { A_NONE, A_KEEP, A_FRAME_ONLY } tested = A_NONE; // a pixel that fails: draws all the same, nothing, its colour alone
		if (test.ATE() && test.ATST() != ATST_ALWAYS)
		{
			const int least = static_cast<int>(test.AREF()) + (test.ATST() == ATST_GREATER ? 1 : 0); // the least alpha that passes
			const u32 fail = test.AFAIL();
			if ((test.ATST() != ATST_NEVER && test.ATST() != ATST_GEQUAL && test.ATST() != ATST_GREATER) || fail == AFAIL_RGB_ONLY)
				return gap(G_ALPHA_TEST);
			if (test.ATST() == ATST_NEVER || a1 < least) // every pixel fails
				colour = colour && fail == AFAIL_FB_ONLY, zwe = zwe && fail == AFAIL_ZB_ONLY;
			else if (a0 < least) // some do
			{
				if (fail == AFAIL_ZB_ONLY && colour)
					return gap(G_ALPHA_TEST); // (the game never tests this way but with NEVER)
				if (fail == AFAIL_KEEP || (fail == AFAIL_FB_ONLY && zwe && !colour))
					tested = A_KEEP, a0 = least;
				else if (fail == AFAIL_FB_ONLY && zwe)
					tested = A_FRAME_ONLY;
			}
		}

		// ---- the blend: ((A - B) x C >> 7) + D (A, B, D: 0 the draw's colour, 1 the picture's, 2 none; C: 0 its alpha, 2 FIX) ----
		Blend blend = B_NONE;
		if (colour && prim.ABE())
		{
			if (alpha.C() == 1 || alpha.A() > 2 || alpha.B() > 2 || alpha.D() > 2)
				return gap(G_BLEND);
			const bool fix = alpha.C() == 2;
			const int c0 = fix ? static_cast<int>(alpha.FIX()) : a0, c1 = fix ? c0 : a1;
			const bool whole = c0 == 128 && c1 == 128; // C is 1
			const u32 abd = alpha.A() << 8 | alpha.B() << 4 | alpha.D();
			if (keep_alpha && alpha.D() == 1 && (alpha.A() == alpha.B() || c1 == 0))
				colour = false; // the picture as it is
			else if (alpha.A() == alpha.B() ? alpha.D() == 0 : ((abd == 0x011 && whole) || (alpha.D() == 0 && c1 == 0)))
				blend = B_NONE;
			else if (whole && (abd == 0x120 || (abd == 0x021 && fix)))
				blend = B_PLUS;
			else if (!fix && abd == 0x021)
				blend = B_ADD;
			else if (!fix && abd == 0x201)
				blend = B_SUB;
			else if (!fix && c1 <= 128 && abd == 0x011)
				blend = B_MIX;
			else if (!fix && c1 <= 128 && abd == 0x121)
				blend = B_MUL;
			else if (!fix && c1 <= 128 && abd == 0x211)
				blend = B_DARK;
			else
				blend = B_SUM, plan.sum = alpha.A() | alpha.B() << 2 | alpha.D() << 4 | (fix ? 0x40u | alpha.FIX() << 8 : 0u);
		}
		// ---- the depth ----
		// a draw at the nearest depth passes every test
		const bool ztested = test.ZTE() && test.ZTST() > ZTST_ALWAYS && !(test.ZTST() == ZTST_GEQUAL && flat_z && span.z0 >= 0xFFFFu);
		if (!colour && !zwe)
			return gap(G_NOTHING);
		const bool uses_depth = zwe || ztested;

		// ---- the buffers (buffers.h) ----
		if (colour && (frame.PSM() != 0 || (mask != 0 && !keep_alpha)))
			return gap(G_FRAME);
		if (uses_depth && Psm(zbuf.PSM()).fmt != 2)
			return gap(G_DEPTH);
		if ((uses_depth && BufferAt(zbuf.Block(), true) < 0) || (colour && BufferAt(frame.Block(), false) < 0))
			m_limits |= LIM_PAGE;
		int uw = 0, uh = 0;
		BufferSize(colour ? frame.Block() : zbuf.Block(), !colour, frame.FBW(), &uw, &uh);
		if (std::min((span.x1 - xo) >> 4, static_cast<int>(sc.X1()) + 1) > uw || std::min((span.y1 - yo) >> 4, static_cast<int>(sc.Y1()) + 1) > uh)
			m_limits |= LIM_TARGET_CLIP;
		const float scale = m_set.scale;
		const int rtw = static_cast<int>(std::ceil(static_cast<float>(uw) * scale)), rth = static_cast<int>(std::ceil(static_cast<float>(uh) * scale));
		VsTransform(scale, uw, uh, xo, yo, plan.vertex_scale, plan.vertex_offset);
		plan.scissor[0] = std::max(static_cast<int>(scale * static_cast<float>(sc.X0())), 0);
		plan.scissor[1] = std::max(static_cast<int>(scale * static_cast<float>(sc.Y0())), 0);
		plan.scissor[2] = std::min(static_cast<int>(scale * static_cast<float>(sc.X1() + 1)), rtw);
		plan.scissor[3] = std::min(static_cast<int>(scale * static_cast<float>(sc.Y1() + 1)), rth);
		if (blend == B_SUM)
		{
			// the pixels it can touch, read from a copy of the picture
			const auto at = [&](int xy, int axis) {
				return ((static_cast<float>(xy) - 0.05f) * plan.vertex_scale[axis] - plan.vertex_offset[axis] + 1.0f) * 0.5f * static_cast<float>(axis ? rth : rtw);
			};
			plan.read[0] = std::max(static_cast<int>(std::floor(at(span.x0, 0))) - 1, plan.scissor[0]);
			plan.read[1] = std::max(static_cast<int>(std::floor(at(span.y0, 1))) - 1, plan.scissor[1]);
			plan.read[2] = std::min(static_cast<int>(std::ceil(at(span.x1, 0))) + 1, plan.scissor[2]);
			plan.read[3] = std::min(static_cast<int>(std::ceil(at(span.y1, 1))) + 1, plan.scissor[3]);
			if (plan.read[0] >= plan.read[2] || plan.read[1] >= plan.read[3])
				return gap(G_NOTHING);
		}

		// ---- the texture and how it is sampled (the port's options) ----
		plan.tfx = 4;
		plan.textured = prim.TME() && (colour || tested != A_NONE);
		if (plan.textured)
		{
			const bool unfiltered = m_set.crunchy != 0 && (m_set.crunchy >= 2 || !hud);
			bool linear = !unfiltered && (m_set.texture_filtering == 2 ? tex1.IsMagLinear() : m_set.texture_filtering != 0);
			int mips = 0; // GS_MIN_FILTER's mipmap filters (2 - 5)
			if (m_set.trilinear == 2)
				linear = !unfiltered, mips = 5;
			int own = 0;
			if (HdMips(src, m_set.trilinear, linear, &own))
				mips = own;
			if (unfiltered && mips >= 4)
				mips -= 2;
			plan.gen_mips = mips != 0;
			// a 2D picture that stays within its texture never samples its far edge
			const bool repeat_s = clamp.WMS() == CLAMP_REPEAT && !(hud && span.s_inside), repeat_t = clamp.WMT() == CLAMP_REPEAT && !(hud && span.t_inside);
			plan.sampler = static_cast<u8>((repeat_s ? 1 : 0) | (repeat_t ? 2 : 0) | (linear ? 4 : 0) | mips << 3 | (mips == 0 ? 0x40 : 0));
			plan.st_scale[0] = static_cast<float>(1 << tex0.TW()) / static_cast<float>(src.w);
			plan.st_scale[1] = static_cast<float>(1 << tex0.TH()) / static_cast<float>(src.h);
			plan.af = m_set.anisotropy > 1 ? static_cast<u32>(std::min(m_set.anisotropy, 31)) : 0u;
			plan.lod = true;
			plan.tfx = static_cast<u8>((tex0.TFX() == TFX_HIGHLIGHT2 ? 3 : 0) | (tex0.TCC() ? 0 : 8));
			plan.tex0 = st.tex0, plan.texa = st.texa, plan.clamp = st.clamp;
		}

		// ---- the depth's precision ----
		// A pixel that fails the alpha test still draws its colour, without its depth: in two passes. Where no pixel's own depth can
		// hide another of the draw's: the colour of all, then the depth of those that pass; else those that pass, then the rest.
		const bool independent = tested == A_FRAME_ONLY && ((test.ZTST() == ZTST_GEQUAL && flat_z) || test.ZTST() == ZTST_ALWAYS || Apart(verts, idx));
		const bool pass_then_fail = tested == A_FRAME_ONLY && !independent;
		plan.zfloor = !flat_z && (zwe || (ztested && test.ZTST() == ZTST_GREATER));
		if (zwe && span.z1 > 0xFFFFu) // the buffer holds 16 bits
		{
			if (flat_z)
				plan.max_depth = 0xFFFFu;
			else
				plan.zclamp = true;
		}
		if (m_set.precise_depth)
		{
			const bool tie = !zwe && test.ZTST() == ZTST_GEQUAL;
			const PreciseDepth kind = ztested ? PreciseKind(verts, idx, programs, tie, pass_then_fail) : PD_NONE;
			ApplyPrecise(kind, tie, plan.max_depth, m_order_tris, verts, idx);
			++m_precise[kind];
			if (kind == PD_WHOLE_TIE || kind == PD_EXACT || kind == PD_EXACT_ORDER || kind == PD_EXACT_STEP)
			{
				const u32 unit = kind == PD_WHOLE_TIE ? 256u : 65536u;
				plan.depth_scale = 1.0f / static_cast<float>(unit);
				if (plan.max_depth != 0xFFFFFFFFu)
					plan.max_depth = static_cast<u32>(std::min<u64>(static_cast<u64>(plan.max_depth) * unit + (unit - 1u), 0xFFFFFFFFull));
				plan.zfloor = false;
			}
		}

		// ---- the passes ----
		Pass base;
		base.color = colour;
		base.blend = blend;
		// the stored alpha As as it is: the fixed function's alpha ONE x the shader's As / 128 would store it x 255 / 128; CONSTANT
		// (128 / 255) stores the byte (with the alpha kept, nothing is stored)
		base.blend_const = (blend == B_MIX || blend == B_DARK) && !keep_alpha;
		base.zwe = zwe;
		plan.npass = tested == A_FRAME_ONLY ? 2 : 1;
		plan.pass[0] = plan.pass[1] = base;
		if (tested == A_KEEP || pass_then_fail)
			plan.pass[0].atst = 1;
		if (pass_then_fail)
			plan.pass[1].atst = 2, plan.pass[1].zwe = false;
		if (independent)
		{
			plan.pass[0].zwe = false;
			plan.pass[1] = Pass{};
			plan.pass[1].atst = 1, plan.pass[1].zwe = true, plan.pass[1].color = false;
		}
		++m_passes[tested == A_NONE ? 0 : plan.npass];

		const u32 fogcol = static_cast<u32>(st.fogcol);
		plan.fog_aref[0] = static_cast<float>(fogcol & 0xFFu);
		plan.fog_aref[1] = static_cast<float>((fogcol >> 8) & 0xFFu);
		plan.fog_aref[2] = static_cast<float>((fogcol >> 16) & 0xFFu);
		constexpr float small_val = 0x100p-23f;
		plan.fog_aref[3] = static_cast<float>(test.AREF()) - small_val + (test.ATST() == ATST_GREATER ? 1.0f : 0.0f);
		plan.max_depth_ps = static_cast<float>(0xFFFFu) * 0x1p-32f;
		plan.iip = prim.IIP() && !span.one_colour;
		plan.persp = m_set.perspective_shading && plan.iip && span.q0 > 0.0f && std::isfinite(span.q1);
		plan.fog = prim.FGE();
		plan.ztst = uses_depth ? test.ZTST() : static_cast<u32>(ZTST_ALWAYS);
		plan.no_ds = !uses_depth;
		plan.keep_alpha = keep_alpha;
		plan.no_rt = !colour;
		plan.rt = TargetRef{frame.Block(), frame.FBW(), frame.PSM()};
		plan.ds = TargetRef{zbuf.Block(), frame.FBW(), zbuf.PSM()};
		plan.rt_w = rtw, plan.rt_h = rth;
		return gap(G_NONE);
	}

	void VsTransform(float scale, int uw, int uh, s32 ofx, s32 ofy, float vs[2], float vo[2])
	{
		const float w = std::ceil(static_cast<float>(uw) * scale), h = std::ceil(static_cast<float>(uh) * scale);
		vs[0] = 2.0f * scale / (w * 16.0f);
		vs[1] = 2.0f * scale / (h * 16.0f);
		vo[0] = static_cast<float>(ofx) * vs[0] - 1.0f / w + 1;
		vo[1] = static_cast<float>(ofy) * vs[1] - 1.0f / h + 1;
	}

	std::string Planner::Report() const
	{
		std::string out = "gpu draws (step 3):";
		char line[160];
		for (u32 g = 0; g < G_COUNT; g++)
			if (m_gaps[g])
			{
				std::snprintf(line, sizeof(line), " %s %llu,", kGapNames[g], static_cast<unsigned long long>(m_gaps[g]));
				out += line;
			}
		std::snprintf(line, sizeof(line), " passes: no alpha test %llu, one %llu, two %llu", static_cast<unsigned long long>(m_passes[0]),
			static_cast<unsigned long long>(m_passes[1]), static_cast<unsigned long long>(m_passes[2]));
		out += line;
		std::snprintf(line, sizeof(line), "; precise depth none %llu, step %llu, tie %llu, exact %llu, in order %llu, exact a step up %llu\n",
			static_cast<unsigned long long>(m_precise[0]), static_cast<unsigned long long>(m_precise[1]),
			static_cast<unsigned long long>(m_precise[2]), static_cast<unsigned long long>(m_precise[3]),
			static_cast<unsigned long long>(m_precise[4]), static_cast<unsigned long long>(m_precise[5]));
		out += line;
		return out;
	}
} // namespace kamite::gpu
