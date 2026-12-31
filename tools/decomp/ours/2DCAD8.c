#include "godhand/capVu0.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cEmManage.h"
#include "godhand/player.h"
#include "godhand/sceVu0.h"

// Offers the button for jumping down when the player stands with a wall marked for it at his back: a line from half a unit behind him to one
// unit in front, half a unit up. The place to jump from and the direction away from the wall go to his 0x660 and 0x670.
// Read from the disassembly; SetActionJumpUp (0012ca60.c) is its counterpart.
#define WALL_JUMP_DOWN 0x20 /* AK_HIT_INFO.flags */
#define JUMP_POS(pl)   ((cVec *)((char *)(pl) + 0x660))
#define JUMP_ANGLE(pl) (*(float *)((char *)(pl) + 0x670))

extern int Obj0000_IsSet_Field_15F4_Bit_400000_10B698(cGameObj *player);
extern void MtxInitRotY(float *mtx, float angle);
extern void cActionButton_set(void *self, int kind, int lifeKind, int arg, void *callback, void *owner, int unused);
extern void func_002DCCD0(void); /* the jump */
extern char D_00568288[];        /* the action button manager */

void SetActionJumpDown(void)
{
    cVec from, to, hit, normal;
    float mtx[16];
    cVec at;
    struct AK_HIT_INFO *info;
    cGameObj *player;
    float angle;

    player = Getplayer();
    if (player->hp <= 0 || Obj0000_IsSet_Field_15F4_Bit_400000_10B698(player) != 0) {
        return;
    }
    if (D_005864F0.slotWait > 0 || cEmManage_CkPlCatched(&D_005864F0) != 0) {
        return;
    }
    VU0_SQC2_VF0(&from, 0);
    VU0_SQC2_VF0(&to, 0);
    VU0_SQC2_VF0(&hit, 0);
    VU0_SQC2_VF0(&normal, 0);
    from.x = 0.0f;
    from.y = 0.5f;
    from.z = -0.5f;
    to.x = 0.0f;
    to.y = 0.5f;
    to.z = 1.0f;
    sceVu0ApplyMatrix(&from, player->mtx, &from);
    sceVu0ApplyMatrix(&to, player->mtx, &to);
    if (ChkLine(&from, &to, &hit, &normal, 1, 0, &info, 1, 0, 0, 0, 0, 1) == 0) {
        return;
    }
    if ((info->flags & WALL_JUMP_DOWN) == 0) {
        return;
    }
    VU0_SQC2_VF0(&at, 0);
    angle = capVu0Atan2(-normal.x, -normal.z);
    at.x = 0.0f;
    at.y = 0.0f;
    at.z = -0.5f;
    MtxInitRotY(mtx, angle);
    sceVu0ApplyMatrix(&at, mtx, &at);
    VU0_VADD_XYZ_IP(&at, 0, &hit);
    at.y = player->pos->y;
    cVec_copy3(JUMP_POS(player), &at);
    JUMP_ANGLE(player) = angle;
    cActionButton_set(D_00568288, 4, 9, 0, (void *)func_002DCCD0, 0, 0);
}
