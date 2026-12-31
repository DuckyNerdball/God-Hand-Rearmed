#include "godhand/cCollisionSolid.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// Is pt inside a box given by its eight corners, or at most margin outside each of its six faces? For every face: the unit normal from three of
// its corners, then how far pt lies in front of it. Read from the disassembly.
#define BOX_FACES 6

extern const int D_003C2600[BOX_FACES][3]; /* three corners of each face */

int func_002BB868(cVec *pt, float margin, cVec *box)
{
    cVec tri[3];
    cVec n, ac, ab;
    CVEC_TEMPS;
    int i;

    for (i = 0; i < 3; i++) {
        CVEC_ZERO(tri[i]);
    }
    for (i = 0; i < BOX_FACES; i++) {
        cVec_copy3(&tri[0], &box[D_003C2600[i][0]]);
        cVec_copy3(&tri[1], &box[D_003C2600[i][1]]);
        cVec_copy3(&tri[2], &box[D_003C2600[i][2]]);
        CVEC_ZERO(n);
        CVEC_ZERO(ac);
        CVEC_ZERO(ab);
        CVEC_SET_SUB(ac, &tri[2], &tri[0]);
        CVEC_SET_SUB(ab, &tri[1], &tri[0]);
        cVec_cross(&ret_, &ac, &ab);
        cVec_copy3(&n, &ret_);
        CVEC_SET_UNIT(n, &n);
        if (margin < n.x * pt->x + n.y * pt->y + n.z * pt->z - (n.x * tri[0].x + n.y * tri[0].y + n.z * tri[0].z)) {
            return 0;
        }
    }
    return 1;
}
