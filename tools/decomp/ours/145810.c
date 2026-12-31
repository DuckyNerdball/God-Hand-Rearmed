/* func_00145810 (cCockRoulette's phase 2, the open wheel; cIDBaseScreen is the decomp's name for the same object), read from the disassembly:
 * the slide between two entries dies out, a command bit steps the wheel to its next entry, the five rows get their places, pictures and numbers,
 * and OK on an entry that isn't dimmed closes the wheel (phase 3). With our options in it: the wheel steps back too, and may tick. */
#include "godhand/cIDBaseScreen.h"
#include "godhand/cSnd.h"
#include "godhand/gameWork.h"
#include "km.h"

#define TRG_STEP    (0xC040L << 34)     /* command bits 40, 48 and 49: R1, the stick down and up */
#define TRG_OK      (0x8000L << 20)     /* bit 35, the circle: the Japanese game's OK */
#define SLIDE_START 32.0f               /* unk2A4 at a step: how far the rows are from their places */
#define ROW_DIM     0x303030
#define ROW_LIT     0x808080
#define ENT_HIDDEN  0x08                /* cIDBaseEnt.flags: the row that comes in, while the wheel is at rest */

extern unsigned short D_005E8242;       /* the pad's buttons, held */

/* a row's picture, its tint and its number are those of the list entry n */
static __inline__ void setRow(cIDBaseScreen *self, int i, int n)
{
    self->tbl[i][1]->tex = self->tex[n];
    if (self->attr[n] & SCR_ATTR_DIM) {
        self->tbl[i][1]->colorBase.word = (self->tbl[i][1]->colorBase.word & 0xFF000000) | ROW_DIM;
    } else {
        self->tbl[i][1]->colorBase.word = (self->tbl[i][1]->colorBase.word & 0xFF000000) | ROW_LIT;
    }
    self->tbl[i][4]->number = self->item2[n];
}

static __inline__ void setTint(cIDBaseEnt *ent, const float *tint)
{
    ent->f70[0] = tint[0];
    ent->f70[1] = tint[1];
    ent->f70[2] = tint[2];
    ent->f70[3] = tint[3];
}

void func_00145810(cIDBaseScreen *self)
{
    float keep = km_keep(0.7f, 0.8366600275f);
    float part;
    unsigned int flags;
    short i;
    short n;
    short next;
    int back = 0;                       /* a step back is on: its slide is the step forward's, played in reverse */
    short cur = 0;
    float scale = 0.0f;
    float slide = 0.0f;

    self->unk2A4 = self->unk2A4 * keep;
    self->scale = self->scale * keep;
    if (self->unk2A4 < 1.0f) {
        self->tbl[4][0]->flags |= ENT_HIDDEN;
    }
    if (D_007474A0.trg & TRG_STEP) {
        int num;
        int to;

        self->scale = 1.0f;
        self->unk2A4 = SLIDE_START;
        self->tbl[4][0]->flags &= ~ENT_HIDDEN;
        num = self->listNum;
        to = km_roulette_next((unsigned short)self->cur, num, D_007474A0.trg, D_005E8242);
        if (km_roulette_ratchet() && num > 1) {
            km_call(cSnd_SeCall_2CB8A0, &D_005FEE00, 0, 0x164, -1, -1, 0, 0);
        }
        self->cur = to;
        if ((short)to >= num) {
            self->cur = 0;
        }
    }

    if (km_roulette_back() && self->unk2A4 > 1.0f && self->listNum > 1) {
        back = 1;
        cur = self->cur;
        scale = self->scale;
        slide = self->unk2A4;
        self->cur = ((unsigned short)self->cur + 1) % self->listNum;
        self->scale = 1.0f - scale;
        self->unk2A4 = SLIDE_START * (1.0f - scale);
        if (self->tbl[4][0] != 0) {
            if (self->unk2A4 > 1.0f) {
                self->tbl[4][0]->flags &= ~ENT_HIDDEN;
            } else {
                self->tbl[4][0]->flags |= ENT_HIDDEN;
            }
        }
    }

    if (1.0f < self->unk2A4) {
        self->tbl[0][0]->posX = (self->rowX[4] - self->rowX[0]) * (1.0f - self->scale) + self->rowX[0];
        self->tbl[0][0]->sclX = D_0041E880[0] * self->scale;
        self->tbl[0][0]->sclY = D_0041E880[0] * self->scale;
        n = self->cur - 1;
        if (n < 0) {
            n = self->listNum - 1;
        }
    } else {
        self->tbl[0][0]->posX = self->rowX[0];
        self->tbl[0][0]->sclX = D_0041E880[0];
        self->tbl[0][0]->sclY = D_0041E880[0];
        n = self->cur;
    }
    self->tbl[4][0]->posX = (self->rowX[3] - self->rowX[4]) * (1.0f - self->scale) + self->rowX[4];
    self->tbl[4][0]->sclX = D_0041E880[3] * (1.0f - self->scale);
    self->tbl[4][0]->sclY = D_0041E880[3] * (1.0f - self->scale);
    for (i = 0; i < SCR_ROW_NUM; i++) {
        if (i != 0 && i != 4 && 1.0f < self->unk2A4) {
            part = D_0041E880[i - 1] - D_0041E880[i];
            self->tbl[i][0]->posX = (self->rowX[i - 1] - self->rowX[i]) * (1.0f - self->scale) + self->rowX[i];
            self->tbl[i][0]->posY = self->rowY[i - 1] + self->unk2A4;
            self->tbl[i][0]->sclX = part * (1.0f - self->scale) + D_0041E880[i];
            self->tbl[i][0]->sclY = part * (1.0f - self->scale) + D_0041E880[i];
        } else if (i != 0 && i != 4) {
            self->tbl[i][0]->posX = self->rowX[i];
            self->tbl[i][0]->posY = self->rowY[i];
            self->tbl[i][0]->sclX = D_0041E880[i];
            self->tbl[i][0]->sclY = D_0041E880[i];
        }
        setRow(self, i, n);
        if (i == (1.0f < self->unk2A4 ? 1 : 0) + 1) {
            self->tbl[i][0]->colorBase.word = (self->tbl[i][0]->colorBase.word & 0xFFFFFF) | 0x80000000;
        } else {
            self->tbl[i][0]->colorBase.word = (self->tbl[i][0]->colorBase.word & 0xFFFFFF) | 0x50000000;
        }
        setTint(self->tbl[i][1], D_0041E840[0]);
        n++;
        if (n >= self->listNum) {
            n = 0;
        }
    }

    if (back) {
        self->cur = cur;
        self->scale = scale;
        self->unk2A4 = slide;
    }

    flags = self->flags;
    if (flags & SCR_FLAG_SHOWN) {
        self->step = 0;
        self->phase = 4;
        return;
    }
    next = self->cur + 1;
    if (next >= self->listNum) {
        next = 0;
    }
    if ((D_007474A0.trg & (D_007474A0.language == 0 ? TRG_OK : (long)km_roulette_ok() << 20)) == 0 && !(flags & SCR_FLAG_SETUP)) {
        return;
    }
    if (self->attr[next] & SCR_ATTR_DIM) {
        return;
    }
    self->step = 0;
    self->phase = self->phase + 1;
    func_002AC9B8(&self->row[1].id, self->tbl[1][3], 0);
    cIDBase_restartAnim(&self->row[1].id);
    self->tbl[1][3]->flags &= ~IDENT_FLAG_NO_DRAW;
    self->color1 = 0x80808080;
    self->color0 = 0x80808080;
    if (1.0f < self->unk2A4) {
        /* closed while the wheel slides: every row straight to its place */
        self->tbl[4][0]->flags &= ~ENT_HIDDEN;
        self->tbl[0][0]->sclX = 1.0f;
        self->tbl[0][0]->sclY = 1.0f;
        n = self->cur;
        for (i = 0; i < SCR_ROW_NUM; i++) {
            if (i == 1) {
                self->tbl[1][0]->colorBase.word = self->tbl[1][0]->src->colorBase;
            } else {
                self->tbl[i][0]->colorBase.word = 0x50808080;
            }
            self->tbl[i][0]->posX = self->rowX[i];
            self->tbl[i][0]->posY = self->rowY[i];
            self->tbl[i][0]->sclX = D_0041E880[i];
            self->tbl[i][0]->sclY = D_0041E880[i];
            setRow(self, i, n);
            setTint(self->tbl[i][1], D_0041E840[0]);
            n++;
            if (n >= self->listNum) {
                n = 0;
            }
        }
    }
    setTint(self->tbl[1][1], D_0041E840[1]);
    self->scale = 1.0f;
    for (i = 0; i < SCR_ROW_NUM; i++) {
        cIDBase_move(&self->row[i].id);
    }
}
