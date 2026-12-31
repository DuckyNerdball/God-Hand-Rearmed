#include "godhand/cSaveLoad.h"
#include "godhand/gameWork.h"

// Asks for a save: does nothing (and says it is done) while saving is locked or no stage is loaded, else, when the card is free, resets the
// request, notes the arg (when it isn't -1), raises the busy bit and writes the request bytes. Read from the disassembly.
#define NO_STAGE_LOADED(flags) ((flags) < 0) /* bit 31 of GameSys.flags598 */

extern int func_002BF700(cSaveLoad *self);
extern void func_002BF170(cSaveLoad *self);
extern int D_005E6908; /* what it is isn't looked up here: only written */

int cSaveLoad_openSave(cSaveLoad *self, int arg)
{
    if (NO_STAGE_LOADED(D_00747A2C.flags598) || (D_00747A2C.flags & SAVELOAD_FLAG_LOCK)) {
        GAME_SYS_WORDS.flags5E8 &= ~SAVELOAD_FLAG_BUSY;
        return 1;
    }
    if (func_002BF700(self) == 0) {
        return 0;
    }
    func_002BF170(self);
    if (arg != -1) {
        D_005E6908 = arg;
    }
    GAME_SYS_WORDS.flags5E8 |= SAVELOAD_FLAG_BUSY;
    self->mode = SAVELOAD_MODE_SAVE;
    self->phase = 1;
    self->arg3 = 0;
    self->arg2 = 0;
    return 1;
}
