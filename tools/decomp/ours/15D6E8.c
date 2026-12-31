/* func_0015D6E8, read from the disassembly: func_0015D168 for a TIM2 texture file only (kind 0, loader func_0015E0A0), without its
 * TEST value: builds the packet of a textured sprite over the screen corners v[0] and v[1] and queues it. arg2 is not read. Returns
 * the packet, or 0 when the packet heap is full. */
#include "godhand/cScrSpriteDraw.h"
#include "godhand/drawPrim.h"
#include "godhand/drawQueue.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"
#include "godhand/tim2.h"
#include "km.h"

/* GpPolyFT4Pkt with two corners instead of four points */
typedef struct GpSpritePkt {
    GsLoadImagePacket upload[2];        /* 0x000 image and CLUT, from the TIM2 loaders */
    unsigned long dmaTag;               /* 0x160 */
    unsigned int vifFlush;              /* 0x168 */
    unsigned int vifDirect;             /* 0x16C */
    unsigned long envTag[2];            /* 0x170 */
    GsAd texflush;                      /* 0x180 */
    GsAd alpha;                         /* 0x190 */
    GsAd test;                          /* 0x1A0 */
    GsAd clamp;                         /* 0x1B0 */
    GsAd tex0;                          /* 0x1C0 */
    GsAd tex1;                          /* 0x1D0 */
    unsigned long primTag[2];           /* 0x1E0 */
    GsAd rgbaq;                         /* 0x1F0 */
    struct {
        GsAdSt st;
        GsAd xyz;
    } vtx[2];                           /* 0x200 */
    unsigned long endTag;               /* 0x240 */
    unsigned int endVif[2];             /* 0x248 */
} GpSpritePkt;                          /* 0x250 */

static __inline__ void stSet(GsAdSt *st, float s, float t)
{
    st->s = s;
    st->t = t;
}

void *func_0015D6E8(struct cScrVtx *v, unsigned int color, int arg2, void *tex, int tbp, int cbp,
                    struct cScrTexCfg *cfg, int kind, int prio)
{
    sceVu0IVECTOR xyz[2];
    GsTex0 tex0;
    FloatBits q;
    GpSpritePkt *pkt;
    int i;

    pkt = PostInc_D_00566E10_0015B0F0_15B0F0(sizeof(GpSpritePkt));
    if (pkt == 0) {
        return 0;
    }
    func_0015E0A0(pkt, tex, tbp, cbp, &tex0);
    pkt->dmaTag = 0x1000000D;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x5000000D;
    pkt->envTag[0] = 0x1000000000000006;
    pkt->envTag[1] = GS_AD;
    pkt->texflush.data = GS_TEXFLUSH_DATA;
    pkt->texflush.addr = GS_TEXFLUSH;
    pkt->alpha.data = GS_SET_ALPHA(0, 1, 0, 1, 0x80);
    pkt->alpha.addr = GS_ALPHA_1;
    pkt->test.data = GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_GEQUAL);
    pkt->test.addr = GS_TEST_1;
    pkt->clamp.data = 0;
    pkt->clamp.addr = GS_CLAMP_1;
    pkt->tex0.data = *(unsigned long *)&tex0;
    pkt->tex0.addr = GS_TEX0_1;
    pkt->tex1.data = 0x60;              /* linear filtering, MMAG and MMIN */
    pkt->tex1.addr = GS_TEX1_1;
    for (i = 2; i != 0; i--) {
        gpToFixed(xyz[i - 1], &v[i - 1].x);
        xyz[i - 1][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
        xyz[i - 1][1] += D_00586B80 << 4;
    }
    km_hud_vertices(xyz, 2);
    q.f = 1.0f;
    /* 5 A+D entries; PRIM is a textured, alpha-blended sprite */
    pkt->primTag[0] = 0x102B400000008005;
    pkt->primTag[1] = GS_AD;
    pkt->rgbaq.data = GS_SET_RGBAQ(color & 0xFF, color >> 8 & 0xFF, color >> 16 & 0xFF, color >> 24 & 0xFF, q.u);
    pkt->rgbaq.addr = GS_RGBAQ;
    pkt->vtx[0].xyz.data = GS_SET_XYZ(xyz[0][0], xyz[0][1], xyz[0][2] >> 4);
    pkt->vtx[0].xyz.addr = GS_XYZ3;
    pkt->vtx[1].xyz.data = GS_SET_XYZ(xyz[1][0], xyz[1][1], xyz[1][2] >> 4);
    pkt->vtx[1].xyz.addr = GS_XYZ2;
    pkt->vtx[0].st.s = 0.0f;
    pkt->vtx[0].st.t = 0.0f;
    pkt->vtx[0].st.addr = GS_ST;
    pkt->vtx[1].st.s = 1.0f;
    pkt->vtx[1].st.t = 1.0f;
    pkt->vtx[1].st.addr = GS_ST;
    pkt->endTag = 0x70000000;
    pkt->endVif[0] = 0x11000000;
    pkt->endVif[1] = 0;
    if (cfg != 0) {
        if (cfg->mode & SCR_TEX_RECT) {
            pkt->vtx[0].st.s = cfg->u0;
            pkt->vtx[0].st.t = cfg->v0;
            pkt->vtx[1].st.s = cfg->u1;
            pkt->vtx[1].st.t = cfg->v1;
        }
        if (cfg->mode & SCR_TEX_CUT1) {
            pkt->vtx[1].xyz.data = GS_SET_XYZ(xyz[0][0] + (int)((float)(xyz[1][0] - xyz[0][0]) * cfg->cutX),
                                              xyz[0][1] + (int)((float)(xyz[1][1] - xyz[0][1]) * cfg->cutY), xyz[1][2] >> 4);
            stSet(&pkt->vtx[1].st, pkt->vtx[0].st.s + (pkt->vtx[1].st.s - pkt->vtx[0].st.s) * cfg->cutX,
                  pkt->vtx[0].st.t + (pkt->vtx[1].st.t - pkt->vtx[0].st.t) * cfg->cutY);
        }
        if (cfg->mode & SCR_TEX_CUT0) {
            pkt->vtx[0].xyz.data = GS_SET_XYZ(xyz[1][0] + (int)((float)(xyz[0][0] - xyz[1][0]) * cfg->cutX),
                                              xyz[1][1] + (int)((float)(xyz[0][1] - xyz[1][1]) * cfg->cutY), xyz[0][2] >> 4);
        }
    }
    func_0031A650(D_00754C80, kind, prio, pkt, &pkt->endTag);
    return pkt;
}
