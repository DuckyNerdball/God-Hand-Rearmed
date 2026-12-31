#include "godhand/vu0.h"

// Is a box in the picture? The eight corners go through the object's matrix and the camera's; when all of them lie past the same side of
// the view, it isn't. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    float x, y, z;    /* 0x00 the middle */
    float hx, hy, hz; /* 0x0C half its size */
} ClipBox;

extern void sceVu0ApplyMatrix(V4 *out, void *mtx, V4 *in);
extern void sceVu0CopyVector(V4 *out, void *in);
extern void MtxMultiply(V4 *out, char *a, V4 *b);
extern int katVu0ViewVolumeClip(V4 *out, V4 *mtx, V4 *p);
extern int func_002A3930(V4 *out, V4 *p);
extern char *D_005CAFF0; // the camera: its view and projection at 0x80

#define CORNER(c, X, Y, Z) ((c).x = (X), (c).y = (Y), (c).z = (Z), (c).w = 1.0f)
#define ALL_PAST(side) ((first & (side)) == (side) && (last & (side)) == (side))

int func_001F8AD8(ClipBox *box, char *mtx)
{
    V4 at, out, q, m[4];
    V4 c0, c1, c2, c3, c4, c5, c6, c7;
    float hx, hy, hz;
    int first, last;

    at.x = box->x;
    at.y = box->y;
    at.z = box->z;
    at.w = 1.0f;
    VU0_LQC2_SQC2_MEM(4, &q, &at);
    sceVu0ApplyMatrix(&q, mtx, &q);
    VU0_LQC2_SQC2_MEM(4, &out, &q);
    at.x = out.x;
    at.y = out.y;
    at.z = out.z;
    sceVu0CopyVector(&m[0], mtx);
    sceVu0CopyVector(&m[1], mtx + 0x10);
    sceVu0CopyVector(&m[2], mtx + 0x20);
    m[3].x = at.x;
    m[3].y = at.y;
    m[3].z = at.z;
    m[3].w = 1.0f;

    hx = box->hx;
    hy = box->hy;
    hz = box->hz;
    CORNER(c0, -hx, hy, -hz);
    CORNER(c1, hx, hy, -hz);
    CORNER(c2, -hx, hy, hz);
    CORNER(c3, hx, hy, hz);
    CORNER(c4, -hx, -hy, -hz);
    CORNER(c5, hx, -hy, -hz);
    CORNER(c6, -hx, -hy, hz);
    CORNER(c7, hx, -hy, hz);
    MtxMultiply(m, D_005CAFF0 + 0x80, m);

    // six flags a corner, those of the last four
    katVu0ViewVolumeClip(&out, m, &c0);
    func_002A3930(&out, &c1);
    func_002A3930(&out, &c3);
    first = func_002A3930(&out, &c2);
    func_002A3930(&out, &c4);
    func_002A3930(&out, &c5);
    func_002A3930(&out, &c7);
    last = func_002A3930(&out, &c6);
    if (ALL_PAST(0x208208) || ALL_PAST(0x104104) || ALL_PAST(0x082082) || ALL_PAST(0x041041) || ALL_PAST(0x820820) || ALL_PAST(0x410410)) {
        return 0;
    }
    return 1;
}
