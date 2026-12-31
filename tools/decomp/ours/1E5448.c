#include "godhand/cSnd.h"
#include "godhand/rand.h"
#include "godhand/Slot2.h"

// Slot2's screen 2, the reels stop: draws whether this spin wins (each prize with a chance of 1 in its rate) and on which line, then tells the
// three reels one second apart what they have to show. With no prize the last reel is told what the second one shows, to keep off a line. When
// all three stand, the spin's sound stops and screen 3 follows. Read from the disassembly.
#define SLOT2_LINE_NONE 9 /* jackpotLine: no prize this time */
#define SYM_NUM         7 /* three bonus marks and four small ones */
#define PATTERN_NUM     5 /* a line: the middle, top or bottom row, or one of the diagonals */

/* A reel's orders, 0xC4 to 0xE7 (func_001E8830 carries them out). */
typedef struct {
    int sym;            /* 0xC4 the symbol to stop on, 9 = none */
    unsigned char row;  /* 0xC8 in which row */
    int avoid[3];       /* 0xCC else: symbols to stay away from */
    int shown[3];       /* 0xD8 what it will show */
    float angle;        /* 0xE4 */
} ReelStop;

typedef struct {
    int sym[SYM_NUM];
} SymTable;

#define STOP(reel) ((ReelStop *)(reel)->unkC4)
#define RATE(self) ((int *)(self)->unk384) /* 0x384 one per bonus mark, the last for the small ones */

extern unsigned int irand(void);
extern SymTable D_0042B938; // 0, 8, 1 (the bonus marks), 2, 3, 4, 5

static __inline__ int timeUp(Slot2 *self)
{
    if (self->timer != 0) {
        self->timer--;
        return 0;
    }
    return 1;
}

/* The prize's symbol, in the row the pattern has for this reel. */
static __inline__ void orderSym(Slot2Reel *reel, int sym, int pattern, int row0, int row1, int row2, int row3, int row4)
{
    switch (pattern) {
    case 0:
        STOP(reel)->row = row0;
        STOP(reel)->sym = sym;
        break;
    case 1:
        STOP(reel)->row = row1;
        STOP(reel)->sym = sym;
        break;
    case 2:
        STOP(reel)->row = row2;
        STOP(reel)->sym = sym;
        break;
    case 3:
        STOP(reel)->row = row3;
        STOP(reel)->sym = sym;
        break;
    case 4:
        STOP(reel)->row = row4;
        STOP(reel)->sym = sym;
        break;
    }
}

/* A running reel starts to stop. */
static __inline__ void stop(Slot2Reel *reel)
{
    if ((reel->doneFlag >> 1) & 1) {
        reel->state = 4;
        reel->step = 0;
        reel->phase = 0;
    }
}

void func_001E5448(Slot2 *self)
{
    int rate[4];
    SymTable t;
    int i;

    switch (self->step) {
    case 0:
        rate[0] = RATE(self)[0];
        rate[1] = RATE(self)[1];
        rate[2] = RATE(self)[2];
        rate[3] = RATE(self)[3];
        self->jackpotLine = SLOT2_LINE_NONE;
        t = D_0042B938;
        for (i = 0; i < 4; i++) {
            if ((int)frand(0.0f, rate[i]) == 0) {
                if (i < 3)
                    self->jackpotLine = t.sym[i];
                else
                    self->jackpotLine = t.sym[3 + (irand() & 3)];
                self->pattern = irand() % PATTERN_NUM;
                break;
            }
        }
        self->timer = 60;
        self->step++;
        /* fall through */
    case 1:
        if (!timeUp(self))
            break;
        if (self->jackpotLine != SLOT2_LINE_NONE)
            orderSym(&self->reel[0], self->jackpotLine, self->pattern, 1, 0, 2, 0, 2);
        stop(&self->reel[0]);
        self->timer = 60;
        self->step++;
        break;
    case 2:
        if (!timeUp(self))
            break;
        if (self->jackpotLine != SLOT2_LINE_NONE)
            orderSym(&self->reel[1], self->jackpotLine, self->pattern, 1, 0, 2, 1, 1);
        stop(&self->reel[1]);
        self->timer = 60;
        self->step++;
        break;
    case 3:
        if (!timeUp(self))
            break;
        if (self->jackpotLine != SLOT2_LINE_NONE) {
            orderSym(&self->reel[2], self->jackpotLine, self->pattern, 1, 0, 2, 2, 0);
        } else {
            STOP(&self->reel[2])->avoid[0] = STOP(&self->reel[1])->shown[0];
            STOP(&self->reel[2])->avoid[1] = STOP(&self->reel[1])->shown[1];
            STOP(&self->reel[2])->avoid[2] = STOP(&self->reel[1])->shown[2];
        }
        stop(&self->reel[2]);
        self->step++;
        break;
    case 4:
        if (((self->reel[0].doneFlag >> 2) & 1) && ((self->reel[1].doneFlag >> 2) & 1) && ((self->reel[2].doneFlag >> 2) & 1)) {
            cSnd_SeStop(&D_005FEE00, self->seId[0]);
            self->step++;
        }
        break;
    case 5:
        self->state = 3;
        self->step = 0;
        self->phase = 0;
        break;
    }
}
