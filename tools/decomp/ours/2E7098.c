#include "godhand/cObjGround.h"
#include "godhand/capVu0.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cNode.h"
#include "godhand/cObjBase.h"
#include "godhand/cObjBaseFn.h"
#include "godhand/cVec.h"
#include "godhand/espSys.h"

// The ground mode 2 of func_002E6868's object: when the way it moved in this frame crosses something solid, it is put back to just before it, starts
// its ground or wall effect (by the slope of what it hit) and is removed, or bounces off: the reflected velocity times the speed and a factor
// of the object, 0.8 of the spin turned round; below a speed of 0.05 it lies still. Read from the disassembly.
#define GROUND_NONE   (-1)
#define GROUND_NORMAL 0.98f /* the normal's y from which on it is the ground */

/* What the hit does (cObjGround.wallMode) */
#define HIT_BOUNCE        0
#define HIT_EFFECT_GONE   1
#define HIT_EFFECT_BOUNCE 2
#define HIT_GONE          3

#define ESP(self)       ((EspAnim *)(self))
#define EFF_KIND(self)  (*(short *)((char *)(self) + 0x23A))          /* its own effect: the one started when no other is set */
#define EFF_NO(self)    (*(unsigned short *)((char *)(self) + 0x23C))
#define BOUNCINESS(self) ((self)->ofs.y)

extern void UpdateObjByIndexedOp_2FBE50(void *self);

void func_002E7098(cObjGround *self)
{
    cVec bounce;     // 0x30
    cVec hit;        // 0x40
    cVec from;       // 0x50
    cVec normal;     // 0x60
    cVec at;         // 0x70
    cVec vel;        // 0x80
    cVec v90, vA0;   // the game's temporaries
    union {          // 0xB0
        cEffectParam eff;
        cVec v[2];
    } s;
    float speed, dot, len;

    CVEC_ZERO(bounce);
    CVEC_ZERO(hit);
    CVEC_ZERO(from);
    CVEC_ZERO(normal);
    StoreVecFromFieldB0_2B6160(&at, self);
    cVec_set4(&vel, ESP(self)->vel[0], ESP(self)->vel[1], ESP(self)->vel[2], 1.0f);
    VU0_ZERO_VSUB_XYZ_MEM(&vA0, 0, &at, &vel);
    VU0_LQC2_SQC2_MEM(4, &v90, &vA0);
    cVec_copy3(&from, &v90);
    if (at.x == from.x && at.y == from.y && at.z == from.z && at.w == from.w) {
        return;
    }
    if (ChkLine(&from, &at, &hit, &normal, 3, 0x24, 0, 0, 0, 0, 0, 0, 1) == 0) {
        return;
    }
    VU0_LQC2_SQC2_MEM(4, &vA0, &normal);
    VU0_VSCALE_XYZ_MEM(&vA0, 0, 0.1f);
    VU0_LQC2_SQC2_MEM(4, &v90, &vA0);
    VU0_VADD_XYZ_IP(&hit, 0, &v90);
    cNode_setTranslationFromWorld(self, &hit.x);

    if (self->wallMode == HIT_EFFECT_GONE || self->wallMode == HIT_EFFECT_BOUNCE) {
        cEffectParam_init(&s.eff);
        s.eff.unk70 = 0;
        s.eff.unk72 = 0;
        s.eff.unk74 = 0;
        s.eff.unk78 = 0;
        CVEC_ZERO(v90);
        if (ESP(self)->vel[0] == 0.0f && ESP(self)->vel[2] == 0.0f) {
            v90.x = v90.y = v90.z = 0.0f;
        } else {
            v90.x = v90.z = 0.0f;
            v90.y = capVu0Atan2(ESP(self)->vel[0], ESP(self)->vel[2]);
        }
        StoreVecFromFieldB0_2B6160(&vA0, self);
        cVec_copy3(&s.eff.unk20, &vA0);
        cVec_copy3(&s.eff.unk10, &v90);
        if (normal.y > GROUND_NORMAL) {
            if (self->gndKind != GROUND_NONE) {
                SetEffect(self->gndKind, self->gndNo + 1, 0, &s.eff, -1, EFFECT_FOLLOW_OWNER);
            } else {
                s.eff.unk74 = self->c5;
                SetEffect(EFF_KIND(self), EFF_NO(self), 0, &s.eff, -1, EFFECT_FOLLOW_OWNER);
            }
        } else {
            if (self->wallKind != GROUND_NONE) {
                SetEffect(self->wallKind, self->wallNo + 1, 0, &s.eff, -1, EFFECT_FOLLOW_OWNER);
            } else {
                s.eff.unk74 = self->c6;
                SetEffect(EFF_KIND(self), EFF_NO(self), 0, &s.eff, -1, EFFECT_FOLLOW_OWNER);
            }
        }
        if (self->wallMode != HIT_EFFECT_BOUNCE) {
            UpdateObjByIndexedOp_2FBE50(self);
            return;
        }
    }
    if (self->wallMode == HIT_GONE) {
        UpdateObjByIndexedOp_2FBE50(self);
        return;
    }

    vel.x = ESP(self)->vel[0];
    vel.y = ESP(self)->vel[1];
    vel.z = ESP(self)->vel[2];
    cVec_set4(&v90, vel.x, vel.y, vel.z, 1.0f);
    speed = __builtin_sqrtf(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);
    VU0_VSCALE_XYZ_MEM(&v90, 0, -1.0f);
    // bounce = vel - 2 (vel . normal) normal
    VU0_LQC2_SQC2_MEM(4, &vA0, &normal);
    VU0_LQC2_SQC2_MEM(4, &s.v[0], &v90);
    dot = vA0.x * s.v[0].x + vA0.y * s.v[0].y + vA0.z * s.v[0].z;
    dot += dot;
    VU0_LQC2_SQC2_MEM(4, &s.v[1], &normal);
    VU0_VSCALE_XYZ_MEM(&s.v[1], 0, dot);
    VU0_LQC2_SQC2_MEM(4, &s.v[0], &s.v[1]);
    VU0_LQC2_SQC2_MEM(4, &s.v[1], &s.v[0]);
    VU0_VADD_XYZ_IP(&s.v[1], 0, &vel);
    VU0_LQC2_SQC2_MEM(4, &vA0, &s.v[1]);
    cVec_copy3(&bounce, &vA0);
    // the new velocity and spin
    VU0_LQC2_SQC2_MEM(4, &s.v[0], &bounce);
    VU0_VSCALE_XYZ_MEM(&s.v[0], 0, speed * BOUNCINESS(self));
    VU0_LQC2_SQC2_MEM(4, &vA0, &s.v[0]);
    cVec_copy3(&v90, &vA0);
    cVec_set4(&vA0, ESP(self)->rotSpeed[0], ESP(self)->rotSpeed[1], ESP(self)->rotSpeed[2], 1.0f);
    VU0_VSCALE_XYZ_MEM(&vA0, 0, -0.8f);
    len = __builtin_sqrtf(capVu0LengthSq(&v90));
    if (len < 0.05f) {
        self->ground |= GROUND_ON;
        ESP(self)->vel[0] = ESP(self)->vel[1] = ESP(self)->vel[2] = 0.0f;
        ESP(self)->accel[0] = ESP(self)->accel[1] = ESP(self)->accel[2] = 0.0f;
        ESP(self)->rotSpeed[0] = ESP(self)->rotSpeed[1] = ESP(self)->rotSpeed[2] = 0.0f;
    } else {
        ESP(self)->vel[0] = v90.x;
        ESP(self)->vel[1] = v90.y;
        ESP(self)->vel[2] = v90.z;
        ESP(self)->rotSpeed[0] = vA0.x;
        ESP(self)->rotSpeed[1] = vA0.y;
        ESP(self)->rotSpeed[2] = vA0.z;
    }
}
