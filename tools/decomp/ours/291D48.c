#include "godhand/cCoreSave.h"
#include "godhand/cEmManage.h"
#include "godhand/cGameObj.h"
#include "godhand/cWorldLight.h"
#include "godhand/effectPos.h"
#include "godhand/gameWork.h"
#include "godhand/sideCounter.h"

// Turns the dark world on and off, once a frame: the screen effect (9 comes, 10 goes), the world light's preset and the side state beside it.
// Two bits of the save record force it on or off at once; otherwise it is on while one of eight enemy numbers is in the room, but not in rooms
// 0x40 to 0x45 and 0x4C to 0x4F and not during a cutscene, and it fades out over 60 frames. Read from the disassembly.
#define SAVE_DARK_ON 0x80000000
#define SAVE_DARK_OFF 0x40000000
#define DARK_FADE 0x3C

extern cWorldLightPreset *cWorldLight_loadPreset(cWorldLight *self, int slot);
extern void cWorldLight_startFade(cWorldLight *self, int slot, short frames);

#define SIDE_STATE(ON, FRAMES) (D_00754C38.on = (ON), D_00754C38.unkC = (FRAMES), D_00754C38.cnt = (FRAMES))

void func_00291D48(cEmManage *self)
{
    cEmSlot *slot;
    cGameObj *em;
    int dark = 0;
    unsigned int flags;

    for (slot = self->list.top; slot != 0; slot = slot->next) {
        em = (cGameObj *)slot->em;
        if (em == 0)
            continue;
        if ((em->emNo >= 0x220 && em->emNo <= 0x223) || em->emNo == 0x209 || em->emNo == 0x260 || em->emNo == 0x263 || em->emNo == 0x266) {
            dark = 1;
            break;
        }
    }
    if ((D_007474A0.room >= 0x40 && D_007474A0.room < 0x46) || (D_007474A0.room >= 0x4C && D_007474A0.room < 0x50))
        dark = 0;

    flags = D_00569B70.data->flags;
    if (flags & SAVE_DARK_ON) {
        if (self->darkWorld != 0)
            return;
        SetEffect(0, 9, 0, 0, 1, EFFECT_FOLLOW_OWNER);
        SIDE_STATE(1, 0);
        cWorldLight_loadPreset(&D_00604700, 1);
        self->darkWorld = 1;
    } else if (flags & SAVE_DARK_OFF) {
        if (self->darkWorld == 0)
            return;
        SetEffect(0, 10, 0, 0, -1, EFFECT_FOLLOW_OWNER);
        SIDE_STATE(0, 0);
        cWorldLight_loadPreset(&D_00604700, 0);
        self->darkWorld = 0;
    } else if (D_007474A0.flags5E4 & SYSFLAG_EVENT_RUNNING) {
        self->darkWorld = 0;
    } else if (self->darkWorld != 0) {
        if (dark)
            return;
        self->darkWorld = 0;
        KillEffect(0, 1, 2);
        SetEffect(0, 10, 0, 0, -1, EFFECT_FOLLOW_OWNER);
        SIDE_STATE(0, DARK_FADE);
        cWorldLight_startFade(&D_00604700, 0, DARK_FADE);
    } else if (dark) {
        self->darkWorld = 1;
        SetEffect(0, 9, 0, 0, 1, EFFECT_FOLLOW_OWNER);
        SIDE_STATE(1, 0);
        cWorldLight_Light_curent_set(&D_00604700, 1);
    }
}
