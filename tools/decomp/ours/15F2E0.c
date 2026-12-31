#include "godhand/cVecType.h"
#include "godhand/drawPrim.h"
#include "godhand/vu0.h"

// Draws a tube of lines from one point to another, for looking at a collision: a ring of eight at either end and the eight lines between them.
// Read from the disassembly.
extern float capVu0Atan2(float y, float x);
extern void func_0030A700(float *out, float *in, float angle); // sceVu0RotMatrixX
extern void sceVu0RotMatrixY(float *out, float *in, float angle);
extern void sceVu0CopyVector(float *out, const void *in);
// out and in, 16 bytes each, as numbers: from a pointer to an element of an array the fuzzer takes it that the callee fills the whole array and
// what lies behind it (hints.txt)
extern void sceVu0ApplyMatrix(int out, float *mtx, int in);

#define SIDES 8
#define RING  (SIDES + 1) /* the first point again at its end */

#define POINT(p, X, Y, Z) ((p).x = (X), (p).y = (Y), (p).z = (Z), (p).w = 1.0f)

void drawCircleLine(const void *from, const void *to, float r, unsigned int color)
{
    cVec line[5]; /* two are used */
    cVec d, v;
    float mtx[16];
    cVec pts[2 * RING];
    float flat, len, minus, side, minusSide;
    int i;

    for (i = 0; i < 5; i++) {
        VU0_SQC2_VF0(&line[i], 0);
    }
    VU0_ZERO_VSUB_XYZ_MEM(&v, 0, to, from);
    VU0_LQC2_SQC2_MEM(4, &d, &v);
    flat = __builtin_sqrtf(d.x * d.x + d.z * d.z);
    len = __builtin_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);

    // the matrix that lays the z axis along the line
    VU0_VMOVE_XYZW(4, 0);
    VU0_VMR32_XYZW(5, 4);
    VU0_VMR32_XYZW(6, 5);
    VU0_VMR32_XYZW(7, 6);
    VU0_SQC2(4, mtx, 0x30);
    VU0_SQC2(5, mtx, 0x20);
    VU0_SQC2(6, mtx, 0x10);
    VU0_SQC2(7, mtx, 0x0);
    func_0030A700(mtx, mtx, -capVu0Atan2(d.y, flat));
    sceVu0RotMatrixY(mtx, mtx, capVu0Atan2(d.x, d.z));
    sceVu0CopyVector(&mtx[12], from);

    minus = -r;
    side = r / 1.414f;
    minusSide = minus / 1.414f;
    POINT(pts[0], minus, 0.0f, 0.0f);
    POINT(pts[1], minusSide, side, 0.0f);
    POINT(pts[2], 0.0f, r, 0.0f);
    POINT(pts[3], side, side, 0.0f);
    POINT(pts[4], r, 0.0f, 0.0f);
    POINT(pts[5], side, minusSide, 0.0f);
    POINT(pts[6], 0.0f, minus, 0.0f);
    POINT(pts[7], minusSide, minusSide, 0.0f);
    POINT(pts[8], minus, 0.0f, 0.0f);
    POINT(pts[9], minus, 0.0f, len);
    POINT(pts[10], minusSide, side, len);
    POINT(pts[11], 0.0f, r, len);
    POINT(pts[12], side, side, len);
    POINT(pts[13], r, 0.0f, len);
    POINT(pts[14], side, minusSide, len);
    POINT(pts[15], 0.0f, minus, len);
    POINT(pts[16], minusSide, minusSide, len);
    POINT(pts[17], minus, 0.0f, len);
    for (i = 0; i < 2 * RING; i++) {
        sceVu0ApplyMatrix((int)&pts[i], mtx, (int)&pts[i]);
    }

    Draw_Line2(pts, RING, color, 1);
    Draw_Line2(&pts[RING], RING, color, 1);
    for (i = 0; i < SIDES; i++) {
        line[0].x = pts[i].x;
        line[0].y = pts[i].y;
        line[0].z = pts[i].z;
        line[1].x = pts[i + RING].x;
        line[1].y = pts[i + RING].y;
        line[1].z = pts[i + RING].z;
        Draw_Line2(line, 2, color, 1);
    }
}
