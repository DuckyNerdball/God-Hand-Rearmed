#include "godhand/cCoreSave.h"
#include "godhand/cGameObj.h"
#include "godhand/cSnd.h"
#include "godhand/gameWork.h"
#include "godhand/newlibStdlib.h"
#include "godhand/rand.h"
#include "km.h"

// An object's motion has moved on: what its sequence data ("SEQ") holds for the frame it is at. Four lists, one after the other: the motion's
// speed; its sounds (a step sounds by the ground under it, a weapon's swing by the weapon in the hand; an enemy's by its kind); the flags
// that hold from one frame to another; the effects that start (cObjBase.seqEffect, eight at most). An entry of one frame counts in the
// update whose step passes it. Read from the disassembly. A sound isn't played again while the motion stands on its frame: at 60 the frames
// come by halves, so their whole parts are compared.
typedef struct {
    char magic[4];
    char unk04[4];
    unsigned short speedOfs;  /* 0x08 the lists' places from here, how many entries each has */
    unsigned short speedNum;  /* 0x0A */
    unsigned short soundOfs;  /* 0x0C */
    unsigned short soundNum;  /* 0x0E */
    unsigned short flagOfs;   /* 0x10 */
    unsigned short flagNum;   /* 0x12 */
    unsigned short effectOfs; /* 0x14 */
    unsigned short effectNum; /* 0x16 */
    char unk18;
    unsigned char speedKind;  /* 0x19 each list's format: 1, else its entries read as zeros */
    unsigned char soundKind;  /* 0x1A */
    unsigned char flagKind;   /* 0x1B */
    unsigned char effectKind; /* 0x1C */
} SeqData;
typedef union {
    unsigned int w[4];
    struct {
        unsigned short from, to;
        float rate;
    } speed; // 8 bytes
    struct {
        unsigned short frame;
        unsigned short key;
        unsigned short spread; /* one of so many sounds, from key on */
        unsigned char wait;    /* bit 0: not while the object's seqSkip is set */
        unsigned char unk7;
        unsigned char slot;    /* the sound's slot; bits 4 and 5: 0x100 to 0x300 more on the key */
        unsigned char unk9[3];
    } sound; // 12
    struct {
        unsigned short from, to, bits, unk6;
    } flag; // 8
    struct {
        int handle;
        unsigned short frame;
        unsigned char unk6;
        unsigned char kind, id, part, flags, unkB;
    } effect; // 12
    int num;
} SeqEntry;

typedef struct {
    unsigned char started[8];  /* 0x410 bit 7: this place's effect has been started */
    char *speeds;              /* 0x418 */
    float lastFrame;           /* 0x41C */
    unsigned char noEffects;   /* 0x420 bit 0 */
    char unk421[3];
    unsigned short soundBase;  /* 0x424 */
} SeqState;
#define SEQ(self) ((SeqState *)(self)->unk410)
#define SEQ_KEY(self)    (*(unsigned short *)((char *)(self) + 0x3A0)) /* the sound just found */
#define SEQ_SLOT(self)   (*(unsigned short *)((char *)(self) + 0x3A2))
#define SEQ_SPREAD(self) (*(unsigned short *)((char *)(self) + 0x3A4))
#define SEQ_RATE(self)   (*(float *)((char *)(self) + 0x3A8))          /* the speed of the last step */
#define HELD_BY_GENE(self)     (*(cGameObj **)((char *)(self) + 0x698)) /* the weapon */
#define HELD_BY_AN_ENEMY(self) (*(cGameObj **)((char *)(self) + 0x6EC))

// The readers: the two of 8 bytes hand their entry back in the register, the others where they are told to.
extern unsigned long Motion_seq_readSpdData(void *entry, int kind);
extern void Motion_seq_readSeData(SeqEntry *out, void *entry, int kind);
extern unsigned long Motion_seq_readQuadData(void *entry, int kind);
extern void Motion_seq_readEffectData(SeqEntry *out, void *entry, int kind);
extern int cSnd_EmSeCheck(cSnd *self, int emNo); // the slot of an enemy's own sounds, -1: not loaded
extern char D_0044C400[]; // "pl00"
extern char D_0044C408[]; // "cEm00"

static inline int ground(cGameObj *self) // what it stands on, 0 for the usual
{
    int kind = self->groundKind;
    int n = kind == 2;

    if (kind == 3)
        n = 2;
    if (kind == 4)
        n = 3;
    if (kind == 6)
        n = 4;
    return n;
}

static inline int hasOwnStep(int emNo) // the enemies whose steps have a sound of their own
{
    switch (emNo) {
    case 0x20A: case 0x20B: case 0x20C: case 0x20D: case 0x20E: case 0x218: case 0x220: case 0x221: case 0x222: case 0x223: case 0x23B:
    case 0x245: case 0x246: case 0x247: case 0x250: case 0x251: case 0x260: case 0x264: case 0x265: case 0x275: case 0x276: case 0x278:
    case 0x279:
        return 1;
    }
    return 0;
}

static inline struct cParts *partOf(cGameObj *self, int i, SeqEntry *box)
{
    box->num = self->partNum;
    return i < box->num ? (struct cParts *)self->children[i] : 0;
}

void Motion_seq_ctr(cGameObj *self, SeqData *seq)
{
    SeqEntry e;     // 0x00
    SeqEntry a;     // 0x10
    SeqEntry b;     // 0x20
    SeqEntry c;     // 0x30
    float share = D_007474A0.timeScale;
    char *entry;
    unsigned int n;
    int num, i;

    if (*((unsigned char *)&D_007474A0 + 0x569) == 1)
        share = share * 0.5f;
    if (seq == 0)
        return;

    if (!(self->motionFlags & 0x20)) {
        entry = (char *)seq + seq->speedOfs;
        if (SEQ(self)->speeds != entry) {
            for (i = 0; i < 8; i++)
                SEQ(self)->started[i] = 0;
        } else {
            SEQ(self)->speeds = entry;
        }
        num = seq->speedNum;
        if (num != 0) {
            self->motionRate = 1.0f;
            do {
                unsigned long got = Motion_seq_readSpdData(entry, seq->speedKind);
                float now = self->motionFrame;

                a.w[0] = got;
                a.w[1] = got >> 32;
                e.w[0] = a.w[0];
                e.w[1] = a.w[1];
                if ((float)e.speed.from <= now && now < (float)e.speed.to)
                    self->motionRate = e.speed.rate;
                num--;
                entry += 8;
            } while (num != 0);
        }
    }

    num = seq->soundNum;
    entry = (char *)seq + seq->soundOfs;
    if (num != 0) {
        SEQ_SLOT(self) = 0;
        SEQ_KEY(self) = 0;
        SEQ_SPREAD(self) = 0;
        do {
            float now, at;

            Motion_seq_readSeData(&b, entry, seq->soundKind);
            now = self->motionFrame;
            e.w[0] = b.w[0];
            e.w[1] = b.w[1];
            e.w[2] = b.w[2];
            at = (float)e.sound.frame;
            if (at <= now && now < at + self->motionStep * SEQ_RATE(self) * share && !km_same_frame(SEQ(self)->lastFrame, now)) {
                int key = (e.sound.key + ((e.sound.slot & 0x30) << 4)) & 0xFFFF;
                int slot;
                struct cParts *part = 0;

                SEQ_SLOT(self) = e.sound.slot;
                SEQ_SPREAD(self) = e.sound.spread;
                SEQ_KEY(self) = e.sound.key;
                slot = (unsigned char)SEQ_SLOT(self);
                if (self->actorId == 0x100) { // Gene
                    int costume;

                    switch (key) {
                    case 0x1E:
                    case 0x46:
                        switch (ground(self)) {
                        case 1: key = 0x48; break;
                        case 2: key = 0x55; break;
                        case 3: key = 0x52; break;
                        case 4: key = 0x4C; break;
                        }
                        costume = cCoreSave_getCostumeNo(&D_00569B70);
                        if (costume < 6 && costume >= 4)
                            key = 0x109;
                        break;
                    case 0x4A:
                        switch (ground(self)) {
                        case 1: key = 0x4B; break;
                        case 2: key = 0x57; break;
                        case 3: key = 0x54; break;
                        case 4: key = 0x4E; break;
                        }
                        costume = cCoreSave_getCostumeNo(&D_00569B70);
                        if (costume < 6 && costume >= 4)
                            key = 0x10B;
                        break;
                    case 0x113:
                    case 0x114:
                        if (func_003A5678(D_0044C400, self->kindName) == 0 && HELD_BY_GENE(self) != 0) {
                            switch (HELD_BY_GENE(self)->actorId) {
                            case 0x380: key = 0x17; break;
                            case 0x362:
                            case 0x379: key = 0x114; break;
                            case 0x3B7: slot = 2; key = 0x23; break;
                            case 0x3AF: slot = 2; key = 0xD5; break;
                            case 0x375:
                            case 0x377:
                            case 0x378: key = 0x145; break;
                            default: key = 0x113; break;
                            }
                        }
                        break;
                    }
                }
                if (self->actorId >= 0x200 && self->actorId < 0x300) { // an enemy
                    switch (key) {
                    case 0xAA:
                        switch (ground(self)) {
                        case 1: key = 0xAC; break;
                        case 2: key = 0xB9; break;
                        case 3: key = 0xB6; break;
                        case 4: key = 0xB0; break;
                        }
                        if (hasOwnStep(self->emNo)) {
                            slot = 1;
                            key = (SEQ(self)->soundBase + 0x11) & 0xFFFF;
                        }
                        break;
                    case 0xAE:
                        switch (ground(self)) {
                        case 1: key = 0xAF; break;
                        case 2: key = 0xBB; break;
                        case 3: key = 0xB8; break;
                        case 4: key = 0xB2; break;
                        }
                        if (hasOwnStep(self->emNo)) {
                            slot = 1;
                            key = (SEQ(self)->soundBase + 0x11) & 0xFFFF;
                        }
                        break;
                    case 0x113:
                    case 0x114:
                        if (func_003A5678(D_0044C408, self->kindName) == 0 && HELD_BY_AN_ENEMY(self) != 0) {
                            switch (HELD_BY_AN_ENEMY(self)->actorId) {
                            case 0x380: key = 0x83; break;
                            case 0x362:
                            case 0x379: key = 0x114; break;
                            case 0x3B7: slot = 2; key = 0x23; break;
                            default: key = 0x113; break;
                            }
                        }
                        break;
                    case 0x111:
                    case 0x112:
                    case 0x11D:
                        if (func_003A5678(D_0044C408, self->kindName) == 0 && HELD_BY_AN_ENEMY(self) != 0) {
                            switch (HELD_BY_AN_ENEMY(self)->actorId) {
                            case 0x362: key = 0x112; break;
                            case 0x363:
                            case 0x3B7: key = 0x11D; break;
                            case 0x380: key = 0xEA; break;
                            default: key = 0x111; break;
                            }
                        }
                        break;
                    }
                }
                if (!(e.sound.wait & 1) || self->seqSkip == 0) {
                    if (self->actorId >= 0x200 && self->actorId < 0x300) {
                        if (self->emNo == 0x26A)
                            part = partOf(self, 16, &b);
                        if (slot != 0 && slot != 2)
                            slot = cSnd_EmSeCheck(&D_005FEE00, self->emNo);
                        if (slot != -1)
                            cSnd_SeCall_2CBA48(&D_005FEE00, slot, key, (struct cObj *)self, 0, part, 0, 0);
                    } else {
                        if (self->actorId == 0x350)
                            part = partOf(self, 1, &b);
                        else if (self->actorId == 0x359)
                            part = partOf(self, 5, &b);
                        if (SEQ_SPREAD(self) != 0) {
                            int roll = Rnd();

                            cSnd_SeCall_2CBA48(&D_005FEE00, slot, key + roll % SEQ_SPREAD(self), (struct cObj *)self, 0, part, 0, 0);
                        } else {
                            cSnd_SeCall_2CBA48(&D_005FEE00, slot, key, (struct cObj *)self, 0, part, 0, 0);
                        }
                    }
                }
            }
            num--;
            entry += 12;
        } while (num != 0);
    }

    entry = (char *)seq + seq->flagOfs;
    self->seqFlags = 0;
    num = seq->flagNum;
    if (num != 0) {
        do {
            unsigned long got = Motion_seq_readQuadData(entry, seq->flagKind);
            float now = self->motionFrame;
            float from, to;

            c.w[0] = got;
            c.w[1] = got >> 32;
            e.w[0] = c.w[0];
            e.w[1] = c.w[1];
            from = (float)e.flag.from;
            to = (float)e.flag.to;
            if ((from <= now && now <= to) || (now <= to && to + self->motionStep * SEQ_RATE(self) * share < now)
                || (from <= now && now < from + self->motionStep * SEQ_RATE(self) * share))
                self->seqFlags |= e.flag.bits;
            num--;
            entry += 8;
        } while (num != 0);
    }

    n = 0;
    if (!(SEQ(self)->noEffects & 1)) {
        num = seq->effectNum;
        entry = (char *)seq + seq->effectOfs;
        if (num != 0) {
            do {
                float now, at;

                Motion_seq_readEffectData(&a, entry, seq->effectKind);
                now = self->motionFrame;
                e.w[0] = a.w[0];
                e.w[1] = a.w[1];
                e.w[2] = a.w[2];
                at = (float)e.effect.frame;
                if (at <= now && now < at + self->motionStep * SEQ_RATE(self) * share && n < 8 && !(SEQ(self)->started[n] & 0x80)) {
                    cSeqEffect *to = &self->seqEffect[n];

                    to->handle = e.effect.handle;
                    to->id = e.effect.id;
                    to->part = e.effect.part;
                    to->kind = e.effect.kind;
                    to->flags = e.effect.flags;
                    SEQ(self)->started[n] |= 0x80;
                    n++;
                }
                num--;
                entry += 12;
            } while (num != 0);
        }
        self->seqEffectNum = n;
    }
    SEQ(self)->lastFrame = self->motionFrame;
    SEQ_RATE(self) = self->motionRate;
}
