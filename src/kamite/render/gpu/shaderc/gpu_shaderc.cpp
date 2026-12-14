// gpu_shaderc: the new renderer's shaders compiled while the game builds (src/kamite/render/gpu/shaders/shaders.txt), with
// the shaderc the GS compiles its own shaders with at run time and the same options (VKShaderCache::CompileShaderToSPV:
// GLSL, Vulkan 1.0, optimised for performance), so the arithmetic comes out the same. K (Dec 10): no shader compilation at
// run time, no stutter; nothing generated is committed.
//
// D3D12 (the swap's step 3 part 3; the tech deck's claude/swap-plan.md): every SPIR-V module is turned into HLSL shader
// model 5.1 by SPIRV-Cross (shaderc/spirv_cross.cmake), on every system; on Windows the HLSL is compiled to DXBC by
// D3DCompile (fxc's compiler: D3DCOMPILE_OPTIMIZATION_LEVEL3 as PCSX2's D3D.cpp, no IEEE strictness: Relaxed() below) for
// SDL_GPU's D3D12 driver. A module that
// fails there is reported ("D3D12 left without shaders") and the build goes on with SPIR-V alone (no build of K's breaks over
// D3D12): the renderer then can't open on D3D12, and CI's D3D12 gate (GHR --gpu-pipelines direct3d12) fails instead. SDL_GPU's D3D12 bindings are SPIR-V's sets as register spaces (vertex textures 0, vertex
// uniforms 1, fragment textures 2, fragment uniforms 3) and every vertex input TEXCOORD<location>: SPIRV-Cross's own
// defaults at shader model 5.1.
//
// OpenGL ES 3.0 (the swap's step 5, the GLES fallback: swap-plan.md "Step 5: the GLES map", GT3 Revisited's way): every SPIR-V
// module is also turned into GLSL ES 3.00 by SPIRV-Cross (from the same optimised module, so the arithmetic is Vulkan's), its
// interfaces named by slot (ToGles), with its uniform block and sampler names in slot order (ES 3.00 has no layout(binding): the
// GLES back end binds by name). Vertex
// shaders flip y (render targets keep SDL_GPU's layout, top row first; the back end flips the front face to match); z is left
// as SDL_GPU's [0, w] (the back end sets EXT_clip_control's zero-to-one depth where the context offers it: Mesa does; the
// rest is the back end's, swap-plan.md "Step 5: the GLES map" item 1). Every float and int highp.
//
//   gpu_shaderc <shaders.txt> <its folder> <out.h> [<HLSL folder> [<GLSL ES folder>]]
//
// out.h: ShaderBlob kShaderBlobs[] (name, SPIR-V words as bytes, size, DXBC bytes or null, size, GLSL ES source, its uniform
// block names, its sampler names), one per manifest line; DXBC everywhere or nowhere.
// <HLSL folder> (dev): each module's HLSL written there as <name>.hlsl; <GLSL ES folder> (dev): its GLSL ES as <name>.es
// ("-" skips either). Exit 0, or 1 with the messages on stderr.
#include <shaderc/shaderc.h>
#include <spirv_glsl.hpp>
#include <spirv_hlsl.hpp>

#if defined(_WIN32)
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <d3dcompiler.h>
#endif

#include <algorithm>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace
{
	// SPIR-V -> HLSL shader model 5.1 (SPIRV-Cross's defaults otherwise, as its CLI with --hlsl --shader-model 51)
	bool ToHlsl(const std::string& name, const unsigned char* bytes, size_t size, std::string& out)
	{
		try
		{
			std::vector<uint32_t> words(size / 4);
			std::memcpy(words.data(), bytes, words.size() * 4);
			spirv_cross::CompilerHLSL hlsl(std::move(words));
			spirv_cross::CompilerHLSL::Options options = hlsl.get_hlsl_options();
			options.shader_model = 51;
			hlsl.set_hlsl_options(options);
			out = hlsl.compile();
			// A fragment shader's position as PCSX2's own HLSL declares it (tfx.fx PS_INPUT: noperspective centroid SV_Position;
			// one sample a pixel, so the same values): D3D requires it of a shader that writes SV_DepthLessEqual (draw.glsl's
			// depth_less: fxc X8000 otherwise, CI Dec 12)
			const std::string position = "    float4 gl_FragCoord : SV_Position;\n";
			if (const size_t at = out.find(position); at != std::string::npos)
				out.replace(at, position.size(), "    noperspective centroid float4 gl_FragCoord : SV_Position;\n");
			// Derivatives (draw.glsl's sample_c_af, as the GS's tfx.glsl): SPIR-V's OpDPdx / OpDPdy leave fine or coarse to the
			// driver and HLSL's ddx / ddy are coarse in shader model 5. K's D3D12 pictures (Dec 12, KICK_ROCKS at 2x, anisotropy
			// 16) differed from the GS's on Vulkan at a 2 x 2 quad's other three pixels (2,866 of 2,893 at picture 100; its
			// top-left pixel, where the two agree, 27): NVIDIA's Vulkan takes them fine, so D3D12 takes them fine too
			for (const char* d : {"ddx(", "ddy("})
				for (size_t at = 0; (at = out.find(d, at)) != std::string::npos;)
				{
					const unsigned char before = at ? static_cast<unsigned char>(out[at - 1]) : ' ';
					if (std::isalnum(before) || before == '_')
						at += 4; // an identifier ending so, not the function
					else
						out.insert(at + 3, "_fine"), at += 9;
				}
			return true;
		}
		catch (const std::exception& e)
		{
			std::fprintf(stderr, "gpu_shaderc: %s: SPIR-V -> HLSL: %s\n", name.c_str(), e.what());
			return false;
		}
	}

	// SPIR-V -> GLSL ES 3.00 (the header above), with the uniform block names and the sampler names in slot order, comma separated
	bool ToGles(const std::string& name, bool vertex, const unsigned char* bytes, size_t size, std::string& out, std::string& blocks,
		std::string& samplers)
	{
		try
		{
			std::vector<uint32_t> words(size / 4);
			std::memcpy(words.data(), bytes, words.size() * 4);
			spirv_cross::CompilerGLSL glsl(std::move(words));
			spirv_cross::CompilerGLSL::Options options = glsl.get_common_options();
			options.version = 300;
			options.es = true;
			options.vertex.flip_vert_y = vertex;
			options.vertex.fixup_clipspace = false;
			options.fragment.default_float_precision = spirv_cross::CompilerGLSL::Options::Highp;
			options.fragment.default_int_precision = spirv_cross::CompilerGLSL::Options::Highp;
			glsl.set_common_options(options);
			// draw.glsl's layout(depth_less) is a hint only (the depth written is the same): ES 3.0 would need
			// GL_EXT_conservative_depth for it, which ANGLE and older drivers lack
			glsl.unset_execution_mode(spv::ExecutionModeDepthLess);
			// The optimised module has no names left: every interface gets one by its slot, the same in every module, so a vertex
			// shader's outputs and a fragment shader's inputs meet by name (ES 3.00 has no layout(location) on them)
			const spirv_cross::ShaderResources res = glsl.get_shader_resources();
			for (const spirv_cross::Resource& r : res.stage_inputs)
				glsl.set_name(r.id, (vertex ? "a" : "v") + std::to_string(glsl.get_decoration(r.id, spv::DecorationLocation)));
			for (const spirv_cross::Resource& r : res.stage_outputs)
				glsl.set_name(r.id, (vertex ? "v" : "o") + std::to_string(glsl.get_decoration(r.id, spv::DecorationLocation)));
			// uniform blocks "<stage>u<slot>" (instance "<stage>u<slot>_"), samplers "<stage>s<slot>", stage v or f (a program's
			// uniforms are one namespace for both its shaders): listed in slot order, an empty name where a slot is unused (the
			// renderer still binds it)
			auto bySlot = [&](const spirv_cross::SmallVector<spirv_cross::Resource>& list, bool block) {
				std::vector<std::string> names;
				for (const spirv_cross::Resource& r : list)
				{
					const uint32_t slot = glsl.get_decoration(r.id, spv::DecorationBinding);
					const std::string n = (vertex ? "v" : "f") + std::string(block ? "u" : "s") + std::to_string(slot);
					if (block)
						glsl.set_name(r.base_type_id, n), glsl.set_name(r.id, n + "_");
					else
						glsl.set_name(r.id, n);
					if (names.size() <= slot)
						names.resize(slot + 1);
					if (!names[slot].empty())
						throw std::runtime_error("two resources in slot " + std::to_string(slot));
					names[slot] = n;
				}
				std::string joined;
				for (size_t i = 0; i < names.size(); i++)
					joined += (i ? "," : "") + names[i];
				return joined;
			};
			blocks = bySlot(res.uniform_buffers, true);
			samplers = bySlot(res.sampled_images, false);
			if (!res.separate_images.empty() || !res.separate_samplers.empty() || !res.storage_buffers.empty() || !res.storage_images.empty())
				throw std::runtime_error("a resource GLES 3.0 can't bind (separate images / samplers, storage)");
			out = glsl.compile();
			return true;
		}
		catch (const std::exception& e)
		{
			std::fprintf(stderr, "gpu_shaderc: %s: SPIR-V -> GLSL ES: %s\n", name.c_str(), e.what());
			return false;
		}
	}

#if defined(_WIN32)
	// Without IEEE strictness (the swap's step 4 E; the tech deck's claude/swap-plan.md "Step 4 E"; K, Dec 14). Strict DXBC keeps a
	// multiply and an add apart where NVIDIA's Vulkan fuses them (one rounding, not two), so a value next to draw.glsl's trunc / floor
	// steps landed one level apart: KICK_ROCKS on K's NVIDIA, 288 of 350 pictures differed from our Vulkan strict, 81 relaxed (1-2
	// pixels each, one level). Exact on every GPU waits for step 5: the shaders' arithmetic defined on both APIs then (Vulkan needn't
	// equal PCSX2's GS any more). Strictness was there only so fxc keeps isnan / isinf (X3577, CI Dec 12): they become bit tests here,
	// which fxc can't fold away.
	std::string Relaxed(std::string hlsl)
	{
		for (const char* f : {"isnan(", "isinf("})
			for (size_t at = 0; (at = hlsl.find(f, at)) != std::string::npos;)
			{
				const unsigned char before = at ? static_cast<unsigned char>(hlsl[at - 1]) : ' ';
				if (std::isalnum(before) || before == '_')
					at += 6;
				else
					hlsl.replace(at, 6, f[2] == 'n' ? "kIsNan(" : "kIsInf("), at += 7;
			}
		std::string helpers;
		for (const char* t : {"float", "float2", "float3", "float4"})
		{
			const std::string ty = t, b = "bool" + ty.substr(5);
			helpers += b + " kIsNan(" + ty + " x) { return (asuint(x) & 0x7FFFFFFFu) > 0x7F800000u; }\n";
			helpers += b + " kIsInf(" + ty + " x) { return (asuint(x) & 0x7FFFFFFFu) == 0x7F800000u; }\n";
		}
		return helpers + hlsl;
	}

	// HLSL -> DXBC, shader model 5.1 (SDL_GPU_SHADERFORMAT_DXBC)
	bool ToDxbc(const std::string& name, const std::string& stage, const std::string& hlsl, std::vector<unsigned char>& out)
	{
		ID3DBlob* code = nullptr;
		ID3DBlob* errors = nullptr;
		const std::string relaxed = Relaxed(hlsl);
		const HRESULT hr = D3DCompile(relaxed.data(), relaxed.size(), name.c_str(), nullptr, nullptr, "main",
			stage == "vert" ? "vs_5_1" : "ps_5_1", D3DCOMPILE_OPTIMIZATION_LEVEL3, 0, &code, &errors);
		if (errors)
		{
			if (FAILED(hr))
				std::fprintf(stderr, "gpu_shaderc: %s: HLSL -> DXBC: %.*s\n", name.c_str(), static_cast<int>(errors->GetBufferSize()),
					static_cast<const char*>(errors->GetBufferPointer()));
			errors->Release();
		}
		if (FAILED(hr) || !code)
		{
			if (code)
				code->Release();
			if (!errors)
				std::fprintf(stderr, "gpu_shaderc: %s: HLSL -> DXBC failed (0x%08lx)\n", name.c_str(), static_cast<unsigned long>(hr));
			return false;
		}
		const unsigned char* p = static_cast<const unsigned char*>(code->GetBufferPointer());
		out.assign(p, p + code->GetBufferSize());
		code->Release();
		return true;
	}
#endif

	void Bytes(std::ostringstream& out, const char* prefix, const std::string& name, const unsigned char* bytes, size_t size)
	{
		out << "\talignas(4) inline const unsigned char " << prefix << name << "[] = {";
		for (size_t i = 0; i < size; i++)
			out << (i % 32 == 0 ? "\n\t\t" : "") << static_cast<unsigned>(bytes[i]) << ",";
		out << "\n\t};\n";
	}
} // namespace

int main(int argc, char** argv)
{
	if (argc < 4 || argc > 6)
	{
		std::fprintf(stderr, "usage: gpu_shaderc <shaders.txt> <shader folder> <out.h> [<HLSL folder> [<GLSL ES folder>]]\n");
		return 2;
	}
	std::ifstream manifest(argv[1]);
	if (!manifest)
	{
		std::fprintf(stderr, "gpu_shaderc: can't read %s\n", argv[1]);
		return 1;
	}
	const std::string hlslDir = argc >= 5 && std::strcmp(argv[4], "-") ? argv[4] : "";
	const std::string glesDir = argc >= 6 && std::strcmp(argv[5], "-") ? argv[5] : "";
	shaderc_compiler_t compiler = shaderc_compiler_initialize();
	std::ostringstream out;
	out << "// Generated by gpu_shaderc from src/kamite/render/gpu/shaders (never edit, never commit).\n#pragma once\n#include <cstddef>\n\n"
		   "namespace kamite::gpu\n{\n\tstruct ShaderBlob\n\t{\n\t\tconst char* name;\n\t\tconst unsigned char* data; // SPIR-V\n"
		   "\t\tstd::size_t size;\n\t\tconst unsigned char* dxbc; // DXBC shader model 5.1 (D3D12); null where the build has no D3DCompile\n"
		   "\t\tstd::size_t dxbc_size;\n\t\tconst char* gles; // GLSL ES 3.00 (OpenGL ES 3.0)\n"
		   "\t\tconst char* gles_blocks; // its uniform block names in slot order, comma separated\n"
		   "\t\tconst char* gles_samplers; // its sampler names in slot order, comma separated\n\t};\n";
	struct Made
	{
		std::string name;
		bool dxbc;
	};
	std::vector<Made> made;
	std::string line;
	int failed = 0, d3d12Failed = 0;
	// a GLSL ES text as a char array, its terminating zero included (no string literal: MSVC caps those near 16 KB a piece)
	auto cString = [&](const char* prefix, const std::string& name, const std::string& text) {
		out << "\tinline const char " << prefix << name << "[] = {";
		for (size_t i = 0; i <= text.size(); i++)
		{
			const unsigned char c = i < text.size() ? static_cast<unsigned char>(text[i]) : 0;
			if (c > 127)
				throw std::runtime_error(name + ": GLSL ES text past ASCII");
			out << (i % 32 == 0 ? "\n\t\t" : "") << static_cast<unsigned>(c) << ",";
		}
		out << "\n\t};\n";
	};
	while (std::getline(manifest, line))
	{
		if (line.empty() || line[0] == '#')
			continue;
		std::istringstream words(line);
		std::string name, stage, file, macro;
		words >> name >> stage >> file;
		std::string source = "#version 460 core\n";
		while (words >> macro)
			source += "#define " + macro + " 1\n";
		std::ifstream in(std::string(argv[2]) + "/" + file, std::ios::binary);
		if (!in)
		{
			std::fprintf(stderr, "gpu_shaderc: can't read %s\n", file.c_str());
			return 1;
		}
		std::ostringstream text;
		text << in.rdbuf();
		source += text.str();
		shaderc_compile_options_t options = shaderc_compile_options_initialize();
		shaderc_compile_options_set_source_language(options, shaderc_source_language_glsl);
		shaderc_compile_options_set_target_env(options, shaderc_target_env_vulkan, 0);
		shaderc_compile_options_set_optimization_level(options, shaderc_optimization_level_performance);
		const shaderc_shader_kind kind = stage == "vert" ? shaderc_glsl_vertex_shader : stage == "frag" ? shaderc_glsl_fragment_shader :
																	  shaderc_glsl_compute_shader;
		shaderc_compilation_result_t r = shaderc_compile_into_spv(compiler, source.data(), source.size(), kind, "source", "main", options);
		if (shaderc_result_get_compilation_status(r) != shaderc_compilation_status_success)
		{
			std::fprintf(stderr, "gpu_shaderc: %s: %s\n", name.c_str(), shaderc_result_get_error_message(r));
			++failed;
		}
		else
		{
			const unsigned char* bytes = reinterpret_cast<const unsigned char*>(shaderc_result_get_bytes(r));
			const size_t size = shaderc_result_get_length(r);
			Bytes(out, "kShader_", name, bytes, size);
			std::string gles, blocks, samplers;
			if (!ToGles(name, stage == "vert", bytes, size, gles, blocks, samplers))
				++failed; // GLES is one of the renderer's drivers: a module it can't take fails the build, as SPIR-V does
			else
			{
				cString("kGles_", name, gles);
				cString("kGlesBlocks_", name, blocks);
				cString("kGlesSamplers_", name, samplers);
				if (!glesDir.empty())
				{
					std::ofstream es(glesDir + "/" + name + ".es", std::ios::binary);
					es << "// blocks: " << blocks << "\n// samplers: " << samplers << "\n" << gles;
				}
			}
			std::string hlsl;
			bool dxbc = false;
			if (!ToHlsl(name, bytes, size, hlsl))
				++d3d12Failed;
			else
			{
				if (!hlslDir.empty())
				{
					std::ofstream h(hlslDir + "/" + name + ".hlsl", std::ios::binary);
					h << hlsl;
				}
#if defined(_WIN32)
				std::vector<unsigned char> code;
				if (!ToDxbc(name, stage, hlsl, code))
					++d3d12Failed;
				else
				{
					Bytes(out, "kDxbc_", name, code.data(), code.size());
					dxbc = true;
				}
#endif
			}
			made.push_back({name, dxbc});
		}
		shaderc_result_release(r);
		shaderc_compile_options_release(options);
	}
	shaderc_compiler_release(compiler);
	if (failed)
		return 1;
	if (d3d12Failed)
	{
		std::fprintf(stderr, "gpu_shaderc: %d module(s) failed above: D3D12 left without shaders (the build goes on with SPIR-V)\n", d3d12Failed);
		for (Made& m : made)
			m.dxbc = false;
	}
	out << "\tinline const ShaderBlob kShaderBlobs[] = {\n";
	for (const Made& m : made)
	{
		out << "\t\t{\"" << m.name << "\", kShader_" << m.name << ", sizeof(kShader_" << m.name << "), ";
		if (m.dxbc)
			out << "kDxbc_" << m.name << ", sizeof(kDxbc_" << m.name << "), ";
		else
			out << "nullptr, 0, ";
		out << "kGles_" << m.name << ", kGlesBlocks_" << m.name << ", kGlesSamplers_" << m.name << "},\n";
	}
	out << "\t};\n} // namespace kamite::gpu\n";
	// written only when it changed (the build doesn't redo what includes it)
	const std::string text = out.str();
	{
		std::ifstream old(argv[3], std::ios::binary);
		std::ostringstream was;
		was << old.rdbuf();
		if (old && was.str() == text)
			return 0;
	}
	std::ofstream file(argv[3], std::ios::binary);
	file << text;
	return file ? 0 : 1;
}
