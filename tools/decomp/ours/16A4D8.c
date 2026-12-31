#include "godhand/cSubScrShopMain.h"
#include "godhand/cCoreSave.h"

// The skill shop's item list, once a frame: six rows with the items that are on sale by now (number, name, price, colour, marks;
// a better one takes the row of the owned one it follows), the message and the picture of the item under the cursor and the scroll bar.
// Read from the disassembly (the decomp has no C for it yet).

#define NAME_MSG_NONE    0x30C1
#define COLOR_OFF        7        /* a name that can't be bought (SHOP_ROW_NAME's b8B); 6 can */
#define COLOR_ON         6
#define SHOP_ROW_CLOSED  17       /* subEnt: shown on a row with nothing to buy: empty, or the player has it */
#define SHOP_ROW_NEW     31       /* subEnt: shown on what the last cleared stage brought */
#define SHOP_SCROLL_BAR  23       /* subEnt */
#define ITEM_NEEDS_NONE  0x21     /* ShopItem.needItem */
#define ITEM_LEFT_OUT    0x22     /* ShopItem.item: an entry that isn't for sale */

void func_0016A4D8(cSubScrShopMain *self)
{
    cIDBaseEnt *bar;
    int num, need, better, hidden, atCursor;
    unsigned short row;
    short entry, shown;
    signed char stage;

    if (self->obj.step == 1) {
        self->ent[3]->msg = 0x2000;
        self->ent[4]->msg = 0x2000;
    }
    self->ent[14]->flags &= ~IDENT_FLAG_NO_DRAW;

    entry = -1;
    shown = 0;
    atCursor = 0;
    for (row = 0; row < SHOP_ROWS; row++) {
        self->subEnt[SHOP_ROW_NUMBER + row]->number = self->scroll + row + 1;
        self->subEnt[SHOP_ROW_NAME + row]->msg = NAME_MSG_NONE;
        entry++;
        better = 0;
        self->subEnt[SHOP_ROW_PRICE + row]->number = 0;
        self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_OFF;
        self->subEnt[SHOP_ROW_CLOSED + row]->flags &= ~IDENT_FLAG_NO_DRAW;
        if (entry >= SHOP_ITEMS) {
            self->subEnt[SHOP_ROW_NUMBER + row]->number = 0;
            continue;
        }

        // on sale by now?
        if (D_0042AB60[entry].item == ITEM_LEFT_OUT
            || (cCoreSave_getClearNum(&D_00569B70) == 0 && cCoreSave_findNextStage(&D_00569B70) <= D_0042AB60[entry].stage)
            || cCoreSave_getGameDifficulty(&D_00569B70) > D_0042AB60[entry].difficulty) {
            row--;
            continue;
        }
        need = D_0042AB60[entry].needItem;
        if (need != ITEM_NEEDS_NONE) {
            if (cCoreSave_getStock(&D_00569B70, need) != 1) {
                row--;
                continue;
            }
            better = D_0042AB60[need].msg == D_0042AB60[entry].msg;
        }
        // One the player has is left out when the next entry has the same name and needs the same item. No two neighbours of the table do
        // (0x42AB60): it never happens in the game.
        hidden = 0;
        if (cCoreSave_getStock(&D_00569B70, D_0042AB60[entry].item) == 1 && D_0042AB60[entry + 1].needItem != ITEM_NEEDS_NONE
            && D_0042AB60[entry + 1].needItem == D_0042AB60[entry].needItem) {
            hidden = D_0042AB60[entry + 1].msg == D_0042AB60[entry].msg;
        }
        if (hidden) {
            row--;
            continue;
        }
        if (better == 1) {
            // the row before it, that of the item it needs, is its row
            if (row != 0) {
                row--;
            }
            shown--;
        }
        if (self->scroll >= ++shown) {
            row--;
            continue;
        }

        self->rowNo[row] = entry;
        if (row == self->cursor) {
            atCursor = entry;
        }
        self->subEnt[SHOP_ROW_NAME + row]->msg = D_0042AB60[entry].msg;
        self->subEnt[SHOP_ROW_PRICE + row]->number = D_0042AB60[entry].price;
        if (cCoreSave_getStock(&D_00569B70, D_0042AB60[entry].item) != 1
            && cCoreSave_getGold(&D_00569B70) >= (int)self->subEnt[SHOP_ROW_PRICE + row]->number) {
            stage = D_0042AB60[entry].stage;
            self->subEnt[SHOP_ROW_CLOSED + row]->flags |= IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_ON;
            if (!cCoreSave_ckClearStage(&D_00569B70, (unsigned short)(stage + 1)) && stage != -1
                && cCoreSave_getClearNum(&D_00569B70) == 0 && D_0042AB60[entry].needItem == ITEM_NEEDS_NONE) {
                self->subEnt[SHOP_ROW_NEW + row]->flags &= ~IDENT_FLAG_NO_DRAW;
            }
        } else if (cCoreSave_getStock(&D_00569B70, D_0042AB60[entry].item) == 1) {
            self->subEnt[SHOP_ROW_CLOSED + row]->flags &= ~IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_OFF;
        } else {
            // too dear
            stage = D_0042AB60[entry].stage;
            self->subEnt[SHOP_ROW_CLOSED + row]->flags |= IDENT_FLAG_NO_DRAW;
            self->subEnt[SHOP_ROW_NAME + row]->b8B = COLOR_OFF;
            if (!cCoreSave_ckClearStage(&D_00569B70, (unsigned short)(stage + 1)) && stage != -1
                && cCoreSave_getClearNum(&D_00569B70) == 0 && D_0042AB60[entry].needItem == ITEM_NEEDS_NONE) {
                self->subEnt[SHOP_ROW_NEW + row]->flags &= ~IDENT_FLAG_NO_DRAW;
            }
        }
        if (self->obj.step == 1) {
            self->ent[3]->msg = D_0042AB60[atCursor].helpMsg;
            self->ent[4]->msg = D_0042AB60[atCursor].helpMsg;
        }
    }

    // its picture
    self->ent[12]->flags &= ~IDENT_FLAG_NO_DRAW;
    self->ent[13]->flags |= IDENT_FLAG_NO_DRAW;
    switch (D_0042AB60[atCursor].item) {
    case 0:
    case 1:
    case 2:
    case 3:
        self->ent[12]->b8B = 4;
        break;
    case 4:
    case 5:
    case 6:
        self->ent[12]->b8B = 5;
        break;
    case 7:
        self->ent[12]->b8B = 6;
        break;
    case 8:
    case 9:
    case 10:
    case 11:
        self->ent[12]->b8B = 7;
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        self->ent[13]->b8B = 11;
        self->ent[12]->flags |= IDENT_FLAG_NO_DRAW;
        self->ent[13]->flags &= ~IDENT_FLAG_NO_DRAW;
        break;
    case 16:
        self->ent[12]->b8B = 12;
        break;
    case 17:
        self->ent[12]->b8B = 13;
        break;
    }

    num = self->itemNum;
    if (num <= SHOP_ROWS - 1) {
        num = SHOP_ROWS;
    }
    self->subEnt[SHOP_SCROLL_BAR]->sclY = 6.0f / (float)num;
    bar = self->subEnt[SHOP_SCROLL_BAR];
    bar->posY = bar->src->posY + bar->src->f18 * (1.0f - bar->sclY) * ((float)self->scroll / ((float)num - 6.0f));
}
