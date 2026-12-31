#include "godhand/cOm60.h"
#include "godhand/cVec.h"
#include "godhand/mtx.h"
#include "godhand/pl00.h"
#include "godhand/ptrVec.h"
#include "godhand/sceVu0.h"

// Is a bomb (cOm60, actor 0x364) that nobody holds in front of the player (0.5 to each side and behind, 2 ahead, 0.5 down, 1.5 up)?
// Then offers the button to kick it (SetActionKickBomb) and returns 1, else 0; also 0 while he carries an object to throw (sub6A0). Read from
// the disassembly. func_00129EB0 is the kick.
#define ACTOR_BOMB 0x364

extern int cOm60_ckParent(cOm60 *self);
extern void SetActionKickBomb(void);

int func_00129CC8(pl00 *self)
{
    cVec at; /* the bomb in the player's own frame */
    float inv[16];
    CVEC_TEMPS;
    void **it;
    void **end;

    CVEC_ZERO(at);
    if (self->sub6A0 != 0)
        return 0;
    MtxInverse(inv, self->base.mtx);
    end = D_00754C58.v->end;
    for (it = D_00754C58.v->begin; it != end; it++) {
        cGameObj *obj = (cGameObj *)*it;

        if (obj->objFlags & GAMEOBJ_OBJ_SUSPEND)
            continue;
        if (obj->objFlags & GAMEOBJ_OBJ_SKIP)
            continue;
        if (!(cGameObj_idInRange(obj, 0x300, 0x500) & 0xFF) || obj->actorId != ACTOR_BOMB)
            continue;
        if (cOm60_ckParent((cOm60 *)obj) != 0)
            continue;
        CVEC_SET_APPLY(at, inv, obj->pos);
        if (at.x < -0.5f || 0.5f < at.x)
            continue;
        if (at.z < -0.5f || 2.0f < at.z)
            continue;
        if (at.y < -0.5f || 1.5f < at.y)
            continue;
        SetActionKickBomb();
        return 1;
    }
    return 0;
}
