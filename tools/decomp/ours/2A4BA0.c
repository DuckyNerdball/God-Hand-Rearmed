#include "godhand/cMessDrawFontCode.h"

// A character's own height in the font: its texture's line height less what the character's record takes off (bits 14 to 19); 0 for code 0.
// The code's top four bits are the texture's slot, the rest is the character in it. Read from the disassembly.
typedef struct {
    cFontTexInfo info;
    unsigned int glyph[1]; /* 0x08 a word a character */
} FontTexInfoGlyphs;

int func_002A4BA0(cFont *font, unsigned short code)
{
    cFontTexSlot *slot;

    if (code == 0) {
        return 0;
    }
    slot = &font->slot[code >> 12];
    return (short)(slot->hE - (((FontTexInfoGlyphs *)slot->info)->glyph[code & 0xFFF] >> 14 & 0x3F));
}
