#include "godhand/drawQueue.h"
#include "godhand/gsPacket.h"

// One pass of the glow's blur (Panel_setupOnce makes both): draws a 128 x 112 texture 25 times over itself into another page of the same size, each
// copy moved by an offset and weighted by a brightness from two tables, sideways or up and down. Read from the disassembly.
// The packet is one quadword longer than the memory asked for, as in the original.
#define BLUR_COPIES 25
#define BLUR_W      0x7F
#define BLUR_H      0x70

#define GS_FRAME_1 0x4C
#define GS_ZBUF_1  0x4E

extern int D_0061B540[];   // how far each copy is moved
extern float D_0061B5C0[]; // its weight, 1.0 is full

/* A copy: a textured, blended strip of four corners, its texture coordinates in whole texels, its place in pixels from the picture's top left */
static __inline__ unsigned long *putCopy(unsigned long *p, unsigned int texture, float weight, short x0, short y0, short x1, short y1,
                                         unsigned short u0, unsigned short v0, unsigned short u1, unsigned short v1)
{
    unsigned int c = (int)(weight * 256.0f) & 0xFF;
    unsigned long color = GS_SET_RGBAQ(c, c, c, 0x80, 0x3F800000);

    p[0] = 0;
    p[1] = 0x5000000911000000UL; /* VIF FLUSH, DIRECT 9 */
    p[2] = 0xE400000000000001UL; /* GIFtag: 14 registers, as a list */
    p[3] = 0x00513513D13D1360UL; /* PRIM, TEX0_1, then UV, RGBAQ and XYZ of each corner */
    p[4] = 0x15C;                /* PRIM: a triangle strip, textured, blended, UV */
    p[5] = GS_SET_TEX0(texture, 2, 0, 7, 7, 1, 0, 0, 0, 0, 0, 1);
    p[6] = GS_SET_UV(u0 * 16 + 8, v0 * 16 + 8);
    p[7] = color;
    p[8] = GS_SET_XYZ((x0 + 0x800 - D_003C1180 / 2) * 16, (y0 + 0x800 - D_003C118C / 2) * 16, 0);
    p[9] = GS_SET_UV(u1 * 16 + 8, v0 * 16 + 8);
    p[10] = color;
    p[11] = GS_SET_XYZ((x1 + 0x800 - D_003C1180 / 2) * 16, (y0 + 0x800 - D_003C118C / 2) * 16, 0);
    p[12] = GS_SET_UV(u0 * 16 + 8, v1 * 16 + 8);
    p[13] = color;
    p[14] = GS_SET_XYZ((x0 + 0x800 - D_003C1180 / 2) * 16, (y1 + 0x800 - D_003C118C / 2) * 16, 0);
    p[15] = GS_SET_UV(u1 * 16 + 8, v1 * 16 + 8);
    p[16] = color;
    p[17] = GS_SET_XYZ((x1 + 0x800 - D_003C1180 / 2) * 16, (y1 + 0x800 - D_003C118C / 2) * 16, 0);
    p[18] = 0x0400000000008000UL; /* GIFtag: nothing more, EOP */
    p[19] = 0;
    return p + 20;
}

void func_002E83D8(int prio, unsigned int frame, unsigned int texture, int across, int down)
{
    unsigned long *packet = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(0x1050);
    unsigned long *p;
    int i;

    if (packet == 0) {
        return;
    }
    ((int *)packet)[0] = 0x10000000; /* DMAtag cnt, the count at the end */
    packet[1] = 0;
    packet[2] = 0;
    packet[3] = 0x5000000500000000UL; /* VIF DIRECT 5 */
    packet[4] = 0x1000000000008004UL; /* GIFtag: 4 A+D pairs, EOP */
    packet[5] = GS_AD;
    packet[6] = GS_SET_FRAME(frame >> 5, 2, 0, 0);
    packet[7] = GS_FRAME_1;
    packet[8] = GS_SET_ZBUF(0xF8, 0x3A, 1);
    packet[9] = GS_ZBUF_1;
    packet[10] = GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS);
    packet[11] = GS_TEST_1;
    packet[12] = GS_SET_ALPHA(0, 2, 2, 1, 0x80); /* added at full strength */
    packet[13] = GS_ALPHA_1;
    p = packet + 14;
    if (across) {
        for (i = 0; i < BLUR_COPIES; i++) {
            int ofs = D_0061B540[i];
            int x0, x1, u0, u1;

            if (ofs < 0) {
                x1 = ofs + BLUR_W;
                u0 = -ofs;
                u1 = BLUR_W;
                x0 = 0;
            } else {
                x0 = ofs;
                u0 = 0;
                u1 = BLUR_W - ofs;
                x1 = BLUR_W;
            }
            p = putCopy(p, texture, D_0061B5C0[i], x0, 0, x1, BLUR_H, u0, 0, u1, BLUR_H);
        }
    } else if (down) {
        for (i = 0; i < BLUR_COPIES; i++) {
            int ofs = D_0061B540[i];
            int y0, y1, v0, v1;

            if (ofs < 0) {
                y1 = ofs + BLUR_H;
                v0 = -ofs;
                v1 = BLUR_H;
                y0 = 0;
            } else {
                y0 = ofs;
                v0 = 0;
                v1 = BLUR_H - ofs;
                y1 = BLUR_H;
            }
            p = putCopy(p, texture, D_0061B5C0[i], 0, y0, BLUR_W, y1, 0, v0, BLUR_W, v1);
        }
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
    func_0031A650(D_00754C80, 4, prio, packet, 0);
}
