#include "km.h"

// Find the shortest way from one point of the scene's walking net to another: depth first along the lines of each point, a branch given up when the
// point it comes to was reached over a shorter way already. path gets the point numbers (max at most), closed by 0xFFFF; the result is the way's
// length, 0 when both points are the same, FLT_MAX when there is none. limit: how many points a way may have, with the closing 0xFFFF. Read from the
// disassembly (the decomp has no C for it yet).
typedef struct { /* cGameScene.h's SceneNode: a line between two points */
    unsigned short pointA; /* 0x0 */
    unsigned short pointB; /* 0x2 */
    float length;          /* 0x4 */
    int flags;             /* 0x8 LINE_* */
} PathLine;
typedef struct { /* its ScenePoint */
    float pos[4];
    unsigned short *lines; /* 0x10 the numbers of the lines that end here */
    unsigned int lineNum;  /* 0x14 */
    char f18[8];
} PathPoint;
typedef struct { /* its SceneTables */
    int f00;
    PathLine *lines; /* 0x04 */
    int lineNum;
    PathPoint *points; /* 0x0C */
    int pointNum;      /* 0x10 */
} PathNet;

#define LINE_BLOCKED 0x80000000 // a wall is between its points (0x2A6FF8 sets it)
#define LINE_KEEP 0x40000000    // may be walked all the same
#define LINE_ONE_WAY 0x20000000 // from A to B only
#define NO_POINT 0xFFFF

extern float D_00450E7C; // FLT_MAX
extern void *memcpy(void *to, const void *from, unsigned int bytes);

float func_0031BE88(PathNet *net, int *path, unsigned int max, int from, int to, unsigned int limit)
{
    float best = 0.0f, length = 0.0f, reached;
    int *way = km_alloca(limit * sizeof(int));                 // the points from the start to here
    int *tried = km_alloca(limit * sizeof(int));               // for each, which of its lines is being tried
    unsigned char *onWay = km_alloca(net->pointNum);           // for every point of the net: is it on the way?
    float *shortest = km_alloca(net->pointNum * sizeof(float)); // and the shortest length it was reached with
    PathPoint *point;
    PathLine *line;
    int found = 0, here, next, i;
    unsigned int depth;

    if (from == to) {
        if (max != 0) {
            path[0] = to;
        }
        if (max >= 2) {
            path[1] = NO_POINT;
        }
        return best;
    }
    for (i = 0; i < net->pointNum; i++) {
        shortest[i] = D_00450E7C;
        onWay[i] = 0;
    }
    way[0] = from;
    tried[0] = -1;
    depth = 1;
    for (;;) {
        here = way[depth - 1];
        onWay[here] = 1;
        shortest[here] = length;
        point = &net->points[here];
        tried[depth - 1]++;
        if (here == to) {
            found = 1;
            memcpy(path, way, (max < depth + 1 ? max : depth + 1) * sizeof(int));
            best = length; // a longer way than the last one never gets here
        } else if ((unsigned int)tried[depth - 1] < point->lineNum) {
            line = &net->lines[point->lines[tried[depth - 1]]];
            if (!(line->flags & LINE_KEEP) && (line->flags & LINE_BLOCKED)) {
                continue;
            }
            if ((line->flags & LINE_ONE_WAY) && line->pointB == here) {
                continue;
            }
            if (line->pointA == here) {
                next = line->pointB;
            } else {
                next = line->pointB == here ? line->pointA : -1;
            }
            if (onWay[next] == 1) {
                continue;
            }
            reached = length + line->length;
            if (shortest[next] < reached) {
                continue;
            }
            if (depth >= limit - 1) {
                continue;
            }
            way[depth] = next;
            way[depth + 1] = NO_POINT;
            tried[depth] = -1;
            length = reached;
            depth++;
            continue;
        }
        onWay[here] = 0;
        way[depth] = NO_POINT;
        depth--;
        if (depth == 0) {
            break;
        }
        length = shortest[way[depth - 1]];
    }
    if (!found) {
        best = D_00450E7C;
    }
    return best;
}
