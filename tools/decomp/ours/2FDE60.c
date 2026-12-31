#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// The depth of an effect that is pushed along the line from the eye: tests the matrix's origin as func_002FDDA8 does (-1 when it is behind the camera
// or outside the drawing area), then projects pos moved by `push` away from the eye; writes that point's sort value and how far its Z lies from the
// origin's, and returns 0. Read from the disassembly.
extern int D_003C3BBC; // the Z of a pushed point behind the camera

int func_002FDE60(void *mtx, const cVec *pos, int *depth, float *zoff, float push)
{
    cVec v;                                 // 0x00
    cVec point = {0.0f, 0.0f, 0.0f, 1.0f};  // 0x10 the origin, then the pushed point
    union {                                 // 0x20, one place for both, and so the next
        int screen[4];                      /* GS coordinates, x and y 12.4 */
        cVec v;
    } a;
    union {                                 // 0x30
        int screen[4];
        cVec v;
    } b;
    cVec work;                              // 0x40
    float m[16];                            // 0x50
    float z, w;

    sceVu0ApplyMatrix(&v, mtx, &point);
    sceVu0DivVector(&v, &v, v.w);
    sceVu0FTOI4Vector(a.screen, &v);
    z = (float)a.screen[2];
    if (a.screen[2] < 0 || a.screen[0] < 0xA0 || a.screen[0] > 0xFF60) {
        return -1;
    }
    if (a.screen[1] < 0xA0 || a.screen[1] > 0xFF60) {
        return -1;
    }

    VU0_ZERO_VSUB_XYZ_MEM(&point, 0, pos, &D_005CAFF0->eye);
    VU0_LQC2_SQC2_MEM(4, &v, &point);
    cVec_unitOf(&work, &v);
    VU0_LQC2_SQC2_MEM(4, &b.v, &work);
    VU0_LQC2_SQC2_MEM(4, &work, &b.v);
    VU0_VSCALE_XYZ_MEM(&work, 0, push);
    VU0_LQC2_SQC2_MEM(4, &a.v, &work);
    VU0_LQC2_SQC2_MEM(4, &work, pos);
    VU0_VADD_XYZ_IP(&work, 0, &a.v);
    VU0_LQC2_SQC2_MEM(4, &point, &work);

    MtxMultiply(m, D_005CAFF0->mtx[4], D_005CAFF0->mtx[5]);
    sceVu0ApplyMatrix(&a.v, m, &point);
    w = a.v.w;
    sceVu0DivVector(&a.v, &a.v, w);
    sceVu0FTOI4Vector(b.screen, &a.v);
    if (b.screen[2] < 0) {
        *depth = 50;
        b.screen[2] = D_003C3BBC;
    } else {
        *depth = (int)(w * 10.0f) + 50;
    }
    *zoff = (float)b.screen[2] - z;
    return 0;
}
