#include "godhand/cSubScrShopMain.h"
#include "godhand/cCoreSave.h"
#include "godhand/cSubScr.h"
#include "godhand/gameWork.h"
#include "km.h"

// The skill shop's main screen, once a frame: every display off or at its usual message, the gold, how many god reels and items are on sale
// by now, then the screen's step: the choice of the list, the panel sliding in, a list (each has its own function), the panel sliding
// out. Read from the disassembly. The panel slides 100 a frame: at 60 half of it an update.
#define SHOP_PANEL       0       /* subEnt */
#define SHOP_CHOICE      2       /* subEnt: the three lists' pictures */
#define SHOP_NEW         30      /* subEnt, with the six after it */
#define ITEM_NEEDS_NONE  0x21    /* ShopItem.needItem */
#define ITEM_LEFT_OUT    0x22    /* ShopItem.item: an entry that isn't for sale */
#define SLIDE            100.0f

typedef struct { /* D_0042AD58's records as this function reads them */
    int reel;
    int msg;
    int helpMsg;
    int price;
    signed char stage; /* 0x10 the stage before the one to clear, -1: not for sale */
    char unk11[3];
} ReelForSale;

extern unsigned int D_00747A80;
extern int D_003BD9EC;      // the item being looked at
extern float D_0041FE50[];  // the choice's cursor, by list
extern void func_00169258(cSubScrShopMain *self);
extern void func_00169358(cSubScrShopMain *self);
extern void func_00169DF8(cSubScrShopMain *self);
extern void func_0016A4D8(cSubScrShopMain *self);

static inline void hide(cIDBaseEnt *ent)
{
    ent->flags |= IDENT_FLAG_NO_DRAW;
}
static inline void show(cIDBaseEnt *ent)
{
    ent->flags &= ~IDENT_FLAG_NO_DRAW;
}
static inline void say(cSubScrShopMain *self, int msg)
{
    self->ent[3]->msg = msg;
    self->ent[4]->msg = msg;
}

static inline int onSale(ShopItem *item) // the stage it comes after has been cleared
{
    return cCoreSave_findNextStage(&D_00569B70) > item->stage || cCoreSave_getClearNum(&D_00569B70) != 0;
}

void func_00168AB8(cSubScrShopMain *self)
{
    int i;

    D_00747A80 |= 0x80200000;
    say(self, 0x2000);
    self->ent[3]->flags &= ~IDENT_FLAG_TEXT_OPT;
    self->ent[4]->flags &= ~IDENT_FLAG_TEXT_OPT;
    self->ent[15]->flags &= ~IDENT_FLAG_TEXT_OPT;
    self->ent[17]->flags &= ~IDENT_FLAG_TEXT_OPT;
    hide(self->ent[5]);
    hide(self->ent[6]);
    i = cCoreSave_getGold(&D_00569B70);
    self->ent[10]->number = i;
    if (D_003BD930->mode == 0)
        hide(self->ent[11]);
    else if (D_003BD930->mode == 1)
        show(self->ent[11]);
    hide(self->ent[14]);
    hide(self->ent[12]);
    hide(self->ent[13]);
    self->ent[15]->msg = 0x2000;
    self->ent[16]->msg = 0x2000;
    hide(self->ent[15]);
    hide(self->ent[16]);
    hide(self->subEnt[SHOP_NEW]);
    for (i = 0; i < SHOP_ROWS; i++)
        hide(self->subEnt[SHOP_NEW + 1 + i]);

    self->reelNum = 0;
    for (i = 0; i < SHOP_REELS; i++) {
        int stage = ((ReelForSale *)D_0042AD58)[i].stage;

        if (stage != -1 && (stage < cCoreSave_findNextStage(&D_00569B70) || cCoreSave_getClearNum(&D_00569B70) != 0))
            self->reelNum++;
    }
    self->itemNum = 0;
    for (i = 0; i < SHOP_ITEMS; i++) {
        ShopItem *item = &D_0042AB60[i];
        int need;

        D_003BD9EC = i;
        if (item->item == ITEM_LEFT_OUT)
            continue;
        need = item->needItem;
        if (need == ITEM_NEEDS_NONE) {
            if (!onSale(item))
                continue;
        } else {
            if (!onSale(item))
                continue;
            if (cCoreSave_getStock(&D_00569B70, need) != 1)
                continue;
            if (item->msg == D_0042AB60[need].msg)
                continue;
            if (item->difficulty < cCoreSave_getGameDifficulty(&D_00569B70))
                continue;
        }
        self->itemNum++;
    }

    switch (self->obj.state) {
    case 0:
        self->obj.state = 1;
        break;
    case 1:
        if (D_003BD930->mode == 0) {
            self->ent[2]->posX = D_0041FE50[self->kind];
            self->ent[2]->sclX = 1.0f;
            switch (self->kind) {
            case SHOP_KIND_TECHNIQUE:
                show(self->subEnt[SHOP_CHOICE]);
                hide(self->subEnt[SHOP_CHOICE + 1]);
                hide(self->subEnt[SHOP_CHOICE + 2]);
                say(self, 0x2005);
                break;
            case SHOP_KIND_REEL:
                hide(self->subEnt[SHOP_CHOICE]);
                show(self->subEnt[SHOP_CHOICE + 1]);
                hide(self->subEnt[SHOP_CHOICE + 2]);
                say(self, 0x2006);
                break;
            case SHOP_KIND_ITEM:
                hide(self->subEnt[SHOP_CHOICE]);
                hide(self->subEnt[SHOP_CHOICE + 1]);
                show(self->subEnt[SHOP_CHOICE + 2]);
                say(self, 0x2007);
                break;
            default:
                say(self, 0x2008);
                self->ent[2]->sclX = 0.67f;
                break;
            }
        } else if (D_003BD930->mode == 1) {
            if (self->kind == 0) {
                show(self->subEnt[SHOP_CHOICE]);
                hide(self->subEnt[SHOP_CHOICE + 1]);
                hide(self->subEnt[SHOP_CHOICE + 2]);
                self->ent[2]->posX = D_0041FE50[0];
                self->ent[2]->sclX = 1.0f;
                say(self, 0x2009);
            } else if (self->kind == 1) {
                self->ent[2]->sclX = 0.67f;
                self->ent[2]->posX = 148.0f;
                say(self, 0x2008);
            }
        }
        break;
    case 2:
        self->subEnt[SHOP_PANEL]->posX = self->subEnt[SHOP_PANEL]->posX + km_share(SLIDE);
        if (self->subEnt[SHOP_PANEL]->src->posX < self->subEnt[SHOP_PANEL]->posX) {
            self->subEnt[SHOP_PANEL]->posX = self->subEnt[SHOP_PANEL]->src->posX;
            switch (self->kind) {
            case SHOP_KIND_TECHNIQUE:
                self->obj.state = 3;
                break;
            case SHOP_KIND_REEL:
                self->obj.state = 4;
                break;
            case SHOP_KIND_ITEM:
                self->obj.state = 5;
                break;
            }
        }
        func_00169258(self);
        self->obj.step = 0;
        switch (self->kind) {
        case SHOP_KIND_TECHNIQUE:
            func_00169358(self);
            break;
        case SHOP_KIND_REEL:
            func_00169DF8(self);
            break;
        case SHOP_KIND_ITEM:
            func_0016A4D8(self);
            break;
        }
        break;
    case 3:
        func_00169258(self);
        func_00169358(self);
        break;
    case 4:
        func_00169258(self);
        func_00169DF8(self);
        break;
    case 5:
        func_00169258(self);
        func_0016A4D8(self);
        break;
    case 6:
        func_0016A4D8(self);
        func_00169DF8(self);
        func_00169358(self);
        self->subEnt[SHOP_PANEL]->posX = self->subEnt[SHOP_PANEL]->posX - km_share(SLIDE);
        if (self->subEnt[SHOP_PANEL]->posX < self->subEnt[SHOP_PANEL]->src->posX - 350.0f) {
            self->obj.step = 0;
            self->obj.state = 1;
        }
        break;
    case 7:
        self->obj.state = 0;
        self->obj.result = 10;
        break;
    }
    cIDBase_move(&self->subBase);
    cIDBase_move(&self->obj.base);
    cIDBase_move(&self->inputBase);
}
