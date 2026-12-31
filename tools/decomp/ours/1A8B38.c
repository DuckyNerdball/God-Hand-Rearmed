#include "godhand/cModelSetup.h"
#include "godhand/cOm57.h"
#include "godhand/globals.h"
#include "godhand/mtx.h"
#include "godhand/ptrVec.h"
#include "godhand/quat.h"
#include "godhand/sceVu0.h"

// One frame of cOm57's hanging cloth, a spring mesh of 3 by 5 points with a chain of parts on its two outer columns: the first part of each chain pins the top of its
// column, whoever stands within 1.5 of the object pushes the mesh aside (people as an upright capsule, other objects as a ball), the springs run for a thirtieth of a
// second, and each part is turned to point along the mesh to the next point below. For the fifth part that point lies past the end of the mesh: its turn is taken back
// at the end. Read from the disassembly (the decomp has no C for it yet). cOl30's twin is 182AE0.
extern void cModel_calcNullPart(void *model);
extern void func_002AD590(void *mesh, float seconds);
extern void func_002ADC70(SpringMesh *mesh, cVec *foot, float radius, float height); // notes what a capsule pushes the springs by (at most 128)
extern void func_002ADF50(SpringMesh *mesh, cVec *pos, float radius);                // the same for a ball
extern void func_002AE1C8(SpringMesh *mesh);                                         // moves the points by it
extern void Quaternion_SetVectorRotation(cVec *q, cVec *from, cVec *to);
extern unsigned char D_003BDC00; // set: put the cloth back to its start first

#define COLUMNS 3
#define ROWS 5
#define FIRST_PART(col) D_00427948[(col) / 2] /* of an outer column's chain */
#define THIRTIETH (1.0f / 30.0f)
#define NEAR_SQ 2.25f
#define ID_COM57 0x357 /* this class (0030fe68.c) */

static __inline__ int inRange(int id, int from, int end)
{
    return id >= from && id < end;
}

// q = 1 / q
static __inline__ void invert(cVec *q)
{
    float inv = 1.0f / (q->x * q->x + q->y * q->y + q->z * q->z + q->w * q->w);

    q->x = -q->x * inv;
    q->y = -q->y * inv;
    q->z = -q->z * inv;
    q->w = q->w * inv;
}

void func_001A8B38(cOm57 *self)
{
    union { /* one stack slot: childAtIdx leaves the part count in it */
        int partNum;
        cVec v;
    } u;
    cVec work; /* a part's place; the vector to an object; the vector to the next point, then the parent's rotation */
    cVec toPerson;
    cVec turn, axis, dir, unit;
    SpringMesh *mesh = &self->mesh;
    int col, row;
    void **it;

    cModel_calcNullPart(self);
    for (col = 0; col < COLUMNS; col++) {
        if (col == col / 2 * 2) {
            cParts *part = (cParts *)cOmBase_childAtIdx(&self->base, &u.partNum, FIRST_PART(col));

            cParts_calcLocal(part);
            func_001501D0(part, self->base.objFlags);
            cVec_set4(&work, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
            cVec_copy3(&mesh->nodes[col].pos, &work);
        }
    }

    for (it = D_00754C58.v->begin; it < D_00754C58.v->end; it++) {
        cObjBase *obj = *it;
        int id = obj->actorId;

        if (inRange(id, 0x200, 0x300) || inRange(id, 0x100, 0x1FF)) { // COBJ_GROUP_2, COBJ_GROUP_PLAYER
            VU0_ZERO_VSUB_XYZ_MEM(&toPerson, 0, obj->pos, self->base.pos);
            VU0_LQC2_SQC2_MEM(4, &u.v, &toPerson);
            if (u.v.x * u.v.x + u.v.z * u.v.z < NEAR_SQ) {
                func_002ADC70(mesh, ((cObjBase *)*it)->pos, 0.35f, 1.8f);
                func_002AE1C8(mesh);
            }
        } else if (inRange(id, 0x300, 0x500) && id != ID_COM57) { // COBJ_GROUP_3
            VU0_ZERO_VSUB_XYZ_MEM(&work, 0, obj->pos, self->base.pos);
            VU0_LQC2_SQC2_MEM(4, &u.v, &work);
            if (u.v.x * u.v.x + u.v.z * u.v.z < NEAR_SQ) {
                func_002ADF50(mesh, ((cObjBase *)*it)->pos, ((cObjBase *)*it)->box.half[0] * 0.5f);
                func_002AE1C8(mesh);
            }
        }
    }

    func_002AD590(mesh, THIRTIETH);
    if (D_003BDC00) {
        D_003BDC00 = 0;
        func_001A9210(self, self->base.pos, &self->base.rot);
    }

    for (col = 0; col < COLUMNS; col++) {
        for (row = 0; row < ROWS; row++) {
            cParts *part;

            if (col - col / 2 * 2 != 0) {
                continue;
            }
            part = (cParts *)cOmBase_childAtIdx(&self->base, &u.partNum, FIRST_PART(col) + row);
            VU0_ZERO_VSUB_XYZ_MEM(&work, 0, &SpringMesh_node(mesh, col, row + 1)->pos, &SpringMesh_node(mesh, col, row)->pos);
            VU0_LQC2_SQC2_MEM(4, &u.v, &work);
            func_0015A190(&work.x, part->parent->mtx);
            cVec_set4(&axis, 0.0f, -1.0f, 0.0f, 1.0f); /* a part hangs down */
            cVec_unitOf(&unit, &u.v);
            VU0_LQC2_SQC2_MEM(4, &dir, &unit);
            Quaternion_SetVectorRotation(&turn, &axis, &dir);
            invert(&work);
            Quat_mul(&axis, &work, &turn);
            turn = axis;
            MtxInitTransVec(part->mtxLocal, &part->anchor->x);
            BuildMatrixAndForward_147BB0(part, part, &turn.x);
            func_001501D0(part, self->base.objFlags);
        }
    }

    for (col = 0; col < COLUMNS; col++) { // the last part of each chain just follows the one above it
        if (col == col / 2 * 2) {
            cParts *part = (cParts *)cOmBase_childAtIdx(&self->base, &u.partNum, FIRST_PART(col) + ROWS - 1);

            MtxInitTransVec(part->mtxLocal, &part->anchor->x);
            func_001501D0(part, self->base.objFlags);
        }
    }
}
