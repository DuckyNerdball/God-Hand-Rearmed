#include "godhand/cCoreSave.h"
#include "godhand/cVecType.h"
#include "godhand/fpu.h"
#include "godhand/gameWork.h"

// Remember a dropped object in the save record: the first free slot gets the room, the kind, the place (tenths of a unit), the heading (steps of
// two degrees), extra and the flag; gives its serial number. With no slot free the oldest one goes and it calls itself.
// Read from the disassembly.
#define ITEM_FREE 0xFFFF

static __inline__ int toInt(float f)
{
    int n;

    FPU_TO_INT(n, f);
    return n;
}

int cCoreSave_addItem(cCoreSave *self, unsigned short kind, cVec *pos, cVec *rot, int extra, unsigned char *flag)
{
    cCoreSaveData *data;
    unsigned int i, oldest;
    unsigned short serial;

    data = self->data;
    if (data == 0 || ROOM_AREA(D_007474A0.room) == 0) {
        return 0;
    }
    for (i = 0; i < CORESAVE_ITEM_NUM; i++) {
        if (data->item[i].stage == ITEM_FREE) {
            serial = data->itemNum;
            data->itemNum = serial + 1;
            self->data->item[i].serial = serial;
            self->data->item[i].stage = D_007474A0.room;
            self->data->item[i].kind = kind;
            self->data->item[i].pos[0] = toInt(pos->x * 10.0f);
            self->data->item[i].pos[1] = toInt(pos->y * 10.0f);
            self->data->item[i].pos[2] = toInt(pos->z * 10.0f);
            self->data->item[i].yaw = toInt(rot->y * 57.2957764f * 0.5f);
            self->data->item[i].extra = extra;
            self->data->item[i].flag = *flag;
            return serial;
        }
    }

    serial = data->itemNum;
    oldest = 0;
    for (i = 0; i < CORESAVE_ITEM_NUM; i++) {
        if (data->item[i].serial < serial) {
            serial = data->item[i].serial;
            oldest = i;
        }
    }
    data->item[oldest].stage = ITEM_FREE;
    return cCoreSave_addItem(self, kind, pos, rot, extra, flag);
}
