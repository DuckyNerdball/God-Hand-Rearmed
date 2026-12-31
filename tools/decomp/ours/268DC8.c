#include "godhand/cEm00.h"
#include "godhand/cModelFn.h"
#include "godhand/cObjBase.h"
#include "godhand/effectPos.h"

// Shows the hand meshes an enemy's motion asks for and hides the others (the twin of func_0028D7E8), for some enemy numbers with meshes of
// their own; and turns the second texture set and the effect of enemies 0x256 and 0x27E on and off. Read from the disassembly.
#define HAND_MESH(self) ((cModelNode **)(self)->unk1774) /* 0x1774 the right hand's RH_00 to RH_02, the left's LH_00 to LH_02 */
#define MESH(self, name) cModel_getMeshPtr_14B730((cModel *)(self), name)
#define HIDE(self, name) cModelNode_hide(MESH(self, name))
#define SHOW(self, name) cModelNode_show(MESH(self, name))

/* Bits of emFlags2 this function reads; what sets them isn't looked up, the names say what they do here. */
#define FLAG2_DOLIL 0x80          /* 0x275, 0x276: the dolil meshes; the right hand's stay hidden */
#define FLAG2_MISSO 0x100         /* the same with the misso meshes */
#define FLAG2_MAGIC 0x200         /* the same with magic-h; the left hand's stay hidden */
#define FLAG2_NO_RIGHT 0x10000    /* the right hand's stay hidden */
#define FLAG2_TEX_EFFECT 0x800000 /* the effect of the second texture set runs */
#define FLAG2_TEX_SECOND 0x04400000

extern void cModel_setTextureExchange(cModel *model, int set, int rec, int flag);
extern char D_00445208[]; // RH_00a
extern char D_00445210[]; // RH_01a
extern char D_00445218[]; // LH_00a
extern char D_00445220[]; // LH_01a
extern char D_00445228[]; // magic-h
extern char D_00445230[]; // misso_h
extern char D_00445238[]; // misso_1
extern char D_00445240[]; // misso_2
extern char D_00445248[]; // misso_3
extern char D_00445250[]; // misso_4
extern char D_00445258[]; // dolil1
extern char D_00445260[]; // dolil2
extern char D_00445268[]; // Z_te_DR
extern char D_00445270[]; // A_te_DR
extern char D_00445278[]; // Z_te_DL
extern char D_00445280[]; // A_te_DL
extern char D_00445288[]; // RH_00_1
extern char D_00445290[]; // RH_01_1
extern char D_00445298[]; // RH_00_2
extern char D_004452A0[]; // RH_01_2
extern char D_004452A8[]; // LH_00_1
extern char D_004452B0[]; // LH_01_1
extern char D_004452B8[]; // LH_00_2
extern char D_004452C0[]; // LH_01_2
extern char D_004452C8[]; // RH_03
extern char D_004452D0[]; // LH_03

/* The second texture set (at slot of the data pack) and its effect, on or off as emFlags2 says. */
static __inline__ void setTexture(cEm00 *self, int slot, int kind, int id, cEffectParam *param)
{
    if (self->emFlags2 & FLAG2_TEX_SECOND) {
        self->texFlags |= CMODEL_TEX_EXCHANGE;
        cModel_setTextureExchange((cModel *)self, self->texSet, EM_RES_REC(EM_RES(self), slot), 0);
        if (!(self->emFlags2 & FLAG2_TEX_EFFECT)) {
            self->emFlags2 |= FLAG2_TEX_EFFECT;
            SetEffect(kind, id, (cObj *)self, param, 1, EFFECT_FOLLOW_OWNER);
        }
    } else {
        self->texFlags &= ~CMODEL_TEX_EXCHANGE;
        if (self->emFlags2 & FLAG2_TEX_EFFECT) {
            self->emFlags2 &= ~FLAG2_TEX_EFFECT;
            KillEffect(self, 1, 2);
        }
    }
}

/* Which of a hand's four meshes the motion wants: 0, 1 for its bit a, 2 for its bit b, 3 for both. */
static __inline__ unsigned int handPick(cEm00 *self, int a, int b)
{
    return ((self->seqFlags & a) ? 1 : 0) + ((self->seqFlags & b) ? 2 : 0);
}

void func_00268DC8(cEm00 *self)
{
    cEffectParam param;
    unsigned int n;
    int i;

    cEffectParam_init(&param);
    param.size = self->scale.y;
    param.unk70 = 0;
    param.unk72 = 0;
    param.unk74 = 0;
    param.unk78 = 0;

    switch (self->emNo) {
    case 0x20B:
    case 0x260:
    case 0x264:
    case 0x265:
    case 0x26A:
        return;
    case 0x256:
        setTexture(self, 0x84, 0xAE, 1, &param);
        break;
    case 0x27E:
        setTexture(self, 0x90, 0, 0x72, &param);
        break;
    }
    for (i = 0; i < 6; i++)
        cModelNode_hide(HAND_MESH(self)[i]);

    switch (self->emNo) {
    case 0x276:
        HIDE(self, D_00445228);
        /* fall through */
    case 0x275:
        HIDE(self, D_00445230);
        HIDE(self, D_00445238);
        HIDE(self, D_00445240);
        HIDE(self, D_00445248);
        HIDE(self, D_00445250);
        HIDE(self, D_00445258);
        HIDE(self, D_00445260);
        HIDE(self, D_00445268);
        HIDE(self, D_00445270);
        HIDE(self, D_00445278);
        HIDE(self, D_00445280);
        if (self->emFlags2 & FLAG2_MAGIC) {
            SHOW(self, D_00445228);
            SHOW(self, D_00445268);
            SHOW(self, D_00445270);
        }
        if (self->emFlags2 & FLAG2_DOLIL) {
            SHOW(self, D_00445258);
            SHOW(self, D_00445260);
        } else if (self->emFlags2 & FLAG2_MISSO) { /* counted down as they are thrown (func_0026BBD0) */
            SHOW(self, D_00445230);
            if (self->unk1869 > 0)
                SHOW(self, D_00445238);
            if (self->unk1869 >= 2)
                SHOW(self, D_00445240);
            if (self->unk1869 >= 3)
                SHOW(self, D_00445248);
            if (self->unk1869 >= 4)
                SHOW(self, D_00445250);
        } else if (!(self->emFlags2 & FLAG2_NO_RIGHT)) {
            SHOW(self, D_00445268);
            SHOW(self, D_00445270);
        }
        SHOW(self, D_00445278);
        SHOW(self, D_00445280);
        break;
    case 0x223:
        SHOW(self, D_00445288);
        HIDE(self, D_00445290);
        SHOW(self, D_00445298);
        HIDE(self, D_004452A0);
        SHOW(self, D_004452A8);
        HIDE(self, D_004452B0);
        SHOW(self, D_004452B8);
        HIDE(self, D_004452C0);
        return;
    case 0x242:
    case 0x243:
    case 0x244:
        cModelNode_show(HAND_MESH(self)[1]);
        cModelNode_show(HAND_MESH(self)[4]);
        return;
    case 0x252:
        HIDE(self, D_00445208);
        HIDE(self, D_00445210);
        HIDE(self, D_00445218);
        HIDE(self, D_00445220);
        break;
    case 0x256:
    case 0x27E:
        HIDE(self, D_004452C8);
        HIDE(self, D_004452D0);
        break;
    }

    /* the right hand, with the left's bits while the byte at 0x17C3 is set */
    if (!(self->emFlags2 & (FLAG2_DOLIL | FLAG2_MISSO | FLAG2_NO_RIGHT))) {
        n = self->unk17C3 ? handPick(self, 0x80, 0x8000) : handPick(self, 0x40, 0x4000);
        cModelNode_show(n == 3 ? MESH(self, D_004452C8) : HAND_MESH(self)[n]);
        if (self->emNo == 0x252) {
            if (n == 1)
                SHOW(self, D_00445210);
            else if (n == 0)
                SHOW(self, D_00445208);
        }
    }
    /* the left hand */
    if (self->emFlags2 & FLAG2_MAGIC)
        return;
    n = self->unk17C3 ? handPick(self, 0x40, 0x4000) : handPick(self, 0x80, 0x8000);
    cModelNode_show(n == 3 ? MESH(self, D_004452D0) : HAND_MESH(self)[3 + n]);
    if (self->emNo == 0x252) {
        if (n == 1)
            SHOW(self, D_00445220);
        else if (n != 2)
            SHOW(self, D_00445218);
    }
}
