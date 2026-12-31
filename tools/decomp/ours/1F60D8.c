/* Steps a menu list by the pad: page up and down, jump to the first or last entry, with the move sound. The decomp's C with the two 64-bit
   button masks written out, checked against the disassembly. */
#include "godhand/cSnd.h"
#include "godhand/cDamageUnit.h"
#include "godhand/vu0.h"
#include "godhand/globals.h"
extern void SlotList_selectPrev(void *self);
extern void func_001F6AF8(void *self);
typedef struct MenuCursor {
    char unk00;
    unsigned char mode;                 /* 0x01 */
    unsigned char step;                 /* 0x02 */
    unsigned char stepArg;              /* 0x03 */
    char unk04[0x1C];
    int entry;                          /* 0x20 */
} MenuCursor;
#define PAD_PAGE_PREV   0x8000000L
#define PAD_PAGE_NEXT   0x4000000L
#define PAD_FIRST       0x2000000L
#define PAD_LAST        0x1000000L
#define PAD_PREV_ALT    0x1000000000L
#define PAD_NEXT_ALT    0x10000000000L
#define MENU_SE_MOVE    0x15F

/* Menu pad step: page keys turn the page, first/last jump the cursor; each plays the move sound. */
__attribute__((section(".text.MenuInput_stepPageKeys")))
void MenuInput_stepPageKeys(MenuCursor *self)
{
    long b = D_00747650;

    if (b & PAD_PAGE_PREV) {
        SlotList_selectPrev(self);
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, MENU_SE_MOVE, -1, -1, 0, 0);
    } else if (b & PAD_PAGE_NEXT) {
        func_001F6AF8(self);
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, MENU_SE_MOVE, -1, -1, 0, 0);
    } else if (b & PAD_FIRST) {
        self->mode = 1;
        self->entry = 0;
        self->step = 0;
        self->stepArg = 0;
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, MENU_SE_MOVE, -1, -1, 0, 0);
    } else if (b & PAD_LAST) {
        self->mode = 2;
        self->step = 0;
        self->stepArg = 0;
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, MENU_SE_MOVE, -1, -1, 0, 0);
    } else if (b & PAD_PREV_ALT) {
        SlotList_selectPrev(self);
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, MENU_SE_MOVE, -1, -1, 0, 0);
    } else if (b & PAD_NEXT_ALT) {
        func_001F6AF8(self);
        cSnd_SeCall_2CB8A0(&D_005FEE00, 0, MENU_SE_MOVE, -1, -1, 0, 0);
    }
}
