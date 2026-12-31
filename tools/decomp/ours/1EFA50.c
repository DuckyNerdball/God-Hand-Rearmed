#include "godhand/cCoreSave.h"
#include "godhand/ColiseumBattle.h"
#include "godhand/DispMgr.h"
#include "godhand/player.h"

// The ring's rules at the start of a fight: the player's life and heat gauge (size and filling), the numbers of reel and god items as the ring
// wants them, then its game level, and the life bar is set up anew. -1 leaves the player's own value. Read from the disassembly.
#define KEEP        (-1)
#define VITAL_BASE  100
#define VITAL_STEP  20

void func_001EFA50(ColiseumBattle *self)
{
    cGameObj *pl = Getplayer();
    int i;

    if (pl != 0) {
        if (self->ring.vitalLv != KEEP) {
            short max;

            cCoreSave_setState154(&D_00569B70, self->ring.vitalLv);
            max = self->ring.vitalLv * VITAL_STEP + VITAL_BASE;
            pl->hpMax = max;
            pl->hp = self->ring.vitalPct < max ? self->ring.vitalPct : max; /* points here, percent below */
        } else {
            int hp = (int)(pl->hpMax * (self->ring.vitalPct / 100.0f));

            pl->hp = hp < pl->hpMax ? hp : pl->hpMax;
        }
        if (self->ring.heatLv != KEEP) {
            float max;

            cCoreSave_setState155(&D_00569B70, self->ring.heatLv);
            max = self->ring.heatLv * HEATSYS_MAX_STEP + HEATSYS_MAX_BASE;
            cHeatSys_UpdateHeatMax(&D_005CB000, max);
            cHeatSys_SetHeatGage(&D_005CB000, max * (self->ring.heatPct / 100.0f));
        } else {
            cHeatSys_SetHeatGage(&D_005CB000, D_005CB000.max * (self->ring.heatPct / 100.0f));
        }
    }
    if (self->ring.statLv != KEEP)
        cCoreSave_setReelItemNum(&D_00569B70, self->ring.statLv);
    cCoreSave_clearGodItem(&D_00569B70);
    for (i = 0; i < self->ring.godItemNum; i++)
        cCoreSave_addGodItem(&D_00569B70, 1);
    cCoreSave_setGameLevel(&D_00569B70, self->ring.gameLevel);
    cCockPlBar_initData(&Cockpit->plBar);
}
