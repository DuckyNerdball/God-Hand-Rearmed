#include "godhand/capVu0.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cGameObj.h"
#include "godhand/cOmWeapon.h"
#include "godhand/ptrVec.h"
#include "godhand/sceVu0.h"

// The first weapon of the kinds below that lies free within range of a point (measured in the ground plane), not more than 1.7 below it or
// 0.5 above it and with nothing in between; 0 when there is none. Without `any`, one whose 0x66C is still running down is passed over.
// Read from the disassembly; func_0012A610 is the player's own search.
extern int func_001D0AE0(cOmWeapon *weapon); /* its 0x66C is above 0 */

cOmWeapon *func_002DDAB0(cVec *pos, int any, float range)
{
    cVec from, to;
    cGameObj **at = (cGameObj **)D_00754C58.v->begin;
    cGameObj **end = (cGameObj **)D_00754C58.v->end;

    while (at != end) {
        cGameObj *obj = *at++;
        cOmWeapon *weapon;
        float dy;

        if (obj->objFlags & GAMEOBJ_OBJ_SUSPEND) {
            continue;
        }
        if (obj->objFlags & GAMEOBJ_OBJ_SKIP) {
            continue;
        }
        if (obj->actorId < 0x300 || obj->actorId >= 0x500) {
            continue;
        }
        switch (obj->actorId) {
        case 0x361:
        case 0x362:
        case 0x363:
        case 0x368:
        case 0x379:
        case 0x380:
        case 0x3AF:
        case 0x3B7:
            break;
        default:
            continue;
        }
        weapon = (cOmWeapon *)obj;
        if (cOmWeapon_ckGetEnable(weapon) == 0) {
            continue;
        }
        if (!any && func_001D0AE0(weapon) != 0) {
            continue;
        }
        if (range * range < capVu0MagnitudeSqXZ(&pos->x, &obj->pos->x)) {
            continue;
        }
        dy = pos->y - obj->pos->y;
        if (1.7f < dy || dy < -0.5f) {
            continue;
        }
        VU0_SQC2_VF0(&from, 0);
        VU0_SQC2_VF0(&to, 0);
        cVec_copy3(&from, pos);
        cVec_copy3(&to, obj->pos);
        from.y += 0.5f;
        to.y += 0.5f;
        if (ChkLine(&from, &to, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1) == 0) {
            return weapon;
        }
    }
    return 0;
}
