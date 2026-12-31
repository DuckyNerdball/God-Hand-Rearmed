/* TU: cObjPtrArrayWrapper - recovered C++ class. */
#include "godhand/cObjPtrArrayWrapper.h"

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

// Insert a value into an object list at a position; gives the new entry, or 0 when the list is full. The decomp's C.
void **cObjPtrArrayWrapper_insert(PtrVecRef *self, void **position, void *value)
{
    void *local;
    PtrVec *v;
    int index;
    void **vp;

    local = value;
    if (!hasRoom(self))
        return 0;
    v = self->v;
    vp = &local;
    index = ((int)position - (int)v->begin) >> 2;
    if (v->end != v->cap && position == v->end) {
        if (position != 0)
            *position = local;
        v->end = v->end + 1;
    } else {
        PtrVec_insertAux(v, position, vp);
    }
    return v->begin + index;
}
