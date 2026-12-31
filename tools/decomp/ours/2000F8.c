#include "godhand/cDoor.h"
#include "godhand/cGame.h"
#include "godhand/cGameObj.h"
#include "godhand/cScenario.h"
#include "godhand/classFADE.h"
#include "godhand/gameWork.h"
#include "godhand/mtx.h"

// The door's jump, once the screen has faded: a point with the id 0xFFFF moves the player to another place of this room (step 0) and lets the game
// go on (step 1); any other id sets the next room and where the player starts in it, and leaves this one. Read from the disassembly.
#define DOOR_SAME_ROOM 0xFFFF
#define DOOR_FADE_GREY 0x1         /* cDoorPoint.arg2 */
#define DOOR_FADE_BLACK 0x2
#define DOOR_FADE_TIME 15
#define SYSFLAG_DOOR_STEP 0x2000000

extern unsigned int D_00747A84; // D_007474A0.flags5E4
extern char D_0061A990[];       // cWorldTime
extern cGameObj *Getplayer(void);
extern int func_002006B8(cDoor *self); // may let the player choose a place on the sub screen: 1 when there's nothing to wait for
extern void func_00200638(cDoor *self); // stop the keys
extern void pl00_reset(cGameObj *player);
extern void InitSlotParams_200658(cDoor *self);
extern int Obj0000_Get_Low16_2006B0(int id);
extern void func_002D9D48(void *time, int t);

static __inline__ void fadeIn(cDoor *self)
{
    if (D_00747470.state != 0 && self->point[0].arg2 >= 0) {
        if (self->point[0].arg2 & DOOR_FADE_GREY) {
            classFADE_start(&D_00747470, 0, 8, 0, 0x80A0A0A0, 0xA0A0A0, DOOR_FADE_TIME);
        } else if (self->point[0].arg2 & DOOR_FADE_BLACK) {
            classFADE_start(&D_00747470, 0, 8, 0, 0xFF000000, 0, DOOR_FADE_TIME);
        }
    }
}

void func_002000F8(cDoor *self)
{
    cGameObj *player;

    if (D_00747470.state != 0 && !((D_00747470.state >> FADE_STATE_DONE_BIT) & 1)) {
        return;
    }
    D_00747A78 |= 0x10000;
    if (func_002006B8(self) == 0) {
        return;
    }
    D_00747A84 &= ~0x20;
    func_00200638(self);

    if (self->point[0].id == DOOR_SAME_ROOM) {
        player = Getplayer();
        switch (self->step) {
        case 0:
            cScenario_moveObjPos(D_003C2F84, (char *)player, self->point[0].pos[0], self->point[0].pos[1], self->point[0].pos[2],
                                 self->point[0].angle);
            MtxInitTransVec(player->mtx, &player->pos->x);
            MtxMulRotVec(player->mtx, player->mtx, &player->rot, player->rotOrder);
            pl00_reset(Getplayer());
            cScenario_resetCam(D_003C2F84);
            self->wait = 5;
            D_007474A0.kindC = D_007474A0.kindA;
            D_007474A0.kindA = self->point[0].kind;
            D_007474A0.kindB = self->point[0].kind;
            cScenario_runExitFunc(D_003C2F84);
            fadeIn(self);
            self->step++;
            break;
        case 1:
            D_00747A84 &= ~SYSFLAG_DOOR_STEP;
            D_003C2F84->task.flags &= ~SCENARIO_F_SOFT_EVENT;
            InitSlotParams_200658(self);
            break;
        }
        return;
    }

    D_005CAC90.state = 5; // leaves the scene
    D_005CAC90.unk001[0] = 0;
    D_005CAC90.unk001[1] = 0;
    D_005CAC90.unk001[2] = 0;
    D_007474A0.nextRoom = Obj0000_Get_Low16_2006B0(self->point[0].id);
    D_007474A0.nextArg = self->point[0].arg;
    D_00747A78 &= ~0x500000;
    D_00747A84 |= 0x8000;
    D_007474A0.flags5E0 &= ~0x100000;
    D_007474A0.startPos[0] = self->point[0].pos[0];
    D_007474A0.startPos[1] = self->point[0].pos[1];
    D_007474A0.startPos[2] = self->point[0].pos[2];
    D_007474A0.startAngle = self->point[0].angle;
    D_007474A0.kindB = self->point[0].kind;
    switch (D_007474A0.nextRoom) {
    case 0x100:
    case 0x200:
    case 0x300:
    case 0x400:
    case 0x500:
    case 0x600:
    case 0x700:
    case 0x802:
    case 0x806: // a new stage's clock starts at 0
        func_002D9D48(D_0061A990, 0);
        break;
    }
    fadeIn(self);
}
