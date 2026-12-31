/* Gp_draw_line (0x15B138), read from the disassembly: builds the packet of one flat line and queues it. With screen 0 the two
 * points are world positions put through the matrix at D_005CAFF0; otherwise they are screen positions, moved into the GS window.
 * A line with an end outside the window stays in the packet heap unqueued. Returns the packet, or 0 when the heap is full. */
#include "godhand/cCamManager.h"
#include "godhand/drawPrim.h"
#include "godhand/drawQueue.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"
#include "km.h"

extern void *Tramp_func_0015B0F0_0015B080_15B080(int size);

/* The line packet: the drawing environment and one GIF list of a colour and two points. */
typedef struct GpLinePkt {
    unsigned long dmaTag;               /* 0x00 */
    unsigned int vifFlush;              /* 0x08 */
    unsigned int vifDirect;             /* 0x0C */
    unsigned long envTag[2];            /* 0x10 */
    GsAd texflush;                      /* 0x20 */
    GsAd alpha;                         /* 0x30 */
    GsAd test;                          /* 0x40 */
    unsigned long primTag[2];           /* 0x50 */
    GsAd rgbaq;                         /* 0x60 */
    GsAd xyz[2];                        /* 0x70 */
} GpLinePkt;                            /* 0x90 */

void *Gp_draw_line(float (*pts)[4], unsigned int color, int screen, int list, int pos, LineAttr *attr)
{
    sceVu0FMATRIX m;
    sceVu0IVECTOR xy[2];
    GpLinePkt *pkt;
    FloatBits q;
    int i;
    int z;

    pkt = Tramp_func_0015B0F0_0015B080_15B080(sizeof(GpLinePkt));
    if (pkt == 0) {
        return 0;
    }
    pkt->dmaTag = 0x10000008;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x50000008;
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
        for (i = 2; i != 0; i--) {
            gpProject(xy[i - 1], m, pts[i - 1]);
        }
    } else {
        for (i = 2; i != 0; i--) {
            gpToFixed(xy[i - 1], pts[i - 1]);
            xy[i - 1][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
            xy[i - 1][1] += D_00586B80 << 4;
        }
        km_hud_vertices(xy, 2);
    }
    q.f = 1.0f;
    /* 3 A+D entries; PRIM is a flat, alpha-blended line */
    pkt->primTag[0] = 0x1020C00000008003;
    pkt->primTag[1] = GS_AD;
    pkt->rgbaq.data = GS_SET_RGBAQ(color & 0xFF, color >> 8 & 0xFF, color >> 16 & 0xFF, color >> 24 & 0xFF, q.u);
    pkt->rgbaq.addr = GS_RGBAQ;
    z = ((0x400 - (xy[0][2] >> 8)) & 0xFFF) + 0x32;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    if (xy[0][0] <= 0 || xy[1][0] <= 0 || xy[0][0] > 0xFFFF || xy[1][0] > 0xFFFF) {
        return pkt;
    }
    if (xy[0][1] <= 0 || xy[1][1] <= 0 || xy[0][1] > 0xFFFF || xy[1][1] > 0xFFFF) {
        return pkt;
    }
    pkt->xyz[0].data = GS_SET_XYZ(xy[0][0], xy[0][1], xy[0][2] >> 4);
    pkt->xyz[0].addr = GS_XYZ3;
    pkt->xyz[1].data = GS_SET_XYZ(xy[1][0], xy[1][1], xy[1][2] >> 4);
    pkt->xyz[1].addr = GS_XYZ2;
    if (attr != 0 && (attr->flags & LINE_ATTR_TEST)) {
        pkt->test.data = attr->test;
    }
    if (list == 4 || list == 8) {
        func_0031A600(D_00754C80, list, pos, pkt);
    } else if (z > 0) {
        func_0031A600(D_00754C80, list, z, pkt);
    }
    return pkt;
}
