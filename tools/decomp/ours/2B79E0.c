#include "godhand/capVu0.h"
#include "godhand/cObjSimple.h"
#include "godhand/cOmBase.h"
#include "godhand/vu0.h"

// Swings what hangs from an object's two rings, three limbs each (cObjSimple_SwingLimb). A ring runs between two parts: what pushes is how steep it
// lies and how far its far end has moved along it since the last frame. Read from the disassembly.

extern void cObjSimple_SwingLimb(cObjSimple *self, int limb, float lift, float side);

typedef struct {
    cVec way, moved, a, b, c;
} RingWork;

static __inline__ void partPos(cVec *out, cOmBase *part)
{
    cVec_set4(out, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
}

// how steep the ring lies: the sine of its slope
static __inline__ float ringLift(RingWork *w, cOmBase *far, cOmBase *near)
{
    VU0_SQC2_VF0(&w->way, 0);
    partPos(&w->a, far);
    partPos(&w->b, near);
    VU0_ZERO_VSUB_XYZ_MEM(&w->c, 0, &w->a, &w->b);
    VU0_LQC2_SQC2_MEM(4, &w->moved, &w->c);
    w->way.x = w->moved.x;
    w->way.y = w->moved.y;
    w->way.z = w->moved.z;
    return capVu0Sin(-capVu0Atan2(w->way.y, __builtin_sqrtf(w->way.x * w->way.x + w->way.z * w->way.z))) * 0.03f;
}

// how far the far end has moved along it; last: where the ends were, far one first
static __inline__ float ringSide(RingWork *w, cOmBase *far, cOmBase *near, cVec *last, float *gone)
{
    float along;

    partPos(&w->moved, far);
    gone[0] = capVu0MagnitudeXZ(&w->moved.x, &last[0].x);
    partPos(&w->moved, near);
    gone[1] = capVu0MagnitudeXZ(&w->moved.x, &last[1].x); // nothing reads it
    VU0_SQC2_VF0(&w->moved, 0);
    VU0_ZERO_VSUB_XYZ_MEM(&w->b, 0, &last[0], &last[1]);
    VU0_LQC2_SQC2_MEM(4, &w->a, &w->b);
    w->way.x = w->a.x;
    w->way.y = w->a.y;
    w->way.z = w->a.z;
    partPos(&w->b, far);
    VU0_ZERO_VSUB_XYZ_MEM(&w->c, 0, &w->b, &last[0]);
    VU0_LQC2_SQC2_MEM(4, &w->a, &w->c);
    w->moved.x = w->a.x;
    w->moved.y = w->a.y;
    w->moved.z = w->a.z;
    along = w->way.x * w->moved.x + w->way.y * w->moved.y + w->way.z * w->moved.z - 0.5f;
    along = along + along;
    if (1.0f < along)
        along = 1.0f;
    if (along < -1.0f)
        along = -1.0f;
    along = -along * (gone[0] * 0.1f);
    partPos(&w->a, far);
    cVec_copy3(&last[0], &w->a);
    partPos(&w->a, near);
    cVec_copy3(&last[1], &w->a);
    return along;
}

void cObjSimple_MoveRing(cObjSimple *self)
{
    float gone[2];
    union { // the second ring's work lies one vector lower
        int frame[1];
        struct {
            cVec pad;
            RingWork w;
        } one;
        RingWork two;
    } u;
    cOmBase *near, *far;
    float lift, side;

    lift = side = 0.0f;
    near = cOmBase_childAt((cOmBase *)self, u.frame, 8);
    far = cOmBase_childAt((cOmBase *)self, u.frame, 10);
    if (near != 0 && far != 0) {
        lift = ringLift(&u.one.w, far, near);
        side = ringSide(&u.one.w, far, near, (cVec *)&self->ringPos[0], gone);
    }
    side = side * 0.5f;
    lift = lift * 0.5f;
    cObjSimple_SwingLimb(self, 0, lift, side);
    cObjSimple_SwingLimb(self, 1, lift, side);
    cObjSimple_SwingLimb(self, 2, lift, side);

    lift = side = 0.0f;
    near = cOmBase_childAt((cOmBase *)self, u.frame, 14);
    far = cOmBase_childAt((cOmBase *)self, u.frame, 16);
    if (near != 0 && far != 0) {
        lift = ringLift(&u.two, far, near);
        side = ringSide(&u.two, far, near, (cVec *)self->unk3020, gone);
    }
    side = side * 0.5f;
    lift = lift * 0.5f;
    cObjSimple_SwingLimb(self, 3, lift, side);
    cObjSimple_SwingLimb(self, 4, lift, side);
    cObjSimple_SwingLimb(self, 5, lift, side);
    self->swingAccum = 0.0f;
}
