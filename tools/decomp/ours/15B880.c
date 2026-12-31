/* Gp_draw_poly4 (0x15B880), read from the disassembly: builds the packet of one flat quad (a strip of four points) and queues it.
 * Bit 0 of screen: the points are screen positions, moved into the GS window; without it they are world positions put through the
 * matrix at D_005CAFF0, and a quad with a point outside the window or with a depth that isn't positive stays unqueued. A negative
 * screen: built but not queued. ctx, when not 0, brings a TEST and an ALPHA value. A world quad goes into list kind 2 by its depth, all
 * others go in at prio. Returns the packet, or 0 when the packet heap is full. */
#include "godhand/cCamManager.h"
#include "godhand/drawPrim.h"
#include "godhand/drawQueue.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"
#include "km.h"

#define PRIM_LIST_ZSORT  2              /* the list kind a world quad enters by depth */
#define POLY_ATTR_TEST   0x20           /* use test as the packet's GS TEST value */
#define POLY_ATTR_ALPHA  0x40           /* use alpha as its GS ALPHA value */

/* What this function reads of ctx (drawPrim.h's PolyCtx names only the first two). */
typedef struct PolyAttr {
    int flags;                          /* 0x00 POLY_ATTR_* */
    int pad04[11];
    unsigned long test;                 /* 0x30 */
    unsigned long alpha;                /* 0x38 */
} PolyAttr;

/* The quad packet: the drawing environment and one GIF list of a colour and four points. */
typedef struct GpPoly4Pkt {
    unsigned long dmaTag;               /* 0x00 */
    unsigned int vifFlush;              /* 0x08 */
    unsigned int vifDirect;             /* 0x0C */
    unsigned long envTag[2];            /* 0x10 */
    GsAd texflush;                      /* 0x20 */
    GsAd alpha;                         /* 0x30 */
    GsAd test;                          /* 0x40 */
    unsigned long primTag[2];           /* 0x50 */
    GsAd rgbaq;                         /* 0x60 */
    GsAd xyz[4];                        /* 0x70 */
} GpPoly4Pkt;                           /* 0xB0 */

void *Gp_draw_poly4(void *verts, int color_, int screen, void *ctx, int kind, int prio)
{
    sceVu0FMATRIX m;
    sceVu0IVECTOR xy[4];
    float (*v)[4] = verts;
    unsigned int color = color_;
    PolyAttr *attr = ctx;
    GpPoly4Pkt *pkt;
    FloatBits q;
    int i;
    int z;

    pkt = PostInc_D_00566E10_0015B0F0_15B0F0(sizeof(GpPoly4Pkt));
    if (pkt == 0) {
        return 0;
    }
    pkt->dmaTag = 0x1000000A;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x5000000A;
    pkt->envTag[0] = 0x3000000000000001;
    pkt->envTag[1] = 0xEEE;
    pkt->texflush.data = GS_TEXFLUSH_DATA;
    pkt->texflush.addr = GS_TEXFLUSH;
    pkt->alpha.data = GS_SET_ALPHA(0, 1, 0, 1, 0x80);
    pkt->alpha.addr = GS_ALPHA_1;
    pkt->test.data = GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_GEQUAL);
    pkt->test.addr = GS_TEST_1;
    if ((screen & 1) == 0) {
        func_0030A548(m, D_005CAFF0);
        for (i = 4; i != 0; i--) {
            gpProject(xy[i - 1], m, v[i - 1]);
        }
        if (xy[0][0] <= 0 || xy[1][0] <= 0 || xy[2][0] <= 0 || xy[3][0] <= 0) {
            return pkt;
        }
        if (xy[0][0] > 0xFFFF || xy[1][0] > 0xFFFF || xy[2][0] > 0xFFFF || xy[3][0] > 0xFFFF) {
            return pkt;
        }
        if (xy[0][1] <= 0 || xy[1][1] <= 0 || xy[2][1] <= 0 || xy[3][1] <= 0) {
            return pkt;
        }
        if (xy[0][1] > 0xFFFF || xy[1][1] > 0xFFFF || xy[2][1] > 0xFFFF || xy[3][1] > 0xFFFF) {
            return pkt;
        }
        if (xy[0][2] <= 0 || xy[1][2] <= 0 || xy[2][2] <= 0 || xy[3][2] <= 0) {
            return pkt;
        }
    } else {
        for (i = 4; i != 0; i--) {
            gpToFixed(xy[i - 1], v[i - 1]);
            xy[i - 1][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
            xy[i - 1][1] += D_00586B80 << 4;
        }
        km_hud_vertices(xy, 4);
    }
    q.f = 1.0f;
    /* 5 A+D entries; PRIM is a flat, alpha-blended triangle strip */
    pkt->primTag[0] = 0x1022400000008005;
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
    pkt->xyz[3].data = GS_SET_XYZ(xy[3][0], xy[3][1], xy[3][2] >> 4);
    pkt->xyz[3].addr = GS_XYZ2;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    if (attr != 0) {
        if (attr->flags & POLY_ATTR_TEST) {
            pkt->test.data = attr->test;
        }
        if (attr->flags & POLY_ATTR_ALPHA) {
            pkt->alpha.data = attr->alpha;
        }
    }
    if (screen < 0) {
        return pkt;
    }
    if ((screen & 1) == 0) {
        if (z > 0) {
            func_0031A600(D_00754C80, kind, kind == PRIM_LIST_ZSORT ? z : prio, pkt);
        }
    } else {
        func_0031A600(D_00754C80, kind, prio, pkt);
    }
    return pkt;
}
