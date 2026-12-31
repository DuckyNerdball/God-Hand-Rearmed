/* Gp_draw_poly3 (0x15B4D8), read from the disassembly: builds the packet of one flat triangle and queues it. With screen 0 the
 * three points are world positions put through the matrix at D_005CAFF0 and the triangle is queued by its depth; otherwise they are
 * screen positions, moved into the GS window, and it is queued at prio. A triangle with a point outside the window or with a depth
 * that isn't positive stays in the packet heap unqueued. Returns the packet, or 0 when the heap is full. */
#include "godhand/cCamManager.h"
#include "godhand/drawPrim.h"
#include "godhand/drawQueue.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"
#include "km.h"

extern void *Tramp_func_0015B0F0_0015B080_15B080(int size);

/* The triangle packet: the drawing environment and one GIF list of a colour and three points. */
typedef struct GpPoly3Pkt {
    unsigned long dmaTag;               /* 0x00 */
    unsigned int vifFlush;              /* 0x08 */
    unsigned int vifDirect;             /* 0x0C */
    unsigned long envTag[2];            /* 0x10 */
    GsAd texflush;                      /* 0x20 */
    GsAd alpha;                         /* 0x30 */
    GsAd test;                          /* 0x40 */
    unsigned long primTag[2];           /* 0x50 */
    GsAd rgbaq;                         /* 0x60 */
    GsAd xyz[3];                        /* 0x70 */
} GpPoly3Pkt;                           /* 0xA0 */

void *Gp_draw_poly3(void *verts, int color_, int screen, int kind, int prio)
{
    sceVu0FMATRIX m;
    sceVu0IVECTOR xy[3];
    float (*v)[4] = verts;
    unsigned int color = color_;
    GpPoly3Pkt *pkt;
    FloatBits q;
    int i;
    int z;

    pkt = Tramp_func_0015B0F0_0015B080_15B080(sizeof(GpPoly3Pkt));
    if (pkt == 0) {
        return 0;
    }
    pkt->dmaTag = 0x10000009;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x50000009;
    pkt->envTag[0] = 0x3000000000000001;
    pkt->envTag[1] = 0xEEE;
    pkt->texflush.data = GS_TEXFLUSH_DATA;
    pkt->texflush.addr = GS_TEXFLUSH;
    pkt->alpha.data = GS_SET_ALPHA(0, 1, 0, 1, 0x80);
    pkt->alpha.addr = GS_ALPHA_1;
    pkt->test.data = GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_GEQUAL);
    pkt->test.addr = GS_TEST_1;
    if (screen == 0) {
        func_0030A548(m, D_005CAFF0);
        for (i = 3; i != 0; i--) {
            gpProject(xy[i - 1], m, v[i - 1]);
        }
    } else {
        for (i = 3; i != 0; i--) {
            gpToFixed(xy[i - 1], v[i - 1]);
            xy[i - 1][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
            xy[i - 1][1] += D_00586B80 << 4;
        }
        km_hud_vertices(xy, 3);
    }
    if (xy[0][0] <= 0 || xy[1][0] <= 0 || xy[2][0] <= 0 || xy[0][0] > 0xFFFF || xy[1][0] > 0xFFFF || xy[2][0] > 0xFFFF) {
        return pkt;
    }
    if (xy[0][1] <= 0 || xy[1][1] <= 0 || xy[2][1] <= 0 || xy[0][1] > 0xFFFF || xy[1][1] > 0xFFFF || xy[2][1] > 0xFFFF) {
        return pkt;
    }
    if (xy[0][2] <= 0 || xy[1][2] <= 0 || xy[2][2] <= 0) {
        return pkt;
    }
    q.f = 1.0f;
    /* 4 A+D entries; PRIM is a flat, alpha-blended triangle */
    pkt->primTag[0] = 0x1021C00000008004;
    pkt->primTag[1] = GS_AD;
    pkt->rgbaq.data = GS_SET_RGBAQ(color & 0xFF, color >> 8 & 0xFF, color >> 16 & 0xFF, color >> 24 & 0xFF, q.u);
    pkt->rgbaq.addr = GS_RGBAQ;
    z = ((0x400 - (xy[0][2] >> 8)) & 0xFFF) + 0x32;
    pkt->xyz[0].data = GS_SET_XYZ(xy[0][0], xy[0][1], xy[0][2] >> 4);
    pkt->xyz[0].addr = GS_XYZ3;
    pkt->xyz[1].data = GS_SET_XYZ(xy[1][0], xy[1][1], xy[1][2] >> 4);
    pkt->xyz[1].addr = GS_XYZ2;
    pkt->xyz[2].data = GS_SET_XYZ(xy[2][0], xy[2][1], xy[2][2] >> 4);
    pkt->xyz[2].addr = GS_XYZ2;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    if (screen == 0) {
        if (z > 0) {
            func_0031A600(D_00754C80, kind, z, pkt);
        }
    } else {
        func_0031A600(D_00754C80, kind, prio, pkt);
    }
    return pkt;
}
