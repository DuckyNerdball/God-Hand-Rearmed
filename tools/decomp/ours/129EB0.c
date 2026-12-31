#include "godhand/cOm60.h"
#include "godhand/cSnd.h"
#include "godhand/cVec.h"
#include "godhand/capVu0.h"
#include "godhand/mtx.h"
#include "godhand/pl00.h"
#include "godhand/ptrVec.h"
#include "godhand/sceVu0.h"

// The player's kick at bombs: every bomb (cOm60, actor 0x364) that nobody holds and that lies in a box in front of him flies off ahead and up,
// with a sound. Read from the disassembly. func_00129CC8 offers the button for it.
#define ACTOR_BOMB 0x364
#define SE_BOMB_KICK 0x119

extern int cOm60_ckParent(cOm60 *self);

void func_00129EB0(pl00 *self)
{
    cVec at; /* the bomb in the player's own frame */
    cVec dir;
    float inv[16];
    CVEC_TEMPS;
    void **it;
    void **end;

    CVEC_ZERO(at);
    CVEC_ZERO(dir);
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
        MtxInverse(inv, self->base.mtx);
        CVEC_SET_APPLY(at, inv, obj->pos);
        if (at.x < -0.8f || 0.8f < at.x)
            continue;
        if (at.z < -0.8f || 2.5f < at.z)
            continue;
        if (at.y < -0.7f || 2.0f < at.y)
            continue;
        dir.x = 0.0f;
        dir.y = 0.3f;
        dir.z = 0.3f;
        capVu0ApplyMatrixXYZ(&dir, self->base.mtx, &dir);
        cOm60_setThrow((cOm60 *)obj, &dir, 0.0f);
        cSnd_SeCall_2CBA48(&D_005FEE00, 0, SE_BOMB_KICK, (struct cObj *)self, 0, 0, 0, 0);
    }
}
