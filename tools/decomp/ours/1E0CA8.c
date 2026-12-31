#include "godhand/cSnd.h"
#include "godhand/gameWork.h"
#include "godhand/Slot1.h"

// Slot1's screen 2, the player stops the reels, each with its own button and in any order. A reel that is stopped gets its orders from the mark
// that may win this time (payMode, drawn by func_001E0840) and from what the reels already stopped show: a wish for the mark in a row that can
// still make a line, or else the symbols it must keep off its rows so that no line comes about. func_001E7EA0 carries them out. When all three
// stand, the spin's sound stops and screen 3 follows. Read from the disassembly.
// Reel 0, 1, 2 are called left, middle, right here: 1 is the one in the middle, on which side 0 is the code doesn't say.
// The original asks for each reel's bits in endFlag again in every branch and compares both symbols of a pair with 6 and 7: once is enough here.
#define BTN_LEFT   0x400000000L
#define BTN_MIDDLE 0x100000000L
#define BTN_RIGHT  0x800000000L
#define SLOT1_END_STOPPED(reel) (0x20 << (reel)) /* endFlag: this reel has its orders */
#define SE_STOP    0x15E
#define FLAG_RUNS    1 /* the bits' numbers in SlotReel.flag */
#define FLAG_STOPPED 2
enum { TOP, MID, BOTTOM };

typedef struct {
    int unk000;
    int state;               /* 0x004 */
    int step;                /* 0x008 */
    int phase;               /* 0x00C */
    char unk010[0xB0];
    unsigned int flag;       /* 0x0C0 */
    int wish[3];             /* 0x0C4 the symbol to stop on, for the top, middle, bottom row */
    int avoid[3][3];         /* 0x0D0 for each row three symbols it must not show */
    int shown[3];            /* 0x0F4 what it shows or will show */
    char unk100[8];
} SlotReel;                  /* 0x108 */

typedef struct {
    char unk000[4];
    int state;               /* 0x004 */
    int step;                /* 0x008 */
    int phase;               /* 0x00C */
    char unk010[0x44];
    unsigned int endFlag;    /* 0x054 */
    SlotReel reel[3];        /* 0x058 */
    char unk370[0x490 - 0x370];
    int payMode;             /* 0x490 the mark that may win, SLOT1_PAYMODE_ON = none */
    char unk494[0x4C4 - 0x494];
    int spinSe;              /* 0x4C4 sound handle */
} Slot1Stop;

extern unsigned int irand(void);

/* Symbols 6 and 7 are never drawn, and nothing here keeps their lines from coming about. */
#define COUNTS(sym)      ((sym) != 6 && (sym) != 7)
#define MAKES_LINE(a, b) (COUNTS(a) && (a) == (b))
#define STOOD(self, n)   ((self)->endFlag & SLOT1_END_STOPPED(n))

static __inline__ void wishAll(SlotReel *reel, int sym)
{
    reel->wish[TOP] = sym;
    reel->wish[MID] = sym;
    reel->wish[BOTTOM] = sym;
}

static __inline__ void wishOuter(SlotReel *reel, int sym)
{
    reel->wish[TOP] = sym;
    reel->wish[BOTTOM] = sym;
}

/* The first reel to stop. */
static __inline__ void orderFirst(Slot1Stop *self, SlotReel *reel)
{
    switch (irand() % 3) {
    case 0:
        reel->wish[TOP] = self->payMode;
        break;
    case 1:
        wishOuter(reel, self->payMode);
        break;
    case 2:
        wishAll(reel, self->payMode);
        break;
    }
}

/* The left or right reel, when only the middle one stands. */
static __inline__ void orderByMiddle(SlotReel *reel, int *mid, int mark)
{
    if (mid[TOP] == mark)
        reel->wish[TOP] = mark;
    else if (mid[MID] == mark)
        wishAll(reel, mark);
    else if (mid[BOTTOM] == mark)
        reel->wish[BOTTOM] = mark;
}

/* The left or right reel, when both others stand. */
static __inline__ void orderLastOuter(SlotReel *reel, int *mid, int *far, int mark)
{
    if (mark == SLOT1_PAYMODE_ON) {
        if (MAKES_LINE(mid[TOP], far[TOP]))
            reel->avoid[TOP][0] = mid[TOP];
        if (MAKES_LINE(mid[MID], far[BOTTOM]))
            reel->avoid[TOP][1] = mid[MID];
        if (MAKES_LINE(mid[MID], far[MID]))
            reel->avoid[MID][0] = mid[MID];
        if (MAKES_LINE(mid[BOTTOM], far[BOTTOM]))
            reel->avoid[BOTTOM][0] = mid[BOTTOM];
        if (MAKES_LINE(mid[MID], far[TOP]))
            reel->avoid[BOTTOM][1] = mid[MID];
    } else if (mid[TOP] == mark && far[TOP] == mark) {
        reel->wish[TOP] = mark;
    } else if (mid[MID] == mark) {
        if (far[TOP] == mark) {
            reel->wish[BOTTOM] = mark;
        } else if (far[MID] == mark) {
            reel->wish[MID] = mark;
        } else if (far[BOTTOM] == mark) {
            reel->wish[TOP] = mark;
            return; /* a jump back to code gcc shares: 32 cycles */
        } else {
            if (COUNTS(mid[TOP]))
                reel->avoid[TOP][0] = mid[TOP];
            if (COUNTS(mid[BOTTOM]))
                reel->avoid[BOTTOM][0] = mid[BOTTOM];
        }
    } else if (mid[BOTTOM] == mark && far[BOTTOM] == mark) {
        reel->wish[BOTTOM] = mark;
    } else {
        if (COUNTS(mid[TOP]))
            reel->avoid[TOP][0] = mid[TOP];
        if (COUNTS(mid[MID])) {
            reel->avoid[TOP][1] = mid[MID];
            reel->avoid[MID][0] = mid[MID];
            reel->avoid[BOTTOM][0] = mid[MID];
        }
        if (COUNTS(mid[BOTTOM]))
            reel->avoid[BOTTOM][1] = mid[BOTTOM];
    }
}

/* The middle reel, when only the left or right one stands. */
static __inline__ void orderMiddle(SlotReel *reel, int *outer, int mark)
{
    if (outer[TOP] == mark) {
        reel->wish[TOP] = mark;
        reel->wish[MID] = mark;
    } else if (outer[MID] == mark) {
        reel->wish[MID] = mark;
    } else if (outer[BOTTOM] == mark) {
        reel->wish[MID] = mark;
        reel->wish[BOTTOM] = mark;
    }
}

/* The middle reel, when both others stand. */
static __inline__ void orderLastMiddle(SlotReel *reel, int *left, int *right, int mark)
{
    if (mark == SLOT1_PAYMODE_ON) {
        if (MAKES_LINE(left[TOP], right[TOP]))
            reel->avoid[TOP][0] = left[TOP];
        if (MAKES_LINE(left[TOP], right[BOTTOM]))
            reel->avoid[MID][0] = left[TOP];
        if (MAKES_LINE(left[MID], right[MID]))
            reel->avoid[MID][1] = left[MID];
        if (MAKES_LINE(left[BOTTOM], right[TOP]))
            reel->avoid[MID][2] = left[BOTTOM];
        if (MAKES_LINE(left[BOTTOM], right[BOTTOM]))
            reel->avoid[BOTTOM][0] = left[BOTTOM];
    } else if (left[TOP] == mark) {
        if (right[TOP] == mark)
            reel->wish[TOP] = mark;
        else if (right[BOTTOM] == mark)
            reel->wish[MID] = mark;
    } else if (left[MID] == mark && right[MID] == mark) {
        reel->wish[MID] = mark;
    } else if (left[BOTTOM] == mark) {
        if (right[TOP] == mark)
            reel->wish[MID] = mark;
        else if (right[BOTTOM] == mark)
            reel->wish[BOTTOM] = mark;
    } else {
        if (COUNTS(left[TOP])) {
            reel->avoid[TOP][0] = left[TOP];
            reel->avoid[MID][0] = left[TOP];
        }
        if (COUNTS(left[MID]))
            reel->avoid[MID][1] = left[MID];
        if (COUNTS(left[BOTTOM])) {
            reel->avoid[MID][2] = left[BOTTOM];
            reel->avoid[BOTTOM][0] = left[BOTTOM];
        }
    }
}

static __inline__ void stopReel(Slot1Stop *self, int n)
{
    if ((self->reel[n].flag >> FLAG_RUNS) & 1) {
        self->reel[n].state = 4;
        self->reel[n].step = 0;
        self->reel[n].phase = 0;
    }
    Slot1_setMark((Slot1 *)self, n, 1, 0);
    cSnd_SeCall_2CB8A0(&D_005FEE00, 0, SE_STOP, -1, -1, 0, 0);
    self->endFlag |= SLOT1_END_STOPPED(n);
}

void func_001E0CA8(Slot1Stop *self)
{
    GameWork *work = &D_007474A0;
    SlotReel *left = &self->reel[0], *middle = &self->reel[1], *right = &self->reel[2];
    int mark;

    switch (self->step) {
    case 0:
        self->endFlag &= ~(SLOT1_END_STOPPED(0) | SLOT1_END_STOPPED(1) | SLOT1_END_STOPPED(2));
        Slot1_setMark((Slot1 *)self, 0, 1, 1);
        Slot1_setMark((Slot1 *)self, 1, 1, 1);
        Slot1_setMark((Slot1 *)self, 2, 1, 1);
        self->step++;
        /* fall through */
    case 1:
        mark = self->payMode;
        if ((work->trg & BTN_LEFT) && ((left->flag >> FLAG_RUNS) & 1)) {
            if (!STOOD(self, 1) && !STOOD(self, 2)) {
                orderFirst(self, left);
            } else if (!STOOD(self, 2)) {
                orderByMiddle(left, middle->shown, mark);
            } else if (!STOOD(self, 1)) { /* not as for the right reel: the middle row is only wished for in the middle */
                if (right->shown[TOP] == mark)
                    wishOuter(left, mark);
                else if (right->shown[MID] == mark)
                    left->wish[MID] = mark;
                else if (right->shown[BOTTOM] == mark)
                    wishOuter(left, mark);
            } else {
                orderLastOuter(left, middle->shown, right->shown, mark);
            }
            stopReel(self, 0);
        } else if ((work->trg & BTN_MIDDLE) && ((middle->flag >> FLAG_RUNS) & 1)) {
            if (!STOOD(self, 0) && !STOOD(self, 2))
                orderFirst(self, middle);
            else if (!STOOD(self, 2))
                orderMiddle(middle, left->shown, mark);
            else if (!STOOD(self, 0))
                orderMiddle(middle, right->shown, mark);
            else
                orderLastMiddle(middle, left->shown, right->shown, mark);
            stopReel(self, 1);
        } else if ((work->trg & BTN_RIGHT) && ((right->flag >> FLAG_RUNS) & 1)) {
            if (!STOOD(self, 0) && !STOOD(self, 1)) {
                orderFirst(self, right);
            } else if (!STOOD(self, 0)) {
                orderByMiddle(right, middle->shown, mark);
            } else if (!STOOD(self, 1)) {
                if (left->shown[TOP] == mark)
                    wishOuter(right, mark);
                else if (left->shown[MID] == mark)
                    wishAll(right, mark);
                else if (left->shown[BOTTOM] == mark)
                    wishOuter(right, mark);
            } else {
                orderLastOuter(right, middle->shown, left->shown, mark);
            }
            stopReel(self, 2);
        }
        if (((left->flag >> FLAG_STOPPED) & 1) && ((middle->flag >> FLAG_STOPPED) & 1) && ((right->flag >> FLAG_STOPPED) & 1)) {
            cSnd_SeStop(&D_005FEE00, self->spinSe);
            self->step++;
        }
        break;
    case 2:
        self->state = 3;
        self->step = 0;
        self->phase = 0;
        break;
    }
}
