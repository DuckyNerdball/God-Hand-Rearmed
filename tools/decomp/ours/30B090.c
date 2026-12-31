#include "godhand/gameWork.h"

// The soft reset's button combination: with bit 0x100000 of flags59C set and no reset asked for yet (bit 0x8000 of the flags), 15 frames of the
// buttons 0x90F held together ask for one. Bit 0x1000 then keeps the held buttons from asking again until they are let go; while bit 0x4000 is
// set the count starts at 0 on every frame. Read from the disassembly (the decomp has no C for it yet).
#define FLAGS_RESET_ASKED 0x8000
#define FLAGS_RESET_COUNT_OFF 0x4000
#define FLAGS_RESET_HELD 0x1000
#define RESET_BUTTONS 0x90F
#define RESET_FRAMES (*(int *)D_007474A0.pad5A0) // 0x5A0 how many frames they have been held

void func_0030B090(void)
{
    if (!(D_007474A0.flags59C & 0x100000)) {
        return;
    }
    if (D_00747A24 & FLAGS_RESET_ASKED) {
        return;
    }
    if (D_00747A24 & FLAGS_RESET_COUNT_OFF) {
        RESET_FRAMES = 0;
    }
    if ((D_007474A0.padHeld & RESET_BUTTONS) == RESET_BUTTONS) {
        RESET_FRAMES++;
        if (RESET_FRAMES >= 15.0f && !(D_00747A24 & FLAGS_RESET_HELD)) {
            D_00747A24 |= FLAGS_RESET_ASKED;
            RESET_FRAMES = 0;
            D_00747A24 |= FLAGS_RESET_HELD;
        }
    } else {
        D_00747A24 &= ~FLAGS_RESET_HELD;
        RESET_FRAMES = 0;
    }
}
