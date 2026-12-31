#include "godhand/cModelFn.h"
#include "godhand/cOmHitVolume.h"

// Turns the object. Its breakable parts (1 to count - 1), which otherwise keep their own matrices, are for once built from the model again so that they come along;
// not when it is gone already. Read from the disassembly (the decomp has no C for it yet). Its twin for the position is 1C3778.
// (The original fetches each part through the range-checked getter, twice a turn; the loop has just made the same test, so it always gets the part.)
extern void cOmBase_setRot(cOmBase *self, cVec *rot);

void cOmScrfix_setRot(cOmHitVolume *self, cVec *rot)
{
    int i;

    cOmBase_setRot(&self->base, rot);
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
