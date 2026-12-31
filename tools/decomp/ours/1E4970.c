/* Slot machine 2's task (Slot2_Execute), read from the disassembly, with slot machine 1's (func_001DFDE0, which the decomp has) as the model:
 * fades into the machine, sets up the board, the panel and the camera, runs the game until it ends, then fades back out and gives the scene back.
 * It is a script task: it sleeps a frame at a time while the machine runs. */
#include "godhand/Slot2.h"
#include "godhand/SlotUi.h"
#include "godhand/CustomIDPanel.h"
#include "godhand/classFADE.h"
#include "godhand/cCoreSave.h"
#include "godhand/cScenario.h"
#include "godhand/cSceAtManager.h"
#include "godhand/cSnd.h"
#include "godhand/cTaskWork.h"
#include "godhand/cVecType.h"
#include "godhand/gameWork.h"
#include "km.h"

#define SLOT2_BGM        0x31           /* the machine's music request (slot machine 1's too) */
#define SLOT2_FADE_TIME  15
#define SLOT2_UI(self)   ((SlotUi *)(self)->layer) /* the panel at +0x400; its first mark is Slot2.h's customId */

extern void Slot2_setLineMark(Slot2 *self, int on, int lit);
extern void func_001E6C80(Slot2 *self, int on, int lit);
extern void func_001E6D48(Slot2 *self, int on, int lit);
extern void func_001E6E10(Slot2 *self, int on, int lit);
extern void Slot2_showMarkLayers(Slot2 *self, int all);
extern void func_001E6870(Slot2 *self, float *eye, float *at); /* the sub screen camera */
extern void func_001E6910(Slot2 *self);                        /* back to the player camera; self is not read */
extern void Slot2_update(Slot2 *self);

void Slot2_Execute(Slot2 *self)
{
    cVec eye;
    cVec at;
    int gold;

    cScenario_startSoftEvent(D_003C2F84, 0);
    D_00747A78 &= ~0x02000000;
    cSnd_BattleBgmAllPause(&D_005FEE00, 20.0f);
    classFADE_start(&D_00747470, 0, 10, 0, 0, 0xFF000000, SLOT2_FADE_TIME);
    while ((D_00747470.state >> FADE_STATE_DONE_BIT & 1) == 0)
        cTaskWork_sleep(D_003C2F84->task.cur, 1);
    cSnd_BgmEventStart(&D_005FEE00, SLOT2_BGM, 0, 0);
    km_own_divider(1); /* the casino's games run at 60 on the PS2 */
    D_007474A0.unk569 = 1;
    self->endFlag = 0;
    self->state = 0;
    self->step = 0;
    self->phase = 0;
    self->betLv = 0;
    Slot2_setLineMark(self, 0, 0);
    func_001E6C80(self, 0, 0);
    func_001E6D48(self, 0, 0);
    func_001E6E10(self, 0, 0);
    func_001E71B8(SLOT2_UI(self), 1);
    gold = cCoreSave_getGold(&D_00569B70);
    CustomIDWork_SetNumber(&SLOT2_UI(self)->mark[0], gold);
    Slot2_showMarkLayers(self, 1);
    cVec_set4(&eye, 1.5f, 113.589996f, 505.724792f, 1.0f);
    cVec_set4(&at, 1.5f, 113.589996f, 94.0056f, 1.0f);
    func_001E6870(self, &eye.x, &at.x);
    classFADE_start(&D_00747470, 0, 10, 0, 0xFF000000, 0, SLOT2_FADE_TIME);
    while ((D_00747470.state >> FADE_STATE_DONE_BIT & 1) == 0) {
        func_001E73C0(SLOT2_UI(self));
        func_001E7440((char *)SLOT2_UI(self));
        cTaskWork_sleep(D_003C2F84->task.cur, 1);
    }
    classFADE_kill(&D_00747470);
    while ((self->endFlag & 1) == 0) {
        Slot2_update(self);
        cTaskWork_sleep(D_003C2F84->task.cur, 1);
    }
    cSnd_BgmEventFade(&D_005FEE00, SLOT2_BGM, 15.0f, 0.0f, -1.0f);
    classFADE_start(&D_00747470, 0, 10, 0, 0, 0xFF000000, SLOT2_FADE_TIME);
    while ((D_00747470.state >> FADE_STATE_DONE_BIT & 1) == 0) {
        func_001E73C0(SLOT2_UI(self));
        func_001E7440((char *)SLOT2_UI(self));
        cTaskWork_sleep(D_003C2F84->task.cur, 1);
    }
    km_own_divider(2);
    D_007474A0.unk569 = 2;
    cSnd_BgmFlaggedNodeKick(&D_005FEE00, 20.0f);
    SlotUi_release(SLOT2_UI(self));
    cCoreSave_initAddGold(&D_00569B70);
    Slot2_showMarkLayers(self, 0);
    func_001E6910(self);
    classFADE_start(&D_00747470, 0, 10, 0, 0xFF000000, 0, SLOT2_FADE_TIME);
    cTaskWork_sleep(D_003C2F84->task.cur, SLOT2_FADE_TIME);
    classFADE_kill(&D_00747470);
    cSceAtManager_SetEnable_2C2950(&D_005FEA60, self->slotId);
    cScenario__endSoftEvent(D_003C2F84);
    cTaskWork_exit(D_003C2F84->task.cur);
}
