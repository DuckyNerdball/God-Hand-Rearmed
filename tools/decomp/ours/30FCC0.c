/* sn-2.95.3-136: func_0030FCC0, register an object in the main list and in the list for its actor id (0 or any other) if both have spare capacity. Returns 1 when added, 0 when either list is full. */
#include "godhand/sideCounter.h"
#include "godhand/cObjPtrArrayWrapper.h"
#include "godhand/cOmBase.h"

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

// Put an object into the list of all objects and the list for its kind, when both have room. The decomp's C.
int func_0030FCC0(cObj *p)
{
    if (p->actorId == 0) {
        if (!hasRoom(&D_00754C30))
            return 0;
        if (!hasRoom(&D_00754C38.list))
            return 0;
        cObjPtrArrayWrapper_pushBack(&D_00754C30, p);
        cObjPtrArrayWrapper_pushBack(&D_00754C38.list, p);
        return 1;
    }
    if (!hasRoom(&D_00754C30))
        return 0;
    if (!hasRoom(&D_00754C58))
        return 0;
    cObjPtrArrayWrapper_pushBack(&D_00754C30, p);
    cObjPtrArrayWrapper_pushBack(&D_00754C58, p);
    return 1;
}
