#include "godhand/capVu0.h"
#include "godhand/mtx.h"
#include "godhand/obj1A6F00.h"
#include "godhand/sceVu0.h"

// Somebody walks into the hanging curtain: a circle of `radius` round `pos` (the player or an enemy; the caller passes 0.5) pushes its parts 1 to 31, which hang half a
// unit apart from x = -7.5 to 7.5 in the curtain's own space, out along z. Under the circle a part goes to its rim; on either side it goes to the straight line from the
// curtain's end (x = 8 or -8) to where that line touches the circle. Read from the disassembly (the decomp has no C for it yet).
#define HALF_WIDTH 8.0f /* of the curtain */

static __inline__ float absolute(float x)
{
    return x < 0.0f ? -x : x;
}

// Where the line from the curtain's end at `edge` touches the circle round `at`; into `edge`. Returns how far along x the circle's middle is from the end.
// The last four are the caller's stack slots to work in.
static __inline__ float touch(cVec *edge, cVec *at, float radius, int mirrored, cVec *toEdge, float *mtx, cVec *copy, cVec *tmp)
{
    float angle, away;

    VU0_ZERO_VSUB_XYZ_MEM(tmp, 0, edge, at);
    VU0_LQC2_SQC2_MEM(4, copy, tmp);
    toEdge->x = copy->x;
    toEdge->y = 0.0f;
    toEdge->z = copy->z;
    angle = capVu0Acos(radius / __builtin_sqrtf(copy->x * copy->x + copy->z * copy->z));
    away = absolute(edge->x - at->x);
    cVec_unitOf(tmp, toEdge);
    VU0_LQC2_SQC2_MEM(4, copy, tmp);
    toEdge->x = copy->x;
    toEdge->y = copy->y;
    toEdge->z = copy->z;
    VU0_VSCALE_XYZ_MEM(toEdge, 0, radius);
    MtxInitRotY(mtx, mirrored ? -angle : angle);
    sceVu0ApplyMatrix(toEdge, mtx, toEdge);
    VU0_LQC2_SQC2_MEM(4, tmp, toEdge);
    VU0_VADD_XYZ_IP(tmp, 0, at);
    VU0_LQC2_SQC2_MEM(4, copy, tmp);
    edge->x = copy->x;
    edge->y = copy->y;
    edge->z = copy->z;
    return away;
}

void func_001A70D8(Obj1A6F00 *self, cVec *pos, float radius)
{
    cVec at;          /* pos in the curtain's space */
    cVec right, left; /* the points where the two straight stretches meet the circle */
    float mtx[16];
    cVec toEdge;
    union { /* one stack slot: childAtIdx leaves the part count in it */
        int partNum;
        cVec v;
    } copy;
    cVec tmp;
    float awayRight, awayLeft, perRadius, x, z;
    unsigned int i;

    VU0_SQC2_VF0_MEM(&at, 0);
    if (radius <= 0.0f) {
        return;
    }
    VU0_LQC2_SQC2_MEM(4, &left, pos);
    sceVu0ApplyMatrix(&left, self->invMtx, &left);
    VU0_LQC2_SQC2_MEM(4, &right, &left);
    cVec_copy3(&at, &right);
    if (radius * 3.0f < at.z || at.z < -radius || radius + HALF_WIDTH < at.x || at.x < -(radius + HALF_WIDTH) || 3.0f < at.y || at.y < -1.0f) {
        return;
    }

    VU0_SQC2_VF0_MEM(&right, 0);
    VU0_SQC2_VF0_MEM(&left, 0);
    VU0_SQC2_VF0_MEM(&toEdge, 0);
    right.x = HALF_WIDTH;
    right.y = 0.0f;
    right.z = 0.0f;
    if (at.x + radius < HALF_WIDTH) {
        awayRight = touch(&right, &at, radius, 1, &toEdge, mtx, &copy.v, &tmp);
    } else { // the circle reaches past the end: no straight stretch
        awayRight = 0.0f;
        right.x = at.x + (radius + radius);
    }
    left.x = -HALF_WIDTH;
    left.y = 0.0f;
    left.z = 0.0f;
    if (-HALF_WIDTH < at.x - radius) {
        awayLeft = touch(&left, &at, radius, 0, &toEdge, mtx, &copy.v, &tmp);
    } else {
        awayLeft = 0.0f;
        left.x = at.x - (radius + radius);
    }

    perRadius = 1.0f / radius;
    x = -7.5f;
    for (i = 1; i < 32; i++, x += 0.5f) {
        cOmBase *part = cOmBase_childAtIdx(&self->base, &copy.partNum, i);

        if (part == 0) {
            continue;
        }
        if (right.x < x) {
            z = right.z * absolute(HALF_WIDTH - x) / awayRight;
            if (part->anchor->z < z) {
                part->anchor->z = z; // here prevZ stays as it is
            }
            continue;
        }
        if (x < left.x) {
            z = left.z * absolute(-HALF_WIDTH - x) / awayLeft;
        } else {
            z = capVu0Sin(capVu0Acos((x - at.x) * perRadius)) * radius + at.z;
        }
        if (part->anchor->z < z) {
            part->anchor->z = z;
            self->prevZ[i] = part->anchor->z;
        }
    }
}
