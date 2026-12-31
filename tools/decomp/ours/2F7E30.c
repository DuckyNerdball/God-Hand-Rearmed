#include "godhand/cFxTrail.h"
#include "godhand/cObjSimple.h"
#include "godhand/cOmBase.h"
#include "godhand/heapArena.h"
#include "godhand/vecInline.h"

// Sets up a tube effect (class esp37): two rings of nine points, each at its own end, the ends tied to the node or to a part of its owner. Takes
// the settings from its record, gets its buffers and places the rings; 0 when there is no room or the owner doesn't have the part. Read from the
// disassembly; the fields are named by what its step, 0x2F8570, and its draw, 0x2F8F30, do with them.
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

extern void func_002D9F68(void *self, const char *msg, ...); // prints an effect error
extern char D_0044F788[];                                    // "esp36 : Parent Ptr is NULL!"
extern char D_0044F7A8[];                                    // "esp36 : ParentNo0[%d] is INVALID!"

#define SQRT2 1.414f

// The nine points of a ring, its last one the first again.
static __inline__ void ring(EspTube *self, int at, int n)
{
    cVec_set4(&self->shape[at + 0], -self->radiusX[n], 0.0f, 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 1], -self->radiusX[n] / SQRT2, self->radiusY[n] / SQRT2, 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 2], 0.0f, self->radiusY[n], 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 3], self->radiusX[n] / SQRT2, self->radiusY[n] / SQRT2, 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 4], self->radiusX[n], 0.0f, 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 5], self->radiusX[n] / SQRT2, -self->radiusY[n] / SQRT2, 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 6], 0.0f, -self->radiusY[n], 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 7], -self->radiusX[n] / SQRT2, -self->radiusY[n] / SQRT2, 0.0f, 1.0f);
    cVec_set4(&self->shape[at + 8], -self->radiusX[n], 0.0f, 0.0f, 1.0f);
}

int func_002F7E30(EspTube *self)
{
    int i;

    self->radiusX[0] = (float)self->data->radiusX0 / 100.0f;
    self->radiusY[0] = (float)self->data->radiusY0 / 100.0f;
    self->radiusX[1] = (float)self->data->radiusX1 / 100.0f;
    self->radiusY[1] = (float)self->data->radiusY1 / 100.0f;
    cVec_set4(&self->end[0], self->data->end[0].x, self->data->end[0].y, self->data->end[0].z, 1.0f);
    cVec_set4(&self->end[1], self->data->end[1].x, self->data->end[1].y, self->data->end[1].z, 1.0f);
    cVec_set4(&self->speed, self->data->speed.x, self->data->speed.y, self->data->speed.z, 1.0f);
    cVec_copy3(&self->goal, &self->end[1]);
    self->growing = 0;
    if (vec4_ne(&self->speed.x, &D_00747B00.x)) { // it has a speed: from the first end on
        self->growing = 1;
        cVec_copy3(&self->end[1], &self->end[0]);
    }
    self->atPart[0] = self->data->atPart[0] != 0;
    self->atPart[1] = self->data->atPart[1] != 0;
    self->partNo[0] = self->data->partNo[0];
    self->partNo[1] = self->data->partNo[1];
    self->unk318 = self->data->unk190 != 0;
    self->unk310 = 1;
    self->ptNum = 18;
    self->unk308 = 0x10;
    self->unk30C = 8;
    self->unk304 = 0x30;

    self->packet[0] = _MemoryAlloc(0x6F0, 0x10, &D_00754240);
    if (self->packet[0] == 0) {
        return 0;
    }
    self->packet[1] = _MemoryAlloc(0x6F0, 0x10, &D_00754240);
    if (self->packet[1] == 0) {
        return 0;
    }
    self->pts = _MemoryAlloc(self->ptNum * self->unk310 * 16, 0x10, &D_00754240);
    if (self->pts == 0) {
        return 0;
    }
    self->shape = _MemoryAlloc((self->ptNum + 2) * 16, 0x10, &D_00754240);
    if (self->shape == 0) {
        return 0;
    }

    if (self->radiusY[0] == 0.0f) {
        self->radiusY[0] = 0.1f;
    }
    if (self->radiusX[0] == 0.0f) {
        self->radiusX[0] = 0.1f;
    }
    ring(self, 0, 0);
    if (self->radiusY[1] == 0.0f) {
        self->radiusY[1] = 0.1f;
    }
    if (self->radiusX[1] == 0.0f) {
        self->radiusX[1] = 0.1f;
    }
    ring(self, 9, 1);
    cVec_set4(&self->shape[18], 0.0f, 0.0f, 0.0f, 1.0f);
    cVec_set4(&self->shape[19], 0.0f, 0.0f, 0.0f, 1.0f);

    if (self->atPart[0] || self->atPart[1]) {
        if (self->owner == 0) {
            func_002D9F68(self, D_0044F788);
            return 0;
        }
        for (i = 0; i < 2; i++) {
            if (self->atPart[i] && self->partNo[i] != -1) {
                int no = self->partNo[i];
                if (!(no >= 0 && no < self->owner->partNum) || self->owner->children[no] == 0) {
                    func_002D9F68(self, D_0044F7A8, no);
                    return 0;
                }
            }
        }
    }
    return 1;
}
