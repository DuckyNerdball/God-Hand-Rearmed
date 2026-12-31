#include "godhand/cCollisionSolid.h"
#include "godhand/cGame.h"
#include "godhand/cGameScene.h"
#include "godhand/capVu0.h"
#include "godhand/vu0.h"

// The scene point nearest to a place, 0 if there is none: of the eight nearest ones no farther than 600 and at about its height (less than 1 up or
// down), sorted, the first that nothing stands in front of. Without checkWalls the four nearest aren't tested for that. Read from the
// disassembly.
#define NEAR 8

typedef struct {
    cVec *point;
    float dist; // squared
} NearPoint;

extern void func_002A8EF0(NearPoint *first, NearPoint *last, NearPoint *dummy, int depth, void *comp);
extern void cGameObjSortEnt_finalInsertionSort(NearPoint *first, NearPoint *last, void *comp);

#define SCENE ((cGameScene *)&D_005CAC90)
#define BLOCKED(a, b) ChkLine(a, b, 0, 0, 7, 0x60, 0, 0, 0, 0, 0, 0, 1)

cVec *func_002A7CD0(cVec *at, int checkWalls)
{
    NearPoint near[NEAR];
    cVec way, diff;
    int i, j, far, any, depth, num;

    far = 0; // the farthest of the eight: the next one found takes its place
    for (i = 0; i < NEAR; i++) {
        near[i].point = 0;
        near[i].dist = 600.0f * 600.0f;
    }
    for (i = 0; i < SCENE->pointCount; i++) {
        cVec *point = (cVec *)&SCENE->points[i]; // the original tests i against pointCount a second time
        float dist, dy;

        VU0_ZERO_VSUB_XYZ_MEM(&diff, 0, point, at);
        VU0_LQC2_SQC2_MEM(4, &way, &diff);
        dist = capVu0LengthSq(&way);
        dy = __builtin_fabsf(point->y - at->y);
        if (dist < near[far].dist && dy < 1.0f) {
            near[far].point = point;
            near[far].dist = dist;
            far = 0;
            for (j = 1; j < NEAR; j++) {
                if (near[far].dist < near[j].dist)
                    far = j;
            }
        }
    }

    // std::sort
    depth = 0;
    for (num = NEAR; num != 1; num >>= 1)
        depth++;
    func_002A8EF0(near, near + NEAR, 0, depth * 2, 0);
    cGameObjSortEnt_finalInsertionSort(near, near + NEAR, 0);

    if (checkWalls) {
        for (i = 0; i < NEAR / 2; i++) {
            if (near[i].point != 0 && BLOCKED(at, near[i].point) != 0)
                near[i].point = 0;
        }
    }
    any = 0;
    for (i = 0; i < NEAR / 2; i++) {
        if (near[i].point != 0)
            any = 1;
    }
    if (!any) {
        for (i = NEAR / 2; i < NEAR; i++) {
            if (near[i].point != 0 && BLOCKED(at, near[i].point) != 0)
                near[i].point = 0;
        }
    } else {
        for (i = NEAR / 2; i < NEAR; i++)
            near[i].point = 0;
    }
    for (i = 0; i < NEAR; i++) {
        if (near[i].point != 0)
            return near[i].point;
    }
    return 0;
}
