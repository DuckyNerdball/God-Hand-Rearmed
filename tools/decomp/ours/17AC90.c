// cOl1b's setup: a damage-take sphere of radius 1 above the first part, 120 HP, and that part's rot.x kept. The decomp's C (src/cod/0017ac90.c),
// rewritten for the translator: the inline part lookups use the original's two stack slots.
#include "godhand/cOmBase.h"
#include "godhand/cOmHitVolumeSetup.h"

#define OBJ_FLAG_SPHERE_TAKE  0x10000   /* objFlags bit this setup sets */

/* The object this sets up: two cleared state bytes, the child's rot.x and the damage-take unit. */
typedef struct cOmSphereTake {
    cOmBase base;                       /* 0x000 */
    char unk5E0[0x600 - 0x5E0];
    unsigned char unk600;               /* 0x600 cleared at setup */
    char unk601;
    unsigned char unk602;               /* 0x602 cleared at setup */
    char unk603[5];
    float childRotX;                    /* 0x608 the first child's rot.x */
    void *take;                         /* 0x60C damage-take unit, 0 when none */
} cOmSphereTake;

extern void func_0017B5E0(unsigned char *p);

static inline cOmBase *GetChild(cOmSphereTake *self, int *frame)
{
    return cOmBase_childAt(&self->base, frame, 0);
}

int func_0017AC90(cOmSphereTake *self)
{
    int bits;
    union {
        float ofs[4];
        int frame; // the second pair of part lookups uses the offset's slot
    } low;
    int frame[3];

    func_001B6FB8(&self->base);
    {
        void *slot;

        low.ofs[2] = 2.28f;
        low.ofs[3] = 1.0f;
        low.ofs[0] = 0.0f;
        low.ofs[1] = 0.0f;
        slot = cDamageManage_CreateDamageTake(&D_00574380, (cGameObj *)self, 2);
        self->take = slot;
        if (slot != 0 && GetChild(self, frame) != 0) {
            cDamageUnit_AddDamageCollSphere(self->take, (const struct cMatrix *)(GetChild(self, frame)->mtx), (const cVec *)low.ofs, 1.0f);
            *(int *)self->take |= 1;
        }
    }
    bits = self->base.objFlags | OBJ_FLAG_SPHERE_TAKE;
    self->unk602 = 0;
    self->base.flags2 |= 8;
    self->unk600 = 0;
    self->base.hpMax = 0x78;
    self->base.hp = 0x78;
    self->base.objFlags = bits;
    func_0017B5E0((unsigned char *)self);
    if (GetChild(self, &low.frame) != 0)
        self->childRotX = GetChild(self, &low.frame)->rot.x;
    return 1;
}
