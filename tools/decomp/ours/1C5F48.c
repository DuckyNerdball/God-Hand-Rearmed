#include "godhand/cEmManage.h"
#include "godhand/cObj.h"
#include "godhand/cOmSub.h"
#include "godhand/sceVu0.h"

// One step of a type 2 move (cOmSub_initMove3_y): what the record moves flies with a speed that an acceleration changes, and bounces back
// where its height reaches that of the walk's end; when no bounce is left, it is put to the walk's start and moved from there by the way it
// has come. Returns 1 while the move runs, 0 when it is over. Read from the disassembly (the decomp has no C for it yet).
#define COMSUB_NO_POS   0x2         /* flags: the record leaves the position alone */
#define COMSUB_BOUNCE   0x10        /* flags: the move ends at the height of endPos (SubRec_initCenter sets it) */
#define SPEED(self)     (&(self)->unk50)
#define ACCEL(self)     (&(self)->unkF0)
#define KEEP(self)      ((self)->unk154) /* what a bounce leaves of the speed */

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

int func_001C5F48(cOmSub *self)
{
    cVec step, t[2];
    float rate;

    self->time += 1.0f;
    VU0_SQC2_VF0(&step, 0);
    rate = cEmManage_GetSpeedRate(&D_005864F0);
    switch (self->mode) {
    case 0:
        if (self->reverse == COMSUB_REVERSED) {
            vecScale(ACCEL(self), ACCEL(self), -1.0f, t);
        }
        self->time = 1.0f;
        self->mode++;
        /* fall through */
    case 1:
        vecScale(&step, ACCEL(self), rate, t);
        vecAdd(SPEED(self), SPEED(self), &step, t);
        vecScale(&step, SPEED(self), rate, t);
        if (self->flags & COMSUB_BOUNCE) {
            if (0.0f < ACCEL(self)->y) {
                if (self->pos->y + step.y < self->endPos.y) {
                    if (!(self->flags & COMSUB_NO_POS) && self->ent != 0) {
                        shiftBy(self, &step, t);
                    }
                    return 1;
                }
            } else {
                if (self->endPos.y < self->pos->y + step.y) {
                    if (!(self->flags & COMSUB_NO_POS) && self->ent != 0) {
                        shiftBy(self, &step, t);
                    }
                    return 1;
                }
            }
            // It would pass the end's height: only up to it (sideways the whole speed, without the rate), then back
            cVec_copy3(&step, SPEED(self));
            step.y -= self->pos->y + SPEED(self)->y - self->endPos.y;
            if (!(self->flags & COMSUB_NO_POS) && self->ent != 0) {
                shiftBy(self, &step, t);
            }
            SPEED(self)->y *= -KEEP(self);
            if (__builtin_fabsf(ACCEL(self)->y) < __builtin_fabsf(SPEED(self)->y)) {
                return 1;
            }
        }
        self->mode++;
        /* fall through */
    case 2:
        if (self->flags & COMSUB_BOUNCE) {
            vecSub(&step, self->pos, &self->startPos, t);
            step.y = self->endPos.y - self->startPos.y;
        }
        func_001C7310(self);
        if (!(self->flags & COMSUB_NO_POS) && self->ent != 0) {
            shiftBy(self, &step, t);
        }
        self->mode++;
        /* fall through */
    case 3:
        return 0;
    }
    return 1;
}
