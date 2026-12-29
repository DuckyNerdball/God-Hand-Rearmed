// See menu_fire.h.
#include "kamite/render/ui/menu_fire.h"

#include "kamite/render/gpu/gpu.h"

#include <SDL3/SDL.h>
#if KAMITE_GLES
#include "kamite/render/gpu/gpu_gles.h"
#endif

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <utility>

namespace kamite::menu_fire
{
    namespace
    {
        SDL_GPUGraphicsPipeline *g_pipeline = nullptr;
        SDL_GPUTexture *g_texture = nullptr;
        uint32_t g_w = 0u, g_h = 0u;
        bool g_drawn = false;
    }

    bool Open(SDL_GPUDevice *dev)
    {
        if (g_pipeline)
            return true;
        SDL_GPUShader *vs = gpu::OverlayShader(dev, "convert_stretch_vert", true, 0, 1);
        SDL_GPUShader *fs = gpu::OverlayShader(dev, "menu_fire", false, 0, 1);
        if (vs && fs)
        {
            SDL_GPUColorTargetDescription target = {};
            target.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
            SDL_GPUGraphicsPipelineCreateInfo pi = {};
            pi.vertex_shader = vs;
            pi.fragment_shader = fs;
            pi.primitive_type = SDL_GPU_PRIMITIVETYPE_TRIANGLESTRIP;
            pi.rasterizer_state.enable_depth_clip = true; // the OpenGL ES side knows no other
            pi.target_info.color_target_descriptions = &target;
            pi.target_info.num_color_targets = 1;
            g_pipeline = SDL_CreateGPUGraphicsPipeline(dev, &pi);
        }
        if (!g_pipeline)
            std::fprintf(stderr, "[ui] the menus' fire: %s\n", SDL_GetError());
        if (vs)
            SDL_ReleaseGPUShader(dev, vs);
        if (fs)
            SDL_ReleaseGPUShader(dev, fs);
        return g_pipeline != nullptr;
    }

    void Close(SDL_GPUDevice *dev)
    {
        if (g_texture)
            SDL_ReleaseGPUTexture(dev, std::exchange(g_texture, nullptr));
        if (g_pipeline)
            SDL_ReleaseGPUGraphicsPipeline(dev, std::exchange(g_pipeline, nullptr));
    }

    void Draw(SDL_GPUDevice *dev, SDL_GPUCommandBuffer *cb, const Fire &fire, float height)
    {
        g_drawn = false;
        const uint32_t w = static_cast<uint32_t>(std::lround(std::clamp(fire.w * height, 0.0f, 8192.0f)));
        const uint32_t h = static_cast<uint32_t>(std::lround(std::clamp(fire.h * height, 0.0f, 8192.0f)));
        const int count = std::clamp(fire.count, 0, kBars);
        if (!g_pipeline || count == 0 || w == 0u || h == 0u || fire.bar <= 0.0f)
            return;
        if (!g_texture || g_w != w || g_h != h)
        {
            if (g_texture)
                SDL_ReleaseGPUTexture(dev, g_texture);
            SDL_GPUTextureCreateInfo ti = {};
            ti.type = SDL_GPU_TEXTURETYPE_2D;
            ti.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
            ti.usage = SDL_GPU_TEXTUREUSAGE_COLOR_TARGET | SDL_GPU_TEXTUREUSAGE_SAMPLER;
            ti.width = w, ti.height = h, ti.layer_count_or_depth = 1, ti.num_levels = 1;
            g_texture = SDL_CreateGPUTexture(dev, &ti);
            g_w = w, g_h = h;
            if (!g_texture)
                return;
        }
        struct // menu_fire.glsl's MenuFire
        {
            float area[4], shape[4], bar[kBars][4], look[kBars][4];
        } u = {};
        const float unit = fire.bar * height; // pixels
        const float area[4] = {static_cast<float>(w) / unit, static_cast<float>(h) / unit, fire.seconds, static_cast<float>(count)};
        const float shape[4] = {fire.length, fire.lean, fire.scene, 1.0f / unit};
        std::copy(std::begin(area), std::end(area), u.area);
        std::copy(std::begin(shape), std::end(shape), u.shape);
        for (int i = 0; i < count; ++i)
        {
            const Fire::Bar &b = fire.bars[i];
            const float bar[4] = {b.middle, b.in, b.out, b.burning}, look[4] = {b.bright, b.seed, b.strength, 0.0f};
            std::copy(std::begin(bar), std::end(bar), u.bar[i]);
            std::copy(std::begin(look), std::end(look), u.look[i]);
        }
        constexpr float kWhole[8] = {-1.0f, 1.0f, 1.0f, -1.0f, 0.0f, 0.0f, 1.0f, 1.0f}; // convert.glsl's Stretch: all of it
        SDL_GPUColorTargetInfo ct = {};
        ct.texture = g_texture;
        ct.load_op = SDL_GPU_LOADOP_DONT_CARE;
        ct.store_op = SDL_GPU_STOREOP_STORE;
        ct.cycle = true;
        SDL_GPURenderPass *rp = SDL_BeginGPURenderPass(cb, &ct, 1, nullptr);
        if (!rp)
            return;
        SDL_BindGPUGraphicsPipeline(rp, g_pipeline);
        SDL_PushGPUVertexUniformData(cb, 0, kWhole, sizeof(kWhole));
        SDL_PushGPUFragmentUniformData(cb, 0, &u, sizeof(u));
        SDL_DrawGPUPrimitives(rp, 4, 1, 0, 0);
        SDL_EndGPURenderPass(rp);
        g_drawn = true;
    }

    uint64_t Texture()
    {
        if (!g_drawn || !g_texture)
            return 0u;
#if KAMITE_GLES
        if (gpu::gles::Active())
            return gpu::gles::TextureName(g_texture);
#endif
        return static_cast<uint64_t>(reinterpret_cast<uintptr_t>(g_texture));
    }
} // namespace kamite::menu_fire
