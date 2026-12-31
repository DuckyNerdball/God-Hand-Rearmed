#include "godhand/cGameObj.h"
#include "godhand/cNode.h"
#include "godhand/mtx.h"
#include "godhand/objField.h"
#include "godhand/vu0.h"
#include "godhand/espSys.h"
#include "godhand/gameWork.h"
#include "godhand/espSpawn.h"
#include "km.h"

// How many particles an effect emitter emits this frame (its caller, func_003029C0, emits them): none before its delay or after its end
// (it stops itself then), at random half of the time when its record says so; else the record's count, every frame or each time its
// interval has run out. An emitter that hasn't its place yet takes it first, with the caller's own lines. Read from the disassembly.
typedef struct {
    char unk00[0x38];
    short upd0Delta; /* 0x38 */
    short pad3A;
    void (*upd0)(void *self);
    short upd1Delta; /* 0x40 */
    short pad42;
    void (*upd1)(void *self);
    short upd2Delta; /* 0x48 */
    short pad4A;
    void (*upd2)(void *self);
    short upd3Delta; /* 0x50 */
    short pad52;
    void (*upd3)(void *self);
} EmitVt;
#define EMIT_VT(self) ((EmitVt *)(self)->base.vt)
#define EMIT_PLACED   0x800000  /* espEmitter.flags */
#define EMIT_ON_CLOCK 0x1000000 /* espEmitter.flags: its times step by the effects' clock */

extern void func_00302918(int *self); // stops it
extern int CallThenReturnPlusB0_002B6420_2B61B0(int self);
extern void func_00147C88(void *angles, void *mtx, int a2);
extern unsigned int func_0031D098(void *seed);

static inline int emitOnClock(espEmitter *self, espSpawn *rec) // the interval steps by the clock, not a whole frame
{
    return (!(rec->flags & ESP_DATA_PAUSE) && (self->flags & EMIT_ON_CLOCK)) || km_world_slow(D_007474A0.flags5E4 & SYSFLAG_SLOWMO);
}

int func_003035D0(espEmitter *self)
{
    espSpawn *rec;
    float frame = (float)(int)self->time;
    int n;

    if (frame <= (float)self->delay)
        return 0;
    if (*(short *)((char *)self + 0x188) > 0 && (float)*(short *)((char *)self + 0x188) < frame) {
        func_00302918((int *)self);
        return 0;
    }
    if ((*(unsigned int *)self->rec & 0x10000) && (func_0031D098(&self->seed) & 7) < 4)
        return 0;
    if (!(self->flags & EMIT_PLACED)) {
        unsigned long alone = self->rec->flags0;

        if (alone >> 7) {
            EMIT_VT(self)->upd2((char *)self + EMIT_VT(self)->upd2Delta);
            EMIT_VT(self)->upd3((char *)self + EMIT_VT(self)->upd3Delta);
            EMIT_VT(self)->upd0((char *)self + EMIT_VT(self)->upd0Delta);
            EMIT_VT(self)->upd1((char *)self + EMIT_VT(self)->upd1Delta);
        } else {
            float m[4][4];
            cVec v;
            cVec rm[4]; /* a matrix, row by row; row 0 then takes the position */
            float tm[4][4];

            if (self->parent != 0) {
                if (self->rec->flags & 0x400000) {
                    MtxCopy(m, self->owner->mtx);
                    cVec_set4(&v, self->parent->mtx[3][0], self->parent->mtx[3][1], self->parent->mtx[3][2], 1.0f);
                    m[3][0] = v.x;
                    m[3][1] = v.y;
                    m[3][2] = v.z;
                } else {
                    MtxCopy(m, self->parent->mtx);
                }
                MtxInitRotVec(&rm[0].x, &self->rot, 0);
                MtxInitTransVec(tm[0], &self->trans.x);
                MtxMultiply(&rm[0].x, tm[0], &rm[0].x);
                MtxMultiply(m[0], m[0], &rm[0].x);
            } else {
                MtxCopy(m, (void *)CallThenReturnPlusB0_002B6420_2B61B0((int)self));
            }
            VU0_SQC2_VF0_MEM(&v, 0);
            func_00147C88(&v, m, 0);
            func_002B6230((char *)self, &v.x);
            VU0_SQC2_VF0_MEM(rm, 0);
            ForwardVec3At30_147C60(rm, m[0]);
            cNode_setLocalTranslation(&self->base, rm);
        }
        self->flags |= EMIT_PLACED;
    }

    rec = self->rec;
    if (((signed char *)rec)[0x137] == 0 && ((unsigned char *)rec)[0xBD] == 0) { // every frame
        if (emitOnClock(self, rec)) {
            float *since = (float *)((char *)self + 0x22C);

            func_002FA350(since);
            if (!(1.0f <= *since))
                return 0;
            rec = self->rec;
            *since = 0.0f;
        }
    } else {
        float *left = (float *)((char *)self + 0x17C); // of the interval
        float interval;
        signed char change;

        if (emitOnClock(self, rec))
            func_002FA3E0(left);
        else
            *left = *left - 1.0f;
        if (!(*left <= 0.0f))
            return 0;
        interval = ((unsigned char *)self->rec)[0xBD];
        *left = interval;
        change = ((signed char *)self->rec)[0x137]; // of the interval over the emitter's life
        if (change != 0) {
            *left = interval + (float)(int)(self->time / (float)*(short *)((char *)self + 0x188) * (float)change);
            if (*left < 0.0f)
                *left = 0.0f;
        }
        rec = self->rec;
    }
    n = ((signed char *)rec)[0xBC];
    return n < 1 ? 0 : n;
}
