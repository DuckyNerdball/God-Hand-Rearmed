/* func_0015DB30, read from the disassembly: builds the packet of a sprite over the screen corners v[0] and v[1] without uploading a
 * texture (tex is not read) and queues it. cfg, when not 0, brings the texture window and a TEST value. Returns the packet, or 0 when
 * the packet heap is full. */
#include "godhand/cScrSpriteDraw.h"
#include "godhand/drawPrim.h"
#include "godhand/drawQueue.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"
#include "km.h"

/* The packet: a TEST value and one GIF list of a colour and two corners. */
typedef struct GpFlatSpritePkt {
    unsigned long dmaTag;               /* 0x00 */
    unsigned int vifFlush;              /* 0x08 */
    unsigned int vifDirect;             /* 0x0C */
    unsigned long envTag[2];            /* 0x10 */
    GsAd test;                          /* 0x20 */
    unsigned long primTag[2];           /* 0x30 */
    GsAd rgbaq;                         /* 0x40 */
    struct {
        GsAdSt st;
        GsAd xyz;
    } vtx[2];                           /* 0x50 */
    unsigned long endTag;               /* 0x90 */
    unsigned int endVif[2];             /* 0x98 */
} GpFlatSpritePkt;                      /* 0xA0 */

void *func_0015DB30(struct cScrVtx *v, unsigned int color, void *tex, struct cScrTexCfg *cfg, int kind, int prio)
{
    sceVu0IVECTOR xyz[2];
    FloatBits q;
    GpFlatSpritePkt *pkt;
    int i;

    pkt = PostInc_D_00566E10_0015B0F0_15B0F0(sizeof(GpFlatSpritePkt));
    if (pkt == 0) {
        return 0;
    }
    pkt->dmaTag = 0x10000008;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = 0x50000008;
    pkt->envTag[0] = 0x1000000000000001;
    pkt->envTag[1] = GS_AD;
    pkt->test.data = GS_SET_TEST(1, 5, 0x80, 0, 0, 0, 1, GS_ZTST_GEQUAL);
    pkt->test.addr = GS_TEST_1;
    for (i = 2; i != 0; i--) {
        gpToFixed(xyz[i - 1], &v[i - 1].x);
        xyz[i - 1][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
        xyz[i - 1][1] += D_00586B80 << 4;
    }
    km_hud_vertices(xyz, 2);
    q.f = 1.0f;
    /* 5 A+D entries; PRIM is an alpha-blended sprite */
    pkt->primTag[0] = 0x100B400000008005;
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
        if (cfg->mode & SCR_TEX_TEST) {
            pkt->test.data = cfg->test;
        }
        if (cfg->mode & SCR_TEX_RECT) {
            pkt->vtx[0].st.s = cfg->u0;
            pkt->vtx[0].st.t = cfg->v0;
            pkt->vtx[1].st.s = cfg->u1;
            pkt->vtx[1].st.t = cfg->v1;
        }
    }
    func_0031A650(D_00754C80, kind, prio, pkt, &pkt->endTag);
    return pkt;
}
