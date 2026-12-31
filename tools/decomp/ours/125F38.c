#include "godhand/cActionButton.h"
#include "godhand/cGameObjFn.h"
#include "godhand/cSnd.h"
#include "godhand/cVec.h"
#include "godhand/capVu0.h"
#include "godhand/newlibStdlib.h"
#include "godhand/pl00.h"
#include "godhand/pl00Fn.h"
#include "km.h"
#include "godhand/sceVu0.h"

// Starts what the player's action button (0x165C) stands for: its kind picks his next phase and, for some, where he stands: at.z away from the
// object at held on the line to him, at.x beside it. Most of those kinds want it no more than 7, 9 or 12 away. He drops what he carries, the
// two turn to each other and he is put there. Read from the disassembly.
#define PL_ACTION_BUTTON (*(cActionButtonEnt **)((char *)self + 0x165C)) /* func_00125048 makes it */
#define SND_BIT_22 0x400000 /* what it stands for isn't known */
#define PI 3.1415927f

extern char D_0041B940[]; // "cEm00"
extern float Turn_dest(const cVec *from, float cur, const cVec *to, float max);
extern float Adjust_theta(float angle);
extern void MtxInitRotVec(float *mtx, const cVec *rot, unsigned char order);

#define PHASE(no, arg) (self->base.mode = 0, self->base.phase = (no), self->base.step = 0, self->base.stepArg = (arg))
#define MOVE_TO(sx, sz) (place = 1, at.x = (sx), at.z = (sz))
#define SOUND_OFF()                                     \
    {                                                   \
        cSnd_SeStop(&D_005FEE00, self->unk161C);        \
        self->unk161C = 0;                              \
        D_005FEE00.flagsB0 &= ~SND_BIT_22;              \
        D_005FEE00.flagsAC &= ~SND_BIT_22;              \
    }

void func_00125F38(pl00 *self)
{
    cVec at;
    float mtx[16];
    cVec rot;
    cVec dir;
    CVEC_TEMPS;
    unsigned int kind;
    int place = 0; /* the attack has a place to stand at */
    float dist;
    float reach;

    CVEC_ZERO(at);
    if (PL_ACTION_BUTTON == 0)
        return;
    at.x = 0.0f;
    at.y = 0.0f;
    at.z = 2.5f;
    kind = PL_ACTION_BUTTON->unk2C;

    switch (kind) {
    case 0x01:
    case 0x02:
    case 0x03:
    case 0x04:
    case 0x05:
    case 0x07:
    case 0x0A:
    case 0x0C:
    case 0x0F:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
        if (self->held == 0)
            return;
        {
            cVec *pos = self->base.pos;

            dist = distSqXZ(pos, cGameObj_vGetPos(self->held));
        }
        reach = 49.0f;
        if (self->held != 0) {
            switch (self->held->emNo) {
            case 0x260:
            case 0x264:
            case 0x265:
                reach = 81.0f;
                break;
            case 0x26A:
                reach = 144.0f;
                break;
            }
        }
        if (reach < dist)
            return;
        break;
    case 0x00:
    case 0x06:
    case 0x08:
    case 0x09:
    case 0x0B:
    case 0x0D:
    case 0x0E:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
        break;
    default:
        return;
    }

    km_dispatch();
    switch (kind) {
    case 0x00:
        self->held = 0;
        PHASE(0x27, 0);
        SOUND_OFF();
        break;
    case 0x1E:
        self->held = 0;
        PHASE(0x27, 1);
        SOUND_OFF();
        break;
    case 0x01:
        place = 1;
        PHASE(0x18, 0);
        break;
    case 0x1A:
        place = 1;
        PHASE(0x18, 1);
        break;
    case 0x02:
        MOVE_TO(0.0f, 3.3f);
        PHASE(0x1D, 0);
        break;
    case 0x1B:
        MOVE_TO(0.0f, 3.3f);
        PHASE(0x1D, 1);
        break;
    case 0x03:
        PHASE(0x19, 0);
        break;
    case 0x1C:
        PHASE(0x19, 1);
        break;
    case 0x04:
        MOVE_TO(0.0f, 4.5f);
        PHASE(0x1C, 0);
        break;
    case 0x05:
        place = 1;
        PHASE(0x1A, 0);
        break;
    case 0x06:
    case 0x18:
        PHASE(0x1E, 0);
        break;
    case 0x07:
        MOVE_TO(-0.14f, 1.34f);
        PHASE(0x20, 0);
        break;
    case 0x08:
        self->held = 0;
        PHASE(0x28, 0);
        SOUND_OFF();
        break;
    case 0x09:
        self->held = 0;
        PHASE(0x28, 1);
        SOUND_OFF();
        break;
    case 0x0A:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x21, 0);
        SOUND_OFF();
        break;
    case 0x0B:
        at.z = 1.34f; /* not used: this one doesn't move him */
        PHASE(0x29, 0);
        SOUND_OFF();
        break;
    case 0x0C:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x24, 0);
        SOUND_OFF();
        break;
    case 0x12:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x24, 1);
        SOUND_OFF();
        break;
    case 0x13:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x24, 2);
        SOUND_OFF();
        break;
    case 0x14:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x24, 3);
        SOUND_OFF();
        break;
    case 0x15:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x24, 4);
        SOUND_OFF();
        break;
    case 0x16:
        MOVE_TO(0.0f, 1.34f);
        PHASE(0x24, 5);
        SOUND_OFF();
        break;
    case 0x0D:
        PHASE(0x22, 0);
        SOUND_OFF();
        break;
    case 0x0E:
        PHASE(0x23, 0);
        SOUND_OFF();
        break;
    case 0x1D:
        PHASE(0x23, 1);
        SOUND_OFF();
        break;
    case 0x0F:
        MOVE_TO(0.0f, 2.0f);
        PHASE(0x2A, 0);
        SOUND_OFF();
        break;
    case 0x10:
        MOVE_TO(0.0f, 2.0f);
        PHASE(0x25, 0);
        SOUND_OFF();
        break;
    case 0x11:
        MOVE_TO(0.0f, 1.5f);
        PHASE(0x1B, 0);
        break;
    case 0x17:
        PHASE(0x1F, 0);
        SOUND_OFF();
        break;
    case 0x19:
        if (self->held == 0 || func_003A5678(D_0041B940, self->held->kindName) != 0)
            return;
        PHASE(0x26, 0);
        SOUND_OFF();
        break;
    }

    PL_ACTION_BUTTON = 0;
    self->base.hitFlash = 30.0f;
    CallWithAndClearField698_12AC28(self);
    func_0012B928(self);
    if (self->held == 0)
        return;
    self->unk648 = 0x5A;
    if (!place)
        return;

    {
        cVec *pos = self->base.pos;
        cVec *heldPos = cGameObj_vGetPos(self->held);

        self->base.rot.y += Turn_dest(pos, self->base.rot.y, heldPos, PI);
        self->base.rot.y = Adjust_theta(self->base.rot.y);
    }
    if ((cGameObj_idInRange(self->held, 0x200, 0x300) & 0xFF) && self->held->emNo != 0x264 && self->held->emNo != 0x265 &&
        self->held->emNo != 0x26A) {
        cVec *heldPos = cGameObj_vGetPos(self->held);

        self->held->rot.y += Turn_dest(heldPos, self->held->rot.y, self->base.pos, PI);
        self->held->rot.y = Adjust_theta(self->held->rot.y);
    }

    CVEC_ZERO(rot);
    CVEC_ZERO(dir);
    {
        cVec *pos = self->base.pos;
        cVec *heldPos = cGameObj_vGetPos(self->held);

        CVEC_SUB(pos, heldPos);
        dir.x = ret_.x;
        dir.y = ret_.y;
        dir.z = ret_.z;
    }
    rot.x = 0.0f;
    rot.y = capVu0Atan2(dir.x, dir.z);
    rot.z = 0.0f;
    MtxInitRotVec(mtx, &rot, 0);
    sceVu0ApplyMatrix(&at, mtx, &at);
    CVEC_STORE(&ret_, *cGameObj_vGetPos(self->held));
    CVEC_ADD_TO(at, &ret_);
    self->base.pos->x = at.x;
    self->base.pos->z = at.z;
}
