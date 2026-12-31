#include "godhand/cEmSetParam.h"
#include "godhand/cVec.h"

// Where entry no of the room's enemy placement table stands, as a point (the entry's shorts are 1/20 units), or the origin when there is no
// such entry. The vector is returned through out. Read from the disassembly.
extern cEmSetEntry *cRoomSave_findEm(cEmSetTable *table, int no);

cVec *cEmSetParam_getSetDataPos(cVec *out, cEmSetParam *self, int no)
{
    cVec at;
    cEmSetEntry *entry = cRoomSave_findEm(&D_005E8658, no);

    if (entry != 0) {
        CVEC_INIT_XYZ(at, entry->pos[0] * EMSET_POS_SCALE, entry->pos[1] * EMSET_POS_SCALE, entry->pos[2] * EMSET_POS_SCALE);
        CVEC_COPY(*out, &at);
    } else {
        CVEC_COPY(*out, &D_00747B00);
    }
    return out;
}
