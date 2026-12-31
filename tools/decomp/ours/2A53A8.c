/* func_002A53A8, read from the disassembly: draws one letter of the font at (x, y), depth z: builds a sprite packet in the font's own
 * sprite memory. code holds the texture slot in its top 4 bits and the letter's number in the rest; when another texture was in use, it
 * is uploaded first. Returns the letter's width on the screen in whole pixels, or 0 when the sprite memory is full. */
#include "godhand/cFont.h"
#include "godhand/cMessDrawFontCode.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"
#include "godhand/tim2.h"
#include "km.h"

/* cFontState.unk20: where (x, y) is on the letter. Without a bit: its left / top edge. */
#define FONT_ALIGN_LEFT     0x01
#define FONT_ALIGN_CENTER   0x02
#define FONT_ALIGN_RIGHT    0x04
#define FONT_ALIGN_TOP      0x08
#define FONT_ALIGN_MIDDLE   0x10
#define FONT_ALIGN_BOTTOM   0x20

extern void func_002A4FD8(cFont *self, int slotIdx);

typedef struct FontGlyphPkt {
    unsigned long dmaTag;               /* 0x00 */
    unsigned int vifFlush;              /* 0x08 */
    unsigned int vifDirect;             /* 0x0C */
    unsigned long envTag[2];            /* 0x10 */
    GsTex0 tex0;                        /* 0x20 */
    unsigned long tex0Addr;             /* 0x28 */
    GsAd tex1;                          /* 0x30 */
    unsigned long primTag[2];           /* 0x40 */
    struct {
        GsAd uv;
        GsAd xyz;
    } vtx[2];                           /* 0x50 */
} FontGlyphPkt;                         /* 0x90 */

int func_002A53A8(cFont *self, int code_, float x, float y, float z)
{
    float corner[2][4] __attribute__((aligned(16)));
    sceVu0IVECTOR xyz[2];
    unsigned short code = code_;
    unsigned int slotNo = code >> 12;
    unsigned int glyph = code & 0xFFF;
    FontGlyphPkt *pkt;
    GsTex0 tex0;
    unsigned int *info;
    unsigned int perRow;
    unsigned int cellW;
    unsigned int cellH;
    unsigned int width;
    unsigned int u0;
    unsigned int v0;
    unsigned int u1;
    unsigned int v1;
    float w;
    float h;
    float scale;

    if (self->state.mode != (int)slotNo) {
        func_002A4FD8(self, slotNo);
    }
    pkt = (FontGlyphPkt *)func_002A4F30((char *)self, sizeof(FontGlyphPkt));
    if (pkt == 0) {
        return 0;
    }
    tex0 = self->slot[self->state.mode].res->tex0;
    tex0.TBP0 = (long)tex0.TBP0 + 0x3B00;
    tex0.CBP = (glyph & 1) | 0x1CF0;    /* a texture holds two letters in each cell, one for each CLUT */
    tex0.TCC = 1;
    pkt->dmaTag = 0x10000008;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x50000008;
    pkt->envTag[0] = 0x1000000000000002;
    pkt->envTag[1] = GS_AD;
    pkt->tex0 = tex0;
    pkt->tex0Addr = GS_TEX0_1;
    pkt->tex1.data = 0x60;              /* linear filtering, MMAG and MMIN */
    pkt->tex1.addr = GS_TEX1_1;
    /* the letter's word: its left edge in bits 8 to 13, its right edge in bits 20 to 25 (func_002A4B20) */
    info = (unsigned int *)((char *)self->slot[slotNo].info + 8) + glyph;
    cellW = (short)self->slot[slotNo].hC;
    cellH = (short)self->slot[slotNo].hE;
    perRow = (unsigned int)(short)self->slot[slotNo].h8 / cellW;
    width = func_002A4B20(self, code);
    u0 = (glyph >> 1) % perRow * cellW + (*info >> 8 & 0x3F);
    v0 = (glyph >> 1) / perRow * cellH;
    v1 = v0 + cellH;
    u1 = u0 + width;
    w = (float)width * self->state.unk18;
    h = (float)cellH * self->state.unk1C;
    if (!(self->state.unk20 & FONT_ALIGN_LEFT)) {
        if (self->state.unk20 & FONT_ALIGN_CENTER) {
            x -= w * 0.5f;
        } else if (self->state.unk20 & FONT_ALIGN_RIGHT) {
            x -= w;
        }
    }
    if (!(self->state.unk20 & FONT_ALIGN_TOP)) {
        if (self->state.unk20 & FONT_ALIGN_MIDDLE) {
            y -= h * 0.5f;
        } else if (self->state.unk20 & FONT_ALIGN_BOTTOM) {
            y -= h;
        }
    }
    scale = (float)D_003C118C / 448.0f;
    /* 4 A+D entries; PRIM is a textured, alpha-blended sprite with UV coordinates */
    pkt->primTag[0] = 0x10AB400000008004;
    pkt->primTag[1] = GS_AD;
    corner[0][0] = x;
    corner[0][1] = y * scale;
    corner[0][2] = z;
    corner[0][3] = 1.0f;
    corner[1][0] = x + w;
    corner[1][1] = (y + h) * scale;
    corner[1][2] = z;
    corner[1][3] = 1.0f;
    gpToFixed(xyz[0], corner[0]);
    gpToFixed(xyz[1], corner[1]);
    km_hud_glyph(xyz);
    xyz[0][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
    xyz[0][1] += D_00586B80 << 4;
    xyz[1][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
    xyz[1][1] += D_00586B80 << 4;
    pkt->vtx[0].uv.data = GS_SET_UV(u0 * 16 + 8, v0 * 16 + 8);
    pkt->vtx[0].uv.addr = GS_UV;
    pkt->vtx[0].xyz.data = GS_SET_XYZ(xyz[0][0], xyz[0][1], xyz[0][2] >> 4);
    pkt->vtx[0].xyz.addr = GS_XYZ3;
    pkt->vtx[1].uv.data = GS_SET_UV(u1 * 16 + 8, v1 * 16 + 8);
    pkt->vtx[1].uv.addr = GS_UV;
    pkt->vtx[1].xyz.data = GS_SET_XYZ(xyz[1][0], xyz[1][1], xyz[1][2] >> 4);
    pkt->vtx[1].xyz.addr = GS_XYZ2;
    return (int)((float)width * self->state.unk18) & 0xFFFF;
}
