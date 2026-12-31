#include "godhand/TexChan.h"

// Load the textures of a TIM2 bank to the GS, one after the other, and fill in a texture channel for each: where its palette is, its size, its GS
// registers. Read from the disassembly (the decomp has no C for it yet).
extern int func_003092E0(TexHdr *tex, int tbp);   // uploads the picture and its smaller copies, returns the first free block behind them
extern int func_00309568(TexHdr *tex, int clut); // uploads its palette, returns the next free palette number

void func_003090F8(unsigned char ch, TexBank *bank, int tbp, unsigned int cbp)
{
    TexHdr *tex = (TexHdr *)((char *)bank + (bank->mode != 0 ? 0x80 : 0x10));
    TexChan *chan;
    unsigned int clut, offset;
    int first, i;

    // the palette's number from its block (func_0030A298 gives number * 4 + TEXCHAN_ADDR_BIAS, and its caller passes that); what the first way is for isn't known
    if (cbp < TEXCHAN_ADDR_BIAS) {
        offset = cbp - TEXCHAN_ADDR_BIAS;
        clut = (offset >> 5) + (((offset & 0x1F) - 4) >> 3);
    } else {
        clut = ((cbp - TEXCHAN_ADDR_BIAS) >> 2) + 0x20;
    }
    for (i = 0; i < bank->num; i++) {
        first = tbp;
        chan = &D_00747BA0[ch];
        tbp = func_003092E0(tex, first);
        chan->tbp = clut;
        clut = func_00309568(tex, clut);
        chan->used = 1;
        chan->ready = 0;
        chan->clutBlocks = 0;
        if (tex->clutNum != 0) {
            switch (tex->fmt) {
            case TEXFMT_CLUT4:
                chan->clutBlocks = (tex->clutNum + 15) / 16;
                break;
            case TEXFMT_CLUT8:
                chan->clutBlocks = (tex->clutNum + 255) / 256;
                break;
            }
        }
        chan->len = tbp - first;
        chan->hdr = tex;
        chan->nch = 1;
        chan->w = tex->w;
        chan->h = tex->h;
        chan->tex0 = tex->tex0;
        D_00747BC0[ch].mip1 = tex->mip1;
        ch++;
        tex = (TexHdr *)((char *)tex + tex->next);
    }
}
