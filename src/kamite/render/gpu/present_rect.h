// The new renderer's present rect (the swap's step 4 D): tools/host/present_rect_test.sh holds it against PCSX2's own function.
#pragma once

#include <cmath>

namespace kamite::gpu
{
	// PCSX2's CalculateDrawDstRect (GSRenderer.cpp) for the port's settings: the whole picture (Crop 0), StretchY 100, no
	// integer scaling, centred; the aspect as pcsx2gs_set_aspect's mode and options "aspect" set it (Bridge.cpp
	// ApplyAspectMode). x0, y0, x1, y1 in window pixels.
	inline void PresentRect(float ww, float wh, int mode, float custom, float out[4])
	{
		const float clientAr = ww / wh;
		float targetAr = clientAr; // 2: Stretch
		if (mode == 1)
			targetAr = 16.0f / 9.0f;
		else if (mode == 3 || (mode == 0 && !(custom > 0.0f)))
			targetAr = 4.0f / 3.0f;
		else if (mode == 0)
			targetAr = custom; // RAuto4_3_3_2 with a custom aspect
		const float crop_adjust = 1.0f;
		const double arr = (targetAr * crop_adjust) / clientAr;
		float tw = ww, th = wh;
		if (arr < 1)
			tw = std::floor(ww * static_cast<float>(arr) + 0.5f);
		else if (arr > 1)
			th = std::floor(wh / static_cast<float>(arr) + 0.5f);
		th *= 100.0f / 100.0f;
		const float tx = tw >= ww ? -((tw - ww) * 0.5f) : (ww - tw) * 0.5f;
		const float ty = th >= wh ? -((th - wh) * 0.5f) : (wh - th) * 0.5f;
		out[0] = tx, out[1] = ty, out[2] = tx + tw, out[3] = ty + th;
	}
} // namespace kamite::gpu
