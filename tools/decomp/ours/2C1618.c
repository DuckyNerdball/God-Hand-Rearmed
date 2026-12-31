/* the decomp's header has it without a result: what it returns nobody reads */
#define func_002C1618 func_002C1618_without_result
#include "godhand/cSceAtManager.h"
#undef func_002C1618
#include "godhand/cCollisionSolid.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/mtx.h"
#include "godhand/player.h"

// Checks the player against every enabled trigger area of the room and runs the handler of each unit whose events (hitKind) happen: he is in it,
// pressed the button there or has it down, came in or left. A unit with SCEAT_KIND_PROMPT puts up the action button instead. After that every
// unit's frame flags say whether he came in or left in this frame. 1 when a handler returned 1. Read from the disassembly.
#define EYE_HEIGHT 0.4f        /* the point tested lies this far above the player's position */
#define UNIT_CMD 2             /* a type 2 unit does nothing while its dataC is 0; a unit of any type with a dataC runs type 2's handler */
#define UNIT_PROMPT_DATA 6     /* type 6: the prompt's callback and its argument come from the unit's own data */
#define UNIT_TYPE_NUM 14
#define SCEAT_FRAME_ENTERED 0x20000000
#define SCEAT_FRAME_LEFT 0x10000000
#define PAD_BUTTON 1           /* bit 0 of GameWork.trg and unk178; which button it is wasn't looked up */

/* The events of a frame, tested with cSceAtUnit.hitKind and handed to the handler. */
#define SCEAT_EVENT_IN 0x01
#define SCEAT_EVENT_TRG 0x02
#define SCEAT_EVENT_HELD 0x04
#define SCEAT_EVENT_ENTER 0x10
#define SCEAT_EVENT_LEAVE 0x20
#define SCEAT_EVENT_UNK40 0x40 /* with SCEAT_FRAME_UNK26 */
#define SCEAT_EVENT_UNIT 0x70  /* those that belong to one unit */
/* More bits of hitKind. */
#define SCEAT_KIND_PROMPT 0x08
#define SCEAT_KIND_ONCE 0x80   /* the unit is turned off once its handler ran */

extern int func_002C0E68(cSceAtUnit *unit);                      /* is it enabled? */
extern int func_002C1CC8(cSceAtManager *self, cSceAtUnit *unit); /* 0 while bit 0x2000000 of D_00747A78 is set, else 1 */
extern void cSceAtUnit_SetDisable(cSceAtUnit *unit, int arg);
extern void cActionButton_set(void *table, int kind, int lifeKind, int arg, void *callback, void *owner, int cbKind);
extern char D_00568288[]; /* the action button */

/* 1 when `flag` is set in flags and `other` isn't: this frame but not the last one, or the other way round. */
#define FLAG(flags, bit) (((flags) & (bit)) ? 1 : 0)
#define ONLY(flags, flag, other) ((FLAG(flags, flag) ^ FLAG(flags, other)) & FLAG(flags, flag))

int func_002C1618(cSceAtManager *self)
{
    cVec ahead, pos, hit;
    cGameObj *pl;
    cSceAtUnit *unit;
    unsigned int flags;
    int events, kind, done;

    pl = Getplayer();
    CVEC_ZERO(ahead);
    CVEC_ZERO(pos);
    ahead.x = 0.0f;
    ahead.y = EYE_HEIGHT;
    ahead.z = 1.0f;
    done = 0;
    Tramp_func_0030A2B0_001508D8(&ahead, (float *)((char *)pl + 0x80), &ahead);
    cVec_copy3(&pos, (cVec *)pl->pos);
    pos.y += EYE_HEIGHT;
    CVEC_ZERO(hit);
    if (ChkLine(&pos, &ahead, &hit, 0, 7, 0x10, 0, 0, 0, 0, 0, 0, 1)) {
        cVec_copy3(&ahead, &hit);
    }

    events = SCEAT_EVENT_IN;
    if (D_007474A0.trg & PAD_BUTTON) {
        events |= SCEAT_EVENT_TRG;
    }
    if (D_007474A0.unk178 & PAD_BUTTON) {
        events |= SCEAT_EVENT_HELD;
    }

    for (unit = cSceAtManager_getUnitList(self); (unit = cSceAtManager_getNextUnit(self, unit)) != 0; events &= ~SCEAT_EVENT_UNIT) {
        unit->frameFlags &= ~(SCEAT_FRAME_ENTERED | SCEAT_FRAME_LEFT);
        if (func_002C0E68(unit) == 0) {
            unit->frameFlags &= ~SCEAT_FRAME_PREV;
            continue;
        }
        if (func_002C1AE0(self, unit, &ahead.x, &pos.x) == 0) {
            unit->frameFlags &= ~SCEAT_FRAME_NOW;
            if (!(unit->frameFlags & SCEAT_FRAME_PREV)) {
                continue;
            }
            events |= SCEAT_EVENT_LEAVE;
            unit->frameFlags |= SCEAT_FRAME_LEFT;
        } else {
            unit->frameFlags |= SCEAT_FRAME_NOW;
            if (events & SCEAT_EVENT_TRG) {
                unit->frameFlags |= SCEAT_FRAME_TRG;
            }
            if (!(unit->frameFlags & SCEAT_FRAME_PREV)) {
                events |= SCEAT_EVENT_ENTER;
                unit->frameFlags |= SCEAT_FRAME_ENTERED;
            }
            if (unit->frameFlags & SCEAT_FRAME_UNK26) {
                events |= SCEAT_EVENT_UNK40;
            }
        }

        if (unit->type == UNIT_CMD && unit->dataC == 0) {
            continue;
        }
        /* during a soft event only types 7 and 8 */
        if ((D_007474A0.flags5E4 & SYSFLAG_SOFT_EVENT) && (unit->type >= 9 || unit->type < 7)) {
            continue;
        }
        kind = unit->dataC != 0 ? UNIT_CMD : unit->type;
        if (unit->hitKind & SCEAT_KIND_PROMPT) {
            if (func_002C1CC8(self, unit) != 1) {
                continue;
            }
            if (kind == UNIT_PROMPT_DATA) {
                cActionButton_set(D_00568288, unit->listNo, unit->actType, 0, *(void **)&unit->pos[0], *(void **)&unit->pos[2], 0);
            } else {
                cActionButton_set(D_00568288, unit->listNo, unit->actType, 0, (void *)D_003C2650[kind].handler, unit, 2);
            }
            continue;
        }
        if (!(unit->hitKind & events) || kind >= UNIT_TYPE_NUM) {
            continue;
        }
        /* after a handler has returned 1 only the types marked in the table still run */
        if (done && *(unsigned char *)&D_003C2650[kind].unk4 != 1) {
            continue;
        }
        unit->frameFlags |= SCEAT_FRAME_HANDLED;
        if (D_003C2650[kind].handler(unit, events) == 1) {
            done = 1;
        }
        if ((unit->hitKind & SCEAT_KIND_ONCE) && (unit->type != UNIT_CMD || unit->dataC != 0)) {
            cSceAtUnit_SetDisable(unit, 0);
        }
    }

    for (unit = cSceAtManager_getUnitList(self); (unit = cSceAtManager_getNextUnit(self, unit)) != 0;) {
        flags = unit->frameFlags;
        if (ONLY(flags, SCEAT_FRAME_NOW, SCEAT_FRAME_PREV)) {
            unit->frameFlags = flags | SCEAT_FRAME_ENTERED;
        } else {
            unit->frameFlags = flags & ~SCEAT_FRAME_ENTERED;
        }
        if (ONLY(flags, SCEAT_FRAME_PREV, SCEAT_FRAME_NOW)) {
            unit->frameFlags |= SCEAT_FRAME_LEFT;
        } else {
            unit->frameFlags &= ~SCEAT_FRAME_LEFT;
        }
    }
    return done;
}
