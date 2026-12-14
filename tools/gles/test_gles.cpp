// The GLES back end's mechanics (src/kamite/render/gpu/gpu_gles.*) on Mesa's OpenGL ES (SDL's offscreen driver, EGL): shaders
// bound by their slot names, a pass with clear + an integer-attribute draw + uniform blocks + a blend constant, zero-to-one depth
// exact (D32F sampled through a linear sampler -> R32_UINT -> download), a blit with clear, two threads ordered by submits.
// Build (SDL 3.4.10 built with -DSDL_OPENGLES=ON -DSDL_OFFSCREEN=ON in <sdl build>; the repo at <repo>):
//   clang++ -std=c++20 -O1 -DKAMITE_GLES=1 -I<repo>/src -I<repo>/thirdparty/khronos -I<sdl>/include test_gles.cpp
//     <repo>/src/kamite/render/gpu/gpu_gles.cpp -o test_gles -L<sdl build> -lSDL3 -Wl,-rpath,<sdl build>
// Run: ./test_gles (KAMITE_GL_DEBUG=1: GL errors and contexts logged); "all passed" or the failed checks.
#include "kamite/render/gpu/gpu_gles.h"
#include <cstdio>
#include <cstring>
#include <thread>
#include <vector>
static const char* VS = "#version 300 es\nprecision highp float;\nlayout(std140) uniform vu0 { vec4 p; } vu0_;\nlayout(location=0) in uvec2 a0;\nlayout(location=1) in float a1;\nout vec4 v0;\nvoid main(){ gl_Position = vec4(vec2(a0)/vec2(32.0)-1.0+vu0_.p.xy, a1, 1.0); v0 = vec4(a1); gl_Position.y=-gl_Position.y; }\n";
static const char* FS = "#version 300 es\nprecision highp float;\nlayout(std140) uniform fu0 { vec4 c; } fu0_;\nin vec4 v0;\nlayout(location=0) out vec4 o0;\nvoid main(){ o0 = fu0_.c; }\n";
static const char* QV = "#version 300 es\nprecision highp float;\nvoid main(){ gl_Position = vec4(gl_VertexID==1?3.0:-1.0, gl_VertexID==2?3.0:-1.0, 0.0, 1.0); gl_Position.y=-gl_Position.y; }\n";
static const char* QF = "#version 300 es\nprecision highp float;precision highp int;\nuniform highp sampler2D fs0;\nlayout(location=0) out highp uvec4 o0;\nvoid main(){ o0 = uvec4(floatBitsToUint(texelFetch(fs0, ivec2(gl_FragCoord.xy), 0).r)); }\n";
int fails = 0;
#define CHECK(c, ...) do { if (!(c)) { ++fails; std::printf("FAIL %s:%d ", __FILE__, __LINE__); std::printf(__VA_ARGS__); std::printf("\n"); } } while (0)
SDL_GPUShader* Sh(SDL_GPUDevice* d, const char* src, bool vs, const char* blocks, const char* samplers, Uint32 ns, Uint32 nu) {
	SDL_GPUShaderCreateInfo ci = {}; ci.code = (const Uint8*)src; ci.code_size = strlen(src); ci.format = SDL_GPU_SHADERFORMAT_PRIVATE;
	ci.stage = vs ? SDL_GPU_SHADERSTAGE_VERTEX : SDL_GPU_SHADERSTAGE_FRAGMENT; ci.num_samplers = ns; ci.num_uniform_buffers = nu;
	ci.props = SDL_CreateProperties(); SDL_SetStringProperty(ci.props, KAMITE_GL_PROP_SHADER_UNIFORM_BLOCKS, blocks); SDL_SetStringProperty(ci.props, KAMITE_GL_PROP_SHADER_SAMPLERS, samplers);
	SDL_GPUShader* s = SDL_CreateGPUShader(d, &ci); SDL_DestroyProperties(ci.props); CHECK(s, "shader: %s", SDL_GetError()); return s; }
SDL_GPUTexture* Tex(SDL_GPUDevice* d, SDL_GPUTextureFormat f, SDL_GPUTextureUsageFlags u, int w, int h) {
	SDL_GPUTextureCreateInfo ci = {}; ci.type = SDL_GPU_TEXTURETYPE_2D; ci.format = f; ci.usage = u; ci.width = w; ci.height = h; ci.layer_count_or_depth = 1; ci.num_levels = 1;
	SDL_GPUTexture* t = SDL_CreateGPUTexture(d, &ci); CHECK(t, "texture: %s", SDL_GetError()); return t; }
std::vector<Uint8> Down(SDL_GPUDevice* d, SDL_GPUTexture* t, int w, int h) {
	SDL_GPUTransferBufferCreateInfo ti = {SDL_GPU_TRANSFERBUFFERUSAGE_DOWNLOAD, Uint32(w*h*4), 0}; SDL_GPUTransferBuffer* tb = SDL_CreateGPUTransferBuffer(d, &ti);
	SDL_GPUCommandBuffer* cb = SDL_AcquireGPUCommandBuffer(d); SDL_GPUCopyPass* cp = SDL_BeginGPUCopyPass(cb);
	SDL_GPUTextureRegion src = {t, 0, 0, 0, 0, 0, Uint32(w), Uint32(h), 1}; SDL_GPUTextureTransferInfo dst = {tb, 0, Uint32(w), Uint32(h)};
	SDL_DownloadFromGPUTexture(cp, &src, &dst); SDL_EndGPUCopyPass(cp); SDL_GPUFence* f = SDL_SubmitGPUCommandBufferAndAcquireFence(cb);
	SDL_WaitForGPUFences(d, true, &f, 1); SDL_ReleaseGPUFence(d, f);
	std::vector<Uint8> v(w*h*4); memcpy(v.data(), SDL_MapGPUTransferBuffer(d, tb, false), v.size()); SDL_ReleaseGPUTransferBuffer(d, tb); return v; }
int main() {
	SDL_SetHint(SDL_HINT_VIDEO_DRIVER, "offscreen");
	CHECK(SDL_Init(SDL_INIT_VIDEO), "init %s", SDL_GetError());
	SDL_GPUDevice* d = SDL_CreateGPUDevice(SDL_GPU_SHADERFORMAT_SPIRV | SDL_GPU_SHADERFORMAT_PRIVATE, false, "opengles");
	if (!d) { std::printf("FAIL device: %s\n", SDL_GetError()); return 1; }
	CHECK(!strcmp(SDL_GetGPUDeviceDriver(d), "opengles"), "driver");
	CHECK(kamite::gpu::gles::HasClipControl(), "no clip control on Mesa");
	SDL_GPUShader *vs = Sh(d, VS, true, "vu0", "", 0, 1), *fs = Sh(d, FS, false, "fu0", "", 0, 1), *qv = Sh(d, QV, true, "", "", 0, 0), *qf = Sh(d, QF, false, "", "fs0", 1, 0);
	// pipeline: uvec2 + float, depth GREATER_OR_EQUAL write, blend CONSTANT_COLOR
	SDL_GPUVertexBufferDescription vb = {0, 12, SDL_GPU_VERTEXINPUTRATE_VERTEX, 0};
	SDL_GPUVertexAttribute va[2] = {{0, 0, SDL_GPU_VERTEXELEMENTFORMAT_UINT2, 0}, {1, 0, SDL_GPU_VERTEXELEMENTFORMAT_FLOAT, 8}};
	SDL_GPUColorTargetDescription ctd = {}; ctd.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
	ctd.blend_state.enable_blend = true; ctd.blend_state.src_color_blendfactor = ctd.blend_state.src_alpha_blendfactor = SDL_GPU_BLENDFACTOR_CONSTANT_COLOR;
	ctd.blend_state.dst_color_blendfactor = ctd.blend_state.dst_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ZERO;
	ctd.blend_state.color_blend_op = ctd.blend_state.alpha_blend_op = SDL_GPU_BLENDOP_ADD;
	SDL_GPUGraphicsPipelineCreateInfo pi = {}; pi.vertex_shader = vs; pi.fragment_shader = fs; pi.vertex_input_state = {&vb, 1, va, 2};
	pi.primitive_type = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST; pi.rasterizer_state.enable_depth_clip = true;
	pi.depth_stencil_state.enable_depth_test = true; pi.depth_stencil_state.enable_depth_write = true; pi.depth_stencil_state.compare_op = SDL_GPU_COMPAREOP_GREATER_OR_EQUAL;
	pi.target_info.color_target_descriptions = &ctd; pi.target_info.num_color_targets = 1; pi.target_info.has_depth_stencil_target = true; pi.target_info.depth_stencil_format = SDL_GPU_TEXTUREFORMAT_D32_FLOAT;
	SDL_GPUGraphicsPipeline* p = SDL_CreateGPUGraphicsPipeline(d, &pi); CHECK(p, "pipeline %s", SDL_GetError());
	SDL_GPUColorTargetDescription qd = {}; qd.format = SDL_GPU_TEXTUREFORMAT_R32_UINT;
	SDL_GPUGraphicsPipelineCreateInfo qi = {}; qi.vertex_shader = qv; qi.fragment_shader = qf; qi.primitive_type = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST; qi.rasterizer_state.enable_depth_clip = true;
	qi.target_info.color_target_descriptions = &qd; qi.target_info.num_color_targets = 1;
	SDL_GPUGraphicsPipeline* q = SDL_CreateGPUGraphicsPipeline(d, &qi); CHECK(q, "pipeline q %s", SDL_GetError());
	const int W = 64, H = 64;
	SDL_GPUTexture* rt = Tex(d, SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM, SDL_GPU_TEXTUREUSAGE_COLOR_TARGET | SDL_GPU_TEXTUREUSAGE_SAMPLER, W, H);
	SDL_GPUTexture* ds = Tex(d, SDL_GPU_TEXTUREFORMAT_D32_FLOAT, SDL_GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET | SDL_GPU_TEXTUREUSAGE_SAMPLER, W, H);
	SDL_GPUTexture* zu = Tex(d, SDL_GPU_TEXTUREFORMAT_R32_UINT, SDL_GPU_TEXTUREUSAGE_COLOR_TARGET, W, H);
	// one triangle over the top-left quarter (y down), constant z: a depth the [-1,1] remap would round (small, exact in [0,1])
	const float z = 3.0f * 5.9604644775390625e-8f + 1.1641532182693481e-10f; // 2^-24 * 3 + 2^-33
	struct V { Uint32 x, y; float z; } tri[3] = {{0, 0, z}, {32, 0, z}, {0, 32, z}};
	SDL_GPUBufferCreateInfo bi = {SDL_GPU_BUFFERUSAGE_VERTEX, sizeof(tri), 0}; SDL_GPUBuffer* buf = SDL_CreateGPUBuffer(d, &bi);
	SDL_GPUTransferBufferCreateInfo ti = {SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD, sizeof(tri), 0}; SDL_GPUTransferBuffer* up = SDL_CreateGPUTransferBuffer(d, &ti);
	memcpy(SDL_MapGPUTransferBuffer(d, up, false), tri, sizeof(tri)); SDL_UnmapGPUTransferBuffer(d, up);
	SDL_GPUCommandBuffer* cb = SDL_AcquireGPUCommandBuffer(d);
	SDL_GPUCopyPass* cp = SDL_BeginGPUCopyPass(cb); SDL_GPUTransferBufferLocation tl = {up, 0}; SDL_GPUBufferRegion br = {buf, 0, sizeof(tri)};
	SDL_UploadToGPUBuffer(cp, &tl, &br, false); SDL_EndGPUCopyPass(cp);
	SDL_GPUColorTargetInfo ct = {}; ct.texture = rt; ct.load_op = SDL_GPU_LOADOP_CLEAR; ct.store_op = SDL_GPU_STOREOP_STORE; ct.clear_color = {0, 0, 1, 1};
	SDL_GPUDepthStencilTargetInfo dt = {}; dt.texture = ds; dt.load_op = SDL_GPU_LOADOP_CLEAR; dt.store_op = SDL_GPU_STOREOP_STORE; dt.clear_depth = 0.0f;
	SDL_GPURenderPass* rp = SDL_BeginGPURenderPass(cb, &ct, 1, &dt);
	SDL_BindGPUGraphicsPipeline(rp, p); SDL_GPUBufferBinding bb = {buf, 0}; SDL_BindGPUVertexBuffers(rp, 0, &bb, 1);
	const float off[4] = {0, 0, 0, 0}, col[4] = {1, 1, 1, 1}; SDL_PushGPUVertexUniformData(cb, 0, off, 16); SDL_PushGPUFragmentUniformData(cb, 0, col, 16);
	SDL_SetGPUBlendConstants(rp, SDL_FColor{1.0f, 0.5f, 0.0f, 1.0f});
	SDL_DrawGPUPrimitives(rp, 3, 1, 0, 0); SDL_EndGPURenderPass(rp);
	// depth -> R32UI through the sampled D32F (a linear sampler: the back end takes its nearest twin)
	SDL_GPUSamplerCreateInfo si = {}; si.min_filter = si.mag_filter = SDL_GPU_FILTER_LINEAR; si.max_lod = 0.25f; SDL_GPUSampler* lin = SDL_CreateGPUSampler(d, &si);
	SDL_GPUColorTargetInfo zt = {}; zt.texture = zu; zt.load_op = SDL_GPU_LOADOP_DONT_CARE; zt.store_op = SDL_GPU_STOREOP_STORE;
	rp = SDL_BeginGPURenderPass(cb, &zt, 1, nullptr); SDL_BindGPUGraphicsPipeline(rp, q); SDL_GPUTextureSamplerBinding sb = {ds, lin}; SDL_BindGPUFragmentSamplers(rp, 0, &sb, 1);
	SDL_DrawGPUPrimitives(rp, 3, 1, 0, 0); SDL_EndGPURenderPass(rp);
	SDL_SubmitGPUCommandBuffer(cb);
	std::vector<Uint8> c = Down(d, rt, W, H), zb = Down(d, zu, W, H);
	const Uint8* tl8 = &c[(61 * W + 2) * 4]; const Uint8* br8 = &c[(2 * W + 60) * 4]; // SDL clip y up: the triangle is the bottom-left corner
	CHECK(tl8[0] == 255 && tl8[1] == 128 && tl8[2] == 0, "top-left drawn with the blend constant: %d %d %d", tl8[0], tl8[1], tl8[2]);
	CHECK(br8[0] == 0 && br8[2] == 255, "bottom-right cleared: %d %d %d", br8[0], br8[1], br8[2]);
	Uint32 zbits, zwant; memcpy(&zbits, &zb[(61 * W + 2) * 4], 4); memcpy(&zwant, &z, 4);
	CHECK(zbits == zwant, "depth read back %08x, wanted %08x (exact)", zbits, zwant);
	Uint32 zfar; memcpy(&zfar, &zb[(2 * W + 60) * 4], 4); CHECK(zfar == 0, "cleared depth %08x", zfar);
	// blit with clear (top half of rt into the middle of a fresh texture), then copy
	SDL_GPUTexture* b2 = Tex(d, SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM, SDL_GPU_TEXTUREUSAGE_COLOR_TARGET | SDL_GPU_TEXTUREUSAGE_SAMPLER, W, H);
	cb = SDL_AcquireGPUCommandBuffer(d);
	SDL_GPUBlitInfo bl = {}; bl.source = {rt, 0, 0, 0, 32, 32, 32}; bl.destination = {b2, 0, 0, 16, 16, 32, 32}; bl.load_op = SDL_GPU_LOADOP_CLEAR; bl.clear_color = {0, 1, 0, 1}; bl.filter = SDL_GPU_FILTER_NEAREST;
	SDL_BlitGPUTexture(cb, &bl); SDL_SubmitGPUCommandBuffer(cb);
	std::vector<Uint8> b = Down(d, b2, W, H);
	CHECK(b[(45 * W + 18) * 4] == 255 && b[(45 * W + 18) * 4 + 1] == 128 && b[(18 * W + 45) * 4 + 2] == 255, "blit kept the order of rows");
	CHECK(b[(2 * W + 2) * 4 + 1] == 255 && b[(2 * W + 2) * 4] == 0, "blit cleared outside its region");
	// another thread: draws through the second context (its submit ordered before this thread's next command buffer)
	std::thread t([&] {
		SDL_GPUCommandBuffer* c2 = SDL_AcquireGPUCommandBuffer(d);
		SDL_GPUColorTargetInfo ct2 = {}; ct2.texture = b2; ct2.load_op = SDL_GPU_LOADOP_CLEAR; ct2.store_op = SDL_GPU_STOREOP_STORE; ct2.clear_color = {1, 0, 1, 1};
		SDL_EndGPURenderPass(SDL_BeginGPURenderPass(c2, &ct2, 1, nullptr)); SDL_SubmitGPUCommandBuffer(c2); });
	t.join();
	b = Down(d, b2, W, H);
	CHECK(b[0] == 255 && b[1] == 0 && b[2] == 255, "the other thread's clear seen: %d %d %d", b[0], b[1], b[2]);
	SDL_ReleaseGPUTexture(d, rt); SDL_ReleaseGPUTexture(d, b2); SDL_ReleaseGPUTexture(d, ds); SDL_ReleaseGPUTexture(d, zu);
	SDL_DestroyGPUDevice(d);
	std::printf("%s (%d failed)\n", fails ? "FAILED" : "all passed", fails);
	return fails != 0;
}
