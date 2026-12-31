#include "godhand/cDataManager.h"
#include "godhand/cEmSetParam.h"
#include "godhand/cGameObj.h"
#include "godhand/cVec.h"
#include "godhand/heapArena.h"
#include "godhand/sceVu0.h"

// Puts the room's enemies in: first loads the model and sound data of every entry of the placement table that isn't done yet, then creates
// their enemies (not those whose flag bit 31 is set) with the health the entry remembers. When stopFlag is set it only clears it.
// Read from the disassembly.
#define SE_COMMON_NO 0x23B  /* this actor and those from 0x2A0 up don't count for func_00294F70 */
#define SE_COMMON_END 0x2A0

extern unsigned char func_002BEDD8(cEmSetTable *table); /* the number of entries */
extern cEmSetEntry *cRoomSave_getEm(cEmSetTable *table, unsigned int no);
extern void cDataManager_loadSeWait(cDataManager *mgr, int id, int se, int wait);
extern int UpdateSlotCurValues_295860(cEmSetParam *self); /* the two enemies kept from the last room: 1 when it created one */
extern void func_00294F70(cEmSetParam *self);

void cEmSetParam_setEmAll(cEmSetParam *self)
{
    SET_EM_DATA data;
    cVec at, tmp;
    cEmSetEntry *entry;
    cGameObj *em;
    unsigned int i;
    int id, num;

    if (self->stopFlag == EMSET_STOP) {
        self->stopFlag = 0;
        return;
    }
    cVec_zero(&data.pos);
    data.entryNo = EM_ENTRY_NONE;
    num = 0;
    for (i = 0; i < func_002BEDD8(&D_005E8658); i++) {
        entry = cRoomSave_getEm(&D_005E8658, i);
        if (entry->done == EMSET_ENTRY_DONE)
            continue;
        if (cDataManager_isLoaded(&D_005864E0, entry->objNo | EMSET_OBJ_BASE) == 0)
            cDataManager_loadWait(&D_005864E0, entry->objNo | EMSET_OBJ_BASE, &D_00754220, 1);
        cDataManager_loadSeWait(&D_005864E0, entry->objNo | EMSET_OBJ_BASE, entry->seBank | EMSET_OBJ_BASE, entry->seNo);
        id = entry->objNo + EMSET_OBJ_BASE;
        if (id < SE_COMMON_END && id != SE_COMMON_NO)
            num++;
    }
    if (UpdateSlotCurValues_295860(self) == 1 || num != 0)
        func_00294F70(self);

    for (i = 0; i < func_002BEDD8(&D_005E8658); i++) {
        entry = cRoomSave_getEm(&D_005E8658, i);
        if (entry->done == EMSET_ENTRY_DONE)
            continue;
        if ((int)entry->flags < 0)
            continue;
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
        em = (cGameObj *)cEmManage_EntryEm(&D_005864F0, &data, 0, 0);
        if (em != 0 && entry->vital > 0)
            em->hp = entry->vital < em->hpMax ? entry->vital : em->hpMax;
    }
}
