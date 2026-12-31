#include "godhand/cSubScrShopMain.h"
#include "godhand/cRecordIndex.h"
#include "godhand/cSubScr.h"
#include "godhand/gameWork.h"
#include "godhand/cVec.h"

// The skill shop's technique list, once a frame: the inputs shown under a playing technique, the message and the yes / no cursor of the step,
// the six rows (number, name, price, colour, marks), the scroll bar, and the player starts to show the technique under the
// cursor. Read from the disassembly (the decomp has no C for it yet).

#define NAME_MSG         0x304E   /* name message of a technique: this + the record's */
#define NAME_MSG_NONE    0x30C1
#define COLOR_OFF        7        /* a name that can't be bought (SHOP_ROW_NAME's b8B); 6 can */
#define COLOR_ON         6
#define SHOP_ROW_CLOSED  17       /* subEnt: shown on a row with nothing to buy: empty, or the player has it */
#define SHOP_ROW_NEW     31       /* subEnt: shown on what the last cleared stage brought */
#define SHOP_SCROLL_BAR  23       /* subEnt */
#define INPUT_FRAMES     20
#define REC_PRICE(rec)   (*(unsigned int *)(rec)->unk00)
#define REC_NAME(rec)    (*(unsigned short *)(rec)->unk10)
#define SEQ_SHOWN(self)  (*(unsigned short *)(self)->unk280)            /* the player's seqFlags a frame ago */
#define INPUT_NO(self)   (*(unsigned short *)&(self)->unk282)           /* which of the technique's five inputs comes next */
#define SKILL_SHOWN(self) (*(short *)(self)->unk200)                    /* the technique the player shows */

extern void *memset(void *p, int c, unsigned int n);
extern void pl00_SubscreenMode(void *player, int mode);
extern void pl00_SubscreenMotSet(void *player, int skill);
extern int func_002C9A90(cRecordIndex *self, int i); // the level of the listed technique i, -1 = not owned
extern void func_0016BCE0(cSubScrShopMain *self, unsigned short entry);
extern int D_003BC7D0[][5];  // the five inputs of each technique
extern float D_0041FE78[];   // the x of the yes / no cursor

void func_00169358(cSubScrShopMain *self)
{
    cVec zero;
    cRecordEntry *rec;
    cIDBaseEnt *bar;
    unsigned int num;
    unsigned short i, j;
    int isNew, inCombo;

    CVEC_INIT_XYZ(zero, 0.0f, 0.0f, 0.0f);
    CVEC_ASSIGN_VEC(self->player->rot, zero);
    GAME_FLAG_WORDS.flags5E0 &= ~0x00800000;
    GAME_FLAG_WORDS.flags5E0 &= ~0x80000000;
    GAME_FLAG_WORDS.flags5E0 &= ~0x00200000;
    self->ent[14]->flags |= IDENT_FLAG_NO_DRAW;
    self->ent[12]->flags |= IDENT_FLAG_NO_DRAW;
    self->ent[13]->flags |= IDENT_FLAG_NO_DRAW;
    self->subEnt[30]->flags &= ~IDENT_FLAG_NO_DRAW;

    // the player's motion came to its next input: show it
    if (self->player->seqFlags & 3 & ~SEQ_SHOWN(self)) {
        self->inputTimer[INPUT_NO(self)] = INPUT_FRAMES;
        self->input[INPUT_NO(self)] = D_003BC7D0[SKILL_SHOWN(self)][INPUT_NO(self)];
        INPUT_NO(self)++;
        if (D_003BC7D0[SKILL_SHOWN(self)][INPUT_NO(self)] == 0) {
            INPUT_NO(self) = 0;
        }
    }
    SEQ_SHOWN(self) = self->player->seqFlags;
    for (num = 0; num < SHOP_INPUTS; num++) {
        if (--self->inputTimer[num] < 0) {
            self->inputTimer[num] = 0;
            self->input[num] = 0;
        }
    }

    switch (self->obj.step) {
    case 0:
        switch (D_003BD930->mode) {
        case 0:
            func_002C90A0(&D_005FEC58, 1);
            break;
        case 1:
            func_002C90A0(&D_005FEC58, 2);
            break;
        }
        func_002C9950(&D_005FEC58);
        break;
    case 1:
        rec = func_002C9008(&D_005FEC58, self->scroll + self->cursor);
        if (rec) {
            if (D_005FEC58.limit != 0) {
                self->ent[3]->msg = (unsigned short)rec->unk18 + 0x200C;
                self->ent[4]->msg = (unsigned short)rec->unk18 + 0x200C;
            } else {
                self->ent[3]->msg = 0x2000;
                self->ent[4]->msg = 0x2000;
            }
        }
        break;
    case 2:
        switch (D_003BD930->mode) {
        case 0:
            self->ent[3]->msg = 0x2001;
            self->ent[4]->msg = 0x2001;
            break;
        case 1:
            self->ent[3]->msg = 0x2002;
            self->ent[4]->msg = 0x2002;
            break;
        }
        break;
    case 3:
        self->ent[3]->msg = 0x200A;
        self->ent[4]->msg = 0x200A;
        self->ent[6]->flags &= ~IDENT_FLAG_NO_DRAW;
        self->ent[5]->flags &= ~IDENT_FLAG_NO_DRAW;
        self->ent[5]->posX = D_0041FE78[self->answer];
        break;
    case 4:
        if (self->bought) {
            self->obj.step = 3;
        } else {
            GAME_FLAG_WORDS.flags5E0 |= 0x00800000;
            GAME_FLAG_WORDS.flags5E0 |= 0x80000000;
            GAME_FLAG_WORDS.flags5E0 |= 0x00200000;
            self->subEnt[30]->flags |= IDENT_FLAG_NO_DRAW;
            pl00_SubscreenMode(self->player, 1);
        }
        break;
    }

    switch (D_003BD930->mode) {
    case 0: // buying
        for (i = 0; i < SHOP_ROWS; i++) {
            self->subEnt[SHOP_ROW_NUMBER + i]->number = self->scroll + i + 1;
            self->subEnt[SHOP_ROW_NAME + i]->msg = NAME_MSG_NONE;
            self->subEnt[SHOP_ROW_PRICE + i]->number = 0;
            self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_OFF;
            self->subEnt[SHOP_ROW_CLOSED + i]->flags &= ~IDENT_FLAG_NO_DRAW;
            if (i >= D_005FEC58.limit) {
                self->subEnt[SHOP_ROW_NUMBER + i]->number = 0;
                continue;
            }
            rec = func_002C9008(&D_005FEC58, self->scroll + i);
            if (rec == 0) {
                continue;
            }
            self->subEnt[SHOP_ROW_NAME + i]->msg = REC_NAME(rec) + NAME_MSG;
            self->subEnt[SHOP_ROW_PRICE + i]->number = REC_PRICE(rec);
            if (func_002C9A90(&D_005FEC58, self->scroll + i) == -1
                && cCoreSave_getGold(&D_00569B70) >= (int)self->subEnt[SHOP_ROW_PRICE + i]->number) {
                self->subEnt[SHOP_ROW_CLOSED + i]->flags |= IDENT_FLAG_NO_DRAW;
                self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_ON;
                isNew = !cCoreSave_ckClearStage(&D_00569B70, (unsigned short)(rec->stage + 1)) && rec->stage != 0
                        && cCoreSave_getClearNum(&D_00569B70) == 0;
            } else if (func_002C9A90(&D_005FEC58, self->scroll + i) != -1) {
                self->subEnt[SHOP_ROW_CLOSED + i]->flags &= ~IDENT_FLAG_NO_DRAW;
                self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_OFF;
                continue;
            } else {
                // too dear
                self->subEnt[SHOP_ROW_CLOSED + i]->flags |= IDENT_FLAG_NO_DRAW;
                self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_OFF;
                isNew = !cCoreSave_ckClearStage(&D_00569B70, (unsigned short)(rec->stage + 1)) && rec->stage != 0
                        && cCoreSave_getClearNum(&D_00569B70) == 0;
            }
            if (isNew
                || (rec->stage == 9 && cCoreSave_getClearNum(&D_00569B70) == 1 && !cCoreSave_ckClearStage(&D_00569B70, 1))) {
                self->subEnt[SHOP_ROW_NEW + i]->flags &= ~IDENT_FLAG_NO_DRAW;
            }
        }
        break;
    case 1: // selling, at half the price
        for (i = 0; i < SHOP_ROWS; i++) {
            self->subEnt[SHOP_ROW_NUMBER + i]->number = self->scroll + i + 1;
            self->subEnt[SHOP_ROW_CLOSED + i]->flags |= IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + i]->msg = NAME_MSG_NONE;
            self->subEnt[SHOP_ROW_PRICE + i]->number = 0;
            self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_OFF;
            if (i >= D_005FEC58.limit) {
                self->subEnt[SHOP_ROW_NUMBER + i]->number = 0;
                continue;
            }
            rec = func_002C9008(&D_005FEC58, self->scroll + i);
            if (rec == 0) {
                continue;
            }
            // one that is set in the combo (set 0) or first in one of the others can't be sold
            inCombo = 0;
            for (j = 0; j < (unsigned short)cCoreSave_getComboST(&D_00569B70); j++) {
                if (rec->unk18 == cCoreSave_getCombo(&D_00569B70, 0, j)) {
                    inCombo = 1;
                }
            }
            for (j = 0; j < CORESAVE_COMBO_SETS; j++) {
                if (rec->unk18 == cCoreSave_getCombo(&D_00569B70, j + 1, 0)) {
                    inCombo = 1;
                }
            }
            self->subEnt[SHOP_ROW_NAME + i]->msg = REC_NAME(rec) + NAME_MSG;
            self->subEnt[SHOP_ROW_PRICE + i]->number = REC_PRICE(rec) / 2;
            if (inCombo == 1) {
                self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_OFF;
            } else {
                self->subEnt[SHOP_ROW_NAME + i]->b8B = COLOR_ON;
            }
        }
        break;
    }

    num = D_005FEC58.limit;
    if (num <= SHOP_ROWS - 1) {
        num = SHOP_ROWS;
    }
    self->subEnt[SHOP_SCROLL_BAR]->sclY = 6.0f / (float)num;
    bar = self->subEnt[SHOP_SCROLL_BAR];
    bar->posY = bar->src->posY + bar->src->f18 * (1.0f - bar->sclY) * ((float)self->scroll / ((float)num - 6.0f));

    if (func_002C9008(&D_005FEC58, self->scroll + self->cursor) && self->obj.step != 4
        && (self->player->step < 3 || func_002C9008(&D_005FEC58, self->scroll + self->cursor)->unk18 != SKILL_SHOWN(self))
        && D_005FEC58.limit != 0) {
        rec = func_002C9008(&D_005FEC58, self->scroll + self->cursor);
        pl00_SubscreenMotSet(self->player, rec->unk18);
        SKILL_SHOWN(self) = func_002C9008(&D_005FEC58, self->scroll + self->cursor)->unk18;
        memset(self->inputTimer, 0, sizeof(self->inputTimer));
        self->unk282 = 0;
        SEQ_SHOWN(self) = 0;
        self->player->seqFlags = 0;
    }
    func_0016BCE0(self, (unsigned short)self->scroll + (unsigned short)self->cursor);
}
