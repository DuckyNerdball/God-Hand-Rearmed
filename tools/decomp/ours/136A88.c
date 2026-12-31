#include "godhand/cVec.h"
#include "godhand/sceVu0.h"
#include "godhand/cCollisionSolid.h"

// Do two boxes that stand at any angle overlap? Tests the fifteen axes that can part them (three of each box, the nine crosses): 0 as soon as
// one does, else 1. *reach: the largest sum of the two half widths along the axes tested. Read from the disassembly.
#define ROT_SLACK 0.001f /* added to every |rot|, for axes that are nearly parallel */

static __inline__ int partedAlong(float dist, float halves)
{
    if (dist < 0.0f)
        dist = -dist;
    return halves < dist;
}

// One axis: dist, how far apart the centres are along it; the boxes' half widths along it.
#define TEST_AXIS(dist, halfA, halfB)       \
    {                                       \
        float halves = (halfA) + (halfB);   \
                                            \
        if (partedAlong((dist), halves))    \
            return 0;                       \
        if (*reach < halves)                \
            *reach = halves;                \
    }

int func_00136A88(const cCollisionSolidBoxWorld *a, const cCollisionSolidBoxWorld *b, float *reach)
{
    float rot[4][4];    // b's axes in a's: rot[i][j] = a's axis i . b's axis j
    float absRot[4][4]; // |rot| and a little
    cVec axis[3];
    unsigned short i, j;
    int k;

    for (k = 0; k < 3; k++)
        cVec_zero(&axis[k]);
    *reach = 0.0f;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            axis[0].x = a->axis[i].x;
            axis[0].y = a->axis[i].y;
            axis[0].z = a->axis[i].z;
            axis[1].x = b->axis[j].x;
            axis[1].y = b->axis[j].y;
            axis[1].z = b->axis[j].z;
            cVec unitA;
            {
                cVec tmp_;
                cVec_unitOf(&tmp_, &axis[0]);
                CVEC_COPY(unitA, &tmp_);
            }
            cVec unitB;
            {
                cVec tmp_;
                cVec_unitOf(&tmp_, &axis[1]);
                CVEC_COPY(unitB, &tmp_);
            }
            rot[i][j] = sceVu0InnerProduct(&unitA, &unitB);
            absRot[i][j] = (rot[i][j] < 0.0f ? -rot[i][j] : rot[i][j]) + ROT_SLACK;
        }
    }

    // from a's centre to b's, then the same along a's axes
    cVec apart;
    {
        cVec tmp_;
        CVEC_INIT_SUB(apart, &b->center, &a->center);
    }
    axis[0].x = a->axis[0].x;
    axis[0].y = a->axis[0].y;
    axis[0].z = a->axis[0].z;
    axis[1].x = a->axis[1].x;
    axis[1].y = a->axis[1].y;
    axis[1].z = a->axis[1].z;
    axis[2].x = a->axis[2].x;
    axis[2].y = a->axis[2].y;
    axis[2].z = a->axis[2].z;
    {
        cVec along;
        cVec unitX;
        {
            cVec tmp_;
            cVec_unitOf(&tmp_, &axis[0]);
            CVEC_COPY(unitX, &tmp_);
        }
        float x = sceVu0InnerProduct(&apart, &unitX);
        cVec unitY;
        {
            cVec tmp_;
            cVec_unitOf(&tmp_, &axis[1]);
            CVEC_COPY(unitY, &tmp_);
        }
        float y = sceVu0InnerProduct(&apart, &unitY);
        cVec unitZ;
        {
            cVec tmp_;
            cVec_unitOf(&tmp_, &axis[2]);
            CVEC_COPY(unitZ, &tmp_);
        }
        float z = sceVu0InnerProduct(&apart, &unitZ);

        cVec_set4(&along, x, y, z, 1.0f);
        cVec_copy3(&apart, &along);
    }

    // a's axes, b's axes
    for (i = 0; i < 3; i++)
        TEST_AXIS((&apart.x)[i], (&a->size.x)[i], b->size.x * absRot[i][0] + b->size.y * absRot[i][1] + b->size.z * absRot[i][2]);
    for (j = 0; j < 3; j++)
        TEST_AXIS(apart.x * rot[0][j] + apart.y * rot[1][j] + apart.z * rot[2][j],
                  a->size.x * absRot[0][j] + a->size.y * absRot[1][j] + a->size.z * absRot[2][j], (&b->size.x)[j]);

    // a's x axis with each of b's, then its y and its z axis
    TEST_AXIS(apart.z * rot[1][0] - apart.y * rot[2][0], a->size.y * absRot[2][0] + a->size.z * absRot[1][0],
              b->size.y * absRot[0][2] + b->size.z * absRot[0][1]);
    TEST_AXIS(apart.z * rot[1][1] - apart.y * rot[2][1], a->size.y * absRot[2][1] + a->size.z * absRot[1][1],
              b->size.x * absRot[0][2] + b->size.z * absRot[0][0]);
    TEST_AXIS(apart.z * rot[1][2] - apart.y * rot[2][2], a->size.y * absRot[2][2] + a->size.z * absRot[1][2],
              b->size.x * absRot[0][1] + b->size.y * absRot[0][0]);
    TEST_AXIS(apart.x * rot[2][0] - apart.z * rot[0][0], a->size.x * absRot[2][0] + a->size.z * absRot[0][0],
              b->size.y * absRot[1][2] + b->size.z * absRot[1][1]);
    TEST_AXIS(apart.x * rot[2][1] - apart.z * rot[0][1], a->size.x * absRot[2][1] + a->size.z * absRot[0][1],
              b->size.x * absRot[1][2] + b->size.z * absRot[1][0]);
    TEST_AXIS(apart.x * rot[2][2] - apart.z * rot[0][2], a->size.x * absRot[2][2] + a->size.z * absRot[0][2],
              b->size.x * absRot[1][1] + b->size.y * absRot[1][0]);
    TEST_AXIS(apart.y * rot[0][0] - apart.x * rot[1][0], a->size.x * absRot[1][0] + a->size.y * absRot[0][0],
              b->size.y * absRot[2][2] + b->size.z * absRot[2][1]);
    TEST_AXIS(apart.y * rot[0][1] - apart.x * rot[1][1], a->size.x * absRot[1][1] + a->size.y * absRot[0][1],
              b->size.x * absRot[2][2] + b->size.z * absRot[2][0]);
    TEST_AXIS(apart.y * rot[0][2] - apart.x * rot[1][2], a->size.x * absRot[1][2] + a->size.y * absRot[0][2],
              b->size.x * absRot[2][1] + b->size.y * absRot[2][0]);
    return 1;
}
