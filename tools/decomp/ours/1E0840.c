#include "godhand/cSnd.h"
#include "godhand/Slot1.h"
#include "godhand/vu0.h"

// Slot1's screen 1, the spin starts: draws which marks may win this time (each with a chance of 1 in its rate, twice that with SLOT1_END_LUCKY),
// shows that mark's scroll layer, then sets the lever and the three reels going one after the other. When all three run, screen 2 follows. Read from
// the disassembly.
#define SLOT1_END_LUCKY 8 /* endFlag bit: the rates are halved */
#define SYM_NUM         7 /* three bonus marks and four small ones */

/* A reel, as this function and func_001E7EA0 use it: the start of every part is the same small state machine. */
typedef struct {
    int unk00;
    int state;               /* 0x004 */
    int step;                /* 0x008 */
    int phase;               /* 0x00C */
    char unk10[0xB0];
    unsigned int flag;       /* 0x0C0 1 = it stands, 2 = it runs */
    char unkC4[0x40];
    unsigned short slip;     /* 0x104 how many marks it may slip */
    char unk106[2];
} SlotReel;                  /* 0x108 */

typedef struct {
    char unk000[8];
    int step;                /* 0x008 */
    int phase;               /* 0x00C */
    int timer;               /* 0x010 */
    char unk014[0x54 - 0x14];
    unsigned int endFlag;    /* 0x054 */
    SlotReel reel[3];        /* 0x058 */
    int lever;               /* 0x370 the lever (func_001E79E8 turns it by 100 degrees and back) */
    int leverState;          /* 0x374 */
    int leverStep;           /* 0x378 */
    int leverPhase;          /* 0x37C */
    char unk380[0x3C4 - 0x380];
    unsigned int leverFlag;  /* 0x3C4 1 = it is down */
    char unk3C8[0x3E4 - 0x3C8];
    int rate[3];             /* 0x3E4 a bonus mark's chance: 1 in this many spins */
    int rateSmall;           /* 0x3F0 the small ones' */
    char unk3F4[0x464 - 0x3F4];
    int layer464;            /* 0x464 the scroll layers of the three bonus marks */
    int unk468;
    int layer46C;            /* 0x46C */
    int unk470;
    int layer474;            /* 0x474 */
    char unk478[0x490 - 0x478];
    int payMode;             /* 0x490 the mark that may win; SLOT1_PAYMODE_ON = none, so a new one is drawn */
    char unk494[0x4C4 - 0x494];
    int spinSe;              /* 0x4C4 the running reels' sound handle, stopped by func_001E0CA8 */
} Slot1Spin;

typedef struct {
    int sym[SYM_NUM];
} SymTable;

#define RESTART(part, n) ((part).state = (n), (part).step = 0, (part).phase = 0)

extern unsigned int irand(void);
extern void displayScrollLayer(int id, int on);
extern void classPAD_WORK_Pad_act_set(void *pad, int bits, int time);
extern void func_001E8E48(void *reel, float *pos);
extern SymTable D_0042B718; // 0, 8, 1 (the bonus marks), 2, 3, 4, 5
extern char D_005E8140[];
extern int D_00747A04;

static __inline__ int timeUp(Slot1Spin *self)
{
    if (self->timer != 0) {
        self->timer--;
        return 0;
    }
    return 1;
}

static __inline__ void setSlip(Slot1Spin *self, int n)
{
    self->reel[2].slip = n;
    self->reel[0].slip = n;
    self->reel[1].slip = n;
}

void func_001E0840(Slot1Spin *self)
{
    union {
        int rate[4];
        float pos[4];
    } u;
    SymTable t;
    int i, rate, sym;

    switch (self->step) {
    case 0:
        u.rate[0] = self->rate[0];
        u.rate[1] = self->rate[1];
        u.rate[2] = self->rate[2];
        u.rate[3] = self->rateSmall;
        t = D_0042B718;
        if (self->payMode == SLOT1_PAYMODE_ON) {
            for (i = 0; i < 4; i++) {
                rate = u.rate[i];
                if ((self->endFlag >> SLOT1_END_LUCKY) & 1)
                    rate /= 2;
                if (irand() % rate == 0) {
                    sym = t.sym[i];
                    if (sym == 0 || sym == 8 || sym == 1) {
                        self->payMode = sym;
                        classPAD_WORK_Pad_act_set(D_005E8140, 0x3FF0000, 0xA0000 << D_00747A04);
                    } else {
                        self->payMode = t.sym[3 + (irand() & 3)];
                    }
                    break;
                }
            }
            switch (self->payMode) {
            case 0:
                setSlip(self, 2);
                displayScrollLayer(self->layer464, 1);
                displayScrollLayer(self->layer46C, 0);
                displayScrollLayer(self->layer474, 0);
                break;
            case 1:
                setSlip(self, 2);
                displayScrollLayer(self->layer46C, 1);
                displayScrollLayer(self->layer464, 0);
                displayScrollLayer(self->layer474, 0);
                break;
            case 8:
                setSlip(self, 2);
                displayScrollLayer(self->layer474, 1);
                displayScrollLayer(self->layer464, 0);
                displayScrollLayer(self->layer46C, 0);
                break;
            case SLOT1_PAYMODE_ON:
                break;
            default:
                setSlip(self, 0x15);
                break;
            }
        }
        self->leverState = 2;
        self->leverStep = 0;
        self->leverPhase = 0;
        self->step++;
        /* fall through */
    case 1:
        if (!(self->leverFlag & 1))
            break;
        VU0_SQC2_VF0(u.pos, 0);
        func_001E8E48(&self->reel[0], u.pos);
        self->spinSe = cSnd_SeCall(&D_005FEE00, 2, 1, u.pos, 0, 0);
        if (self->reel[0].flag & 1)
            RESTART(self->reel[0], 2);
        self->timer = 5;
        self->step++;
        break;
    case 2:
        if (!timeUp(self))
            break;
        if (self->reel[1].flag & 1)
            RESTART(self->reel[1], 2);
        self->timer = 5;
        self->step++;
        break;
    case 3:
        if (!timeUp(self))
            break;
        if (self->reel[2].flag & 1)
            RESTART(self->reel[2], 2);
        self->step++;
        break;
    case 4:
        if ((self->reel[0].flag >> 1 & 1) && (self->reel[1].flag >> 1 & 1) && (self->reel[2].flag >> 1 & 1)) {
            ((Slot1 *)self)->state = 2;
            self->step = 0;
            self->phase = 0;
        }
        break;
    }
}
