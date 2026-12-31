#include "godhand/cEmSetParam.h"
#include "godhand/cGameObj.h"
#include "godhand/cScenario.h"

// An enemy leaves the room alive: enemies 0x220 and 0x223 are written into one of two spare entries behind the placement table's header
// (where it stands, its heading and its health), from which the next room creates them again. Not in an extra game. Read from the disassembly.
#define KEPT_APPEAR 0x1E /* how a kept enemy appears */
#define KEPT_USED 0xFF

extern cEmSetEntry *func_00295660(cEmSetParam *self); /* the first free one of the two entries at 0x10, or 0 */

void func_002956F0(cEmSetParam *self, cEmActor *actor)
{
    cGameObj *em = (cGameObj *)actor;
    SET_EM_DATA *data;
    cEmSetEntry *entry;
    cVec *v;

    if (D_003C2F84->extraGame == 1)
        return;
    if (em == 0)
        return;
    if (!(cGameObj_idInRange(em, 0x200, 0x300) & 0xFF))
        return;
    if (em->hp <= 0)
        return;
    if (em->actorId != 0x220 && em->actorId != 0x223)
        return;
    entry = func_00295660(self);
    if (entry == 0)
        return;
    data = (SET_EM_DATA *)((char *)em + 0x1620); /* the enemy's own copy of its placement */
    entry->objNo = em->actorId;
    entry->seBank = em->emNo;
    entry->flags = data->flags;
    entry->appPattern = KEPT_APPEAR;
    entry->seNo = data->seNo;
    v = cGameObj_vLockOn(em);
    entry->pos[0] = (int)(v->x * EMSET_POS_PER_UNIT);
    entry->pos[1] = (int)(v->y * EMSET_POS_PER_UNIT);
    entry->pos[2] = (int)(v->z * EMSET_POS_PER_UNIT);
    entry->rot = (int)(cGameObj_vGetRot(em)->y * EMSET_ROT_PER_RAD);
    entry->vital = em->hp > 0 ? em->hp : 0;
    entry->entryNo = KEPT_USED;
}
