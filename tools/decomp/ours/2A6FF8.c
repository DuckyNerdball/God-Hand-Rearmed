#include "godhand/cCollisionSolid.h"
#include "godhand/cGame.h"
#include "godhand/cGameScene.h"

// The scene's step each frame: tests the lines of the next two nodes of the wall-check table (SCENE_STEPS) and notes in their flags whether
// something is in the way. Read from the disassembly.
extern int D_00747A38;

void func_002A6FF8(cGame *self)
{
    cGameScene *scene = (cGameScene *)self;
    int step;

    if ((D_00747A38 & SCENE_PAUSE_FLAG) || scene->nodeCount <= 0)
        return;
    for (step = 0; step < SCENE_STEPS; step++) {
        int at = scene->cursor;
        SceneNode *node = at >= 0 && at < scene->nodeCount ? &scene->nodes[at] : 0;

        if (node != 0 && node->pointA != SCENE_NODE_NONE && node->pointB != SCENE_NODE_NONE) {
            ScenePoint *from = node->pointA < scene->pointCount ? &scene->points[node->pointA] : 0;
            ScenePoint *to = node->pointB < scene->pointCount ? &scene->points[node->pointB] : 0;

            if (ChkLine(from, to, 0, 0, 1, SCENE_LINE_FLAGS, 0, 0, 0, 0, 0, 0, 1) != 0)
                node->flags |= SCENE_NODE_BLOCKED;
            else
                node->flags &= ~SCENE_NODE_BLOCKED;
        }
        scene->cursor = (unsigned int)(scene->cursor + 1) % (unsigned int)scene->nodeCount;
    }
}
