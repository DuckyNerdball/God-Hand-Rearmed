#include "godhand/cActionButton.h"
#include "godhand/cScenario.h"
#include "godhand/cSceAtManager.h"
#include "godhand/gameWork.h"
#include "godhand/padWork.h"

// The action prompts' frame: find the first entry of the list that applies now, show its button, and when the player presses it run its callback
// (at once, as a scenario task, or as a hit unit's with the unit switched off), or step its animation. Read from the disassembly.
#define PROMPT_ON 1                /* cActionButtonEnt.unk0C */
#define PROMPT_LIFE_HIDDEN 0x31
#define SCEAT_HIT_ONCE 0x80        /* hitKind: the unit is switched off afterwards */

typedef void (*PromptFn)(void *arg);

extern cSceAtManager D_005FEA60;
extern char D_00747618[];          // GameWork + 0x178, the pads
extern void Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0(void);
extern void cActionButton_updateEntries(cActionButton *self);
extern int func_001F7050(cActionButtonEnt *ent);                 // can the player do it now?
extern void func_001F7680(cActionButton *self, cActionButtonEnt *ent); // show its button
extern int func_001F6FA8(cActionButtonEnt *ent);                 // was it pressed?
extern int AnimNode_stepPlayback(cActionButtonEnt *ent);
extern void func_0031B410(void *ctx, void *pad);                 // clear the pad's buttons

void func_001F7360(cActionButton *self)
{
    cActionButtonEnt *ent;
    cSceAtUnit *unit;

    if (D_007474A0.flags5E0 & 0x100000) {
        Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0();
        cActionButton_updateEntries(self);
        return;
    }
    if (D_007474A0.flags5D8 & 0x400000) {
        return;
    }
    Obj0000_Clear_Byte_D_003BD6E8_1380_94_Bit0_1F75B0();
    for (ent = (cActionButtonEnt *)self->head; ent; ent = ent->next) {
        if (ent->unk0C != PROMPT_ON || ent->life == PROMPT_LIFE_HIDDEN || func_001F7050(ent) == 0) {
            continue;
        }
        switch (ent->kind) {
        case 0:
            func_001F7680(self, ent);
            if (func_001F6FA8(ent) == 1 && ent->unk10) {
                ((PromptFn)ent->unk10)((void *)ent->unk14);
            }
            break;
        case 1:
            func_001F7680(self, ent);
            if (func_001F6FA8(ent) == 1 && ent->unk10) {
                func_0031B410(D_005E8140, D_00747618);
                D_007474A0.padBtn = 0;
                cScenario_taskExec_2C38D8(D_003C2F84, (void *)ent->unk10, (void *)ent->unk14, -1);
            }
            break;
        case 2:
            func_001F7680(self, ent);
            if (func_001F6FA8(ent) == 1 && ent->unk10) {
                func_0031B410(D_005E8140, D_00747618);
                D_007474A0.padBtn = 0;
                unit = (cSceAtUnit *)ent->unk14;
                unit->frameFlags |= SCEAT_FRAME_HANDLED;
                ((PromptFn)ent->unk10)((void *)ent->unk14);
                if (unit->hitKind & SCEAT_HIT_ONCE) {
                    cSceAtManager_SetDisableById(&D_005FEA60, unit->id);
                }
            }
            break;
        case 3:
            AnimNode_stepPlayback(ent);
            break;
        }
        break; // only the first
    }
    cActionButton_updateEntries(self);
}
