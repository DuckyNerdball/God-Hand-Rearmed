#include "godhand/cOl1c.h"
#include "godhand/cModelSetup.h"
#include "godhand/globals.h"
#include "godhand/cVec.h"
#include "godhand/mtx.h"
#include "godhand/quat.h"
#include "godhand/sceVu0.h"

// Step cOl1c's cloth and hang the model's parts on it: two chains of five parts, the outer columns of a 3 by 5 mesh. The mesh's top row
// follows the chains' first parts, the springs move on by a 30th of a second, then every part is turned so that its -y axis points at the
// mesh point below its own. Read from the disassembly (the decomp has no C for it yet); the same as cOl0a's (0x1712C8), but for the middle
// column that no part hangs on. As in the original, the last part of a chain is first turned towards a point past the mesh's end; the loop at
// the end puts it back as its parent has it.

#define CLOTH_COLS   3    /* the parts hang on every second one */
#define CLOTH_PARTS  5

extern void cModel_calcNullPart(void *self);
extern void func_002AD590(SpringMesh *self, float seconds);
extern void Quaternion_SetVectorRotation(cVec *q, cVec *from, cVec *to);
extern unsigned char D_003BDA50; // set: put the cloth back into its first shape (no other code that touches it was found)

void func_0017BAF0(cOl1c *self)
{
    union {
        int frame[4]; // cOmBase_childAtIdx's dead store
        cVec v;       // from a mesh point to the one below it
    } dir;
    cVec point, inv, rot;
    cVec down; // and the product that goes into rot: one slot in the original
    cVec to, unit;
    cParts *part;
    float scale;
    int i, j;

    cModel_calcNullPart(self);
    for (i = 0; i < CLOTH_COLS; i++) {
        if (i % 2 == 0) {
            part = (cParts *)cOmBase_childAtIdx(&self->base, dir.frame, D_00421AD0[i / 2]);
            cParts_calcLocal(part);
            func_001501D0(part, self->base.objFlags);
            cVec_set4(&point, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
            cVec_copy3(&self->mesh.nodes[i].pos, &point);
        }
    }
    func_002AD590(&self->mesh, 1.0f / 30.0f);
    if (D_003BDA50) {
        D_003BDA50 = 0;
        func_0017C028(self, self->base.pos, &self->base.rot);
    }

    for (i = 0; i < CLOTH_COLS; i++) {
        for (j = 0; j < CLOTH_PARTS; j++) {
            if (i % 2 != 0) {
                continue;
            }
            part = (cParts *)cOmBase_childAtIdx(&self->base, dir.frame, D_00421AD0[i / 2] + j);
            VU0_ZERO_VSUB_XYZ_MEM(&inv, 0, &SpringMesh_node(&self->mesh, i, j + 1)->pos, &SpringMesh_node(&self->mesh, i, j)->pos);
            VU0_LQC2_SQC2_MEM(4, &dir.v, &inv);
            func_0015A190(&inv.x, part->parent->mtx);
            cVec_set4(&down, 0.0f, -1.0f, 0.0f, 1.0f);
            cVec_unitOf(&unit, &dir.v);
            VU0_LQC2_SQC2_MEM(4, &to, &unit);
            Quaternion_SetVectorRotation(&rot, &down, &to);

            // the parent's rotation taken off: rot = its inverse * rot
            scale = 1.0f / (inv.x * inv.x + inv.y * inv.y + inv.z * inv.z + inv.w * inv.w);
            inv.x = -inv.x * scale;
            inv.y = -inv.y * scale;
            inv.z = -inv.z * scale;
            inv.w = inv.w * scale;
            Quat_mul(&down, &inv, &rot);
            rot.x = down.x;
            rot.y = down.y;
            rot.z = down.z;
            rot.w = down.w;
            MtxInitTransVec(part->mtxLocal, &part->anchor->x);
            BuildMatrixAndForward_147BB0(part, part, &rot.x);
            func_001501D0(part, self->base.objFlags);
        }
    }
    for (i = 0; i < CLOTH_COLS; i++) {
        if (i % 2 == 0) {
            part = (cParts *)cOmBase_childAtIdx(&self->base, dir.frame, D_00421AD0[i / 2] + CLOTH_PARTS - 1);
            MtxInitTransVec(part->mtxLocal, &part->anchor->x);
            func_001501D0(part, self->base.objFlags);
        }
    }
}
