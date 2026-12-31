#include "godhand/capVu0.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cNode.h"
#include "godhand/cObjBase.h"
#include "godhand/cObjBaseFn.h"
#include "godhand/espSys.h"
#include "godhand/vu0.h"

// The step of an "esp02" node that flies: when it went through the ground or a wall since the last frame it is put back on it, starts the
// effect its record names for the ground or for a wall, and then ends (unk2C8 1 and 3) or bounces off, until it is too slow and rests.
// Read from the disassembly; func_002E28F0 is the step for one that only meets the ground.
#define ESP02_RESTS 1 /* Esp02Node.unk2CC */
#define GROUND_NORMAL_Y 0.98f

extern void UpdateObjByIndexedOp_2FBE50(void *self); /* its end */

void func_002E2E00(Esp02Node *self)
{
    cVec bounced, hit, from, normal; // 0x30
    cVec at, vel, a, b;              // 0x70
    union {                          // 0xB0
        cEffectParam param;
        struct {
            cVec c, d;
        } t;
    } u;
    float speed, toward;

    VU0_SQC2_VF0(&bounced, 0);
    VU0_SQC2_VF0(&hit, 0);
    VU0_SQC2_VF0(&from, 0);
    VU0_SQC2_VF0(&normal, 0);
    StoreVecFromFieldB0_2B6160(&at, self);
    vel.x = self->anim.vel[0];
    vel.y = self->anim.vel[1];
    vel.z = self->anim.vel[2];
    vel.w = 1.0f;
    VU0_ZERO_VSUB_XYZ_MEM(&b, 0, &at, &vel);
    VU0_LQC2_SQC2_MEM(4, &a, &b);
    from.x = a.x;
    from.y = a.y;
    from.z = a.z;
    if (at.x == from.x && at.y == from.y && at.z == from.z && at.w == from.w) {
        return;
    }
    if (ChkLine(&from, &at, &hit, &normal, 3, 0x24, 0, 0, 0, 0, 0, 0, 1) == 0) {
        return;
    }
    // a tenth of a unit off the surface
    VU0_LQC2_SQC2_MEM(4, &b, &normal);
    VU0_VSCALE_XYZ_MEM(&b, 0, 0.1f);
    VU0_LQC2_SQC2_MEM(4, &a, &b);
    VU0_VADD_XYZ_IP(&hit, 0, &a);
    cNode_setTranslationFromWorld(self, &hit.x);

    if (self->unk2C8 == 1 || self->unk2C8 == 2) {
        cEffectParam_init(&u.param);
        u.param.unk70 = 0;
        u.param.unk72 = 0;
        u.param.unk74 = 0;
        u.param.unk78 = 0;
        VU0_SQC2_VF0(&a, 0);
        if (self->anim.vel[0] == 0.0f && self->anim.vel[2] == 0.0f) {
            a.x = a.y = a.z = 0.0f;
        } else {
            a.x = a.z = 0.0f;
            a.y = capVu0Atan2(self->anim.vel[0], self->anim.vel[2]);
        }
        StoreVecFromFieldB0_2B6160(&b, self);
        u.param.unk20.x = b.x;
        u.param.unk20.y = b.y;
        u.param.unk20.z = b.z;
        u.param.unk10.x = a.x;
        u.param.unk10.y = a.y;
        u.param.unk10.z = a.z;
        if (GROUND_NORMAL_Y < normal.y) {
            if (self->unk2C0 != -1) {
                SetEffect(self->unk2C0, self->unk2C1 + 1, 0, &u.param, -1, EFFECT_FOLLOW_OWNER);
            } else {
                u.param.unk74 = self->unk2D6;
                SetEffect(*(short *)self->anim.unk23A, *(unsigned short *)&self->anim.unk23A[2], 0, &u.param, -1, EFFECT_FOLLOW_OWNER);
            }
        } else {
            if (self->unk2C2 != -1) {
                SetEffect(self->unk2C2, self->unk2C3 + 1, 0, &u.param, -1, EFFECT_FOLLOW_OWNER);
            } else {
                u.param.unk74 = self->unk2D7;
                SetEffect(*(short *)self->anim.unk23A, *(unsigned short *)&self->anim.unk23A[2], 0, &u.param, -1, EFFECT_FOLLOW_OWNER);
            }
        }
        if (self->unk2C8 != 2) {
            UpdateObjByIndexedOp_2FBE50(self);
            return;
        }
    }
    if (self->unk2C8 == 3) {
        UpdateObjByIndexedOp_2FBE50(self);
        return;
    }

    // the velocity mirrored at the surface, v + 2 (n . -v) n, times its own length and the record's factor
    a.x = vel.x = self->anim.vel[0];
    a.y = vel.y = self->anim.vel[1];
    a.z = vel.z = self->anim.vel[2];
    a.w = 1.0f;
    speed = __builtin_sqrtf(a.x * a.x + a.y * a.y + a.z * a.z);
    VU0_VSCALE_XYZ_MEM(&a, 0, -1.0f);
    VU0_LQC2_SQC2_MEM(4, &b, &normal);
    VU0_LQC2_SQC2_MEM(4, &u.t.c, &a);
    toward = b.x * u.t.c.x + b.y * u.t.c.y + b.z * u.t.c.z;
    VU0_LQC2_SQC2_MEM(4, &u.t.d, &normal);
    VU0_VSCALE_XYZ_MEM(&u.t.d, 0, toward + toward);
    VU0_LQC2_SQC2_MEM(4, &u.t.c, &u.t.d);
    VU0_LQC2_SQC2_MEM(4, &u.t.d, &u.t.c);
    VU0_VADD_XYZ_IP(&u.t.d, 0, &vel);
    VU0_LQC2_SQC2_MEM(4, &b, &u.t.d);
    bounced.x = b.x;
    bounced.y = b.y;
    bounced.z = b.z;
    VU0_LQC2_SQC2_MEM(4, &u.t.c, &bounced);
    VU0_VSCALE_XYZ_MEM(&u.t.c, 0, speed * self->unk2B0.y);
    VU0_LQC2_SQC2_MEM(4, &b, &u.t.c);
    a.x = b.x;
    a.y = b.y;
    a.z = b.z;
    b.x = self->anim.rotSpeed[0];
    b.y = self->anim.rotSpeed[1];
    b.z = self->anim.rotSpeed[2];
    b.w = 1.0f;
    VU0_VSCALE_XYZ_MEM(&b, 0, -0.8f);
    if (__builtin_sqrtf(capVu0LengthSq(&a)) < 0.05f) {
        self->unk2CC |= ESP02_RESTS;
        self->anim.rotSpeed[0] = self->anim.rotSpeed[1] = self->anim.rotSpeed[2] = 0.0f;
        self->anim.accel[0] = self->anim.accel[1] = self->anim.accel[2] = 0.0f;
        self->anim.vel[0] = self->anim.vel[1] = self->anim.vel[2] = 0.0f;
    } else {
        self->anim.vel[0] = a.x;
        self->anim.vel[1] = a.y;
        self->anim.vel[2] = a.z;
        self->anim.rotSpeed[0] = b.x;
        self->anim.rotSpeed[1] = b.y;
        self->anim.rotSpeed[2] = b.z;
    }
}
