/* func_00139FF8, read from the disassembly: the camera that follows the player (func_0013AD90 is much like it). The look point and the eye ease toward
 * the pose (an offset, angles and a distance behind him), the eye lowered or raised with the slope ahead; the field of view eases to 31 to 45 degrees.
 * Then the pose itself eases: toward one of 14 framings while pl00 +0x640 (held: his target, by the kinds tested here) is a free object and for 15 frames
 * after (unk51C), else toward nextPose. Which framing: a roll, his state, how far above him the target or his child object is (unk510), its kind. */
#include "godhand/angle.h"
#include "godhand/cCamera.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cEmManage.h"
#include "godhand/cPlCamera.h"
#include "godhand/cVec.h"
#include "godhand/capVu0.h"
#include "godhand/gameWork.h"
#include "godhand/mtx.h"
#include "godhand/pl00.h"
#include "godhand/player.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"
#include "km.h"

#define FRAMING_NUM         14
#define FRAMING_FRAMES      15          /* how long a framing stays after its last target */

typedef struct CamVec3 {
    float x, y, z;
} CamVec3;

extern float D_003BD530;                /* 0.3: added to the length from the look point to the eye */
extern float D_003BD534;                /* 5 degrees to either side */
extern float D_003BD538;                /* 0.3 and 2.1 metres: the ends of the near range */
extern float D_003BD53C;
extern int D_003BD540;                  /* the framing */
extern float D_003BD544;                /* 0.9: how much of the pose stays */
extern CamVec3 D_003BD548[FRAMING_NUM]; /* the framings' offsets, */
extern CamVec3 D_003BD5F0[FRAMING_NUM]; /* angles */
extern float D_003BD698[FRAMING_NUM];   /* and distances */
extern float D_003BD6D0;                /* 0, and 0.21 added to the yaw in some of his states with an enemy near */
extern float D_003BD6D4;
extern cVec D_003BD8B0;                 /* up: (0, 1, 0, 1) */
extern int D_00747B10;                  /* Rnd's seed */

extern int IsStateVal6_10B5C8(void *a0);
extern int IsStateVal3_10B620(void *a0);
extern int IsStateVal17_10B648(void *a0);
extern int IsStateByteIdle_10B5F0(void *a0);
extern int Obj0000_Get_Byte_2F4_EQ_1_10B5B8(void *a0);
extern int func_0012CA60(void *a0);
extern int func_00275D68(void *a0);

/* 1 while none of the top three object flags is set (as in func_0013AD90) */
static __inline__ unsigned char follow_isFree(cGameObj *obj)
{
    if ((obj->objFlags & 0xE0000000) == 0)
        return 1;
    return 0;
}

void func_00139FF8(struct cPlCamera *self)
{
    float m[4][4] __attribute__((aligned(16)));
    cVec hit;
    cVec at;
    cVec ahead;
    cVec probe;
    cVec ofs;
    cVec back;
    cVec rot;
    cVec unusedE0;
    cVec dir;
    cVec unused100;
    cVec look;
    cVec ret_;                          /* then the side points' turn */
    cVec tmp_;
    cVec side[3];                       /* the eye's way past the look point, straight on and 5 degrees to either side: nobody reads them */
    float turn[4][4] __attribute__((aligned(16)));
    cVec pos;
    cVec unused1C0[2];
    cVec *up;
    pl00 *pl;
    cGameObj *held;
    cGameObj *child;
    float t;
    float drop;
    float len;
    float s;
    float x, y, z;
    float fov;
    float keep;
    float raise;
    float extra;
    int seed;
    int number;
    int i;

    pl = (pl00 *)Getplayer();
    cVec_zero(&hit);
    seed = D_00747B10;
    if (self->unk518 != 0)
        self->unk518--;
    t = km_cam_follow_keep(((pl00 *)Getplayer())->unk15F0, self->base.target.x, self->base.target.y, self->base.target.z);
    cVec_zero(&at);
    MtxInitRotVec(m[0], &self->pose.obj->rot, 0);
    m[3][0] = self->pose.obj->pos->x;
    m[3][1] = self->pose.obj->pos->y;
    m[3][2] = self->pose.obj->pos->z;
    sceVu0ApplyMatrix(&at, m, &self->pose.ofs);
    self->base.target.x = self->base.target.x * t + at.x * (1.0f - t);
    self->base.target.y = self->base.target.y * t + (at.y + self->unk510) * (1.0f - t);
    self->base.target.z = self->base.target.z * t + at.z * (1.0f - t);

    /* the slope ahead: 1 m, from 0.3 m above the ground; not where a wall is in the way */
    cVec_zero(&ahead);
    cVec_zero(&probe);
    ahead.x = 0.0f;
    ahead.y = 0.0f;
    ahead.z = 1.0f;
    drop = 0.0f;
    cVec_applyMatrix(&ahead, Getplayer()->mtx);
    ahead.y = Getplayer()->pos->y + 1.0f;
    CVEC_ASSIGN(probe, Getplayer()->pos);
    probe.y += 0.3f;
    if (ChkLine(&probe, &ahead, &hit, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1) != 1) {
        probe.x = ahead.x;
        probe.y = ahead.y;
        probe.z = ahead.z;
        probe.y = Getplayer()->pos->y - 1.0f;
        if (ChkLine(&ahead, &probe, &hit, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1) == 1)
            drop = hit.y - Getplayer()->pos->y;
        drop *= -1.5f;
    }
    self->groundDrop = km_cam_ease(self->groundDrop, drop, 0.8f, 0.2f);

    /* the eye, `dist` behind the look point */
    cVec_zero(&ofs);
    cVec_zero(&back);
    x = self->pose.obj->rot.x + km_cam_pitch(self->pose.rotOfs.x, self->pose.ofs.y, self->unk510);
    y = self->pose.obj->rot.y;
    y = y + km_cam_yaw(self->pose.rotOfs.y, y);
    cVec_set4(&rot, x, y, self->pose.obj->rot.z, 1.0f);
    Adjust_theta_vec(&rot.x);
    MtxInitRotVec(m[0], &rot, 0);
    m[3][0] = at.x;
    m[3][1] = at.y;
    m[3][2] = at.z;
    back.x = 0.0f;
    back.y = 0.0f;
    back.z = -km_cam_distance(self->pose.dist, self->base.fov);
    sceVu0ApplyMatrix(&ofs, m, &back);
    x = self->base.eye.x * t + ofs.x * (1.0f - t);
    y = self->base.eye.y * t + (ofs.y + self->groundDrop - self->unk510 * 0.6f) * (1.0f - t);
    z = self->base.eye.z * t + ofs.z * (1.0f - t);
    x = km_cam_free_eye(0, x, t, ofs.x, at.x, self->base.eye.x, km_frame_007476B0);
    y = km_cam_free_eye(1, y, t, ofs.y, at.y, self->base.eye.y, km_frame_007476B0);
    z = km_cam_free_eye(2, z, t, ofs.z, at.z, self->base.eye.z, km_frame_007476B0);
    self->base.eye.x = x;
    self->base.eye.y = y;
    self->base.eye.z = z;
    self->up.x = D_003BD8B0.x;
    self->up.y = D_003BD8B0.y;
    self->up.z = D_003BD8B0.z;

    cVec_zero(&unusedE0);
    cVec_zero(&dir);
    cVec_zero(&unused100);
    CVEC_COPY(look, self->pose.obj->pos);
    look.y += km_cam_look_height(self->pose.ofs.y); /* nobody reads it */
    CVEC_SUB(&self->base.eye, &self->base.target);
    dir.x = ret_.x;
    dir.y = ret_.y;
    dir.z = ret_.z;
    len = __builtin_sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
    s = (len + D_003BD530) / len;
    dir.x *= s;
    dir.y *= s;
    dir.z *= s;
    cVec_zero(&ret_);
    up = side;
    for (i = 2; i != -1; i--)
        cVec_zero(up++);
    CVEC_COPY(pos, &self->base.target);
    VU0_VADD_XYZ_IP(&pos, 0, &dir);
    CVEC_COPY(tmp_, &pos);
    side[0].x = tmp_.x;
    side[0].y = tmp_.y;
    side[0].z = tmp_.z;
    ret_.x = 0.0f;
    ret_.y = D_003BD534;
    ret_.z = 0.0f;
    MtxInitRotVec(turn[0], &ret_, 0);
    sceVu0ApplyMatrix(&side[1], turn, &dir);
    VU0_VADD_XYZ_IP(&side[1], 0, &self->base.target);
    ret_.x = 0.0f;
    ret_.y = -D_003BD534;
    ret_.z = 0.0f;
    MtxInitRotVec(turn[0], &ret_, 0);
    sceVu0ApplyMatrix(&side[2], turn, &dir);
    VU0_VADD_XYZ_IP(&side[2], 0, &self->base.target);
    up = unused1C0;
    for (i = 1; i != -1; i--)
        cVec_zero(up++);

    /* the field of view: 31 degrees, up to 45 with the target's height */
    fov = self->unk510 * 15.0f + 31.0f;
    if (45.0f < fov)
        fov = 45.0f;
    if (((unsigned int)self->flags528 >> 1) & 1) {
        float near;

        cVec *at2 = Getplayer()->pos;
        VU0_ZERO_VSUB_XYZ_MEM(&tmp_, 0, &self->base.eye, at2);
        CVEC_COPY(pos, &tmp_);
        near = (__builtin_sqrtf(pos.x * pos.x + pos.z * pos.z) - D_003BD538) / (D_003BD53C - D_003BD538);
        if (near < 31.0f)
            near = 31.0f;
        if (!(near < 45.0f))
            near = 45.0f;
        if (fov < near)
            fov = near;
    }
    self->base.fov = km_cam_fov_ease(self, self->base.fov * 0.9f + fov * 0.1f, fov, 0);

    /* how far above him the target or his child object is */
    raise = 0.0f;
    keep = D_003BD544;
    held = ((pl00 *)Getplayer())->held;
    keep = km_root(keep);
    if (held != 0 && follow_isFree(((pl00 *)Getplayer())->held) == 1) {
        cVec *place = cGameObj_vGetPos(((pl00 *)Getplayer())->held);

        if (capVu0MagnitudeSqXZ(&place->x, &Getplayer()->pos->x) < 9.0f) {
            place = cGameObj_vGetPos(((pl00 *)Getplayer())->held);
            raise = (place->y - Getplayer()->pos->y) * 0.5f;
        }
    }
    {
        cGameObj *him = Getplayer();

        child = him->partNum != 0 ? (cGameObj *)him->children[0] : 0;
    }
    if (child != 0) {
        cGameObj *him = Getplayer();
        float above = child->pos->y - 1.5f - him->pos->y;

        if (raise < above)
            raise = above;
    }
    if (raise < 0.0f)
        raise = 0.0f;
    if (3.0f < raise)
        raise = 3.0f;
    self->unk510 = raise;

    /* which framing, and for how long */
    if (IsStateVal6_10B5C8(Getplayer()) != 0 || Obj0000_Get_Byte_2F4_EQ_1_10B5B8(Getplayer()) != 0) {
        self->unk51C = 0;
        keep = 0.0f;
    }
    if (self->unk518 != 0) {
        self->unk51C = 0;
        keep = 0.0f;
    }
    if (pl->held != 0 && follow_isFree(pl->held) == 1) {
        if (self->unk51C == 0) {
            number = Rnd();
            D_00747B10 = km_cam_roll_seed(D_00747B10, seed, km_frame_007476B0);
            D_003BD540 = km_cam_roll(number, km_frame_007476B0) & 1;
        }
        self->unk51C = FRAMING_FRAMES;
        if (pl->unk690 == 0) {
            D_003BD540 = 0;
        } else {
            CVEC_COPY(pos, pl->base.pos);
            if (func_00291010(&D_005864F0, &pos, pl->base.rot.y, 8.0f, 3.1415927f, (struct cObj *)pl->unk690, 0, 0) != 0 && D_003BD540 == 0)
                D_003BD540 = 1;
        }
        if (IsStateVal17_10B648(Getplayer()) != 0)
            D_003BD540 = 1;
        if (IsStateVal17_10B648(Getplayer()) != 0)
            D_003BD540 = 1;
        if (1.0f < self->unk510)
            D_003BD540 = 1;
        held = ((pl00 *)Getplayer())->held;
        if (cGameObj_idInRange(held, 0x200, 0x300) & 0xFF) {
            switch (*(int *)((char *)held + 0x564)) { /* the enemy's kind */
            case 0x204: case 0x205: case 0x206: case 0x207: case 0x208: case 0x209: case 0x218: case 0x21F: case 0x220:
            case 0x221: case 0x222: case 0x224: case 0x227: case 0x228: case 0x229: case 0x22A: case 0x22B: case 0x22C:
            case 0x22D: case 0x22E: case 0x22F: case 0x241: case 0x243: case 0x244: case 0x246: case 0x247: case 0x24A:
            case 0x24B: case 0x24F: case 0x250: case 0x251: case 0x275: case 0x276: case 0x278: case 0x279:
                D_003BD540 = 2;
                break;
            case 0x260:
                D_003BD540 = 5;
                break;
            case 0x223:
                D_003BD540 = 6;
                break;
            case 0x264:
                D_003BD540 = func_00275D68(held) != 0 ? 10 : 7;
                break;
            case 0x265:
                D_003BD540 = 11;
                break;
            case 0x26A:
                D_003BD540 = 12;
                break;
            }
        } else {
            D_003BD540 = 1;
        }
        if (func_0012CA60(pl) != 0) {
            D_003BD540 = 9;
            self->unk51C = 0;
        }
    }
    if (Obj0000_IsSet_Field_15F4_Bit_100000_12CA48(pl) != 0) {
        D_003BD540 = 8;
        self->unk51C = FRAMING_FRAMES;
    }
    if (Obj0000_IsSet_Field_15F4_Bit_1000000_12CED8(pl) != 0) {
        D_003BD540 = 13;
        self->unk51C = FRAMING_FRAMES;
    }
    if (Obj0000_IsSet_Field_15F4_Bit_1000_12C530(pl) != 0) {
        self->unk51C = 1;
        D_003BD540 = 4;
    }
    if ((unsigned int)D_003BD540 >= FRAMING_NUM)
        D_003BD540 = 0;

    if (self->unk51C != 0) {
        self->unk51C = km_cam_hold(self->unk51C - 1, ((pl00 *)D_007474A0.playerObj)->unk15F4, km_frame_007476B0);
        self->pose.ofs.x = self->pose.ofs.x * keep + D_003BD548[D_003BD540].x * (1.0f - keep);
        self->pose.ofs.y = self->pose.ofs.y * keep + D_003BD548[D_003BD540].y * (1.0f - keep);
        self->pose.ofs.z = self->pose.ofs.z * keep + D_003BD548[D_003BD540].z * (1.0f - keep);
        self->pose.rotOfs.x = self->pose.rotOfs.x * keep + D_003BD5F0[D_003BD540].x * (1.0f - keep);
        self->pose.rotOfs.y = self->pose.rotOfs.y * keep + D_003BD5F0[D_003BD540].y * (1.0f - keep);
        self->pose.rotOfs.z = self->pose.rotOfs.z * keep + D_003BD5F0[D_003BD540].z * (1.0f - keep);
        self->pose.dist = self->pose.dist * keep + D_003BD698[D_003BD540] * (1.0f - keep);
    } else {
        self->pose.ofs.x = self->pose.ofs.x * keep + self->nextPose.ofs.x * (1.0f - keep);
        self->pose.ofs.y = self->pose.ofs.y * keep + self->nextPose.ofs.y * (1.0f - keep);
        self->pose.ofs.z = self->pose.ofs.z * keep + self->nextPose.ofs.z * (1.0f - keep);
        self->pose.rotOfs.x = self->pose.rotOfs.x * keep + self->nextPose.rotOfs.x * (1.0f - keep);
        self->pose.rotOfs.z = self->pose.rotOfs.z * keep + self->nextPose.rotOfs.z * (1.0f - keep);
        self->pose.dist = self->pose.dist * keep + self->nextPose.dist * (1.0f - keep);
        extra = D_003BD6D0;
        if (((pl00 *)Getplayer())->unk690 != 0
            && (IsStateByteIdle_10B5F0(Getplayer()) != 0 || IsStateVal3_10B620(Getplayer()) != 0 || IsStateVal6_10B5C8(Getplayer()) != 0
                || Obj0000_Get_Byte_2F4_EQ_1_10B5B8(Getplayer()) != 0))
            extra = D_003BD6D4;
        self->pose.rotOfs.y = self->pose.rotOfs.y * keep + (self->nextPose.rotOfs.y + extra) * (1.0f - keep);
    }
}
