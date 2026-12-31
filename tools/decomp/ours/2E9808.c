#include "godhand/drawQueue.h"
#include "godhand/gsPacket.h"

// Clears one of the glow's three pages (128 x 112 at the blocks 0x3900, 0x3A00 and 0x3B00) to black; Panel_setupOnce does it for all three.
// Read from the disassembly. The packet is one quadword longer than the memory asked for, as in the original.
#define GS_FRAME_1 0x4C
#define GS_ZBUF_1  0x4E

#define SCREEN_X(x) (((x) - D_003C1180 / 2) * 16)
#define SCREEN_Y(y) (((y) - D_003C118C / 2) * 16)

void func_002E9808(void *self, int kind, int prio, int which)
{
    unsigned long *p;
    unsigned int page;

    switch (which) {
    case 1:
        page = 0x3A00;
        break;
    case 2:
        page = 0x3B00;
        break;
    default:
        page = 0x3900;
        break;
    }
    p = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(0x100);
    if (p == 0) {
        return;
    }
    ((int *)p)[0] = 0x10000000; /* DMAtag cnt */
    ((short *)p)[0] = 0x10;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0x5000000500000000UL; /* VIF DIRECT 5 */
    p[4] = 0x1000000000008004UL; /* GIFtag: 4 A+D pairs, EOP */
    p[5] = GS_AD;
    p[6] = GS_SET_FRAME(page >> 5, 2, 0, 0);
    p[7] = GS_FRAME_1;
    p[8] = GS_SET_ZBUF(0xF8, 0x3A, 1);
    p[9] = GS_ZBUF_1;
    p[10] = GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS);
    p[11] = GS_TEST_1;
    p[12] = GS_SET_ALPHA(0, 1, 0, 1, 0x80);
    p[13] = GS_ALPHA_1;

    p[14] = 0;
    p[15] = 0x5000000400000000UL; /* VIF DIRECT 4 */
    p[16] = 0x4400000000000001UL; /* GIFtag: 4 registers, as a list */
    p[17] = 0x5510;               /* PRIM, RGBAQ, XYZ2 twice */
    p[18] = 6;                    /* PRIM: a sprite */
    p[19] = GS_SET_RGBAQ(0, 0, 0, 0, 0x3F800000);
    p[20] = GS_SET_XYZ(SCREEN_X(0x800), SCREEN_Y(0x800), 0xFFFF);
    p[21] = GS_SET_XYZ(SCREEN_X(0x880), SCREEN_Y(0x880), 0xFFFF);
    p[22] = 0x0400000000008000UL; /* GIFtag: nothing more, EOP */
    p[23] = 0;

    p[24] = 0;
    p[25] = 0x5000000400000000UL; /* VIF DIRECT 4 */
    p[26] = 0x1000000000008003UL; /* GIFtag: 3 A+D pairs, EOP */
    p[27] = GS_AD;
    p[28] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[29] = GS_FRAME_1;
    p[30] = GS_SET_ZBUF(0xF8, 0x3A, 0);
    p[31] = GS_ZBUF_1;
    p[32] = 0;
    p[33] = GS_TEXFLUSH;
    func_0031A650(D_00754C80, kind, prio, p, 0);
}
