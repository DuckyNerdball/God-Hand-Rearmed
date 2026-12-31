#include "godhand/cCollisionSolid.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// Do two boxes touch, each given by eight corners in the space of its matrix? The corners are taken into the world; 1 when a corner of one box
// lies in the other. Read from the disassembly.
#define BOX_CORNERS 8

int func_002BD4B0(void *mtxA, cVec *cornerA, void *mtxB, cVec *cornerB)
{
    cVec a[BOX_CORNERS];
    CVEC_TEMPS;
    cVec b[BOX_CORNERS];
    unsigned int i;
    int n;

    for (n = 0; n < BOX_CORNERS; n++) {
        CVEC_ZERO(a[n]);
    }
    for (i = 0; i < BOX_CORNERS; i++) {
        CVEC_SET_APPLY(a[i], mtxA, &cornerA[i]);
    }
    for (n = 0; n < BOX_CORNERS; n++) {
        CVEC_ZERO(b[n]);
    }
    for (i = 0; i < BOX_CORNERS; i++) {
        CVEC_SET_APPLY(b[i], mtxB, &cornerB[i]);
    }
    for (i = 0; i < BOX_CORNERS; i++) {
        if (func_002BB868(&a[i], 0.0f, b) == 1) {
            return 1;
        }
    }
    for (i = 0; i < BOX_CORNERS; i++) {
        if (func_002BB868(&b[i], 0.0f, a) == 1) {
            return 1;
        }
    }
    return 0;
}
