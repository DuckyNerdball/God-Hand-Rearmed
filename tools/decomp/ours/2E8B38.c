#include "godhand/drawQueue.h"
#include "godhand/gsPacket.h"

// The start of the glow (Panel_setupOnce): what stands out in the picture, its pixels with an alpha above 0x80, drawn small (128 x 112) and added
// into the page at block 0x3900. Read from the disassembly. The packet is one quadword longer than the memory asked for, as in the original.
#define GLOW_PAGE 0x3900 /* 128 x 112, as are the two after it */

#define GS_FRAME_1 0x4C
#define GS_ZBUF_1  0x4E

#define SCREEN_X(x) (((x) - D_003C1180 / 2) * 16)
#define SCREEN_Y(y) (((y) - D_003C118C / 2) * 16)

void func_002E8B38(void *self, int kind, int prio)
{
    unsigned long *p = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(0x150);
    unsigned long color = GS_SET_RGBAQ(0x80, 0x80, 0x80, 0x80, 0x3F800000);

    if (p == 0) {
        return;
    }
    ((int *)p)[0] = 0x10000000; /* DMAtag cnt */
    ((short *)p)[0] = 0x15;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0x5000000500000000UL; /* VIF DIRECT 5 */
    p[4] = 0x1000000000008004UL; /* GIFtag: 4 A+D pairs, EOP */
    p[5] = GS_AD;
    p[6] = GS_SET_FRAME(GLOW_PAGE / 32, 2, 0, 0);
    p[7] = GS_FRAME_1;
    p[8] = GS_SET_ZBUF(0xF8, 0x3A, 1);
    p[9] = GS_ZBUF_1;
    p[10] = GS_SET_TEST(1, 6, 0x80, 0, 0, 0, 1, GS_ZTST_ALWAYS); /* alpha above 0x80 */
    p[11] = GS_TEST_1;
    p[12] = GS_SET_ALPHA(0, 2, 0, 1, 0x80); /* added by its alpha */
    p[13] = GS_ALPHA_1;

    p[14] = 0;
    p[15] = 0x5000000911000000UL; /* VIF FLUSH, DIRECT 9 */
    p[16] = 0xE400000000000001UL; /* GIFtag: 14 registers, as a list */
    p[17] = 0x00513513D13D1360UL; /* PRIM, TEX0_1, then UV, RGBAQ and XYZ of each corner */
    p[18] = 0x15C;                /* PRIM: a triangle strip, textured, blended, UV */
    p[19] = GS_SET_TEX0(0xE00, 8, 0, 9, 9, 1, 0, 0, 0, 0, 0, 1); /* the picture */
    p[20] = GS_SET_UV(8, 8);
    p[21] = color;
    p[22] = GS_SET_XYZ(SCREEN_X(0x800), SCREEN_Y(0x800), 0);
    p[23] = GS_SET_UV((unsigned short)D_003C1180 * 16 + 8, 8);
    p[24] = color;
    p[25] = GS_SET_XYZ(SCREEN_X(0x87F), SCREEN_Y(0x800), 0);
    p[26] = GS_SET_UV(8, (unsigned short)D_003C118C * 16 + 8);
    p[27] = color;
    p[28] = GS_SET_XYZ(SCREEN_X(0x800), SCREEN_Y(0x870), 0);
    p[29] = GS_SET_UV((unsigned short)D_003C1180 * 16 + 8, (unsigned short)D_003C118C * 16 + 8);
    p[30] = color;
    p[31] = GS_SET_XYZ(SCREEN_X(0x87F), SCREEN_Y(0x870), 0);
    p[32] = 0x0400000000008000UL; /* GIFtag: nothing more, EOP */
    p[33] = 0;

    p[34] = 0;
    p[35] = 0x5000000400000000UL; /* VIF DIRECT 4 */
    p[36] = 0x1000000000008003UL; /* GIFtag: 3 A+D pairs, EOP */
    p[37] = GS_AD;
    p[38] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[39] = GS_FRAME_1;
    p[40] = GS_SET_ZBUF(0xF8, 0x3A, 0);
    p[41] = GS_ZBUF_1;
    p[42] = 0;
    p[43] = GS_TEXFLUSH;
    func_0031A650(D_00754C80, kind, prio, p, 0);
}
