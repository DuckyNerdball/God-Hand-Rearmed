#include "godhand/cCollisionSolid.h"
#include "godhand/cGameObj.h"
#include "godhand/ColiseumBattle.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// Does the ring's edge strike an object? A line from the ring's middle (1 above the ground) through the object, 15 long, finds the wall behind
// it; when that is no further from the object than dist (and 0.1), seen from above, func_001EFED0 strikes there and pushes back to the middle.
// Not while the object still flashes from a hit. Read from the disassembly.
#define LINE_HEIGHT 1.0f
#define LINE_LENGTH 15.0f

extern float capVu0LengthSq(void *v);
extern void func_001EFED0(ColiseumBattle *self, cVec *pos, cVec *dir);

void func_001F00E8(ColiseumBattle *self, cGameObj *obj, float dist)
{
    cVec from, to, dir, end, hit, gap, back, tmp;
    float reach;

    from.x = 0.0f;
    from.y = 0.0f;
    from.z = 0.0f;
    from.w = 1.0f;
    CVEC_COPY(to, cGameObj_vLockOn(obj));
    to.y += LINE_HEIGHT;
    from.y += LINE_HEIGHT;

    VU0_ZERO_VSUB_XYZ_MEM(&end, 0, &to, &from);
    CVEC_COPY(dir, &end);
    cVec_unitOf(&hit, &dir);
    CVEC_COPY(end, &hit);
    dir.x = end.x;
    dir.y = end.y;
    dir.z = end.z;
    CVEC_MUL_SCALAR(dir, LINE_LENGTH);
    CVEC_COPY(hit, &from);
    CVEC_ADD_TO(hit, &dir);
    CVEC_COPY(end, &hit);
    CVEC_ZERO(hit);
    if (!ChkLine(&from, &end, &hit, 0, 1, 0x24, 0, 0, 0, 0, 0, 0, 1))
        return;

    VU0_ZERO_VSUB_XYZ_MEM(&back, 0, &hit, &to);
    CVEC_COPY(gap, &back);
    gap.y = 0.0f;
    reach = dist + 0.1f;
    if (capVu0LengthSq(&gap) <= reach * reach) {
        VU0_ZERO_VSUB_XYZ_MEM(&tmp, 0, &from, &to);
        CVEC_COPY(back, &tmp);
        if (!(0.0f < obj->hitFlash))
            func_001EFED0(self, &hit, &back);
    }
}
