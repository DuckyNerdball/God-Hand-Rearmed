#include "godhand/cOmBase.h"
#include "godhand/cVec.h"
#include "godhand/pl00.h"
#include "godhand/ptrVec.h"

// One step of cOl21, a moving platform (mode 0 of the table at 0x3BDA58): it runs along `dir` between two x limits, turns round there, rests for
// 60 ticks at its start point, and moves whoever stands on it by the same step: the player, and every other object but 0x100 and 0x421. Once each time (`pulled`) the
// player, if near, is also moved half the way to its middle; bit 7 of his flags at 0x15F4 leaves him out and makes that possible again. The ranges are squared distances.
// Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    cOmBase base;
    char unk5E0[0x24];
    float timer;           /* 0x604 ticks left in this phase */
    char unk608[8];
    cVec start;            /* 0x610 cOl21_initMove: where the run starts */
    cVec goal;             /* 0x620 its two ends */
    cVec end;              /* 0x630 */
    cVec dir;              /* 0x640 the step of one tick */
    unsigned char pulled;  /* 0x650 see above */
} Platform;

extern pl00 *Getplayer(void);
extern float cEmManage_GetSpeedRate(void *manager);
extern unsigned long long Obj0000_Get_Byte_15F4_Bit7_12CEF0(pl00 *player);
extern int cGameObj_isWithinRangeXZ(void *self, cVec *target, float range);
extern void StoreVec3Field_12CDF0(pl00 *player, const cVec *carry);
extern void sceVu0ApplyMatrix(cVec *out, void *mtx, cVec *in);
extern char D_005864F0[]; // the enemy manager

#define REST_TICKS 60.0f
#define ON_IT_SQ 3.8f
#define NEAR_SQ 5.3f

void func_0017D798(Platform *self)
{
    cVec move; /* what the platform moves by in this step */
    cVec slot10, slot20, slot30, slot40; /* the vector class's temporaries, named by their place on the stack */
    pl00 *player = Getplayer();
    float rate = cEmManage_GetSpeedRate(D_005864F0);
    void **it;

    move.x = 0.0f;
    move.y = 0.0f;
    move.z = 0.0f;
    move.w = 1.0f;
    switch (self->base.phase) {
    case 0: // running
        VU0_LQC2_SQC2_MEM(4, &slot20, &self->dir);
        VU0_VSCALE_XYZ_MEM(&slot20, 0, rate);
        VU0_LQC2_SQC2_MEM(4, &slot10, &slot20);
        cVec_copy3(&move, &slot10);
        VU0_VADD_XYZ_IP(self->base.pos, 0, &move);
        if (self->base.pos->x <= self->goal.x || self->end.x <= self->base.pos->x) {
            self->dir.x = -self->dir.x;
            self->dir.z = -self->dir.z;
        }
        self->timer = self->timer - rate;
        if (self->timer <= 0.0f && __builtin_fabsf(self->start.x - (self->base.pos->x + self->dir.x)) <= __builtin_fabsf(self->dir.x)) {
            self->base.phase = 1;
            self->timer = REST_TICKS;
        }
        break;
    case 1: // resting
        self->timer = self->timer - rate;
        if (self->timer <= move.x) { // 0: gcc reads it from the vector
            self->base.phase = 0;
            self->timer = REST_TICKS;
        }
        break;
    }

    if (Obj0000_Get_Byte_15F4_Bit7_12CEF0(player)) {
        self->pulled = 0;
    } else {
        if (cGameObj_isWithinRangeXZ(self, player->base.pos, ON_IT_SQ)) {
            VU0_VADD_XYZ_IP(player->base.pos, 0, &move);
            cVec_copy3(&player->base.posA, player->base.pos);
            StoreVec3Field_12CDF0(player, &move);
        }
        if (self->pulled == 0) {
            if (cGameObj_isWithinRangeXZ(self, player->base.pos, NEAR_SQ)) {
                // the platform's forward direction: worked out, never used
                slot10.x = 0.0f;
                slot10.y = 0.0f;
                slot10.z = 1.0f;
                slot10.w = 1.0f;
                sceVu0ApplyMatrix(&slot10, self->base.mtx, &slot10);
                VU0_ZERO_VSUB_XYZ_MEM(&slot30, 0, self->base.pos, player->base.pos);
                VU0_LQC2_SQC2_MEM(4, &slot20, &slot30);
                VU0_LQC2_SQC2_MEM(4, &slot40, &slot20);
                VU0_VSCALE_XYZ_MEM(&slot40, 0, 0.5f);
                VU0_LQC2_SQC2_MEM(4, &slot30, &slot40);
                VU0_VADD_XYZ_IP(player->base.pos, 0, &slot30);
                cVec_copy3(&player->base.posA, player->base.pos);
            }
            self->pulled = 1;
        }
    }

    for (it = D_00754C58.v->begin; it != D_00754C58.v->end; it++) {
        cObjBase *obj = *it;

        if (obj->actorId != 0x421 && obj->actorId != 0x100 && cGameObj_isWithinRangeXZ(self, obj->pos, ON_IT_SQ)) {
            VU0_VADD_XYZ_IP(((cObjBase *)*it)->pos, 0, &move);
        }
    }
}
