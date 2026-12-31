#include "godhand/cModelFn.h"

// Sets the alpha of every mesh of one layer of the model. Read from the disassembly (the decomp has no C for it yet).
void cOmBase_setMeshAlphaFromLayer(void *model, int layer, float alpha)
{
    cModelNode *node;

    for (node = cModel_getMeshPtr((cModel *)model, 0); node != 0; node = node->next) {
        if (node->layer == layer) {
            node->alpha = alpha;
        }
    }
}
