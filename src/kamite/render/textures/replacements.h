// Replacement textures of the port's own (the SDL_GPU swap's step 4 B; the tech deck's claude/swap-plan.md "Step 4 B"):
// PCSX2 texture packs read as PCSX2 reads them (GSTextureReplacements.cpp and its loaders, the port's GS copy: names
// with a palette, a region and a mip level, PNG, DDS uncompressed / BC1-3 / BC7 with their own mips, the generated mip
// chain, the alpha snapped to the game's palette levels, async loading, the precache, the live folder switch), and
// the port's own images handed over from memory (the button prompts: no files, no texture_add; a pack never replaces
// them). API-neutral: the new renderer (src/kamite/render/gpu/renderer.cpp) makes the GPU textures. Outlives pcsx2gs.
//
// Where it goes past PCSX2: a DDS in a BC format the GPU can't sample is decoded on the CPU (PCSX2 leaves it out).
#pragma once

#include "kamite/render/textures/texture.h"

#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <vector>

namespace kamite::tex::replace
{
	// PCSX2's TextureName: the texture's hashes, its region, PSM / TW / TH / TEXA bits, the mip level (32 bytes, as a key)
	struct Name
	{
		u64 tex0_hash = 0, clut_hash = 0;
		u32 region_w = 0, region_h = 0;
		u32 bits = 0; // PSM:6 TW:4 TH:4 (unused:1) TA0:8 AEM:1 TA1:8
		u32 mip = 0;
		bool operator==(const Name& o) const
		{
			return tex0_hash == o.tex0_hash && clut_hash == o.clut_hash && region_w == o.region_w && region_h == o.region_h &&
				   bits == o.bits && mip == o.mip;
		}
	};
	struct NameHasher
	{
		std::size_t operator()(const Name& n) const;
	};
	// GSTextureReplacements::ParseReplacementName (its order of tries), on a file name with its extension
	std::optional<Name> ParseName(const char* filename);
	// CreateTextureName: a texture's name (mip 0) from its pack key
	Name NameOf(const Key& key);
	// ".png" / ".dds" (any case): a file the loaders read
	bool Loadable(const std::string& filename);

	enum class Format : u8
	{
		RGBA8,
		BC1,
		BC2,
		BC3,
		BC7
	};
	inline bool Compressed(Format f) { return f != Format::RGBA8; }

	// A loaded replacement (PCSX2's ReplacementTexture): level 0 and the file's own mips
	struct Image
	{
		u32 width = 0, height = 0, pitch = 0;
		Format format = Format::RGBA8;
		std::vector<u8> data;
		struct Mip
		{
			u32 width = 0, height = 0, pitch = 0;
			std::vector<u8> data;
		};
		std::vector<Mip> mips;
		u8 alpha_min = 0, alpha_max = 255;
		u64 snapped_levels_hash = 0; // MatchOriginalAlpha's levels it was snapped to (0: never)
		bool decoded = false;        // a BC file decoded on the CPU (the GPU lacks the format)
		// The GPU texture's mip levels (CreateReplacementTexture): its own + 1, or the whole chain (an uncompressed image without
		// mips, PS2X_PCSX2_HD_MIPMAPS on). generate_mips: levels 1.. are made on the GPU from level 0 (any uncompressed image
		// with levels: GSTexture::GenerateMipmapsIfNeeded draws over a file's own)
		u32 levels = 1;
		bool generate_mips = false;
	};

	// What the GPU can sample (the device's BC support): a BC file it lacks is decoded to RGBA8 on the CPU
	struct Caps
	{
		bool bc1_3 = true, bc7 = true;
	};

	// The replacement textures: the folders' names, the cache of loaded images, the port's in-memory images. One owner
	// thread (the renderer's) calls everything but SetMemoryImage (any thread).
	class Loader
	{
	public:
		Loader();
		~Loader();

		// The GS's open options (gs_pcsx2_backend.cpp EnsureOpen, through the frame list's option tap): texture_dir,
		// texture_extra, texture_first ('|' between), texture_sync, texture_precache. Set before Open.
		void OpenOption(const std::string& key, const std::string& value);
		// GSTextureReplacements::Initialize: the folders listed (when any is set)
		void Open(const Caps& caps);
		bool Enabled() const { return m_enabled; }

		// The live switch (Bridge.cpp ApplyLiveTextures; applied at a vsync, as the GS does): texture_first's new folders
		// ('|', empty: none) and / or every folder read again; then the texture_add files back in, in order
		void LiveTextures(bool set_first, const std::string& first, bool reload);
		// texture_add (AddReplacementFile): one more file, or a new image under a known name
		std::optional<Name> AddFile(const std::string& path); // the name it adds (none: not a replacement file)

		// HasReplacementTexture: a file or a memory image for the name
		bool Has(const Name& n) const;
		// LookupReplacementTexture: the image (sync: loaded now; async: queued, nullptr with pending set). want_mips:
		// a mipmapped lookup (the GS's lod; always, HWMipmap on): the DDS's own mips are read
		const Image* Lookup(const Name& n, bool want_mips, bool* pending);
		// MatchOriginalAlpha: a palette texture whose alpha is used (TCC) snaps its replacement's alpha to the levels of
		// the game's palette (clut: the expanded 32-bit palette, entries 16 / 256), the game texture's own alpha per texel
		// (cover, w x h; null: none) making half-opaque edges opaque where the game's texel is (pcsx2gs's rule)
		void MatchOriginalAlpha(const Name& n, const u32* clut, u32 entries, const u8* cover, u32 cover_w, u32 cover_h);
		// ProcessAsyncLoadedTextures: names loaded since the last call that a lookup waits for (to inject)
		std::vector<Name> TakeLoaded();
		// The images a cleared map dropped (ClearReplacementTextures, a reload): every texture made from one goes
		u64 Generation() const { return m_generation; }

		// Counts for render.txt
		struct Stats
		{
			u64 files = 0, memory = 0, lookups = 0, loaded = 0, failed = 0, pending = 0, injected = 0, snapped = 0, decoded_bc = 0,
				reloads = 0, adds = 0;
		};
		Stats stats() const;
		std::string Report() const;

	private:
		struct Impl;
		std::unique_ptr<Impl> m;
		bool m_enabled = false;
		u64 m_generation = 0;
	};

	// The port's own images from memory (any thread; the button prompts, button_prompts.cpp): name = the replacement
	// name as a file would carry it ("<tex0>-<clut>-<bits>"); rgba = width x height RGBA8 rows in the PS2's alpha
	// scale. snap: the GS snaps it to the game's alpha levels too (today's images kept outside cache/hd-textures:
	// the tutorials' sticks). A pack's file of the same name never applies over it. Returns false for a bad name.
	// It is used from the texture_add of a file of the same name on (Loader::AddFile: the frame list's record, where the GS
	// takes that file); until then an earlier image of the name stays.
	bool SetMemoryImage(const std::string& name, u32 width, u32 height, const std::vector<u8>& rgba, bool snap);
	// How many are held (render.txt)
	size_t MemoryImages();

	// The loaders alone (tools, tests): a file's bytes into an image as PCSX2's PNG / DDS loaders make it; caps decide
	// whether a BC file stays compressed. False: not readable.
	bool LoadBytes(const std::string& filename, const std::vector<u8>& bytes, bool want_mips, const Caps& caps, Image& out);
	// GSGetRGBA8AlphaMinMax / GetBCAlphaMinMax over level 0
	void AlphaRange(Image& img);
	// A BC level into RGBA8 rows (w x h) as a GPU samples it (D3D10's BC rules; BC2 / BC3 alpha and BC7 by PCSX2's decoders)
	void DecodeBC(Format f, const u8* data, u32 pitch, u32 w, u32 h, std::vector<u8>& rgba);
} // namespace kamite::tex::replace
