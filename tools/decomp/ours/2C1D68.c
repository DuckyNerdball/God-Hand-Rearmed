#include "godhand/cGameObj.h"
#include "godhand/cSceAtManager.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// out = the area of unit e. When the unit hangs on an object, its area moves with the object's matrix (or that of one of its parts): turned
// with it, or only by the object's yaw plus angOfs (flag 0x20), or not at all (flag 0x10). Read from the disassembly.
void func_002C1D68(cSceAtManager *self, cArea *out, cSceAtUnit *e)
{
    cVec p[4];
    float place[16];
    float mtx[16];
    int frame;
    int i;

    for (i = 0; i < 4; i++)
        cVec_zero(&p[i]);
    *out = e->area;
    if (e->obj == 0)
        return;
    if (e->part < 0)
        MtxCopy(mtx, e->obj->mtx);
    else
        MtxCopy(mtx, cGameObj_childAt(e->obj, &frame, e->part)->mtx);

    if (e->flags & 0x10) {
        MtxInitRotY(place, 0.0f);
        cVec_copy3((cVec *)&place[12], (cVec *)&mtx[12]);
    } else if (e->flags & 0x20) {
        MtxInitRotY(place, func_002C31D0(self, e->obj->rot.y + (float)(e->angOfs * 2) * 0.017453292f));
        cVec_copy3((cVec *)&place[12], (cVec *)&mtx[12]);
    } else {
        MtxCopy(place, mtx);
    }

    switch (out->type) {
    case CAREA_TYPE_QUAD:
        for (i = 0; i < 4; i++) {
            p[i].x = out->corner[i].x;
            p[i].y = out->y;
            p[i].z = out->corner[i].z;
        }
        Tramp_func_0030A2B0_001508D8(&p[0], place, &p[0]);
        Tramp_func_0030A2B0_001508D8(&p[1], place, &p[1]);
        Tramp_func_0030A2B0_001508D8(&p[2], place, &p[2]);
        Tramp_func_0030A2B0_001508D8(&p[3], place, &p[3]);
        out->y = p[0].y;
        for (i = 0; i < 4; i++) {
            out->corner[i].x = p[i].x;
            out->corner[i].z = p[i].z;
        }
        break;
    case CAREA_TYPE_CIRCLE:
        p[0].x = out->corner[0].x;
        p[0].y = out->y;
        p[0].z = out->corner[0].z;
        Tramp_func_0030A2B0_001508D8(&p[0], place, &p[0]);
        out->corner[0].x = p[0].x;
        out->corner[0].z = p[0].z;
        out->y = p[0].y;
        break;
    }
}
