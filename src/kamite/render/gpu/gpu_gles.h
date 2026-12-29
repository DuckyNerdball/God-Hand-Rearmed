// SDL_GPU on OpenGL ES 3.0: the new renderer's last fallback (the swap's step 5; the tech deck's swap-plan.md "Step 5: the GLES
// map"), for GPUs SDL_GPU has no driver for (no Vulkan 1.0 / D3D12 feature level 11_0): on Windows through ANGLE (OpenGL ES on
// Direct3D 11) when its DLLs sit next to GHR.exe, else the driver's own OpenGL ES; on Linux the system's (Mesa).
//
// After GT3 Revisited's src/render/gpu_gles.* (github.com/matt-pulsipher/GT3-revisited at 532985e, MIT, (c) 2026 Matthew
// Pulsipher and the GT3 Revisited contributors): the renderer keeps calling SDL_GPU by its usual names; the macros below route
// them here (renderer.cpp includes this header), and each call goes on to SDL unless the OpenGL ES device is the one in use.
// Ours beyond GT3's: our own contexts on our SDL window (no SDL_Renderer), one per thread that calls in (the render thread draws,
// the host thread presents: shared contexts, submits ordered across them by fences), a swapchain (an offscreen picture blitted
// flipped into the window at the present), non-indexed draws, blend constants, integer vertex attributes and R32_UINT targets,
// fences that can be queried, EXT_clip_control's zero-to-one depth.
//
// Conventions match SDL_GPU's: render targets store the image top row first, clip-space depth is [0, 1] (gpu_shaderc's GLSL ES
// vertex shaders flip y; the front face flips to match).

#pragma once

#include <SDL3/SDL.h>

#if KAMITE_GLES

// Shader properties for SDL_GPU_SHADERFORMAT_PRIVATE (GLSL ES 3.00 source in code): gpu_shaderc's uniform block names and sampler
// names by slot, comma separated
#define KAMITE_GL_PROP_SHADER_UNIFORM_BLOCKS "kamite.gl.uniform_blocks"
#define KAMITE_GL_PROP_SHADER_SAMPLERS "kamite.gl.samplers"

namespace kamite::gpu::gles
{
	// SDL_CreateGPUDevice's name for this driver ("gles" too in KAMITE_GPU_DRIVER / GraphicsAPI)
	inline constexpr const char* kDriver = "opengles";
	// The window the device's contexts draw for; null: a hidden one of its own (dev replays). Set before SDL_CreateGPUDevice; the
	// window must have been made with Prepare()'s flags.
	void SetWindow(SDL_Window* window);
	// Before the window is made (OpenGL ES may be wanted): the GL attributes and, on Windows, ANGLE when its DLLs are next to GHR;
	// returns the window flag it needs (SDL_WINDOW_OPENGL).
	SDL_WindowFlags Prepare();
	// True while the OpenGL ES device is the one in use.
	bool Active();
	// A texture's own GL name, for the overlays' ImGui
	unsigned TextureName(const SDL_GPUTexture* texture);
	// EXT_clip_control (zero-to-one depth, exact): without it the vertex shaders remap z and depth isn't exact
	bool HasClipControl();
	// GL_VERSION and GL_RENDERER, e.g. "OpenGL ES 3.0.0 (ANGLE 2.1); ANGLE (NVIDIA ..., Direct3D11 ...)"; empty before the device
	const char* Description();
	// The present's last step on the host thread, after the picture is in the window (the overlays' ImGui on OpenGL): set by
	// host_ui; it draws into the window's own frame buffer, its bottom row first (GL's).
	void SetOverlayHook(void (*hook)(int w, int h));
	// Every GL call of the device's two threads goes through one lock (each SDL_GPU entry point here takes it): ANGLE as vcpkg
	// builds it has no share-context lock ("the client needs to use gl calls in a threadsafe way"), and two threads at once on
	// its one Direct3D 11 context crashed NVIDIA's driver in play (Dec 15). Taking it after the other thread's calls makes this
	// thread's context current again (ANGLE's Direct3D 11 state is one cache for both contexts: gpu_gles.cpp TakeTurn). GL calls
	// made outside these functions (the overlays' ImGui) hold it with Lock / Unlock.
	void Lock();
	void Unlock();
} // namespace kamite::gpu::gles

SDL_GPUDevice* kamite_gl_CreateGPUDevice(SDL_GPUShaderFormat formats, bool debug, const char* name);
void kamite_gl_DestroyGPUDevice(SDL_GPUDevice* device);
const char* kamite_gl_GetGPUDeviceDriver(SDL_GPUDevice* device);
SDL_GPUShaderFormat kamite_gl_GetGPUShaderFormats(SDL_GPUDevice* device);
bool kamite_gl_GPUTextureSupportsFormat(SDL_GPUDevice* device, SDL_GPUTextureFormat format, SDL_GPUTextureType type,
	SDL_GPUTextureUsageFlags usage);
SDL_GPUShader* kamite_gl_CreateGPUShader(SDL_GPUDevice* device, const SDL_GPUShaderCreateInfo* createinfo);
void kamite_gl_ReleaseGPUShader(SDL_GPUDevice* device, SDL_GPUShader* shader);
SDL_GPUGraphicsPipeline* kamite_gl_CreateGPUGraphicsPipeline(SDL_GPUDevice* device, const SDL_GPUGraphicsPipelineCreateInfo* createinfo);
void kamite_gl_ReleaseGPUGraphicsPipeline(SDL_GPUDevice* device, SDL_GPUGraphicsPipeline* pipeline);
SDL_GPUSampler* kamite_gl_CreateGPUSampler(SDL_GPUDevice* device, const SDL_GPUSamplerCreateInfo* createinfo);
void kamite_gl_ReleaseGPUSampler(SDL_GPUDevice* device, SDL_GPUSampler* sampler);
SDL_GPUTexture* kamite_gl_CreateGPUTexture(SDL_GPUDevice* device, const SDL_GPUTextureCreateInfo* createinfo);
void kamite_gl_ReleaseGPUTexture(SDL_GPUDevice* device, SDL_GPUTexture* texture);
SDL_GPUBuffer* kamite_gl_CreateGPUBuffer(SDL_GPUDevice* device, const SDL_GPUBufferCreateInfo* createinfo);
void kamite_gl_ReleaseGPUBuffer(SDL_GPUDevice* device, SDL_GPUBuffer* buffer);
SDL_GPUTransferBuffer* kamite_gl_CreateGPUTransferBuffer(SDL_GPUDevice* device, const SDL_GPUTransferBufferCreateInfo* createinfo);
void kamite_gl_ReleaseGPUTransferBuffer(SDL_GPUDevice* device, SDL_GPUTransferBuffer* transfer_buffer);
void* kamite_gl_MapGPUTransferBuffer(SDL_GPUDevice* device, SDL_GPUTransferBuffer* transfer_buffer, bool cycle);
void kamite_gl_UnmapGPUTransferBuffer(SDL_GPUDevice* device, SDL_GPUTransferBuffer* transfer_buffer);
SDL_GPUCommandBuffer* kamite_gl_AcquireGPUCommandBuffer(SDL_GPUDevice* device);
bool kamite_gl_SubmitGPUCommandBuffer(SDL_GPUCommandBuffer* command_buffer);
SDL_GPUFence* kamite_gl_SubmitGPUCommandBufferAndAcquireFence(SDL_GPUCommandBuffer* command_buffer);
bool kamite_gl_CancelGPUCommandBuffer(SDL_GPUCommandBuffer* command_buffer);
bool kamite_gl_QueryGPUFence(SDL_GPUDevice* device, SDL_GPUFence* fence);
bool kamite_gl_WaitForGPUFences(SDL_GPUDevice* device, bool wait_all, SDL_GPUFence* const* fences, Uint32 num_fences);
void kamite_gl_ReleaseGPUFence(SDL_GPUDevice* device, SDL_GPUFence* fence);
SDL_GPUCopyPass* kamite_gl_BeginGPUCopyPass(SDL_GPUCommandBuffer* command_buffer);
void kamite_gl_EndGPUCopyPass(SDL_GPUCopyPass* copy_pass);
void kamite_gl_UploadToGPUBuffer(SDL_GPUCopyPass* copy_pass, const SDL_GPUTransferBufferLocation* source,
	const SDL_GPUBufferRegion* destination, bool cycle);
void kamite_gl_UploadToGPUTexture(SDL_GPUCopyPass* copy_pass, const SDL_GPUTextureTransferInfo* source,
	const SDL_GPUTextureRegion* destination, bool cycle);
void kamite_gl_DownloadFromGPUTexture(SDL_GPUCopyPass* copy_pass, const SDL_GPUTextureRegion* source,
	const SDL_GPUTextureTransferInfo* destination);
void kamite_gl_CopyGPUTextureToTexture(SDL_GPUCopyPass* copy_pass, const SDL_GPUTextureLocation* source,
	const SDL_GPUTextureLocation* destination, Uint32 w, Uint32 h, Uint32 d, bool cycle);
void kamite_gl_BlitGPUTexture(SDL_GPUCommandBuffer* command_buffer, const SDL_GPUBlitInfo* info);
SDL_GPURenderPass* kamite_gl_BeginGPURenderPass(SDL_GPUCommandBuffer* command_buffer, const SDL_GPUColorTargetInfo* color_target_infos,
	Uint32 num_color_targets, const SDL_GPUDepthStencilTargetInfo* depth_stencil_target_info);
void kamite_gl_EndGPURenderPass(SDL_GPURenderPass* render_pass);
void kamite_gl_BindGPUGraphicsPipeline(SDL_GPURenderPass* render_pass, SDL_GPUGraphicsPipeline* graphics_pipeline);
void kamite_gl_BindGPUVertexBuffers(SDL_GPURenderPass* render_pass, Uint32 first_slot, const SDL_GPUBufferBinding* bindings,
	Uint32 num_bindings);
void kamite_gl_BindGPUIndexBuffer(SDL_GPURenderPass* render_pass, const SDL_GPUBufferBinding* binding,
	SDL_GPUIndexElementSize index_element_size);
void kamite_gl_BindGPUFragmentSamplers(SDL_GPURenderPass* render_pass, Uint32 first_slot,
	const SDL_GPUTextureSamplerBinding* texture_sampler_bindings, Uint32 num_bindings);
void kamite_gl_PushGPUVertexUniformData(SDL_GPUCommandBuffer* command_buffer, Uint32 slot_index, const void* data, Uint32 length);
void kamite_gl_PushGPUFragmentUniformData(SDL_GPUCommandBuffer* command_buffer, Uint32 slot_index, const void* data, Uint32 length);
void kamite_gl_SetGPUViewport(SDL_GPURenderPass* render_pass, const SDL_GPUViewport* viewport);
void kamite_gl_SetGPUScissor(SDL_GPURenderPass* render_pass, const SDL_Rect* scissor);
void kamite_gl_SetGPUBlendConstants(SDL_GPURenderPass* render_pass, SDL_FColor blend_constants);
void kamite_gl_DrawGPUIndexedPrimitives(SDL_GPURenderPass* render_pass, Uint32 num_indices, Uint32 num_instances, Uint32 first_index,
	Sint32 vertex_offset, Uint32 first_instance);
void kamite_gl_DrawGPUPrimitives(SDL_GPURenderPass* render_pass, Uint32 num_vertices, Uint32 num_instances, Uint32 first_vertex,
	Uint32 first_instance);
bool kamite_gl_ClaimWindowForGPUDevice(SDL_GPUDevice* device, SDL_Window* window);
bool kamite_gl_WindowSupportsGPUPresentMode(SDL_GPUDevice* device, SDL_Window* window, SDL_GPUPresentMode present_mode);
bool kamite_gl_SetGPUSwapchainParameters(SDL_GPUDevice* device, SDL_Window* window, SDL_GPUSwapchainComposition swapchain_composition,
	SDL_GPUPresentMode present_mode);
SDL_GPUTextureFormat kamite_gl_GetGPUSwapchainTextureFormat(SDL_GPUDevice* device, SDL_Window* window);
bool kamite_gl_WaitAndAcquireGPUSwapchainTexture(SDL_GPUCommandBuffer* command_buffer, SDL_Window* window,
	SDL_GPUTexture** swapchain_texture, Uint32* swapchain_texture_width, Uint32* swapchain_texture_height);

#ifndef KAMITE_GLES_IMPL // gpu_gles.cpp calls SDL's own
#define SDL_CreateGPUDevice kamite_gl_CreateGPUDevice
#define SDL_DestroyGPUDevice kamite_gl_DestroyGPUDevice
#define SDL_GetGPUDeviceDriver kamite_gl_GetGPUDeviceDriver
#define SDL_GetGPUShaderFormats kamite_gl_GetGPUShaderFormats
#define SDL_GPUTextureSupportsFormat kamite_gl_GPUTextureSupportsFormat
#define SDL_CreateGPUShader kamite_gl_CreateGPUShader
#define SDL_ReleaseGPUShader kamite_gl_ReleaseGPUShader
#define SDL_CreateGPUGraphicsPipeline kamite_gl_CreateGPUGraphicsPipeline
#define SDL_ReleaseGPUGraphicsPipeline kamite_gl_ReleaseGPUGraphicsPipeline
#define SDL_CreateGPUSampler kamite_gl_CreateGPUSampler
#define SDL_ReleaseGPUSampler kamite_gl_ReleaseGPUSampler
#define SDL_CreateGPUTexture kamite_gl_CreateGPUTexture
#define SDL_ReleaseGPUTexture kamite_gl_ReleaseGPUTexture
#define SDL_CreateGPUBuffer kamite_gl_CreateGPUBuffer
#define SDL_ReleaseGPUBuffer kamite_gl_ReleaseGPUBuffer
#define SDL_CreateGPUTransferBuffer kamite_gl_CreateGPUTransferBuffer
#define SDL_ReleaseGPUTransferBuffer kamite_gl_ReleaseGPUTransferBuffer
#define SDL_MapGPUTransferBuffer kamite_gl_MapGPUTransferBuffer
#define SDL_UnmapGPUTransferBuffer kamite_gl_UnmapGPUTransferBuffer
#define SDL_AcquireGPUCommandBuffer kamite_gl_AcquireGPUCommandBuffer
#define SDL_SubmitGPUCommandBuffer kamite_gl_SubmitGPUCommandBuffer
#define SDL_SubmitGPUCommandBufferAndAcquireFence kamite_gl_SubmitGPUCommandBufferAndAcquireFence
#define SDL_CancelGPUCommandBuffer kamite_gl_CancelGPUCommandBuffer
#define SDL_QueryGPUFence kamite_gl_QueryGPUFence
#define SDL_WaitForGPUFences kamite_gl_WaitForGPUFences
#define SDL_ReleaseGPUFence kamite_gl_ReleaseGPUFence
#define SDL_BeginGPUCopyPass kamite_gl_BeginGPUCopyPass
#define SDL_EndGPUCopyPass kamite_gl_EndGPUCopyPass
#define SDL_UploadToGPUBuffer kamite_gl_UploadToGPUBuffer
#define SDL_UploadToGPUTexture kamite_gl_UploadToGPUTexture
#define SDL_DownloadFromGPUTexture kamite_gl_DownloadFromGPUTexture
#define SDL_CopyGPUTextureToTexture kamite_gl_CopyGPUTextureToTexture
#define SDL_BlitGPUTexture kamite_gl_BlitGPUTexture
#define SDL_BeginGPURenderPass kamite_gl_BeginGPURenderPass
#define SDL_EndGPURenderPass kamite_gl_EndGPURenderPass
#define SDL_BindGPUGraphicsPipeline kamite_gl_BindGPUGraphicsPipeline
#define SDL_BindGPUVertexBuffers kamite_gl_BindGPUVertexBuffers
#define SDL_BindGPUIndexBuffer kamite_gl_BindGPUIndexBuffer
#define SDL_BindGPUFragmentSamplers kamite_gl_BindGPUFragmentSamplers
#define SDL_PushGPUVertexUniformData kamite_gl_PushGPUVertexUniformData
#define SDL_PushGPUFragmentUniformData kamite_gl_PushGPUFragmentUniformData
#define SDL_SetGPUViewport kamite_gl_SetGPUViewport
#define SDL_SetGPUScissor kamite_gl_SetGPUScissor
#define SDL_SetGPUBlendConstants kamite_gl_SetGPUBlendConstants
#define SDL_DrawGPUIndexedPrimitives kamite_gl_DrawGPUIndexedPrimitives
#define SDL_DrawGPUPrimitives kamite_gl_DrawGPUPrimitives
#define SDL_ClaimWindowForGPUDevice kamite_gl_ClaimWindowForGPUDevice
#define SDL_WindowSupportsGPUPresentMode kamite_gl_WindowSupportsGPUPresentMode
#define SDL_SetGPUSwapchainParameters kamite_gl_SetGPUSwapchainParameters
#define SDL_GetGPUSwapchainTextureFormat kamite_gl_GetGPUSwapchainTextureFormat
#define SDL_WaitAndAcquireGPUSwapchainTexture kamite_gl_WaitAndAcquireGPUSwapchainTexture
#endif

#endif // KAMITE_GLES
