// Loads the skill table from the system data file (the offset at 0x14, or at 0x18 for debug or another language): checks the "SLD" tag, rebuilds
// and sorts the index; returns 0 without one. Read from the disassembly. The decomp's C (src/cod/002c8ef8.c), rewritten for the translator:
// the unaligned memcpy of the 12 byte head written as loads.
#include "godhand/cRecordIndex.h"
#include "godhand/gameWork.h"

extern void ClearStructFields_2C8EB0(void *self);

int func_002C8EF8(cRecordIndex *self)
{
    GameWork *g;
    char *base;
    char *p;
    cRecordEntry *q;
    unsigned int i;

    g = &D_007474A0;
    base = g->sysData;

    p = (char *)(*(int *)(base + 0x14) + (int)base);
    if ((g->debugFlags & 0x800) || g->language != 0) {
        p = (char *)(*(int *)(base + 0x18) + (int)base);
    }

    if (p != 0) {
        long head = *(long *)p;
        int tail = *(int *)(p + 8);
        *(long *)&self->unk04 = head;
        *(int *)((char *)&self->unk04 + 8) = tail;
        if (self->unk04 == 0x444C53) {
            if (self->unk08 == 1) {

                q = (cRecordEntry *)(p + 0xC);
                self->table = q;

                for (i = 0; i < self->count; i++) {
                    q->unk14 = q->unk18;
                }
            } else {

                self->table = (cRecordEntry *)(p + 0xC);
            }
            func_002C90A0(self, 0);
            func_002C9950(self);
            return 1;
        }
    }

    ClearStructFields_2C8EB0(self);
    return 0;
}
