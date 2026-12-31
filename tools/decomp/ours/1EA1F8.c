#include "godhand/cCoreSave.h"
#include "godhand/classFADE.h"
#include "godhand/cSnd.h"
#include "godhand/DogRace.h"
#include "godhand/gameWork.h"
#include "godhand/menuKey.h"

// The dog race's first step, by phase: the five dogs are put in their places and the picture fades in (0, 1), up and down pick the dog, the only
// one that shows (2), up and down set the stake in steps of 500 (4), and with a stake the race starts (5). Going back from the pick leaves the
// race (3). Read from the disassembly.
// DogRace.odds (1000, or 2000 after the game was cleared) is the most that can be staked here.
#define STAKE_STEP 500
#define STEP_RACE  1 /* func_001EA830 */
#define STEP_LEAVE 3
#define FADE_DONE() ((D_00747470.state >> FADE_STATE_DONE_BIT) & 1)
#define SE(no)      cSnd_SeCall_2CB8A0(&D_005FEE00, 0, no, -1, -1, 0, 0)

extern void cOm71_SetMotionWait(cOm71 *dog);
extern void cCoreSave_payGoldOnPress(DogRace *self);
extern void CustomID_placeByIndexB(DogRaceResult *self, unsigned short idx);
extern void func_001ECBF0(DogRaceResult *self);
extern void func_001ECC48(DogRaceResult *self);

static __inline__ void showDog(DogRaceDog *dog, int show)
{
    if (dog->obj != 0) {
        if (show)
            dog->obj->base.objFlags &= ~2U;
        else
            dog->obj->base.objFlags |= 2;
    }
}

static __inline__ void setStake(DogRace *self, int stake)
{
    self->bet = stake;
    CustomID_setArrowDisp(&self->result, stake);
    func_001ED490(&self->result, cCoreSave_getGold(&D_00569B70));
}

void func_001EA1F8(DogRace *self)
{
    GameWork *work = &D_007474A0;
    cVec v;
    int i;

    switch (self->phase) {
    case 0:
        self->sel = 0;
        for (i = 0; i < DOGRACE_DOG_NUM; i++) {
            DogRaceDog *dog = &self->dog[i];

            CVEC_COPY(v, &D_005681E0);
            if (dog->obj != 0)
                cVec_copy3(dog->obj->base.pos, &v);
            CVEC_COPY(v, &D_005681F0);
            if (dog->obj != 0)
                cVec_copy3(&dog->obj->base.rot, &v);
            if (dog->obj != 0)
                cOm71_SetMotionWait(dog->obj);
            showDog(dog, i == self->sel);
            if (dog->obj != 0)
                dog->obj->flags |= 4;
            dog->obj->flags |= COM71_F_NO_NULL_SPEED;
        }
        classFADE_start(&D_00747470, 0, 10, 0, 0xFF000000, 0, 15);
        self->phase++;
        break;
    case 1:
        if (FADE_DONE())
            self->phase++;
        break;
    case 2:
        cCoreSave_payGoldOnPress(self);
        if (work->rep & (MENU_KEY_UP_ALL | MENU_KEY_DOWN_ALL)) {
            if (work->rep & MENU_KEY_UP_ALL) {
                if (--self->sel < 0)
                    self->sel = DOGRACE_DOG_NUM - 1;
            } else { /* down: the original asks for it once more, it can be nothing else */
                if (++self->sel >= DOGRACE_DOG_NUM)
                    self->sel = 0;
            }
            for (i = 0; i < DOGRACE_DOG_NUM; i++)
                showDog(&self->dog[i], i == self->sel);
            CustomID_placeByIndexB(&self->result, self->sel);
            SE(MENU_SE_MOVE);
        } else if (work->trg & MENU_KEY_OK) {
            func_001ED178((char *)&self->result, 1);
            SE(MENU_SE_OK);
            self->phase += 2;
        } else if (work->trg & MENU_KEY_BACK) {
            classFADE_start(&D_00747470, 0, 10, 0, 0, 0xFF000000, 15);
            SE(MENU_SE_BACK);
            self->phase++;
        }
        break;
    case 3:
        if (FADE_DONE()) {
            self->phase = 0;
            self->step = STEP_LEAVE;
            self->unk0C = 0;
        }
        break;
    case 4:
        if (work->rep & MENU_KEY_UP_ALL) {
            if (self->bet < self->odds && cCoreSave_getGold(&D_00569B70) >= STAKE_STEP) {
                cCoreSave_subGold(&D_00569B70, STAKE_STEP);
                setStake(self, self->bet + STAKE_STEP);
                SE(MENU_SE_MOVE);
            }
        } else if (work->rep & MENU_KEY_DOWN_ALL) {
            if (self->bet > 0) {
                cCoreSave_addGold(&D_00569B70, STAKE_STEP, 0);
                setStake(self, self->bet - STAKE_STEP);
                SE(MENU_SE_MOVE);
            }
        } else if (work->trg & MENU_KEY_OK) {
            if (self->bet > 0) {
                cSnd_BattleBgmAllPause(&D_005FEE00, 20.0f);
                SE(MENU_SE_OK);
                classFADE_start(&D_00747470, 0, 10, 0, 0, 0xFF000000, 15);
                self->phase++;
            } else {
                SE(MENU_SE_BACK);
            }
        } else if (work->trg & MENU_KEY_BACK) {
            cCoreSave_addGold(&D_00569B70, self->bet, 0);
            setStake(self, 0);
            SE(MENU_SE_BACK);
            func_001ED178((char *)&self->result, 0);
            self->phase -= 2;
        }
        break;
    case 5:
        if (FADE_DONE()) {
            self->phase = 0;
            self->step = STEP_RACE;
            self->unk0C = 0;
        }
        break;
    }
    func_001ECBF0(&self->result);
    func_001ECC48(&self->result);
}
