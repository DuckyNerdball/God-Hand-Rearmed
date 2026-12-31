// *ret = the Hermite curve c at t (segment int(t), a blend of its two points and tangents), D_003BD880 past the last point; returns ret. Read
// from the disassembly. The decomp's C (src/cod/001646c0.cc), rewritten for the translator: cVecOp's operators written as the VU0 macros.
#include "godhand/cSpline.h"
#include "godhand/libm.h"
#include "godhand/vu0.h"

static __inline__ void curve_scaled(cVec *out, const cVec *v, float k)
{
    VU0_LQC2(4, v, 0);
        VU0_SQC2(4, out, 0);
    VU0_VSCALE_XYZ_MEM(out, 0, k);
}

cVec *func_001646C0(cVec *ret, cHermiteCurve *c, float t)
{
    unsigned char seg;
    int last;
    float k;
    cVec r;
    cVec tmp;
    cVec product;

    if (c->num - 1 < t) {
        VU0_LQC2(4, &D_003BD880, 0);
        VU0_SQC2(4, ret, 0);
        return ret;
    }
    seg = (int)t;
    t -= seg;
    last = c->num - 1;
    if (seg == last) {
        seg = last - 1;
    }
    k = 2.0f * func_003A1F38(t, 3.0f) - func_003A1F38(t, 2.0f) * 3.0f + 1.0f;
    curve_scaled(&tmp, &c->point[seg], k);
    VU0_LQC2(4, &tmp, 0);
        VU0_SQC2(4, &r, 0);
    k = func_003A1F38(t, 3.0f) * -2.0f + func_003A1F38(t, 2.0f) * 3.0f;
    curve_scaled(&product, &c->point[seg + 1], k);
    VU0_LQC2(4, &product, 0);
        VU0_SQC2(4, &tmp, 0);
    VU0_VADD_XYZ_IP(&r, 0, &tmp);
    k = func_003A1F38(t, 3.0f) - 2.0f * func_003A1F38(t, 2.0f) + t;
    curve_scaled(&product, &c->tangent[seg], k);
    VU0_LQC2(4, &product, 0);
        VU0_SQC2(4, &tmp, 0);
    VU0_VADD_XYZ_IP(&r, 0, &tmp);
    k = func_003A1F38(t, 3.0f) - func_003A1F38(t, 2.0f);
    curve_scaled(&product, &c->tangent[seg + 1], k);
    VU0_LQC2(4, &product, 0);
        VU0_SQC2(4, &tmp, 0);
    VU0_VADD_XYZ_IP(&r, 0, &tmp);
    VU0_LQC2(4, &r, 0);
        VU0_SQC2(4, ret, 0);
    return ret;
}
