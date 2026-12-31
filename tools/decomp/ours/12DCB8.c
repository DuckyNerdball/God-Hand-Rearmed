#include "godhand/cCollisionScroll.h"
#include "godhand/cVec.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// Works out a box body's eight corners and its bounds again: the unit cube times the box's size, moved by the owner's matrix and unk90 (flag 4)
// or by pos and rot, then by unk70 in either case. Read from the disassembly; func_0012D1A8 does the same for a board.
#define SOLID_F_MTX 2 /* the bit's number in flags */
#define BOX_CORNERS 8

extern cVec D_00462F40[BOX_CORNERS]; // the unit cube's corners, each +-0.5 (CornerTables_init)

void func_0012DCB8(cCollisionScrollSolid *self)
{
    float m[4][4];
    int i;

    if ((self->flags >> SOLID_F_MTX) & 1) {
        MtxMulRotVec(m[0], self->mtx, &self->unk90, 0);
        MtxMulTransVec(m[0], m[0], &self->unk70.x);
    } else {
        MtxInitTransVec(m[0], &self->pos.x);
        MtxMulRotVec(m[0], m[0], &self->rot, 0);
        MtxMulTransVec(m[0], m[0], &self->unk70.x);
    }
    for (i = 0; i < BOX_CORNERS; i++) {
        cVec *c = &self->u.box.corner[i];

        c->x = D_00462F40[i].x * self->u.box.extent.x;
        c->y = D_00462F40[i].y * self->u.box.extent.y;
        c->z = D_00462F40[i].z * self->u.box.extent.z;
        sceVu0ApplyMatrix(c, m, c);
    }
    cVec_copy3(&self->min, &self->u.box.corner[0]);
    cVec_copy3(&self->max, &self->min);
    for (i = 1; i < BOX_CORNERS; i++) {
        cVec *c = &self->u.box.corner[i];

        if (c->x < self->min.x)
            self->min.x = c->x;
        if (c->y < self->min.y)
            self->min.y = c->y;
        if (c->z < self->min.z)
            self->min.z = c->z;
        if (self->max.x < c->x)
            self->max.x = c->x;
        if (self->max.y < c->y)
            self->max.y = c->y;
        if (self->max.z < c->z)
            self->max.z = c->z;
    }
}
