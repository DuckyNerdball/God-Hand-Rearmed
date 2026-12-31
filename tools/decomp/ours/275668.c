#include "godhand/cEm00.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// An enemy on a slope: lowers its first part (the root) by how much the ground under it leans (unk480, its normal, made unit here), scaled
// by the enemy's size and followed smoothly. Some enemy numbers have other limits, some don't sink at all. Read from the disassembly.
#define EM_SINK(self) (*(float *)&(self)->unk1754[4]) /* 0x1758 how far the root is lowered now */
#define SINK_FOLLOW 0.15f

void func_00275668(cEm00 *self)
{
    cVec ret_;
    cVec tmp_;
    float perLean = 0.5f;
    float most = 0.4f;
    float sink, keep;
    cOmBase *root;

    switch (self->emNo) {
    case 0x205:
    case 0x206:
    case 0x207:
    case 0x208:
    case 0x209:
    case 0x21F:
    case 0x224:
    case 0x241:
        perLean = 0.7f;
        most = 0.06f;
        break;
    case 0x20F:
    case 0x210:
    case 0x223:
    case 0x226:
    case 0x260:
    case 0x264:
    case 0x265:
    case 0x26A:
    case 0x270:
    case 0x271:
    case 0x272:
    case 0x273:
    case 0x274:
        return;
    }
    root = self->partNum != 0 ? self->children[0] : 0;
    if (root == 0)
        return;
    most *= self->scale.y;
    perLean *= self->scale.y;
    CVEC_SET_UNIT(self->unk480, &self->unk480);

    sink = 0.0f;
    if (self->unk480.y != 0.0f && self->hp > 0) {
        sink = (1.0f - self->unk480.y) * perLean;
        if (most < sink)
            sink = most;
        if (self->seqFlags & 0x42C)
            sink = 0.0f;
        if (self->mode == 2)
            sink = 0.0f;
    }
    keep = 1.0f - self->speedRate * SINK_FOLLOW;
    EM_SINK(self) = EM_SINK(self) * keep + sink * (1.0f - keep);
    if (EM_SINK(self) < 0.0f)
        EM_SINK(self) = 0.0f;
    root->anchor->y -= EM_SINK(self);
}
