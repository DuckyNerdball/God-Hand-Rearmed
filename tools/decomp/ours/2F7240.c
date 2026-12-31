// Sets a coloured, part-following two-row trail up: colour as 0..255 channels, the followed part of the owner, both point rows and the segments'
// colours with fading alpha, then the life. Read from the disassembly. The decomp's C (src/cod/002f7240.c), rewritten for the translator: the
// unaligned colour copies written as loads, the float to 64-bit conversion as its call.
#include "godhand/cFxTrail.h"
#include "godhand/cOmBase.h"
#include "godhand/vu0.h"
#include "godhand/mtx.h"
#include "godhand/cObjBaseFn.h"

extern unsigned long __fixunssfdi(float f);
extern float *CallThenReturnPlusB0_002B6420_2B61B0(void *node);

#define FXTRAIL_K60   0x3F80000080808080L
#define FXTRAIL_K68   1L
#define FXTRAIL_K0A8  2L
#define FXTRAIL_Q1    0x3F80000000000000L

typedef struct FxTrailWideSeg {
    char unk00[0x60];
    long k60;
    long k68;
    char unk70[0x30];
    int a0;
    float fade;
    long k0A8;
    long rgbaq0;
    long kB8;
    char unkC0[0x10];
    float end0;
    float end1;
    long kD8;
    long rgbaq1;
    long kE8;
} FxTrailWideSeg;

#define WSEG(base, i)  ((FxTrailWideSeg *)((base) + off))

typedef struct FxPartLink { char unk[0x220]; } FxPartLink;

typedef struct FxPartTrailParam {
    char unk00[0x13C];
    float offset[3];
    float fadeIn;
    char unk14C[0x20];
    int part;
    int partIdx;
} FxPartTrailParam;

#define FXPT_NODE_FLAGS(t)  (*(unsigned int *)((char *)(t) + 0x104))
#define FXPT_NODE_LINKED    0x80
#define FXPT_OWNER(t)       (*(cOmBase **)((char *)(t) + 0x114))
#define FXPT_PTS2(t)        (*(cVec **)((char *)(t) + 0x2C0))
#define FXPT_OFFSET(t)      ((float *)((char *)(t) + 0x2F0))
#define FXPT_FADE(t)        (*(float *)((char *)(t) + 0x300))
#define FXPT_PART(t)        (*(int *)((char *)(t) + 0x304))
#define FXPT_PART_IDX(t)    (*(int *)((char *)(t) + 0x308))
#define CHILD_LINK(c)       (*(FxPartLink **)((char *)(c) + 0x14C))

static __inline__ unsigned char childOk(cOmBase *b, int *frame, int idx)
{
    int n;
    return (*frame = n = b->partNum, idx >= 0 && idx < n);
}

static __inline__ cOmBase *childAt(cOmBase *b, int *frame, int idx)
{
    return childOk(b, frame, idx) ? b->children[idx] : 0;
}

int cFxPartTrail_setupWide(cFxTrail *self, void *arg)
{
    FxTrailColor cl;
    union {
        FxTrailColor c;
        int frame[4];
        cVec start;
    } u;
    cVec start2;
    float m[16];
    cVec zero;
    int i;
    float wA, wB;
    unsigned char r, g, b;
    unsigned char a;
    float inv;
    int last;
    float *mp;
    cVec *zp;
    FxPartTrailParam *pp;
    cOmBase *owner;

    float k = 128.0f;
    float lo = 0.0f;
    float hi = 255.0f;

    self->flags2 |= FXTRAIL_TWO_ROWS | FXTRAIL_WIDE;
    {
        {
            long lo = ((long *)&self->color)[0];
            long hi2 = ((long *)&self->color)[1];
            ((long *)&u.c)[0] = lo;
            ((long *)&u.c)[1] = hi2;
        }
        u.c.r *= k;
        u.c.g *= k;
        u.c.b *= k;
        u.c.a *= k;
        {
            long lo = ((long *)&u.c)[0];
            long hi2 = ((long *)&u.c)[1];
            ((long *)&cl)[0] = lo;
            ((long *)&cl)[1] = hi2;
        }
        if (cl.r < lo) cl.r = lo;
        if (cl.g < lo) cl.g = lo;
        if (cl.b < lo) cl.b = lo;
        if (cl.a < lo) cl.a = lo;
        if (hi < cl.r) cl.r = hi;
        if (hi < cl.g) cl.g = hi;
        if (hi < cl.b) cl.b = hi;
        if (hi < cl.a) cl.a = hi;
        r = (int)cl.r;
        g = (int)cl.g;
        b = (int)cl.b;
        a = (int)cl.a;
    }
    FXPT_PART(self) = ((FxPartTrailParam *)self->param)->part;
    FXPT_PART_IDX(self) = ((FxPartTrailParam *)self->param)->partIdx;
    if (FXPT_PART(self) != 0) {
        owner = FXPT_OWNER(self);
        if (owner == 0) goto fail;
        if (childAt(owner, u.frame, FXPT_PART_IDX(self)) == 0) return 0;
        if (FXPT_NODE_FLAGS(self) & FXPT_NODE_LINKED) {
            if (CHILD_LINK(childAt(FXPT_OWNER(self), u.frame, FXPT_PART_IDX(self))) != 0) {
                FxPartLink *link =
                    CHILD_LINK(childAt(FXPT_OWNER(self), u.frame, FXPT_PART_IDX(self)));
                FXPT_PART_IDX(self) = (int)(((unsigned int)link - (unsigned int)childAt(FXPT_OWNER(self), u.frame, 0)) * 0xF0F0F0F1U) >> 5;
            }
        }
    }
    self->segNum = self->param->u.trail.segNum;
    if (!(self->segNum < FXTRAIL_SEG_MAX + 1 && self->segNum != 0)) {
        self->segNum = FXTRAIL_SEG_DEF;
    }
    if (func_002EBD10(self, (int)arg, self->segNum) == 0) {
    fail:
        return 0;
    }
    pp = (FxPartTrailParam *)self->param;
    FXPT_OFFSET(self)[0] = pp->offset[0] * 0.01f;
    FXPT_OFFSET(self)[1] = pp->offset[1] * 0.01f;
    FXPT_OFFSET(self)[2] = pp->offset[2] * 0.01f;
    FXPT_FADE(self) = 1.0f - pp->fadeIn;
    {
        StoreVecFromFieldB0_2B6160(&u.start, self);
        func_002F71A0(&start2, self, FXPT_OFFSET(self));
        mp = m;
        zp = &zero;
        inv = 1.0f / (float)self->segNum;
        last = self->segNum - 1;
        for (i = 0; i < self->segNum; i++) {
            float alpha;
            int off;

            cVec_copy3(self->pts + i, &u.start);
            cVec_copy3(FXPT_PTS2(self) + i, &start2);
            ((FxTrailWideSeg *)self->wideA)->k60 = FXTRAIL_K60;
            ((FxTrailWideSeg *)self->wideA)->k68 = FXTRAIL_K68;
            ((FxTrailWideSeg *)self->wideB)->k60 = FXTRAIL_K60;
            ((FxTrailWideSeg *)self->wideB)->k68 = FXTRAIL_K68;
            {
                int flipA =
                    FXTRAIL_FLIP_A;
                wA = 1.0f;
                if (self->flags & flipA) {
                    wA = -1.0f;
                }
            }
            wB = 1.0f;
            if ((self->flags & FXTRAIL_FLIP_B) == 0) {
                wB = -1.0f;
            }
            off = i * 0x60;
            alpha = (float)a * (inv * (float)(last - i));
            WSEG(self->wideA, i)->a0 = 0;
            WSEG(self->wideA, i)->fade = wB * (float)i / (float)(self->segNum - 1) * self->width;
            WSEG(self->wideA, i)->k0A8 = FXTRAIL_K0A8;
            WSEG(self->wideA, i)->end0 = wA;
            WSEG(self->wideA, i)->end1 = WSEG(self->wideA, i)->fade;
            WSEG(self->wideA, i)->kD8 = FXTRAIL_K0A8;
            WSEG(self->wideB, i)->a0 = 0;
            WSEG(self->wideB, i)->fade = WSEG(self->wideA, i)->fade;
            WSEG(self->wideB, i)->k0A8 = FXTRAIL_K0A8;
            WSEG(self->wideB, i)->end0 = wA;
            WSEG(self->wideB, i)->end1 = WSEG(self->wideA, i)->fade;
            WSEG(self->wideB, i)->kD8 = FXTRAIL_K0A8;
            {
            FxTrailWideSeg *seg = WSEG(self->wideA, i);
            seg->rgbaq0 = (long)r | ((long)g << 8) | ((long)b << 16)
                                         | (__fixunssfdi(alpha) << 24) | FXTRAIL_Q1;
            }
            WSEG(self->wideA, i)->kB8 = FXTRAIL_K68;
            WSEG(self->wideA, i)->rgbaq1 = WSEG(self->wideA, i)->rgbaq0;
            WSEG(self->wideA, i)->kE8 = FXTRAIL_K68;
            {
            FxTrailWideSeg *seg = WSEG(self->wideB, i);
            seg->rgbaq0 = (long)r | ((long)g << 8) | ((long)b << 16)
                                         | (__fixunssfdi(alpha) << 24) | FXTRAIL_Q1;
            }
            WSEG(self->wideB, i)->kB8 = FXTRAIL_K68;
            WSEG(self->wideB, i)->rgbaq1 = WSEG(self->wideB, i)->rgbaq0;
            WSEG(self->wideB, i)->kE8 = FXTRAIL_K68;
        }
    }
    MtxCopy(mp, CallThenReturnPlusB0_002B6420_2B61B0(self));
    VU0_SQC2_VF0_MEM(&zero, 0);
    CopyVec3ToField30_147C40(mp, zp);
    self->life = self->param->u.trail.life + 1;
    if (FXPT_PART(self) != 0 && FXPT_OWNER(self) == 0) {
        return 0;
    }
    return 1;
}
