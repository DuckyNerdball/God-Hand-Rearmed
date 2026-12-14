#!/usr/bin/env bash
# The new renderer's present rect (src/kamite/render/gpu/present_rect.h) against PCSX2's CalculateDrawDstRect, the function
# itself cut verbatim out of thirdparty/pcsx2 (GSRenderer.cpp) and compiled with stand-ins for its config: every aspect mode
# (Bridge.cpp ApplyAspectMode: 0 the game's / custom, 1 16:9, 2 stretch, 3 4:3) x custom aspects x window sizes, rects equal
# to the float. Usage (repo root): bash tools/host/present_rect_test.sh
set -euo pipefail
root=$(pwd); tmp=$(mktemp -d)
python3 - "$root/thirdparty/pcsx2/pcsx2/GS/Renderers/Common/GSRenderer.cpp" > "$tmp/pcsx2_rect.inc" <<'PY'
import sys
s = open(sys.argv[1]).read()
a = s.index('static GSVector4 CalculateDrawDstRect(')
b = s.index('\nstatic GSVector4i CalculateDrawSrcRect', a)
print(s[a:b])
PY
cat > "$tmp/t.cpp" <<'CPP'
#include <cmath>
#include <cstdio>
#include <cstdint>
#include <initializer_list>
#include "kamite/render/gpu/present_rect.h"
using s32 = int32_t;
struct GSVector2i { int x, y; };
struct GSVector4i { int l, t, r, b; int width() const { return r - l; } int height() const { return b - t; } };
struct GSVector4 { float x, y, z, w; GSVector4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
enum class GSDisplayAlignment { Center, LeftOrTop, RightOrBottom };
enum class AspectRatioType { Stretch, RAuto4_3_3_2, R4_3, R16_9, R10_7 };
enum class GSPostBilinearMode { Off, BilinearSmooth, BilinearSharp };
struct { AspectRatioType CurrentAspectRatio; float CurrentCustomAspectRatio; } EmuConfig;
struct { float StretchY = 100.0f; bool IntegerScaling = false; GSPostBilinearMode LinearPresent = GSPostBilinearMode::BilinearSmooth; } GSConfig;
struct Displays { GSVector2i GetResolution() const { return {640, 448}; } };
struct Renderer { Displays PCRTCDisplays; float GetUpscaleMultiplier() const { return 1.0f; } } r_, *g_gs_renderer = &r_;
struct Device { int GetWindowWidth() const { return 0; } int GetWindowHeight() const { return 0; } } d_, *g_gs_device = &d_;
#include "pcsx2_rect.inc"
int main()
{
	const int sizes[][2] = {{640, 480}, {1280, 720}, {1920, 1080}, {2560, 1080}, {3440, 1440}, {1280, 800}, {1024, 1024}, {800, 1280}, {1366, 768}, {1, 1}};
	const float customs[] = {0.0f, 16.0f / 9.0f, 1.6f, 21.0f / 9.0f, 32.0f / 9.0f, 1.25f};
	int bad = 0, n = 0;
	for (int mode = 0; mode < 4; mode++)
		for (float custom : customs)
			for (auto& sz : sizes)
				for (int pw : {640, 1280, 1920})
				{
					// Bridge.cpp ApplyAspectMode (and Open's custom aspect: RAuto4_3_3_2)
					EmuConfig.CurrentAspectRatio = mode == 2 ? AspectRatioType::Stretch : mode == 1 ? AspectRatioType::R16_9 : AspectRatioType::R4_3;
					if (mode == 0 && custom > 0.0f)
						EmuConfig.CurrentAspectRatio = AspectRatioType::RAuto4_3_3_2;
					EmuConfig.CurrentCustomAspectRatio = custom;
					const int ph = pw * 448 / 640;
					for (bool progressive : {false, true})
					{
						const GSVector4 g = CalculateDrawDstRect(sz[0], sz[1], GSVector4i{0, 0, pw, ph}, GSVector2i{pw, ph}, GSDisplayAlignment::Center, false, progressive);
						float o[4];
						kamite::gpu::PresentRect(static_cast<float>(sz[0]), static_cast<float>(sz[1]), mode, custom, o);
						n++;
						if (o[0] != g.x || o[1] != g.y || o[2] != g.z || o[3] != g.w)
						{
							if (bad++ < 10)
								std::printf("differs: mode %d custom %.4f window %dx%d progressive %d: PCSX2 %g %g %g %g, ours %g %g %g %g\n", mode, custom, sz[0], sz[1], progressive,
									g.x, g.y, g.z, g.w, o[0], o[1], o[2], o[3]);
						}
					}
				}
	std::printf("present rect: %d of %d equal to PCSX2's\n", n - bad, n);
	return bad != 0;
}
CPP
g++ -std=c++20 -O1 -I"$root/src" -I"$tmp" "$tmp/t.cpp" -o "$tmp/t" && "$tmp/t"
