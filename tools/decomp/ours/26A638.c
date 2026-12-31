#include "godhand/cEm00.h"
#include "godhand/cOm60.h"
#include "godhand/cVec.h"
#include "godhand/player.h"

// Put a new cOm60 (kind 0x364) in hand slot no, unless something is in it: it hangs on the enemy's left (slot 0) or right hand (slot 1), starts at
// the hand's place, and gets one of the enemy's own sounds. Read from the disassembly (the decomp has no C for it yet).

#define OBJ_COM60  0x364
#define HAND_LEFT  0xA  /* parts, as in cEm00.h's CEM00_WEAPON_GRIP */
#define HAND_RIGHT 0x10

extern void SetEntryParams_1B1928(void *obj, int a1, short a2);
extern void func_001B15C8(cOm60 *obj, cEm00 *parent, int part, const cVec *pos, const cVec *rot); // like cOmWeapon_setParent

void func_0026A638(cEm00 *self, int no)
{
    cVec pos, rot;
    int frame[1];
    cOmBase *hand;
    cOm60 *obj;
    float side;
    int part;

    CVEC_ZERO(pos);
    CVEC_ZERO(rot);
    if (no >= 2 || self->held[no] != 0) {
        return;
    }
    switch (no) {
    default:
    case 0:
        side = -0.1f;
        part = HAND_LEFT;
        break;
    case 1:
        side = 0.1f;
        part = HAND_RIGHT;
        break;
    }
    pos.x = side;
    pos.y = -0.2f;
    pos.z = -0.05f;
    hand = cOmBase_childAtIdx((cOmBase *)self, frame, part);
    if (hand == 0) {
        return;
    }
    obj = (cOm60 *)CreateObj(OBJ_COM60, 0xFFFF);
    self->held[no] = obj;
    if (obj == 0) {
        return;
    }
    cGameObj_vt(&obj->base)->initial((char *)obj + cGameObj_vt(&obj->base)->initialDelta);
    cVec_copy3(obj->base.pos, hand->pos);
    cVec_copy3(&obj->base.posA, obj->base.pos);
    obj->base.rot.x = 0.0f;
    obj->base.rot.y = 0.0f;
    obj->base.rot.z = 0.0f;
    SetEntryParams_1B1928(obj, 1, GetSeqSEBase(self) + 0x11);
    rot.x = 0.0f;
    rot.y = 0.0f;
    rot.z = 0.0f;
    func_001B15C8(obj, self, part, &pos, &rot);
    self->unk1714 = 150.0f;
}
