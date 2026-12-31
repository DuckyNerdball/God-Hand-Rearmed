#include "godhand/cDamageGive.h"
#include "godhand/ColiseumBattle.h"
#include "godhand/cSnd.h"
#include "godhand/effectPos.h"
#include "godhand/vu0.h"

// The ring's edge strikes at pos: an effect, two sounds, and the next of the ring's six damage volumes is put there for a frame, pushing along
// dir. func_001F00E8 calls it; no more than six strikes between two resets of the count (ColiseumBattle_findNearEnemy). Read from the
// disassembly.
#define STRIKE_NUM    6
#define STRIKE_EFFECT 0x57

typedef struct {
    char unk000[0xBB0];
    cDamageGive *give[STRIKE_NUM]; /* 0xBB0 made by GiveOwner_createGiveVolumes */
    unsigned int num;              /* 0xBC8 strikes so far */
} RingStrikes;

extern void cDamageUnit_SetDamageCollFlashActive(cDamageUnit *self, int active, int time);

void func_001EFED0(RingStrikes *self, cVec *pos, cVec *dir)
{
    cVec at;

    if (self->num >= STRIKE_NUM)
        return;
    if (self->give[self->num] != 0) {
        SetEffectPos(0, STRIKE_EFFECT, 0, pos, 1.0f, -1);
        VU0_LQC2_SQC2_MEM(4, &at, pos);
        cSnd_SeCall(&D_005FEE00, 2, 0xD2, &at.x, 0, 0);
        cSnd_SeCall(&D_005FEE00, 2, 0xD3, &at.x, 0, 0);
        cDamageUnit_SetDamageCollOffset((cDamageUnit *)self->give[self->num], pos);
        cDamageGive_SetDmgGiveHitVec(self->give[self->num], dir);
        cDamageUnit_SetDamageCollFlashActive((cDamageUnit *)self->give[self->num], 1, 1);
    }
    self->num++;
}
