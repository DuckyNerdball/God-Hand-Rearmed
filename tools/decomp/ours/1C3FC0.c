#include "godhand/angle.h"
#include "godhand/cEmManage.h"
#include "godhand/cObj.h"
#include "godhand/cOmSub.h"
#include "godhand/objField.h"
#include "godhand/sceVu0.h"

// One step of a type 0 move (cOmSub_initMove1_pos, cOmSub_initMove1_ang): what the record moves goes from the walk's start to its end in
// `length` frames; it speeds up over the share curA of them, slows down over the share curB, and goes evenly in between. Each step puts it to
// the start and moves and turns it from there by the way so far and this frame's shake. Returns 1 while the move runs, 0 when it is over.
// Read from the disassembly (the decomp has no C for it yet).
#define UP_FRAMES(self)     (*(float *)&(self)->unk34[0])       /* 0x34 how long it speeds up */
#define EVEN_FRAMES(self)   (*(float *)&(self)->unk34[4])       /* 0x38 how long it goes evenly */
#define DOWN_FRAMES(self)   (*(float *)&(self)->unk34[8])       /* 0x3C how long it slows down */
#define SPEED(self)         (&(self)->unk50)                    /* 0x50 in the even part, a frame */
#define ROT_SPEED(self)     ((cVec *)&(self)->unk60[0])         /* 0x60 */
#define ACC_UP(self)        (&(self)->unkF0)                    /* 0xF0 */
#define ACC_DOWN(self)      ((cVec *)&(self)->unk100[0])        /* 0x100 */
#define ROT_ACC_UP(self)    ((cVec *)&(self)->unk100[0x10])     /* 0x110 */
#define ROT_ACC_DOWN(self)  ((cVec *)&(self)->unk100[0x20])     /* 0x120 */
#define COMSUB_NO_ROT   0x1         /* flags: the record leaves the rotation alone */
#define COMSUB_NO_POS   0x2         /* flags: the record leaves the position alone */
#define ENT(self)       ((cObj *)(self)->ent)

extern void cModel_calcParts(void *model);

// *out = *a - *b; t: room for the operator's result and its working copy
static __inline__ void vecSub(cVec *out, const cVec *a, const cVec *b, cVec *t)
{
    VU0_ZERO_VSUB_XYZ_MEM(&t[1], 0, a, b);
    VU0_LQC2_SQC2_MEM(4, &t[0], &t[1]);
    cVec_copy3(out, &t[0]);
}

// *out = *a + *b
static __inline__ void vecAdd(cVec *out, const cVec *a, const cVec *b, cVec *t)
{
    VU0_LQC2_SQC2_MEM(4, &t[1], a);
    VU0_VADD_XYZ_IP(&t[1], 0, b);
    VU0_LQC2_SQC2_MEM(4, &t[0], &t[1]);
    cVec_copy3(out, &t[0]);
}

// *out = *a * by
static __inline__ void vecScale(cVec *out, const cVec *a, float by, cVec *t)
{
    VU0_LQC2_SQC2_MEM(4, &t[1], a);
    VU0_VSCALE_XYZ_MEM(&t[1], 0, by);
    VU0_LQC2_SQC2_MEM(4, &t[0], &t[1]);
    cVec_copy3(out, &t[0]);
}

// *out = m * *a
static __inline__ void vecTurn(cVec *out, const void *m, const cVec *a, cVec *t)
{
    VU0_LQC2_SQC2_MEM(4, &t[1], a);
    sceVu0ApplyMatrix(&t[1], m, &t[1]);
    VU0_LQC2_SQC2_MEM(4, &t[0], &t[1]);
    cVec_copy3(out, &t[0]);
}

// An actor (an id from 0x100 to 0x5FF, but for 0x1FF) is told its new position: entry 14 of its vtable
static __inline__ void tellPos(cObj *part)
{
    if ((cObj_idInRange(part, 0x100, 0x1FF) & 0xFF) || (cObj_idInRange(part, 0x200, 0x300) & 0xFF)
        || (cObj_idInRange(part, 0x300, 0x500) & 0xFF) || (cObj_idInRange(part, 0x500, 0x600) & 0xFF)) {
        CVCALL_FN(part, 14, void (*)(void *, cVec *))(CVCALL_THIS(part, 14), part->pos);
    }
}

// Moves the position and every part by *by
static __inline__ void shiftBy(cOmSub *self, const cVec *by, cVec *t)
{
    unsigned int i;

    vecAdd(self->pos, self->pos, by, t);
    for (i = 0; i < COMSUB_PART_COUNT; i++) {
        cObj *part = (cObj *)self->part[i];

        if (part != 0) {
            vecAdd(part->pos, part->pos, by, t);
            tellPos((cObj *)self->part[i]);
        }
    }
}

// What turnBy keeps on the stack, in the original's order (callees get addresses in it)
typedef struct {
    cVec rot;   /* the new rotation */
    cVec was;   /* the one before */
    cVec about; /* the position the parts are turned about */
    cVec from;  /* a part's place from there */
    cVec t[2];
} TurnWork;

// Turns the rotation by *by, and the parts about the position
static __inline__ void turnBy(cOmSub *self, const cVec *by, TurnWork *w)
{
    unsigned int i;

    VU0_SQC2_VF0(&w->rot, 0);
    VU0_SQC2_VF0(&w->was, 0);
    cVec_copy3(&w->was, &ENT(self)->rot);
    vecAdd(&w->rot, &w->was, by, &w->about); // about and from aren't in use yet
    Adjust_theta_vec((float *)&w->rot);
    cVec_copy3(&ENT(self)->rot, &w->rot);
    cModel_calcParts(self->obj);

    VU0_SQC2_VF0(&w->about, 0);
    ForwardVec3At30_147C60(&w->about, ENT(self)->mtx);
    for (i = 0; i < COMSUB_PART_COUNT; i++) {
        cObj *part = (cObj *)self->part[i];

        if (part != 0) {
            VU0_SQC2_VF0(&w->from, 0);
            vecSub(&w->from, part->pos, &w->about, w->t);
            vecTurn(part->pos, ENT(self)->mtx, &w->from, w->t);
            tellPos((cObj *)self->part[i]);
        }
    }
}

static __inline__ void setZero(cVec *v)
{
    v->x = 0.0f;
    v->y = 0.0f;
    v->z = 0.0f;
}

// The walk's start, and from there the way and the turn so far
#define PUT(way, turned, w)                                         \
    {                                                               \
        func_001C7310(self);                                        \
        if (!(self->flags & COMSUB_NO_POS) && self->ent != 0) {     \
            shiftBy(self, way, t);                                  \
        }                                                           \
        if (!(self->flags & COMSUB_NO_ROT) && self->ent != 0) {     \
            turnBy(self, turned, w);                                \
        }                                                           \
    }

int func_001C3FC0(cOmSub *self)
{
    cVec shake, rotShake;
    union { // the branches' vectors, one over the other as the original has them
        struct {
            cVec even, way;       /* the way of the even part, the whole way */
            cVec rotEven, rotWay;
            cVec eased, up, down; /* the way of the parts with a changing speed: both, the first, the last */
            cVec rotEased, rotUp, rotDown;
        } plan;
        struct {
            cVec way, turned;
            TurnWork w;
        } up;
        struct {
            cVec way, turned, add;
            TurnWork w;
        } even;
        struct {
            cVec way, turned, add, more;
            TurnWork w;
        } down;
        struct {
            cVec way, unused[2];
            TurnWork w;
        } end;
    } u;
    cVec t[2];

    self->time += cEmManage_GetSpeedRate(&D_005864F0);
    VU0_SQC2_VF0(&shake, 0);
    VU0_SQC2_VF0(&rotShake, 0);
    func_001C6CB8(self, &shake, &rotShake);
    switch (self->mode) {
    case 0: {
        float eased, share, sum;

        sum = self->curA + self->curB;
        if (1.0f < sum) {
            self->curB = self->curB / sum;
            self->curA = self->curA / sum;
        }
        eased = self->curA + self->curB;
        UP_FRAMES(self) = self->length * self->curA;
        DOWN_FRAMES(self) = self->length * self->curB;
        EVEN_FRAMES(self) = self->length - (UP_FRAMES(self) + DOWN_FRAMES(self));

        // a part with a changing speed gets half the way that its frames would make at the even speed
        share = (1.0f - eased) / ((1.0f - eased) + eased * 0.5f);
        VU0_SQC2_VF0(&u.plan.even, 0);
        VU0_SQC2_VF0(&u.plan.way, 0);
        vecSub(&u.plan.way, &self->endPos, &self->startPos, t);
        vecScale(&u.plan.even, &u.plan.way, share, t);
        VU0_SQC2_VF0(&u.plan.rotEven, 0);
        VU0_SQC2_VF0(&u.plan.rotWay, 0);
        vecSub(&u.plan.rotWay, &self->endRot, &self->startRot, t);
        vecScale(&u.plan.rotEven, &u.plan.rotWay, share, t);

        VU0_SQC2_VF0(&u.plan.eased, 0);
        VU0_SQC2_VF0(&u.plan.up, 0);
        VU0_SQC2_VF0(&u.plan.down, 0);
        if (0.0f < eased) {
            vecSub(&u.plan.eased, &u.plan.way, &u.plan.even, t);
            vecScale(&u.plan.up, &u.plan.eased, self->curA / eased, t);
            vecSub(&u.plan.down, &u.plan.eased, &u.plan.up, t);
        } else {
            setZero(&u.plan.up);
            setZero(&u.plan.down);
        }
        VU0_SQC2_VF0(&u.plan.rotEased, 0);
        VU0_SQC2_VF0(&u.plan.rotUp, 0);
        VU0_SQC2_VF0(&u.plan.rotDown, 0);
        if (0.0f < eased) {
            vecSub(&u.plan.rotEased, &u.plan.rotWay, &u.plan.rotEven, t);
            vecScale(&u.plan.rotUp, &u.plan.rotEased, self->curA / eased, t);
            vecSub(&u.plan.rotDown, &u.plan.rotEased, &u.plan.rotUp, t);
        } else {
            setZero(&u.plan.rotUp);
            setZero(&u.plan.rotDown);
        }

        if (0.0f < UP_FRAMES(self)) {
            vecScale(ACC_UP(self), &u.plan.up, 2.0f / (UP_FRAMES(self) * UP_FRAMES(self)), t);
            vecScale(ROT_ACC_UP(self), &u.plan.rotUp, 2.0f / (UP_FRAMES(self) * UP_FRAMES(self)), t);
        } else {
            setZero(ACC_UP(self));
            setZero(ROT_ACC_UP(self));
        }
        if (0.0f < DOWN_FRAMES(self)) {
            vecScale(ACC_DOWN(self), &u.plan.down, -2.0f / (DOWN_FRAMES(self) * DOWN_FRAMES(self)), t);
            vecScale(ROT_ACC_DOWN(self), &u.plan.rotDown, -2.0f / (DOWN_FRAMES(self) * DOWN_FRAMES(self)), t);
        } else {
            setZero(ACC_DOWN(self));
            setZero(ROT_ACC_DOWN(self));
        }
        if (0.0f < EVEN_FRAMES(self)) {
            vecScale(SPEED(self), &u.plan.even, 1.0f / EVEN_FRAMES(self), t);
            vecScale(ROT_SPEED(self), &u.plan.rotEven, 1.0f / EVEN_FRAMES(self), t);
        } else {
            vecScale(SPEED(self), ACC_UP(self), UP_FRAMES(self), t);
            vecScale(ROT_SPEED(self), ROT_ACC_UP(self), UP_FRAMES(self), t);
        }
        self->time = 1.0f;
        self->mode++;
    }
        /* fall through */
    case 1: // it speeds up
        if (self->time <= UP_FRAMES(self)) {
            float half = self->time * self->time * 0.5f;

            VU0_SQC2_VF0(&u.up.way, 0);
            VU0_SQC2_VF0(&u.up.turned, 0);
            vecScale(&u.up.way, ACC_UP(self), half, t);
            vecScale(&u.up.turned, ROT_ACC_UP(self), half, t);
            vecAdd(&u.up.way, &u.up.way, &shake, t);
            vecAdd(&u.up.turned, &u.up.turned, &rotShake, t);
            PUT(&u.up.way, &u.up.turned, &u.up.w);
            return 1;
        }
        self->mode++;
        /* fall through */
    case 2:
        self->mode++;
        /* fall through */
    case 3: // it goes evenly
        if (self->time <= UP_FRAMES(self) + EVEN_FRAMES(self)) {
            float half = UP_FRAMES(self) * UP_FRAMES(self) * 0.5f;
            float now = self->time - UP_FRAMES(self);

            VU0_SQC2_VF0(&u.even.way, 0);
            VU0_SQC2_VF0(&u.even.turned, 0);
            vecScale(&u.even.way, ACC_UP(self), half, t);
            vecScale(&u.even.turned, ROT_ACC_UP(self), half, t);
            VU0_SQC2_VF0(&u.even.add, 0);
            vecScale(&u.even.add, SPEED(self), now, t);
            vecAdd(&u.even.way, &u.even.way, &u.even.add, t);
            vecScale(&u.even.add, ROT_SPEED(self), now, t);
            vecAdd(&u.even.turned, &u.even.turned, &u.even.add, t);
            vecAdd(&u.even.way, &u.even.way, &shake, t);
            vecAdd(&u.even.turned, &u.even.turned, &rotShake, t);
            PUT(&u.even.way, &u.even.turned, &u.even.w);
            return 1;
        }
        self->mode++;
        /* fall through */
    case 4:
        self->mode++;
        /* fall through */
    case 5: // it slows down
        if (self->time <= UP_FRAMES(self) + EVEN_FRAMES(self) + DOWN_FRAMES(self)) {
            float half = UP_FRAMES(self) * UP_FRAMES(self) * 0.5f;
            float even = EVEN_FRAMES(self);
            float now = self->time - (UP_FRAMES(self) + even);

            VU0_SQC2_VF0(&u.down.way, 0);
            VU0_SQC2_VF0(&u.down.turned, 0);
            vecScale(&u.down.way, ACC_UP(self), half, t);
            vecScale(&u.down.turned, ROT_ACC_UP(self), half, t);
            half = now * now * 0.5f;
            VU0_SQC2_VF0(&u.down.add, 0);
            VU0_SQC2_VF0(&u.down.more, 0);
            vecScale(&u.down.add, SPEED(self), even, t);
            vecAdd(&u.down.way, &u.down.way, &u.down.add, t);
            vecScale(&u.down.more, SPEED(self), now, t);
            vecScale(&u.down.add, ACC_DOWN(self), half, t);
            vecAdd(&u.down.way, &u.down.way, &u.down.more, t);
            vecAdd(&u.down.way, &u.down.way, &u.down.add, t);
            vecScale(&u.down.add, ROT_SPEED(self), even, t);
            vecAdd(&u.down.turned, &u.down.turned, &u.down.add, t);
            vecScale(&u.down.more, ROT_SPEED(self), now, t);
            vecScale(&u.down.add, ROT_ACC_DOWN(self), half, t);
            vecAdd(&u.down.turned, &u.down.turned, &u.down.more, t);
            vecAdd(&u.down.turned, &u.down.turned, &u.down.add, t);
            vecAdd(&u.down.way, &u.down.way, &shake, t);
            vecAdd(&u.down.turned, &u.down.turned, &rotShake, t);
            PUT(&u.down.way, &u.down.turned, &u.down.w);
            return 1;
        }
        self->mode++;
        /* fall through */
    case 6: // over: to the walk's end (cOmSub_setEndPos in place; its second looks at ent, which can't come out otherwise, are left out)
        if (self->ent != 0) {
            VU0_SQC2_VF0(&u.end.way, 0);
            vecSub(&u.end.way, &self->endPos, self->pos, t);
            if (!(self->flags & COMSUB_NO_POS)) {
                shiftBy(self, &u.end.way, t);
            }
        }
        if (self->ent != 0) {
            VU0_SQC2_VF0(&u.end.way, 0);
            vecSub(&u.end.way, &self->endRot, &ENT(self)->rot, t);
            if (!(self->flags & COMSUB_NO_ROT)) {
                turnBy(self, &u.end.way, &u.end.w);
            }
        }
        self->mode++;
        /* fall through */
    case 7:
        return 0;
    }
    return 1;
}
