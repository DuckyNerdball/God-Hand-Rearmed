#include "godhand/cCollisionSolid.h"
#include "godhand/cModel.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// The box's updateBounds method: puts its eight corners and its centre through the body matrix, fills the box in world space (centre, a copy
// of the matrix, size) and sets the bounds to a cube around the centre. Read from the disassembly.
typedef struct {
    cCollisionSolidObj *next;
    int state;
    unsigned int flags; /* 0x08 CSOLID_FLAG_* */
    char unk0C[4];
    cVec min; /* 0x10 */
    cVec max; /* 0x20 */
    char unk30[0x10];
    float (*body)[4]; /* 0x40 the body's matrix */
    char unk44[0xC];
    cVec center;                   /* 0x50 */
    cVec size;                     /* 0x60 */
    cVec local[8];                 /* 0x70 the corners around the centre */
    cVec corner[8];                /* 0xF0 the corners in world space */
    float reach;                   /* 0x170 half the side of the bounds */
    char unk174[0xC];
    cCollisionSolidBoxWorld world; /* 0x180 */
} SolidBox; // cCollisionSolidBox, with the fields only this method reads

void func_00133BC8(SolidBox *self)
{
    float mtx[4][4] __attribute__((aligned(16)));
    float body[4][4] __attribute__((aligned(16)));
    int i;

    // body * the translation by the centre
    VU0_VMOVE_XYZW(4, 0);
    VU0_VMR32_XYZW(5, 4);
    VU0_VMR32_XYZW(6, 5);
    VU0_VMR32_XYZW(7, 6);
    VU0_SQC2(4, mtx, 0x30);
    VU0_SQC2(5, mtx, 0x20);
    VU0_SQC2(6, mtx, 0x10);
    VU0_SQC2(7, mtx, 0x0);
    mtx[3][0] = self->center.x;
    mtx[3][1] = self->center.y;
    mtx[3][2] = self->center.z;
    cMtxMulVu0(mtx, self->body, mtx);
    for (i = 0; i < 8; i++)
        sceVu0ApplyMatrix(&self->corner[i], mtx, &self->local[i]);

    sceVu0ApplyMatrix(&self->world.center, self->body, &self->center);
    VU0_LQC2(4, self->body, 0);
    VU0_LQC2(5, self->body, 0x10);
    VU0_LQC2(6, self->body, 0x20);
    VU0_LQC2(7, self->body, 0x30);
    VU0_SQC2(4, body, 0);
    VU0_SQC2(5, body, 0x10);
    VU0_SQC2(6, body, 0x20);
    VU0_SQC2(7, body, 0x30);
    func_0030A548(self->world.axis, body);
    cVec_copy3(&self->world.size, &self->size);

    self->flags &= ~CSOLID_FLAG_HIT;
    self->max.x = self->world.center.x + self->reach;
    self->max.y = self->world.center.y + self->reach;
    self->max.z = self->world.center.z + self->reach;
    self->min.x = self->world.center.x - self->reach;
    self->min.y = self->world.center.y - self->reach;
    self->min.z = self->world.center.z - self->reach;
}
