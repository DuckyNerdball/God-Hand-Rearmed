#include "godhand/cRoomSave.h"

// Remembers a one-shot thing of the room (an object broken, an item taken) by its key: takes the first free slot of the room's page and marks it
// used. Nothing for key 0 or when all are taken. Read from the disassembly.
void func_002BECB0(cRoomSave *self, long key)
{
    cRoomSaveSlot *slot;
    unsigned int i;

    if (key == 0) {
        return;
    }
    slot = self->data->slot;
    for (i = 0; i < ROOMSAVE_SLOT_NUM; i++) {
        if (slot[i].key == 0) {
            slot[i].key = key;
            self->data->slot[i].used = 1;
            return;
        }
    }
}
