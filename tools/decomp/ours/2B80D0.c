#include "godhand/cEvent.h"
#include "godhand/cObjSimple.h"
#include "godhand/cOmBase.h"
#include "godhand/vu0.h"

// Swings one of an object's eight limbs (the parts D_003C2560 names) sideways: adds what lift and side are worth to its swing, more to one side
// than to the other, and puts the part that far from its own place, up to its limits. While the current cut stands at frame 0, or when bit 0 of
// unk2F0 is set, the swing starts over. Read from the disassembly.
#define LIMB_NUM   8
#define PART_MOVED 0x100200 /* set in partFlags; what its two bits do isn't known here */

extern float cEvent_getCutFrame(void *event);
extern int D_003C2560[LIMB_NUM];   // the parts
extern float D_003C2580[LIMB_NUM]; // how strongly a push over 0 moves them
extern float D_003C25A0[LIMB_NUM]; // and one below 0
extern float D_003C25C0[LIMB_NUM]; // where they stop, in the part's x
extern float D_003C25E0[LIMB_NUM];

void cObjSimple_SwingLimb(cObjSimple *self, unsigned int limb, float lift, float side)
{
    cVec at;
    int frame[1];
    cVec own;
    cOmBase *part;

    VU0_SQC2_VF0(&at, 0);
    if (limb >= LIMB_NUM)
        return;
    part = cOmBase_childAtIdx((cOmBase *)self, frame, D_003C2560[limb]);
    if (part == 0)
        return;
    if (cEvent_getCutFrame(&D_00586AF0) == 0.0f || (self->unk2F0 & 1)) {
        self->swingAccum = 0.0f;
        self->swing[limb] = 0.0f;
        lift = side = 0.0f;
    }
    part->partFlags |= PART_MOVED;
    lift = lift + self->swingAccum;
    self->swing[limb] = self->swing[limb] + lift * (0.0f < lift ? D_003C2580[limb] : D_003C25A0[limb]);
    self->swing[limb] = self->swing[limb] + side * (0.0f < side ? D_003C2580[limb] : D_003C25A0[limb]);

    own.x = part->mtxLocal[12];
    own.y = part->mtxLocal[13];
    own.z = part->mtxLocal[14];
    own.w = 1.0f;
    at.x = own.x;
    at.y = own.y;
    at.z = own.z;
    at.x = at.x + self->swing[limb];
    if (at.x < D_003C25C0[limb]) {
        at.x = D_003C25C0[limb];
        self->swing[limb] = 0.0f;
    }
    if (D_003C25E0[limb] < at.x) {
        at.x = D_003C25E0[limb];
        self->swing[limb] = 0.0f;
    }
    cVec_copy3(part->anchor, &at);
}
