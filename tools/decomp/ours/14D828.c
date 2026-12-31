#include "godhand/cModel.h"
#include "godhand/cModelSetup.h"
#include "godhand/cWorldLight.h"
#include "godhand/cCamManager.h"
#include "godhand/cCamera.h"
#include "godhand/cOmBase.h"
#include "godhand/capVu0.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// Pick the lights a model is lit by: of all stage lights that apply to it, the three strongest at its position, the strongest of the kind with
// flag 0x400000 and the strongest of the kind with flag 0x200000, and have func_0014DFD8 write each one's direction and colour into the world
// light. Read from the disassembly (the decomp has no C for it yet).

#define LIGHT_ONE_MODEL     0x40000    /* flags: only for the model whose address is the record's key */
#define LIGHT_EXTRA         0x100000   /* flags: the light has a cWorldLightExtra */
#define LIGHT_SHADOW        0x200000   /* flags: goes into the pair at 0x16220; cObjBase_KageDraw reads its colour's x as the shadow's strength */
#define LIGHT_SPECIAL       0x400000   /* flags: goes into the pair at 0x16200, only for models with texFlags bit 0x20000000 */
#define LIGHT_CAMERA        0x1000000  /* flags: with LIGHT_ON_MODEL, the offset turns with the camera */
#define LIGHT_ON_MODEL      0x4000000  /* flags: the position is relative to the model's first child */
#define LIGHT_ALWAYS        0x8000000  /* flags: the strongest wherever it is */
#define STRONGEST           3.4028234663852886e+38f

typedef struct {
    cVec dir;
    cVec col;
} LightPair;

extern int cWorldLight_Get_LightNum(cWorldLight *self);
extern cWorldLightRec *cWorldLight_Get_LightData(cWorldLight *self, int idx);
extern cWorldLightExtra *cWorldLight_getExtra(cWorldLight *self, int idx);
extern void *memset(void *p, int c, unsigned int n);
extern void func_0014DFD8(cModel *self, cWorldLightRec *rec, cWorldLightExtra *extra, cVec *pos, cVec *dir, cVec *col, cWorldLight *light,
                          float level);
extern cVec D_003BD880;      // (0, 0, 0, 1)
extern float D_0061A940[16]; // a scratch matrix

void func_0014D828(cModel *self, cWorldLight *light)
{
    float level[3];
    cVec pos[3];
    cVec at;
    LightPair *special = (LightPair *)((char *)light + 0x16200);
    LightPair *shadow = (LightPair *)((char *)light + 0x16220);
    cWorldLightRec *specialRec, *shadowRec, *rec;
    cWorldLightExtra *specialExtra, *shadowExtra, *extra;
    float weakest, specialLevel, shadowLevel, best, now;
    int num, i, j, slot, used;

    if (self->objFlags & CMODEL_F_SHOWN) {
        return;
    }
    for (i = 0; i < 3; i++) {
        self->lightSlot[i] = 0xFF;
    }
    num = cWorldLight_Get_LightNum(light);
    memset(level, 0, sizeof(level));
    for (i = 0; i < 3; i++) {
        VU0_SQC2_VF0(&pos[i], 0);
    }

    weakest = specialLevel = shadowLevel = -1.0f;
    slot = 0;
    specialRec = 0;
    specialExtra = 0;
    shadowRec = 0;
    shadowExtra = 0;
    for (i = 0; i < num; i++) {
        rec = cWorldLight_Get_LightData(light, i);
        if (rec->state == WORLDLIGHT_LIGHT_FREE) {
            break;
        }
        if (rec->owner[WORLDLIGHT_OWNER_USE] == 0 && rec->owner[WORLDLIGHT_OWNER_IDX] != self->lightOwner) {
            continue;
        }
        if (rec->flags & LIGHT_ONE_MODEL) {
            if (rec->key != (int)self) {
                continue;
            }
        } else if (!(rec->flags & self->actorGroup)) {
            continue;
        }

        VU0_LQC2_SQC2_MEM(4, &at, rec->v10);
        if (rec->flags & LIGHT_ON_MODEL) {
            int frame[1];
            cVec rot, from, childPos;
            cOmBase *child = cOmBase_childAt((cOmBase *)self, frame, 0);

            if (rec->flags & LIGHT_CAMERA) {
                VU0_LQC2_SQC2_MEM(4, &rot, &D_005CAFF0->rot);
                if (child) {
                    childPos.x = child->mtx[12];
                    childPos.y = child->mtx[13];
                    childPos.z = child->mtx[14];
                    childPos.w = 1.0f;
                    VU0_LQC2_SQC2_MEM(4, &from, &childPos);
                } else {
                    VU0_LQC2_SQC2_MEM(4, &from, &D_003BD880);
                }
                MtxInitRotVec(D_0061A940, &rot, 0);
                sceVu0ApplyMatrix(&at, D_0061A940, &at);
                VU0_VADD_XYZ_IP(&at, 0, &from);
            } else {
                sceVu0ApplyMatrix(&at, child->mtx, &at);
            }
        }

        // how strong it is there
        now = 0.0f;
        switch (rec->state) {
        case 0:
        case 1: {
            cVec d, dist;
            float sq;

            VU0_ZERO_VSUB_XYZ_MEM(&dist, 0, self->pos, &at);
            VU0_LQC2_SQC2_MEM(4, &d, &dist);
            sq = capVu0LengthSq(&d);
            now = 1.0f / (rec->f40 * sq + rec->f44 * __builtin_sqrtf(sq)) + rec->f48;
            break;
        }
        case 2:
            now = STRONGEST;
            break;
        }
        if (rec->flags & LIGHT_ALWAYS) {
            now = STRONGEST;
        }

        if (rec->flags & LIGHT_SPECIAL) {
            if ((self->texFlags & 0x20000000) && specialLevel < now) {
                specialLevel = now;
                cVec_copy3(&special->dir, &at);
                specialRec = rec;
                if (rec->flags & LIGHT_EXTRA) {
                    specialExtra = cWorldLight_getExtra(light, i);
                }
            }
        } else if (rec->flags & LIGHT_SHADOW) {
            if (shadowLevel < now) {
                shadowLevel = now;
                cVec_copy3(&shadow->dir, &at);
                shadowRec = rec;
                if (rec->flags & LIGHT_EXTRA) {
                    shadowExtra = cWorldLight_getExtra(light, i);
                }
            }
        } else if (weakest < now) {
            // it takes the place of the weakest of the three
            level[slot] = now;
            self->lightSlot[slot] = i;
            cVec_copy3(&pos[slot], &at);
            weakest = now;
            for (j = 0; j < 3; j++) {
                if (self->lightSlot[j] == 0xFF || level[j] < weakest) {
                    weakest = level[j];
                    slot = j;
                }
            }
        }
    }

    used = 0;
    for (j = 0; j < 3; j++) {
        if (self->lightSlot[j] != 0xFF) {
            rec = cWorldLight_Get_LightData(light, self->lightSlot[j]);
            extra = 0;
            if (rec->flags & LIGHT_EXTRA) {
                extra = cWorldLight_getExtra(light, self->lightSlot[j]);
            }
            func_0014DFD8(self, rec, extra, &pos[j], (cVec *)light->lightDir[used], (cVec *)light->lightCol[used], light, level[j]);
            used++;
        }
    }
    for (; used < 3; used++) {
        light->lightCol[used][0] = 0.0f;
        light->lightCol[used][1] = 0.0f;
        light->lightCol[used][2] = 0.0f;
    }

    if (self->texFlags & 0x20000000) {
        if (specialRec) {
            func_0014DFD8(self, specialRec, specialExtra, &special->dir, &special->dir, &special->col, light, specialLevel);
        } else {
            // none of its kind: the strongest of the three
            best = -1.0f;
            slot = 0;
            for (j = 0; j < 3; j++) {
                if (best < level[j]) {
                    best = level[j];
                    slot = j;
                }
            }
            if (self->lightSlot[slot] != 0xFF) {
                specialExtra = cWorldLight_getExtra(light, self->lightSlot[slot]);
            }
            rec = cWorldLight_Get_LightData(light, self->lightSlot[slot]);
            func_0014DFD8(self, rec, specialExtra, &pos[slot], &special->dir, &special->col, light, level[slot]);
        }
    }
    if (shadowRec) {
        func_0014DFD8(self, shadowRec, shadowExtra, &shadow->dir, &shadow->dir, &shadow->col, light, shadowLevel);
    } else {
        shadow->dir.x = -0.16f;
        shadow->dir.y = -0.95f;
        shadow->dir.z = -0.26f;
        shadow->col.x = 0.5f;
        shadow->col.y = 0.5f;
        shadow->col.z = 0.5f;
        shadow->col.w = 1.0f;
    }
}
