#include "godhand/capVu0.h"
#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/cFxTrail.h"
#include "godhand/cObjBase.h"
#include "godhand/espSys.h"
#include "godhand/globals.h"
#include "godhand/gsPacket.h"
#include "godhand/lensFlare.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"

// The step of a lens flare (func_002F11F0 is its start): finds the light on the screen for func_002F1758, which looks whether anything covers it, and
// starts the flare's particles anew for this one frame: the first on the light, the others along the line from it through the middle of the
// screen, as far as their own place in x says. Read from the disassembly.
#define FLARE_NODES 20 /* the most */
#define MIDDLE_X    256.0f
#define MIDDLE_Y    224.0f

typedef struct EstFile { /* an effect's data */
    int magic;           /* 0x00 EST_MAGIC */
    int num;             /* 0x04 */
    int unk08[2];
    espSpawn rec[1];     /* 0x10 */
} EstFile;

typedef struct FlareVt {
    char unk00[0x18];
    short startDelta;    /* 0x18 */
    short pad1A;
    int (*start)(void *self, cEffectParam *param); /* 0x1C 0 when it can't */
} FlareVt;

typedef struct FlareNode {
    cNode base;           /* 0x000 */
    char unk0F4[0x104 - 0xF4];
    int effFlags;         /* 0x104 */
    void *unk108;         /* 0x108 handed on as the particles' owner */
    int unk10C;           /* 0x10C */
    char unk110[0x188 - 0x110];
    FxTrailColor color;   /* 0x188 */
    char unk198[0x220 - 0x198];
    int seed;             /* 0x220 */
    char unk224[0x238 - 0x224];
    short life;           /* 0x238 frames */
    short effKind;        /* 0x23A */
    unsigned short effNo; /* 0x23C */
    char unk23E[0x2B0 - 0x23E];
    int estKind;          /* 0x2B0 the effect whose records the flare is made of */
    int estNo;            /* 0x2B4 from 0 */
} FlareNode;

extern void func_002FBED0(void *self);
extern FlareNode *func_002FAB88(int espNo); // a free node of a class, 0 when there is none
extern void func_00300EF8(FlareNode *node, void *parent, espSpawn *rec, cEffectParam *param, int effNo, void *owner, int unk108, int unk10C,
                          int effFlags, int effKind, int emitterFlags, int seed, int frameEnd); // sets a node up from its record
extern void UpdateObjByIndexedOp_2FBE50(void *self);
extern char D_0044EC08[];
extern char D_0044EC28[];

void func_002F12B8(FlareNode *self)
{
    cVec pos;           // 0x30
    cVec middle;        // 0x40
    cVec first;         // 0x50 the first record's own place
    cVec light;         // 0x60 on the screen
    cVec across;        // 0x70 from the light to the middle
    cVec at;            // 0x80
    cEffectParam param; // 0x90
    cVec t[3];          // 0x110
    EstFile *est;
    espSpawn *rec;
    FlareNode *node;
    FlareVt *vt;
    int num, i, depth, seed;

    func_002FBED0(self);
    est = func_00306030(D_007419A0, self->estKind, self->estNo + 1);
    if (est == 0) {
        func_002D9F68(self, D_0044EC08, self->estKind, self->estNo);
        return;
    }
    if (est->magic != EST_MAGIC) {
        func_002D9F68(self, D_0044EC28, self->estKind, self->estNo);
        return;
    }
    D_0061B670 = 1; // func_002F1758 has something to look at
    num = est->num;
    rec = est->rec;
    func_002B6310(&pos, &self->base);
    cVec_set4(&middle, MIDDLE_X, MIDDLE_Y, 0.0f, 1.0f);
    CVEC_ZERO(first);
    cVec_set4(&light, 0.0f, 0.0f, 0.0f, 1.0f);
    sceVu0ApplyMatrix(&light, D_005CAFF0->mtx[0], &pos);
    sceVu0ScaleVectorXYZ(&light, &light, 1.0f / light.w);
    depth = (int)light.z;
    light.x += (float)(D_003C1180 / 2 - GS_WINDOW_CENTER);
    light.y += 224.0f - 2048.0f;
    D_0061B672 = depth;
    if ((unsigned short)depth <= 0xFFF0) {
        D_0061B672 = depth + 5;
    }
    light.z = light.w;
    cVec_copy3(&D_0061B660, &light);
    VU0_ZERO_VSUB_XYZ_MEM(&at, 0, &middle, &light);
    VU0_LQC2_SQC2_MEM(4, &across, &at);

    if (D_003C3BB0 == 0) { // covered: it fades out
        D_003C3BB4 -= 0.05f;
    }
    if (D_003C3BB4 < 0.0f) {
        D_003C3BB4 = 0.0f;
        return;
    }
    if (num > FLARE_NODES) {
        num = FLARE_NODES;
    }
    for (i = 0; i < num; i++, rec++) {
        node = func_002FAB88(rec->espNo);
        if (node == 0) {
            continue;
        }
        cEffectParam_init(&param);
        param.unk70 = 0;
        param.unk72 = 0;
        param.unk74 = 0;
        param.unk78 = 0;
        *(FxTrailColor *)&param.scale = self->color;
        param.scale.w = D_003C3BB4;
        seed = irand();
        self->seed = seed;
        func_00300EF8(node, 0, rec, &param, self->effNo, self->unk108, 0, self->unk10C, self->effFlags, self->effKind, 0, seed, 0);
        vt = (FlareVt *)node->base.vt;
        if (vt->start((char *)node + vt->startDelta, &param) == 0) {
            UpdateObjByIndexedOp_2FBE50(node);
            continue;
        }
        func_002B6310(&at, &node->base);
        if (i == 0) {
            first.x = at.x;
            first.y = at.y;
            first.z = at.z;
            cNode_setLocalTranslation(&node->base, &light);
        } else {
            float far = (at.x - first.x) / (MIDDLE_X - first.x);

            VU0_LQC2_SQC2_MEM(4, &t[2], &across);
            VU0_VSCALE_XYZ_MEM(&t[2], 0, far);
            VU0_LQC2_SQC2_MEM(4, &t[1], &t[2]);
            VU0_LQC2_SQC2_MEM(4, &t[2], &light);
            VU0_VADD_XYZ_IP(&t[2], 0, &t[1]);
            VU0_LQC2_SQC2_MEM(4, &t[0], &t[2]);
            at.x = t[0].x;
            at.y = t[0].y;
            at.z = t[0].z;
            cNode_setLocalTranslation(&node->base, &at);
        }
        node->life = 1;
    }
}
