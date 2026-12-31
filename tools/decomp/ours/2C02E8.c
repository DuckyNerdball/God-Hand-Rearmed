#include "godhand/cCoreSave.h"
#include "godhand/cSaveManager.h"
#include "godhand/cVec.h"
#include "godhand/DispMgr.h"
#include "godhand/pl00.h"
#include "godhand/player.h"

// Reloads the last checkpoint but keeps the combos, skills, reel slots, sound mode, world state, stateBits, and the player where he stands (the
// Kurohuku battle's end). paper is set to whether the player holds a sub6A8 object. He gets the record's life, which is set to 1 first
// unless bit 4 of D_00568240 is set. Read from the disassembly; sisters in the decomp: func_002BF948, func_002C0038.
#define KEEP_VITAL_BIT 4 /* of D_00568240 */

extern unsigned int D_00568240; /* flags of the fight in the arena (ColiseumBattle.h: ArenaResult) */

void func_002C02E8(cSaveSlot *self)
{
    cSaveComboBlock combo;
    cSaveSkillBlock skill;
    cSaveReel10 reel;
    cVec pos, posA, rot;
    int soundOut, worldActive, vital;
    unsigned short stateBits;
    int paper;
    pl00 *pl;
    cGameObj *now;

    combo = *(cSaveComboBlock *)D_00569B70.data->combo;
    skill = *(cSaveSkillBlock *)D_00569B70.data->skill;
    reel = *(cSaveReel10 *)D_00569B70.data->reelSlot;
    stateBits = D_00569B70.data->stateBits;
    soundOut = D_00569B70.data->soundOutMode;
    worldActive = D_00569B70.data->worldActive;
    pl = (pl00 *)Getplayer();
    paper = pl->sub6A8 != 0;
    CVEC_COPY(pos, (cVec *)((cGameObj *)pl)->pos);
    CVEC_COPY(posA, (cVec *)&((cGameObj *)pl)->posA);
    CVEC_COPY(rot, (cVec *)&((cGameObj *)pl)->rot);

    cSaveManager_getCheckPoint(self, 0);

    *(cSaveComboBlock *)D_00569B70.data->combo = combo;
    *(cSaveSkillBlock *)D_00569B70.data->skill = skill;
    *(cSaveReel10 *)D_00569B70.data->reelSlot = reel;
    D_00569B70.data->soundOutMode = soundOut;
    D_00569B70.data->worldActive = worldActive;
    D_00569B70.data->paper = paper;
    D_00569B70.data->stateBits = stateBits;
    if (!((D_00568240 >> KEEP_VITAL_BIT) & 1)) {
        cCoreSave_setVital(&D_00569B70, 1);
    }
    now = (cGameObj *)Getplayer();
    vital = cCoreSave_getVital(&D_00569B70);
    if (vital < now->hpMax) {
        now->hp = vital;
    } else {
        now->hp = now->hpMax;
    }
    cVec_copy3((cVec *)((cGameObj *)pl)->pos, &pos);
    cVec_copy3((cVec *)&((cGameObj *)pl)->posA, &posA);
    cVec_copy3((cVec *)&((cGameObj *)pl)->rot, &rot);
    cCockPlBar_initData(&Cockpit->plBar);
}
