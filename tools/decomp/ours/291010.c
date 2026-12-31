#include "godhand/angle.h"
#include "godhand/cCamera.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cEm00.h"
#include "godhand/cEmManage.h"
#include "godhand/cGameObj.h"
#include "godhand/capVu0.h"
#include "godhand/ptrVec.h"
#include "godhand/sceVu0.h"

// A target for the player or an enemy: within range of pos on the ground and within angle of heading dir, other than skip, the one that needs
// the smallest turn, or 0. Listed enemies first, then the objects with flags2 bit 12; the later one wins a tie. A close relative of
// cEmManage_GetTargetNear, whose C this follows. Read from the disassembly.
// mode 0: a clear line of sight is needed. 1: it isn't. 2: it is, and an enemy may stand up to 3.5 higher or lower, but no steeper than 15
// degrees up or down (within 1 it doesn't matter). 3 and 4: enemies in any direction, not only within angle; 3 takes objects in any direction
// and at any distance and height too, 4 only enemies at x <= 0. flag bit 0: no enemies without health.
// STILL DIFFERS in mode 4 (only 0x2873B8 asks for it): the original sets angle to a turn it hasn't worked out there, which is whatever the
// caller left in $f20, and goes on through the objects with it. The C can't read that register: turn is 0 here. All other modes are the same.
#define EM_STILL_COUNTS(em) \
    ((int (*)(void *))cGameObj_vtE0(em)->fn)((char *)(em) + cGameObj_vtE0(em)->delta)
#define F2_BIT(o, n) ((long)(unsigned int)(o)->flags2 >> (n) & 1)
#define FAR_AWAY 1.0e16f

typedef struct {
    short delta, pad;
    void *fn;
} VtSlot;

static __inline__ VtSlot *cGameObj_vtE0(cGameObj *em)
{
    return (VtSlot *)((char *)em->vtable + 0xE0); /* asked about an enemy without health: nonzero when it may still be found */
}

static __inline__ cVec *posOf(void *obj)
{
    return cGameObj_vGetPos((cGameObj *)obj);
}

void *func_00291010(cEmManage *self, cVec *pos, float dir, float range, float angle, cObj *skip, int mode, int flag)
{
    cVec eye, at, way, opos, tmp;
    cEmSlot *slot;
    cGameObj *em;
    cOmBase *o;
    void *best = 0;
    void **it, **end;
    float extra, dy, dist;
    float turn; /* modes 3 and 4: not set when an enemy is taken, as in the original */

    cVec_zero(&eye);
    cVec_zero(&at);
    cVec_zero(&way);
    cVec_copy3(&eye, pos);
    eye.y += 1.0f;
    for (slot = self->list.top; slot != 0; slot = slot->next) {
        em = (cGameObj *)slot->em;
        if (em == 0 || (cObj *)em == skip)
            continue;
        if (!(cGameObj_idInRange(em, 0x200, 0x300) & 0xFF) || cGameObj_actorIdFrom280(em))
            continue;
        if (((cEm00 *)em)->unk617 != 0)
            continue;
        if (em->hp <= 0 && ((flag & 1) || EM_STILL_COUNTS(em) == 0))
            continue;
        if (mode == 2) {
            dy = pos->y - posOf(em)->y;
            dy = absf(dy);
            if (3.5f < dy)
                continue;
            if (1.0f < dy) {
                cVec *p = posOf(em);

                VU0_ZERO_VSUB_XYZ_MEM(&tmp, 0, p, pos);
                VU0_LQC2_SQC2_MEM(4, &opos, &tmp);
                cVec_copy3(&way, &opos);
                turn = -capVu0Atan2(way.y, __builtin_sqrtf(way.x * way.x + way.z * way.z));
                turn = absf(turn);
                if (0.2617994f < turn)
                    continue;
            }
        } else if (cGameObj_vt(em)->ckTarget((char *)em + cGameObj_vt(em)->ckTargetDelta) == 0) {
            dy = pos->y - posOf(em)->y;
            dy = absf(dy);
            if (1.5f < dy)
                continue;
        }
        extra = 0.0f;
        switch (em->emNo) {
        case 0x260:
        case 0x264:
        case 0x265:
            extra = 4.0f;
            break;
        case 0x26A:
            extra = 8.0f;
            break;
        }
        dist = distSqXZ(pos, posOf(em));
        if ((range + extra) * (range + extra) < dist)
            continue;
        if (mode == 3 || mode == 4) {
            if (FAR_AWAY < dist)
                continue;
        } else {
            turn = Turn_dest(&pos->x, dir, &posOf(em)->x, 3.1415927f);
            turn = absf(turn);
            if (angle < turn)
                continue;
        }
        if (mode == 4 && 0.0f < posOf(em)->x)
            continue;
        switch (em->emNo) {
        case 0x260:
        case 0x264:
        case 0x265:
        case 0x26A:
            break;
        default:
            if (mode == 0 || mode == 2) {
                cVec_copy3(&at, posOf(em));
                at.y += 1.0f;
                if (ChkLine(&eye, &at, 0, 0, 7, 0x13C, 0, 0, 0, 0, 0, 0, 1) != 0)
                    continue;
            }
            break;
        }
        best = em;
        angle = turn;
    }

    end = D_00754C58.v->end;
    it = D_00754C58.v->begin;
    while (it != end) {
        o = *it++;
        if (o->objFlags & GAMEOBJ_OBJ_SUSPEND)
            continue;
        if (o->objFlags < 0)
            continue;
        if (!(cGameObj_idInRange((cGameObj *)o, 0x300, 0x500) & 0xFF))
            continue;
        if (func_001B79E0(o) == 0)
            continue;
        if ((cObj *)o == skip)
            continue;
        if (((long)(unsigned int)o->flags0 >> 2 & 1) != 0)
            continue;
        if (F2_BIT(o, 12) == 0)
            continue;
        VU0_LQC2_SQC2_MEM(4, &opos, posOf(o));
        dist = distSqXZ(pos, &opos);
        if (mode == 3) {
            if (FAR_AWAY < dist)
                continue;
        } else if (F2_BIT(o, 10) == 1) { /* a big one: found from twice as far, with a looser height and angle */
            if ((range + range) * (range + range) < dist)
                continue;
            dy = pos->y - opos.y;
            dy = absf(dy);
            if (1.5f < dy)
                continue;
            turn = Turn_dest(&pos->x, dir, &opos.x, 3.1415927f);
            turn = absf(turn);
            if (angle * 1.25f < turn)
                continue;
        } else {
            if (range * range < dist)
                continue;
            dy = pos->y - opos.y;
            dy = absf(dy);
            if (1.0f < dy)
                continue;
            turn = Turn_dest(&pos->x, dir, &opos.x, 3.1415927f);
            turn = absf(turn);
            if (angle < turn)
                continue;
        }
        if ((mode == 0 || mode == 2) && F2_BIT(o, 7) == 0) {
            cVec_copy3(&at, &opos);
            at.y += 1.0f;
            if (ChkLine(&eye, &at, 0, 0, 7, 0x13C, 0, 0, 0, 0, 0, 0, 1) != 0)
                continue;
        }
        best = o;
        angle = turn;
    }
    return best;
}
