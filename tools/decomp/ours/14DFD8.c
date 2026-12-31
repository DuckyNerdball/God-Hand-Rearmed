#include "godhand/cModel.h"
#include "godhand/cOmBase.h"
#include "godhand/cWorldLight.h"
#include "godhand/capVu0.h"
#include "godhand/sceVu0.h"

// One light on one model: its direction at the model (dir) and its colour (col), the colour less what a light with an extra record flickers by
// and times level (its strength there, at most 1). Read from the disassembly (the decomp has no C for it yet).

#define LIGHT_EXTRA    0x100000   /* flags: the light has an extra record */
#define LIGHT_ON_CHILD 0x1000000  /* flags: a point light shines on the model's first child instead of on the model's position */
#define LIGHT_AREA     0x2000000  /* flags: times the value of the model's lightOwner in the area table */

// cWorldLightExtra as this function reads it
typedef struct {
    char unk00[0xC];
    float amount;        /* 0x0C what the light loses at most */
    unsigned char phase; /* 0x10 a full turn is 256 */
} LightFlicker;

extern float cWorldLight_getTblValue(cWorldLight *self, int id);
extern cVec D_003BD880; // (0, 0, 0, 1)

static __inline__ float clamp01(float f)
{
    if (f < 0.0f) {
        f = 0.0f;
    }
    return f < 1.0f ? f : 1.0f;
}

void func_0014DFD8(cModel *self, cWorldLightRec *rec, LightFlicker *extra, cVec *pos, cVec *dir, cVec *col, cWorldLight *light, float level)
{
    cVec less;
    float f;

    VU0_LQC2_SQC2_MEM(4, &less, &D_003BD880);
    if (rec->flags & LIGHT_EXTRA) {
        f = 0.0f;
        if (extra->amount != 0.0f) {
            f = capVu0Sin(extra->phase * (1.0f / 256.0f) * 6.2831855f - 3.1415927f);
            f = (f * 0.5f + 0.5f) * extra->amount;
        }
        less.z = f;
        less.x = f;
        less.y = f;
    }

    switch (rec->state) {
    case 0: { // a direction
        cVec out, full, v;

        cVec_copy3(dir, (cVec *)rec->v20);
        VU0_ZERO_VSUB_XYZ_MEM(&v, 0, rec->v30, &less);
        VU0_LQC2_SQC2_MEM(4, &full, &v);
        f = clamp01(level);
        VU0_LQC2_SQC2_MEM(4, &v, &full);
        VU0_VSCALE_XYZ_MEM(&v, 0, f);
        VU0_LQC2_SQC2_MEM(4, &out, &v);
        cVec_copy3(col, &out);
        break;
    }
    case 1: { // a point
        cVec at, out, v, unit;
        int frame[1];

        VU0_SQC2_VF0(&at, 0);
        if (rec->flags & LIGHT_ON_CHILD) {
            if (cOmBase_childAt((cOmBase *)self, frame, 0)) {
                cOmBase *child = cOmBase_childAt((cOmBase *)self, frame, 0);

                at.x = child->mtx[12];
                at.y = child->mtx[13];
                at.z = child->mtx[14];
            }
        } else {
            cVec_copy3(&at, self->pos);
        }
        VU0_ZERO_VSUB_XYZ_MEM(&unit, 0, &at, pos);
        VU0_LQC2_SQC2_MEM(4, &v, &unit);
        cVec_unitOf(&unit, &v);
        VU0_LQC2_SQC2_MEM(4, &out, &unit);
        cVec_copy3(dir, &out);

        VU0_ZERO_VSUB_XYZ_MEM(&unit, 0, rec->v30, &less);
        VU0_LQC2_SQC2_MEM(4, &v, &unit);
        f = clamp01(level);
        VU0_LQC2_SQC2_MEM(4, &unit, &v);
        VU0_VSCALE_XYZ_MEM(&unit, 0, f);
        VU0_LQC2_SQC2_MEM(4, &out, &unit);
        cVec_copy3(col, &out);
        break;
    }
    case 2: { // a direction, at full strength whatever level is
        cVec out, v;

        cVec_copy3(dir, (cVec *)rec->v20);
        VU0_ZERO_VSUB_XYZ_MEM(&v, 0, rec->v30, &less);
        VU0_LQC2_SQC2_MEM(4, &out, &v);
        cVec_copy3(col, &out);
        break;
    }
    default:
        dir->x = D_003BD880.x;
        dir->y = D_003BD880.y;
        dir->z = D_003BD880.z;
        col->x = D_003BD880.x;
        col->y = D_003BD880.y;
        col->z = D_003BD880.z;
        break;
    }

    if (rec->flags & LIGHT_AREA) {
        f = cWorldLight_getTblValue(light, self->lightOwner);
        col->x *= f;
        col->y *= f;
        col->z *= f;
    }
}
