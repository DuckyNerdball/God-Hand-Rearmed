#include "godhand/drawQueue.h"
#include "godhand/gsPacket.h"
#include "godhand/cFxTrail.h"

// The end of the glow (Panel_setupOnce): draws the blurred page over the whole picture and adds it, at the brightness of the panel's alpha. With
// splitView set, over the left half of the lower 224 lines instead, and the page at block 0x3900 as it is in the upper ones; what sets that
// wasn't looked for. Read from the disassembly. The packet is one quadword longer than the memory asked for, as in the original.
typedef struct GlowPanel {
    char unk000[0x188];
    FxTrailColor color; /* 0x188 1.0 is full */
    char unk198[0x2B0 - 0x198];
    int splitView;      /* 0x2B0 */
} GlowPanel;

#define GS_FRAME_1 0x4C
#define GS_ZBUF_1  0x4E

#define SCREEN_X(x) (((x) + 0x800 - D_003C1180 / 2) * 16)
#define SCREEN_Y(y) (((y) + 0x800 - D_003C118C / 2) * 16)

extern void func_002FA4F0(unsigned char **pp, unsigned char kind); // appends ALPHA_1, a blend mode by its number

/* The 128 x 112 texture as a strip of four corners, its texture coordinates in whole texels, its place in pixels from the picture's top left */
static __inline__ void putPage(unsigned long *p, unsigned long prim, unsigned int texture, unsigned long color, short x1, short y0, short y1)
{
    p[0] = 0;
    p[1] = 0x5000000911000000UL; /* VIF FLUSH, DIRECT 9 */
    p[2] = 0xE400000000000001UL; /* GIFtag: 14 registers, as a list */
    p[3] = 0x00513513D13D1360UL; /* PRIM, TEX0_1, then UV, RGBAQ and XYZ of each corner */
    p[4] = prim;
    p[5] = GS_SET_TEX0(texture, 2, 0, 7, 7, 1, 0, 0, 0, 0, 0, 1);
    p[6] = GS_SET_UV(8, 8);
    p[7] = color;
    p[8] = GS_SET_XYZ(SCREEN_X(0), SCREEN_Y(y0), 0);
    p[9] = GS_SET_UV(0x7F8, 8);
    p[10] = color;
    p[11] = GS_SET_XYZ(SCREEN_X(x1), SCREEN_Y(y0), 0);
    p[12] = GS_SET_UV(8, 0x708);
    p[13] = color;
    p[14] = GS_SET_XYZ(SCREEN_X(0), SCREEN_Y(y1), 0);
    p[15] = GS_SET_UV(0x7F8, 0x708);
    p[16] = color;
    p[17] = GS_SET_XYZ(SCREEN_X(x1), SCREEN_Y(y1), 0);
    p[18] = 0x0400000000008000UL; /* GIFtag: nothing more, EOP */
    p[19] = 0;
}

void func_002E8EE8(GlowPanel *self, int kind, int prio, int last)
{
    unsigned long *p; // 0x00
    unsigned long *packet;
    unsigned long color;
    unsigned int texture, other, c;
    int size;

    if (self->splitView) {
        texture = 0x3B00;
        other = 0x3900;
        size = 0x1F0;
    } else {
        texture = last ? 0x3B00 : 0x3900;
        other = 0;
        size = 0x150;
    }
    c = (int)(self->color.a * 128.0f) & 0xFF;
    p = packet = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(size);
    if (packet == 0) {
        return;
    }
    ((int *)packet)[0] = 0x10000000; /* DMAtag cnt, the count at the end */
    p[1] = 0;
    p[2] = 0;
    p[3] = 0x5000000500000000UL; /* VIF DIRECT 5 */
    p[4] = 0x1000000000008004UL; /* GIFtag: 4 A+D pairs, EOP */
    p[5] = GS_AD;
    p[6] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0xFF000000); /* alpha stays */
    p[7] = GS_FRAME_1;
    p[8] = GS_SET_ZBUF(0xF8, 0x3A, 1);
    p[9] = GS_ZBUF_1;
    p[10] = GS_SET_TEST(0, 5, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS);
    p[11] = GS_TEST_1;
    p += 12;
    func_002FA4F0((unsigned char **)&p, 5); // added at full strength

    color = GS_SET_RGBAQ(c, c, c, 0x80, 0x3F800000);
    if (self->splitView == 0) {
        putPage(p, 0x15C, texture, color, D_003C1180, 0, D_003C118C); /* PRIM: a triangle strip, textured, blended, UV */
        p += 20;
    } else {
        putPage(p, 0x15C, texture, color, D_003C1180 / 2, (int)((float)D_003C118C - 224.0f), D_003C118C);
        p += 20;
        putPage(p, 0x11C, other, color, D_003C1180 / 2, 0, 224); /* the same, not blended */
        p += 20;
    }
    p[0] = 0;
    p[1] = 0x5000000400000000UL; /* VIF DIRECT 4 */
    p[2] = 0x1000000000008003UL; /* GIFtag: 3 A+D pairs, EOP */
    p[3] = GS_AD;
    p[4] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[5] = GS_FRAME_1;
    p[6] = GS_SET_ZBUF(0xF8, 0x3A, 0);
    p[7] = GS_ZBUF_1;
    p[8] = 0;
    p[9] = GS_TEXFLUSH;
    p += 10;
    *(short *)packet = (((char *)p - (char *)packet) >> 4) - 1;
    func_0031A650(D_00754C80, kind, prio, packet, 0);
}
