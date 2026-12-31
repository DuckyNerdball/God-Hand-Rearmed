/* sn-2.95.3-136 matched TU. */
#include "godhand/sideCounter.h"
#include "godhand/objFactory.h"

/* 1 when an object of actor id `id` can be registered: the main list and the list for that
 * actor id (0 or any other) both have spare capacity. dataId is not read. */
// The decomp's PtrVecRef_hasRoom, with the entry counts as shifts: the original's sra rounds down where C's pointer difference divides.
static __inline__ unsigned int entries(PtrVecRef *l)
{
    return l->v ? (unsigned int)(((int)l->v->end - (int)l->v->begin) >> 2) : 0;
}

static __inline__ unsigned int storage(PtrVecRef *l)
{
    PtrVec *v = l->v;

    if (v) {
        void **b = v->begin;
        void **c = v->cap;
        return ((int)c - (int)b) >> 2;
    }
    return 0;
}

static __inline__ int hasRoom(PtrVecRef *l)
{
    return entries(l) < storage(l);
}

// Is there room in the object lists a new object with this id would go into? The decomp's C.
int func_0030FB70(int id, int dataId)
{
    if (id == 0) {
        if (hasRoom(&D_00754C30) && hasRoom(&D_00754C38.list))
            return 1;
        return 0;
    }
    if (hasRoom(&D_00754C30) && hasRoom(&D_00754C58))
        return 1;
    return 0;
}
