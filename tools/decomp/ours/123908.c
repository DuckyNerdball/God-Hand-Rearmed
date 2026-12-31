#include "godhand/pl00.h"
#include "godhand/cCamManager.h"

// Asks the camera manager whether the player's camera is on and drops the answer; self isn't read. func_00108AB0, the
// player's update, calls it. Read from the disassembly.
extern int cCamManager_isCk_CamClass(cCamManager *self, int mode);

void func_00123908(pl00 *self)
{
    cCamManager_isCk_CamClass(&D_00463050, CAMMGR_MODE_PLAYER);
}
