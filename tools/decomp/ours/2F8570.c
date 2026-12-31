#include "godhand/capVu0.h"
#include "godhand/cFxTrail.h"
#include "godhand/cObjSimple.h"
#include "godhand/cOmBase.h"
#include "godhand/fpu.h"
#include "godhand/sceVu0.h"
#include "godhand/vecInline.h"
#include "godhand/vu0.h"

// Moves a tube effect by a frame (class esp37, set up by 0x2F7E30): lets the second end go on to its goal, the ring there growing from the first
// one's size to its own; finds both ends in the world, at the node, at the owner or at a part of it, and places the eighteen points of the two rings
// from one to the other. Read from the disassembly.
typedef struct EspTubeParam {
    char unk000[0x13C];
    cObjSimpleVec3 end[2];     /* 0x13C the two ends */
    cObjSimpleVec3 speed;      /* 0x154 of the second end */
    char unk160[0x16C - 0x160];
    int radiusX0, radiusY0;  /* 0x16C the first ring's, in hundredths */
    int radiusX1, radiusY1;  /* 0x174 the second's */
    char unk17C[0x18C - 0x17C];
    signed char atPart[2];   /* 0x18C */
    signed char partNo[2];   /* 0x18E */
    signed char unk190;      /* 0x190 */
} EspTubeParam;

typedef struct EspTube {
    cNode base;              /* 0x000 */
    char unk0F4[0x110 - 0xF4];
    EspTubeParam *data;      /* 0x110 the record it was spawned from */
    cOmBase *owner;          /* 0x114 */
    char unk118[0x2BC - 0x118];
    cVec *pts;               /* 0x2BC the rings in the world */
    char unk2C0[0x2F0 - 0x2C0];
    float radiusX[2];        /* 0x2F0 of the two rings */
    float radiusY[2];        /* 0x2F8 */
    unsigned int ptNum;      /* 0x300 18 */
    int unk304;              /* 0x304 0x30 */
    int unk308;              /* 0x308 0x10 */
    int unk30C;              /* 0x30C 8 */
    int unk310;              /* 0x310 1 */
    signed char partNo[2];   /* 0x314 the owner's part an end is tied to, -1: the owner itself */
    char unk316[2];
    unsigned char unk318;    /* 0x318 the record's byte 0x190 isn't 0 */
    unsigned char atPart[2]; /* 0x319 whether an end is tied to the owner */
    unsigned char growing;   /* 0x31B the second end is on its way */
    char unk31C[4];
    cVec end[2];             /* 0x320 */
    cVec speed;              /* 0x340 of the second end */
    cVec goal;               /* 0x350 where the second end stops */
    cVec *shape;             /* 0x360 the rings about the origin, and two middles */
    void *packet[2];         /* 0x364 */
} EspTube;
typedef char EspTubeParam_check[(int)&((EspTubeParam *)0)->unk190 == 0x190 ? 1 : -1];
typedef char EspTube_check[(int)&((EspTube *)0)->packet == 0x364 ? 1 : -1];

extern void func_002FBED0(void *self);                         // the node's own step
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node); // its place in the world
extern void *memcpy(void *dst, const void *src, unsigned int n);

#define SQRT2 1.414f

// The nine points of the second ring, its last one the first again.
#define RING(rx, ry)                                                              \
    cVec_set4(&self->shape[9], -(rx), 0.0f, 0.0f, 1.0f);                          \
    cVec_set4(&self->shape[10], -(rx) / SQRT2, (ry) / SQRT2, 0.0f, 1.0f);         \
    cVec_set4(&self->shape[11], 0.0f, (ry), 0.0f, 1.0f);                          \
    cVec_set4(&self->shape[12], (rx) / SQRT2, (ry) / SQRT2, 0.0f, 1.0f);          \
    cVec_set4(&self->shape[13], (rx), 0.0f, 0.0f, 1.0f);                          \
    cVec_set4(&self->shape[14], (rx) / SQRT2, -(ry) / SQRT2, 0.0f, 1.0f);         \
    cVec_set4(&self->shape[15], 0.0f, -(ry), 0.0f, 1.0f);                         \
    cVec_set4(&self->shape[16], -(rx) / SQRT2, -(ry) / SQRT2, 0.0f, 1.0f);        \
    cVec_set4(&self->shape[17], -(rx), 0.0f, 0.0f, 1.0f)

static __inline__ void copyMatrix(float *dst, const float *src)
{
    VU0_LQC2(4, src, 0x00);
    VU0_LQC2(5, src, 0x10);
    VU0_LQC2(6, src, 0x20);
    VU0_LQC2(7, src, 0x30);
    VU0_SQC2(4, dst, 0x00);
    VU0_SQC2(5, dst, 0x10);
    VU0_SQC2(6, dst, 0x20);
    VU0_SQC2(7, dst, 0x30);
}

static __inline__ void unitMatrix(float *m)
{
    VU0_VMOVE_XYZW(4, 0);
    VU0_VMR32_XYZW(5, 4);
    VU0_VMR32_XYZW(6, 5);
    VU0_VMR32_XYZW(7, 6);
    VU0_SQC2(4, m, 0x30);
    VU0_SQC2(5, m, 0x20);
    VU0_SQC2(6, m, 0x10);
    VU0_SQC2(7, m, 0x00);
}

void func_002F8570(EspTube *self)
{
    cVec t;       // 0x00
    float r[2];   // 0x10
    cVec at[2];   // 0x20 the two ends in the world
    float m[16];  // 0x40
    union {       // 0x80, the blocks' locals: gcc gave them the same place
        struct {
            float mtx[16];
            cVec sum, place, work;
        } part;
        struct {
            cVec sum, place, work;
        } node;
        struct {
            cVec way, work;
        } way;
    } s;
    float full, now, xx, yy, zz, across, length, angle;
    unsigned int n;
    int i;

    func_002FBED0(self);
    if (self->growing) {
        VU0_VADD_XYZ_IP(self, 0x330, &self->speed);
        if (self->speed.x > 0.0f && self->end[1].x > self->goal.x) self->end[1].x = self->goal.x;
        if (self->speed.y > 0.0f && self->end[1].y > self->goal.y) self->end[1].y = self->goal.y;
        if (self->speed.z > 0.0f && self->end[1].z > self->goal.z) self->end[1].z = self->goal.z;
        if (self->speed.x < 0.0f && self->end[1].x < self->goal.x) self->end[1].x = self->goal.x;
        if (self->speed.y < 0.0f && self->end[1].y < self->goal.y) self->end[1].y = self->goal.y;
        if (self->speed.z < 0.0f && self->end[1].z < self->goal.z) self->end[1].z = self->goal.z;
        full = capVu0LengthAB(&self->end[0], &self->goal);
        now = capVu0LengthAB(&self->end[0], &self->end[1]);
        r[0] = self->radiusX[0] + (self->radiusX[1] - self->radiusX[0]) * (now / full);
        r[1] = self->radiusY[0] + (self->radiusY[1] - self->radiusY[0]) * (now / full);
        RING(r[0], r[1]);
        if (vec4_eq(&self->end[1].x, &self->goal.x)) { // there
            self->growing = 0;
            RING(self->radiusX[1], self->radiusY[1]);
        }
    }

    for (i = 0; i < 2; i++) {
        VU0_SQC2_VF0(&at[i], 0);
    }
    VU0_SQC2_VF0(&t, 0);
    for (i = 0; i < 2; i++) {
        if (self->atPart[i]) {
            cOmBase *part;

            cVec_copy3(&t, &self->end[i]);
            if (self->partNo[i] == -1) {
                copyMatrix(s.part.mtx, self->owner->mtx);
                s.part.mtx[12] = 0.0f;
                s.part.mtx[13] = 0.0f;
                s.part.mtx[14] = 0.0f;
                sceVu0ApplyMatrix(&t, s.part.mtx, &t);
                part = self->owner;
            } else {
                part = self->partNo[i] >= 0 && self->partNo[i] < self->owner->partNum ? self->owner->children[self->partNo[i]] : 0;
                if (part == 0) {
                    continue;
                }
                copyMatrix(s.part.mtx, part->mtx);
                s.part.mtx[12] = 0.0f;
                s.part.mtx[13] = 0.0f;
                s.part.mtx[14] = 0.0f;
                sceVu0ApplyMatrix(&t, s.part.mtx, &t);
            }
            cVec_set4(&s.part.place, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
            VU0_LQC2_SQC2_MEM(4, &s.part.work, &s.part.place);
            VU0_VADD_XYZ_IP(&s.part.work, 0, &t);
            VU0_LQC2_SQC2_MEM(4, &s.part.sum, &s.part.work);
            cVec_copy3(&at[i], &s.part.sum);
        } else {
            StoreVecFromFieldB0_2B6160(&s.node.place, self);
            VU0_LQC2_SQC2_MEM(4, &s.node.work, &self->end[i]);
            VU0_VADD_XYZ_IP(&s.node.work, 0, &s.node.place);
            VU0_LQC2_SQC2_MEM(4, &s.node.sum, &s.node.work);
            cVec_copy3(&at[i], &s.node.sum);
        }
    }

    // the second ring as far from the first as the ends are, then both turned that way and moved to the first end
    VU0_ZERO_VSUB_XYZ_MEM(&s.way.work, 0, &at[1], &at[0]);
    VU0_LQC2_SQC2_MEM(4, &s.way.way, &s.way.work);
    xx = s.way.way.x * s.way.way.x;
    zz = s.way.way.z * s.way.way.z;
    FPU_SQRT_S(across, xx + zz);
    yy = s.way.way.y * s.way.way.y;
    FPU_SQRT_S(length, xx + yy + zz);
    memcpy(self->pts, self->shape, self->ptNum * 128 / 8);
    for (n = self->ptNum / 2; n < self->ptNum; n++) {
        self->pts[n].z = length;
    }
    unitMatrix(m);
    angle = capVu0Atan2(s.way.way.y, across);
    func_0030A700(m, m, -angle);
    angle = capVu0Atan2(s.way.way.x, s.way.way.z);
    sceVu0RotMatrixY(m, m, angle);
    sceVu0CopyVector(&m[12], &at[0]);
    for (n = 0; n < self->ptNum; n++) {
        sceVu0ApplyMatrix(&self->pts[n], m, &self->pts[n]);
    }
}
