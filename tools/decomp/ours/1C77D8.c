#include "godhand/angle.h"
#include "godhand/cObj.h"
#include "godhand/cOmSub.h"
#include "godhand/objField.h"
#include "godhand/sceVu0.h"

// Puts what a move record moves to the walk's end: the position to endPos, the rotation to endRot, and the up to eight parts along
// with it (they shift by the same way and are turned about the position). func_001C7310 is the same for the start. Read from the disassembly
// (the decomp has no C for it yet).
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

// (The original looks at ent again after each flags test; nothing has changed it since, so that is left out.)
void cOmSub_setEndPos(cOmSub *self)
{
    cVec way, t[2];
    cVec turn, t2[2];
    TurnWork w;

    if (self->ent != 0) {
        VU0_SQC2_VF0(&way, 0);
        vecSub(&way, &self->endPos, self->pos, t);
        if (!(self->flags & COMSUB_NO_POS)) {
            shiftBy(self, &way, t);
        }
    }
    if (self->ent != 0) {
        VU0_SQC2_VF0(&turn, 0);
        vecSub(&turn, &self->endRot, &ENT(self)->rot, t2);
        if (!(self->flags & COMSUB_NO_ROT)) {
            turnBy(self, &turn, &w);
        }
    }
}
