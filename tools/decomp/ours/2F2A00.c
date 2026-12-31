#include "godhand/cCamera.h"
#include "godhand/capVu0.h"
#include "godhand/cNode.h"
#include "godhand/cObjBaseFn.h"
#include "godhand/cVec.h"
#include "godhand/espSys.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// Draws an "esp21" node (func_002F2898 is its start) count times, at another place each time (LinkObj_callLockOn is the draw of one): in mode 0 on a
// circle round a center, about the y axis (axis 0) or the z axis (axis 1), at even steps or at random ones; in the others along a line that
// its place is the middle of. Then it is put back. Read from the disassembly.
#define PI     3.14159274f
#define TWO_PI 6.28318548f

typedef struct CopiesNode {
    LinkObj link;         /* 0x000 */
    char unk2B4[0x2B4 - sizeof(LinkObj)];
    int axis;             /* 0x2B4 */
    unsigned int count;   /* 0x2B8 */
    char unk2BC[4];
    cVec center;          /* 0x2C0 */
    unsigned char random; /* 0x2D0 1: at random angles */
    char unk2D1[3];
    int seed;             /* 0x2D4 */
    float range;          /* 0x2D8 each one is moved up or down by a random part of it */
    char unk2DC[4];
    cVec half;            /* 0x2E0 the line from its middle to its end */
} CopiesNode;
#define MODE(self) ((self)->link.part) /* 0x2B0 */

extern float func_0031D108(int *seed); // a random number, -1 to 1; steps the seed
extern void LinkObj_callLockOn(void *self); // its method 0x80, unless it or its owner is hidden

/* *ret = *a - *b */
static __inline__ void sub(cVec *ret, const cVec *a, const cVec *b, cVec *tmp)
{
    VU0_ZERO_VSUB_XYZ_MEM(tmp, 0, a, b);
    VU0_LQC2_SQC2_MEM(4, ret, tmp);
}

/* *ret = *a * k */
static __inline__ void scale(cVec *ret, const cVec *a, float k, cVec *tmp)
{
    VU0_LQC2_SQC2_MEM(4, tmp, a);
    VU0_VSCALE_XYZ_MEM(tmp, 0, k);
    VU0_LQC2_SQC2_MEM(4, ret, tmp);
}

void func_002F2A00(CopiesNode *self)
{
    cVec at;              // 0x00
    cVec from;            // 0x10
    cVec to;              // 0x20
    union {               // 0x30
        cVec t[3];
        struct {
            float mtx[16];
            cVec rot;     /* 0x70 */
            cVec t;       /* 0x80 */
            int seedY, seedZ; /* 0x90 */
        } round;
    } s;
    cNode *node = (cNode *)self;
    float angle, step;
    unsigned int i;

    if (MODE(self) != 0) {
        func_002B6310(&at, node);
        CVEC_ZERO(from);
        CVEC_ZERO(to);
        sub(&s.t[0], &at, &self->half, &s.t[1]);
        cVec_copy3(&from, &s.t[0]);
        scale(&s.t[1], &self->half, 2.0f, &s.t[2]);
        scale(&s.t[0], &s.t[1], 1.0f / (float)self->count, &s.t[2]);
        cVec_copy3(&to, &s.t[0]);
        for (i = 0; i < self->count; i++) {
            VU0_VADD_XYZ_IP(&from, 0, &to);
            VU0_LQC2_SQC2_MEM(4, &s.t[0], &from);
            cNode_setLocalTranslation(node, &s.t[0]);
            LinkObj_callLockOn(self);
        }
        VU0_LQC2_SQC2_MEM(4, &s.t[0], &at);
        cNode_setLocalTranslation(node, &s.t[0]);
        return;
    }

    if (self->axis == 0) {
        func_002B6310(&at, node);
        sub(&from, &at, &self->center, &to);
        CVEC_ZERO(to);
        s.round.seedY = self->seed;
        angle = 0.0f;
        if (self->random == 1) {
            angle = func_0031D108(&s.round.seedY) * PI + angle;
        }
        cVec_set4(&s.round.rot, 0.0f, angle, 0.0f, 1.0f);
        step = TWO_PI / (float)self->count;
        for (i = 0; i < self->count; i++) {
            MtxInitRotVec(s.round.mtx, &s.round.rot, 0);
            s.round.mtx[13] = self->range * func_0031D108(&s.round.seedY);
            if (self->random == 1) {
                s.round.rot.y += func_0031D108(&s.round.seedY) * PI;
            } else {
                s.round.rot.y += step;
            }
            s.round.rot.y = Adjust_theta(s.round.rot.y);
            sceVu0ApplyMatrix(&to, s.round.mtx, &from);
            VU0_VADD_XYZ_IP(&to, 0, &self->center);
            VU0_LQC2_SQC2_MEM(4, &s.round.t, &to);
            cNode_setLocalTranslation(node, &s.round.t);
            LinkObj_callLockOn(self);
        }
    } else if (self->axis == 1) {
        func_002B6310(&at, node);
        sub(&from, &at, &self->center, &to);
        CVEC_ZERO(to);
        s.round.seedZ = self->seed;
        angle = 0.0f;
        if (self->random == 1) {
            angle = func_0031D108(&s.round.seedZ) * PI + angle;
        }
        func_002B60D0(&s.round.t, self);
        cVec_set4(&s.round.rot, 0.0f, s.round.t.y, angle, 1.0f);
        step = TWO_PI / (float)self->count;
        for (i = 0; i < self->count; i++) {
            MtxInitRotVec(s.round.mtx, &s.round.rot, 0);
            s.round.mtx[13] = self->range * func_0031D108(&s.round.seedZ);
            if (self->random == 1) {
                s.round.rot.z += func_0031D108(&s.round.seedZ) * PI;
            } else {
                s.round.rot.z += step;
            }
            s.round.rot.z = Adjust_theta(s.round.rot.z);
            sceVu0ApplyMatrix(&to, s.round.mtx, &from);
            VU0_VADD_XYZ_IP(&to, 0, &self->center);
            VU0_LQC2_SQC2_MEM(4, &s.round.t, &to);
            cNode_setLocalTranslation(node, &s.round.t);
            LinkObj_callLockOn(self);
        }
    } else {
        return;
    }
    VU0_LQC2_SQC2_MEM(4, &s.round.t, &at);
    cNode_setLocalTranslation(node, &s.round.t);
}
