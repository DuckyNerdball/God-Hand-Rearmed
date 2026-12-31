/* func_00146328 (cCockRoulette's draw; its C in the decomp, src/cod/00146328.cc, is C++ with an array of constructed vectors): in phase 2 draws
 * extraA, a fan of 33 points round its entry 0 (the part of the time that is left) and extraB; then the five rows, row 2 first while the wheel
 * slides. All of it is the roulette's part of the HUD (km_hud_widget). */
#include "godhand/cIDBaseScreen.h"
#include "godhand/cIDManager.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/cVec.h"
#include "godhand/gpPoly.h"
#include "godhand/newlibString.h"
#include "godhand/sceVu0.h"
#include "km.h"

#define FAN_VTX_NUM 0x21

void func_00146328(cIDBaseScreen *self)
{
    km_hud_widget(2);
    if (self->phase == 2) {
        cScrTexCfg cfg;
        cVec c;                         /* the fan's centre */
        cVec p;                         /* from the centre to the point */
        float m[4][4];
        cVec vtx[FAN_VTX_NUM];
        float s[FAN_VTX_NUM];
        float t[FAN_VTX_NUM];
        cVec ret_;                      /* the sum for point 1, then the turn's angles (one stack slot in the original) */
        cVec tmp_;
        void *tex;
        float angle;
        GpPolyFT4Pkt *pkt;
        int i;

        cIDBase_trans(&self->extraA.id);
        cfg.mode = SCR_TEX_RECT;
        cfg.u0 = 0.0f;
        cfg.v0 = 0.0f;
        cfg.u1 = 1.0f;
        cfg.v1 = 1.0f;
        tex = cIDManager_getTexAddr_2ACE28(D_003C2388, 0xE);
        cVec_set4(&c, cIDBase_getIDWork(&self->extraA.id, 0)->posX + 1.0f, cIDBase_getIDWork(&self->extraA.id, 0)->posY, 0.0f, 1.0f);
        angle = (float)self->timer * 6.284f / (float)D_003BD70C / 31.0f;
        cVec_set4(&p, 0.0f, -26.0f, 0.0f, 1.0f);
        for (i = 0; i < FAN_VTX_NUM; i++) {
            CVEC_ZERO(vtx[i]);
        }
        vtx[0].x = c.x;
        vtx[0].y = c.y;
        vtx[0].z = c.z;
        s[0] = 1.0f;
        t[0] = 0.5f;
        CVEC_COPY(tmp_, &c);
        CVEC_ADD_TO(tmp_, &p);
        CVEC_COPY(ret_, &tmp_);
        vtx[1].x = ret_.x;
        vtx[1].y = ret_.y;
        vtx[1].z = ret_.z;
        s[1] = 0.0f;
        t[1] = 0.0f;
        func_003A52F0(m, 0, sizeof(m));
        m[0][0] = 1.0f;
        m[1][1] = 1.0f;
        m[2][2] = 1.0f;
        m[3][3] = 1.0f;
        cVec_set4(&ret_, 0.0f, 0.0f, angle, 1.0f);
        sceVu0RotMatrix(m, m, &ret_.x);
        for (i = 2; i < FAN_VTX_NUM; i++) {
            cVec_applyMatrix(&p, m);
            vtx[i].x = p.x * 0.9f + c.x;
            vtx[i].y = p.y * 0.99f + c.y;
            s[i] = 0.0f;
            t[i] = (float)(i - 2) / 31.0f;
        }
        pkt = func_0015C410(vtx, s, t, FAN_VTX_NUM, 0x80808080, 1, tex, D_003C11B0, 0x1CF0, &cfg, 6, 5);
        if (pkt != 0) {
            pkt->test.data = SCR_PKT_TAG;
        }
        cIDBase_trans(&self->extraB.id);
    }
    if (self->phase == 2 && self->unk2A4 > 1.0f) {
        cIDBase_trans(&self->row[2].id);
        cIDBase_trans(&self->row[1].id);
        cIDBase_trans(&self->row[0].id);
        cIDBase_trans(&self->row[3].id);
        cIDBase_trans(&self->row[4].id);
    } else if (self->phase != 0) {
        cIDBase_trans(&self->row[1].id);
        cIDBase_trans(&self->row[0].id);
        cIDBase_trans(&self->row[2].id);
        cIDBase_trans(&self->row[3].id);
        cIDBase_trans(&self->row[4].id);
    }
    km_hud_widget_end();
}
