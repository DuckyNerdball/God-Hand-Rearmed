#include "godhand/cFxTrail.h"
#include "godhand/cNode.h"
#include "godhand/cObjBaseFn.h"
#include "godhand/cOmBase.h"
#include "godhand/cVec.h"
#include "godhand/cWorldLight.h"
#include "godhand/espSys.h"
#include "godhand/lineGeom.h"

// The start of an "esp05" node, the light effect (EspLight; func_002E7E10 moves it): reads its settings from the spawn record and adds its light to
// the stage's. 0, and a message, when the record sets no flag or no id, or when the light should follow an object that isn't there; else 1.
// Read from the disassembly.
typedef struct Esp05Data {
    char unk000[0x7C];
    float ofs[3];           /* 0x07C where the light is, seen from the owner's part 0 */
    char unk088[0x13C - 0x88];
    float f13C;             /* 0x13C */
    float f140;             /* 0x140 */
    float f144;             /* 0x144 */
    float v148[3];          /* 0x148 */
    float f154;             /* 0x154 */
    float f158;             /* 0x158 */
    char unk15C[0x16C - 0x15C];
    int state;              /* 0x16C */
    int lightId;            /* 0x170 */
    int owner[2];           /* 0x174 */
    char unk17C[0x18C - 0x17C];
    unsigned char flag[5];  /* 0x18C */
    unsigned char fixed;    /* 0x191 */
    unsigned char follow;   /* 0x192 */
    unsigned char renew;    /* 0x193 */
    unsigned char f194;     /* 0x194 */
    signed char newId;      /* 0x195 not 0: takes a free id instead of lightId */
    unsigned char turnY;    /* 0x196 */
    unsigned char f197;     /* 0x197 */
} Esp05Data;

typedef struct Esp05 {
    cNode node;             /* 0x000 */
    char unk0F4[0x110 - 0xF4];
    Esp05Data *data;        /* 0x110 the record it was spawned from */
    cOmBase *owner;         /* 0x114 */
    char unk118[0x188 - 0x118];
    FxTrailColor color;     /* 0x188 */
    char unk198[0x2B0 - 0x198];
    unsigned short state;   /* 0x2B0 cWorldLightRec.state */
    unsigned short lightId; /* 0x2B2 */
    cOmBase *lightKey;      /* 0x2B4 the owner, 0 for a light without one */
    float f2B8;             /* 0x2B8 cWorldLightRec.f40 */
    char unk2BC[0x2C4 - 0x2BC];
    unsigned char flag[5];  /* 0x2C4 bits 31 to 27 of cWorldLightRec.flags */
    unsigned char fixed;    /* 0x2C9 the light stands at data->ofs; bits 26 and 24 */
    unsigned char follow;   /* 0x2CA move the light already set, by the parent; bit 18 */
    unsigned char f2CB;     /* 0x2CB */
    unsigned char turnY;    /* 0x2CC degrees added to rot.y each frame */
    unsigned char renew;    /* 0x2CD delete and set the light again, at its own place */
    unsigned char f2CE;     /* 0x2CE f2CF isn't negative; bit 20 */
    signed char f2CF;       /* 0x2CF */
    float f2D0;             /* 0x2D0 cWorldLightRec.f5E, in hundredths there */
    float f2D4;             /* 0x2D4 cWorldLightRec.f5C, a 16-bit float there */
    float f2D8;             /* 0x2D8 cWorldLightRec.f61, in hundredths there */
    float f2DC;             /* 0x2DC cWorldLightRec.f62, a 16-bit float there */
    int lightOwner[2];      /* 0x2E0 cWorldLightRec.owner */
    char unk2E8[8];
    cVec ofs;               /* 0x2F0 place seen from the parent */
    cVec rot;               /* 0x300 */
    float mtx[4][4];        /* 0x310 */
    cOmBase *parent;        /* 0x350 */
    char unk354[0x360 - 0x354];
    cWorldLightRec rec;     /* 0x360 */
} Esp05;

#define LIGHT_BIT(on, bit)       \
    if (on) {                    \
        light.flags |= (bit);    \
    } else {                     \
        light.flags &= ~(bit);   \
    }

extern unsigned short func_002D93E8(cWorldLight *self); // a free light id
extern char D_0044E5D0[]; // "esp05: flag invalid."
extern char D_0044E5E8[]; // "esp05: DelCode is invalid."
extern char D_0044E608[]; // "esp05: Parent is NULL."
extern char D_0044E620[]; // "esp05: parts(0) ptr is NULL."

typedef union {
    int partNum;
    cVec v;
} Temp;

/* Each vector keeps its w; two words that nothing here sets (unk08) stay out */
static __inline__ void copyLight(cWorldLightRec *d, cWorldLightRec *s)
{
    int i;

    d->state = s->state;
    d->id = s->id;
    d->unk04 = s->unk04;
    cVec_copy3((cVec *)d->v10, (cVec *)s->v10);
    cVec_copy3((cVec *)d->v20, (cVec *)s->v20);
    cVec_copy3((cVec *)d->v30, (cVec *)s->v30);
    d->f40 = s->f40;
    d->f44 = s->f44;
    d->f48 = s->f48;
    for (i = 0; i < 2; i++) {
        d->owner[i] = s->owner[i];
    }
    d->key = s->key;
    d->flags = s->flags;
    d->f5C = s->f5C;
    d->f5E = s->f5E;
    d->f60 = s->f60;
    d->f61 = s->f61;
    d->f62 = s->f62;
}

int func_002E7750(Esp05 *self)
{
    cWorldLightRec light; // 0x00
    Temp t;               // 0x70
    cOmBase *owner;

    CVEC_ZERO(light.v10);
    CVEC_ZERO(light.v20);
    CVEC_ZERO(light.v30);
    self->state = self->data->state;
    self->lightId = self->data->lightId;
    self->lightOwner[0] = self->data->owner[0];
    self->lightOwner[1] = self->data->owner[1];
    self->f2B8 = self->data->f13C;
    self->f2D0 = self->data->f140;
    self->f2D4 = self->data->f144;
    self->f2D8 = self->data->f154;
    self->f2DC = self->data->f158;
    self->flag[0] = self->data->flag[0];
    self->flag[1] = self->data->flag[1];
    self->flag[2] = self->data->flag[2];
    self->flag[3] = self->data->flag[3];
    self->flag[4] = self->data->flag[4];
    self->fixed = self->data->fixed;
    self->follow = self->data->follow;
    self->renew = self->data->renew;
    self->f2CF = self->data->f194 - 1;
    self->turnY = self->data->turnY;
    self->f2CB = self->data->f197;
    if (!self->flag[0] && !self->flag[1] && !self->flag[2] && !self->flag[3] && !self->follow && !self->renew) {
        func_002D9F68(self, D_0044E5D0);
        return 0;
    }
    if (self->data->newId != 0) {
        self->lightId = func_002D93E8(&D_00604700);
    }
    if (self->f2CF >= 0) {
        self->f2CE = 1;
    } else {
        self->f2CE = 0;
    }
    if (self->lightId == 0) {
        func_002D9F68(self, D_0044E5E8);
        return 0;
    }
    owner = self->owner;
    if ((self->follow || self->renew) && owner == 0) {
        func_002D9F68(self, D_0044E608);
        return 0;
    }
    self->lightKey = owner;
    light.state = self->state;
    light.id = self->lightId;
    light.v30[0] = self->color.r;
    light.v30[1] = self->color.g;
    light.v30[2] = self->color.b;
    light.f40 = self->f2B8;
    light.unk04 = 0;
    light.key = (int)self->lightKey;
    light.f44 = 0.0f;
    light.f48 = 0.0f;
    func_002B6310(&t.v, &self->node);
    cVec_copy3((cVec *)light.v10, &t.v);
    light.v20[0] = self->data->v148[0];
    light.v20[1] = self->data->v148[1];
    light.v20[2] = self->data->v148[2];
    cVec_copy3(&self->ofs, &D_00747B00);
    if (self->follow) {
        light.state = 1;
        light.key = (int)self->lightKey;
        self->fixed = 0;
        cVec_set4(&t.v, self->data->ofs[0], self->data->ofs[1], self->data->ofs[2], 1.0f);
        cVec_copy3(&self->ofs, &t.v);
        self->parent = cOmBase_childAt(owner, &t.partNum, 0);
        if (self->parent == 0) {
            func_002D9F68(self, D_0044E620);
            return 0;
        }
        if (self->turnY == 0) {
            self->turnY = 1;
        }
    } else if (!self->renew) {
        self->lightKey = 0;
        light.key = 0;
    }
    if (self->fixed) {
        cVec_set4(&t.v, self->data->ofs[0], self->data->ofs[1], self->data->ofs[2], 1.0f);
        cVec_copy3((cVec *)light.v10, &t.v);
    }
    light.owner[0] = self->lightOwner[0];
    light.owner[1] = self->lightOwner[1];
    light.f5E = (int)(self->f2D0 * 100.0f);
    light.f5C = F32toF16(self->f2D4);
    light.f61 = (int)(self->f2D8 * 100.0f);
    light.f62 = F32toF16(self->f2DC);
    light.flags = 0;
    if (self->flag[0]) {
        light.flags = 0x80000000;
    }
    LIGHT_BIT(self->flag[1], 0x40000000);
    LIGHT_BIT(self->flag[2], 0x20000000);
    LIGHT_BIT(self->flag[3], 0x10000000);
    LIGHT_BIT(self->flag[4], 0x08000000);
    LIGHT_BIT(self->follow, 0x00040000);
    LIGHT_BIT(self->fixed, 0x04000000);
    LIGHT_BIT(self->fixed, 0x01000000);
    LIGHT_BIT(self->f2CE, 0x00100000);
    cVec_copy3(&self->rot, &D_00747B00);
    copyLight(&self->rec, &light); // f60 is never set: whatever lay on the stack
    cWorldLight_Del_LightData(&D_00604700, self->lightId, (int)self->lightKey);
    cWorldLight_Set_LightData(&D_00604700, &light);
    return 1;
}
