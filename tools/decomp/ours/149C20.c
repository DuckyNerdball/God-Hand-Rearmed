#include "godhand/cModelSetup.h"
#include "godhand/cVec.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// Makes the model's parts from its script's part table: one part an entry, in a list, each at its place, with its parent and the part it follows;
// then works out their matrices with the model at the origin and keeps where each inverse puts the origin (invPos). 0 when no part is free,
// else 1. Read from the disassembly.
extern cParts *func_001500C0(void);                   // a new part, or 0
extern cParts *cModel_getPart(cModel *self, int no);
extern void cModel_calcParts(cModel *self);

int func_00149C20(cModel *self, cMeshData *data)
{
    cScrHeader *script = (cScrHeader *)data;
    cParts *last = (cParts *)self;
    cParts *part;
    int i;

    self->partNum = script->partNum;
    for (i = 0; i < self->partNum; i++) {
        cPartEntry *entry;
        cVec pos;

        part = func_001500C0();
        if (part == 0)
            return 0;
        last->next = part;
        entry = (cPartEntry *)((char *)script + script->partOfs) + i;
        cVec_set4(&pos, entry->pos[0], entry->pos[1], entry->pos[2], 1.0f);
        cVec_copy3(part->anchor, &pos);
        part->parent = entry->parent < 0 ? (cParts *)self : cModel_getPart(self, entry->parent);
        last = last->next;
    }
    for (i = 0; i < self->partNum; i++) {
        cPartEntry *entry;

        part = cModel_getPart(self, i);
        entry = (cPartEntry *)((char *)script + script->partOfs) + i;
        part->link = entry->link < 0 ? part : cModel_getPart(self, entry->link);
    }
    {
        cVec at; // where the model is
        cVec zero;
        float inverse[16] __attribute__((aligned(16)));

        cVec_set4(&at, self->mtxLocal[12], self->mtxLocal[13], self->mtxLocal[14], 1.0f);
        cVec_zero(&zero);
        cVec_copy3(self->anchor, &zero);
        cModel_calcParts(self);
        part = self->next;
        for (i = 0; i < self->partNum; i++) {
            MtxInverse(inverse, part->mtx);
            part->invPos.x = inverse[12];
            part->invPos.y = inverse[13];
            part->invPos.z = inverse[14];
            part = part->next;
        }
        cVec_copy3(self->anchor, &at);
    }
    return 1;
}
