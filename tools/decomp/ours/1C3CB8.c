#include "godhand/cCollisionScroll.h"
#include "godhand/cDataManager.h"
#include "godhand/cEmManage.h"
#include "godhand/cModel.h"
#include "godhand/cOmBase.h"
#include "godhand/cOmSetParam.h"
#include "godhand/cRoomSave.h"
#include "godhand/globals.h"
#include "godhand/heapArena.h"

// Creates a room's objects: one for each entry of its placement block `data`, put where the entry says; 0 when the block is none. From version 2 on the entries carry
// a key: one the room save has as used isn't created again, and its collision is switched off. An entry of kind 0x2C3 has a stand-in enemy picked, and its data and
// sounds loaded. Read from the disassembly (the decomp has no C for it yet).
extern int SmoReader_bind(SmoReader *reader, void *data);
extern int func_002BED08(cRoomSave *save, unsigned long key); // is the key's slot used?
extern cRoomSave D_005E8658;
extern cGameObj *CreateObj(int kind, int dataId);
extern long func_001B8030(cGameObj *obj); // is it an item?
extern void cOmItem_setFixPos(cGameObj *item, void *pos);
extern int cEmManage_pickStandInEm(void *manager, SET_EM_DATA *out);
extern void cDataManager_loadSeWait(cDataManager *self, int kind, int bank, int no);
extern cHeap D_00754220; // where the enemy's data goes

#define NO_DATA 0xFFFF
#define NO_STANDIN 0xFFFF

typedef void (*PlaceFn)(void *self, void *arg);
#define PLACE(obj, n, arg) (CVCALL_FN(obj, n, PlaceFn)(CVCALL_THIS(obj, n), (arg)))

// (the decomp's header declares it void)
int cOmSetParam_setOmData_001C3CB8(cOmSetParam *self, void *data)
{
    unsigned short i;

    if (SmoReader_bind(&self->reader, data) == 0) {
        return 0;
    }
    for (i = 0; i < self->reader.hdr->count; i++) {
        long key = 0;
        int size = OMSET_SIZE_SMALL;
        cOmSetEntry *entry = (cOmSetEntry *)self->reader.body + i;
        cGameObj *obj;

        if (self->reader.hdr->version >= OMSET_VER_KEYED) {
            key = entry->key0;
            if (func_002BED08(&D_005E8658, key) == 1) {
                cCollisionScroll_SetCollEnableByName(&D_005CAE50, entry->key1, 0);
                continue;
            }
            size = entry->flags & OMSET_F_BIG ? OMSET_SIZE_BIG : OMSET_SIZE_SMALL;
        }
        obj = CreateObj(entry->objNo | size, NO_DATA);
        if (obj == 0) {
            continue;
        }
        if (func_001B8030(obj) == 1) {
            ((cOmBase *)obj)->flags0 |= 0x20;
            cOmItem_setFixPos(obj, entry);
        }
        PLACE(obj, 0x98 / 8, entry);
        PLACE(obj, 0x70 / 8, entry); // setPos: the entry starts with the position
        PLACE(obj, 0x78 / 8, entry->pos); // setRot
        if (entry->kind == OMSET_KIND_STANDIN) {
            SET_EM_DATA em;

            VU0_SQC2_VF0_MEM(&em.pos, 0);
            em.entryNo = 0xFF;
            if (cEmManage_pickStandInEm(&D_005864F0, &em) != NO_STANDIN) {
                if (cDataManager_isLoaded(&D_005864E0, em.objId) == 0) {
                    cDataManager_loadWait(&D_005864E0, em.objId, &D_00754220, 1);
                }
                cDataManager_loadSeWait(&D_005864E0, em.objId, em.seBank, em.seNo);
            }
        }
        if (self->reader.hdr->version != 0) {
            if (entry->scale > OMSET_MIN_SCALE) {
                obj->life = (short)(int)entry->scale;
            }
            if (self->reader.hdr->version >= OMSET_VER_KEYED) {
                obj->name = key;
                obj->modelHandle = entry->key1;
                obj->unk2FD[0] = entry->owner;
            }
        }
    }
    return 1;
}
