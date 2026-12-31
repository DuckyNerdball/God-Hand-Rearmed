#include "godhand/cModel.h"
#include "godhand/cModelMesh.h"

// The decomp's C, with the value in 64 bits: it is the GS's TEST register (14D700 says why).
extern cModelNode *cModel_getMeshPtr(cModel *self, int idx);
extern void func_00155D60(cModelNode *node, long long value, int half);

/* Set the pixel test of every mesh node of the model, in one half of its double-buffered packets. */
void ForwardNodeUpdate_14D768(cModel *self, long long value, int half) {
    cModelNode *node = cModel_getMeshPtr(self, 0);

    while (node != 0) {
        func_00155D60(node, value, half);
        node = node->next;
    }
}
