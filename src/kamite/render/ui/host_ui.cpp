// The new renderer's ImGui on SDL_GPU (host_ui.h; the swap's step 4 D2). Without Dear ImGui or pcsx2gs_api.h's types in the
// build (KAMITE_HAS_HOST_UI unset: src/CMakeLists.txt) the picture is shown without overlays.
#include "kamite/render/ui/host_ui.h"

#if defined(KAMITE_HAS_HOST_UI)

#include "kamite/render/textures/replacements.h"
#include "kamite/render/ui/overlay_ui.h"
#include "ps2_host.h"
#include "runtime/gs/gs_pcsx2_backend.h"

#include "imgui.h"
#include "imgui_impl_sdl3.h"
#include "imgui_impl_sdlgpu3.h"
#if KAMITE_GLES
#include "imgui_impl_opengl3.h"
#include "kamite/render/gpu/gpu_gles.h"
#include "kamite/render/ui/imgui_gl.h"
#endif

#include <SDL3/SDL.h>

#include <algorithm>
#include <atomic>
#include <cfloat>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <string>
#include <vector>

namespace kamite::host_ui
{
	namespace
	{
		ImGuiContext* g_ctx = nullptr;
		bool g_open = false;
		bool g_gl = false; // the swap's step 5: the device is OpenGL ES's, the overlays drawn by ImGui's OpenGL ES 3 backend
		bool g_failed = false;
		std::atomic<bool> g_raw{false}; // the host UI (F12) open: the window's events go to ImGui (main thread writes, events read)
		std::chrono::steady_clock::time_point g_last;
		std::atomic<float> g_sceneX{2048.0f - 320.0f}, g_sceneY{2048.0f - 224.0f}; // pcsx2gs's start values (HostStubs.cpp)
		float g_rect[4] = {};
		bool g_rectSet = false;
		uint64_t g_frames = 0;

		// The screen's PNGs: the replacement loader's decode (PCSX2's PNG loader's output, as pcsx2gs reads them)
		bool LoadPng(const char* path, std::vector<uint8_t>& rgba, int& width, int& height)
		{
			std::ifstream file(std::filesystem::path(reinterpret_cast<const char8_t*>(path)), std::ios::binary); // UTF-8 paths
			if (!file)
				return false;
			const std::vector<uint8_t> bytes((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
			kamite::tex::replace::Image image;
			if (!kamite::tex::replace::LoadBytes(path, bytes, false, kamite::tex::replace::Caps{}, image) ||
				image.format != kamite::tex::replace::Format::RGBA8 || image.width == 0 || image.height == 0 || image.pitch < image.width * 4u ||
				image.data.size() < static_cast<size_t>(image.pitch) * image.height)
				return false;
			width = static_cast<int>(image.width), height = static_cast<int>(image.height);
			rgba.resize(static_cast<size_t>(width) * static_cast<size_t>(height) * 4u);
			for (int y = 0; y < height; ++y)
				std::memcpy(&rgba[static_cast<size_t>(y) * static_cast<size_t>(width) * 4u], image.data.data() + static_cast<size_t>(y) * image.pitch,
					static_cast<size_t>(width) * 4u);
			return true;
		}

		void OnEvent(const void* e)
		{
			if (g_open && g_raw.load(std::memory_order_relaxed))
				ImGui_ImplSDL3_ProcessEvent(static_cast<const SDL_Event*>(e));
		}

		// The sink the GS's overlay calls feed too (GSPcsx2Backend::SetOverlaySink)
		void SinkOsd(const char* top, uint32_t rgba, float alpha, const char* bottom) { overlay_ui::SetOsd(top, rgba, alpha, bottom); }
		void SinkMenu(void* draw, void* user) { overlay_ui::SetMenu(reinterpret_cast<Pcsx2GsMenuFn>(draw), user); }
		void SinkMenuInput(const void* input) { overlay_ui::MenuInput(static_cast<const Pcsx2GsMenuInput*>(input)); }
		void SinkScreen(const void* items, uint32_t count, const char* strings, uint32_t bytes)
		{
			overlay_ui::SetScreen(static_cast<const Pcsx2GsScreenItem*>(items), count, strings, bytes);
		}
		bool SinkShows() { return g_open; }

#if KAMITE_GLES
		// OpenGL ES: the present's last step (gpu_gles.cpp Present, the host thread, the window's own frame buffer bound): the
		// frame's draw data, built by Frame below
		void GlOverlay(int, int)
		{
			if (!g_open || !g_gl)
				return;
			ImGui::SetCurrentContext(g_ctx);
			if (ImDrawData* dd = ImGui::GetDrawData())
				ImGui_ImplOpenGL3_RenderDrawData(dd);
		}
#endif
		const GSPcsx2Backend::OverlaySink kSink = {SinkOsd, SinkMenu, SinkMenuInput, overlay_ui::SetOverlay, overlay_ui::SetOverlayText,
			SinkScreen, overlay_ui::PresentRect, overlay_ui::ScreenItemRect, SinkShows};

		// The GS's "Preparing shaders" notice (gs_shader_notice_draw.cpp's layout and colours, raylib's): over black, as the
		// GS's child is hidden meanwhile and the host window showed only the notice
		void ShaderNotice()
		{
			std::string title, detail;
			float blockStart = 0.0f, blockEnd = 0.0f;
			if (!GSPcsx2Backend::ShaderNotice(title, detail, blockStart, blockEnd))
				return;
			ImDrawList* list = ImGui::GetForegroundDrawList();
			ImFont* font = ImGui::GetFont();
			const ImVec2 size = ImGui::GetIO().DisplaySize;
			const float width = size.x, height = size.y;
			list->AddRectFilled(ImVec2(0.0f, 0.0f), size, IM_COL32(0, 0, 0, 255));
			const float titleSize = std::max(18.0f, std::floor(height / 26.0f)), detailSize = std::max(14.0f, std::floor(height / 36.0f));
			const float barWidth = std::max(1.0f, std::min(width - 2.0f * titleSize, std::max(240.0f, std::floor(width / 2.0f))));
			const float barHeight = std::max(8.0f, std::floor(height / 60.0f));
			const float barX = std::floor((width - barWidth) / 2.0f), barY = std::floor(height / 2.0f);
			const float titleY = barY - titleSize - barHeight, detailY = barY + barHeight + detailSize;
			const float titleWidth = font->CalcTextSizeA(titleSize, FLT_MAX, 0.0f, title.c_str()).x;
			list->AddText(font, titleSize, ImVec2(std::floor((width - titleWidth) / 2.0f), titleY), IM_COL32(245, 245, 245, 255), title.c_str());
			list->AddRectFilled(ImVec2(barX, barY), ImVec2(barX + barWidth, barY + barHeight), IM_COL32(60, 60, 60, 255));
			const float bx0 = barX + std::floor(std::clamp(blockStart, 0.0f, 1.0f) * barWidth);
			const float bx1 = std::max(bx0 + 1.0f, barX + std::floor(std::clamp(blockEnd, 0.0f, 1.0f) * barWidth));
			list->AddRectFilled(ImVec2(bx0, barY), ImVec2(bx1, barY + barHeight), IM_COL32(230, 41, 55, 255));
			const float detailWidth = font->CalcTextSizeA(detailSize, FLT_MAX, 0.0f, detail.c_str()).x;
			list->AddText(font, detailSize, ImVec2(std::floor((width - detailWidth) / 2.0f), detailY), IM_COL32(200, 200, 200, 255),
				detail.c_str());
		}

		// KAMITE_UI_RECTS=1 (dev): our present / screen item rects against the GS's own, a line every 60 presents (the proof
		// that the menus' mouse targets are the same both ways)
		void RectLog()
		{
			static const bool on = [] {
				const char* v = std::getenv("KAMITE_UI_RECTS");
				return v && *v == '1';
			}();
			if (!on || g_frames % 60u != 0u)
				return;
			float a[4] = {}, b[4] = {};
			const bool oa = overlay_ui::PresentRect(a), ob = GSPcsx2Backend::GsPresentRect(b);
			unsigned equal = 0, differ = 0, oursOnly = 0, gsOnly = 0;
			std::string first;
			for (uint32_t i = 0; i < 1024u; ++i)
			{
				float x[4] = {}, y[4] = {};
				const bool ox = overlay_ui::ScreenItemRect(i, x), oy = GSPcsx2Backend::GsScreenItemRect(i, y);
				if (ox && oy)
				{
					if (std::memcmp(x, y, sizeof(x)) == 0)
						++equal;
					else
					{
						++differ;
						if (first.empty())
						{
							char line[200];
							std::snprintf(line, sizeof(line), " (first: item %u ours %.2f %.2f %.2f %.2f, the GS's %.2f %.2f %.2f %.2f)", i, x[0], x[1], x[2],
								x[3], y[0], y[1], y[2], y[3]);
							first = line;
						}
					}
				}
				else if (ox)
					++oursOnly;
				else if (oy)
					++gsOnly;
			}
			std::fprintf(stderr,
				"[ui] rects at present %llu: picture ours %d %.2f %.2f %.2f %.2f, the GS's %d %.2f %.2f %.2f %.2f; screen items equal %u, differ %u, "
				"ours only %u, the GS's only %u%s\n",
				static_cast<unsigned long long>(g_frames), oa ? 1 : 0, a[0], a[1], a[2], a[3], ob ? 1 : 0, b[0], b[1], b[2], b[3], equal, differ,
				oursOnly, gsOnly, first.c_str());
		}
	} // namespace

	bool Open(SDL_GPUDevice* dev, SDL_Window* win)
	{
		if (g_open || g_failed)
			return g_open;
		IMGUI_CHECKVERSION();
		g_ctx = ImGui::CreateContext();
		ImGui::SetCurrentContext(g_ctx);
		ImGuiIO& io = ImGui::GetIO();
		io.IniFilename = nullptr;
		io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard | ImGuiConfigFlags_NavEnableGamepad | ImGuiConfigFlags_NoMouseCursorChange;
		overlay_ui::ApplyStyle();
		io.DisplayFramebufferScale = ImVec2(1.0f, 1.0f);
		// the OSD font: PCSX2's Roboto in resources/fonts (beside GHR, as pcsx2gs reads it), else ImGui's own
		const char* base = SDL_GetBasePath();
		const std::string roboto = std::string(base ? base : "") + "resources/fonts/Roboto-Regular.ttf";
		ImFontConfig config;
		config.Flags |= ImFontFlags_NoLoadError;
		ImFont* osd = io.Fonts->AddFontFromFileTTF(roboto.c_str(), 20.0f, &config);
		overlay_ui::SetOsdFont(osd ? osd : io.Fonts->AddFontDefault());
		overlay_ui::SetImageLoader(&LoadPng);
#if KAMITE_GLES
		if (kamite::gpu::gles::Active())
		{
			// the swap's step 5: the window's OpenGL ES context is current on this thread (the device's claim); ImGui's GL calls
			// taken from it (imgui_gl.cpp), its shaders GLSL ES 3.00, drawn at the present (gles::SetOverlayHook)
			g_gl = true;
			ImGui_ImplSDL3_InitForOpenGL(win, SDL_GL_GetCurrentContext());
			kamite::gpu::gles::Lock(); // GL calls outside the device's functions (gpu_gles.h)
			const bool glOk = kamite::imgui_gl::Load() && ImGui_ImplOpenGL3_Init("#version 300 es") && ImGui_ImplOpenGL3_CreateDeviceObjects();
			kamite::gpu::gles::Unlock();
			if (!glOk)
			{
				std::fprintf(stderr, "[ui] the overlays' ImGui could not start on OpenGL ES: no overlays\n");
				ImGui_ImplSDL3_Shutdown();
				ImGui::DestroyContext(g_ctx);
				g_ctx = nullptr;
				g_failed = true;
				return false;
			}
			kamite::gpu::gles::SetOverlayHook(&GlOverlay);
			ps2x::host::SetUiEvents(&OnEvent);
			g_last = std::chrono::steady_clock::now();
			g_open = true;
			GSPcsx2Backend::SetOverlaySink(&kSink);
			std::fprintf(stderr, "[ui] the overlays' ImGui %s on OpenGL ES (font %s)\n", ImGui::GetVersion(), osd ? "Roboto" : "ImGui's own");
			return true;
		}
#endif
		ImGui_ImplSDL3_InitForSDLGPU(win); // its events only (F12): NewFrame's display size, time and input are ours
		ImGui_ImplSDLGPU3_InitInfo info = {};
		info.Device = dev;
		info.ColorTargetFormat = SDL_GetGPUSwapchainTextureFormat(dev, win);
		info.MSAASamples = SDL_GPU_SAMPLECOUNT_1;
		if (!ImGui_ImplSDLGPU3_Init(&info))
		{
			std::fprintf(stderr, "[ui] the overlays' ImGui could not start on SDL_GPU: no overlays\n");
			ImGui_ImplSDL3_Shutdown();
			ImGui::DestroyContext(g_ctx);
			g_ctx = nullptr;
			g_failed = true;
			return false;
		}
		ImGui_ImplSDLGPU3_CreateDeviceObjects(); // its pipeline now, beside SDL's blit pipelines (none while playing)
		ps2x::host::SetUiEvents(&OnEvent);
		g_last = std::chrono::steady_clock::now();
		g_open = true;
		GSPcsx2Backend::SetOverlaySink(&kSink); // after g_open: the F2 menu goes to the shown one (ours) from here
		std::fprintf(stderr, "[ui] the overlays' ImGui %s on SDL_GPU (font %s)\n", ImGui::GetVersion(), osd ? "Roboto" : "ImGui's own");
		return true;
	}

	void Tick()
	{
		const ps2x::host::UiFn ui = ps2x::host::Ui();
		g_raw.store(g_open && ui && ui(false), std::memory_order_relaxed);
	}

	void Frame(SDL_GPUCommandBuffer* cb, SDL_GPUTexture* swapchain, uint32_t width, uint32_t height, const float rect[4], float native_w,
		float native_h)
	{
		if (!g_open)
			return;
		ImGui::SetCurrentContext(g_ctx);
		ImGuiIO& io = ImGui::GetIO();
		const auto now = std::chrono::steady_clock::now();
		io.DeltaTime = std::clamp(std::chrono::duration<float>(now - g_last).count(), 1.0e-4f, 0.25f);
		g_last = now;
		io.DisplaySize = ImVec2(static_cast<float>(std::max(1u, width)), static_cast<float>(std::max(1u, height)));
		if (rect[2] > rect[0] && rect[3] > rect[1])
		{
			std::memcpy(g_rect, rect, sizeof(g_rect));
			g_rectSet = true;
			overlay_ui::SetPresentRect(rect[0], rect[1], rect[2], rect[3], native_w, native_h);
		}
		overlay_ui::SetSceneOffset(g_sceneX.load(std::memory_order_relaxed), g_sceneY.load(std::memory_order_relaxed));
		const ps2x::host::UiFn ui = ps2x::host::Ui();
		const bool raw = g_raw.load(std::memory_order_relaxed);
		if (!raw)
			overlay_ui::ApplyInput(); // the menu's input (ps2_game_menu.cpp), as pcsx2gs takes it
#if KAMITE_GLES
		if (g_gl)
		{
			kamite::gpu::gles::Lock();
			ImGui_ImplOpenGL3_NewFrame();
			kamite::gpu::gles::Unlock();
		}
#endif
		ImGui::NewFrame();
		overlay_ui::Render();
		if (ui)
			ui(true);
		ShaderNotice();
		ImGui::Render();
		ImDrawData* dd = ImGui::GetDrawData();
		++g_frames;
		RectLog();
		if (g_gl)
			return; // OpenGL ES: drawn at the present (GlOverlay)
		if (!dd || (dd->CmdListsCount == 0 && (!dd->Textures || dd->Textures->empty())))
			return;
		ImGui_ImplSDLGPU3_PrepareDrawData(dd, cb); // the vertices and the font atlas's updates (copy passes)
		SDL_GPUColorTargetInfo ct = {};
		ct.texture = swapchain;
		ct.load_op = SDL_GPU_LOADOP_LOAD;
		ct.store_op = SDL_GPU_STOREOP_STORE;
		SDL_GPURenderPass* rp = SDL_BeginGPURenderPass(cb, &ct, 1, nullptr);
		if (!rp)
			return;
		ImGui_ImplSDLGPU3_RenderDrawData(dd, cb, rp);
		SDL_EndGPURenderPass(rp);
	}

	void NoteSceneOffset(float ox, float oy)
	{
		g_sceneX.store(ox, std::memory_order_relaxed);
		g_sceneY.store(oy, std::memory_order_relaxed);
	}
} // namespace kamite::host_ui
#else
namespace kamite::host_ui
{
	bool Open(SDL_GPUDevice*, SDL_Window*) { return false; }
	void Tick() {}
	void Frame(SDL_GPUCommandBuffer*, SDL_GPUTexture*, uint32_t, uint32_t, const float*, float, float) {}
	void NoteSceneOffset(float, float) {}
} // namespace kamite::host_ui
#endif
