#include "godhand/cEmSetParam.h"
#include "godhand/cRoomSave.h"
#include "godhand/newlibString.h"

// Fills the enemy records of the current room's page from the num placements of the room file, packed into shorts. Read from the disassembly.
extern void func_002BEDC8(cRoomSave *self, int num);

void func_002BEDE8(cRoomSave *self, unsigned int num, cRoomSaveSrc *src)
{
    unsigned int i;

    memset(self->data->em, 0, sizeof(self->data->em));
    func_002BEDC8(self, num);
    for (i = 0; i < num; i++) {
        cRoomSaveEm *em = &self->data->em[i];

        em->pos[0] = (int)(src[i].pos[0] * EMSET_POS_PER_UNIT);
        em->pos[1] = (int)(src[i].pos[1] * EMSET_POS_PER_UNIT);
        em->pos[2] = (int)(src[i].pos[2] * EMSET_POS_PER_UNIT);
        em->rot = (int)(src[i].rot * EMSET_ROT_PER_RAD);
        em->flags = src[i].flags;
        em->seNo = src[i].seNo;
        em->appPattern = src[i].appPattern;
        em->seBank = src[i].seBank;
        em->objNo = src[i].objNo;
        em->id = src[i].id;
    }
}
