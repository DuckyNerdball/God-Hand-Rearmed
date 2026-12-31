#include "godhand/cModelSetup.h"
#include "godhand/cOmBase.h"
#include "godhand/globals.h"
#include "godhand/mtx.h"
#include "godhand/quat.h"
#include "godhand/sceVu0.h"
#include "godhand/springMesh.h"

// One frame of cOl30's hanging cloth: the first part of each of its seven columns pins the top row of the spring mesh (7 by 2 points, set up in 00182888.c), the springs
// run for a thirtieth of a second, and each part is turned to point along the mesh to the next point below. For the second part that point lies past the end of the mesh:
// its turn is taken back at the end. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    cOmBase base;
    char unk5E0[0xB10 - 0x5E0];
    SpringMesh mesh; /* 0xB10 */
} cOl30;

extern void cModel_calcNullPart(void *model);
extern void func_002AD590(void *mesh, float seconds);
extern void cOl30_SetInitialPosition(cOl30 *self, cVec *pos, cVec *rot);
extern void Quaternion_SetVectorRotation(cVec *q, cVec *from, cVec *to);
extern void Quaternion_AddRotationAxis(cVec *q, cVec *axis, float angle);
extern unsigned char D_003BDB30; // set: put the cloth back to its start first
extern cVec D_003BD8B0;          // the y axis (Quaternion_AddRotationAxis's)

#define COLUMNS 7

// q = 1 / q
static __inline__ void invert(cVec *q)
{
    float inv = 1.0f / (q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w);

    q->x = -q->x * inv;
    q->y = -q->y * inv;
    q->z = -q->z * inv;
    q->w = q->w * inv;
}

void func_00182AE0(cOl30 *self)
{
    union { /* one stack slot: childAtIdx leaves the part count in it */
        int partNum;
        cVec down;
    } u;
    cVec point;
    cVec parentTurn; /* first the vector to the next point, then the parent's rotation */
    cVec turn;
    cVec axis;
    cVec dir, unit;
    SpringMesh *mesh = &self->mesh;
    int col, row;

    cModel_calcNullPart(self);
    for (col = 0; col < COLUMNS; col++) {
        cParts *part = (cParts *)cOmBase_childAtIdx(&self->base, &u.partNum, D_00422A10[col]);

        cParts_calcLocal(part);
        func_001501D0(part, self->base.objFlags);
        cVec_set4(&point, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
        cVec_copy3(&mesh->nodes[col].pos, &point);
    }
    func_002AD590(mesh, 1.0f / 30.0f);
    if (D_003BDB30) {
        D_003BDB30 = 0;
        cOl30_SetInitialPosition(self, self->base.pos, &self->base.rot);
    }

    for (col = 0; col < COLUMNS; col++) {
        int first = D_00422A10[col];

        for (row = 0; row < 2; row++) {
            cParts *part = (cParts *)cOmBase_childAtIdx(&self->base, &u.partNum, first + row);

            VU0_ZERO_VSUB_XYZ_MEM(&parentTurn, 0, &SpringMesh_node(mesh, col, row + 1)->pos, &SpringMesh_node(mesh, col, row)->pos);
            VU0_LQC2_SQC2_MEM(4, &u.down, &parentTurn);
            func_0015A190(&parentTurn.x, part->parent->mtx);
            cVec_set4(&axis, 0.0f, -1.0f, 0.0f, 1.0f); /* a part hangs down */
            cVec_unitOf(&unit, &u.down);
            VU0_LQC2_SQC2_MEM(4, &dir, &unit);
            Quaternion_SetVectorRotation(&turn, &axis, &dir);
            VU0_LQC2_SQC2_MEM(4, &axis, &D_003BD8B0);
            Quaternion_AddRotationAxis(&turn, &axis, self->base.rot.y);
            invert(&parentTurn);
            Quat_mul(&axis, &turn, &parentTurn);
            turn = axis;
            MtxInitTransVec(part->mtxLocal, &part->anchor->x);
            BuildMatrixAndForward_147BB0(part, part, &turn.x);
            func_001501D0(part, self->base.objFlags);
        }
    }

    for (col = 0; col < COLUMNS; col++) { // the second part just follows the one above it
        cParts *part = (cParts *)cOmBase_childAtIdx(&self->base, &u.partNum, D_00422A10[col] + 1);

        MtxInitTransVec(part->mtxLocal, &part->anchor->x);
        func_001501D0(part, self->base.objFlags);
    }
}
