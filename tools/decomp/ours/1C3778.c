#include "godhand/cModelFn.h"
#include "godhand/cOmHitVolume.h"

// Moves the object. Its breakable parts (1 to count - 1), which otherwise keep their own matrices, are for once built from the model again so that they come along;
// not when it is gone already. Read from the disassembly (the decomp has no C for it yet). Its twin for the rotation is 1C3988.
// (The original fetches each part through the range-checked getter, twice a turn; the loop has just made the same test, so it always gets the part.)
extern void cOmBase_setPos(cOmBase *self, cVec *pos);

void cOmScrfix_setPos(cOmHitVolume *self, cVec *pos)
{
    int i;

    cOmBase_setPos(&self->base, pos);
    if (self->base.flags0 & COMBASE_F0_GONE) {
        return;
    }
    for (i = 1; i < self->count && i < self->base.partNum; i++) {
        self->base.children[i]->partFlags &= ~(CPARTS_NO_LOCAL | CPARTS_NO_PARENT);
    }
    cModel_calcParts((cModel *)self);
    for (i = 1; i < self->count && i < self->base.partNum; i++) {
        self->base.children[i]->partFlags |= CPARTS_NO_LOCAL | CPARTS_NO_PARENT;
    }
}
