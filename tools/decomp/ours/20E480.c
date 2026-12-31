#include "godhand/angle.h"
#include "godhand/cCoreSave.h"
#include "godhand/cDamageUnit.h"
#include "godhand/cEm00.h"
#include "godhand/cSnd.h"
#include "godhand/cVec.h"
#include "godhand/effectPos.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"

// An enemy was hit: which reaction, func_0020DCF0 for another state of the enemy: by the kind of hit (some kinds always have their own), then by
// what it is doing: a caught hit with its spark, a nudge while it can't be stopped, a counter if the dice give one, else a flinch or the death
// (mode 2). 0 when a counter took over, else 1. Read from the disassembly.
#define PI 3.1415927f
#define HALF_PI 1.5707964f
#define EM_FLAG_GUARD 0x2000        /* emFlags: the hit may be caught; the name is our guess */
#define EM_FLAG_BIT5 0x20
#define EM_FLAG2_BIT13 0x2000
#define EM_FLAG2_BIT14 0x4000
#define SEQ_BUSY 0x100

extern struct cGameObj *Getplayer(void);
extern int Obj0000_Get_Field_5FC_NE_Zero_12C748(struct cGameObj *player);
extern float Turn_dest(const float *from, float cur, const float *to, float max);
extern void MtxInitRotY(void *mtx, float angle);
extern void func_0028ED28(cEm00 *self, int d);
extern void func_0026A338(cEm00 *self);
extern int ReturnZero_20D138(cEm00 *self);
extern int func_0020CD00(cEm00 *self);
extern int func_0020D398(cEm00 *self);

#define TIMER_173C(self) (*(float *)((self)->unk1738 + 4))

// the hit is caught: its sound, a spark in front of part 4, the game level's points and phase 0x12
#define CATCH_HIT(self, frame, mtx, at)                                                      \
    {                                                                                        \
        cOmBase *part;                                                                       \
                                                                                             \
        cSnd_SeCall_2CBA48(&D_005FEE00, 0, 1, (struct cObj *)(self), 0, 0, 0, 0);            \
        (self)->unk1740 = 60.0f;                                                             \
        part = cOmBase_childAt((cOmBase *)(self), frame, 4);                                 \
        if (part) {                                                                          \
            CVEC_ZERO(at);                                                                   \
            MtxInitRotY(mtx, (self)->rot.y);                                                 \
            (at).x = 0.0f;                                                                   \
            (at).y = 0.0f;                                                                   \
            (at).z = 0.2f;                                                                   \
            sceVu0ApplyMatrix(&(at), mtx, &(at));                                            \
            VU0_VADD_XYZ_IP(&(at), 0, part->pos);                                            \
            SetEffectPos(0, 0x4C, 0, &(at), 1.0f, -1);                                       \
        }                                                                                    \
        cCoreSave_addGameLevelPoint(&D_00569B70, 100);                                       \
        cEm00_setState(self, 1, 0x12, 0);                                                    \
    }

static __inline__ void restoreHp(cEm00 *self)
{
    if (self->counterVital < self->hpMax) {
        self->hp = self->counterVital;
    } else {
        self->hp = self->hpMax;
    }
}

int func_0020E480(cEm00 *self)
{
    union { // the two sparks' locals lie over each other
        struct {
            int frame[4];
            float mtx[16];
            cVec at;
        } a;
        struct {
            float mtx[16];
            cVec at;
        } b;
        int frame[1];
    } u;
    struct cGameObj *player = Getplayer();
    cVec *pos = self->pos;
    struct cGameObj *attacker = self->take->attacker;
    int flags, kind;
    unsigned int dice;

    Turn_dest(&pos->x, self->rot.y, &Getplayer()->pos->x, PI);
    kind = self->take->kind;
    if (kind == 0x22) {
        func_0026A338(self);
        if (self->hp > 0) {
            return 1;
        }
        self->hp = 1;
        return 1;
    }
    if (kind == 0x23) {
        dice = irand();
        goto stagger;
    }
    if (kind == 0x2C || kind == 0x24) {
        *(int *)self->unk17A4 = 0;
        self->hitFlash = 3.0f;
        dice = irand();
        goto stagger;
    }
    if (kind == 0x1E || kind == 0x1F || kind == 0x21 || kind == 0x20 || kind == 0x25 || kind == 0x26 || kind == 0x28 || kind == 0x1C || kind == 0x1D ||
        kind == 0x27) {
        if (kind == 0x1E) {
            if (self->hp > 0) {
                cEm00_setState(self, 1, 5, 0);
            } else {
                cEm00_setState(self, 2, 2, 0);
            }
        } else if (kind == 0x1F) {
            cEm00_setState(self, 1, 0xB, 0);
        } else if (kind == 0x21) {
            cEm00_setState(self, 1, 0x13, 0);
        } else if (kind == 0x25) {
            if (self->hp > 0) {
                cEm00_setState(self, 1, 0xB, 1);
            } else {
                cEm00_setState(self, 2, 2, 0);
            }
        } else if (kind == 0x28) {
            func_0028ED28(self, 999);
            if (self->hp <= 0 && self->counterVital < 2) {
                cEm00_setState(self, 1, 3, 0);
            } else {
                if (self->hp <= 0) {
                    self->hp = 1;
                }
                cEm00_setState(self, 1, 1, 1);
            }
        } else if (kind == 0x1C) {
            self->hitFlash = 15.0f;
            if (self->hp > 0) {
                cEm00_setState(self, 1, 8, 2);
            } else {
                cEm00_setState(self, 2, 2, 0);
            }
        } else if (kind == 0x1D) {
            cEm00_setState(self, 1, 4, 0);
        } else if (kind == 0x27) {
            cEm00_setState(self, 1, 3, 0);
        } else { // 0x20, 0x26
            cEm00_setState(self, 1, 0xB, 1);
        }
        return 1;
    }

    flags = self->emFlags;
    if ((flags & EMFLAG_RUSH) && self->hp > 0 && D_005CB010 == 0) {
        func_0026A338(self);
        return 1;
    }
    if (self->seqFlags & 0x8) {
        if (self->hp > 0) {
            func_0026A338(self);
            return 1;
        }
        cEm00_setState(self, 2, 2, 0);
        return 1;
    }
    if (self->hp <= 0) {
        cEm00_setState(self, 2, 2, 0);
        return 1;
    }
    if ((self->seqFlags & 0x24) || (flags & EM_FLAG_BIT5)) {
        func_0026A338(self);
        return 1;
    }

    if (flags & EM_FLAG_GUARD) {
        if (D_005CB010 != 0 || Obj0000_Get_Field_5FC_NE_Zero_12C748(player) != 0) {
            CATCH_HIT(self, u.frame, u.a.mtx, u.a.at);
            return 1;
        }
        switch (self->take->kind) {
        case 0x9:
        case 0x1C:
        case 0x30:
        case 0x52:
            cEm00_setState(self, 1, 8, 2);
            return 1;
        case 0x55:
            cEm00_setState(self, 1, 3, 2);
            return 1;
        case 0x2D:
        case 0x32:
        case 0x34:
            CATCH_HIT(self, u.frame, u.b.mtx, u.b.at);
            return 1;
        case 0x33:
        case 0x35:
            switch (self->emNo) {
            case 0x20F:
            case 0x210:
            case 0x211:
            case 0x226:
            case 0x270:
            case 0x271:
            case 0x272:
            case 0x273:
            case 0x274:
                cEm00_setState(self, 1, 4, 0);
                break;
            default:
                cEm00_setState(self, 1, 3, 0);
                break;
            }
            return 1;
        default: // from the front only, and only facing the player
            if (attacker && HALF_PI < absf(Turn_dest(&self->pos->x, self->rot.y, &attacker->pos->x, PI))) {
                break;
            }
            if (!(self->unk760 < HALF_PI)) {
                break;
            }
            if (self->emFlags2 & EM_FLAG2_BIT13) {
                restoreHp(self);
                self->emFlags2 |= EM_FLAG2_BIT14;
                return 1;
            }
            if (0.0f < TIMER_173C(self)) {
                if (cCoreSave_getGameLevel(&D_00569B70) >= 3 && fRand0_1() <= 0.5f) {
                    TIMER_173C(self) = 0.0f;
                }
                restoreHp(self);
                func_00274238(self, 1);
                self->hitSeSlot = -1;
                self->hitSeKey = 0;
                self->unk17BF = irand() % 3;
                return 0;
            }
            restoreHp(self);
            cEm00_setState(self, 0, 0x6F, 0);
            return 1;
        }
    }

    if (ReturnZero_20D138(self) != 0) {
        return 1;
    }
    if (func_0020CAC8(self, 0) != 0 || func_0020CD00(self) != 0 || func_0020D140(self) != 0 || func_0020D398(self) != 0) {
        return 0;
    }

    switch (self->take->kind) {
    default:
        if (D_005CB010 != 0 || func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_BUSY)) {
            cEm00_setState(self, 1, 1, 0);
        } else {
            cEm00_setState(self, 1, 0, 0);
        }
        return 1;
    case 0x2C:
        *(int *)self->unk17A4 = 0;
        dice = irand();
        goto stagger;
    case 0x1:
    case 0x6:
    case 0x8:
    case 0xA:
    case 0xC:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
        // the original asks the same as above, and does the same either way
        if (D_005CB010 == 0) {
            func_0026F1D8(self);
        }
        cEm00_setState(self, 1, 1, 0);
        return 1;
    case 0xD:
        cEm00_setState(self, 1, 4, 0);
        return 1;
    case 0x9:
    case 0xB:
    case 0x1C:
    case 0x30:
    case 0x52:
        cEm00_setState(self, 1, 8, 2);
        *(int *)self->unk17A4 = 0;
        return 1;
    case 0x14:
    case 0x53:
        cEm00_setState(self, 1, 0x13, 0);
        return 1;
    case 0x2A:
    case 0x2E:
    case 0x2F:
    case 0x31:
    case 0x32:
    case 0x34:
    case 0x36:
        cEm00_setState(self, 1, 1, 0);
        *(int *)self->unk17A4 = 0;
        return 1;
    case 0x33:
    case 0x35:
        cEm00_setState(self, 1, 3, 0);
        return 1;
    case 0x54: // flattened
        self->scale.y = 0.3f;
        cEm00_setState(self, 1, 0x13, 0);
        self->hp = 0;
        return 1;
    }
stagger: // one tail for the three kinds that end here, as in the original
    if (dice & 1) {
        cEm00_setState(self, 1, 0, 1);
    } else {
        cEm00_setState(self, 1, 1, 1);
    }
    return 1;
}
