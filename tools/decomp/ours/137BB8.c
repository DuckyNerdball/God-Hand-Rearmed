#include "godhand/pathRec.h"

// Makes the record whose area holds pos the active one: of several the one with the lowest priority number; the one active now counts by its
// area widened by its margin. 1 with a record active. Read from the disassembly.
#define AREACAM_PRIORITY_NONE 0xFF

extern int cArea_HitCheck(cArea *self, float *pt, float scale);

int cAreaCamManager_selectArea(cAreaCamManager *self, cVec *pos)
{
    AreaCamRec *found = 0;
    unsigned char priority = AREACAM_PRIORITY_NONE;
    unsigned int i;

    if (self->recs == 0)
        return 0;
    for (i = 0; i < self->recNum; i++) {
        AreaCamRec *rec = &self->recs[i];
        unsigned char in = rec == self->rec ? cArea_HitCheck(&rec->area, &pos->x, rec->margin) : cArea_HitCheck_1F83E8(&rec->area, &pos->x);

        if (in && rec->priority < priority) {
            found = rec;
            priority = rec->priority;
        }
    }
    if (found == 0) {
        self->rec = 0;
        return 0;
    }
    self->rec = found;
    return 1;
}
