/* func_001430E8 (cCockPlBar's draw), read from the disassembly: draws the player's bar: the layout unk190, over it a textured fan of 33
 * points that shows the level's progress, the bar's own layout and unkE0, and with less than a fifth of the vitality left also unk210. */
#include "godhand/DispMgr.h"
#include "godhand/cCoreSave.h"
#include "godhand/cIDBase.h"
#include "godhand/cIDManager.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/cVec.h"
#include "godhand/gpPoly.h"
#include "godhand/newlibString.h"
#include "godhand/sceVu0.h"
#include "km.h"

#define BAR_FAN_VTX_NUM 0x21

/* cCockPlBar (DispMgr.h) with the progress this function keeps in it */
typedef struct PlBarDraw {
    cIDBaseObj base;                    /* 0x000 */
    char unk048[0xE0 - sizeof(cIDBaseObj)];
    cIDBaseObj unkE0;                   /* 0x0E0 */
    char unk128[0x180 - 0xE0 - sizeof(cIDBaseObj)];
    float progress;                     /* 0x180 cCoreSave_getLevelProgress of this frame */
    char unk184[0x190 - 0x184];
    cIDBaseObj unk190;                  /* 0x190 */
    char unk1D8[0x210 - 0x190 - sizeof(cIDBaseObj)];
    cIDBaseObj unk210;                  /* 0x210 */
} PlBarDraw;

void func_001430E8(PlBarDraw *self)
{
    cScrTexCfg cfg;
    cVec c;                             /* the fan's centre */
    cVec p;                             /* from there to the point */
    float m[4][4] __attribute__((aligned(16)));
    cVec vtx[BAR_FAN_VTX_NUM];
    float s[BAR_FAN_VTX_NUM] __attribute__((aligned(16)));
    float t[BAR_FAN_VTX_NUM] __attribute__((aligned(16)));
    cVec ret_;                          /* the sum's, then the turn's angles: gcc gave both one slot */
    cVec tmp_;
    GpPolyFT4Pkt *pkt;
    void *tex;
    int vital;
    int i;

    km_hud_widget(0);
    cIDBase_trans(&self->unk190);
    cfg.mode = SCR_TEX_RECT;
    cfg.u0 = 0.87043f;
    cfg.v0 = 0.0f;
    cfg.u1 = 0.999999f;
    cfg.v1 = 0.06145f;
    tex = cIDManager_getTexAddr_2ACE28(D_003C2388, 0x21);
    c.x = 46.0f;
    c.y = 394.0f;
    c.z = 0.0f;
    c.w = 1.0f;
    p.x = 5.0f;
    p.y = 40.0f;
    p.z = 0.0f;
    p.w = 1.0f;
    for (i = 0; i < BAR_FAN_VTX_NUM; i++) {
        CVEC_ZERO(vtx[i]);
    }
    vtx[0].x = c.x;
    vtx[0].y = c.y;
    vtx[0].z = c.z;
    s[0] = 0.0f;
    t[0] = 1.0f;
    CVEC_ADD(&c, &p);
    vtx[1].x = ret_.x;
    vtx[1].y = ret_.y;
    vtx[1].z = ret_.z;
    s[1] = 0.0f;
    t[1] = 0.0f;
    self->progress = cCoreSave_getLevelProgress(&D_00569B70);
    ret_.z = 0.115f * self->progress;
    func_003A52F0(m, 0, sizeof(m));
    m[0][0] = 1.0f;
    m[1][1] = 1.0f;
    m[2][2] = 1.0f;
    m[3][3] = 1.0f;
    ret_.x = 0.0f;
    ret_.y = 0.0f;
    ret_.w = 1.0f;
    sceVu0RotMatrix(m, m, &ret_.x);
    for (i = 2; i < BAR_FAN_VTX_NUM; i++) {
        sceVu0ApplyMatrix(&p, m, &p);
        vtx[i].x = p.x * 0.9f + c.x;
        vtx[i].y = p.y + c.y;
        s[i] = self->progress * (((float)i - 1.0f) / 31.0f);
        t[i] = 0.0f;
    }
    pkt = func_0015C410(vtx, s, t, BAR_FAN_VTX_NUM, 0x80808080, 1, tex, D_003C11B0, 0x1CF0, &cfg, 6, 5);
    if (pkt != 0) {
        pkt->test.data = SCR_PKT_TAG;
    }
    cIDBase_trans(&self->base);
    cIDBase_trans(&self->unkE0);
    vital = cCoreSave_getVital(&D_00569B70);
    if ((float)vital / (float)cCoreSave_getVitalMax(&D_00569B70) < 0.2f) {
        cIDBase_trans(&self->unk210);
    }
    km_hud_widget_end();
}
