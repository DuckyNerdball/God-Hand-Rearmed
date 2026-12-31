#include "godhand/angle.h"
#include "godhand/cCoreSave.h"
#include "godhand/cDamageUnit.h"
#include "godhand/cEm00.h"
#include "godhand/cSnd.h"
#include "godhand/cVec.h"
#include "godhand/effectPos.h"
#include "godhand/gameWork.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"
#include "km.h"

// An enemy's hits: is there one, what it costs, and which reaction it starts. The hit's kind gives Gene his tension and the damage goes through the
// enemy's own damage method; then some kinds always have their own reaction (Ball Buster, the holds), an enemy on guard catches the hit or dodges, one
// in the air stays there, one that attacks may answer with a counter, and what is left depends on the kind, the enemy's number and the game's level.
// 0: no hit, or the enemy dodged or answered; 1: it reacts (mode, phase and step argument are set). From the disassembly; func_0020DCF0, 20E480 and
// 20EF08 are the same for four enemies of their own. The two labels are ends the original shares: its jumps back to them cost time.
#define PI 3.1415927f
#define HALF_PI 1.5707964f
#define EM_FLAG_BIT5  0x20       /* emFlags */
#define EM_FLAG_GUARD 0x2000     /* ... the hit may be caught; the name is our guess, as in func_0020DCF0 */
#define EM_FLAG_KEEP  0x4000     /* ... its hit points come back */
#define EM_FLAG2_BIT6  0x40      /* emFlags2 */
#define EM_FLAG2_BIT13 0x2000
#define EM_FLAG2_BIT14 0x4000
#define EM_FLAG2_BIT15 0x8000
#define EM_FLAG2_BIT19 0x80000
#define SEQ_STRONG 0x100         /* seqFlags: a hit in the right moment: more damage, stronger reactions */

#define EM_F32(self, at) (*(float *)((char *)(self) + (at)))
#define EM_S32(self, at) (*(int *)((char *)(self) + (at)))
#define EM_U8(self, at)  (*(unsigned char *)((char *)(self) + (at)))
#define IN_STATE(self, m, p) ((self)->mode == (m) && (self)->phase == (p))

/* Enemies by their number: those that aren't thrown off their feet as the others are, and three with one flinch only. What they are isn't in the code. */
#define EM_HEAVY(n) ((n) == 0x226 || ((n) >= 0x20F && (n) <= 0x211) || ((n) >= 0x270 && (n) <= 0x274))
#define EM_THREE(n) ((n) == 0x260 || (n) == 0x264 || (n) == 0x265)

#define DAMAGE_METHOD 21 /* the vtable's 0xA8: func_0028FB88 */

extern struct cGameObj *Getplayer(void);
extern int Obj0000_Get_Field_5FC_NE_Zero_12C748(void *player);
extern float Turn_dest(const float *from, float cur, const float *to, float max);
extern void MtxInitRotY(void *mtx, float angle);
extern void cHeatSys_AddHeatGage(void *heat, int kind, float amount);
extern void func_0026EE40(cEm00 *self, int a, int b);
extern void func_0026ECD0(cEm00 *self, int a);
extern int func_0020DCF0(cEm00 *self);
extern int func_0020E480(cEm00 *self);
extern int func_0020EF08(cEm00 *self);
extern int func_00272688(cEm00 *self);
extern void func_0028ED28(cEm00 *self, int d);
extern void func_00270C78(cEm00 *self);
extern void func_0026A338(cEm00 *self);
extern int func_0024BF20(cEm00 *self);
extern int ReturnZero_20D138(cEm00 *self);
extern int func_0020CD00(cEm00 *self);
extern int func_0020D398(cEm00 *self);
extern int cEm00_rollCounterOnHit(cEm00 *self);
extern int D_005CB000; // Gene's tension
extern cEm00 *D_00586A80;

typedef struct {
    int frame;
    int unk4[3];
    float mtx[16]; // 0x10
    cVec at;       // 0x50
} SparkA;
typedef struct {
    union {
        int frame;
        float mtx[16];
    } u;           // 0x00
    cVec at;       // 0x40
} SparkB;

/* The hit points from before the hit */
static __inline__ void restoreHp(cEm00 *self)
{
    if (self->counterVital < self->hpMax) {
        self->hp = self->counterVital;
    } else {
        self->hp = self->hpMax;
    }
}

static __inline__ int react(cEm00 *self, int phase, int stepArg)
{
    cEm00_setState(self, 1, phase, stepArg);
    return 1;
}

static __inline__ int die(cEm00 *self, int phase)
{
    cEm00_setState(self, 2, phase, 0);
    return 1;
}

/* Thrown away (phase 7), unless it is flying already */
static __inline__ int fly(cEm00 *self, int stepArg)
{
    if (IN_STATE(self, 1, 7) && (self->seqFlags & 4))
        return 1;
    return react(self, 7, stepArg);
}

/* The hit is caught: a sound, sparks at part 4, points for the game's level */
#define CATCH_HIT(self, num, matrix, at)                                                       \
    cSnd_SeCall_2CBA48(&D_005FEE00, 0, 1, (struct cObj *)(self), 0, 0, 0, 0);                   \
    (self)->unk1740 = 60.0f;                                                                    \
    part = cOmBase_childAt((cOmBase *)(self), &(num), 4);                                       \
    if (part) {                                                                                 \
        CVEC_ZERO(at);                                                                         \
        MtxInitRotY(matrix, (self)->rot.y);                                                     \
        (at).x = 0.0f;                                                                         \
        (at).y = 0.0f;                                                                         \
        (at).z = 0.2f;                                                                         \
        sceVu0ApplyMatrix(&(at), matrix, &(at));                                              \
        VU0_VADD_XYZ_IP(&(at), 0, part->pos);                                                  \
        SetEffectPos(0, 0x4C, 0, &(at), 1.0f, -1);                                             \
    }                                                                                           \
    cCoreSave_addGameLevelPoint(&D_00569B70, 100)

int func_0020A178(cEm00 *self)
{
    union {
        SparkA a;
        SparkB b;
    } t;
    struct cGameObj *player, *attacker;
    cOmBase *part;
    float heat;
    int kind, power, plain, dice, level, strong;
    unsigned int odds;

    player = Getplayer();
    if (0.0f < self->unk770 && self->hp > 0) { /* it dies when this runs out, with a sound every 15 frames */
        EM_F32(self, 0x1718) = EM_F32(self, 0x1718) - self->speedRate;
        if (EM_F32(self, 0x1718) <= 0.0f) {
            EM_F32(self, 0x1718) = 15.0f;
            cSnd_SeCall_2CBA48(&D_005FEE00, 1, 0x2A, (struct cObj *)self, 0, 0, 0, 0);
        }
        self->unk770 = self->unk770 - self->speedRate;
        if (self->unk770 <= 0.0f) {
            self->emFlags2 |= CEM00_FLAG2_DEATH_EFFECT;
            self->hitFlash = 30.0f;
            self->hp = 0;
            return die(self, 2);
        }
    }
    if (self->emNo == 0x21F && (self->emFlags2 & CEM00_FLAG2_DEATH_EFFECT) && self->hp > 0 && D_00586A80 != 0 && D_00586A80->hp <= 0) {
        self->hitFlash = 30.0f;
        self->hp = 0;
        return die(self, 2);
    }

    if (self->take == 0 || !(self->take->hitFlags & 1))
        return 0;
    if (0.0f < self->hitFlash)
        return 0;
    if (!(self->seqFlags & 8) && self->take->kind == 0x2B)
        return 0;
    if ((short)self->unk17CA != 0)
        self->seqFlags &= 0xFEFF;
    if ((self->emFlags & 0x40000) || 0.0f < self->unk1740 || 0.0f < self->unk1734) {
        self->seqFlags |= SEQ_STRONG;
        self->emFlags2 |= EM_FLAG2_BIT15;
    }
    self->unk17CA = 10;
    kind = self->take->kind;
    attacker = self->take->attacker;
    if (kind == 0x2E) {
        if (self->hp <= 0)
            return 0;
        if (self->emFlags & EMFLAG_ARMOR)
            return 0;
    } else if (kind == 0x2F) {
        if (self->emFlags & EMFLAG_ARMOR)
            return 0;
    }

    switch (self->take->kind) { /* what the hit gives Gene */
    case 0x7: case 0xE:
        heat = 0.8f;
        break;
    case 0x2C:
        heat = 0.6f;
        break;
    case 0x2B:
        heat = 0.4f;
        break;
    case 0x2: case 0x5: case 0x6:
        heat = 1.5f;
        break;
    case 0x8: case 0xA: case 0xB: case 0x10: case 0x11: case 0x12: case 0x13: case 0x15: case 0x16: case 0x17: case 0x18: case 0x19: case 0x1A:
    case 0x1B:
        heat = 2.0f;
        break;
    case 0x1: case 0x3: case 0x4: case 0x9: case 0xC: case 0xD: case 0xF: case 0x14: case 0x1C: case 0x1D: case 0x27:
        heat = 3.0f;
        break;
    default:
        heat = 0.0f;
        break;
    }
    if (self->hp <= 0)
        heat = 0.0f;
    if (0.0f < heat) {
        cHeatSys_AddHeatGage(&D_005CB000, 0, heat);
        if (self->seqFlags & SEQ_STRONG) {
            if (cCoreSave_getGameLevel(&D_00569B70) == 5)
                cHeatSys_AddHeatGage(&D_005CB000, 0, 1.0f);
            else
                cHeatSys_AddHeatGage(&D_005CB000, 0, 4.0f);
        }
    }

    self->counterVital = self->hp;
    power = self->take->power;
    if (self->take->kind == 0x54)
        self->hp = 0;
    if (self->seqFlags & SEQ_STRONG) {
        switch (self->take->kind) {
        case 0x1C: case 0x1D: case 0x1E: case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23: case 0x24: case 0x25: case 0x26: case 0x27: case 0x29:
        case 0x2A: case 0x2E: case 0x2F: case 0x30: case 0x31: case 0x52: case 0x55:
            break;
        default:
            power <<= 1;
            break;
        }
        self->emFlags &= ~EMFLAG_RUSH;
    }
    switch (self->take->kind) {
    case 0x1C: case 0x1D: case 0x1E: case 0x1F: case 0x20: case 0x21: case 0x22: case 0x23: case 0x24: case 0x25: case 0x26: case 0x27: case 0x29:
    case 0x2A: case 0x2E: case 0x2F: case 0x30: case 0x31: case 0x52: case 0x55:
        plain = 1;
        break;
    default:
        plain = 0;
        break;
    }
    CVCALL_FN(self, DAMAGE_METHOD, void (*)(void *, int, void *, void *, int))(CVCALL_THIS(self, DAMAGE_METHOD), power, attacker, 0, plain);
    EM_S32(self, 0x17A4) += power;
    self->unk17A8 += power;
    EM_S32(self, 0x17B4) = power;
    if (self->emNo == 0x218 && D_007474A0.room == 1 && self->hp <= 0)
        self->hp = 1;
    if (self->take->kind == 0x2C || self->take->kind == 0x24) {
        if (self->hp <= 0)
            self->hp = 1;
        self->unk5B4 = 0;
        EM_S32(self, 0x17CC) = 0;
        self->unk17A8 = 0;
    }

    EM_F32(self, 0x1940) = -0.05f;
    switch (self->emNo) {
    case 0x20A: case 0x20B: case 0x20C: case 0x20D: case 0x20E: case 0x218: case 0x245: case 0x246: case 0x247: case 0x24F: case 0x250: case 0x251:
    case 0x260: case 0x278: case 0x279:
        self->hitSeSlot = 1;
        self->hitSeKey = 0x2A;
        break;
    }
    self->hitFlash = 3.0f;
    switch (self->take->kind) {
    case 0xD: case 0xF: case 0x1A: case 0x1B:
        self->hitFlash = 10.0f;
        break;
    case 0x1C: case 0x1D: case 0x27: case 0x2E: case 0x2F: case 0x30: case 0x52: case 0x55:
        self->hitFlash = 15.0f;
        break;
    }
    func_0026EE40(self, 0, 0);
    if (self->counterVital > 0 && !(self->emNo >= 0x270 && self->emNo < 0x275)) {
        dice = 0;
        switch (EM_U8(self, 0x17BD)) {
        case 1:
            dice = cCoreSave_getGameLevel(&D_00569B70) >= 3;
            break;
        case 2:
            dice = cCoreSave_getGameLevel(&D_00569B70) >= 2;
            break;
        }
        if (dice) {
            if (self->unk16EC <= 0)
                self->unk16E8 = self->unk16E8 + (power < 10 ? 5 : 20);
            func_0026ECD0(self, 0);
        }
    }
    if (self->emNo == 0x26A)
        return func_0020EF08(self);
    if (self->emNo == 0x223)
        return func_0020E480(self);
    if (self->emNo == 0x275 || self->emNo == 0x276)
        return func_0020DCF0(self);

    /* Kinds with a reaction of their own, whatever the enemy does */
    kind = self->take->kind;
    if (kind == 0x1E) {
        if ((self->emFlags2 & CEM00_FLAG2_DEATH_EFFECT) && self->hp <= 0)
            return die(self, 2);
        return react(self, 5, 0);
    }
    if (kind == 0x1F)
        return react(self, 0xB, 0);
    if (kind == 0x21 || kind == 0x54) {
        if (IN_STATE(self, 1, 0x16) && self->step < 4) {
            if (self->hp > 0)
                cEm00_setState(self, 1, 0x16, 0);
            else
                cEm00_setState(self, 2, 4, 0);
            goto shared;
        }
        if (kind == 0x54) {
            self->hp = 0;
            return react(self, 0x13, 1);
        }
        return react(self, 0x13, 0);
    }
    if (kind == 0x20) {
        if (IN_STATE(self, 1, 0x16) && self->step < 4) {
            if (self->hp > 0)
                cEm00_setState(self, 1, 0x16, 0);
            else
                cEm00_setState(self, 2, 4, 0);
            goto shared;
        }
        return react(self, 0xB, 1);
    }
    if (kind == 0x22) { /* Ball Buster: the women don't mind (their hit points come back), unless Cunt Punter is on */
        switch (self->emNo) {
        case 0x215: case 0x21A: case 0x21B: case 0x21C: case 0x21D: case 0x21E: case 0x225: case 0x22C: case 0x22D: case 0x22E: case 0x22F: case 0x248:
        case 0x249: case 0x24C: case 0x24D: case 0x24E: case 0x252: case 0x25A:
            if (km_ball_buster_woman(self->emNo))
                break;
            restoreHp(self);
            self->hitSeKey = 0x7C;
            self->hitFlash = 5.0f;
            self->seqFlags &= 0xFEFF;
            self->hitSeSlot = 0;
            break;
        }
        if (IN_STATE(self, 1, 0x16) && self->step < 4) {
            restoreHp(self);
            self->hitSeSlot = -1;
            self->hitFlash = 5.0f;
            self->hitSeKey = 0;
            return 0;
        }
        return react(self, 0x15, 0);
    }
    if (kind == 0x23) {
        if (EM_THREE(self->emNo)) {
            if (irand() & 1) {
                cEm00_setState(self, 1, 0, 1);
                goto shared;
            }
            return react(self, 1, 1);
        }
        cEm00_setState(self, 1, 8, IN_STATE(self, 1, 8) ? 5 : 6);
        goto shared;
    }
    if (kind == 0x25) {
        if (IN_STATE(self, 1, 0x16)) {
            restoreHp(self);
            self->hitSeSlot = -1;
            self->hitFlash = 5.0f;
            self->hitSeKey = 0;
            return 0;
        }
        self->seqFlags &= 0xFEFF;
        if (self->slowFlinch == 0)
            self->hp = 0 < self->hpMax ? 0 : self->hpMax;
        if (self->hp > 0)
            return react(self, 0xB, 1);
        if (self->emFlags2 & CEM00_FLAG2_DEATH_EFFECT)
            return die(self, 2);
        if (self->slowFlinch == 0)
            self->hp = 0 < self->hpMax ? 0 : self->hpMax;
        if (func_00272688(self) != 0 && self->hp <= 0) {
            self->hp = 0 < self->hpMax ? 0 : self->hpMax;
            return react(self, 0xC, 0);
        }
        return react(self, 3, 0);
    }
    if (kind == 0x26)
        return react(self, 0xB, 1);
    if (kind == 0x28) { /* stuns */
        func_0028ED28(self, 999);
        if (self->hp <= 0) {
            if (self->counterVital < 2)
                return react(self, 3, 0);
            self->hp = 1;
        }
        if (EM_HEAVY(self->emNo)) {
            func_0026F120(self);
            if (func_0026F1D8(self) != 0) {
                func_00270C78(self);
            done: /* 0x20AD68 */
                return 1;
            }
            return react(self, 8, 5);
        }
        return react(self, 1, 1);
    }
    if (kind == 0x1C) {
        self->hitFlash = 15.0f;
        if ((self->emFlags2 & CEM00_FLAG2_DEATH_EFFECT) && self->hp <= 0)
            return die(self, 2);
        if (self->emNo == 0x265) {
            self->hitFlash = 45.0f;
            return react(self, 4, 0);
        }
        return react(self, 8, 2);
    }
    if (kind == 0x1D)
        return react(self, 4, 0);
    if (kind == 0x27)
        return react(self, 3, 0);
    if (kind == 0x2C || kind == 0x24) {
        self->hitFlash = 3.0f;
        EM_S32(self, 0x17A4) = 0;
        if (EM_HEAVY(self->emNo))
            return react(self, 8, 5);
        if (irand() & 1) {
            cEm00_setState(self, 1, 0, 1);
            goto shared;
        }
        cEm00_setState(self, 1, 1, 1);
        goto done;
    }
    if (self->emFlags2 & EM_FLAG2_BIT19)
        return react(self, 0x23, 0);

    /* On guard */
    if (self->emFlags & EM_FLAG_GUARD) {
        if (D_005CB010 != 0 || Obj0000_Get_Field_5FC_NE_Zero_12C748(player) != 0) {
            CATCH_HIT(self, t.a.frame, t.a.mtx, t.a.at);
            return react(self, 0x12, 0);
        }
        switch (self->take->kind) {
        case 0x9: case 0x1C: case 0x30: case 0x52:
            return react(self, 8, 2);
        case 0x55:
            return react(self, 3, 2);
        case 0x3: case 0x4: case 0x2D: case 0x32: case 0x34:
            CATCH_HIT(self, t.b.u.frame, t.b.u.mtx, t.b.at);
            return react(self, 0x12, 0);
        case 0x33: case 0x35:
            if (EM_HEAVY(self->emNo))
                return react(self, 4, 0);
            return react(self, 3, 0);
        case 0xD:
            return react(self, 4, 0);
        default: /* from the front only, and only facing the player */
            if (attacker && HALF_PI < absf(Turn_dest(&self->pos->x, self->rot.y, &attacker->pos->x, PI)))
                break;
            if (!(self->unk760 < HALF_PI))
                break;
            if (self->emFlags2 & EM_FLAG2_BIT13) {
                restoreHp(self);
                self->emFlags2 |= EM_FLAG2_BIT14;
                return 1;
            }
            if (0.0f < EM_F32(self, 0x173C)) {
                if (func_0020CAC8(self, 1) != 0)
                    return 0;
                if (cCoreSave_getGameLevel(&D_00569B70) >= 3 && fRand0_1() <= 0.5f)
                    EM_F32(self, 0x173C) = 0.0f;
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
    if ((self->emFlags & EMFLAG_RUSH) && self->hp > 0 && D_005CB010 == 0) {
        func_0026A338(self);
        return 1;
    }

    /* In the air (phase 0x16) */
    if (IN_STATE(self, 1, 0x16) && self->step < 4) {
        kind = self->take->kind;
        if (kind == 0x1C || (kind >= 8 && kind < 0xC) || kind == 0x30 || kind == 0x52)
            return react(self, 8, 0);
        if (self->hp <= 0) {
            cEm00_setState(self, 2, 4, 0);
            goto shared;
        }
        switch (cCoreSave_getGameLevel(&D_00569B70)) {
        case 1:
        default:
            odds = 15;
            break;
        case 2:
            odds = 10;
            break;
        case 3: case 4: case 5:
            odds = 5;
            break;
        }
        if ((self->emNo == 0x211 || (self->emNo >= 0x270 && self->emNo < 0x275)) && odds < EM_U8(self, 0x1866)) {
            if (irand() & 1) {
                cEm00_setState(self, 1, 0x16, 0);
                self->step = 4;
                EM_U8(self, 0x1866) = 0;
                return 0;
            }
        }
        cEm00_setState(self, 1, 0x16, 0);
    shared: /* 0x20B520 */
        goto done;
    }

    /* In an attack that a counter may follow */
    if ((self->seqFlags & 8) || (self->take->kind == 0x2B && 0.0f < EM_F32(self, 0x1754))) {
        dice = 0;
        switch (cCoreSave_getGameLevel(&D_00569B70)) {
        case 1:
        default:
            odds = 15;
            break;
        case 2:
            odds = 10;
            break;
        case 3: case 4:
            odds = 5;
            break;
        case 5:
            odds = 3;
            break;
        }
        if (self->emNo >= 0x220 && self->emNo < 0x224)
            odds >>= 1;
        if (self->take->kind == 0x2B) {
            self->unk5B4 = 0;
            if (EM_U8(self, 0x1866) >= odds)
                dice = irand() & 1;
        } else {
            switch (self->emNo) {
            case 0x204: case 0x205: case 0x206: case 0x207: case 0x208: case 0x209: case 0x20B: case 0x20C: case 0x20D: case 0x210: case 0x211: case 0x213:
            case 0x217: case 0x21C: case 0x21F: case 0x224: case 0x226: case 0x227: case 0x228: case 0x229: case 0x22A: case 0x22B: case 0x22C: case 0x22D:
            case 0x22E: case 0x22F: case 0x23A: case 0x241: case 0x24A: case 0x24B: case 0x24F: case 0x250: case 0x251: case 0x252: case 0x256: case 0x25A:
            case 0x25B: case 0x260: case 0x264: case 0x265: case 0x275: case 0x276: case 0x278: case 0x279: case 0x27E:
                dice = (irand() & 1) == 0;
                break;
            default:
                dice = (irand() & 7) == 0;
                break;
            }
        }
        if (cCoreSave_getGameLevel(&D_00569B70) >= 3) {
            if (irand() % 3 == 0)
                dice = 1;
        }
        if (D_005CB010 != 0)
            dice = 0;
        if (dice != 0 && self->counterVital > 0 && func_0026F1D8(self) == 0) {
            EM_U8(self, 0x1866) = 0;
            restoreHp(self);
            self->hitFlash = 5.0f;
            self->hitSeSlot = -1;
            self->hitSeKey = 0;
            cEm00_setState(self, 1, CEM00_PHASE_COUNTER, 0);
            return 0;
        }
        if ((self->emFlags2 & CEM00_FLAG2_DEATH_EFFECT) && self->hp <= 0)
            return die(self, 2);
        switch (self->take->kind) {
        case 0x2: case 0x3: case 0x4: case 0x5: case 0x7: case 0x19: case 0x2A: case 0x2C: case 0x2D: case 0x2E:
            if (self->hp > 0) {
                func_0026A338(self);
                return 1;
            }
            return react(self, 0x13, 0);
        case 0x32: case 0x34: case 0x36:
            return react(self, 0x13, 0);
        case 0x12: case 0x15: case 0x17: case 0x1B:
            return fly(self, 0);
        case 0x11: case 0x16: case 0x18:
            return fly(self, 1);
        case 0x13: case 0x53:
            return react(self, 0xA, 0);
        case 0x54:
            self->hp = 0;
            return react(self, 0x13, 1);
        case 0x14:
            return react(self, 0xA, 1);
        case 0x2B:
            return react(self, 0x13, 0);
        case 0x8: case 0xA:
            switch (self->emNo) {
            case 0x20A: case 0x20B: case 0x20C: case 0x20D: case 0x20E: case 0x218: case 0x245: case 0x246: case 0x247: case 0x24F: case 0x250: case 0x251:
            case 0x260: case 0x264: case 0x265: case 0x278: case 0x279:
                if (self->hp > 0) {
                    func_0026A338(self);
                    return 1;
                }
                return react(self, 0x13, 0);
            }
            break;
        }
    }

    if (self->emFlags & EM_FLAG_KEEP) {
        restoreHp(self);
        if (self->take->kind == 0x30 || self->take->kind == 0x52)
            return react(self, 0x10, 0);
    }
    if (self->hp <= 0 && (self->emFlags2 & CEM00_FLAG2_DEATH_EFFECT))
        return die(self, 2);
    if (self->emFlags2 & EM_FLAG2_BIT6)
        return react(self, 0x18, 0);

    if ((self->seqFlags & 0x24) || (self->emFlags & EM_FLAG_BIT5)) {
        kind = self->take->kind;
        if (kind != 0x30 && kind != 0x1C && kind != 0x36 && kind != 0x52) {
            if (cEm00_rollCounterOnHit(self) != 0)
                return 0;
        }
        switch (self->take->kind) {
        default:
            return react(self, 8, 1);
        case 0x12: case 0x15: case 0x17: case 0x1B:
            return fly(self, 0);
        case 0x11: case 0x16: case 0x18:
            return fly(self, 1);
        case 0x8:
            return react(self, 8, 0);
        case 0xA: case 0xB:
            return react(self, 8, 3);
        case 0x9: case 0x1C: case 0x30: case 0x52:
            return react(self, 8, 2);
        case 0x1: case 0x6: case 0xC: case 0xE: case 0xF: case 0x10: case 0x19: case 0x1A: case 0x2A: case 0x2F: case 0x33: case 0x35:
            return react(self, 3, 0);
        case 0x13: case 0x53:
            return react(self, 0xA, 0);
        case 0x54:
            self->hp = 0;
            return react(self, 0x13, 0);
        case 0x14:
            return react(self, 0xA, 1);
        case 0x55:
            return react(self, 3, 2);
        case 0xD:
            return react(self, 4, 0);
        }
    }

    if (self->hp <= 0 || self->counterVital <= 0) { /* its last hit (the original asks for bits 4 and 8 of seqFlags again: with those it has returned above) */
        switch (self->take->kind) {
        case 0x2: case 0x3: case 0x4: case 0x5: case 0x7: case 0x2C: case 0x2D: case 0x2E:
            return die(self, 0);
        case 0x12: case 0x15: case 0x17: case 0x1B:
            return react(self, 7, 0);
        case 0x11: case 0x16: case 0x18:
            return react(self, 7, 1);
        default:
            return react(self, 3, 0);
        case 0x8:
            return react(self, 8, 0);
        case 0x9: case 0x1C: case 0x30: case 0x52:
            return react(self, 8, 2);
        case 0xA: case 0xB:
            return react(self, 8, 3);
        case 0x33: case 0x35:
            return react(self, 3, 0);
        case 0x13: case 0x53:
            return react(self, 0xA, 0);
        case 0x54:
            self->hp = 0;
            return react(self, 0x13, 0);
        case 0x14:
            return react(self, 0xA, 1);
        case 0x55:
            return react(self, 3, 2);
        case 0xD:
            return react(self, 4, 0);
        }
    }

    if (ReturnZero_20D138(self) != 0)
        return 1;
    if (func_0020CAC8(self, 0) != 0 || func_0020D398(self) != 0 || func_0020CD00(self) != 0 || func_0020D140(self) != 0) /* it dodges or answers */
        return 0;

    switch (self->take->kind) {
    default:
        if (func_0024BF20(self) != 0)
            return 1;
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG)) {
            if (EM_HEAVY(self->emNo))
                return react(self, 8, 4);
            return react(self, 1, 0);
        }
        if (EM_HEAVY(self->emNo))
            return react(self, 8, 4);
        if (self->take->kind >= 2 && self->take->kind < 6)
            return react(self, 1, 0);
        return react(self, 0, 0);
    case 0x2C:
        if (irand() & 1) {
            cEm00_setState(self, 1, 0, 1);
            goto shared;
        }
        cEm00_setState(self, 1, 1, 1);
        goto done;
    case 0x11: case 0x12: case 0x15: case 0x16:
        if (func_0024BF20(self) != 0)
            return 1;
        strong = 0;
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG))
            strong = 1;
        if (EM_THREE(self->emNo))
            return react(self, 0, 0);
        if (EM_HEAVY(self->emNo))
            strong = 1;
        kind = self->take->kind;
        if (strong) {
            if (kind == 0x11 || kind == 0x16)
                return fly(self, 1);
            return fly(self, 0);
        }
        if (kind == 0x11 || kind == 0x12)
            return react(self, 1, 0);
        if (kind == 0x16)
            return react(self, 2, 1);
        return react(self, 2, 0);
    case 0x17: case 0x18: case 0x1B:
        if (func_0024BF20(self) != 0)
            return 1;
        strong = 0;
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG))
            strong = 1;
        if (EM_THREE(self->emNo))
            return react(self, 0, 0);
        if (EM_HEAVY(self->emNo))
            strong = 1;
        if (self->slowFlinch == 0) {
            if (cCoreSave_getGameLevel(&D_00569B70) <= 4)
                strong = 1;
        }
        kind = self->take->kind;
        if (strong) {
            if (kind == 0x18)
                return fly(self, 1);
            return fly(self, 0);
        }
        if (kind == 0x17 || kind == 0x1B)
            return react(self, 2, 0);
        return react(self, 2, 1);
    case 0x1: case 0x6: case 0xE: case 0x10: case 0x19: case 0x1A:
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG)) {
            if (EM_THREE(self->emNo))
                return react(self, 1, 0);
            return react(self, 3, 0);
        }
        if (EM_THREE(self->emNo)) {
            kind = self->take->kind;
            if (kind == 0x1 || kind == 0xE || kind == 0x10)
                return react(self, 1, 0);
            return react(self, 0, 0);
        }
        if (EM_HEAVY(self->emNo))
            return react(self, 3, 0);
        level = cCoreSave_getGameLevel(&D_00569B70);
        if (level == 5)
            return react(self, 1, 0);
        switch (self->emNo) {
        case 0x20A: case 0x20B: case 0x20C: case 0x20D: case 0x20E: case 0x218: case 0x220: case 0x221: case 0x222: case 0x223: case 0x245: case 0x246:
        case 0x247: case 0x24F: case 0x250: case 0x251: case 0x260: case 0x264: case 0x265: case 0x278: case 0x279:
            break;
        default:
            kind = self->take->kind;
            if (kind == 0x19)
                break;
            if (kind == 0x1A) {
                if (self->slowFlinch == 0 && cCoreSave_getGameLevel(&D_00569B70) < 5)
                    return react(self, 3, 0);
            } else {
                if (self->slowFlinch == 0 && cCoreSave_getGameLevel(&D_00569B70) < 5)
                    return react(self, 3, 0);
            }
            break;
        }
        return react(self, 1, 0);
    case 0xC: case 0xF:
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG)) {
            if (EM_THREE(self->emNo))
                return react(self, 1, 0);
            return react(self, 4, 0);
        }
        if (EM_THREE(self->emNo))
            return react(self, 1, 0);
        return react(self, 3, 0);
    case 0xD: /* the original asks for a strong hit here too, and does the same either way */
        func_0026F1D8(self);
        if (EM_THREE(self->emNo))
            return react(self, 1, 0);
        return react(self, 4, 0);
    case 0x8:
        if (self->emNo == 0x264 || self->emNo == 0x265)
            return react(self, 0, 0);
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG))
            return react(self, 8, 2);
        if (D_005CB010 != 0)
            return react(self, 8, 0);
        if (cEm00_rollCounterOnHit(self) != 0)
            return 0;
        switch (self->emNo) {
        case 0x20A: case 0x20B: case 0x20C: case 0x20D: case 0x20E: case 0x218: case 0x220: case 0x221: case 0x222: case 0x223: case 0x245: case 0x246:
        case 0x247: case 0x24F: case 0x250: case 0x251: case 0x264: case 0x265: case 0x278: case 0x279:
            return react(self, 1, 0);
        }
        return react(self, 8, 0);
    case 0xA: case 0xB:
        if (self->emNo == 0x264 || self->emNo == 0x265)
            return react(self, 0, 0);
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG))
            return react(self, 8, 3);
        if (cEm00_rollCounterOnHit(self) != 0)
            return 0;
        return react(self, 8, 3);
    case 0x9: case 0x1C: case 0x30: case 0x52:
        return react(self, 8, 2);
    case 0x55:
        return react(self, 3, 2);
    case 0x2E:
        return react(self, 0x11, 0);
    case 0x2F:
        switch (self->emNo) {
        case 0x20A: case 0x20B: case 0x20C: case 0x20D: case 0x20E: case 0x218: case 0x220: case 0x221: case 0x222: case 0x223: case 0x245: case 0x246:
        case 0x247: case 0x24F: case 0x250: case 0x251: case 0x260: case 0x264: case 0x265: case 0x278: case 0x279:
            return react(self, 0x11, 0);
        }
        return react(self, 3, 0);
    case 0x13: case 0x14:
        if (EM_THREE(self->emNo))
            return react(self, 0, 0);
        if (EM_HEAVY(self->emNo))
            return react(self, 0xA, 0);
        if (func_0026F1D8(self) != 0 || (self->seqFlags & SEQ_STRONG)) {
            if (self->take->kind == 0x14)
                return react(self, 0xA, 1);
            return react(self, 0xA, 0);
        }
        if (cCoreSave_getGameLevel(&D_00569B70) == 5)
            return react(self, 1, 0);
        return react(self, 0xA, 0);
    case 0x2A: case 0x31: case 0x32: case 0x34: case 0x36:
        if (EM_HEAVY(self->emNo))
            return react(self, 3, 0);
        return react(self, 1, 0);
    case 0x53:
        return react(self, 0xA, 0);
    case 0x54:
        self->hp = 0;
        return react(self, 0x13, 0);
    case 0x33: case 0x35:
        if (EM_HEAVY(self->emNo))
            return react(self, 4, 0);
        return react(self, 3, 0);
    }
}
