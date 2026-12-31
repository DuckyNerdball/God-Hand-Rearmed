#include "godhand/cCollisionSolid.h"
#include "godhand/cGame.h"
#include "godhand/cGameScene.h"
#include "godhand/lineGeom.h"
#include "godhand/vu0.h"

// The line between two scene points that is nearest to a place, 0 if there is none: of the four nearest open ones, with checkWalls only those
// whose nearest spot can be seen from it. Read from the disassembly.
#define NEAR 4
#define NODE_ALWAYS 0x40000000 /* SceneNode.flags: taken even when something is in the way */

extern float D_0044AE10[NEAR]; // the distances to start with
extern float D_0044AE20;       // the distance of a line that is out
extern void *memset(void *p, int c, unsigned int n);

#define SCENE ((cGameScene *)&D_005CAC90)
#define POINT(i) ((i) < SCENE->pointCount ? (cVec *)&SCENE->points[i] : 0)

SceneNode *func_002A8038(cVec *at, int checkWalls)
{
    float dist[NEAR];
    SceneNode *found[NEAR];
    cVec spot, near, foot, sum;
    LenPosLineReslt part[2];
    int i, j, pick;

    for (i = 0; i < NEAR; i++)
        dist[i] = D_0044AE10[i];
    memset(found, 0, sizeof(found));
    pick = 0; // the farthest of the four: the next one found takes its place
    for (i = 0; i < SCENE->nodeCount; i++) {
        SceneNode *node = &SCENE->nodes[i]; // the original tests i against nodeCount a second time
        float now;

        if (!(node->flags & NODE_ALWAYS) && (node->flags & SCENE_NODE_BLOCKED))
            continue;
        now = LengthPositionToGivenLine(at, POINT(node->pointA), POINT(node->pointB), &part[0]);
        if (now < dist[pick]) {
            dist[pick] = now;
            found[pick] = node;
            pick = 0;
            for (j = 1; j < NEAR; j++) {
                if (dist[pick] < dist[j])
                    pick = j;
            }
        }
    }

    if (checkWalls) {
        float out = D_0044AE20;

        for (i = 0; i < NEAR; i++) {
            cVec *a, *b, *end;

            if (found[i] == 0)
                continue;
            a = POINT(found[i]->pointA);
            b = POINT(found[i]->pointB);
            LengthPositionToGivenLine(at, a, b, &part[1]);
            if (part[1] == LENPOS_NEAR_A) {
                end = a;
            } else if (part[1] == LENPOS_NEAR_B) {
                end = b;
            } else {
                Triangle_edgePerp(&spot, a, b, at);
                VU0_LQC2_SQC2_MEM(4, &sum, at);
                VU0_VADD_XYZ_IP(&sum, 0, &spot);
                VU0_LQC2_SQC2_MEM(4, &foot, &sum);
                func_00156BE8(&near, a, b, at, &foot);
                spot.x = near.x;
                spot.y = near.y;
                spot.z = near.z;
                end = &spot;
            }
            if (ChkLine(at, end, 0, 0, 7, 0x60, 0, 0, 0, 0, 0, 0, 1) != 0) {
                found[i] = 0;
                dist[i] = out;
            }
        }
    }

    pick = 0;
    for (j = 1; j < NEAR; j++) {
        if (dist[j] < dist[pick])
            pick = j;
    }
    return found[pick];
}
