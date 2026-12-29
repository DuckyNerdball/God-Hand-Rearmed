// The renderer (the tech deck's claude/swap-plan.md): it draws the frame list (runtime/gs/gs_frame_list.h) on SDL_GPU, on a
// thread of its own. A dev replay's every shown picture is hashed (<case>.<rate>.gpupic.bin), so two builds can be held against
// each other frame by frame.
#pragma once

#include <cstdint>
#include <cstdio>
#include <string>

struct SDL_GPUDevice;
struct SDL_GPUShader;

namespace kamite::gpu
{
	// A dev replay starts (src/kamite/render/native_render.cpp report): the renderer opens its device and takes the frame list's
	// bytes from now on. reportBase: <case>.<rate> (its <base>.gpupic.bin and PNGs).
	bool Begin(const std::string& reportBase);
	// Play (native_render.cpp begin): the frame list taken from the start, the
	// pictures presented in the host layer's SDL window (ps2_host.h presenter).
	bool BeginPlay();
	// Play (main.cpp, before the game window is made; the swap's step 5, option C): the window asks whether Direct3D 12 / Vulkan
	// would open, and is made for OpenGL ES when neither would (or GraphicsAPI is gles)
	void InstallWindowPrep();
	// Play, once the window is up and before anything else is ready: the graphics device opened for it and the window filled with one
	// colour (no pipeline needed). The renderer takes that device over at its first present.
	void ShowPlain(float red, float green, float blue);
	// The sun's flare (native/sun_flare.cpp, the game's thread): the depth of the newest question answered, never waited for. Returns
	// that question, 0: none yet
	uint32_t SunDepth(uint16_t (&depth)[16]);
	// The graphics API play draws with, by its name in the menus; "none yet" before the first picture
	const char* ApiName();
	// The replay ends (native_render.cpp report): everything drawn, the digest written, render.txt's "gpu" lines.
	void End(std::FILE* report);
	// CI / dev (GHR --gpu-pipelines <driver>; the swap's step 3 part 3): opens SDL_GPU on that driver (vulkan, direct3d12), builds
	// every pipeline of the closed key set from gpu_shaders.h as a replay's start does, and says so on stderr. 0: all built.
	int PipelineCheck(const char* driver);
	// A shader of shaders.txt for the overlays' own drawing (ui/menu_fire.cpp), in the device's format. Null: SDL_GetError says why
	SDL_GPUShader* OverlayShader(SDL_GPUDevice* dev, const char* name, bool vertex, uint32_t samplers, uint32_t uniforms);
} // namespace kamite::gpu
