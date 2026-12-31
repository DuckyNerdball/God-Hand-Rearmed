#include "godhand/cModel.h"
#include "godhand/gameWork.h"

// Draws every live effect: calls the draw method of each slot in use that isn't marked to be destroyed, unless its owner has its effects off or the
// game is stopped and the effect doesn't go on in the pause. MoveEsp is the same walk for the moves. Read from the disassembly; the types are
// MoveEsp's.
typedef struct EspOwner {
    char unk000[0x250];
    int flags;                          /* 0x250 */
} EspOwner;

typedef struct EspSlot {
    char unk000[0xF0];
    cVtEnt *vt;                         /* 0x0F0 */
    char unk0F4[0x10];
    int mode;                           /* 0x104 */
    char unk108[0xC];
    EspOwner *owner;                    /* 0x114 */
    char unk118[0x2E8];
} EspSlot;                              /* 0x400 */

#define ESP_SLOT_NUM    0x400
#define ESP_VT_DRAW     5

#define OWNER_NO_EFFECTS 0x8000         /* EspOwner.flags: MoveEsp leaves its effects out as well */
#define MODE_IN_PAUSE    2              /* EspSlot.mode: goes on while the game is stopped */
#define MODE_IN_MENU     0x40           /* goes on then only with SYS_MENU_EFFECTS */
#define SYS_STOPPED      0x10000        /* GameWork.flags5E4 */
#define SYS_MENU_EFFECTS 0x4000000

extern unsigned int D_0071B7C0[];       /* bit set: slot in use */
extern unsigned int D_0071B840[];       /* bit set: destroy the slot next frame */
extern unsigned int D_0071B8C0[];       /* bit set: destroy the slot this frame */
extern EspSlot D_0061B7C0[ESP_SLOT_NUM];

void TransEsp(void)
{
    EspSlot *e;
    cVtEnt *draw;
    unsigned int bit, w;
    int i;
    int stopped = (D_007474A0.flags5E4 & SYS_STOPPED) != 0;

    if (D_007474A0.flags5E0 & 0x10000000) {
        return;
    }
    if (D_007474A0.unk58C & 0x400) {
        return;
    }
    for (i = 0; i < ESP_SLOT_NUM; i++) {
        w = (unsigned int)i >> 5;
        bit = 0x80000000u >> (i & 0x1F);
        if (!(D_0071B7C0[w] & bit) || (D_0071B840[w] & bit) || (D_0071B8C0[w] & bit)) {
            continue;
        }
        e = &D_0061B7C0[i];
        if (e->owner && (e->owner->flags & OWNER_NO_EFFECTS)) {
            continue;
        }
        if (stopped && !(e->mode & MODE_IN_PAUSE)) {
            if (e->mode & MODE_IN_MENU) {
                if (!(D_007474A0.flags5E4 & SYS_MENU_EFFECTS)) {
                    continue;
                }
            } else if (e->owner == 0) { // one with an owner is drawn where it stopped
                continue;
            }
        }
        draw = &e->vt[ESP_VT_DRAW];
        ((void (*)(void *))draw->pfn)((char *)e + draw->delta);
    }
}
