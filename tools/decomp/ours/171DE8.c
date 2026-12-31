// A breakable collision object's setup: take box, hit count, scroll collision box, mesh layers, two part groups detached. The decomp's C
// (src/cod/00171de8.cc), rewritten for the translator: the range-checked part lookup without const int &.
#include "godhand/cOmBase.h"
#include "godhand/cDamageManage.h"
#include "godhand/cDamageUnit.h"
#include "godhand/cModel.h"
#include "godhand/cCollisionScroll.h"
#include "godhand/objField.h"
#include "godhand/vu0.h"

// the decomp's cOmBase_childAtRange and childAtRangeFrame with their range test written out (theirs takes const int &)
static __inline__ long rangeFlag(int v, int lo, int hi)
{
    long in = 0;

    if (v >= lo) {
        int below = v < hi;

        in = below;
    }
    return in;
}

static __inline__ cOmBase *childAtRange(cOmBase *b, int idx, int lo)
{
    if (rangeFlag(idx, lo, b->partNum) & 0xFF) {
        return b->children[idx];
    }
    return 0;
}

static __inline__ cOmBase *childAtRangeFrame(cOmBase *b, int *frame, int idx, int lo)
{
    int n = b->partNum;

    *frame = n;
    if (rangeFlag(idx, lo, n) & 0xFF) {
        return b->children[idx];
    }
    return 0;
}

extern void cModel_calcParts(cModel *self);

/* The record of the breakable object with vtable D_00420EF0, as
 * src/cod/00172850.cc types it, with the two fields this setup writes. */
typedef struct cOmBreakCollSetup {
    cOmBase base;                       /* 0x000 */
    char unk5E0[0x20];
    cDamageUnit *partHit[1];            /* 0x600 */
    cDamageUnit *bodyHit;               /* 0x604 */
    char unk608[0x790];
    short hp;                           /* 0xD98 hits left, 200 at setup */
    char unkD9A;
    char unkD9B;                        /* 0xD9B cleared at setup */
    char unkD9C[0xC];
    void *coll;                         /* 0xDA8 collision box */
    char unkDAC[4];
} cOmBreakCollSetup;                    /* 0xDB0 */

extern const cOmPartGroup D_00420FA8[];
extern const cCollBoxFaces D_00420E30;

#define BREAKCOLL_HP 200

static __inline__ unsigned char getPartNum(cOmBase *b) { return b->partNum; }

/* Setup: a take box on the body (group 2, 1 hit point), 200 hits, a
 * collision box of the base size plus 0.1, layers 0 and 1 shown and 0x40 and
 * 0x41 hidden, the parts rebuilt, and groups 2 and 3 detached from their
 * local and parent matrices. Returns 1. */
int func_00171DE8(cOmBreakCollSetup *self)
{
    int g;
    int i;
    cVec baseSize;

    func_001B6FB8(&self->base);
    {
        cVec size;
        cVec ofs;
        cVec rot;

        cVec_set4(&baseSize, 2.1f, 10.0f, 2.1f, 1.0f);
        cVec_set4(&size, 2.1f, 2.5f, 2.1f, 1.0f);
        cVec_set4(&ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        self->bodyHit = 0;
        self->partHit[0] = (cDamageUnit *)cDamageManage_CreateDamageTake(&D_00574380, (struct cGameObj *)self, 2);
        if (self->partHit[0] != 0) {
            cVec_set4(&rot, 0.0f, 0.0f, 0.0f, 1.0f);
            func_001FD9D8(self->partHit[0], (const struct cMatrix *)self->base.mtx, &ofs, &rot, &size);
            self->partHit[0]->flags |= 1;
        }
        self->hp = BREAKCOLL_HP;
        {
            cCollBoxFaces faces;

            cVec_set4(&size, baseSize.x, baseSize.y, baseSize.z, 1.0f);
            VU0_VADDX_XYZ_MEM(&size, 0, 0.1f);
            cVec_set4(&ofs, 0.0f, baseSize.y * 0.5f, 0.0f, 1.0f);
            cVec_set4(&rot, 0.0f, 0.0f, 0.0f, 1.0f);
            faces = D_00420E30;
            self->coll = func_0012EAD8(&D_005CAE50, self, self->base.mtx, &ofs, &rot, &size,
                                       &faces.face[0], &faces.face[1], &faces.face[2],
                                       &faces.face[3], &faces.face[4], &faces.face[5]);
        }
    }
    cOmBase_setMeshDispFromLayer(&self->base, 0, 1);
    cOmBase_setMeshDispFromLayer(&self->base, 1, 1);
    cOmBase_setMeshDispFromLayer(&self->base, 0x40, 0);
    cOmBase_setMeshDispFromLayer(&self->base, 0x41, 0);
    cModel_calcParts((cModel *)self);

    for (g = 2; g < 4; g++) {
        int frame[3];

        for (i = D_00420FA8[g].first; i < D_00420FA8[g].first + D_00420FA8[g].num && i < getPartNum(&self->base); i++) {
            childAtRangeFrame(&self->base, frame, i, 0)->partFlags |= CPARTS_NO_LOCAL;
            childAtRangeFrame(&self->base, frame, i, 0)->partFlags |= CPARTS_NO_PARENT;
        }
    }

    self->unkD9B = 0;
    self->base.flags2 |= 0x580;
    return 1;
}
