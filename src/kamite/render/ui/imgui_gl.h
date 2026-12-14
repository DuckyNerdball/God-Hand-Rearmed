// Dear ImGui's OpenGL ES 3 backend (imgui_impl_opengl3.h) with its GL functions from the current context: imgui_gl.cpp.
#pragma once

namespace kamite::imgui_gl
{
	// With the OpenGL ES context current: every GL function the backend calls looked up. False: one is missing (no overlays).
	bool Load();
} // namespace kamite::imgui_gl
