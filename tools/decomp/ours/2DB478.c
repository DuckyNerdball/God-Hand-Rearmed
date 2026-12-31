#include "godhand/cGameObj.h"
#include "godhand/ptrVec.h"

// Shows or hides every map object (ids 0x300 to 0x4FF) of one layer: clears or sets bit 1 of its flags. Read from the disassembly.
#define OBJ_HIDDEN 2 /* cGameObj.objFlags */
#define OM_LAYER(obj) (((unsigned char *)(obj))[0x2FD])

void displayOmLayer(int layer, int show)
{
    cGameObj **at;

    for (at = (cGameObj **)D_00754C58.v->begin; at != (cGameObj **)D_00754C58.v->end; at++) {
        cGameObj *obj = *at;

        if (obj->actorId >= 0x300 && obj->actorId < 0x500 && OM_LAYER(obj) == layer) {
            if (show) {
                obj->objFlags &= ~OBJ_HIDDEN;
            } else {
                obj->objFlags |= OBJ_HIDDEN;
            }
        }
    }
}
