#include "godhand/cCoreSave.h"
#include "godhand/cVec.h"
#include "godhand/fpu.h"
#include "godhand/gameWork.h"
#include "godhand/sceVu0.h"

// Move the remembered objects of one room into another: each gets the new room's number and its place (kept in tenths of a unit) goes through
// the matrix. Read from the disassembly (the decomp has no C for it yet).
static __inline__ int toInt(float f)
{
    int n;

    FPU_TO_INT(n, f);
    return n;
}

void cCoreSave_translateSaveItem(cCoreSave *self, unsigned short to, unsigned short from, void *mtx)
{
    cVec at;
    cVec ret_;
    cVec tmp_;
    unsigned int i;

    if (ROOM_AREA(D_007474A0.room) == 0 || self->data == 0) {
        return;
    }
    for (i = 0; i < CORESAVE_ITEM_NUM; i++) {
        if (self->data->item[i].stage != from) {
            continue;
        }
        self->data->item[i].stage = to;
        at.x = self->data->item[i].pos[0] * 0.1f;
        at.y = self->data->item[i].pos[1] * 0.1f;
        at.z = self->data->item[i].pos[2] * 0.1f;
        at.w = 1.0f;
        CVEC_SET_APPLY(at, mtx, &at);
        self->data->item[i].pos[0] = toInt(at.x * 10.0f);
        self->data->item[i].pos[1] = toInt(at.y * 10.0f);
        self->data->item[i].pos[2] = toInt(at.z * 10.0f);
    }
}
