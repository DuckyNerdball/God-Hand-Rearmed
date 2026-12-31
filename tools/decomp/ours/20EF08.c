#include "godhand/cDamageUnit.h"
#include "godhand/cEm00.h"

// An enemy that carries another object (its child sub0) was hit: phase 0x1B with emFlags bit 24 set, else 0x1A when the kind of hit or an empty hp
// asks for it; else the hit goes to the child as a state of its own. Always 1. Read from the disassembly; of func_0020DCF0's family.
#define PI 3.1415927f
#define EM_FLAG_BIT24 0x1000000 /* emFlags: not known what it stands for */

extern struct cGameObj *Getplayer(void);
extern float Turn_dest(const float *from, float cur, const float *to, float max);
extern void Obj2810_ClearState_B(char *child);
extern void Obj2810_ClearState_C(char *child);
extern int func_002815D0(char *child);

int func_0020EF08(cEm00 *self)
{
    cVec *pos = self->pos;
    int flags, kind;

    Turn_dest(&pos->x, self->rot.y, &Getplayer()->pos->x, PI);
    kind = self->take->kind;
    if (kind == 0x1E || kind == 0x1F || kind == 0x21 || kind == 0x20 || kind == 0x22) {
        if (self->emFlags & EM_FLAG_BIT24) {
            cEm00_setState(self, 1, 0x1B, 2);
        } else {
            cEm00_setState(self, 1, 0x1A, 0);
        }
        return 1;
    }
    if (kind == 0x23) {
        if (self->emFlags & EM_FLAG_BIT24) {
            cEm00_setState(self, 1, 0x1B, 0);
        } else if (self->sub0) {
            Obj2810_ClearState_B((char *)self->sub0);
        }
        return 1;
    }
    if (kind == 0x25 || kind == 0x26 || kind == 0x28 || kind == 0x1C || kind == 0x1D || kind == 0x27) {
        if (self->emFlags & EM_FLAG_BIT24) {
            cEm00_setState(self, 1, 0x1B, 2);
        } else {
            cEm00_setState(self, 1, 0x1A, 0);
        }
        return 1;
    }
    if (kind == 0x2C || kind == 0x24) {
        return 1;
    }

    flags = self->emFlags;
    if ((flags & EMFLAG_RUSH) && self->hp > 0 && D_005CB010 == 0) {
        return 1;
    }
    if (!(flags & EM_FLAG_BIT24) && self->sub0 && func_002815D0((char *)self->sub0) != 0) {
        return 1;
    }
    if (self->seqFlags & 0x8) {
        return 1;
    }
    if (self->hp <= 0) {
        cEm00_setState(self, 1, 0x1A, 0);
        return 1;
    }

    if (self->emFlags & EM_FLAG_BIT24) {
        switch (self->take->kind) {
        case 0x2:
        case 0x3:
        case 0x4:
        case 0x5:
        case 0x7:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1B:
        case 0x2C:
            cEm00_setState(self, 1, 0x1B, 0);
            return 1;
        case 0xD:
            cEm00_setState(self, 1, 0x1B, 2);
            return 1;
        default:
            cEm00_setState(self, 1, 0x1B, 1);
            return 1;
        }
    }

    if (func_0026F1D8(self) == 0) {
        func_0026F120(self);
        if (func_0026F1D8(self) != 0) {
            func_00270C78(self);
            return 1;
        }
    }
    switch (self->take->kind) {
    default:
        if (self->sub0) {
            Obj2810_ClearState_B((char *)self->sub0);
        }
        break;
    case 0x2C:
        if (self->sub0) {
            Obj2810_ClearState_B((char *)self->sub0);
        }
        break;
    case 0x1:
    case 0x6:
    case 0x8:
    case 0x9:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x2A:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x52:
    case 0x53:
    case 0x54:
        if (self->sub0) {
            Obj2810_ClearState_C((char *)self->sub0);
        }
        break;
    }
    return 1;
}
