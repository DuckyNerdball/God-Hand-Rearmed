#include "godhand/cCollisionSolid.h"
#include "godhand/cEm00.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"

// An enemy looks for a wall with flags 0x120 on the line from half a unit above its feet to 0.8 along its own -z: the goal of phase 0x17 becomes
// the point half a unit from the hit, against the wall's normal, at the enemy's height; the heading becomes the normal's; and the phase starts.
// 1 when it does; many kinds of enemy never do. Read from the disassembly.
#define WALL_FLAGS 0x120

extern float capVu0Atan2(float y, float x);
extern void MtxInitRotY(void *mtx, float angle);

int func_0024BF20(cEm00 *self)
{
    cVec from;
    cVec to;
    cVec hit;
    cVec normal;
    float mtx[16];
    cVec goal;
    struct AK_HIT_INFO *info[1];
    float angle;

    switch (self->emNo) {
    case 0x208:
    case 0x209:
    case 0x20B:
    case 0x20E:
    case 0x20F:
    case 0x210:
    case 0x211:
    case 0x213:
    case 0x214:
    case 0x215:
    case 0x217:
    case 0x21C:
    case 0x21F:
    case 0x220:
    case 0x221:
    case 0x222:
    case 0x223:
    case 0x226:
    case 0x250:
    case 0x251:
    case 0x252:
    case 0x256:
    case 0x260:
    case 0x264:
    case 0x265:
    case 0x270:
    case 0x271:
    case 0x272:
    case 0x273:
    case 0x274:
    case 0x275:
    case 0x276:
    case 0x278:
    case 0x279:
    case 0x27E:
        return 0;
    }

    CVEC_ZERO(from);
    CVEC_ZERO(to);
    CVEC_ZERO(hit);
    CVEC_ZERO(normal);
    from.x = 0.0f;
    from.y = 0.5f;
    from.z = 0.0f;
    to.x = 0.0f;
    to.y = 0.5f;
    to.z = -0.8f;
    sceVu0ApplyMatrix(&from, self->mtx, &from);
    sceVu0ApplyMatrix(&to, self->mtx, &to);
    if (ChkLine(&from, &to, &hit, &normal, 1, 0, info, 1, 0, 0, 0, 0, 1) == 0 || (info[0]->flags & WALL_FLAGS) == 0) {
        return 0;
    }

    CVEC_ZERO(goal);
    angle = capVu0Atan2(normal.x, normal.z);
    goal.x = 0.0f;
    goal.y = 0.0f;
    goal.z = -0.5f;
    MtxInitRotY(mtx, angle);
    sceVu0ApplyMatrix(&goal, mtx, &goal);
    VU0_VADD_XYZ_IP(&goal, 0, &hit);
    goal.y = self->pos->y;
    cVec_copy3(&self->unk6D0, &goal);
    self->unk6E0 = angle;
    cEm00_setState(self, 1, 0x17, 0);
    return 1;
}
