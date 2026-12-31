#include "godhand/cCoreSave.h"
#include "godhand/cIDObj.h"
#include "godhand/globals.h"

// One frame of the sub screen for the god reels (cSubScrGodReel; entry 4 of its method table at 0x41F388): lists the reels the player has
// that lie in none of the ten slots, writes the slots and the six rows of the list that show, moves the cursors, the scroll bar and the help
// texts to what is chosen, and runs the display. Read from the disassembly (what the entries are for: from what is done to them here and in the
// input method, 0x162298).
#define REEL_SLOTS 10
#define REEL_NONE  0x1F /* an empty slot */
#define REELS      28   /* reels that can be put into a slot */
#define LIST_ROWS  6

#define COLOR_ON   6
#define COLOR_OFF  7

#define MSG_NAME      0x30D1 /* + the reel */
#define MSG_NAME_NONE 0x30C1
#define MSG_HELP      0x2085 /* + the reel */
#define MSG_HELP_NONE 0x2000
#define MSG_KEYS      0x20BB
#define MSG_KEYS_NONE 0x20BC /* the list's cursor is on an empty row */

typedef struct {
    cIDObj obj;                 /* 0x00 state: 0 choosing a slot, 1 a reel from the list */
    char unk74[0x80 - 0x74];
    cIDBaseEnt *slotCursor;     /* 0x80 */
    cIDBaseEnt *listCursor;     /* 0x84 */
    cIDBaseEnt *slot[REEL_SLOTS]; /* 0x88 */
    cIDBaseEnt *line[LIST_ROWS]; /* 0xB0 */
    cIDBaseEnt *unkC8[2];
    cIDBaseEnt *backCursor;     /* 0xD0 */
    cIDBaseEnt *entD4;
    cIDBaseEnt *keys[2];        /* 0xD8 */
    cIDBaseEnt *scrollBar;      /* 0xE0 */
    cIDBaseEnt *help[2];        /* 0xE4 */
    signed char row;            /* 0xEC of the slot, 0..4; -1: on `back` */
    signed char column;         /* 0xED 0 or 1 */
    signed char cursor;         /* 0xEE row of the list */
    signed char scroll;         /* 0xEF the list's first row that shows */
    signed char num;            /* 0xF0 reels in the list */
    signed char list[REELS];    /* 0xF1 their places in D_003BD938 */
} cSubScrGodReel;

extern int D_003BD938[REELS]; /* the reels in the list's order */
extern float D_0041F3E0[5];   /* y of the slots' rows */
extern float D_0041F3F8[2];   /* x of their columns */
extern float D_0041F400[LIST_ROWS]; /* y of the list's rows */

void func_00161D08(cSubScrGodReel *self)
{
    unsigned int i, j;
    int reel, msg;

    self->slotCursor->posX = D_0041F3F8[self->column];
    if (self->row != -1) {
        self->slotCursor->posY = D_0041F3E0[self->row];
    }
    self->listCursor->posY = D_0041F400[self->cursor];
    self->keys[0]->msg = MSG_KEYS;
    self->keys[1]->msg = MSG_KEYS;

    self->num = 0;
    for (i = 0; i < REELS; i++) {
        if (cCoreSave_ckGodReel(&D_00569B70, D_003BD938[i])) {
            int inSlot = 0;

            for (j = 0; j < REEL_SLOTS; j++) {
                if (cCoreSave_getReelSlot(&D_00569B70, j & 0xFF) == D_003BD938[i]) {
                    inSlot = 1;
                    break;
                }
            }
            if (!inSlot) {
                self->list[self->num] = i;
                self->num++;
            }
        }
    }

    for (i = 0; i < REEL_SLOTS; i++) {
        if (cCoreSave_getReelSlot(&D_00569B70, i & 0xFF) != REEL_NONE) {
            self->slot[i]->b8B = COLOR_ON;
            reel = cCoreSave_getReelSlot(&D_00569B70, i & 0xFF);
            self->slot[i]->msg = reel + MSG_NAME;
        } else {
            self->slot[i]->b8B = COLOR_OFF;
            self->slot[i]->msg = MSG_NAME_NONE;
        }
    }
    for (i = 0; i < LIST_ROWS; i++) {
        if (i + self->scroll < (unsigned int)self->num) {
            self->line[i]->msg = D_003BD938[self->list[i + self->scroll]] + MSG_NAME;
            self->line[i]->b8B = COLOR_ON;
        } else {
            self->line[i]->b8B = COLOR_OFF;
            self->line[i]->msg = MSG_NAME_NONE;
        }
    }

    if (self->row == -1) {
        self->backCursor->flags &= ~IDENT_FLAG_NO_DRAW;
        self->slotCursor->flags |= IDENT_FLAG_NO_DRAW;
        self->slotCursor->flags |= IDENT_FLAG_CHILD;
        self->listCursor->flags |= IDENT_FLAG_NO_DRAW;
    } else {
        self->backCursor->flags |= IDENT_FLAG_NO_DRAW;
        self->slotCursor->flags &= ~IDENT_FLAG_CHILD;
        switch (self->obj.state) {
        case 0:
            self->slotCursor->flags &= ~IDENT_FLAG_NO_DRAW;
            self->entD4->flags &= ~IDENT_FLAG_CHILD;
            self->listCursor->flags |= IDENT_FLAG_NO_DRAW;
            break;
        case 1:
            self->slotCursor->flags |= IDENT_FLAG_NO_DRAW;
            self->entD4->flags &= ~IDENT_FLAG_CHILD;
            self->listCursor->flags &= ~IDENT_FLAG_NO_DRAW;
            msg = self->line[self->cursor]->b8B == COLOR_ON ? MSG_KEYS : MSG_KEYS_NONE;
            self->keys[0]->msg = msg;
            self->keys[1]->msg = msg;
            break;
        }
    }

    if (self->num > LIST_ROWS) {
        cIDBaseEnt *bar;

        self->scrollBar->sclY = 6.0f / (float)self->num;
        bar = self->scrollBar;
        bar->posY = bar->src->posY + bar->src->f18 * (1.0f - bar->sclY) * ((float)self->scroll / ((float)self->num - 6.0f));
    } else {
        self->scrollBar->sclY = 1.0f;
        self->scrollBar->posY = self->scrollBar->src->posY;
    }

    msg = MSG_HELP_NONE;
    if (self->row != -1) {
        reel = cCoreSave_getReelSlot(&D_00569B70, (self->row + self->column * 5) & 0xFF) & 0xFFFF;
        switch (self->obj.state) {
        case 0:
            if (reel != REEL_NONE) {
                msg = reel + MSG_HELP;
            }
            break;
        case 1:
            if (self->num != 0 && self->cursor + self->scroll < self->num) {
                self->help[0]->msg = D_003BD938[self->list[self->cursor + self->scroll]] + MSG_HELP;
                self->help[1]->msg = D_003BD938[self->list[self->cursor + self->scroll]] + MSG_HELP;
                goto move;
            }
            break;
        default:
            goto move;
        }
    }
    self->help[0]->msg = msg;
    self->help[1]->msg = msg;
move:
    cIDBase_move(&self->obj.base);
}
