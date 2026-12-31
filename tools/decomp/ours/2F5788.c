#include "godhand/cFxTrail.h"
#include "godhand/cObjBaseFn.h"
#include "godhand/heapArena.h"
#include "godhand/mtx.h"
#include "godhand/vu0.h"

// Sets up a tail effect (class esp31): a trail whose points hang on each other like a rope, each with a speed of its own, and swing (0x2F5BF8 moves
// them). Takes the settings from its record, turns it at random and puts every point where the node is. Read from the disassembly; the fields are
// named by what 0x2F5BF8 does with them, the segments' part is that of cFxTrail_setup.
typedef struct EspTailParam {
    char unk000[0x13C];
    float maxLength;         /* 0x13C */
    float spring;            /* 0x140 */
    float drag;              /* 0x144 */
    float accel[3];          /* 0x148 */
    char unk154[0x18D - 0x154];
    unsigned char segNum;    /* 0x18D */
    unsigned char swingNum;  /* 0x18E */
    signed char swingSize;   /* 0x18F */
    signed char swingSpeed;  /* 0x190 */
    signed char rotY, rotZ;  /* 0x191 */
    signed char rotRandY, rotRandZ; /* 0x193 */
} EspTailParam;

typedef struct EspTail {
    cFxTrail trail;          /* 0x000 */
    char unk2E8[0x2F0 - 0x2E8];
    cVec *vel;               /* 0x2F0 each point's speed */
    char unk2F4[0x300 - 0x2F4];
    float accel[3];          /* 0x300 what pulls each point, in the node's own axes */
    char unk30C[4];
    float maxLength;         /* 0x310 of a piece, 0: any */
    float spring;            /* 0x314 how much of a piece's length goes into its points' speed */
    float keep;              /* 0x318 what is left of the speed after a step */
    float swingSize;         /* 0x31C */
    float swingSpeed;        /* 0x320 */
    float rotY;              /* 0x324 */
    float rotZ;              /* 0x328 */
    unsigned char swingNum;  /* 0x32C the points below this one swing */
    char unk32D[3];
    float swingAngle;        /* 0x330 */
} EspTail;
typedef char EspTailParam_check[(int)&((EspTailParam *)0)->rotRandZ == 0x194 ? 1 : -1];
typedef char EspTail_check[(int)&((EspTail *)0)->swingAngle == 0x330 ? 1 : -1];

#define SEG(base, i)  ((FxTrailSeg *)((base) + ((i) << 6)))
#define PARAM(self)   ((EspTailParam *)(self)->trail.param)
#define SEED(self)    (&((EspAnim *)(self))->seed)
#define PI            3.14159265f

extern int func_002EBD10(void *self, void *arg, int segNum); // the trail's buffers; 0: no room
extern float func_0031D108(unsigned int *seed);              // -1 to 1
extern float Adjust_theta(float angle);
extern float *CallThenReturnPlusB0_002B6420_2B61B0(void *node);

int func_002F5788(EspTail *self, void *arg)
{
    cVec start;
    float m[16];
    cVec zero;
    int i;
    float r, wA, wB;

    self->trail.segNum = PARAM(self)->segNum;
    if (!(self->trail.segNum < FXTRAIL_SEG_MAX + 1 && self->trail.segNum != 0)) {
        self->trail.segNum = FXTRAIL_SEG_DEF;
    }
    if (func_002EBD10(self, arg, self->trail.segNum) == 0) {
        return 0;
    }
    self->vel = _MemoryAlloc(self->trail.segNum * sizeof(cVec), 0x10, &D_00754240);
    if (self->vel == 0) {
        return 0;
    }
    for (i = 0; i < self->trail.segNum; i++) {
        cVec_set4(&self->vel[i], 0.0f, 0.0f, 0.0f, 1.0f);
    }

    self->swingAngle = func_0031D108(SEED(self)) * PI;
    self->maxLength = PARAM(self)->maxLength;
    self->spring = PARAM(self)->spring;
    self->keep = 1.0f - PARAM(self)->drag;
    self->accel[0] = PARAM(self)->accel[0];
    self->accel[1] = PARAM(self)->accel[1];
    self->accel[2] = PARAM(self)->accel[2];
    self->swingNum = PARAM(self)->swingNum + 2;
    self->swingSize = (float)PARAM(self)->swingSize * 0.03f;
    self->swingSpeed = (float)PARAM(self)->swingSpeed * 0.01f;
    r = func_0031D108(SEED(self));
    self->rotY = ((float)PARAM(self)->rotY + (float)PARAM(self)->rotRandY * r) * PI * (1.0f / 128.0f);
    r = func_0031D108(SEED(self));
    self->rotZ = ((float)PARAM(self)->rotZ + (float)PARAM(self)->rotRandZ * r) * PI * (1.0f / 128.0f);
    self->rotY = Adjust_theta(self->rotY);
    self->rotZ = Adjust_theta(self->rotZ);

    StoreVecFromFieldB0_2B6160(&start, self);
    for (i = 0; i < self->trail.segNum; i++) {
        cVec_copy3(self->trail.pts + i, &start);
        ((FxTrailSeg *)self->trail.segA)->k60 = 0x3F80000080808080L;
        ((FxTrailSeg *)self->trail.segA)->k68 = 1;
        ((FxTrailSeg *)self->trail.segB)->k60 = 0x3F80000080808080L;
        ((FxTrailSeg *)self->trail.segB)->k68 = 1;
        wA = 1.0f;
        if (self->trail.flags & FXTRAIL_FLIP_A) {
            wA = -1.0f;
        }
        wB = 1.0f;
        if (self->trail.flags & FXTRAIL_FLIP_B) {
            wB = -1.0f;
        }
        SEG(self->trail.segA, i)->a0 = 0;
        SEG(self->trail.segA, i)->fade = wB * (float)i / (float)(self->trail.segNum - 1) * self->trail.width;
        SEG(self->trail.segA, i)->k0A8 = 2;
        SEG(self->trail.segA, i)->end0 = wA;
        SEG(self->trail.segA, i)->end1 = wB * (float)i / (float)(self->trail.segNum - 1) * self->trail.width;
        SEG(self->trail.segA, i)->kC8 = 2;
        SEG(self->trail.segB, i)->a0 = 0;
        SEG(self->trail.segB, i)->fade = wB * (float)i / (float)(self->trail.segNum - 1) * self->trail.width;
        SEG(self->trail.segB, i)->k0A8 = 2;
        SEG(self->trail.segB, i)->end0 = wA;
        SEG(self->trail.segB, i)->end1 = wB * (float)i / (float)(self->trail.segNum - 1) * self->trail.width;
        SEG(self->trail.segB, i)->kC8 = 2;
    }
    // made and not used any more
    MtxCopy(m, CallThenReturnPlusB0_002B6420_2B61B0(self));
    VU0_SQC2_VF0_MEM(&zero, 0);
    CopyVec3ToField30_147C40(m, &zero);
    return 1;
}
