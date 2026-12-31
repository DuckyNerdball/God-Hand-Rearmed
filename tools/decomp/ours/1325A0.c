#include "godhand/cVec.h"
#include "godhand/sceVu0.h"
#include "godhand/cCollisionScroll.h"
#include "godhand/drawPrim.h"
#include "godhand/gameWork.h"

// Debug draw of the stage's collision around a point: outlines every triangle and quad listed for the grid cell that holds pos, in a colour by
// the kind bits of its polygon group. Nothing without the debug flag, a loaded stage or a pos inside the grid. Read from the disassembly.
#define SYSFLAG_FOLLOW_CAM 0x8000000 /* GameSys.flags, as ListOwner_updateFollowFocus tests it */
#define ENTRY_QUAD         1         /* bit of ScrollEntry.flags: four corners, otherwise three */

typedef struct {
    float x, y, z;
} ScrollPoint; // the table at cCollisionScroll.unk0C

#define PUT_POINT(d, s) ((d).x = (s)->x, (d).y = (s)->y, (d).z = (s)->z)

void func_001325A0(cCollisionScroll *self, cVec *pos)
{
    cVec at;
    cGridCell *cell;
    unsigned short *index;
    unsigned int num, i;
    int ix, iy, iz, k;

    if ((D_00747A2C.flags & SYSFLAG_FOLLOW_CAM) == 0 || self->data == 0)
        return;
    if (pos->x < self->min.x || pos->y < self->min.y || pos->z < self->min.z)
        return;
    if (self->max.x < pos->x || self->max.y < pos->y || self->max.z < pos->z)
        return;
    {
        cVec tmp_;

        CVEC_INIT_SUB_SPLIT(at, tmp_, pos, &self->min);
    }
    ix = (int)(at.x / self->cell.x);
    iy = (int)(at.y / self->cell.y);
    iz = (int)(at.z / self->cell.z);
    cell = &self->cells[(ix * self->num[1] + iy) * self->num[2] + iz];
    if (cell->first == 0xFFFFFFFF)
        return;
    num = cell->count[0] + cell->count[1] + cell->count[2];
    index = &self->index[cell->first];
    for (i = 0; i < num; i++, index++) {
        ScrollEntry *entry = &self->entries[*index];
        unsigned short kind = ((cCollFace *)self->groups)[entry->group].kind;
        unsigned short *corner = (unsigned short *)entry->unk00;
        ScrollPoint *points = (ScrollPoint *)self->unk0C;
        unsigned int color = 0x800000FF;

        if (kind & 2)
            color = 0x80FFFFFF;
        else if (kind & 1)
            color = 0x80FF0000;
        else if (kind & 4)
            color = 0x8000FFFF;
        if ((entry->flags & ENTRY_QUAD) == 0) {
            cVec line[4];

            for (k = 0; k < 4; k++)
                cVec_zero(&line[k]);
            PUT_POINT(line[0], &points[corner[0]]);
            PUT_POINT(line[1], &points[corner[1]]);
            PUT_POINT(line[2], &points[corner[2]]);
            PUT_POINT(line[3], &points[corner[0]]);
            Draw_Line2(line, 4, color, 1);
        } else {
            cVec line[5];

            for (k = 0; k < 5; k++)
                cVec_zero(&line[k]);
            PUT_POINT(line[0], &points[corner[0]]);
            PUT_POINT(line[1], &points[corner[1]]);
            PUT_POINT(line[2], &points[corner[2]]);
            PUT_POINT(line[3], &points[corner[3]]);
            PUT_POINT(line[4], &points[corner[0]]);
            Draw_Line2(line, 5, color, 1);
        }
    }
}
