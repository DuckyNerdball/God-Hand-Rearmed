#include "godhand/cCoreSave.h"
#include "godhand/cEm00.h"
#include "godhand/cOmbe.h"
#include "godhand/mtx.h"
#include "godhand/player.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"
#include "godhand/vecInline.h"

// An enemy (cEm63) shoots: creates the flying object (cOmbe) at its weapon and sends it to 1.3 above the player's position. Kind 1 is slower
// and strays by up to 1 each way; both are faster at game level 5. Read from the disassembly.
#define EM_THROWN_KIND 0x3BE /* CreateObj kind of the thrown object (cOmbe) */
#define EM_WEAPON(self) (*(cOmBase **)&((cEm00 *)(self))->gotoFlags) /* 0x15B0 in this enemy: its cOmWeapon (cEm63_Initialize) */
#define CHEST 1.3f

/* pos = in front of the enemy at chest height or, when it holds its weapon, 0.8 along the weapon's first part */
#define MUZZLE(pos, self, frame)                                                                                                                     \
    {                                                                                                                                                \
        cOmBase *part;                                                                                                                               \
                                                                                                                                                     \
        vec3_set(&(pos).x, 0.0f, CHEST, 0.3f);                                                                                                       \
        cVec_applyMatrix(&(pos), (self)->mtx);                                                                                                       \
        if (EM_WEAPON(self) != 0) {                                                                                                                  \
            part = cOmBase_childAt(EM_WEAPON(self), frame, 0);                                                                                       \
            if (part != 0) {                                                                                                                         \
                vec3_set(&(pos).x, 0.0f, 0.0f, 0.8f);                                                                                                \
                cVec_applyMatrix(&(pos), part->mtx);                                                                                                 \
            }                                                                                                                                        \
        }                                                                                                                                            \
    }

void func_0027D670(cGameObj *self, int kind, int unused)
{
    cVec pos, speed, way, target;
    union {
        cVec v;
        int frame[3];
    } ret;
    cVec tmp, diff;
    cGameObj *obj;
    int type;

    obj = CreateObj(EM_THROWN_KIND, 0xFFFF);
    if (obj == 0)
        return;
    cVec_zero(&pos);
    cVec_zero(&speed);
    cVec_zero(&way);
    cVec_zero(&target);
    cVec_copy3(&target, Getplayer()->pos);
    target.y += CHEST;
    speed.x = 0.0f;
    speed.y = 0.0f;
    switch (kind) {
    case 0:
    default:
        MUZZLE(pos, self, ret.frame);
        VU0_ZERO_VSUB_XYZ_MEM(&diff, 0, &target, &pos);
        VU0_LQC2_SQC2_MEM(4, &tmp, &diff);
        cVec_copy3(&way, &tmp);
        cVec_unitOf(&tmp, &way);
        VU0_LQC2_SQC2_MEM(4, &ret.v, &tmp);
        cVec_copy3(&speed, &ret.v);
        VU0_VSCALE_XYZ_MEM(&speed, 0, cCoreSave_getGameLevel(&D_00569B70) == 5 ? 1.3f : 1.0f);
        type = 0xF;
        break;
    case 1:
        MUZZLE(pos, self, ret.frame);
        target.x += fRand1_1();
        target.y += fRand1_1();
        target.z += fRand1_1();
        VU0_ZERO_VSUB_XYZ_MEM(&tmp, 0, &target, &pos);
        VU0_LQC2_SQC2_MEM(4, &ret.v, &tmp);
        cVec_copy3(&way, &ret.v);
        cVec_unitOf(&tmp, &way);
        VU0_LQC2_SQC2_MEM(4, &ret.v, &tmp);
        cVec_copy3(&speed, &ret.v);
        VU0_VSCALE_XYZ_MEM(&speed, 0, cCoreSave_getGameLevel(&D_00569B70) == 5 ? 0.8f : 0.6f);
        type = 0xE;
        break;
    }
    cGameObj_vt(obj)->initial((char *)obj + cGameObj_vt(obj)->initialDelta);
    cVec_copy3(obj->pos, &pos);
    cVec_copy3(&obj->posA, obj->pos);
    vec3_set(&obj->rot.x, 0.0f, 0.0f, 0.0f);
    cOmbe_SetSpeed((cOmbe *)obj, self, &speed, type);
}
