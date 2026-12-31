#include "godhand/cSubScrShopMain.h"
#include "godhand/cCoreSave.h"
#include "godhand/gameWork.h"

// The skill shop's god reel list, once a frame: the message and the yes / no cursor of the step, six rows with the reels that are on sale by
// now (number, name, price, colour, marks) and the scroll bar. Read from the disassembly (the decomp has no C for it yet).

#define NAME_MSG_NONE    0x30C1
#define COLOR_OFF        7        /* a name that can't be bought (SHOP_ROW_NAME's b8B); 6 can */
#define COLOR_ON         6
#define SHOP_ROW_CLOSED  17       /* subEnt: shown on a row with nothing to buy: empty, or the player has it */
#define SHOP_ROW_NEW     31       /* subEnt: shown on what the last cleared stage brought */
#define SHOP_SCROLL_BAR  23       /* subEnt */

/* D_0042AD58's records as this function reads them (cSubScrShopMain.h names only the first field) */
typedef struct {
    int reel;           /* 0x00 */
    int msg;            /* 0x04 name message */
    int helpMsg;        /* 0x08 not read here: it is 0x2085 + the entry's number */
    int price;          /* 0x0C */
    signed char stage;  /* 0x10 stage before the one to clear, -1 = not for sale */
    signed char f11;    /* 0x11 0 to 3: 0x20A3 + it is the message of ent[15] and ent[17] */
} ReelForSale;

extern float D_0041FE78[];   // the x of the yes / no cursor

void func_00169DF8(cSubScrShopMain *self)
{
    ReelForSale *reel;
    cIDBaseEnt *bar;
    int num;
    short row, entry, shown;
    signed char stage;

    switch (self->obj.step) {
    case 0:
        break;
    case 1:
        if (self->reelNum != 0) {
            self->ent[15]->flags &= ~IDENT_FLAG_NO_DRAW;
        }
        if (D_007474A0.language == 0) {
            self->ent[3]->flags |= IDENT_FLAG_TEXT_OPT;
            self->ent[4]->flags |= IDENT_FLAG_TEXT_OPT;
            self->ent[15]->flags |= IDENT_FLAG_TEXT_OPT;
            self->ent[17]->flags |= IDENT_FLAG_TEXT_OPT;
        }
        self->ent[3]->msg = 0x2000;
        self->ent[4]->msg = 0x2000;
        break;
    case 2:
        if (self->reelNum != 0) {
            self->ent[15]->flags &= ~IDENT_FLAG_NO_DRAW;
        }
        if (D_007474A0.language == 0) {
            self->ent[15]->flags |= IDENT_FLAG_TEXT_OPT;
            self->ent[17]->flags |= IDENT_FLAG_TEXT_OPT;
        }
        break;
    case 3:
        self->ent[3]->msg = 0x200B;
        self->ent[4]->msg = 0x200B;
        self->ent[6]->flags &= ~IDENT_FLAG_NO_DRAW;
        self->ent[5]->flags &= ~IDENT_FLAG_NO_DRAW;
        self->ent[5]->posX = D_0041FE78[self->answer];
        break;
    case 4:
        if (self->bought) {
            self->obj.step = 3;
        }
        break;
    }

    self->ent[14]->flags &= ~IDENT_FLAG_NO_DRAW;
    if (self->reelNum != 0) {
        self->ent[12]->flags &= ~IDENT_FLAG_NO_DRAW;
    } else {
        self->ent[12]->flags |= IDENT_FLAG_NO_DRAW;
    }
    self->ent[12]->b8B = 3;
    self->ent[13]->flags |= IDENT_FLAG_NO_DRAW;

    shown = 0;
    entry = -1;
    for (row = 0; row < SHOP_ROWS; row++) {
        reel = (ReelForSale *)&D_0042AD58[++entry];
        self->subEnt[SHOP_ROW_NUMBER + row]->number = row + self->scroll + 1;
        self->subEnt[SHOP_ROW_NAME + row]->msg = NAME_MSG_NONE;
        self->subEnt[SHOP_ROW_PRICE + row]->number = 0;
        self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_OFF;
        self->subEnt[SHOP_ROW_CLOSED + row]->flags &= ~IDENT_FLAG_NO_DRAW;
        if (entry >= SHOP_REELS) {
            self->subEnt[SHOP_ROW_NUMBER + row]->number = 0;
            continue;
        }
        // on sale by now, and not scrolled past?
        stage = reel->stage;
        if (stage == -1 || (cCoreSave_getClearNum(&D_00569B70) == 0 && stage >= cCoreSave_findNextStage(&D_00569B70))
            || self->scroll >= ++shown) {
            row--;
            continue;
        }

        self->rowNo[row] = reel->reel;
        self->subEnt[SHOP_ROW_NAME + row]->msg = reel->msg;
        self->subEnt[SHOP_ROW_PRICE + row]->number = reel->price;
        if (self->obj.step == 1 && row == self->cursor) {
            self->ent[3]->msg = entry + 0x2085;
            self->ent[4]->msg = entry + 0x2085;
        }
        if (row == self->cursor) {
            if (D_007474A0.language == 0) {
                self->ent[15]->sclX = 0.7f;
            } else {
                self->ent[15]->sclX = 0.6f;
            }
            self->ent[15]->msg = reel->f11 + 0x20A3;
            self->ent[17]->msg = reel->f11 + 0x20A3;
        }

        if (!cCoreSave_ckGodReel(&D_00569B70, reel->reel)
            && cCoreSave_getGold(&D_00569B70) >= (int)self->subEnt[SHOP_ROW_PRICE + row]->number) {
            self->subEnt[SHOP_ROW_CLOSED + row]->flags |= IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_ON;
            stage = reel->stage;
            if (!cCoreSave_ckClearStage(&D_00569B70, (unsigned short)(stage + 1)) && stage != -1
                && cCoreSave_getClearNum(&D_00569B70) == 0) {
                self->subEnt[SHOP_ROW_NEW + row]->flags &= ~IDENT_FLAG_NO_DRAW;
            }
        } else if (cCoreSave_ckGodReel(&D_00569B70, reel->reel)) {
            self->subEnt[SHOP_ROW_CLOSED + row]->flags &= ~IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_OFF;
        } else {
            // too dear
            self->subEnt[SHOP_ROW_CLOSED + row]->flags |= IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_OFF;
            stage = reel->stage;
            if (!cCoreSave_ckClearStage(&D_00569B70, (unsigned short)(stage + 1)) && stage != -1
                && cCoreSave_getClearNum(&D_00569B70) == 0) {
                self->subEnt[SHOP_ROW_NEW + row]->flags &= ~IDENT_FLAG_NO_DRAW;
            }
        }
    }

    num = self->reelNum;
    if (num <= SHOP_ROWS - 1) {
        num = SHOP_ROWS;
    }
    self->subEnt[SHOP_SCROLL_BAR]->sclY = 6.0f / (float)num;
    bar = self->subEnt[SHOP_SCROLL_BAR];
    bar->posY = bar->src->posY + bar->src->f18 * (1.0f - bar->sclY) * ((float)self->scroll / ((float)num - 6.0f));
}
