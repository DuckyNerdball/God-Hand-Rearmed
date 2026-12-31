/* func_00123938, read from the disassembly: what the player does next. Reads the pad's counts and buttons (0x621..0x628, the sticks' angles) and
 * starts the first action they ask for: the end of the unleashed God Hand when its gauge is empty, the roulette, a throw, a dodge, a combo, a
 * run. inMotion: a motion runs, and only what its own bits (seqFlags) let through may start. 1 when a new phase was set, else 0.
 * With our option in it: R2 ends the unleash early (Tension is Placable). */
#include "godhand/cCamManager.h"
#include "godhand/cCoreSave.h"
#include "godhand/cHeatSys.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/pl00.h"
#include "godhand/player.h"
#include "km.h"

/* cGameObj.seqFlags: what may interrupt the motion */
#define SEQ_BUTTONS     0x10            /* the buttons' actions but the combos and dodges */
#define SEQ_MOVES       0x20            /* a combo, a run */
#define SEQ_DODGE       0x40
#define SEQ_ANY         0x70
#define SEQ_NO_HEAT_END 0x0C            /* the empty gauge waits */
#define OPEN(bits) (!inMotion || (self->base.seqFlags & (bits)))

/* pl00.unk15F4 */
#define PL_UNLEASHED    0x10
#define PL_BIT_20       0x20            /* set with effect 0x2E; the prompts below run while it is set */
#define PL_KEEP_HEAT    0x80200         /* either of the two: the empty gauge doesn't end the unleash */
#define PL_BIT_400      0x400           /* func_0012BAF0 tests it */
#define PL_BIT_8000     0x8000          /* see pl00.unk61F: a button starts phase 0xC instead of a combo */

#define DEG45  0.7853982f
#define DEG135 2.3561945f

extern int cHeatSys_SubHeatGage(cHeatSys *self, int force, float heat);
extern int cHeatSys_GetHeatLv(cHeatSys *self);
extern void cHeatSys_SetHeatMode(cHeatSys *self, int mode);
extern int cEm00_startRoomHitAim(pl00 *self);
extern void cEm00_startJumpSetup(pl00 *self);
extern cGameObj *func_00291010(void *enemies, cVec *at, float heading, float reach, float angle, void *skip, int a5, int a6);
extern int cGameObj_isDownedEnemy(cGameObj *self, cGameObj *target);
extern void SetActionStamp(void *obj);
extern float capVu0MagnitudeSqXZ(const cVec *a, const cVec *b);
extern void func_00129CC8(pl00 *self);
extern void func_0012A108(pl00 *self);
extern cGameObj *func_0012A610(cGameObj *self);
extern cGameObj *func_0012B328(cGameObj *self);
extern int Obj1D00_GetField_665(cGameObj *weapon);
extern void func_002DBFB0(cVec *pos);
extern void func_002DBD40(cVec *pos);
extern void func_002DC108(cVec *pos);
extern int IsSpecialConditionMet_12C758(pl00 *self);
extern int cCamManager_isCk_CamClass(cCamManager *self, int mode);
extern char D_005864F0[];

#define START(newPhase, arg)                    \
    do {                                        \
        self->base.stepArg = (arg);             \
        self->base.phase = (newPhase);          \
        self->base.mode = 0;                    \
        self->base.step = 0;                    \
        return 1;                               \
    } while (0)

/* combo set n from its start, unless the motion doesn't let it through yet (a set that is used up) */
#define COMBO(n)                                                                                    \
    do {                                                                                            \
        if (func_0012C000(self, (n)) != 0 && inMotion && !(self->base.seqFlags & SEQ_MOVES)) {      \
            return 0;                                                                               \
        }                                                                                           \
        self->comboSet = (n);                                                                       \
        self->comboSlot = 0;                                                                        \
        START(0xB, 0);                                                                              \
    } while (0)

int func_00123938(void *a0, int inMotion)
{
    pl00 *self = (pl00 *)a0;
    cVec at;
    cGameObj *obj;
    float up;
    float dist;
    int flags;
    int mode;
    int lv;

    flags = self->unk15F4;
    if (flags & PL_UNLEASHED) {
        if (cHeatSys_SubHeatGage(&D_005CB000, 1, 0.0f) != 0 && !(flags & PL_KEEP_HEAT)
            && !(self->base.mode == 0 && self->base.phase == 9)
            && OPEN(SEQ_ANY) && !(self->base.seqFlags & SEQ_NO_HEAT_END)) {
            cHeatSys_SetHeatMode(&D_005CB000, 0);
            self->base.hitFlash = 3.0f;
            START(9, 0);
        }
    }
    if (!inMotion) {
        flags = self->unk15F4;
        if (!(flags & PL_UNLEASHED) && D_005CB000.mode == 0 && !(flags & PL_BIT_20)) {
            self->unk15F4 = flags | PL_BIT_20;
            SetEffect(0, 0x2E, (cObj *)self, 0, -1, EFFECT_FOLLOW_OWNER);
        }
    }
    if (OPEN(SEQ_DODGE) && cEm00_startRoomHitAim(self) != 0) {
        return 1;
    }
    if (OPEN(SEQ_DODGE) && (D_007474A0.flags5D8 & 0x2000000)) {
        goto stand;
    }

    if (OPEN(SEQ_BUTTONS)) {
        self->unk15F4 |= PL_BIT_400;
        if (D_007474A0.padBtn & 2) {
            mode = D_005CB000.mode;
            if (km_tension_ends(mode, self->unk15F4)) {
                mode = 0;
            }
            if (mode == 0) {
                lv = cHeatSys_GetHeatLv(&D_005CB000);
                if (km_tension_press_done() && lv != 0) {
                    km_call(cHeatSys_SetHeatMode, &D_005CB000, 0);
                    self->base.hitFlash = 3.0f;
                    START(9, 0);
                }
                if (lv != 0) {
                    START(8, 0);
                }
            }
        }
        if (self->unk624 != 0 && self->sub6A0 == 0 && cCoreSave_getGodItem(&D_00569B70) != 0) {
            START(0x2B, 0);
        }
        if (self->sub698 != 0) {
            if (self->unk622 != 0) {
                START(0x14, 1);
            }
            if (self->unk621 != 0) {
                START(0x14, 0);
            }
            if (self->unk623 != 0) {
                START(0x15, 0);
            }
        }
        if (self->sub6A0 != 0 && (self->unk621 != 0 || self->unk622 != 0 || self->unk623 != 0)) {
            START(0x16, 0);
        }
        if (self->comboSlot == 0) {
            CVEC_COPY(at, self->base.pos);
            obj = func_00291010(D_005864F0, &at, self->base.rot.y, 2.5f, 1.5707964f, 0, 0, 0);
            if (obj != 0) {
                up = cGameObj_vGetPos(obj)->y;
                up = self->base.pos->y - up;
                if (up < 0.0f) {
                    up = -up;
                }
                if (cGameObj_isDownedEnemy(&self->base, obj) != 0 && up < 0.5f) {
                    if (self->unk622 != 0 && self->unk61F != 0 && self->unk608 < DEG45) {
                        self->held = obj;
                        self->unk648 = 0x3C;
                        START(0xE, 0);
                    }
                    if (self->sub6A0 == 0 && self->sub698 == 0) {
                        SetActionStamp(obj);
                    }
                }
            }
        }
        if (self->unk622 != 0) {
            pl00_catchTarget(self, 0);
            if (self->held != 0) {
                cVec *pos;

                up = cGameObj_vGetPos(self->held)->y;
                pos = self->base.pos;
                up = up - pos->y;
                dist = capVu0MagnitudeSqXZ(pos, cGameObj_vGetPos(self->held));
                if (1.2f < up && dist < 4.0f && self->unk61F != 0) {
                    if (DEG135 < self->unk608) {
                        START(0x10, 1);
                    }
                    START(0x10, 0);
                }
            }
        }
        func_00129CC8(self);
        func_0012A108(self);
        if (self->unk623 != 0) {
            if (self->unk61F != 0 && DEG135 < self->unk608) {
                COMBO(5);
            }
            if (self->unk15F4 & PL_BIT_8000) {
                START(0xC, 2);
            }
            COMBO(2);
        }
        if (self->unk622 != 0) {
            if (self->unk61F != 0 && DEG135 < self->unk608) {
                COMBO(4);
            }
            if (self->unk15F4 & PL_BIT_8000) {
                START(0xC, 1);
            }
            if (self->unk15F4 & 0x10000) {
                START(0xD, 0);
            }
            if (self->unk15F4 & 0x20000) {
                START(0xF, 0);
            }
            COMBO(1);
        }
        if (self->unk621 != 0) {
            if (self->unk61F != 0 && DEG135 < self->unk608) {
                COMBO(3);
            }
            if (self->unk15F4 & PL_BIT_8000) {
                START(0xC, 0);
            }
            if (func_0012C000(self, 0) != 0 && inMotion && !(self->base.seqFlags & SEQ_MOVES)) {
                return 0;
            }
            if (self->comboSet != 0) {
                self->comboSet = 0;
                self->comboSlot = 0;
            }
            START(0xB, 0);
        }
        if ((D_007474A0.padBtn & 1) && self->sub6A0 == 0) {
            if (self->base.mode == 0 && self->base.phase == 0xA) {
                return 0;
            }
            START(0xA, 0);
        }
    }

    if (OPEN(SEQ_DODGE) && self->sub6A0 == 0) {
        self->unk15F4 |= PL_BIT_400;
        if (self->unk627 != 0) {
            START(6, 0);
        }
        if (self->unk61E != 0) {
            if (cCamManager_isCk_CamClass(&D_00463050, CAMMGR_MODE_PLAYER) != 0 && *(int *)((char *)&D_00463050 + 0x520) != 0) {
                return 0;
            }
            if (self->unk614 < DEG45) {
                self->unk1603 = 2;
                START(7, 0);
            }
            self->base.hitFlash = 5.0f;
            if (DEG135 < self->unk614) {
                START(6, 1);
            }
            if (0.0f < self->unk610) {
                START(6, 2);
            }
            START(6, 3);
        }
    }
    if (OPEN(SEQ_BUTTONS)) {
        self->unk15F4 |= PL_BIT_400;
        if (D_007474A0.padBtn & 4) {
            if (self->base.mode == 0 && self->base.phase == 4) {
                return 0;
            }
            START(4, 0);
        }
    }
    if (OPEN(SEQ_DODGE) && self->sub6A0 == 0 && self->sub698 == 0) {
        self->unk15F4 |= 0x100;
    }
    if (!OPEN(SEQ_MOVES)) {
        return 0;
    }

    self->unk15F4 |= PL_BIT_400;
    if (self->unk15F4 & PL_BIT_20) {
        /* the prompts for a weapon on the ground and for something to lift */
        if (self->sub6A0 == 0 && self->sub698 == 0) {
            self->unk69C = func_0012A610(&self->base);
            if (self->unk69C != 0) {
                if (Obj1D00_GetField_665(self->unk69C) != 0) {
                    func_002DBFB0(self->unk69C->pos);
                } else {
                    func_002DBD40(self->unk69C->pos);
                }
            }
        }
        if (self->sub6A0 == 0 && self->sub698 == 0) {
            obj = func_0012B328(&self->base);
            *(cGameObj **)self->unk6A4 = obj;
            if (obj != 0) {
                func_002DC108(obj->pos);
            }
        }
        IsSpecialConditionMet_12C758(self);
    }
    if (self->unk61F == 0) {
        if (inMotion || (signed char)self->unk1601 > 0 || (signed char)self->unk1602 > 0) {
            return 0;
        }
        goto stand;
    }
    if (self->unk608 < 1.2217305f) {
        if (self->unk60C < 10000.0f) {
            if (self->base.mode == 0 && self->base.phase == 1) {
                return 0;
            }
            cEm00_startJumpSetup(self);
            START(1, 0);
        }
        if (self->base.mode == 0 && self->base.phase == 2) {
            return 0;
        }
        cEm00_startJumpSetup(self);
        if (self->unk15F4 & 0x4000) {
            START(2, 1);
        }
        START(2, 0);
    }
    if (2.0943952f < self->unk608) {
        if (self->base.mode == 0 && self->base.phase == 3) {
            return 0;
        }
        cEm00_startJumpSetup(self);
        START(3, 0);
    }
stand:
    if (self->base.mode == 0 && self->base.phase == 0) {
        return 0;
    }
    cEm00_startJumpSetup(self);
    START(0, 0);
}
