/* func_00144368 (cCockRader's draw), read from the disassembly: draws the radar: steps its two pulses, draws the layout unk4B0, then the
 * marks (up to 64: the place, colour and kind of each) as textured squares in six passes, the layouts unk500 and unk550 turned by the
 * marks of the kinds 8 and 9, and the radar's own layout. */
#include "godhand/DispMgr.h"
#include "godhand/cIDBase.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/cVec.h"
#include "godhand/drawPrim.h"
#include "godhand/gpPoly.h"
#include "km.h"

#define MARK_KIND_PULSE     1           /* size and colour from the 16 frame pulse */
#define MARK_KIND_FADE      4           /* grey, its alpha from D_003BD6F4; drawn once more as MARK_KIND_AFTER */
#define MARK_KIND_AFTER     3
#define MARK_KIND_TURN_A    8           /* no square: its x turns unk500 */
#define MARK_KIND_TURN_B    9           /* the same for unk550 */

typedef struct RaderMark {
    float x;                            /* 0x0 */
    float y;                            /* 0x4 */
    unsigned int color;                 /* 0x8 */
    unsigned char kind;                 /* 0xC */
    char unkD[3];
} RaderMark;                            /* 0x10 */

/* cCockRader (DispMgr.h; the setup's cIDScreen3) with the fields this function reads */
typedef struct RaderDraw {
    cIDBaseObj base;                    /* 0x000 */
    char unk048[0x94 - sizeof(cIDBaseObj)];
    void *tex;                          /* 0x094 */
    char unk098[4];
    RaderMark mark[64];                 /* 0x09C */
    int markNum;                        /* 0x49C */
    char unk4A0[0x4B0 - 0x4A0];
    cIDBaseObj unk4B0;                  /* 0x4B0 */
    char unk4F8[0x500 - 0x4B0 - sizeof(cIDBaseObj)];
    cIDBaseObj unk500;                  /* 0x500 */
    char unk548[0x550 - 0x500 - sizeof(cIDBaseObj)];
    cIDBaseObj unk550;                  /* 0x550 */
    char unk598[0x5A4 - 0x550 - sizeof(cIDBaseObj)];
    cIDBaseEnt *entA;                   /* 0x5A4 first entry of unk500 */
    cIDBaseEnt *entB;                   /* 0x5A8 first entry of unk550 */
    char unk5AC[0x5D4 - 0x5AC];
    float pulseSize;                    /* 0x5D4 */
    unsigned char pulseColor[4];        /* 0x5D8 r, g, b, a */
    unsigned char pulseTime;            /* 0x5DC 0 to 15 */
} RaderDraw;

/* The pulse's size and its colour by the frame, in between by the way between two entries */
typedef struct PulseSizeKey {
    float time;
    float size;
} PulseSizeKey;
typedef struct PulseColorKey {
    unsigned char time;
    unsigned char a;
    unsigned char r;
    unsigned char g;
    unsigned char b;
} PulseColorKey;
typedef struct MarkTex {
    float u0;
    float v0;
    float u1;
    float v1;
} MarkTex;

extern unsigned char D_003BD6F4;        /* the alpha of the MARK_KIND_FADE marks, 5 more a frame up to 0x80, then 0 */
extern float D_003BD880[4];
extern MarkTex D_0041E710[];            /* by the mark's kind */
extern PulseSizeKey D_0041E780[];
extern PulseColorKey D_0041E7A8[];

void func_00144368(RaderDraw *self)
{
    cScrTexCfg cfg;
    cVec v[4];
    float lo[4] __attribute__((aligned(16)));
    float hi[4] __attribute__((aligned(16)));
    unsigned char time;
    GpPolyFT4Pkt *pkt;
    unsigned int color;
    float part;
    float r;
    int pass;
    int n;
    int i;
    int k;

    km_hud_widget(1);
    cfg.mode = SCR_TEX_RECT;
    D_003BD6F4 += 5;
    if (D_003BD6F4 > 0x80) {
        D_003BD6F4 = 0;
    }

    n = 1;
    while (!((float)(signed char)self->pulseTime < D_0041E780[n].time)) {
        n++;
    }
    part = ((float)(signed char)self->pulseTime - D_0041E780[n - 1].time) / (D_0041E780[n].time - D_0041E780[n - 1].time);
    self->pulseSize = (D_0041E780[n].size - D_0041E780[n - 1].size) * part + D_0041E780[n - 1].size;

    time = self->pulseTime;
    n = 1;
    while ((signed char)time >= D_0041E7A8[n].time) {
        n++;
    }
    part = ((float)(signed char)time - (float)D_0041E7A8[n - 1].time) / (float)(D_0041E7A8[n].time - D_0041E7A8[n - 1].time);
    self->pulseColor[3] = D_0041E7A8[n - 1].a + (short)(int)((float)(D_0041E7A8[n].a - D_0041E7A8[n - 1].a) * part);
    self->pulseColor[0] = D_0041E7A8[n - 1].r + (short)(int)((float)(D_0041E7A8[n].r - D_0041E7A8[n - 1].r) * part);
    self->pulseColor[1] = D_0041E7A8[n - 1].g + (short)(int)((float)(D_0041E7A8[n].g - D_0041E7A8[n - 1].g) * part);
    self->pulseColor[2] = D_0041E7A8[n - 1].b + (short)(int)((float)(D_0041E7A8[n].b - D_0041E7A8[n - 1].b) * part);
    time++;
    self->pulseTime = time;
    if ((signed char)time >= 16) {
        self->pulseTime = 0;
    }

    cIDBase_trans(&self->unk4B0);
    for (pass = 1; pass < 7; pass++) {
        for (i = 0; i < self->markNum; i++) {
            /* as the original has it: the pass leaves out the marks of its own number and draws all others */
            if (self->mark[i].kind == pass) {
                continue;
            }
            if (self->mark[i].kind == MARK_KIND_TURN_A || self->mark[i].kind == MARK_KIND_TURN_B) {
                continue;
            }
            for (k = 0; k < 4; k++) {
                CVEC_ZERO(v[k]);
            }
            CVEC_ZERO(lo);
            CVEC_ZERO(hi);
            for (k = 0; k < 4; k++) {
                lo[k] = D_003BD880[k];
            }
            for (k = 0; k < 4; k++) {
                hi[k] = D_003BD880[k];
            }
            color = self->mark[i].color;
            switch (self->mark[i].kind) {
            case MARK_KIND_PULSE:
                r = self->pulseSize * 7.0f;
                color = *(unsigned int *)self->pulseColor;
                break;
            case MARK_KIND_FADE:
                r = 10.0f;
                color = D_003BD6F4 << 24 | 0x808080;
                break;
            case 5:
                r = 3.5f;
                break;
            case 6:
                r = 4.3f;
                break;
            default:
                r = 2.0f;
                break;
            }
            hi[0] = self->mark[i].x + r;
            hi[1] = self->mark[i].y + r;
            lo[0] = self->mark[i].x - r;
            lo[1] = self->mark[i].y - r;
            v[0].x = lo[0];
            v[0].y = lo[1];
            v[0].z = 0.0f;
            v[0].w = 1.0f;
            v[1].x = hi[0];
            v[1].y = lo[1];
            v[1].z = 0.0f;
            v[1].w = 1.0f;
            v[2].x = lo[0];
            v[2].y = hi[1];
            v[2].z = 0.0f;
            v[2].w = 1.0f;
            v[3].x = hi[0];
            v[3].y = hi[1];
            v[3].z = 0.0f;
            v[3].w = 1.0f;
            cfg.u0 = D_0041E710[self->mark[i].kind].u0;
            cfg.v0 = D_0041E710[self->mark[i].kind].v0;
            cfg.u1 = D_0041E710[self->mark[i].kind].u1;
            cfg.v1 = D_0041E710[self->mark[i].kind].v1;
            pkt = Gp_draw_polyFT4(v, color, 1, self->tex, D_003C11B0, 0x1CF0, &cfg, 6, 5);
            if (pkt != 0) {
                pkt->test.data = SCR_PKT_TAG;
            }
            if (self->mark[i].kind == MARK_KIND_FADE) {
                self->mark[i].kind = MARK_KIND_AFTER;
                i--;
            }
        }
    }
    for (i = 0; i < self->markNum; i++) {
        if (self->mark[i].kind == MARK_KIND_TURN_A) {
            self->entA->rotSpeed = self->mark[i].x;
            cIDBase_move(&self->unk500);
            cIDBase_trans(&self->unk500);
        } else if (self->mark[i].kind == MARK_KIND_TURN_B) {
            self->entB->rotSpeed = self->mark[i].x;
            cIDBase_move(&self->unk550);
            cIDBase_trans(&self->unk550);
        }
    }
    cIDBase_trans(&self->base);
    km_hud_widget_end();
}
