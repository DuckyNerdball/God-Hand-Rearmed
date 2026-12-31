#include "godhand/cEm00Fn.h"
#include "godhand/cCoreSave.h"
#include "godhand/cOmWeapon.h"
#include "godhand/cSnd.h"
#include "godhand/cVec.h"
#include "godhand/player.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"

// Throw weapon obj from the enemy's part (a hand) at the player: toward a point about 1.5 above its position, 0.2 off at random, at a speed of 0.6,
// or 0.9 on game level 5, the highest. The weapon's kind isn't used. Read from the disassembly (the decomp has no C for it yet).

#define SE_THROW 0x1E

extern void cOmWeapon_setThrow(cOmWeapon *self, const cVec *vel, cGameObj *thrower);

void func_0026B240(cEm00 *self, void *obj, int id, int part)
{
    int frame[1];
    cVec aim, dir;
    CVEC_TEMPS;
    cOmWeapon *weapon = obj;
    cOmBase *hand;
    float speed;

    if (weapon == 0) {
        return;
    }
    hand = cOmBase_childAtIdx((cOmBase *)self, frame, part);
    if (hand == 0) {
        return;
    }
    CVEC_ZERO(aim);
    CVEC_ZERO(dir);
    cVec_copy3(&aim, Getplayer()->pos);
    aim.x += fRand1_1() * 0.2f;
    aim.y += fRand1_1() * 0.2f + 1.5f;
    aim.z += fRand1_1() * 0.2f;
    CVEC_SET_SUB(dir, &aim, hand->pos);
    CVEC_SET_UNIT(dir, &dir);
    speed = 0.6f;
    if (cCoreSave_getGameLevel(&D_00569B70) == 5) {
        speed = 0.9f;
    }
    CVEC_MUL_SCALAR(dir, speed);
    cSnd_SeCall_2CBA48(&D_005FEE00, 1, SE_THROW, (cObj *)self, 0, 0, 0, 0);
    cVec_copy3(weapon->base.pos, hand->pos);
    cVec_copy3(&weapon->base.posA, hand->pos);
    cOmWeapon_setThrow(weapon, &dir, (cGameObj *)self);
}
