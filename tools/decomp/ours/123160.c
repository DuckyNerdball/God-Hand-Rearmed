#include "godhand/cCamManager.h"
#include "godhand/cVec.h"
#include "godhand/pl00.h"

// Fades the player and the object at 0x68C (his pl01) when the camera comes close: opaque far away, clear up close, by the ground distance from
// the camera's eye to him, between two pairs of limits (unk520 of the camera 1, or 0 with bit 1 of flags528; 0 without it or another
// camera: solid; any other unk520: left as he is). Invisible while flag 0x1000 is set. Read from the disassembly.
#define PL_COMPANION (*(cGameObj **)((char *)self + 0x68C))
#define PLAYER_CAM (D_00463050.player)
#define PL_F_VANISHED 0x1000 /* unk15F4 */

extern int cCamManager_isCk_CamClass(cCamManager *self, int mode);
extern float D_003BD490; // 1.0: clear at this distance or nearer
extern float D_003BD494; // 6.0: opaque at this one or farther
extern float D_003BD498; // the same two while unk520 is 0: 0.3
extern float D_003BD49C; // and 2.1

#define SEE_THROUGH(alpha)                                        \
    {                                                             \
        self->base.objFlags |= GAMEOBJ_OBJ_SEE_THROUGH;           \
        if (PL_COMPANION != 0) {                                  \
            PL_COMPANION->tint.w = (alpha);                       \
            PL_COMPANION->objFlags |= GAMEOBJ_OBJ_SEE_THROUGH;    \
        }                                                         \
    }
#define SOLID(alpha)                                              \
    {                                                             \
        self->base.objFlags &= ~GAMEOBJ_OBJ_SEE_THROUGH;          \
        if (PL_COMPANION != 0) {                                  \
            PL_COMPANION->tint.w = (alpha);                       \
            PL_COMPANION->objFlags &= ~GAMEOBJ_OBJ_SEE_THROUGH;   \
        }                                                         \
    }

void func_00123160(pl00 *self)
{
    CVEC_TEMPS;
    float alpha;

    if (self->unk15F4 & PL_F_VANISHED) {
        self->base.tint.w = 0.0f;
        SEE_THROUGH(self->base.tint.w);
        return;
    }
    if (cCamManager_isCk_CamClass(&D_00463050, CAMMGR_MODE_PLAYER) != 0) {
        if (PLAYER_CAM.unk520 == 1) {
            CVEC_SUB(&PLAYER_CAM.base.eye, self->base.pos);
            alpha = (__builtin_sqrtf(ret_.x * ret_.x + ret_.z * ret_.z) - D_003BD490) / (D_003BD494 - D_003BD490);
        } else if (PLAYER_CAM.unk520 != 0) {
            return;
        } else if ((PLAYER_CAM.flags528 >> 1) & 1) {
            CVEC_SUB(&PLAYER_CAM.base.eye, self->base.pos);
            alpha = (__builtin_sqrtf(ret_.x * ret_.x + ret_.z * ret_.z) - D_003BD498) / (D_003BD49C - D_003BD498);
        } else {
            goto solid;
        }
        if (alpha < 0.0f)
            alpha = 0.0f;
        alpha = alpha < 1.0f ? alpha : 1.0f;
        self->base.tint.w = alpha;
        if (alpha <= 0.99f)
            SEE_THROUGH(alpha)
        else
            SOLID(alpha)
        return;
    }
solid:
    self->base.tint.w = 1.0f;
    SOLID(1.0f);
}
