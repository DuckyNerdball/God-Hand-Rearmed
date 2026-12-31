#include "godhand/angle.h"
#include "godhand/capVu0.h"
#include "godhand/cVec.h"
#include "godhand/espSys.h"
#include "godhand/gameWork.h"
#include "godhand/globals.h"
#include "godhand/sceVu0.h"
#include "km.h"

// Moves an effect node by its velocity and, when its record asks for it (flag 0x200000), swings it around that path: each axis has an angle
// of its own, all three one size; size and turning speed grow by the record's rates. On the effects' clock the swing goes on only when the
// node's frame changed; between two frames the node moves on by the way to the next one. Read from the disassembly.
typedef struct {
    char unk000[0x2A4];
    float reach[3];    /* 0x2A4 of the swing on each axis, at size 1 */
    signed char turn[3]; /* 0x2B0 of each angle, times the node's turning speed */
    signed char unk2B3;
    signed char turnGrow; /* 0x2B4 thousandths a frame */
    signed char sizeGrow; /* 0x2B5 thousandths a frame */
    short sizeStep;    /* 0x2B6 thousandths a frame */
} EspSwingRec;
typedef struct {
    EspAnim anim;
    char unk254[0x260 - 0x254];
    float angle[3];    /* 0x260 */
    float size;        /* 0x26C */
    float turnSpeed;   /* 0x270 */
    char unk274[0x280 - 0x274];
    cVec toNext;       /* 0x280 from this frame's place in the swing to the next one's */
    cVec moved;        /* 0x290 how much of it the node has gone */
} EspSwing;
#define SWING_REC(self) ((EspSwingRec *)(self)->anim.data)
#define SWING_ON     0x200000 /* espSpawn.flags */
#define SWING_ADDS   0x100000 /* espSpawn.flags: the last frame's place in the swing isn't taken off first */

extern float Adjust_theta(float angle);

static inline int onClock(EspSwing *self) // steps by the effects' clock, not a whole frame
{
    return (!(self->anim.data->flags & ESP_DATA_PAUSE) && (self->anim.u.byte[1] & ESP_ANIM_CLOCK_B1)) || km_world_slow(D_007474A0.flags5E4 & SYSFLAG_SLOWMO);
}

static inline void swingOn(EspSwing *self) // a frame of the swing
{
    EspSwingRec *rec = SWING_REC(self);
    float turn;

    self->size = self->size + rec->sizeStep * 0.001f;
    self->size = self->size * (rec->sizeGrow * 0.001f + 1.0f);
    turn = self->turnSpeed * (rec->turnGrow * 0.001f + 1.0f);
    self->turnSpeed = turn;
    self->angle[0] = self->angle[0] + rec->turn[0] * turn;
    self->angle[1] = self->angle[1] + rec->turn[1] * turn;
    self->angle[2] = self->angle[2] + rec->turn[2] * turn;
    self->angle[0] = Adjust_theta(self->angle[0]);
    self->angle[1] = Adjust_theta(self->angle[1]);
    self->angle[2] = Adjust_theta(self->angle[2]);
}

void func_002FD610(EspSwing *self)
{
    cVec speed;
    cVec pos;
    cVec now;
    cVec next;
    CVEC_TEMPS;
    float s;

    speed.x = self->anim.vel[0];
    speed.y = self->anim.vel[1];
    speed.z = self->anim.vel[2];
    speed.w = 1.0f;
    func_002B6310(&pos, &self->anim.base);
    CVEC_ZERO(now);
    CVEC_ZERO(next);
    if (onClock(self)) {
        sceVu0ScaleVector(&speed, &speed, D_00741DC0 * D_00747A14);
    }
    CVEC_ADD_TO(pos, &speed);
    if (self->anim.data->flags & SWING_ON) {
        if (onClock(self) && self->anim.key == self->anim.keyPrev) {
            float share = D_00741DC0 * D_00747A14;

            CVEC_INIT_MUL_S(ret_, &self->toNext, share);
            CVEC_ADD_TO(pos, &ret_);
            CVEC_INIT_MUL_S(ret_, &self->toNext, share);
            CVEC_ADD_TO(self->moved, &ret_);
            cNode_setLocalTranslation(&self->anim.base, &pos);
            return;
        }
        if (!(self->anim.data->flags & SWING_ADDS)) {
            VU0_VSUB_XYZ_IP(&pos, 0, &self->moved);
            s = capVu0Sin(self->angle[0]);
            pos.x = pos.x - SWING_REC(self)->reach[0] * s * self->size;
            s = capVu0Cos(self->angle[1]);
            pos.y = pos.y - SWING_REC(self)->reach[1] * s * self->size;
            s = capVu0Cos(self->angle[2]);
            pos.z = pos.z - SWING_REC(self)->reach[2] * s * self->size;
        }
        self->moved.x = 0.0f;
        self->moved.z = 0.0f;
        self->moved.y = 0.0f;
        if (!(self->anim.data->flags & ESP_DATA_PAUSE)) {
            EspSwingRec *rec;
            float size, turn, a, b, c;

            swingOn(self);
            s = capVu0Sin(self->angle[0]);
            now.x = SWING_REC(self)->reach[0] * s * self->size;
            s = capVu0Cos(self->angle[1]);
            now.y = SWING_REC(self)->reach[1] * s * self->size;
            s = capVu0Cos(self->angle[2]);
            now.z = SWING_REC(self)->reach[2] * s * self->size;
            // the place a frame later
            rec = SWING_REC(self);
            size = (self->size + rec->sizeStep * 0.001f) * (rec->sizeGrow * 0.001f + 1.0f);
            turn = self->turnSpeed * (rec->turnGrow * 0.001f + 1.0f);
            a = self->angle[0] + rec->turn[0] * turn;
            b = self->angle[1] + rec->turn[1] * turn;
            c = self->angle[2] + rec->turn[2] * turn;
            a = Adjust_theta(a);
            b = Adjust_theta(b);
            c = Adjust_theta(c);
            s = capVu0Sin(a);
            next.x = SWING_REC(self)->reach[0] * s * size;
            s = capVu0Cos(b);
            next.y = SWING_REC(self)->reach[1] * s * size;
            s = capVu0Cos(c);
            next.z = SWING_REC(self)->reach[2] * s * size;
            CVEC_SET_SUB(self->toNext, &next, &now);
            CVEC_ADD_TO(pos, &now);
        } else {
            swingOn(self);
            s = capVu0Sin(self->angle[0]);
            pos.x = pos.x + SWING_REC(self)->reach[0] * s * self->size;
            s = capVu0Cos(self->angle[1]);
            pos.y = pos.y + SWING_REC(self)->reach[1] * s * self->size;
            s = capVu0Cos(self->angle[2]);
            pos.z = pos.z + SWING_REC(self)->reach[2] * s * self->size;
        }
    }
    cNode_setLocalTranslation(&self->anim.base, &pos);
}
