#include "godhand/cModel.h"
#include "godhand/lineGeom.h"

// Move a mesh's texture on by its own scroll speed times f and keep the whole turns out of it; not for a node with the top bit of its tag
// set. Read from the disassembly (the decomp has no C for it yet).

// The scroll speeds in the mesh descriptor, as half floats
#define SCROLL_U(info) (*(unsigned short *)((char *)(info) + 0x3E))
#define SCROLL_V(info) (*(unsigned short *)((char *)(info) + 0x40))

void func_00149220(cModelNode *node, float f)
{
    float u, v;

    if ((int)node->tag < 0) {
        return;
    }
    u = F16toF32(SCROLL_U(node->info)) * f;
    v = F16toF32(SCROLL_V(node->info)) * f;
    node->uvScroll[0] += u;
    node->uvScroll[1] += v;
    node->uvScroll[0] -= (float)(int)node->uvScroll[0];
    node->uvScroll[1] -= (float)(int)node->uvScroll[1];
}
