#include "godhand/cEm00.h"
#include "godhand/cCamera.h"
#include "godhand/cDamageGive.h"
#include "godhand/cVec.h"
#include "godhand/rand.h"

// Start the hit volume of the enemy's current attack, in the frames the motion flags for it (seqFlags bit 0: the first parameter set, bit 1: the
// second): work out the power, then place, size and arm one of its first four gives as the set's volume number says. func_002022D0 made them. Read
// from the disassembly (the decomp has no C for it yet).

#define SEQ_HIT_A 1
#define SEQ_HIT_B 2
#define FLAG2_STRONG       0x04000000 /* emFlags2: enemies 0x256 and 0x27E hit half as hard again */
#define FLAG2_STRONG_250   0x10       /* and so do 0x250 and 0x251 */
#define SYS_BIT_800        0x800      /* D_00747A34: 0.8 of the power (and the pad's second mask table, 0031afe0.c) */
#define EMFLAG_HIT_STARTED 0x100000   /* emFlags: set here */
#define GIVES  4
#define SPHERE        0 /* ahead of the enemy */
#define CYLINDER      1 /* the same, lying; armed without power */
#define SPHERE_AROUND 2 /* the enemy in its middle */
#define BOX           3
#define DEG15 0.2617994f
#define DEG30 0.5235988f

/* One of the two parameter sets at 0x1870 and 0x1884 (StoreMotionParamsBoth_2609A8 fills them) */
typedef struct {
    int volume;  /* 0x00 */
    int power;   /* 0x04 */
    int dmgKind; /* 0x08 */
    int unk0C;   /* 0x0C goes to the give's unk40 */
    short unk10; /* 0x10 and to its unk44 */
} HitParams;
#define HIT_PARAMS(self, no) ((HitParams *)((char *)(self) + 0x1870) + (no))

extern int D_00747A34;
extern void func_00260A10(cEm00 *self, int part, cVec *out); // the part's place in the enemy's space (its own place without the part)

#define GIVE(no) (self->give[no].give)
#define UNIT(no) ((cDamageUnit *)self->give[no].give)

static __inline__ void placeGive(cEm00 *self, int no, cVec *ofs, float x, float y, float z)
{
    ofs->x = x;
    ofs->y = y;
    ofs->z = z;
    cDamageUnit_SetDamageCollOffset(UNIT(no), ofs);
}

static __inline__ void armBox(cEm00 *self, int dmgKind, int power)
{
    GIVE(BOX)->kind = dmgKind;
    GIVE(BOX)->power = power;
    cDamageUnit_SetDamageCollActive(UNIT(BOX), 1);
}

static __inline__ void armRound(cEm00 *self, int no, int dmgKind, int power, float radius)
{
    GIVE(no)->kind = dmgKind;
    cDamageUnit_SetDamageCollRadius(UNIT(no), self->give[no].colIdx, radius);
    GIVE(no)->power = power;
    cDamageUnit_SetDamageCollActive(UNIT(no), 1);
}

static __inline__ void sizeBox(cEm00 *self, cVec *scale, float x, float y, float z)
{
    scale->x = x;
    scale->y = y;
    scale->z = z;
    ForwardEventToList_1FD820(GIVE(BOX), scale);
}

/* Arm the box, hits push along the enemy's facing */
static __inline__ void boxAhead(cEm00 *self, int dmgKind, int power, cVec *scale, float x, float y, float z)
{
    armBox(self, dmgKind, power);
    cDamageGive_SetDmgGiveHitVecDir(GIVE(BOX), &self->rot);
    sizeBox(self, scale, x, y, z);
}

/* Arm the box, hits push nowhere */
static __inline__ void boxStill(cEm00 *self, int dmgKind, int power, cVec *scale, float x, float y, float z)
{
    armBox(self, dmgKind, power);
    cDamageGive_SetDmgGiveHitVec(GIVE(BOX), &D_00747B00);
    sizeBox(self, scale, x, y, z);
}

static __inline__ void sphereAround(cEm00 *self, int dmgKind, int power, float radius)
{
    armRound(self, SPHERE_AROUND, dmgKind, power, radius);
    cDamageGive_SetDmgGiveHitVec(GIVE(SPHERE_AROUND), &D_00747B00);
}

/* *dir = the enemy's facing, turned by angle to either side */
static __inline__ void facingAside(cEm00 *self, cVec *dir, float angle)
{
    cVec_copy3(dir, &self->rot);
    if (irand() & 1) {
        dir->y = dir->y + angle;
    } else {
        dir->y = dir->y - angle;
    }
    dir->y = Adjust_theta(dir->y);
}

#define UP (1.0f / self->scale.y) /* 1 in the world, whatever the enemy's size */

void func_00260B30(cEm00 *self)
{
    cVec ofs, scale, dir;
    int frame[1];
    HitParams *hit;
    cOmBase *part;
    int volume, power, dmgKind, unk0C, i;
    short unk10;

    if (!(self->seqFlags & (SEQ_HIT_A | SEQ_HIT_B))) {
        return;
    }
    CVEC_ZERO(ofs);
    CVEC_ZERO(scale);
    CVEC_ZERO(dir);
    hit = HIT_PARAMS(self, self->seqFlags & SEQ_HIT_B ? 1 : 0);
    volume = hit->volume;
    power = hit->power;
    dmgKind = hit->dmgKind;
    unk0C = hit->unk0C;
    unk10 = hit->unk10;

    if (self->emNo == 0x23B) {
        power = 0;
    }
    switch (self->emNo) {
    case 0x256:
    case 0x27E:
        if (self->emFlags2 & FLAG2_STRONG) {
            power += power / 2;
        }
        break;
    case 0x250:
    case 0x251:
        if (self->emFlags2 & FLAG2_STRONG_250) {
            power += power / 2;
        }
        break;
    }
    if (self->unk16EC) {
        power += power / 2;
    }
    power = (int)((float)power * self->unk76C);
    if (D_00747A34 & SYS_BIT_800) {
        power = (int)((float)power * 0.8f);
    }

    placeGive(self, BOX, &ofs, 0.0f, 1.3f, 0.0f);
    placeGive(self, SPHERE, &ofs, 0.0f, 1.3f, 0.75f);
    placeGive(self, CYLINDER, &ofs, 0.0f, 1.3f, 0.75f);
    self->emFlags |= EMFLAG_HIT_STARTED;
    for (i = 0; i < GIVES; i++) { // unrolled in the original
        GIVE(i)->unk44 = unk10;
        GIVE(i)->unk40 = unk0C;
    }

    switch (volume) { // with unk17C3 set (its motions then get flag 2) the pairs change places
    case 4:
        if (self->unk17C3) {
            volume = 5;
        }
        break;
    case 5:
        if (self->unk17C3) {
            volume = 4;
        }
        break;
    case 8:
        if (self->unk17C3) {
            volume = 9;
        }
        break;
    case 9:
        if (self->unk17C3) {
            volume = 8;
        }
        break;
    case 7:
        if (self->unk17C3) {
            volume = 6;
        }
        break;
    case 6:
        if (self->unk17C3) {
            volume = 7;
        }
        break;
    }

    switch (volume) {
    case 0:
    case 0xE:
    default:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 0.7f, 1.0f, 1.0f);
        break;
    case 4:
        func_00260A10(self, 0xE, &ofs);
        ofs.y = UP;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 5:
        func_00260A10(self, 8, &ofs);
        ofs.y = UP;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 8:
        func_00260A10(self, 0x18, &ofs);
        ofs.y = UP;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 9:
        func_00260A10(self, 0x14, &ofs);
        ofs.y = UP;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 1:
        boxStill(self, dmgKind, power, &scale, 1.0f, 0.5f, 1.0f);
        break;
    case 0xC:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.6f, 0.0f);
        boxStill(self, dmgKind, power, &scale, 1.0f, 0.5f, 1.0f);
        break;
    case 2:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.7f, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 0.7f, 1.0f, 1.0f);
        break;
    case 3:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 0.5f, 1.0f, 1.0f);
        break;
    case 7:
        func_00260A10(self, 0x14, &ofs);
        ofs.y = 0.0f;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        /* no break in the original: volume 6 replaces it at once */
    case 6:
        func_00260A10(self, 0x18, &ofs);
        ofs.y = 0.0f;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 0xA:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.75f);
        armBox(self, dmgKind, power);
        facingAside(self, &dir, DEG15);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(BOX), &dir);
        sizeBox(self, &scale, 0.7f, 2.0f, 1.0f);
        break;
    case 0xB:
        ofs.x = 0.75f;
        if (self->unk17C3) {
            ofs.x = -0.75f;
        }
        ofs.y = 1.0f;
        ofs.z = 0.0f;
        part = cOmBase_childAt((cOmBase *)self, frame, 0);
        if (part != 0) {
            ofs.y = part->pos->y - self->pos->y - 1.0f;
        }
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        armBox(self, dmgKind, power);
        facingAside(self, &dir, DEG15);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(BOX), &dir);
        sizeBox(self, &scale, 1.0f, 1.0f, 1.0f);
        break;
    case 0xD:
        placeGive(self, BOX, &ofs, 0.0f, UP, 2.0f);
        boxAhead(self, dmgKind, power, &scale, 0.5f, 1.0f, 2.0f);
        break;
    case 0xF:
        placeGive(self, CYLINDER, &ofs, 0.0f, 0.3f, 0.75f);
        armRound(self, CYLINDER, dmgKind, 0, 0.7f);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(CYLINDER), &self->rot);
        break;
    case 0x10:
        placeGive(self, CYLINDER, &ofs, 0.0f, 0.3f, 0.75f);
        armRound(self, CYLINDER, dmgKind, 0, 1.0f);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(CYLINDER), &self->rot);
        break;
    case 0x1E:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 1.5f);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 2.0f, 3.0f);
        break;
    case 0x1F:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.9f);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 2.0f, 0.9f);
        break;
    case 0x20:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 1.3f);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 2.0f, 1.3f);
        break;
    case 0x21:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 4.0f);
        boxAhead(self, dmgKind, power, &scale, 4.0f, 2.0f, 4.0f);
        break;
    case 0x11:
        placeGive(self, SPHERE, &ofs, 0.0f, 0.3f, 0.75f);
        armRound(self, SPHERE, dmgKind, power, 0.5f);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(SPHERE), &self->rot);
        break;
    case 0x12:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.5f, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 0.3f, 1.0f, 2.0f);
        break;
    case 0x13:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 0.3f, 2.0f);
        break;
    case 0x14:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.0f, 1.5f);
        boxAhead(self, dmgKind, power, &scale, 0.5f, 2.0f, 2.0f);
        break;
    case 0x15:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.5f, 2.0f);
        boxAhead(self, dmgKind, power, &scale, 2.5f, 0.5f, 2.5f);
        break;
    case 0x16:
        placeGive(self, BOX, &ofs, 0.0f, UP, 1.5f);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 1.0f, 2.5f);
        break;
    case 0x17:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.5f, 1.5f);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 1.0f, 2.5f);
        break;
    case 0x18:
        placeGive(self, BOX, &ofs, 0.0f, UP, 2.0f);
        boxAhead(self, dmgKind, power, &scale, 0.5f, 1.0f, 4.0f);
        break;
    case 0x19:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.0f);
        boxAhead(self, dmgKind, power, &scale, 3.5f, 1.0f, 3.5f);
        break;
    case 0x1A:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 1.5f);
        boxAhead(self, dmgKind, power, &scale, 0.5f, 2.0f, 2.5f);
        break;
    case 0x1B:
        sphereAround(self, dmgKind, power, 2.0f);
        break;
    case 0x1C:
        sphereAround(self, dmgKind, power, 1.5f);
        break;
    case 0x1D:
        sphereAround(self, dmgKind, power, 3.0f);
        break;
    case 0x22:
        sphereAround(self, dmgKind, power, 1.5f);
        break;
    case 0x23:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.0f);
        boxStill(self, dmgKind, power, &scale, 2.0f, 1.0f, 2.0f);
        break;
    case 0x24:
        placeGive(self, SPHERE, &ofs, 0.0f, 0.5f, -1.0f);
        armRound(self, SPHERE, dmgKind, power, 0.7f);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(SPHERE), &self->rot);
        break;
    case 0x25:
        placeGive(self, BOX, &ofs, 0.0f, UP * 0.8f, 0.0f);
        boxStill(self, dmgKind, power, &scale, 1.5f, 0.8f, 1.5f);
        break;
    case 0x26:
        placeGive(self, BOX, &ofs, 0.5f, 0.0f, 1.0f);
        boxStill(self, dmgKind, power, &scale, 0.5f, 2.0f, 1.0f);
        break;
    case 0x27:
        placeGive(self, BOX, &ofs, -0.5f, 0.0f, 1.0f);
        boxStill(self, dmgKind, power, &scale, 0.5f, 2.0f, 1.0f);
        break;
    case 0x28:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 1.0f);
        boxStill(self, dmgKind, power, &scale, 1.0f, 2.0f, 1.0f);
        break;
    case 0x29:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.0f);
        boxStill(self, dmgKind, power, &scale, 2.2f, 1.0f, 2.2f);
        break;
    case 0x2A:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.0f);
        boxStill(self, dmgKind, power, &scale, 2.2f, 2.0f, 2.2f);
        break;
    case 0x2B:
        placeGive(self, BOX, &ofs, 0.0f, UP, 1.5f);
        boxAhead(self, dmgKind, power, &scale, 1.0f, 1.0f, 3.0f);
        break;
    case 0x2C:
        placeGive(self, BOX, &ofs, 0.0f, UP, 2.5f);
        boxAhead(self, dmgKind, power, &scale, 1.0f, 1.0f, 4.5f);
        break;
    case 0x2D:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 2.5f);
        boxAhead(self, dmgKind, power, &scale, 1.0f, 1.0f, 4.5f);
        break;
    case 0x2E:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 3.0f, 0.3f, 3.0f);
        break;
    case 0x2F:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 1.0f);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 2.0f);
        break;
    case 0x30:
        placeGive(self, BOX, &ofs, 0.0f, UP, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 0x31:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.75f);
        boxAhead(self, dmgKind, power, &scale, 1.5f, 1.0f, 1.5f);
        break;
    case 0x32:
        facingAside(self, &dir, DEG30);
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.75f);
        armBox(self, dmgKind, power);
        cDamageGive_SetDmgGiveHitVecDir(GIVE(BOX), &dir);
        sizeBox(self, &scale, 1.5f, 1.0f, 1.0f);
        break;
    case 0x34:
        func_00260A10(self, 5, &ofs);
        ofs.y = UP;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 2.0f, 2.0f);
        break;
    case 0x35:
        func_00260A10(self, 5, &ofs);
        ofs.y = 0.0f;
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 2.0f, 2.0f);
        break;
    case 0x36:
        placeGive(self, BOX, &ofs, 1.0f, 0.0f, 1.0f);
        boxAhead(self, dmgKind, power, &scale, 1.0f, 2.0f, 1.5f);
        break;
    case 0x37:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 0.0f);
        boxAhead(self, dmgKind, power, &scale, 3.0f, 2.0f, 3.0f);
        break;
    case 0x33:
    case 0x38:
        placeGive(self, BOX, &ofs, 0.0f, 0.0f, 2.0f);
        boxAhead(self, dmgKind, power, &scale, 1.0f, 2.0f, 1.0f);
        break;
    case 0x39:
        placeGive(self, BOX, &ofs, 0.0f, UP, 2.0f);
        boxAhead(self, dmgKind, power, &scale, 4.0f, 2.0f, 2.0f);
        break;
    case 0x3A:
        sphereAround(self, dmgKind, power, 3.5f);
        break;
    case 0x3B:
        func_00260A10(self, 0x10, &ofs);
        CVEC_MUL_SCALAR(ofs, UP);
        cDamageUnit_SetDamageCollOffset(UNIT(BOX), &ofs);
        boxAhead(self, dmgKind, power, &scale, 2.0f, 2.0f, 2.0f);
        break;
    }
}
