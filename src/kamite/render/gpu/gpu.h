// The new renderer (the SDL_GPU swap, step 3: the tech deck's claude/swap-plan.md "Step 3 grilled", "Step 3 part 2"): it draws
// the frame list (runtime/gs/gs_frame_list.h) itself on SDL_GPU, beside the GS, on a thread of its own, and hashes every shown
// picture as the GS's own digest does (pcsx2gs's pic.bin), so the two can be held against each other frame by frame. Dev
// replays only (KAMITE_GPU_CHECK=1); play is unchanged until the swap goes live (step 5).
#pragma once

#include <cstdio>
#include <string>

namespace kamite::gpu
{
	// A dev replay starts (src/kamite/render/native_render.cpp begin): when KAMITE_GPU_CHECK is set, the renderer opens its device
	// and takes the frame list's bytes from now on. reportBase: <case>.<rate> (its <base>.gpupic.bin and PNGs).
	bool Begin(const std::string& reportBase);
	// Play under KAMITE_NEW_RENDERER=1 (the swap's step 4 D; native_render.cpp begin): the frame list taken from the start, the
	// read backs answered by ours, the pictures presented in the host layer's SDL window (ps2_host.h presenter).
	bool BeginPlay();
	// Play (main.cpp, before the game window is made; the swap's step 5, option C): the window asks whether Direct3D 12 / Vulkan
	// would open, and is made for OpenGL ES when neither would (or GraphicsAPI is gles)
	void InstallWindowPrep();
	// The replay ends (native_render.cpp report): everything drawn, the digest written, render.txt's "gpu" lines.
	void End(std::FILE* report);
	// CI / dev (GHR --gpu-pipelines <driver>; the swap's step 3 part 3): opens SDL_GPU on that driver (vulkan, direct3d12), builds
	// every pipeline of the closed key set from gpu_shaders.h as a replay's start does, and says so on stderr. 0: all built.
	int PipelineCheck(const char* driver);
} // namespace kamite::gpu
