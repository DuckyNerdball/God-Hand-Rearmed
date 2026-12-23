// Replacement textures of the port's own (replacements.h). Follows PCSX2's GSTextureReplacements.cpp and the port's
// loaders (GSTextureReplacementLoaders.cpp at 2954ebe), GPL-3.0+ as the port, step by step:
// the same folders in the same order, the same names, the same images, the same alpha snapping, so the new renderer's
// pictures equal the GS's with a pack.
#include "kamite/render/textures/replacements.h"

#include "kamite/render/textures/gs_memory.h"

#define STBI_ONLY_PNG
#define STBI_NO_STDIO
#define STB_IMAGE_STATIC
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

#include "TextureDecompress.h"

#include "ThreadNaming.h"

#include <algorithm>
#include <atomic>
#include <cinttypes>
#include <cmath>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <unordered_set>

namespace kamite::tex::replace
{
	namespace fs = std::filesystem;

	std::size_t NameHasher::operator()(const Name& n) const
	{
		u64 h = n.tex0_hash ^ (n.clut_hash * 0x9E3779B97F4A7C15ull) ^ (static_cast<u64>(n.region_w) << 17) ^
				(static_cast<u64>(n.region_h) << 41) ^ (static_cast<u64>(n.bits) * 0xC2B2AE3D27D4EB4Full) ^ (static_cast<u64>(n.mip) << 59);
		return static_cast<std::size_t>(h ^ (h >> 31));
	}

	namespace
	{
		// TextureName's bit fields
		u32 Psm(u32 bits) { return bits & 0x3Fu; }
		bool HasPalette(u32 bits) { return PsmOf(Psm(bits)).pal > 0; }

		// SourceRegion's width / height from its bits (the old file names carry them whole)
		u32 RegionW(u64 r) { return static_cast<u32>(static_cast<std::int32_t>(static_cast<std::int16_t>((r >> 16) & 0xFFFFu)) - static_cast<std::int32_t>(static_cast<std::int16_t>(r))); }
		u32 RegionH(u64 r) { return static_cast<u32>(static_cast<std::int32_t>(static_cast<std::int16_t>(r >> 48)) - static_cast<std::int32_t>(static_cast<std::int16_t>((r >> 32) & 0xFFFFu))); }

		fs::path PathOf(const std::string& utf8) { return fs::path(std::u8string(utf8.begin(), utf8.end())); }
		std::string Utf8(const fs::path& p)
		{
			const std::u8string u = p.u8string();
			return std::string(u.begin(), u.end());
		}

		std::string Lower(std::string s)
		{
			for (char& c : s)
				c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
			return s;
		}

		std::string FileName(const std::string& path)
		{
			const size_t at = path.find_last_of("/\\");
			return at == std::string::npos ? path : path.substr(at + 1);
		}

		bool EnvOff(const char* name)
		{
			const char* v = std::getenv(name);
			return v && v[0] == '0';
		}

		// PCSX2's GSTextureReplacements::CalcMipmapLevelsForReplacement
		u32 MipLevelsFor(u32 w, u32 h) { return static_cast<u32>(std::log2(std::max(w, h))) + 1u; }
	} // namespace

	std::optional<Name> ParseName(const char* filename)
	{
		// The formats and their order: GSTextureReplacements.cpp's TEXTURE_FILENAME_*_FORMAT_STRING tries
		Name r;
		u64 tex = 0, clut = 0, region = 0;
		u32 rw = 0, rh = 0, bits = 0;
		char dot = 0;
		const auto clean = [](u32 b) { return b & ~(1u << 14); }; // RemoveUnusedBits: TCC's old bit
		if (std::sscanf(filename, "%" SCNx64 "-%" SCNx64 "-r%ux%u-%08x%c", &tex, &clut, &rw, &rh, &bits, &dot) == 6 && dot == '.')
		{
			r.tex0_hash = tex, r.clut_hash = clut, r.region_w = rw, r.region_h = rh, r.bits = clean(bits);
			return r;
		}
		if (std::sscanf(filename, "%" SCNx64 "-r%ux%u-%08x%c", &tex, &rw, &rh, &bits, &dot) == 5 && dot == '.')
		{
			r.tex0_hash = tex, r.region_w = rw, r.region_h = rh, r.bits = clean(bits);
			return r;
		}
		if (std::sscanf(filename, "%" SCNx64 "-%" SCNx64 "-r%" SCNx64 "-%08x%c", &tex, &clut, &region, &bits, &dot) == 5 && dot == '.')
		{
			r.tex0_hash = tex, r.clut_hash = clut, r.region_w = RegionW(region), r.region_h = RegionH(region), r.bits = clean(bits);
			return r;
		}
		if (std::sscanf(filename, "%" SCNx64 "-r%" SCNx64 "-%08x%c", &tex, &region, &bits, &dot) == 4 && dot == '.')
		{
			r.tex0_hash = tex, r.region_w = RegionW(region), r.region_h = RegionH(region), r.bits = clean(bits);
			return r;
		}
		if (std::sscanf(filename, "%" SCNx64 "-%" SCNx64 "-%08x%c", &tex, &clut, &bits, &dot) == 4 && dot == '.')
		{
			r.tex0_hash = tex, r.clut_hash = clut, r.bits = clean(bits);
			return r;
		}
		if (std::sscanf(filename, "%" SCNx64 "-%08x%c", &tex, &bits, &dot) == 3 && dot == '.')
		{
			r.tex0_hash = tex, r.bits = clean(bits);
			return r;
		}
		return std::nullopt;
	}

	Name NameOf(const Key& key)
	{
		Name n;
		const u32 psm = static_cast<u32>((key.tex0 >> 20) & 0x3Fu), tw = static_cast<u32>((key.tex0 >> 26) & 0xFu),
				  th = static_cast<u32>((key.tex0 >> 30) & 0xFu);
		const u32 ta0 = static_cast<u32>(key.texa & 0xFFu), aem = static_cast<u32>((key.texa >> 15) & 1u),
				  ta1 = static_cast<u32>((key.texa >> 32) & 0xFFu);
		n.bits = psm | (tw << 6) | (th << 10) | (ta0 << 15) | (aem << 23) | (ta1 << 24);
		n.tex0_hash = key.tex0_hash;
		n.clut_hash = HasPalette(n.bits) ? key.clut_hash : 0;
		n.region_w = key.rw;
		n.region_h = key.rh;
		return n;
	}

	bool Loadable(const std::string& filename)
	{
		const size_t dot = filename.find_last_of('.');
		if (dot == std::string::npos)
			return false;
		const std::string ext = Lower(filename.substr(dot + 1));
		return ext == "png" || ext == "dds";
	}

	// ---- the loaders ----
	namespace
	{
		bool PngLoad(const std::vector<u8>& bytes, Image& out)
		{
			// compat/PngStb.inl: RGBA rows; an image without alpha gets 0x80 (opaque in the GS's terms)
			if (bytes.empty() || bytes.size() > 0x7FFFFFFFu)
				return false;
			int w = 0, h = 0, channels = 0;
			stbi_uc* px = stbi_load_from_memory(bytes.data(), static_cast<int>(bytes.size()), &w, &h, &channels, 4);
			if (!px || w <= 0 || h <= 0)
			{
				stbi_image_free(px);
				return false;
			}
			out.width = static_cast<u32>(w), out.height = static_cast<u32>(h), out.pitch = out.width * 4u;
			out.format = Format::RGBA8;
			out.data.assign(px, px + static_cast<size_t>(out.pitch) * out.height);
			stbi_image_free(px);
			const size_t count = static_cast<size_t>(w) * static_cast<size_t>(h);
			bool alpha = channels == 2 || channels == 4;
			for (size_t i = 0; !alpha && i < count; ++i)
				alpha = out.data[i * 4 + 3] != 0xFF;
			if (!alpha)
				for (size_t i = 0; i < count; ++i)
					out.data[i * 4 + 3] = 0x80;
			return true;
		}

		// DDS: compat/GSTextureReplacementLoaders.cpp's DDSLoader (the same formats, conversions and mip reads)
#pragma pack(push, 1)
		struct DdsPf
		{
			u32 size, flags, fourcc, bits, rmask, gmask, bmask, amask;
		};
		struct DdsHeader
		{
			u32 size, flags, height, width, pitch_or_linear, depth, mips;
			u32 reserved1[11];
			DdsPf pf;
			u32 caps, caps2, caps3, caps4, reserved2;
		};
		struct DdsDx10
		{
			u32 dxgi, dimension, misc, array_size, misc2;
		};
#pragma pack(pop)
		static_assert(sizeof(DdsHeader) == 124 && sizeof(DdsDx10) == 20, "DDS headers");
		constexpr u32 kFourCC = 4, kRgb = 0x40, kRgba = 0x41;
		constexpr u32 kFlagsMipmap = 0x20000, kFlagsVolume = 0x800000, kFlagsPitch = 8, kFlagsLinear = 0x80000;
		constexpr u32 FourCC(char a, char b, char c, char d)
		{
			return static_cast<u32>(static_cast<u8>(a)) | (static_cast<u32>(static_cast<u8>(b)) << 8) |
				   (static_cast<u32>(static_cast<u8>(c)) << 16) | (static_cast<u32>(static_cast<u8>(d)) << 24);
		}
		constexpr DdsPf kA8R8G8B8 = {32, kRgba, 0, 32, 0x00ff0000, 0x0000ff00, 0x000000ff, 0xff000000};
		constexpr DdsPf kX8R8G8B8 = {32, kRgb, 0, 32, 0x00ff0000, 0x0000ff00, 0x000000ff, 0x00000000};
		constexpr DdsPf kA8B8G8R8 = {32, kRgba, 0, 32, 0x000000ff, 0x0000ff00, 0x00ff0000, 0xff000000};
		constexpr DdsPf kX8B8G8R8 = {32, kRgb, 0, 32, 0x000000ff, 0x0000ff00, 0x00ff0000, 0x00000000};
		constexpr DdsPf kR8G8B8 = {32, kRgb, 0, 24, 0x00ff0000, 0x0000ff00, 0x000000ff, 0x00000000};
		bool PfMatches(const DdsPf& a, const DdsPf& b)
		{
			// (PCSX2's tie compares the G mask twice and leaves A's out of nothing: every field)
			return a.size == b.size && a.flags == b.flags && a.fourcc == b.fourcc && a.bits == b.bits && a.rmask == b.rmask &&
				   a.gmask == b.gmask && a.bmask == b.bmask && a.amask == b.amask;
		}
		enum class Conv : u8
		{
			None,
			A8R8G8B8,
			X8R8G8B8,
			X8B8G8R8,
			R8G8B8
		};
		void Convert(Conv c, u32 width, u32 height, std::vector<u8>& data, u32& pitch)
		{
			switch (c)
			{
				case Conv::None:
					return;
				case Conv::X8B8G8R8:
					for (u32 row = 0; row < height; row++)
						for (u32 x = 0; x < width; x++)
							data[row * pitch + x * 4 + 3] = 0x80;
					return;
				case Conv::A8R8G8B8:
				case Conv::X8R8G8B8:
					for (u32 row = 0; row < height; row++)
						for (u32 x = 0; x < width; x++)
						{
							u8* p = data.data() + row * pitch + x * 4;
							u32 v;
							std::memcpy(&v, p, 4);
							v = c == Conv::A8R8G8B8 ? ((v & 0xFF00FF00u) | ((v >> 16) & 0xFFu) | ((v << 16) & 0xFF0000u))
													: (((v & 0x0000FF00u) | ((v >> 16) & 0xFFu) | ((v << 16) & 0xFF0000u)) | 0xFF000000u);
							std::memcpy(p, &v, 4);
						}
					return;
				case Conv::R8G8B8:
				{
					const u32 np = width * 4u;
					std::vector<u8> nd(static_cast<size_t>(np) * height);
					for (u32 row = 0; row < height; row++)
						for (u32 x = 0; x < width; x++)
						{
							u32 v = 0;
							// PCSX2 reads 4 bytes at each 3-byte pixel (the last one past the row: the buffer's next bytes)
							const size_t at = static_cast<size_t>(row) * pitch + static_cast<size_t>(x) * 3u;
							std::memcpy(&v, data.data() + at, std::min<size_t>(4, data.size() - at));
							v = ((v & 0x0000FF00u) | ((v >> 16) & 0xFFu) | ((v << 16) & 0xFF0000u)) | 0xFF000000u;
							std::memcpy(nd.data() + static_cast<size_t>(row) * np + x * 4u, &v, 4);
						}
					data = std::move(nd);
					pitch = np;
					return;
				}
			}
		}

		u32 BlockCount(u32 extent, u32 block) { return std::max((extent + block - 1) / block, 1u); }

		bool DdsLoad(const std::vector<u8>& f, bool want_mips, Image& out)
		{
			size_t at = 0;
			const auto read = [&](void* dst, size_t n) {
				if (f.size() - at < n || at > f.size())
					return false;
				std::memcpy(dst, f.data() + at, n);
				at += n;
				return true;
			};
			u32 magic;
			DdsHeader hd;
			if (!read(&magic, 4) || magic != 0x20534444u || !read(&hd, sizeof(hd)) || hd.size < sizeof(hd))
				return false;
			u32 header_size = sizeof(hd);
			if (hd.width == 0 || hd.width >= 32768 || hd.height == 0 || hd.height >= 32768 || (hd.flags & kFlagsVolume))
				return false;
			const u32 width = hd.width, height = hd.height;
			const u32 mip_count = (hd.flags & kFlagsMipmap) ? (hd.mips != 0 ? hd.mips : MipLevelsFor(width, height)) : 1u;
			Format format = Format::RGBA8;
			u32 block = 1, bpb = 4;
			Conv conv = Conv::None;
			if (hd.pf.flags & kFourCC)
			{
				u32 dxgi = 0;
				if (hd.pf.fourcc == FourCC('D', 'X', '1', '0'))
				{
					DdsDx10 x;
					if (!read(&x, sizeof(x)) || x.dimension != 3 || x.array_size != 1)
						return false;
					header_size += sizeof(x);
					dxgi = x.dxgi;
				}
				if (hd.pf.fourcc == FourCC('D', 'X', 'T', '1') || dxgi == 71)
					format = Format::BC1, block = 4, bpb = 8;
				else if (hd.pf.fourcc == FourCC('D', 'X', 'T', '2') || hd.pf.fourcc == FourCC('D', 'X', 'T', '3') || dxgi == 74)
					format = Format::BC2, block = 4, bpb = 16;
				else if (hd.pf.fourcc == FourCC('D', 'X', 'T', '4') || hd.pf.fourcc == FourCC('D', 'X', 'T', '5') || dxgi == 77)
					format = Format::BC3, block = 4, bpb = 16;
				else if (dxgi == 98)
					format = Format::BC7, block = 4, bpb = 16;
				else
					return false;
			}
			else
			{
				if (PfMatches(hd.pf, kA8R8G8B8))
					conv = Conv::A8R8G8B8;
				else if (PfMatches(hd.pf, kX8R8G8B8))
					conv = Conv::X8R8G8B8;
				else if (PfMatches(hd.pf, kX8B8G8R8))
					conv = Conv::X8B8G8R8;
				else if (PfMatches(hd.pf, kR8G8B8))
					conv = Conv::R8G8B8;
				else if (!PfMatches(hd.pf, kA8B8G8R8))
					return false;
				bpb = hd.pf.bits / 8;
			}
			const u32 bw = BlockCount(width, block), bh = BlockCount(height, block);
			u32 base_pitch, base_size;
			if ((hd.flags & kFlagsPitch) && (hd.flags & kFlagsLinear))
			{
				if (hd.pitch_or_linear < bpb)
					return false;
				base_pitch = hd.pitch_or_linear;
				base_size = base_pitch * bh;
			}
			else
			{
				base_pitch = bw * bpb;
				base_size = base_pitch * bh;
			}
			const size_t base_offset = 4u + header_size;
			if (base_offset >= f.size())
				return false;
			at = base_offset;
			// ReadDDSMipLevel: level 0 of a BC format a multiple of the block size (D3D11's rule)
			if (block > 1 && ((width % block) != 0 || (height % block) != 0))
				return false;
			const auto level = [&](u32 w, u32 h, std::vector<u8>& data, u32& pitch, u32 size) {
				data.resize(size);
				if (!read(data.data(), size))
					return false;
				Convert(conv, w, h, data, pitch);
				return true;
			};
			out = Image{};
			out.format = format;
			out.width = width, out.height = height, out.pitch = base_pitch;
			if (!level(width, height, out.data, out.pitch, base_size))
				return false;
			if (want_mips)
				for (u32 l = 1; l <= mip_count; l++) // (PCSX2 reads one level past the count: the read fails, the loop ends)
				{
					Image::Mip m;
					m.width = std::max<u32>(width >> l, 1u);
					m.height = std::max<u32>(height >> l, 1u);
					m.pitch = BlockCount(m.width, block) * bpb;
					if (!level(m.width, m.height, m.data, m.pitch, BlockCount(m.height, block) * m.pitch))
						break;
					out.mips.push_back(std::move(m));
				}
			return true;
		}
	} // namespace

	namespace
	{
		// A BC1 colour block as a GPU samples a *_RGBA_UNORM BC texture (D3D10's rules): three colours + transparent black when
		// color0 <= color1, but only
		// for BC1: BC2 / BC3 colour blocks always have four. Endpoints widened and thirds truncated as PCSX2's decoder does (GPUs
		// differ among themselves here by a step or two). PCSX2's DecompressBlockBC1 keeps that black opaque and gives BC2 the
		// three-colour mode too: it feeds GetBCAlphaMinMax (AlphaRange mirrors it), never a texture here.
		void ColourBlock(const u8* in, bool bc1, u8* px)
		{
			const u32 c0 = static_cast<u32>(in[0] | in[1] << 8), c1 = static_cast<u32>(in[2] | in[3] << 8);
			const auto widen = [](u32 c, u8* out) {
				const u32 r = ((c >> 11) & 31u) * 255u + 16u, g = ((c >> 5) & 63u) * 255u + 32u, b = (c & 31u) * 255u + 16u;
				out[0] = static_cast<u8>((r / 32u + r) / 32u), out[1] = static_cast<u8>((g / 64u + g) / 64u), out[2] = static_cast<u8>((b / 32u + b) / 32u);
			};
			u8 pal[4][4];
			widen(c0, pal[0]), widen(c1, pal[1]);
			const bool four = !bc1 || c0 > c1;
			for (int k = 0; k < 3; k++)
			{
				const u32 a = pal[0][k], b = pal[1][k];
				pal[2][k] = static_cast<u8>(four ? (2u * a + b) / 3u : (a + b) / 2u);
				pal[3][k] = static_cast<u8>(four ? (a + 2u * b) / 3u : 0u);
			}
			pal[0][3] = pal[1][3] = pal[2][3] = 255u;
			pal[3][3] = four ? 255u : 0u;
			const u32 code = static_cast<u32>(in[4] | in[5] << 8 | in[6] << 16) | static_cast<u32>(in[7]) << 24;
			for (int i = 0; i < 16; i++)
			{
				const u8* c = pal[(code >> (2 * i)) & 3u];
				px[i * 4 + 0] = c[0], px[i * 4 + 1] = c[1], px[i * 4 + 2] = c[2];
				if (bc1)
					px[i * 4 + 3] = c[3];
			}
		}
	} // namespace

	void DecodeBC(Format f, const u8* data, u32 pitch, u32 w, u32 h, std::vector<u8>& rgba)
	{
		rgba.assign(static_cast<size_t>(w) * h * 4u, 0u);
		const u32 bw = BlockCount(w, 4), bh = BlockCount(h, 4);
		const u32 bytes = f == Format::BC1 ? 8u : 16u;
		alignas(16) u8 px[4 * 4 * 4];
		for (u32 by = 0; by < bh; by++)
		{
			const u8* in = data + static_cast<size_t>(by) * pitch;
			for (u32 bx = 0; bx < bw; bx++, in += bytes)
			{
				switch (f)
				{
					case Format::BC1: ColourBlock(in, true, px); break;
					// the alpha half from PCSX2's decoders (BC2's explicit 4 bits x 17, BC3's interpolated block: as the GPU's),
					// then the colour block with four colours
					case Format::BC2: DecompressBlockBC2(0, 0, 16, in, px), ColourBlock(in + 8, false, px); break;
					case Format::BC3: DecompressBlockBC3(0, 0, 16, in, px), ColourBlock(in + 8, false, px); break;
					case Format::BC7: bc7decomp::unpack_bc7(in, reinterpret_cast<bc7decomp::color_rgba*>(px)); break;
					default: return;
				}
				for (u32 y = 0; y < 4 && by * 4 + y < h; y++)
					for (u32 x = 0; x < 4 && bx * 4 + x < w; x++)
						std::memcpy(&rgba[((static_cast<size_t>(by) * 4 + y) * w + bx * 4 + x) * 4], &px[(y * 4 + x) * 4], 4);
			}
		}
	}

	void AlphaRange(Image& img)
	{
		// GSGetRGBA8AlphaMinMax / GetBCAlphaMinMax: level 0 (whole blocks for BC)
		u8 lo = 255, hi = 0;
		if (img.format == Format::RGBA8)
		{
			for (u32 y = 0; y < img.height; y++)
				for (u32 x = 0; x < img.width; x++)
				{
					const u8 a = img.data[static_cast<size_t>(y) * img.pitch + x * 4u + 3u];
					lo = std::min(lo, a), hi = std::max(hi, a);
				}
		}
		else
		{
			const u32 bw = BlockCount(img.width, 4), bh = BlockCount(img.height, 4);
			const u32 bytes = img.format == Format::BC1 ? 8u : 16u;
			alignas(16) u8 px[64];
			for (u32 by = 0; by < bh; by++)
			{
				const u8* in = img.data.data() + static_cast<size_t>(by) * img.pitch;
				for (u32 bx = 0; bx < bw; bx++, in += bytes)
				{
					switch (img.format)
					{
						case Format::BC1: DecompressBlockBC1(0, 0, 16, in, px); break;
						case Format::BC2: DecompressBlockBC2(0, 0, 16, in, px); break;
						case Format::BC3: DecompressBlockBC3(0, 0, 16, in, px); break;
						default: bc7decomp::unpack_bc7(in, reinterpret_cast<bc7decomp::color_rgba*>(px)); break;
					}
					for (int i = 0; i < 16; i++)
						lo = std::min(lo, px[i * 4 + 3]), hi = std::max(hi, px[i * 4 + 3]);
				}
			}
		}
		if (img.width == 0 || img.height == 0)
			lo = 255, hi = 0;
		img.alpha_min = lo, img.alpha_max = hi;
	}

	namespace
	{
		// CreateReplacementTexture's levels: the file's mips + 1, or a generated chain for an uncompressed image without any
		// (KAMITE_TEXTURE_MIPMAPS=0: none); which levels the GPU makes itself
		void SetLevels(Image& img)
		{
			static const bool generate = !EnvOff("KAMITE_TEXTURE_MIPMAPS");
			const bool chain = generate && img.mips.empty() && !Compressed(img.format);
			img.levels = chain ? MipLevelsFor(img.width, img.height) : static_cast<u32>(img.mips.size()) + 1u;
			// GSTexture::GenerateMipmapsIfNeeded: level 0's upload marks the other levels to be made again from it before a draw
			// samples them (a file's own mips of an uncompressed image are drawn over; a compressed one keeps its own)
			img.generate_mips = !Compressed(img.format) && img.levels > 1;
		}
	} // namespace

	bool LoadBytes(const std::string& filename, const std::vector<u8>& bytes, bool want_mips, const Caps&, Image& out)
	{
		const size_t dot = filename.find_last_of('.');
		const std::string ext = dot == std::string::npos ? std::string() : Lower(filename.substr(dot + 1));
		bool ok = false;
		if (ext == "png")
			ok = PngLoad(bytes, out);
		else if (ext == "dds")
			ok = DdsLoad(bytes, want_mips, out);
		if (!ok)
			return false;
		AlphaRange(out);
		SetLevels(out);
		return true;
	}

	// ---- the port's in-memory images ----
	namespace
	{
		struct MemImage
		{
			u32 width = 0, height = 0;
			std::vector<u8> rgba;
			bool snap = false;
			u64 version = 0;
		};
		std::mutex g_memMutex;
		std::unordered_map<Name, std::shared_ptr<const MemImage>, NameHasher> g_mem;     // in use
		std::unordered_map<Name, std::shared_ptr<const MemImage>, NameHasher> g_memNext; // waiting for its texture_add
		std::atomic<u64> g_memVersion{0};

		// texture_add of a file named n: its waiting image (if any) takes over, as the GS's AddReplacementFile takes the file
		void MemTakeNext(const Name& n)
		{
			std::lock_guard<std::mutex> lock(g_memMutex);
			const auto it = g_memNext.find(n);
			if (it == g_memNext.end())
				return;
			g_mem[n] = std::move(it->second);
			g_memNext.erase(it);
		}

		std::shared_ptr<const MemImage> MemFind(const Name& n)
		{
			std::lock_guard<std::mutex> lock(g_memMutex);
			const auto it = g_mem.find(n);
			return it == g_mem.end() ? nullptr : it->second;
		}
	} // namespace

	bool SetMemoryImage(const std::string& name, u32 width, u32 height, const std::vector<u8>& rgba, bool snap)
	{
		const std::optional<Name> n = ParseName((name + ".png").c_str());
		if (!n || width == 0 || height == 0 || rgba.size() != static_cast<size_t>(width) * height * 4u)
			return false;
		auto img = std::make_shared<MemImage>();
		img->width = width, img->height = height, img->rgba = rgba, img->snap = snap;
		img->version = ++g_memVersion;
		std::lock_guard<std::mutex> lock(g_memMutex);
		g_memNext[*n] = std::move(img);
		return true;
	}

	size_t MemoryImages()
	{
		std::lock_guard<std::mutex> lock(g_memMutex);
		return g_mem.size();
	}

	// ---- the loader ----
	namespace
	{
		// MatchOriginalAlpha's levels (bit a of the 256-bit set: alpha a used) and cover (the game texture's own alpha)
		struct Levels
		{
			u64 bits[4] = {};
			u64 Hash() const { return (bits[0] * 0x9E3779B97F4A7C15ull) ^ (bits[1] * 0xC2B2AE3D27D4EB4Full) ^ (bits[2] * 0x165667B19E3779F9ull) ^ bits[3] ^ 1u; }
			bool Has(u32 a) const { return (bits[a >> 6] >> (a & 63)) & 1u; }
		};
		struct Cover
		{
			u32 w = 0, h = 0;
			std::vector<u8> alpha;
		};

		// SnapAlpha: every alpha to the nearest level (ties up); half-opaque texels where the game's is opaque made opaque
		u32 Snap(Image& img, const Levels& lv, const Cover* cover)
		{
			u8 lut[256];
			for (int a = 0; a < 256; a++)
			{
				int best = -1;
				for (int d = 0; d < 256 && best < 0; d++)
				{
					if (a + d < 256 && lv.Has(static_cast<u32>(a + d)))
						best = a + d;
					else if (a - d >= 0 && lv.Has(static_cast<u32>(a - d)))
						best = a - d;
				}
				lut[a] = static_cast<u8>(best < 0 ? a : best);
			}
			u32 raised = 0;
			const auto snap = [&](std::vector<u8>& data, u32 width, u32 height, u32 pitch) {
				switch (img.format)
				{
					case Format::RGBA8:
						for (u32 y = 0; y < height; y++)
						{
							u8* row = data.data() + static_cast<size_t>(y) * pitch;
							const u8* game = (cover && height) ? cover->alpha.data() + static_cast<size_t>(y * cover->h / height) * cover->w : nullptr;
							for (u32 x = 0; x < width; x++)
							{
								u8& a = row[x * 4 + 3];
								a = lut[a];
								if (game && a >= 0x40 && a < 0x80 && game[x * cover->w / width] >= 0x80)
								{
									a = 0x80;
									raised++;
								}
							}
						}
						break;
					case Format::BC3:
						for (size_t i = 0; i + 16 <= data.size(); i += 16)
						{
							data[i] = lut[data[i]];
							data[i + 1] = lut[data[i + 1]];
						}
						break;
					case Format::BC2:
						for (size_t i = 0; i + 16 <= data.size(); i += 16)
							for (size_t j = 0; j < 8; j++)
							{
								u8& v = data[i + j];
								const u8 lo = static_cast<u8>(std::min(15, (lut[(v & 15) * 17] + 8) / 17));
								const u8 hi = static_cast<u8>(std::min(15, (lut[(v >> 4) * 17] + 8) / 17));
								v = static_cast<u8>(lo | (hi << 4));
							}
						break;
					default:
						break; // BC1 / BC7 left as they are
				}
			};
			snap(img.data, img.width, img.height, img.pitch);
			for (auto& m : img.mips)
				snap(m.data, m.width, m.height, m.pitch);
			img.snapped_levels_hash = lv.Hash() ^ (cover ? 0x5BD1E995u : 0u);
			AlphaRange(img);
			return raised;
		}
	} // namespace

	struct Loader::Impl
	{
		// the options
		std::string texture_dir;
		std::vector<std::string> first, extra;
		bool sync = false, precache = false;
		bool match_alpha = !EnvOff("KAMITE_TEXTURE_MATCH_ALPHA");

		// the names (s_replacement_texture_filenames) and texture_add's files (Bridge.cpp g_textureAdded)
		std::unordered_map<Name, std::string, NameHasher> files;
		std::vector<std::string> added;

		// the cache (s_replacement_texture_cache: what the worker fills), the levels and covers, async's queues
		std::mutex m;
		struct Cached
		{
			Image img;
			u64 mem_version = 0; // an in-memory image's version (0: a file)
		};
		std::unordered_map<Name, Cached, NameHasher> cache;
		std::unordered_map<Name, Levels, NameHasher> levels;
		std::unordered_map<Name, Cover, NameHasher> covers;
		std::unordered_map<Name, bool, NameHasher> pending; // true: precache only
		std::vector<Name> loaded;
		// the worker
		std::thread worker;
		std::condition_variable cv;
		std::deque<std::pair<std::function<void()>, bool>> queue;
		bool stop = false, running = false;
		Stats st;

		~Impl() { StopWorker(); }

		void StartWorker()
		{
			if (running)
				return;
			running = true;
			stop = false;
			worker = std::thread([this] {
				ThreadNaming::SetCurrentThreadName("TextureLoader");
				for (;;)
				{
					std::function<void()> fn;
					{
						std::unique_lock<std::mutex> lock(m);
						cv.wait(lock, [this] { return stop || !queue.empty(); });
						if (stop)
							return;
						fn = std::move(queue.front().first);
						queue.pop_front();
					}
					fn();
				}
			});
		}
		void StopWorker()
		{
			if (!running)
				return;
			{
				std::lock_guard<std::mutex> lock(m);
				stop = true;
				queue.clear();
			}
			cv.notify_all();
			worker.join();
			running = false;
		}
		// SyncWorkerThread: wait until the queue is empty and the item in hand done
		void SyncWorker()
		{
			if (!running)
				return;
			std::mutex done_m;
			std::condition_variable done_cv;
			bool done = false;
			{
				std::lock_guard<std::mutex> lock(m);
				queue.emplace_back([&] {
					std::lock_guard<std::mutex> l(done_m);
					done = true;
					done_cv.notify_one();
				},
					false);
			}
			cv.notify_one();
			std::unique_lock<std::mutex> l(done_m);
			done_cv.wait(l, [&] { return done; });
		}

		// LoadReplacementTexture (a file) or the in-memory image
		std::optional<Image> Load(const Name& n, const std::string& path, bool want_mips, u64* mem_version)
		{
			if (const auto mem = MemFind(n))
			{
				Image img;
				img.width = mem->width, img.height = mem->height, img.pitch = mem->width * 4u, img.format = Format::RGBA8;
				img.data = mem->rgba;
				AlphaRange(img);
				SetLevels(img);
				*mem_version = mem->version;
				return img;
			}
			*mem_version = 0;
			std::ifstream in(PathOf(path), std::ios::binary);
			if (!in)
				return std::nullopt; // gone since it was listed (removed or renamed while running)
			std::vector<u8> bytes((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
			Image img;
			if (!LoadBytes(FileName(path), bytes, want_mips, Caps{}, img))
			{
				std::fprintf(stderr, "[gpu] replacement texture not readable: %s\n", path.c_str()); // (PCSX2: "Failed to load")
				return std::nullopt;
			}
			return img;
		}

		// ApplyOriginalAlpha (m held)
		void ApplyAlpha(const Name& n, Image& img)
		{
			const auto it = levels.find(n);
			if (it == levels.end())
				return;
			const auto c = covers.find(n);
			const Cover* cover = c != covers.end() ? &c->second : nullptr;
			if (img.snapped_levels_hash == (it->second.Hash() ^ (cover ? 0x5BD1E995u : 0u)))
				return;
			Snap(img, it->second, cover);
			++st.snapped;
		}

		void List()
		{
			// ReloadReplacementMap: the caches cleared, then every folder's files: the first folders (the mods' and the pack's,
			// the winner first), the pack folder's replacements/ (texture_dir), the extra folders (the port's own, a character
			// mod's); the first image of a name is the one used
			SyncWorker();
			files.clear();
			{
				std::lock_guard<std::mutex> lock(m);
				cache.clear();
				levels.clear();
				covers.clear();
				pending.clear();
				loaded.clear();
			}
			std::vector<std::string> folders = first;
			if (!texture_dir.empty())
			{
				fs::path p = PathOf(texture_dir);
				while (!p.empty() && !p.has_filename())
					p = p.parent_path();
				folders.push_back(Utf8(p.filename() == "replacements" ? p : p / "replacements"));
			}
			folders.insert(folders.end(), extra.begin(), extra.end());
			for (const std::string& folder : folders)
			{
				std::error_code ec;
				for (auto it = fs::recursive_directory_iterator(PathOf(folder), fs::directory_options::skip_permission_denied, ec);
					 !ec && it != fs::recursive_directory_iterator(); it.increment(ec))
				{
					if (!it->is_regular_file(ec))
						continue;
					const std::string name = Utf8(it->path().filename());
					if (!Loadable(name))
						continue;
					if (const auto n = ParseName(name.c_str()))
						if (files.emplace(*n, Utf8(it->path())).second)
							++st.files;
				}
			}
			if (!files.empty() && precache)
				Precache();
		}

		void Queue(const Name& n, const std::string& path, bool cache_only)
		{
			// QueueAsyncReplacementTextureLoad (m held)
			const auto it = pending.find(n);
			if (it != pending.end())
			{
				if (!cache_only && it->second)
					pending.erase(it);
				else
				{
					it->second = it->second && cache_only;
					return;
				}
			}
			pending.emplace(n, cache_only);
			auto fn = [this, n, path] {
				u64 ver = 0;
				std::optional<Image> img = Load(n, path, true, &ver);
				std::lock_guard<std::mutex> lock(m);
				const auto p = pending.find(n);
				if (p == pending.end() || cache.count(n))
				{
					if (p != pending.end())
						pending.erase(p);
					return;
				}
				if (img)
				{
					Cached& c = cache[n];
					c.img = std::move(*img);
					c.mem_version = ver;
					ApplyAlpha(n, c.img);
					loaded.push_back(n);
					++st.loaded;
				}
				else
				{
					pending.erase(n);
					++st.failed;
				}
			};
			if (cache_only)
				queue.emplace_back(std::move(fn), false);
			else
				queue.emplace_front(std::move(fn), true);
			cv.notify_one();
		}

		void Precache()
		{
			std::lock_guard<std::mutex> lock(m);
			for (const auto& [n, path] : files)
				if (!cache.count(n))
					Queue(n, path, true);
		}
	};

	Loader::Loader() : m(std::make_unique<Impl>()) {}
	Loader::~Loader() = default;

	void Loader::OpenOption(const std::string& key, const std::string& value)
	{
		const auto split = [](const std::string& text, std::vector<std::string>& out) {
			out.clear();
			for (size_t start = 0; start <= text.size();)
			{
				const size_t bar = text.find('|', start);
				const std::string f = text.substr(start, bar == std::string::npos ? std::string::npos : bar - start);
				if (!f.empty())
					out.push_back(f);
				if (bar == std::string::npos)
					break;
				start = bar + 1;
			}
		};
		if (key == "texture_dir")
			m->texture_dir = value;
		else if (key == "texture_extra")
		{
			std::vector<std::string> more;
			split(value, more);
			m->extra.insert(m->extra.end(), more.begin(), more.end());
		}
		else if (key == "texture_first")
			split(value, m->first);
		else if (key == "texture_sync")
			m->sync = std::atoi(value.c_str()) != 0;
		else if (key == "texture_precache")
			m->precache = std::atoi(value.c_str()) != 0;
	}

	void Loader::Open(const Caps&)
	{
		// the GS's LoadTextureReplacements: on with a pack folder, extra or first folders (Bridge.cpp's open)
		m_enabled = !m->texture_dir.empty() || !m->extra.empty() || !m->first.empty();
		if (!m_enabled)
			return;
		m->StartWorker();
		m->List();
		++m_generation;
	}

	void Loader::LiveTextures(bool set_first, const std::string& first, bool reload)
	{
		if (!set_first && !reload)
			return;
		if (set_first)
			OpenOption("texture_first", first);
		if (!m_enabled)
		{
			if (m->first.empty() && m->extra.empty())
				return;
			m_enabled = true;
			m->StartWorker();
		}
		m->List();
		++m->st.reloads;
		const std::vector<std::string> added = m->added; // (AddFile moves each to the end: the same order after)
		for (const std::string& path : added)
			AddFile(path);
		++m_generation; // PurgeTextureCache(sources, hash cache): every texture comes back from its new replacement
	}

	std::optional<Name> Loader::AddFile(const std::string& path)
	{
		// Bridge.cpp RememberTextureAdd (a path given again moves to the end), then AddReplacementFile
		m->added.erase(std::remove(m->added.begin(), m->added.end(), path), m->added.end());
		m->added.push_back(path);
		const std::string name = FileName(path);
		const std::optional<Name> n = Loadable(name) ? ParseName(name.c_str()) : std::nullopt;
		if (n)
			MemTakeNext(*n);
		if (!m_enabled || !n)
			return n;
		{
			std::lock_guard<std::mutex> lock(m->m);
			m->cache.erase(*n);
		}
		m->files.erase(*n);
		m->files.emplace(*n, path);
		++m->st.adds;
		return n;
	}

	bool Loader::Has(const Name& n) const
	{
		return m_enabled && (m->files.count(n) || MemFind(n));
	}

	const Image* Loader::Lookup(const Name& n, bool want_mips, bool* pending)
	{
		*pending = false;
		if (!m_enabled)
			return nullptr;
		const auto mem = MemFind(n);
		const auto f = m->files.find(n);
		if (!mem && f == m->files.end())
			return nullptr;
		++m->st.lookups;
		const std::string path = f != m->files.end() ? f->second : std::string();
		std::unique_lock<std::mutex> lock(m->m);
		auto it = m->cache.find(n);
		if (it != m->cache.end() && mem && it->second.mem_version != mem->version)
		{
			m->cache.erase(it); // a newer in-memory image under the name (a file given again under it: AddReplacementFile)
			it = m->cache.end();
		}
		if (it != m->cache.end())
		{
			m->ApplyAlpha(n, it->second.img);
			return &it->second.img;
		}
		if (!m->sync)
		{
			m->Queue(n, path, false);
			*pending = true;
			++m->st.pending;
			return nullptr;
		}
		lock.unlock();
		u64 ver = 0;
		std::optional<Image> img = m->Load(n, path, want_mips, &ver);
		lock.lock();
		if (!img)
		{
			++m->st.failed;
			return nullptr;
		}
		Impl::Cached& c = m->cache[n];
		c.img = std::move(*img);
		c.mem_version = ver;
		++m->st.loaded;
		m->ApplyAlpha(n, c.img);
		return &c.img;
	}

	void Loader::MatchOriginalAlpha(const Name& n, const u32* clut, u32 entries, const u8* cover, u32 cover_w, u32 cover_h)
	{
		if (!m->match_alpha || !clut || entries == 0 || !m_enabled)
			return;
		// the port's own images are made for the texture they replace: never snapped (the GS knows them by their folder,
		// cache/hd-textures; the in-memory ones say)
		if (const auto mem = MemFind(n))
		{
			if (!mem->snap)
				return;
		}
		else
		{
			const auto f = m->files.find(n);
			if (f == m->files.end() || f->second.find("hd-textures") != std::string::npos)
				return;
		}
		Levels lv;
		for (u32 i = 0; i < entries; i++)
		{
			const u32 a = clut[i] >> 24;
			lv.bits[a >> 6] |= u64{1} << (a & 63);
		}
		std::lock_guard<std::mutex> lock(m->m);
		m->levels[n] = lv;
		if (cover && cover_w && cover_h && !m->covers.count(n))
		{
			Cover& c = m->covers[n];
			c.w = cover_w, c.h = cover_h;
			c.alpha.assign(cover, cover + static_cast<size_t>(cover_w) * cover_h);
		}
		const auto it = m->cache.find(n);
		if (it != m->cache.end())
			m->ApplyAlpha(n, it->second.img);
	}

	std::vector<Name> Loader::TakeLoaded()
	{
		// ProcessAsyncLoadedTextures: a precache-only load stays in the cache (a later lookup finds it there)
		std::vector<Name> out;
		std::lock_guard<std::mutex> lock(m->m);
		for (const Name& n : m->loaded)
		{
			const auto p = m->pending.find(n);
			if (p != m->pending.end())
			{
				const bool cache_only = p->second;
				m->pending.erase(p);
				if (cache_only)
					continue;
			}
			if (m->cache.count(n))
			{
				out.push_back(n);
				++m->st.injected;
			}
		}
		m->loaded.clear();
		return out;
	}

	Loader::Stats Loader::stats() const
	{
		Stats s = m->st;
		s.memory = MemoryImages();
		return s;
	}

	std::string Loader::Report() const
	{
		const Stats s = stats();
		char line[512];
		std::snprintf(line, sizeof(line),
			"gpu replacement textures (step 4, B): %s, %s%s; names %llu (files listed), memory images %llu; lookups %llu, loaded %llu, failed %llu, "
			"waited for (async) %llu, injected %llu; alpha snapped %llu; live reloads %llu, texture_add %llu\n",
			m_enabled ? "on" : "off", m->sync ? "loaded at first use" : "async", m->precache ? ", precached" : "",
			static_cast<unsigned long long>(m->files.size()), static_cast<unsigned long long>(s.memory),
			static_cast<unsigned long long>(s.lookups), static_cast<unsigned long long>(s.loaded), static_cast<unsigned long long>(s.failed),
			static_cast<unsigned long long>(s.pending), static_cast<unsigned long long>(s.injected), static_cast<unsigned long long>(s.snapped),
			static_cast<unsigned long long>(s.reloads), static_cast<unsigned long long>(s.adds));
		return line;
	}
} // namespace kamite::tex::replace
