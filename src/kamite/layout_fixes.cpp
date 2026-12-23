// The game's own small mistakes in its 2D layout files, put right in the disc's bytes as they are read.
//
// A layout file's (id/local/us/*.idd) first IDP holds its items, 0x2E0 bytes each; an item's x, y (its middle), 0, width,
// height are floats, and 0x38 past x the corners of its picture on the sheet (u0, v0, u1, v1, 0..1 of the sheet).
//
// The title's copyright line (item 31 of idtitlecore_us.idd): 505 x 23 at (-5, 205), its picture from 0.62 to 0.67 of
// the 512-row sheet, so from row 317.44. Its own rows are 318..342 (343 is empty): the top blended in row 317, the last
// row of the glow around the clover logo above it on the sheet. 3 - 4 of 255 at the PS2's resolution, but a bright line
// across the screen's width at higher ones (K, Dec 23; PCSX2 draws it too). One pixel is taken off the top (so
// the middle moves by half of it) and 25.6 / 23 rows of the sheet with it; every other row stays where it was.
#include "kamite/layout_fixes.h"

#include "kamite/disc_files.h"
#include "kamite/log.h"
#include "runtime/ps2_cd_image.h"

#include <cstdint>
#include <cstring>
#include <vector>

namespace kamite::layout_fixes
{
    namespace
    {
        struct Fix
        {
            const char *path;
            const char *what;
            uint32_t offset; // in the file
            float original, corrected;
        };
        constexpr float kRowsPerPixel = (0.67f - 0.62f) / 23.0f;
        constexpr const char *kTitle = "id/local/us/idtitlecore_us.idd";
        constexpr Fix kFixes[] = {
            {kTitle, "the copyright line's y", 0x596Cu, 205.0f, 205.5f},
            {kTitle, "the copyright line's height", 0x5978u, 23.0f, 22.0f},
            {kTitle, "the copyright line's first row", 0x59A4u, 0.62f, 0.62f + kRowsPerPixel},
        };
    }

    void install()
    {
        if (!disc_files::open())
            return;
        std::vector<PS2DiscOverlay::Patch> patches;
        for (const Fix &fix : kFixes)
        {
            const auto file = disc_files::find(fix.path);
            std::vector<uint8_t> bytes;
            float value = 0.0f;
            // the game's floats were written with their last bits off (0.62 is 0.6199999)
            if (!file || !disc_files::readRange(*file, fix.offset, sizeof(float), bytes) || bytes.size() != sizeof(float) ||
                (std::memcpy(&value, bytes.data(), sizeof(float)),
                 !(value > fix.original - 1e-5f && value < fix.original + 1e-5f)))
            {
                KM_INFO(Game, "layout fixes: " << fix.what << " is not the disc's own in " << fix.path << "; left alone");
                return; // all of an item's or none
            }
            std::memcpy(bytes.data(), &fix.corrected, sizeof(float));
            patches.emplace_back(file->imageOffset + fix.offset, bytes);
        }
        PS2DiscOverlay::add(std::move(patches));
        KM_INFO(Game, "layout fixes: the title's copyright line starts inside its own picture");
    }
}
