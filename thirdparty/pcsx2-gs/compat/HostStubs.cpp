// Host/VM functions PCSX2's GS calls, provided by the port instead of the rest of PCSX2 (docs/GS_PCSX2.md, phase 1).
// Most are empty: no OSD, no dumps, no video capture, no texture replacement yet. PCSX2 is GPL-3; so is this file.
#include "pcsx2gs_host.h"
#include "kamite/render/ui/overlay_ui.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstdarg>
#include <cstring>
#include <vector>

#include "Config.h"
#include "Counters.h"
#include "GS.h"
#include "GS/GS.h"
#include "GS/GSCapture.h"
#include "GS/GSDump.h"
#include "GS/GSPng.h"
#include "GS/Renderers/Common/GSDevice.h" // g_gs_device (ImGuiManager::Shutdown)
#include "GS/Renderers/HW/GSTextureReplacements.h"
#include "GSDumpReplayer.h"
#include "Host.h"
#include "common/StringUtil.h"
#include "ImGui/FullscreenUI.h"
#include "ImGui/ImGuiManager.h"
#include "Memory.h"
#include "MemoryTypes.h"
#include "MTGS.h"
#include "PerformanceMetrics.h"
#include "R5900.h"
#include "VMManager.h"
#include "common/CrashHandler.h"
#include "common/Image.h"
#include "imgui.h"
#include "imgui_internal.h" // ImGui::RegisterUserTexture (the screen's images)
#include "imgui_freetype.h"

#include <algorithm>
#include <cfloat>
#include <cmath>
#include <filesystem>
#include <cstdio>
#include <mutex>
#include <string>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <Windows.h>
#else
#include <sys/mman.h>
#include <unistd.h>
#endif

namespace
{
    WindowInfo g_window;
    double g_verticalFrequency = 59.94;

    std::string g_textureSerial; // SetTextureFolder: the pack folder's name

}

void pcsx2gs::SetMenu(Pcsx2GsMenuFn draw, void *user) { kamite::overlay_ui::SetMenu(draw, user); }
void pcsx2gs::MenuInput(const Pcsx2GsMenuInput *input) { kamite::overlay_ui::MenuInput(input); }
void pcsx2gs::SetOverlay(const float *lines, const uint32_t *colors, uint32_t count) { kamite::overlay_ui::SetOverlay(lines, colors, count); }
void pcsx2gs::SetOverlayText(const float *xy, const uint32_t *colors, const char *texts, uint32_t count)
{
    kamite::overlay_ui::SetOverlayText(xy, colors, texts, count);
}
void pcsx2gs::SetScreen(const Pcsx2GsScreenItem *items, uint32_t count, const char *strings, uint32_t bytes)
{
    kamite::overlay_ui::SetScreen(items, count, strings, bytes);
}
void pcsx2gs::SetSceneOffset(float ox, float oy) { kamite::overlay_ui::SetSceneOffset(ox, oy); }
void pcsx2gs::SetPresentRect(float x0, float y0, float x1, float y1, float width, float height)
{
    kamite::overlay_ui::SetPresentRect(x0, y0, x1, y1, width, height);
}
bool pcsx2gs::ScreenItemRect(uint32_t index, float *out) { return kamite::overlay_ui::ScreenItemRect(index, out); }
bool pcsx2gs::PresentRect(float *out) { return kamite::overlay_ui::PresentRect(out); }
void pcsx2gs::SetOsd(const char *top, uint32_t topRgba, float topAlpha, const char *bottom)
{
    kamite::overlay_ui::SetOsd(top, topRgba, topAlpha, bottom);
}

void pcsx2gs::SetRenderWindow(const WindowInfo &window)
{
    g_window = window;
}

void pcsx2gs::SetFolders(const std::string &resources, const std::string &cache)
{
    EmuFolders::Resources = resources;
    EmuFolders::Cache = cache;
}

void pcsx2gs::SetTextureFolder(const std::string &folder)
{
    std::filesystem::path path(folder);
    while (!path.empty() && !path.has_filename())
        path = path.parent_path();
    if (path.filename() == "replacements")
        path = path.parent_path();
    EmuFolders::Textures = path.parent_path().string();
    g_textureSerial = path.filename().string();
}

namespace
{
    std::vector<std::string> g_extraTextureFolders; // AddExtraTextureFolder
    std::vector<std::string> g_firstTextureFolders; // AddFirstTextureFolder

    void addTextureFolder(std::vector<std::string> &list, const std::string &folder)
    {
        std::string path = folder;
        while (!path.empty() && (path.back() == '/' || path.back() == '\\'))
            path.pop_back();
        if (!path.empty() && std::find(list.begin(), list.end(), path) == list.end())
            list.push_back(path);
    }
}

void pcsx2gs::AddExtraTextureFolder(const std::string &folder)
{
    addTextureFolder(g_extraTextureFolders, folder);
}

const std::vector<std::string> &pcsx2gs::ExtraTextureFolders()
{
    return g_extraTextureFolders;
}

void pcsx2gs::AddFirstTextureFolder(const std::string &folder)
{
    addTextureFolder(g_firstTextureFolders, folder);
}

const std::vector<std::string> &pcsx2gs::FirstTextureFolders()
{
    return g_firstTextureFolders;
}

void pcsx2gs::ClearFirstTextureFolders()
{
    g_firstTextureFolders.clear();
}

void pcsx2gs::SetVerticalFrequency(double hz)
{
    g_verticalFrequency = hz;
}

// --- configuration and emulator state the GS reads ---
Pcsx2Config EmuConfig;
bool FMVstarted = false;
alignas(16) cpuRegistersPack _cpuRegistersPack;
alignas(__pagealignsize) u8 eeHw[Ps2MemSize::Hardware];

namespace EmuFolders
{
    std::string Cache;
    std::string Logs;
    std::string Resources;
    std::string Snapshots;
    std::string Textures;
    std::string Videos;
}

Pcsx2Config::Pcsx2Config()
{
    bitset = 0;
}

Pcsx2Config::PadOptions::PadOptions()
{
    bitset = 0;
}

double GetVerticalFrequency()
{
    return g_verticalFrequency;
}

const char *ReportVideoMode()
{
    return "NTSC";
}

const char *ReportInterlaceMode()
{
    return "Progressive";
}

// The software renderer's JIT code lives in PCSX2's code reservation; here only that part (64 MB) exists.
u8 *SysMemory::GetCodePtr(size_t offset)
{
#ifdef _WIN32
    static u8 *base = static_cast<u8 *>(
        VirtualAlloc(nullptr, HostMemoryMap::SWrecSize, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE));
#else
    static u8 *base = [] {
        void *memory = mmap(nullptr, HostMemoryMap::SWrecSize, PROT_READ | PROT_WRITE | PROT_EXEC,
                            MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
        return memory == MAP_FAILED ? nullptr : static_cast<u8 *>(memory);
    }();
#endif
    if (!base || offset < HostMemoryMap::SWrecOffset || offset > HostMemoryMap::SWrecOffset + HostMemoryMap::SWrecSize)
        return nullptr;
    return base + (offset - HostMemoryMap::SWrecOffset);
}

// --- Host ---
std::string_view Host::TranslateToStringView(const std::string_view context, const std::string_view msg)
{
    return msg;
}

std::string Host::TranslateToString(const std::string_view context, const std::string_view msg)
{
    return std::string(msg);
}

void Host::AddKeyedOSDMessage(std::string key, std::string message, float duration)
{
    std::fprintf(stderr, "[pcsx2-gs] %s\n", message.c_str());
}

void Host::AddIconOSDMessage(std::string key, const char *icon, const std::string_view message, float duration)
{
    std::fprintf(stderr, "[pcsx2-gs] %.*s\n", static_cast<int>(message.size()), message.data());
}

// As PCSX2's Host.cpp (the Vulkan device reports missing features through it).
void Host::ReportFormattedErrorAsync(const std::string_view title, const char* format, ...)
{
    std::va_list ap;
    va_start(ap, format);
    std::string message(StringUtil::StdStringFromFormatV(format, ap));
    va_end(ap);
    ReportErrorAsync(title, message);
}

void Host::ReportErrorAsync(const std::string_view title, const std::string_view message)
{
    std::fprintf(stderr, "[pcsx2-gs] %.*s: %.*s\n", static_cast<int>(title.size()), title.data(), static_cast<int>(message.size()),
                 message.data());
}

void Host::RunOnCPUThread(std::function<void()> function, bool block)
{
    function();
}

bool Host::GetBaseBoolSettingValue(const char *section, const char *key, bool default_value)
{
    return default_value;
}

std::string Host::GetStringSettingValue(const char *section, const char *key, const char *default_value)
{
    return default_value ? default_value : "";
}

std::optional<WindowInfo> Host::AcquireRenderWindow(bool recreate_window)
{
    return g_window;
}

void Host::BeginPresentFrame()
{
}

void Host::ReleaseRenderWindow()
{
}

bool Host::IsFullscreen()
{
    return false;
}

void Host::SetFullscreen(bool enabled)
{
}

// --- VM / GS thread ---
bool VMManager::HasValidVM()
{
    return true;
}

// The texture replacement folder is <EmuFolders::Textures>/<serial>/replacements; with SetTextureFolder the serial is
// the name of the folder given (a pack folder named anything, e.g. kept beside PCSX2's own).
std::string VMManager::GetDiscSerial()
{
    return g_textureSerial.empty() ? std::string("SLUS-21503") : g_textureSerial;
}

std::string VMManager::GetTitle(bool prefer_en)
{
    return "Kamite";
}

u32 VMManager::GetDiscCRC()
{
    return 0u;
}

const std::vector<u32> &VMManager::Internal::GetSoftwareRendererProcessorList()
{
    static const std::vector<u32> none;
    return none;
}

void MTGS::WaitGS(bool syncRegs, bool weakWait, bool isMTVU)
{
}

void MTGS::RunOnGSThread(AsyncCallType func)
{
    func();
}

void MTGS::ApplySettings()
{
}

void MTGS::ToggleSoftwareRendering()
{
}

bool GSDumpReplayer::IsReplayingDump()
{
    return false;
}

bool GSDumpReplayer::IsRunner()
{
    return false;
}

void GSDumpReplayer::RenderUI()
{
}

void GSDumpReplayer::UpdateGSStats()
{
}

void CrashHandler::WriteDumpForCaller()
{
}

// --- performance metrics ---
void PerformanceMetrics::Update(bool gs_register_write, bool fb_blit, bool is_skipping_present)
{
}

void PerformanceMetrics::OnGPUPresent(float gpu_time, u64 vs_invocations, u64 ps_invocations)
{
}

void PerformanceMetrics::SetGSSWThreadCount(u32 count)
{
}

void PerformanceMetrics::SetGSSWThread(u32 index, Threading::ThreadHandle thread)
{
}

PerformanceMetrics::InternalFPSMethod PerformanceMetrics::GetInternalFPSMethod()
{
    return InternalFPSMethod::None;
}

void PerformanceMetrics::StartSavingMetrics(u32 seconds)
{
}

bool PerformanceMetrics::IsSavingMetrics()
{
    return false;
}

void PerformanceMetrics::DumpSavedMetrics()
{
}

// The screen's images: a PNG decoded by the replacement textures' loader (WIC). The drawing code is
// kamite/render/ui/overlay_ui.cpp (tools/options/overlay_preview.py builds it with a loader of its own).
namespace
{
    bool LoadScreenImage(const char *path, std::vector<uint8_t> &rgba, int &width, int &height)
    {
#ifdef _WIN32
        const int wide = MultiByteToWideChar(CP_UTF8, 0, path, -1, nullptr, 0);
        if (wide <= 0)
            return false;
        std::wstring widePath(static_cast<size_t>(wide), L'\0');
        MultiByteToWideChar(CP_UTF8, 0, path, -1, widePath.data(), wide);
        FILE *fp = _wfopen(widePath.c_str(), L"rb");
#else
        FILE *fp = std::fopen(path, "rb"); // UTF-8 paths as they are
#endif
        if (!fp)
            return false;
        GSTextureReplacements::CFile file(fp);
        GSTextureReplacements::ReplacementTexture image{};
        const GSTextureReplacements::ReplacementTextureLoader loader = GSTextureReplacements::GetLoader(path);
        const bool ok = loader && loader(file, path, &image, true) && image.format == GSTexture::Format::Color &&
                        image.width > 0u && image.height > 0u && image.pitch >= image.width * 4u &&
                        image.data.size() >= static_cast<size_t>(image.pitch) * image.height;
        std::fclose(fp);
        if (!ok)
            return false;
        width = static_cast<int>(image.width);
        height = static_cast<int>(image.height);
        rgba.resize(static_cast<size_t>(width) * height * 4u);
        for (int y = 0; y < height; ++y)
            std::memcpy(&rgba[static_cast<size_t>(y) * width * 4u], image.data.data() + static_cast<size_t>(y) * image.pitch,
                        static_cast<size_t>(width) * 4u);
        return true;
    }
}

// --- ImGui: the devices draw ImGui's lists at every present, so a context and a frame must exist. No OSD yet: the
// lists stay empty (ImGuiManager.cpp of PCSX2 also loads its fonts, styles and the OSD, left out here).
bool ImGuiManager::Initialize()
{
    if (!ImGui::GetCurrentContext())
    {
        ImGui::CreateContext();
        ImGuiIO &io = ImGui::GetIO();
        io.IniFilename = nullptr;
        io.BackendFlags |= ImGuiBackendFlags_RendererHasVtxOffset | ImGuiBackendFlags_RendererHasTextures |
                           ImGuiBackendFlags_HasGamepad;
        io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard | ImGuiConfigFlags_NavEnableGamepad;
        kamite::overlay_ui::ApplyStyle();
        io.DisplayFramebufferScale = ImVec2(1, 1);
        // The OSD font: PCSX2's Roboto when resources/fonts has it, else ImGui's built-in one.
        const std::string roboto = EmuFolders::Resources + "/fonts/Roboto-Regular.ttf";
#ifdef _WIN32
        ImFont *osdFont = GetFileAttributesA(roboto.c_str()) != INVALID_FILE_ATTRIBUTES ? io.Fonts->AddFontFromFileTTF(roboto.c_str(), 20.0f) : nullptr;
#else
        ImFont *osdFont = access(roboto.c_str(), R_OK) == 0 ? io.Fonts->AddFontFromFileTTF(roboto.c_str(), 20.0f) : nullptr;
#endif
        kamite::overlay_ui::SetOsdFont(osdFont ? osdFont : io.Fonts->AddFontDefault());
        kamite::overlay_ui::SetImageLoader(&LoadScreenImage);
    }
    WindowResized();
    NewFrame();
    return true;
}

// Also on a reopen (pcsx2gs_set_api: a new device): the device's copies of ImGui's textures go back to it first, then
// the screen's fonts (the atlas's) and images (ours, registered with the context) go with the context, to be loaded
// again on their next use.
void ImGuiManager::Shutdown(bool clear_state)
{
    if (!ImGui::GetCurrentContext())
        return;
    if (g_gs_device)
        g_gs_device->DestroyImGuiTextures();
    kamite::overlay_ui::ReleaseResources();
    ImGui::DestroyContext();
}

void ImGuiManager::WindowResized()
{
    if (ImGui::GetCurrentContext())
        ImGui::GetIO().DisplaySize = ImVec2(static_cast<float>(std::max(1u, g_window.surface_width)),
                                            static_cast<float>(std::max(1u, g_window.surface_height)));
}

void ImGuiManager::RequestScaleUpdate()
{
}

void ImGuiManager::ReloadFonts()
{
}

void ImGuiManager::NewFrame()
{
    ImGui::GetIO().DeltaTime = 1.0f / 60.0f;
    kamite::overlay_ui::ApplyInput();
    ImGui::NewFrame();
}

void ImGuiManager::SkipFrame()
{
    ImGui::EndFrame();
    NewFrame();
}


// --- the port's own screen (pcsx2gs_set_screen): text in the port's fonts, triangles, boxes ---

// The port's overlays (kamite/render/ui/overlay_ui.cpp, one source with GHR's new renderer).
void ImGuiManager::RenderOSD()
{
    kamite::overlay_ui::Render();
}

void FullscreenUI::Render()
{
}

const ImFontLoader *ImGuiFreeType::GetFontLoader()
{
    return nullptr;
}

// --- GS dumps, video capture, PNG snapshots (left out) ---
std::unique_ptr<GSDumpBase> GSDumpBase::CreateUncompressedDump(const std::string &fn, const std::string &serial, u32 crc, u32 screenshot_width,
                                                               u32 screenshot_height, const u32 *screenshot_pixels, const freezeData &fd,
                                                               const GSPrivRegSet *regs)
{
    return nullptr;
}

std::unique_ptr<GSDumpBase> GSDumpBase::CreateXzDump(const std::string &fn, const std::string &serial, u32 crc, u32 screenshot_width,
                                                     u32 screenshot_height, const u32 *screenshot_pixels, const freezeData &fd,
                                                     const GSPrivRegSet *regs)
{
    return nullptr;
}

std::unique_ptr<GSDumpBase> GSDumpBase::CreateZstDump(const std::string &fn, const std::string &serial, u32 crc, u32 screenshot_width,
                                                      u32 screenshot_height, const u32 *screenshot_pixels, const freezeData &fd,
                                                      const GSPrivRegSet *regs)
{
    return nullptr;
}

void GSDumpBase::ReadFIFO(u32 size)
{
}

void GSDumpBase::Transfer(int index, const u8 *mem, size_t size)
{
}

bool GSDumpBase::VSync(int field, bool last, const GSPrivRegSet *regs)
{
    return false;
}

bool GSCapture::BeginCapture(float fps, GSVector2i recommendedResolution, float aspect, std::string filename)
{
    return false;
}

bool GSCapture::DeliverVideoFrame(GSTexture *stex)
{
    return false;
}

void GSCapture::EndCapture()
{
}

bool GSCapture::IsCapturing()
{
    return false;
}

bool GSCapture::IsCapturingVideo()
{
    return false;
}

GSVector2i GSCapture::GetSize()
{
    return GSVector2i(0, 0);
}

std::string GSCapture::GetNextCaptureFileName()
{
    return {};
}

void GSCapture::Flush()
{
}

// A small PNG writer (stored deflate blocks, no libpng): the port's draw dump (Shift+F10) saves the frame's colour and
// depth through GSTexture::Save. RGBA and RGB_A write one RGBA image, RGB drops the alpha, R8I is greyscale.
bool GSPng::Save(GSPng::Format fmt, const std::string &file, const u8 *image, int w, int h, int pitch, int compression, bool rb_swapped)
{
    (void)compression;
    if (!image || w <= 0 || h <= 0)
        return false;
    int channels, in_bpp;
    u8 colour_type;
    switch (fmt)
    {
        case RGBA_PNG: case RGB_A_PNG: channels = 4; in_bpp = 4; colour_type = 6; break;
        case RGB_PNG: channels = 3; in_bpp = 4; colour_type = 2; break;
        case R8I_PNG: channels = 1; in_bpp = 1; colour_type = 0; break;
        default: return false;
    }
    std::vector<u8> raw;
    raw.reserve(static_cast<size_t>(h) * (1 + w * channels));
    for (int y = 0; y < h; y++)
    {
        raw.push_back(0);
        const u8 *row = image + static_cast<size_t>(y) * pitch;
        for (int x = 0; x < w; x++)
        {
            const u8 *px = row + x * in_bpp;
            if (channels == 1) { raw.push_back(px[0]); continue; }
            raw.push_back(px[rb_swapped ? 2 : 0]);
            raw.push_back(px[1]);
            raw.push_back(px[rb_swapped ? 0 : 2]);
            if (channels == 4) raw.push_back(px[3]);
        }
    }
    static u32 table[256];
    if (!table[1])
        for (u32 n = 0; n < 256; n++) { u32 c = n; for (int k = 0; k < 8; k++) c = (c & 1) ? 0xEDB88320u ^ (c >> 1) : c >> 1; table[n] = c; }
    const auto put32 = [](std::vector<u8> &v, u32 x) { v.push_back(x >> 24); v.push_back(x >> 16); v.push_back(x >> 8); v.push_back(x); };
    std::vector<u8> out = {0x89, 'P', 'N', 'G', '\r', '\n', 0x1A, '\n'};
    const auto chunk = [&](const char *type, const std::vector<u8> &data) {
        put32(out, static_cast<u32>(data.size()));
        const size_t start = out.size();
        out.insert(out.end(), type, type + 4);
        out.insert(out.end(), data.begin(), data.end());
        u32 c = 0xFFFFFFFFu;
        for (size_t i = start; i < out.size(); i++) c = table[(c ^ out[i]) & 0xFF] ^ (c >> 8);
        put32(out, c ^ 0xFFFFFFFFu);
    };
    std::vector<u8> ihdr;
    put32(ihdr, static_cast<u32>(w)); put32(ihdr, static_cast<u32>(h));
    ihdr.insert(ihdr.end(), {8, colour_type, 0, 0, 0});
    chunk("IHDR", ihdr);
    std::vector<u8> z = {0x78, 0x01};
    u32 a = 1, b = 0;
    for (size_t pos = 0; pos < raw.size() || pos == 0;)
    {
        const size_t len = std::min<size_t>(65535, raw.size() - pos);
        z.push_back(pos + len >= raw.size() ? 1 : 0);
        z.push_back(len & 0xFF); z.push_back(len >> 8); z.push_back(~len & 0xFF); z.push_back((~len >> 8) & 0xFF);
        z.insert(z.end(), raw.begin() + pos, raw.begin() + pos + len);
        for (size_t i = pos; i < pos + len; i++) { a = (a + raw[i]) % 65521u; b = (b + a) % 65521u; }
        pos += len;
        if (pos >= raw.size()) break;
    }
    put32(z, (b << 16) | a);
    chunk("IDAT", z);
    chunk("IEND", {});
    std::FILE *f = std::fopen(file.c_str(), "wb");
    if (!f)
        return false;
    const bool ok = std::fwrite(out.data(), 1, out.size(), f) == out.size();
    std::fclose(f);
    return ok;
}

RGBA8Image::RGBA8Image() = default;

RGBA8Image::RGBA8Image(RGBA8Image &&move)
    : Image(move)
{
}

bool RGBA8Image::SaveToFile(const char *filename, u8 quality) const
{
    return false;
}
