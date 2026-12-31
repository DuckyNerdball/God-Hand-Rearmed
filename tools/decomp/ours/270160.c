#include "godhand/cEm00.h"
#include "godhand/cVec.h"

// Swing one of the hanging parts of the enemies 0x250 and 0x251 (parts 30 to 35, 40 and 41): the two pushes, each scaled by the part's factor for
// its sign, go into the part's swing (kept at 0x1920), which moves the part along x within the part's limits; at a limit the swing stops.
// func_0026F478 calls it with what the bones' last move gives. Read from the disassembly (the decomp has no C for it yet).

#define SWING_PARTS 8

/* The enemy's data from 0x1920 on (cEm00.h: unk1870) */
typedef struct {
    float swing[SWING_PARTS];  /* 0x1920 */
    float extra;               /* 0x1940 added to the first push */
} SwingWork;
#define SWING_WORK(self) ((SwingWork *)((char *)(self) + 0x1920))

extern int D_003BF8B8[SWING_PARTS];   // the parts
extern float D_003BF8D8[SWING_PARTS]; // factor for a push over 0
extern float D_003BF8F8[SWING_PARTS]; // and for the others
extern float D_003BF918[SWING_PARTS]; // the part's lowest x
extern float D_003BF938[SWING_PARTS]; // and its highest

void func_00270160(cEm00 *self, unsigned int no, float push, float lean)
{
    cVec at;
    int frame[1];
    cVec local;
    SwingWork *work = SWING_WORK(self);
    cOmBase *part;

    CVEC_ZERO(at);
    if (no >= SWING_PARTS) {
        return;
    }
    part = cOmBase_childAtIdx((cOmBase *)self, frame, D_003BF8B8[no]);
    if (part == 0) {
        return;
    }
    part->partFlags |= CPARTS_NO_BLEND | CPARTS_NO_MOTION_POS;
    push += work->extra;
    work->swing[no] += push * (push > 0.0f ? D_003BF8D8[no] : D_003BF8F8[no]);
    work->swing[no] += lean * (lean > 0.0f ? D_003BF8D8[no] : D_003BF8F8[no]);

    CVEC_INIT_XYZ(local, part->mtxLocal[12], part->mtxLocal[13], part->mtxLocal[14]);
    cVec_copy3(&at, &local);
    at.x += work->swing[no] * self->speedRate;
    if (at.x < D_003BF918[no]) {
        at.x = D_003BF918[no];
        work->swing[no] = 0.0f;
    }
    if (at.x > D_003BF938[no]) {
        at.x = D_003BF938[no];
        work->swing[no] = 0.0f;
    }
    cVec_copy3(part->anchor, &at);
}
