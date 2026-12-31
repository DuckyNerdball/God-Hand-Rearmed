#include "godhand/cCoreSave.h"
#include "godhand/cDamageUnit.h"
#include "godhand/cDataManager.h"
#include "godhand/cEm00.h"
#include "godhand/cEmManage.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"

// Enter another enemy (0x220, 0x223 or 0x209, whichever of them is loaded first) in the place of one that goes down. Not when it hasn't the flag for
// it, is such an enemy itself or as many of them are there as the game level allows (one, from level 3 two), unless forced. For 0x220 the sound
// bank is that of a random one of 0x220 to 0x222, with rules by room and level. 1 when it entered one. Read from the disassembly.
#define EMFLAG_LEAVES_ANOTHER 0x200     /* emFlags; the names here are our guess */
#define EM_FLAG1644_ALSO_THEN 0x8000000 /* flags1644: even when func_00294998 says no */
#define EM_FLAG2_BIT24 0x1000000        /* emFlags2: whatever the rules say */
#define EM_NO_209 0x209
#define EM_NO_223 0x223
#define ENTRY_FLAG_24 0x1000000
#define ENTRY_FLAG_25 0x2000000
#define ENTRY_FLAG_AT_BODY 0x400000     /* put it at a place given in the old one's space */
#define ENTRY_NO_NONE 0xFF

extern int func_00294998(cEmManage *self);
extern int cDataManager_countReady(cDataManager *self);
extern int cDataManager_getReadyKind(cDataManager *self, int n);

static __inline__ void fillEntry(SET_EM_DATA *data, cEm00 *self, int kind, int flags)
{
    data->objId = kind;
    cVec_copy3(&data->pos, self->pos);
    data->rot = self->rot.y;
    data->entryNo = ENTRY_NO_NONE;
    data->flags = flags;
    data->seNo = 0;
    data->appPattern = 0;
}

int func_0025FE30(cEm00 *self, int flags, int force)
{
    SET_EM_DATA data;
    cVec at;
    unsigned int most, num, i;
    int kind;

    most = cCoreSave_getGameLevel(&D_00569B70) > 2 ? 2 : 1;
    if (!(self->emFlags2 & EM_FLAG2_BIT24)) {
        if (func_00294998(&D_005864F0) != 0 && !(self->flags1644 & EM_FLAG1644_ALSO_THEN)) {
            return 0;
        }
        if (!force) {
            // one by one: gcc shares the first return, and only some of the others jump back to it
            if (self->emNo == EM_NO_TWIN_A) {
                return 0;
            }
            if (self->emNo == EM_NO_TWIN_B || self->emNo == EM_NO_TWIN_C) {
                return 0;
            }
            if (self->emNo == EM_NO_223) {
                return 0;
            }
            if (!(self->emFlags & EMFLAG_LEAVES_ANOTHER)) {
                return 0;
            }
            num = func_002919C0(&D_005864F0, EM_NO_TWIN_A, EM_NO_TWIN_A);
            num += func_002919C0(&D_005864F0, EM_NO_TWIN_A, EM_NO_TWIN_B);
            num += func_002919C0(&D_005864F0, EM_NO_TWIN_A, EM_NO_TWIN_C);
            num += func_002919C0(&D_005864F0, EM_NO_223, EM_NO_223);
            if (num >= most) {
                return 0;
            }
        }
    }
    if (flags == ENTRY_FLAG_24 && (self->seqFlags & 0x200)) {
        flags = ENTRY_FLAG_25;
    }

    kind = 0xFFFF;
    for (i = 0; i < (unsigned int)cDataManager_countReady(&D_005864E0); i++) {
        kind = cDataManager_getReadyKind(&D_005864E0, i);
        if (kind == EM_NO_TWIN_A || kind == EM_NO_223 || kind == EM_NO_209) {
            break;
        }
    }
    CVEC_ZERO(data.pos);
    data.entryNo = ENTRY_NO_NONE;
    switch (kind) {
    case EM_NO_TWIN_A:
        fillEntry(&data, self, kind, flags);
        switch (irand() % 3) {
        case 1:
            data.seBank = EM_NO_TWIN_B;
            break;
        case 2:
            data.seBank = EM_NO_TWIN_C;
            break;
        default:
            data.seBank = kind;
            break;
        }
        if (D_007474A0.room == 0x100) {
            data.seBank = EM_NO_TWIN_A;
        } else if (D_007474A0.room > 0x100 && D_007474A0.room < 0x106) {
            if (cCoreSave_getGameLevel(&D_00569B70) == 5) {
                data.seBank = EM_NO_TWIN_B;
            } else {
                data.seBank = EM_NO_TWIN_A;
            }
        } else if (ROOM_AREA(D_007474A0.room) < 3 && data.seBank == EM_NO_TWIN_C) {
            data.seBank = EM_NO_TWIN_B;
        }
        break;
    case EM_NO_223:
        fillEntry(&data, self, kind, flags);
        data.seBank = kind;
        if (flags & ENTRY_FLAG_AT_BODY) {
            CVEC_ZERO(at);
            at.x = -0.0388f;
            at.y = 0.0f;
            at.z = -0.2230f;
            sceVu0ApplyMatrix(&at, self->mtx, &at);
            data.pos.x = at.x;
            data.pos.y = at.y;
            data.pos.z = at.z;
        }
        break;
    case EM_NO_209:
        fillEntry(&data, self, kind, flags);
        data.seBank = kind;
        break;
    default:
        return 0;
    }

    D_005864F0.unk53E = 7;
    cEmManage_EntryEm(&D_005864F0, &data, 0, self);
    cDamageUnit_SetDamageCollActive(CVCALL_FN(self, 22, cDamageUnit * (*)(void *))(CVCALL_THIS(self, 22)), 0);
    self->emFlags &= ~EMFLAG_LEAVES_ANOTHER;
    return 1;
}
