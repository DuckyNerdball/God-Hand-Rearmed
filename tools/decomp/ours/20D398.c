#include "godhand/cCoreSave.h"
#include "godhand/cDamageUnit.h"
#include "godhand/cEm00.h"
#include "godhand/rand.h"

// Does an enemy answer the hit it just took with an attack of its own (phase 0x70, or 0x0A / 0x12 out of a throw)? Not when it is busy, has no hp
// left for it or the kind of hit forbids it; else dice by its class (the byte at 0x17BA) and the game level. 1 when it does. From the disassembly.
#define EM_FLAG2_BIT18 0x40000
#define EM_FLAG2_BIT26 0x4000000
#define SEQ_BUSY 0x100
#define HIT_THROW 0x2D        /* the hit kind that gets dice of its own */

extern struct cGameObj *Getplayer(void);
extern int Obj0000_Get_Field_5FC_NE_Zero_12C748(void *player);

#define CLASS(self) (*(unsigned char *)(self)->unk17BA)

static __inline__ void restoreHp(cEm00 *self)
{
    if (self->counterVital < self->hpMax) {
        self->hp = self->counterVital;
    } else {
        self->hp = self->hpMax;
    }
}

// out of the throw: the three of kinds 0x220 to 0x222 with an action of their own
static __inline__ void breakThrow(cEm00 *self)
{
    if (self->emNo < EM_NO_TWIN_C + 1 && self->emNo >= EM_NO_TWIN_A) {
        restoreHp(self);
        self->hitSeSlot = -1;
        cEm00_setState(self, 0, 0x12, 1);
    } else {
        restoreHp(self);
        self->hitSeSlot = -1;
        cEm00_setState(self, 0, 0xA, 0);
    }
    self->hitSeKey = 0;
}

int func_0020D398(cEm00 *self)
{
    struct cGameObj *player;
    int go = 0;
    int arg = 0;
    int flags;

    player = Getplayer();
    if (0.0f < self->unk1740) {
        return 0;
    }
    if (Obj0000_Get_Field_5FC_NE_Zero_12C748(player) != 0) {
        return 0;
    }
    if (!(self->emFlags2 & EM_FLAG2_BIT18)) {
        if ((self->emNo == 0x256 || self->emNo == 0x27E) && self->mode == 0 && self->phase == 0x70) {
            return 0;
        }
        if (1.5707964f < self->unk760 || (self->seqFlags & SEQ_BUSY)) {
            return 0;
        }
    }
    if (func_0026F1D8(self) != 0) {
        return 0;
    }
    if (self->counterVital <= 0 || (self->seqFlags & 0x8) || (self->seqFlags & 0x20) || (self->seqFlags & 0x4) || (self->emFlags & EMFLAG_RUSH)) {
        return 0;
    }

    if ((unsigned int)(self->take->kind - 1) >= DAMAGE_KIND_LAST) { // no such kind; apart from the switch for the jump it costs
        return 0;
    }
    switch (self->take->kind) {
    case 0x9:
    case 0xA:
    case 0x1A:
        if (CLASS(self) < 2) {
            return 0;
        }
        break;
    case 0x2:
    case 0x5:
    case 0x6:
    case 0x7:
        if (CLASS(self) != 3) {
            return 0;
        }
        arg = 1;
        break;
    case 0x1:
    case 0x3:
    case 0x4:
    case 0x8:
    case 0xE:
    case 0x11:
    case 0x12:
    case 0x19:
    case HIT_THROW:
        break;
    default:
        return 0;
    }

    flags = self->emFlags2;
    if (!(flags & EM_FLAG2_BIT26) && D_005CB010 != 0) {
        return 0;
    }
    switch (CLASS(self)) {
    default:
        if (cCoreSave_getGameLevel(&D_00569B70) < 2 || self->counterReady < 2) {
            return 0;
        }
        if ((self->take->kind == HIT_THROW && fRand0_1() < 0.2f) || fRand0_1() < 0.2f) {
            breakThrow(self);
            return 1;
        }
        return 0;
    case 1:
        if (cCoreSave_getGameLevel(&D_00569B70) < 2) {
            return 0;
        }
        go = (irand() & 3) == 0;
        if (self->take->kind == HIT_THROW) {
            if (fRand0_1() < 0.2f && self->counterReady != 0 && self->counterReady < 4) {
                breakThrow(self);
                return 1;
            }
            if ((irand() & 3) == 0) {
                go = 1;
            }
        }
        break;
    case 2:
        if (cCoreSave_getGameLevel(&D_00569B70) < 2) {
            return 0;
        }
        go = (irand() & 3) == 0;
        if (self->take->kind == HIT_THROW) {
            if (fRand0_1() < 0.2f && self->counterReady != 0 && self->counterReady < 4) {
                breakThrow(self);
                return 1;
            }
            go = 1;
        }
        break;
    case 3:
        if (flags & EM_FLAG2_BIT26) {
            go = 1;
            if (fRand0_1() < 0.15f) {
                cEm00_setState(self, 0, 0xA, 0);
                return 1;
            }
        }
        if ((irand() & 3) == 0) {
            go = 1;
        }
        if (self->take->kind == HIT_THROW) {
            go = 1;
            if (fRand0_1() < 0.25f) {
                cEm00_setState(self, 0, 0xA, 0);
                return 1;
            }
        }
        if (self->emFlags2 & EM_FLAG2_BIT18) {
            go = 1;
            if (fRand0_1() < 0.1f) {
                cEm00_setState(self, 0, 0xA, 0);
                return 1;
            }
        }
        break;
    }
    if (!go) {
        return 0;
    }
    restoreHp(self);
    self->hitFlash = 2.0f;
    self->hitSeSlot = -1;
    self->hitSeKey = 0;
    cEm00_setState(self, 0, 0x70, arg);
    return 1;
}
