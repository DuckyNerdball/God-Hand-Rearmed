#include "godhand/cCollisionSolid.h"
#include "godhand/cGame.h"
#include "godhand/cGameObj.h"
#include "godhand/cGameScene.h"
#include "godhand/capVu0.h"
#include "godhand/gameWork.h"
#include "godhand/lineGeom.h"
#include "godhand/vu0.h"

// Finds the object's way to a goal over the scene's points: the points' numbers go into the object (0x4D0), the way's length into 0x510 and the
// place to walk to next into `stored`. storedWait is 1 when that place is the goal itself, or the way's first point with no point near the object.
// Read from the disassembly.
#define PATH_MAX 16

extern cVec *func_002A7CD0(cVec *at, int checkWalls);
extern SceneNode *func_002A8038(cVec *at, int checkWalls);
extern float func_0031BE88(void *scene, int *path, int max, int from, int to, int limit);

#define SCENE ((cGameScene *)&D_005CAC90)
#define POINT(i) ((i) >= 0 && (i) < SCENE->pointCount ? (cVec *)&SCENE->points[i] : 0)
#define POINT_NO(p) (((char *)(p) - (SCENE->pointCount > 0 ? (char *)SCENE->points : 0)) >> 5)
#define BLOCKED(a, b) ChkLine(a, b, 0, 0, 7, 0x60, 0, 0, 0, 0, 0, 0, 1)

void func_002A74E0(cGameObj *self, const cVec *goal, int unused)
{
    cVec target; // the goal and the object's place, a little above the ground
    cVec from;
    union {
        cVec raised, up, way, edge;
    } a;
    union {
        cVec raised, way, near;
    } b;
    cVec foot, sum;
    int *path = &self->unk4D0;
    cVec *point, *start, *left, *right;
    SceneNode *node;
    float dist;
    int limit, to, startNo;

    from.x = 0.0f;
    from.y = D_005CAC90.rate;
    from.z = 0.0f;
    from.w = 1.0f;
    VU0_LQC2_SQC2_MEM(4, &a.raised, goal);
    VU0_VADD_XYZ_IP(&a.raised, 0, &from);
    VU0_LQC2_SQC2_MEM(4, &target, &a.raised);
    cVec_copy3(&self->stored, &target);
    self->storedWait = 1;
    a.up.x = 0.0f;
    a.up.y = D_005CAC90.rate;
    a.up.z = 0.0f;
    a.up.w = 1.0f;
    VU0_LQC2_SQC2_MEM(4, &b.raised, self->pos);
    VU0_VADD_XYZ_IP(&b.raised, 0, &a.up);
    VU0_LQC2_SQC2_MEM(4, &from, &b.raised);
    VU0_ZERO_VSUB_XYZ_MEM(&b.way, 0, &from, &target);
    VU0_LQC2_SQC2_MEM(4, &a.way, &b.way);
    dist = __builtin_sqrtf(capVu0LengthSq(&a.way));

    // how many points the way may have: more for a far goal or one on another floor
    limit = 16;
    if (!(dist < 30.0f)) {
        limit = (int)((dist - 30.0f) * 0.25f) + 16;
        if (limit >= 64)
            limit = 64;
    }
    if (3.0f < __builtin_fabsf(goal->y - ((cVec *)self->pos)->y))
        limit = limit * 24 / 16;
    if (D_00747A50 == 0x300) // the room
        limit = limit * 20 / 16;
    else if (D_00747A50 == 0x700)
        limit = limit / 2;

    if (BLOCKED(&from, &target) == 0 || (point = func_002A7CD0(&target, 1)) == 0) {
        self->storedWait = 1;
        self->unk510 = dist;
        return;
    }
    start = func_002A7CD0(&from, 1);
    startNo = 0xFFFF;
    if (start != 0)
        startNo = POINT_NO(start) & 0xFFFF;
    if (start != 0) {
        cVec *next;

        cVec_copy3(&self->stored, start);
        self->unk510 = dist;
        self->storedWait = 0;
        to = POINT_NO(point);
        self->unk510 = func_0031BE88(&SCENE->unk18C, path, PATH_MAX, startNo, to, limit);
        next = POINT(path[0]);
        if (next == 0 || path[0] == to) {
            cVec_copy3(&self->stored, &target);
            self->storedWait = 1;
            return;
        }
        cVec_copy3(&self->stored, next);
        self->storedWait = 0;
        // a later point of the way it can already see: the third, then the second
        if (path[1] == to || path[2] == 0xFFFF || (next = POINT(path[2])) == 0 || BLOCKED(&from, next) != 0) {
            if (path[0] == to || path[1] == 0xFFFF || (next = POINT(path[1])) == 0 || BLOCKED(&from, next) != 0)
                return;
        }
        cVec_copy3(&self->stored, next);
        self->storedWait = 0;
        return;
    }

    // no point near the object: it goes to the nearest line between two points first
    node = func_002A8038(&from, 1);
    if (node == 0)
        return;
    *(short *)self->unk5A4 = (int)(((char *)node - (SCENE->nodeCount > 0 ? (char *)SCENE->nodes : 0)) * 0xAAAAAAABu) >> 2; // its number: / 12
    left = POINT(node->pointA);
    right = POINT(node->pointB);
    if (left == 0 || right == 0)
        return;
    self->unk510 = func_0031BE88(&SCENE->unk18C, path, PATH_MAX, node->pointA,
                                 ((char *)point - (char *)SCENE->points) >> 5, limit); // there are points: `left` is one
    if (path[1] == node->pointB) { // its first step is along that line: leave the first point out
        int i;

        for (i = 0; i < PATH_MAX - 1; i++)
            path[i] = path[i + 1];
    }
    Triangle_edgePerp(&a.edge, left, right, &from);
    VU0_LQC2_SQC2_MEM(4, &sum, &from);
    VU0_VADD_XYZ_IP(&sum, 0, &a.edge);
    VU0_LQC2_SQC2_MEM(4, &foot, &sum);
    func_00156BE8(&b.near, left, right, &from, &foot);
    cVec_copy3(&self->stored, &b.near);
    self->storedWait = 0;
    if (path[0] != 0xFFFF) {
        cVec *next = POINT(path[0]);

        if (next != 0 && BLOCKED(&from, next) == 0) {
            cVec_copy3(&self->stored, next);
            self->storedWait = 1;
        }
    }
}
