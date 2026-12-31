// cOm5a's setup: damage take and give units, hit points scaled by a difficulty value, the collision box and the open type. The decomp's C
// (src/cod/001abe80.cc), rewritten for the translator: the block locals declared on the original's stack slots.
#include "godhand/cOm5a.h"
#include "godhand/cDamageManage.h"
#include "godhand/vu0.h"
#include "godhand/cScrSpriteDraw.h"
#include "godhand/cCollisionScroll.h"

/* Read here as bytes ([1] picks the hit-point factor); other files declare
 * it as unsigned short. */
extern unsigned char D_00747A50[];
extern cCollBoxFaces D_00427DC0;

/* Sets all four components of v. */
static __inline__ void om5a_vec(cVec *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

/* Sets the object up: a sphere take on the first child, a box give, 80 hit
 * points times a factor picked by D_00747A50[1], the collision box, and the
 * open type from unk5E0's type. */
int func_001ABE80(cOm5a *self)
{
    cVec size;
    cVec center;
    // the blocks' locals on the original's slots
    union {
        int frame[3];
        cVec half;
    } low;
    union {
        cVec bsize;
        cVec zero;
    } next;
    cVec bofs;
    cVec brot;
    cCollBoxFaces faces;
    float *mtx;
    float scale;
    int n;

    func_001B6FB8(&self->base);
    om5a_vec(&size, 5.0f, 3.0f, 0.6f, 1.0f);
    om5a_vec(&center, 0.0f, 0.5f, 0.0f, 1.0f);
    self->take = cDamageManage_CreateDamageTake(&D_00574380, (cGameObj *)self, 1);
    if (self->take != 0) {
        cOmBase *child = cOmBase_childAt(&self->base, low.frame, 0);

        cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->take,
                                        (const struct cMatrix *)child->mtx, &center, 0.7f);
        self->take->flags |= 1;
        cDamageUnit_SetDamageCollActive((cDamageUnit *)self->take, 0);
    }
    switch (D_00747A50[1]) {
    default:
    case 1: scale = 1.0f; break;
    case 2: scale = 1.4f; break;
    case 3: scale = 1.8000001f; break;
    case 4: scale = 2.3f; break;
    case 5: scale = 2.7f; break;
    case 6: scale = 3.1f; break;
    case 7: scale = 3.6f; break;
    case 8: scale = 4.0f; break;
    }
    n = fptoui(scale * 80.0f);
    self->base.hpMax = n;
    if (n < self->base.hpMax) {
        self->base.hp = n;
    } else {
        self->base.hp = self->base.hpMax;
    }
    {

        om5a_vec(&next.bsize, 2.3f, 0.4f, 1.4f, 1.0f);
        om5a_vec(&bofs, 0.0f, 0.4f, 0.7f, 1.0f);
        self->give = cDamageManage_CreateDamageGive(&D_00574380, 2, (cGameObj *)self);
        if (self->give != 0) {
            cOmBase *child = cOmBase_childAt(&self->base, low.frame, 0);

            om5a_vec(&brot, 0.0f, 0.0f, 0.0f, 1.0f);
            func_001FD9D8((cDamageUnit *)self->give, (const struct cMatrix *)child->mtx,
                          &bofs, &brot, &next.bsize);
            self->give->kind = 0x37;
            self->give->power = 20;
            cDamageUnit_SetDamageCollActive((cDamageUnit *)self->give, 0);
        }
    }
    {

        om5a_vec(&center, size.x, size.y, size.z, 1.0f);
        VU0_VADDX_XYZ_MEM(&center, 0, 0.1f);
        om5a_vec(&low.half, 0.0f, size.y * 0.5f, 0.0f, 1.0f);
        om5a_vec(&next.zero, 0.0f, 0.0f, 0.0f, 1.0f);
        faces = D_00427DC0;
        mtx = self->base.mtx;
        func_0012EAD8(&D_005CAE50, self, mtx, &low.half, &next.zero, &center,
                      &faces.face[0], &faces.face[1], &faces.face[2], &faces.face[3], &faces.face[4], &faces.face[5]);
    }
    self->base.flags2 |= 0x188;
    func_001ADA70(self, 3.1f);
    cOm5a_setFaceOpen(self);
    if (self->unk5E0 != 0) {
        /* case 0 and default stay two arms: retail tests 0 on its own (0x1AC2F8), and GCSE needs the second arm. */
        switch (self->unk5E0->type) {
        case 0:
            cOm5a_setOpenType(self, 0);
            break;
        default:
            cOm5a_setOpenType(self, 0);
            break;
        case 1:
            cOm5a_setOpenType(self, 1);
            break;
        }
    } else {
        cOm5a_setOpenType(self, 0);
    }
    self->active = 0;
    self->shakeTimer = 0;
    self->base.scrFlags |= 0x10;
    return 1;
}
