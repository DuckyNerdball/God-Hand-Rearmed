#include "godhand/gsPacket.h"
#include "godhand/drawQueue.h"

// Queues a packet that draws the picture of the frame's texture (page 0x70, TBP 0xE00) at half its size, in columns of 64 pixels, into the
// buffer at fbp (in 64-word blocks), half as wide; then sets frame and Z buffer back. Nothing when no packet room is left. Read from the disassembly.
// At the game's width, 512, it writes 0x3D0 bytes but takes 0x3C0: its last entry (TEXFLUSH) lies where the next packet starts.
#define GS_FRAME_1 0x4C
#define GS_ZBUF_1 0x4E

typedef struct {
    unsigned int tag;    /* 0x00 DMAtag: cnt, its low half the quadwords that follow */
    unsigned int unused; /* 0x04 not written */
    unsigned long vif;   /* 0x08 */
} DmaHead;

void func_002FA620(int kind, int prio, unsigned int fbp)
{
    unsigned long *packet = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(0x3C0);
    unsigned long *p = packet;
    int u, x;

    if (packet == 0) {
        return;
    }
    ((DmaHead *)p)->tag = 0x10000000;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0x5000000500000000UL; /* VIF DIRECT 5 */
    p[4] = 0x1000000000008004UL; /* GIFtag: 4 A+D pairs, EOP */
    p[5] = GS_AD;
    p[6] = GS_SET_FRAME(fbp >> 5, D_003C1180 / 128, 0, 0xFF000000); /* alpha stays */
    p[7] = GS_FRAME_1;
    p[8] = GS_SET_ZBUF(0xF8, 0x3A, 1);
    p[9] = GS_ZBUF_1;
    p[10] = GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS);
    p[11] = GS_TEST_1;
    p[12] = GS_SET_ALPHA(0, 1, 0, 1, 0x80);
    p[13] = GS_ALPHA_1;
    p[14] = 0;
    p[15] = (unsigned long)((D_003C1180 / 64 * 6) | 0x50000000) << 32; /* VIF DIRECT, 6 quadwords a column */
    p += 16;
    for (u = 0, x = 0; u < D_003C1180; u += 64, x += 32) {
        p[0] = 0x7400000000000001UL; /* GIFtag: REGLIST, 7 registers: PRIM, TEX0_1, RGBAQ, UV, XYZ2, UV, XYZ2 */
        p[1] = 0x5353160;
        p[2] = 0x116; /* textured sprite, UV */
        p[3] = GS_SET_TEX0(0xE00, 8, 0, 9, 9, 1, 0, 0, 0, 0, 0, 1);
        p[4] = GS_SET_RGBAQ(0x80, 0x80, 0x80, 0x80, 0x3F800000);
        p[5] = GS_SET_UV((unsigned short)u * 16 + 8, 4);
        p[6] = GS_SET_XYZ(((short)x + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (0x800 - D_003C118C / 2) << 4, 0xFFFF);
        p[7] = GS_SET_UV((unsigned short)(u + 64) * 16 + 8, (unsigned short)D_003C118C * 16 + 4);
        p[8] = GS_SET_XYZ(((short)(x + 32) + GS_WINDOW_CENTER - D_003C1180 / 2) << 4,
                          ((short)(D_003C118C / 2) + 0x800 - D_003C118C / 2) << 4, 0xFFFF);
        p += 10;
        p[0] = 0x0400000000008000UL; /* GIFtag: nothing, EOP */
        p[1] = 0;
        p += 2;
    }
    *p++ = 0;
    *p++ = 0x5000000400000000UL; /* VIF DIRECT 4 */
    *p++ = 0x1000000000008003UL; /* GIFtag: 3 A+D pairs, EOP */
    *p++ = GS_AD;
    *p++ = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    *p++ = GS_FRAME_1;
    *p++ = GS_SET_ZBUF(0xF8, 0x3A, 0);
    *p++ = GS_ZBUF_1;
    *p++ = 0;
    *p++ = GS_TEXFLUSH;
    *(unsigned short *)packet = (((char *)p - (char *)packet) >> 4) - 1;
    func_0031A650(D_00754C80, kind, prio, packet, 0);
}
