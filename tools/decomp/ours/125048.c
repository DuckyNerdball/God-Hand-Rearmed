/* func_00125048, read from the disassembly: the roulette's moves when it opens (func_00114608 calls it). Collects the reels the player has set up
 * and those that everyone has, in three groups, shuffles each group, looks up each reel's move and greys out what can't be used now: the target
 * is too far away, down or of the wrong kind, there are too few orbs, health or tension is full. Returns the action button's new list.
 * With our options in it: Dead Pan once it is earned, and no moves without orbs (Dry Spinning). */
#include "godhand/cActionButton.h"
#include "godhand/cCoreSave.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/pl00.h"
#include "godhand/player.h"
#include "godhand/rand.h"
#include "km.h"

#define REEL_DEAD_PAN   0x0B
#define REEL_CHARGE     0x19            /* the one that needs a free line to the target */

#define GROUP_A_NUM 0x13
#define GROUP_B_NUM 8
#define GROUP_C_NUM 2
#define LIST_MAX    32

/* COMMAND_LIST as it is filled here */
typedef struct RouletteReel {
    int cmd;                            /* 0x0 the move's record */
    int reel;                           /* 0x4 */
    unsigned char grey;                 /* 0x8 */
    char unk9[3];
} RouletteReel;                         /* 0xC */

extern unsigned int D_003BD4A8[GROUP_A_NUM];
extern unsigned int D_003BD4F8[GROUP_B_NUM];
extern unsigned int D_003BD518[GROUP_C_NUM];
extern unsigned int D_00568240;
extern cActionButton D_00568288;
extern float capVu0MagnitudeSqXZ(const cVec *a, const cVec *b);
extern int ChkLine(void *a0, void *a1, void *a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12);

/* The US game hides Dead Pan (it is the Japanese game's) */
#define NO_DEAD_PAN() (km_dead_pan_language(D_007474A0.language, D_007474A0.unk588, D_007474A0.debugFlags) != 0)

/* The reels of `reels` that are set up go behind each other into `list`. The original also takes them all with two debug bits (D_00747A2C & 0x80000,
 * D_00747A34 & 2): F2's "every reel owned" uses the second for the set-up screens, so the wheel doesn't look at them (kamite.toml, 0x1250DC). */
static __inline__ unsigned int addSetUp(RouletteReel *list, const unsigned int *reels, unsigned int num)
{
    unsigned int n = 0;
    unsigned int i;

    for (i = 0; i < num; i++) {
        unsigned int reel = reels[i];

        if (NO_DEAD_PAN() && reel == REEL_DEAD_PAN) {
            continue;
        }
        if (reel == REEL_DEAD_PAN || cCoreSave_ckReelSlot(&D_00569B70, reel) != 0) {
            list[n].reel = reel;
            n++;
        }
    }
    return n;
}

static __inline__ void shuffle(RouletteReel *list, unsigned int num)
{
    unsigned int k;
    unsigned int i;

    for (k = 0; k < 10; k++) {
        for (i = 0; i < num; i++) {
            unsigned int other = irand() % num;
            int reel = list[i].reel;

            list[i].reel = list[other].reel;
            list[other].reel = reel;
        }
    }
}

/* a reel's move: where the language file's table says its record is */
static __inline__ int commandOf(int reel)
{
    char *data = (char *)D_007474A0.langData;
    int at;

    switch (reel) {
    default:
    case 0x00: at = 0x04; break;
    case 0x01: at = 0x0C; break;
    case 0x02: at = 0x10; break;
    case 0x03: at = 0x14; break;
    case 0x04: at = 0x18; break;
    case 0x05: at = 0x1C; break;
    case 0x06: at = 0x20; break;
    case 0x07: at = 0x24; break;
    case 0x08: at = 0x28; break;
    case 0x09: at = 0x2C; break;
    case 0x0A: at = 0x30; break;
    case 0x0B: at = 0x34; break;
    case 0x0C: at = 0x38; break;
    case 0x0D: at = 0x3C; break;
    case 0x0E: at = 0x40; break;
    case 0x0F: at = 0x48; break;
    case 0x10: at = 0x44; break;
    case 0x11: at = 0x4C; break;
    case 0x12: at = 0x54; break;
    case 0x13: at = 0x58; break;
    case 0x14: at = 0x5C; break;
    case 0x15: at = 0x60; break;
    case 0x16: at = 0x64; break;
    case 0x17: at = 0x68; break;
    case 0x18: at = 0x6C; break;
    case 0x19: at = 0x7C; break;
    case 0x1A: at = 0x70; break;
    case 0x1B: at = 0x50; break;
    case 0x1C: at = 0x74; break;
    case 0x1D: at = 0x78; break;
    case 0x1E: at = 0x08; break;
    }
    return *(int *)(data + at) + (int)data;
}

cActionButtonEnt *func_00125048(pl00 *self)
{
    RouletteReel all[LIST_MAX];
    RouletteReel a[LIST_MAX];
    RouletteReel b[LIST_MAX];
    RouletteReel c[LIST_MAX];
    cVec from;
    cVec to;
    unsigned int aNum;
    unsigned int bNum;
    unsigned int cNum;
    unsigned int num;
    unsigned int i;

    aNum = addSetUp(a, D_003BD4A8, GROUP_A_NUM);
    if (cCoreSave_getGameDifficulty(&D_00569B70) != 2 && cCoreSave_getGameLevel(&D_00569B70) >= 2) {
        if (((unsigned char *)&D_007474A0)[0x5B1] != 0 || ((((int *)D_00569B70.data)[5] & 0x4000000) && (D_00568240 & 4))) {
            a[aNum].reel = 0x0F;
            aNum++;
        }
    }
    bNum = addSetUp(b, D_003BD4F8, GROUP_B_NUM);
    cNum = 0;
    for (i = 0; i < GROUP_C_NUM; i++) {
        unsigned int reel = D_003BD518[i];

        if (NO_DEAD_PAN() && reel == REEL_DEAD_PAN) {
            continue;
        }
        switch (cCoreSave_getCostumeNo(&D_00569B70)) {
        case 1:
        case 3:
        case 5:
        case 7:
            if (reel == 6) {
                continue;               /* these costumes have 0x18 in its place, below */
            }
            break;
        }
        if (reel == REEL_DEAD_PAN || cCoreSave_ckReelSlot(&D_00569B70, reel) != 0) { /* (the debug bits here too) */
            c[cNum].reel = reel;
            cNum++;
        }
    }
    if (!NO_DEAD_PAN() && cCoreSave_getGameLevel(&D_00569B70) >= 3) {
        c[cNum].reel = REEL_DEAD_PAN;
        cNum++;
    }
    switch (cCoreSave_getCostumeNo(&D_00569B70)) {
    case 1:
    case 3:
    case 5:
    case 7:
        c[cNum].reel = 0x18;
        cNum++;
        break;
    }

    if (!(D_007474A0.unk58C & 0x80000)) {
        shuffle(a, aNum);
        shuffle(b, bNum);
        shuffle(c, cNum);
    }
    num = 0;
    for (i = 0; i < aNum; i++) {
        all[num].reel = a[i].reel;
        num++;
    }
    for (i = 0; i < bNum; i++) {
        all[num].reel = b[i].reel;
        num++;
    }
    for (i = 0; i < cNum; i++) {
        all[num].reel = c[i].reel;
        num++;
    }

    for (i = 0; i < num; i++) {
        float dist;
        float range;
        unsigned int orbs;
        unsigned short id;

        all[i].cmd = commandOf(all[i].reel);
        all[i].grey = 0;
        if (self->held != 0) {
            cVec *pos = self->base.pos;

            dist = capVu0MagnitudeSqXZ(pos, cGameObj_vGetPos(self->held));
        } else {
            dist = 999800.0625f;
        }
        switch (all[i].reel) {
        case 0x00:
        case 0x06:
        case 0x08:
        case 0x09:
        case REEL_DEAD_PAN:
        case 0x0D:
        case 0x0E:
        case 0x17:
        case 0x18:
        case 0x1D:
        case 0x1E:
            break;                      /* no target needed */
        case REEL_CHARGE:
            if (self->held == 0 || self->held->hp <= 0) {
                all[i].grey = 1;
            }
            break;
        default:
            range = 25.0f;
            if (self->held != 0) {
                switch (self->held->emNo) {
                case 0x260:
                case 0x264:
                case 0x265:
                    range = 49.0f;
                    break;
                case 0x26A:
                    range = 100.0f;
                    break;
                }
                if (self->held->hp <= 0) {
                    all[i].grey = 1;
                }
            }
            if (range < dist) {
                all[i].grey = 1;
            }
            break;
        }
        switch (all[i].reel) {
        case 0x05:
        case 0x08:
        case 0x0A:
        case 0x0C:
        case 0x11:
        case 0x17:
        case 0x1C:
        case 0x1E:
            orbs = cCoreSave_getGodItemNum(&D_00569B70);
            if (orbs < 2) {
                all[i].grey = 1;
            }
            break;
        case 0x06:
        case 0x09:
        case 0x18:
            orbs = cCoreSave_getGodItemNum(&D_00569B70);
            if (orbs < 3) {
                all[i].grey = 1;
            }
            break;
        }
        /* the wheel opened without an orb (the game's never does): only the free one can be used */
        if (km_roulette_no_orbs() && D_00569B70.data != 0 && D_00569B70.data->godItem[0] == 0 && all[i].reel != REEL_DEAD_PAN) {
            all[i].grey = 1;
        }

        if (self->held != 0 && all[i].reel == REEL_CHARGE) {
            CVEC_ZERO(from);
            CVEC_ZERO(to);
            CVEC_ASSIGN(from, self->base.pos);
            CVEC_ASSIGN(to, cGameObj_vGetPos(self->held));
            from.y = from.y + 1.0f;
            to.y = to.y + 1.0f;
            if (ChkLine(&from, &to, 0, 0, 7, 0x24, 0, 0, 0, 0, 0, 0, 1) != 0) {
                all[i].grey = 1;
            }
            if (ChkLine(&to, &from, 0, 0, 7, 0x24, 0, 0, 0, 0, 0, 0, 1) != 0) {
                all[i].grey = 1;
            }
        }
        switch (all[i].reel) {
        case 0x08:
        case 0x09:
            if (self->base.hp >= self->base.hpMax) {
                all[i].grey = 1;
            }
            break;
        case 0x00:
        case 0x1E:
            if (D_005CB000.max <= D_005CB000.cur) {
                all[i].grey = 1;
            }
            break;
        }

        if (self->held == 0) {
            continue;
        }
        switch (self->held->emNo) {
        case 0x260:
        case 0x264:
        case 0x265:
            if (all[i].reel == 0x02 || all[i].reel == 0x07 || all[i].reel == 0x1B) {
                all[i].grey = 1;
            }
            break;
        case 0x26A:
            if (all[i].reel == 0x02 || all[i].reel == 0x07 || all[i].reel == REEL_CHARGE || all[i].reel == 0x1B) {
                all[i].grey = 1;
            }
            break;
        }
        id = self->held->actorId;
        if (id >= 0x200 && id < 0x300) {
            continue;
        }
        switch (all[i].reel) {          /* only for enemies */
        case 0x02:
        case 0x04:
        case 0x07:
        case REEL_CHARGE:
        case 0x1B:
            all[i].grey = 1;
            break;
        }
    }
    return cActionButton_setCommandList(&D_00568288, 0xD, self->base.mtx, (COMMAND_LIST *)all, num);
}
