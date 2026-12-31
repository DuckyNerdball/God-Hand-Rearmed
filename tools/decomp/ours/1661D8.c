#include "godhand/cCoreSave.h"
#include "godhand/cIDManager.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/cSubScrMenu.h"
#include "godhand/cVec.h"
#include "godhand/globals.h"
#include "godhand/gpPoly.h"
#include "godhand/newlibString.h"
#include "godhand/sceVu0.h"

// Draws the status menu's three panels: the level panel, over it a textured fan that shows how far the game level has come (a turn of up to
// 0.115 radians a step), then the status and the item panel. Read from the disassembly; func_00146328 draws another such fan.
#define FAN_VTX_NUM 0x21
#define SCR_X       0.9f     /* x of the turned offset times this, as in func_00146328 */
#define PKT_TEST    0x3001D  /* the packet's GS TEST value */
#define LEVEL_PROGRESS(menu) (*(float *)&(menu)->unk21C[4]) /* 0x220 */

void func_001661D8(cSubScrMenu *self)
{
    cScrTexCfg cfg;
    cVec c, p;
    float m[4][4];
    cVec vtx[FAN_VTX_NUM];
    float s[FAN_VTX_NUM];
    float t[FAN_VTX_NUM];
    GpPolyFT4Pkt *pkt;
    void *tex;
    float progress;
    int i;

    cIDBase_trans(&self->level);
    cfg.mode = SCR_TEX_RECT;
    cfg.u0 = 0.87043f;
    cfg.v0 = 0.0f;
    cfg.u1 = 0.999999f;
    cfg.v1 = 0.06145f;
    tex = cIDManager_getTexAddr_2ACE28(D_003C2388, 0x21);
    cVec_set4(&c, 46.0f, 334.0f, 0.0f, 1.0f); // the middle, and from it to the first point of the rim
    cVec_set4(&p, 4.5f, 35.0f, 0.0f, 1.0f);
    for (i = 0; i < FAN_VTX_NUM; i++) {
        CVEC_ZERO(vtx[i]);
    }

    vtx[0].x = c.x;
    vtx[0].y = c.y;
    vtx[0].z = c.z;
    s[0] = 0.0f;
    t[0] = 1.0f;
    {
        CVEC_TEMPS;

        CVEC_COPY(tmp_, &c);
        CVEC_ADD_TO(tmp_, &p);
        CVEC_COPY(ret_, &tmp_);
        vtx[1].x = ret_.x;
        vtx[1].y = ret_.y;
        vtx[1].z = ret_.z;
    }
    s[1] = 0.0f;
    t[1] = 0.0f;
    progress = cCoreSave_getLevelProgress(&D_00569B70);
    LEVEL_PROGRESS(self) = progress;
    func_003A52F0(m, 0, sizeof(m)); // memset
    m[0][0] = 1.0f;
    m[1][1] = 1.0f;
    m[2][2] = 1.0f;
    m[3][3] = 1.0f;
    {
        cVec rot;

        cVec_set4(&rot, 0.0f, 0.0f, 0.115f * progress, 1.0f);
        sceVu0RotMatrix(m, m, &rot.x);
    }
    for (i = 2; i < FAN_VTX_NUM; i++) {
        cVec_applyMatrix(&p, m);
        vtx[i].x = p.x * SCR_X + c.x;
        vtx[i].y = p.y + c.y;
        s[i] = LEVEL_PROGRESS(self) * (((float)i - 1.0f) / 31.0f);
        t[i] = 0.0f;
    }
    pkt = func_0015C410(vtx, s, t, FAN_VTX_NUM, 0x80808080, 1, tex, D_003C11B0, 0x1CF0, &cfg, 6, 5);
    if (pkt != 0) {
        pkt->test.data = PKT_TEST;
    }

    cIDBase_trans(&self->status);
    cIDBase_trans(&self->items);
}
