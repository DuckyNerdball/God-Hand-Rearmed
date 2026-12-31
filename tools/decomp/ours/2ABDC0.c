#include "godhand/cIDBaseAnim.h"

// Steps an entry's texture animation: picks the picture its frame counter stands at, out of a sheet of uvCols by uvRows, writes that picture's
// corners into f70 and notes when the animation is through. Read from the disassembly.
#define SRC_F_UV   0x2000000
#define SRC_F_LOOP 0x100000
#define ENT_F_HOLD 5 /* bit: the frame counter stands still */

void func_002ABDC0(cIDBaseObj *self, cIDBaseEnt *ent)
{
    cIDBaseSrcAnim *src = (cIDBaseSrcAnim *)ent->src;

    if (!(src->flags & SRC_F_UV) || (ent->flags & IDENT_FLAG_ANIM_ON) || src->uvStop != 0)
        return;
    if (ent->jit[0] % src->uvRate == 0) {
        int cells = src->uvCols * src->uvRows;
        int step, back, cell, col, row, loop;

        self->b1D = 0;
        step = ent->jit[0] / src->uvRate % (cells * cells);
        back = step; // there and back again; on the way back it counts in frames, not in pictures: right only for uvRate 1
        if (step >= cells)
            back = (cells - 1) * 2 - ent->jit[0];
        cell = 0;
        switch (src->uvMode) {
        case 0:
            cell = step;
            break;
        case 1:
            cell = back;
            break;
        case 2:
            cell = cells - (step + 1);
            break;
        case 3:
            cell = cells - (back + 1);
            break;
        }
        col = cell % src->uvCols;
        row = cell / src->uvCols % src->uvRows;
        ent->f70[0] = (float)col / (float)src->uvCols;
        ent->f70[2] = (float)(col + 1) / (float)src->uvCols;
        ent->f70[1] = (float)row / (float)src->uvRows;
        ent->f70[3] = (float)(row + 1) / (float)src->uvRows;

        loop = (src->flags & SRC_F_LOOP) != 0;
        switch (src->uvMode) {
        case 0:
        case 2:
            if (step >= cells)
                cIDBaseEnt_setFlag(ent, IDENT_FLAG_ANIM_ON, !loop);
            break;
        case 1:
        case 3:
            if (step >= cells * 2 - 1)
                cIDBaseEnt_setFlag(ent, IDENT_FLAG_ANIM_ON, !loop);
            break;
        }
    }
    if (((ent->flags >> ENT_F_HOLD) & 1) == 0)
        ent->jit[0]++;
}
