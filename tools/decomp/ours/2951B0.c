#include "godhand/cEmSetParam.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// Creates the enemy of one entry of the room's placement table: unpacks the entry (shorts in 1/20 units and 1/100 degrees) into the
// placement cEmManage_EntryEm takes. Returns the new enemy or 0. Read from the disassembly.
cEmActor *func_002951B0(cEmSetParam *self, cEmSetEntry *entry)
{
    SET_EM_DATA data;
    cVec at, tmp;

    cVec_zero(&data.pos);
    data.entryNo = EM_ENTRY_NONE;
    data.objId = entry->objNo + EMSET_OBJ_BASE;
    CVEC_INIT_XYZ(tmp, entry->pos[0] * EMSET_POS_SCALE, entry->pos[1] * EMSET_POS_SCALE, entry->pos[2] * EMSET_POS_SCALE);
    CVEC_COPY(at, &tmp);
    cVec_copy3(&data.pos, &at);
    data.rot = entry->rot * EMSET_ROT_SCALE;
    data.seBank = entry->seBank + EMSET_OBJ_BASE;
    data.flags = entry->flags;
    data.seNo = entry->seNo;
    data.appPattern = entry->appPattern;
    data.entryNo = entry->entryNo;
    return cEmManage_EntryEm(&D_005864F0, &data, 0, 0);
}
