#include "godhand/cModel.h"
#include "godhand/cModelMesh.h"

// The decomp's C, with the value in 64 bits: it is the GS's ALPHA register, whose upper half is the fixed strength (FIX) of the blend modes that use one.
// (The decomp's `int` compiles to the same code: a move is a move.)
extern cModelNode *cModel_getMeshPtr(cModel *self, int idx);
extern void func_00155D98(cModelNode *node, long long value, int half);

/* Set the blend mode of every mesh node of the model, in one half of its double-buffered packets. */
void ForwardToAllNodes_14D700(cModel *self, long long value, int half) {
    cModelNode *node = cModel_getMeshPtr(self, 0);

    while (node != 0) {
        func_00155D98(node, value, half);
        node = node->next;
    }
}
