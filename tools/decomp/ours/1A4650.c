#include "godhand/angle.h"
#include "godhand/cOm4f.h"
#include "godhand/cVec.h"

// One frame of the door cOm4f at rest: while it is neither moving nor locked and the player stands within 1.5 of it (at most 2 above or below) and looks at it (75
// degrees), offers him the action button: open it, or close it. Then keeps the partner door in step. Read from the disassembly (the decomp has no C for it yet).
extern cGameObj *Getplayer(void);
extern unsigned int cOm4f_isActive(cOm4f *self);
extern unsigned char cOm4f_isOpen(cOm4f *self);
extern void cOm4f_syncDoor(cOm4f *self);
extern float capVu0LengthSq(void *v);
extern void cActionButton_set(void *table, int kind, int lifeKind, int arg, void *callback, void *owner, int unused);
extern void Tramp_cOm4f_setOpen_1A4B90(void); // the button's callbacks
extern void Tramp_cOm4f_setClose_1A4BB0(void);
extern char D_00568288[];        // the action button manager

#define LOCK_ON(obj) (CVCALL_FN(obj, 16, cVec * (*)(void *))(CVCALL_THIS(obj, 16)))
#define GET_ROT(obj) (CVCALL_FN(obj, 17, cVec * (*)(void *))(CVCALL_THIS(obj, 17)))

void func_001A4650(cOm4f *self)
{
    cVec door, player, away, tmp;
    cGameObj *pl;
    float dy;

    if (cOm4f_isActive(self) == 0 && self->lock == 0) {
        VU0_LQC2_SQC2_MEM(4, &door, LOCK_ON(&self->base));
        pl = Getplayer();
        VU0_LQC2_SQC2_MEM(4, &player, LOCK_ON(pl));
        dy = __builtin_fabsf(door.y - player.y);
        door.y = player.y;
        VU0_ZERO_VSUB_XYZ_MEM(&tmp, 0, &door, &player);
        VU0_LQC2_SQC2_MEM(4, &away, &tmp);
        if (dy < 2.0f && capVu0LengthSq(&away) < 2.25f) {
            pl = Getplayer();
            if (Dest_ck(&player.x, GET_ROT(pl)->y, &door.x, 1.3089969f)) {
                if (cOm4f_isOpen(self) == 0) {
                    cActionButton_set(D_00568288, 4, 0x1E, 0, Tramp_cOm4f_setOpen_1A4B90, self, 0);
                } else {
                    cActionButton_set(D_00568288, 4, 0x1F, 0, Tramp_cOm4f_setClose_1A4BB0, self, 0);
                }
            }
        }
    }
    cOm4f_syncDoor(self);
}
