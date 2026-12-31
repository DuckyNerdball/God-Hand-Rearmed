#include "godhand/cEmManage.h"
#include "godhand/cSnd.h"
#include "godhand/pl00.h"
#include "godhand/pl00Fn.h"

// An enemy (em) has caught the player: kind says how, and gives the mode and phase he goes to. Ends his action button, stops his sound and
// tells the enemy manager. A kind past 0x29 does nothing. Read from the disassembly.
#define CAUGHT(m, p) (self->base.mode = (m), self->base.phase = (p))

void func_00129718(pl00 *self, struct cEm00 *em, unsigned int kind)
{
    switch (kind) {
    case 0x00: CAUGHT(1, 0x08); break;
    case 0x01: CAUGHT(1, 0x09); break;
    case 0x02: CAUGHT(1, 0x0A); break;
    case 0x03: CAUGHT(1, 0x0B); break;
    case 0x04: CAUGHT(1, 0x0C); break;
    case 0x05: CAUGHT(1, 0x0D); break;
    case 0x06: CAUGHT(1, 0x0E); break;
    case 0x07: CAUGHT(1, 0x0F); break;
    case 0x08: CAUGHT(1, 0x10); break;
    case 0x0C: CAUGHT(1, 0x11); break;
    case 0x0D: CAUGHT(1, 0x12); break;
    case 0x0E: CAUGHT(1, 0x13); break;
    case 0x0F: CAUGHT(1, 0x14); break;
    case 0x10: CAUGHT(1, 0x15); break;
    case 0x11: CAUGHT(1, 0x16); break;
    case 0x12: CAUGHT(1, 0x17); break;
    case 0x13: CAUGHT(1, 0x18); break;
    case 0x14: CAUGHT(1, 0x19); break;
    case 0x09: CAUGHT(1, 0x1A); break;
    case 0x0A: CAUGHT(1, 0x1B); break;
    case 0x0B: CAUGHT(1, 0x1C); break;
    case 0x15: CAUGHT(1, 0x1D); break;
    case 0x16: CAUGHT(1, 0x1E); break;
    case 0x17: CAUGHT(1, 0x1F); break;
    case 0x18: CAUGHT(1, 0x20); break;
    case 0x19: CAUGHT(1, 0x21); break;
    case 0x1A: CAUGHT(1, 0x22); break;
    case 0x1B: CAUGHT(1, 0x23); break;
    case 0x1C: CAUGHT(0, 0x38); break;
    case 0x1D: CAUGHT(0, 0x39); break;
    case 0x1E: CAUGHT(0, 0x3A); break;
    case 0x1F: CAUGHT(0, 0x3B); break;
    case 0x20: CAUGHT(0, 0x3C); break;
    case 0x21: CAUGHT(0, 0x3D); break;
    case 0x22: CAUGHT(0, 0x3E); break;
    case 0x23: CAUGHT(0, 0x3F); break;
    case 0x24: CAUGHT(0, 0x40); break;
    case 0x25: CAUGHT(0, 0x41); break;
    case 0x26: CAUGHT(0, 0x42); break;
    case 0x27: CAUGHT(0, 0x43); break;
    case 0x28: CAUGHT(1, 0x24); break;
    case 0x29: CAUGHT(1, 0x25); break;
    default:
        return;
    }
    self->base.step = 0;
    self->base.stepArg = 0;
    func_00126770(self);
    self->base.hitFlash = 5.0f;
    cSnd_SeStop(&D_005FEE00, self->unk1620);
    self->unk1620 = 0;
    cEmManage_SetPlCatched(&D_005864F0);
    cEmManage_SetSlotWait(&D_005864F0, 2);
    self->unk694 = em;
}
