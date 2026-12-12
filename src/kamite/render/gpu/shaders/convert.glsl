// PCSX2's convert.glsl passes the new renderer needs, the same arithmetic (thirdparty/pcsx2-gs/resources/shaders/vulkan/convert.glsl):
// ps_rta_decorrection (Target::UnscaleRTAlpha); merge.glsl's circuit 1 (GSDeviceVK::DoMerge). A triangle over the viewport; the source
// read at the pixel drawn (StretchRect with a nearest sampler, 1:1). STRETCH: ps_copy / ps_rta_correction as Target::Update draws GS
// memory into a target (DrawMultiStretchRects): GSDeviceVK::DoMultiStretchRects' quad, the source sampled at its texture coordinate.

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

#if defined(MERGE)
layout(set = 3, binding = 0, std140) uniform Merge
{
	ivec2 Offset;  // the source's pixel = the drawn one + Offset
	float BGAlpha; // PMODE.ALP / 255
	uint Mode;     // PMODE.MMOD
};
#endif

void main()
{
#if defined(MERGE)
	// merge.glsl ps_main0 / ps_main1 (the fixed function clamps)
	vec4 c = texelFetch(Source, ivec2(gl_FragCoord.xy) + Offset, 0);
	if (Mode == 0u)
		c.a *= 2.0f;
	else
		c.a = BGAlpha;
	OUTPUT = c;
#elif defined(STRETCH)
	vec4 value = texture(Source, v_tex);
#if defined(RTA_CORRECTION)
	OUTPUT = vec4(value.rgb, value.a / (128.25f / 255.0f));
#else
	OUTPUT = value; // ps_copy
#endif
#else
	vec4 value = texelFetch(Source, ivec2(gl_FragCoord.xy), 0);
	OUTPUT = vec4(value.rgb, value.a * (128.25f / 255.0f)); // RTA_DECORRECTION
#endif
}

#endif
