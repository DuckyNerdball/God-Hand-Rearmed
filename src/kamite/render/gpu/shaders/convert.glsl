// PCSX2's convert.glsl passes the new renderer needs, the same arithmetic (thirdparty/pcsx2-gs/resources/shaders/vulkan/convert.glsl):
// merge.glsl's circuit 1 (GSDeviceVK::DoMerge): a triangle over the viewport, the source read at the pixel drawn (StretchRect with a
// nearest sampler, 1:1). STRETCH: ps_copy as Target::Update draws GS memory into a target (DrawMultiStretchRects): GSDeviceVK::
// DoMultiStretchRects' quad, the source sampled at its texture coordinate. Targets keep the PS2's 8-bit alpha as it is (no RTA).

#if defined(VERTEX_SHADER)

void main()
{
	gl_Position = vec4(gl_VertexIndex == 1 ? 3.0f : -1.0f, gl_VertexIndex == 2 ? 3.0f : -1.0f, 0.0f, 1.0f);
	gl_Position.y = -gl_Position.y; // SDL_GPU: clip space y up on every backend
}

#elif defined(STRETCH_VERTEX_SHADER)

layout(set = 1, binding = 0, std140) uniform Stretch
{
	vec4 Pos; // left, top, right, bottom as DoMultiStretchRects computes them (top = 1 - y x 2 / height: SDL_GPU's clip space y up,
	          // PCSX2's vertex shader negates it for Vulkan's)
	vec4 Tex; // the source rectangle (0..1): left, top, right, bottom
};
layout(location = 0) out vec2 v_tex;

void main()
{
	// the strip's four vertices: (left, top), (right, top), (left, bottom), (right, bottom)
	const bool right = (gl_VertexIndex & 1) != 0, bottom = (gl_VertexIndex & 2) != 0;
	gl_Position = vec4(right ? Pos.z : Pos.x, bottom ? Pos.w : Pos.y, 0.5f, 1.0f);
	v_tex = vec2(right ? Tex.z : Tex.x, bottom ? Tex.w : Tex.y);
}

#elif defined(DEPTH_UINT)

// step 4, A: the depth read back (GSTextureCache::Read's DEPTH32_TO_16_BITS = ps_convert_depth32_32bits): the depth target sampled
// at the stretch's texture coordinate (nearest), as a 32-bit integer (depth_to_uint); the reader keeps its low 16 bits for Z16S
layout(set = 2, binding = 0) uniform sampler2D Source;
layout(location = 0) in vec2 v_tex;
layout(location = 0) out uint OUTPUT;

void main()
{
	OUTPUT = uint(texture(Source, v_tex).r * exp2(32.0f));
}

#else

layout(set = 2, binding = 0) uniform sampler2D Source;
layout(location = 0) out vec4 OUTPUT;
#if defined(STRETCH)
layout(location = 0) in vec2 v_tex;
#endif

void main()
{
	// ps_copy (a target loaded from GS memory or written back: the PS2's alpha byte as it is)
	OUTPUT = texture(Source, v_tex);
}

#endif
