/* func_0015C410, read from the disassembly: builds the packet of a textured strip of n points and queues it; s[i] and t[i] are point
 * i's texture position. With screen 0 the points are world positions put through the matrix at D_005CAFF0; otherwise they are screen
 * positions, moved into the GS window. The depth it is sorted by is read before the first point is converted: it comes from whatever
 * an earlier call left on the stack, never from the points. Returns the packet, or 0 (n below 3, heap full, unknown texture file). */
#include "godhand/cCamManager.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/drawQueue.h"
#include "godhand/gpPoly.h"
#include "godhand/gsPacket.h"
#include "godhand/pack.h"
#include "godhand/sceVu0.h"
#include "godhand/tim2.h"
#include "km.h"

#define PRIM_LIST_ZSORT  2              /* the list kind a world strip enters by depth */

/* GpPolyFT4Pkt's vertices, but n of them */
typedef struct StripVtx {
    GsAdSt st;
    GsAd xyz;
} StripVtx;                             /* 0x20 */

typedef struct StripEnd {
    unsigned long tag;                  /* 0x00 */
    unsigned int vif[2];                /* 0x08 */
} StripEnd;                             /* 0x10 */

GpPolyFT4Pkt *func_0015C410(cVec *v, float *s, float *t, int n, unsigned int color, int screen,
                            void *tex, int tbp, int cbp, struct cScrTexCfg *cfg, int kind, int prio)
{
    sceVu0FMATRIX m;
    sceVu0IVECTOR xyz;
    GsTex0 tex0;
    FloatBits q;
    GpPolyFT4Pkt *pkt;
    StripVtx *vtx;
    StripEnd *end;
    unsigned int size;
    unsigned int i;
    int z;

    if ((unsigned int)n < 3) {
        return 0;
    }
    size = n * sizeof(StripVtx);
    pkt = PostInc_D_00566E10_0015B0F0_15B0F0(size + 0x210);
    if (pkt == 0) {
        return 0;
    }
    vtx = (StripVtx *)pkt->vtx;
    end = (StripEnd *)((char *)vtx + size);
    switch (func_00151630(tex)) {
    case 0:
        func_0015E0A0(pkt, tex, tbp, cbp, &tex0);
        break;
    case 1:
        func_0015E2E0(pkt, tex, tbp, cbp, &tex0);
        break;
    case 2:
        func_0015DDF8(pkt->upload, tex, tbp, cbp, &tex0);
        {
            unsigned long base = tex0.TBP0;

            tex0.TBP0 = base + (unsigned int)tbp;
        }
        tex0.CBP = cbp;
        tex0.TCC = 1;
        break;
    case 3:
        return 0;
    }
    pkt->dmaTag = (size / 16 + 9) | 0x10000000;
    pkt->vifFlush = 0x11000000;
    pkt->vifDirect = (size / 16 + 9) | 0x50000000;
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
    q.f = 1.0f;
    /* 2n + 1 A+D entries */
    pkt->primTag[0] = 0x102AC00000000000 | (unsigned long)(size / 16 | 0x8001);
    pkt->primTag[1] = GS_AD;
    pkt->rgbaq.data = GS_SET_RGBAQ(color & 0xFF, color >> 8 & 0xFF, color >> 16 & 0xFF, color >> 24 & 0xFF, q.u);
    pkt->rgbaq.addr = GS_RGBAQ;
    z = ((0x400 - (xyz[2] >> 8)) & 0xFFF) + 0x32;
    if (z >= 0x400) {
        z = 0x3FF;
    }
    for (i = 0; i < (unsigned int)n; i++) {
        if (screen == 0) {
            func_0030A548(m, D_005CAFF0);
            gpProject(xyz, m, &v[i].x);
        } else {
            gpToFixed(xyz, &v[i].x);
            xyz[1] += D_00586B80 << 4;
            xyz[0] = km_hud_strip_x(xyz[0] + ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4));
        }
        if (i == 0) {
            vtx[0].xyz.data = GS_SET_XYZ(xyz[0], xyz[1], xyz[2] >> 4);
            vtx[0].xyz.addr = GS_XYZ3;
        } else {
            vtx[i].xyz.data = GS_SET_XYZ(xyz[0], xyz[1], xyz[2] >> 4);
            vtx[i].xyz.addr = GS_XYZ2;
        }
        vtx[i].st.s = s[i];
        vtx[i].st.t = t[i];
        vtx[i].st.addr = GS_ST;
    }
    end->tag = 0x70000000;
    end->vif[0] = 0x11000000;
    end->vif[1] = 0;
    if (cfg != 0) {
        if (cfg->mode & SCR_TEX_TEST) {
            pkt->test.data = cfg->test;
        }
        if (cfg->mode & SCR_TEX_CLAMP) {
            pkt->clamp.data = cfg->clamp;
            pkt->clamp.addr = GS_CLAMP_1;
        }
    }
    if (screen == 0) {
        if (z > 0) {
            func_0031A650(D_00754C80, kind, kind == PRIM_LIST_ZSORT ? z : prio, pkt, end);
        }
    } else {
        func_0031A650(D_00754C80, kind, prio, pkt, end);
    }
    return pkt;
}
