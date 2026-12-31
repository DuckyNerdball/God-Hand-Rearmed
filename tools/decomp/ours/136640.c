#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// The two points where the segments p0-p1 and q0-q1 come closest to each other: *onP on the first, *onQ on the second. Read from the
// disassembly.
#define SEG_POINT 0.01f /* a segment whose squared length is no more than this counts as a point */

static __inline__ float clamp01(float x)
{
    float low = 0.0f < x ? x : 0.0f;

    return low < 1.0f ? low : 1.0f;
}

void func_00136640(cVec *p0, cVec *p1, cVec *q0, cVec *q1, cVec *onP, cVec *onQ)
{
    cVec dirP;
    {
        cVec tmp_;
        CVEC_INIT_SUB(dirP, p1, p0);
    }
    cVec dirQ;
    {
        cVec tmp_;
        CVEC_INIT_SUB(dirQ, q1, q0);
    }
    cVec apart; // from q0 to p0
    {
        cVec tmp_;
        CVEC_INIT_SUB(apart, p0, q0);
    }
    float s, t; // how far along p0-p1 and q0-q1 the points are, 0 to 1
    float pp = sceVu0InnerProduct(&dirP, &dirP);
    float qq = sceVu0InnerProduct(&dirQ, &dirQ);
    float qa = sceVu0InnerProduct(&dirQ, &apart);

    if (pp <= SEG_POINT && qq <= SEG_POINT) {
        cVec_copy3(onP, p0);
        cVec_copy3(onQ, q0);
        return;
    }
    if (pp <= SEG_POINT) {
        s = 0.0f;
        t = clamp01(qa / qq);
    } else {
        float pa = sceVu0InnerProduct(&dirP, &apart);

        if (qq <= SEG_POINT) {
            t = 0.0f;
            s = clamp01(-pa / pp);
        } else {
            float pq = sceVu0InnerProduct(&dirP, &dirQ);
            float det = pp * qq - pq * pq;

            s = 0.0f; // parallel
            if (det != 0.0f)
                s = clamp01((pq * qa - pa * qq) / det);
            t = (pq * s + qa) / qq;
            if (t < 0.0f) {
                t = 0.0f;
                s = clamp01(-pa / pp);
            } else if (1.0f < t) {
                t = 1.0f;
                s = clamp01((pq - pa) / pp);
            }
        }
    }
    {
        cVec ret_;
        cVec step;
        cVec tmp_;

        CVEC_INIT_MUL_S(step, &dirP, s);
        CVEC_SET_ADD(*onP, p0, &step);
        CVEC_INIT_MUL_S(step, &dirQ, t);
        CVEC_SET_ADD(*onQ, q0, &step);
    }
}
