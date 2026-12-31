#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// Does the segment from-to enter a sphere? 1 with the point where it does in *hit (from itself when that lies inside; hit may be 0), else 0.
// Read from the disassembly.
int func_001377E8(cVec *from, cVec *to, cVec *center, float radius, cVec *hit)
{
    cVec apart; // from the centre to from
    {
        cVec tmp_;
        CVEC_INIT_SUB(apart, from, center);
    }
    cVec dir;
    {
        cVec way;
        cVec tmp_;
        CVEC_INIT_SUB(way, to, from);
        cVec_unitOf(&tmp_, &way);
        CVEC_COPY(dir, &tmp_);
    }
    float along = sceVu0InnerProduct(&apart, &dir);
    float outside = sceVu0InnerProduct(&apart, &apart) - radius * radius;
    float root, dist;

    if (0.0f < outside && 0.0f < along) // outside and on the way off
        return 0;
    root = along * along - outside;
    if (root < 0.0f)
        return 0;
    dist = -along - __builtin_sqrtf(root);
    if (cVec_distSq(to, from) < dist * dist)
        return 0;
    if (dist < 0.0f)
        dist = 0.0f;
    if (hit != 0) {
        cVec ret_;
        cVec step;
        cVec tmp_;

        CVEC_INIT_MUL_S(step, &dir, dist);
        CVEC_SET_ADD(*hit, from, &step);
    }
    return 1;
}
