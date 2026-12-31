#include "godhand/cCoreSave.h"
#include "godhand/cEm00.h"
#include "godhand/cIDBase.h"
#include "godhand/cVec.h"
#include "godhand/capVu0.h"
#include "godhand/gameWork.h"
#include "km.h"

// An enemy's extra draws: its shadow, then the health bar over its head, unless the displays are hidden or the enemy shows none (a middle
// boss has its own: `active`). The bar stands over the body at the head's height; once it is 0.1 off it follows by 0.3 of the gap a draw
// until it is there. Read from the disassembly.
#define BAR_PLACED  1 /* cEm00.unk62C: it has a place */
#define BAR_FOLLOWS 2
#define BAR_KIND(self)  (*((unsigned char *)(self) + 0x614)) /* which of the two draws it */
#define BAR_NONE(self)  (*((unsigned char *)(self) + 0x615))
#define BAR_PLACE(self) (*(cVec *)((char *)(self) + 0x650))

extern char *D_003BD6E8; // the bars' layouts

void cEmBase_Trans_Extra(cEm00 *self)
{
    cVec at;              // 0x00
    cVec to;              // 0x10
    union {
        int num;
        cVec v;
    } step;               // 0x20
    cVec gap;             // 0x30
    cVec left;            // 0x40
    cVec tmp;             // 0x50
    struct cParts *head;
    float far;

    cObjBase_KageDraw((cObjBase *)self);
    if (((unsigned int)D_00747A24 >> GAMEWORK_HIDE_UI_BIT) & 1)
        return;
    if (D_007474A0.flags5E0 & 0x40000)
        return;
    if (cCoreSave_getStateBit0(&D_00569B70))
        return;
    if (BAR_NONE(self))
        return;
    km_mid_boss_bar(self); /* a stunned middle boss draws its bar for the Sway Bar's gauge */
    if (self->active)
        return;
    if (self->hpMax == 0)
        return;

    CVEC_ZERO(at);
    step.num = self->partNum;
    at.x = self->mtx[12];
    head = 4 < step.num ? (struct cParts *)self->children[4] : 0;
    at.y = head->mtx[13];
    at.z = self->mtx[14];
    to.x = self->mtx[12];
    to.y = self->mtx[13];
    to.z = self->mtx[14];
    to.w = 1.0f;
    if (!(self->unk62C & BAR_PLACED)) {
        switch (self->emNo) {
        case 0x209:
            self->barAnim = (struct cIDBase *)(D_003BD6E8 + 0xDB0);
            break;
        case 0x220:
        case 0x221:
        case 0x222:
            self->barAnim = (struct cIDBase *)(D_003BD6E8 + 0xCC0);
            break;
        case 0x223:
            self->barAnim = (struct cIDBase *)(D_003BD6E8 + 0xD60);
            break;
        }
        cIDBase_restartAnim(self->barAnim);
        CVEC_ASSIGN(BAR_PLACE(self), &at);
        self->unk62C |= BAR_PLACED;
    }
    CVEC_ZERO(gap);
    VU0_VSUB_XYZ_MEM(&gap, 0, &at, &BAR_PLACE(self));
    CVEC_COPY(to, &gap);
    far = capVu0Length(&to.x);
    if (!(self->unk62C & BAR_FOLLOWS)) {
        if (0.1f < far)
            self->unk62C |= BAR_FOLLOWS;
    }
    if (self->unk62C & BAR_FOLLOWS) {
        CVEC_ZERO(tmp);
        VU0_VSUB_XYZ_MEM(&tmp, 0, &at, &BAR_PLACE(self));
        CVEC_COPY(left, &tmp);
        CVEC_COPY(tmp, &left);
        CVEC_MUL_SCALAR(tmp, km_pull_of(0.3f));
        CVEC_COPY(step.v, &tmp);
        CVEC_COPY(tmp, &BAR_PLACE(self));
        CVEC_ADD_TO(tmp, &step.v);
        CVEC_COPY(to, &tmp);
        CVEC_ASSIGN(BAR_PLACE(self), &to);
        if (far < 0.0001f)
            self->unk62C &= ~BAR_FOLLOWS;
    }
    if (BAR_KIND(self)) {
        CVEC_COPY(to, &BAR_PLACE(self));
        func_0028F5B0(self, &to);
    } else {
        CVEC_COPY(to, &BAR_PLACE(self));
        func_0028F108(self, &to);
    }
}
