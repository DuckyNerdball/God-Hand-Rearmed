// gpu_shaderc: the new renderer's shaders compiled while the game builds (src/kamite/render/gpu/shaders/shaders.txt), with
// the shaderc the GS compiles its own shaders with at run time and the same options (VKShaderCache::CompileShaderToSPV:
// GLSL, Vulkan 1.0, optimised for performance), so the arithmetic comes out the same. K (Dec 10): no shader compilation at
// run time, no stutter; nothing generated is committed.
//
// D3D12 (the swap's step 3 part 3; the tech deck's claude/swap-plan.md): every SPIR-V module is turned into HLSL shader
// model 5.1 by SPIRV-Cross (shaderc/spirv_cross.cmake), on every system; on Windows the HLSL is compiled to DXBC by
// D3DCompile (fxc's compiler: D3DCOMPILE_OPTIMIZATION_LEVEL3 as PCSX2's D3D.cpp, plus IEEE strictness, /Gis: without it fxc
// folds away the shaders' isinf / isnan tests, which SPIR-V keeps; CI's log, Dec 12, X3577) for SDL_GPU's D3D12 driver. A module that
// fails there is reported ("D3D12 left without shaders") and the build goes on with SPIR-V alone (no build of K's breaks over
// D3D12): the renderer then can't open on D3D12, and CI's D3D12 gate (GHR --gpu-pipelines direct3d12) fails instead. SDL_GPU's D3D12 bindings are SPIR-V's sets as register spaces (vertex textures 0, vertex
// uniforms 1, fragment textures 2, fragment uniforms 3) and every vertex input TEXCOORD<location>: SPIRV-Cross's own
// defaults at shader model 5.1.
//
//   gpu_shaderc <shaders.txt> <its folder> <out.h> [<HLSL folder>]
//
// out.h: ShaderBlob kShaderBlobs[] (name, SPIR-V words as bytes, size, DXBC bytes or null, size, the relaxed DXBC or null, size),
// one per manifest line; DXBC everywhere or nowhere, the relaxed DXBC too (step 4 E's probe: Relaxed() below).
// <HLSL folder> (dev): each module's HLSL written there as <name>.hlsl. Exit 0, or 1 with the messages on stderr.
#include <shaderc/shaderc.h>
#include <spirv_hlsl.hpp>

#if defined(_WIN32)
#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <d3dcompiler.h>
#endif

#include <cctype>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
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

#if defined(_WIN32)
	// HLSL -> DXBC, shader model 5.1 (SDL_GPU_SHADERFORMAT_DXBC)
	bool ToDxbc(const std::string& name, const std::string& stage, const std::string& hlsl, std::vector<unsigned char>& out,
		UINT flags = D3DCOMPILE_OPTIMIZATION_LEVEL3 | D3DCOMPILE_IEEE_STRICTNESS)
	{
		ID3DBlob* code = nullptr;
		ID3DBlob* errors = nullptr;
		const HRESULT hr = D3DCompile(hlsl.data(), hlsl.size(), name.c_str(), nullptr, nullptr, "main",
			stage == "vert" ? "vs_5_1" : "ps_5_1", flags, 0, &code, &errors);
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

#if defined(_WIN32)
	// Step 4 E's probe (dev, strip-list.md: KAMITE_GPU_DXBC=relaxed; the tech deck's claude/swap-plan.md "Step 4 E"): the same HLSL
	// compiled without IEEE strictness, as PCSX2's own D3D.cpp compiles (D3DCOMPILE_OPTIMIZATION_LEVEL3 alone). The suspicion: strict
	// DXBC keeps a multiply and an add apart where NVIDIA's Vulkan fuses them (one rounding, not two), so a value next to a trunc /
	// floor step lands one level apart (K's D3D12 pictures, Dec 12: 2-7 pixels a picture, one channel, one level). Strictness was
	// there only so fxc keeps isnan / isinf (X3577): here they become bit tests, which fxc can't fold away.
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
	if (argc != 4 && argc != 5)
	{
		std::fprintf(stderr, "usage: gpu_shaderc <shaders.txt> <shader folder> <out.h> [<HLSL folder>]\n");
		return 2;
	}
	std::ifstream manifest(argv[1]);
	if (!manifest)
	{
		std::fprintf(stderr, "gpu_shaderc: can't read %s\n", argv[1]);
		return 1;
	}
	const std::string hlslDir = argc == 5 ? argv[4] : "";
	shaderc_compiler_t compiler = shaderc_compiler_initialize();
	std::ostringstream out;
	out << "// Generated by gpu_shaderc from src/kamite/render/gpu/shaders (never edit, never commit).\n#pragma once\n#include <cstddef>\n\n"
		   "namespace kamite::gpu\n{\n\tstruct ShaderBlob\n\t{\n\t\tconst char* name;\n\t\tconst unsigned char* data; // SPIR-V\n"
		   "\t\tstd::size_t size;\n\t\tconst unsigned char* dxbc; // DXBC shader model 5.1 (D3D12); null where the build has no D3DCompile\n"
		   "\t\tstd::size_t dxbc_size;\n\t\tconst unsigned char* dxbc_relaxed; // the same without IEEE strictness (step 4 E's probe); null where not built\n"
		   "\t\tstd::size_t dxbc_relaxed_size;\n\t};\n";
	struct Made
	{
		std::string name;
		bool dxbc;
		bool relaxed = false; // kDxbcRelaxed_<name> written (step 4 E's probe)
	};
	std::vector<Made> made;
	std::string line;
	int failed = 0, d3d12Failed = 0, relaxedFailed = 0;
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
			std::string hlsl;
			bool dxbc = false, relaxed = false;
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
				std::vector<unsigned char> relaxedCode;
				if (dxbc && ToDxbc(name, stage, Relaxed(hlsl), relaxedCode, D3DCOMPILE_OPTIMIZATION_LEVEL3))
					Bytes(out, "kDxbcRelaxed_", name, relaxedCode.data(), relaxedCode.size()), relaxed = true;
				else if (dxbc)
					++relaxedFailed;
#endif
			}
			made.push_back({name, dxbc, relaxed});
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
	if (relaxedFailed || d3d12Failed)
	{
		if (relaxedFailed)
			std::fprintf(stderr, "gpu_shaderc: %d module(s) failed without IEEE strictness: no relaxed DXBC (step 4 E's probe)\n", relaxedFailed);
		for (Made& m : made)
			m.relaxed = false;
	}
	out << "\tinline const ShaderBlob kShaderBlobs[] = {\n";
	for (const Made& m : made)
	{
		out << "\t\t{\"" << m.name << "\", kShader_" << m.name << ", sizeof(kShader_" << m.name << "), ";
		if (m.dxbc)
			out << "kDxbc_" << m.name << ", sizeof(kDxbc_" << m.name << "), ";
		else
			out << "nullptr, 0, ";
		if (m.relaxed)
			out << "kDxbcRelaxed_" << m.name << ", sizeof(kDxbcRelaxed_" << m.name << ")},\n";
		else
			out << "nullptr, 0},\n";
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
