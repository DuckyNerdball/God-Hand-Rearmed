#include "godhand/cDamageManage.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cGameObj.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/player.h"
#include "km.h"

// A give (an attack's damage) against everything that its volumes touch, the nearest first: a take whose owner is flashing from a hit, is
// suspended, is the attacker himself or stands behind a wall (0x34) is passed over; the others get the attack's kind and power, the push and
// the place of the hit, both sides learn who the other was, and the game stops for a moment when Gene hits or is hit. From the disassembly.
#define VT_HIT_CHECK_POS 18 /* cGameObj: where a line to the object ends (getHitCheckPos) */
#define PART_POS(obj) (*(cVec **)((char *)(obj) + 0xF0))

extern int D_003BF190; // frames of hit stop: Gene hits
extern int D_003BF194; // ... Gene is hit

void func_001FCF20(cDamageUnit *self)
{
    cCollisionUnit *hits[CCOLLISION_HIT_MAX]; // 0x30
    cVec from;                                // 0x80 also the push
    cVec to;                                  // 0x90
    cVec gap;                                 // 0xA0
    cDamageNode *node;
    cDamageTake *take;
    cGameObj *victim, *hit;
    cCollisionShape *shape;
    int i, out;

    if (self->owner != 0 && ((self->owner->objFlags & GAMEOBJ_OBJ_SUSPEND) != 0) == 1)
        return;
    memset(hits, 0, sizeof(hits));
    node = self->nodes;
    if (node == 0)
        return;
    do {
        func_001FC810(node, hits, CCOLLISION_HIT_MAX);
        for (i = 0; i < CCOLLISION_HIT_MAX && hits[i] != 0; i++) {
            take = (cDamageTake *)func_002BB138(hits[i]->keyTable, 1);
            victim = take->owner;
            if (victim != 0) {
                if (0.0f < victim->hitFlash)
                    continue;
                if (victim == self->owner)
                    continue;
                if (victim == (cGameObj *)self->unk38)
                    continue;
                out = (victim->objFlags & GAMEOBJ_OBJ_SUSPEND) != 0;
                if (km_invincible() && victim == D_007474A0.playerObj) /* F2's Invincible: Gene is out of it */
                    out = 1;
                if (out == 1)
                    continue;
                if (!(take->flags & 1) && !(self->flags & 1) && self->owner != 0) {
                    CVEC_COPY(from, CVCALL_FN(self->owner, VT_HIT_CHECK_POS, cVec *(*)(void *))(CVCALL_THIS(self->owner, VT_HIT_CHECK_POS)));
                    CVEC_COPY(to, CVCALL_FN(victim, VT_HIT_CHECK_POS, cVec *(*)(void *))(CVCALL_THIS(victim, VT_HIT_CHECK_POS)));
                    from.y += 1.0f;
                    to.y += 1.0f;
                    if (ChkLine(&from, &to, 0, 0, 7, 0x34, 0, 0, 0, 0, 0, 0, 1) != 0)
                        continue;
                }
            }
            take->hitFlags |= 3;
            take->kind = self->kind;
            take->unk40 = self->unk40;
            take->unk44 = self->unk44;
            CVEC_COPY(from, &self->hitVec);
            if (from.x == 0.0f && from.y == 0.0f && from.z == 0.0f) { /* no push of its own: away from the volume, level */
                if (victim != 0) {
                    CVEC_ZERO(gap);
                    VU0_VSUB_XYZ_MEM(&gap, 0, PART_POS(victim), &node->posA);
                    CVEC_COPY(to, &gap);
                    from.x = to.x;
                    from.y = to.y;
                    from.z = to.z;
                }
                from.y = 0.0f;
            }
            CVEC_PUT(&take->hitVec, from);
            shape = node->unit->shape;
            CVEC_ASSIGN(take->unk20, ((cVec * (*)(void *)) shape->vt[CCOLLISION_SHAPE_GETCENTER].pfn)((char *)shape + shape->vt[CCOLLISION_SHAPE_GETCENTER].delta));
            take->power = self->power;
            hit = take->owner;
            take->attacker = self->owner;
            self->attacker = hit;
            if (Getplayer() == self->owner)
                StartHitStop_1FE348(&D_00574380, D_003BF190);
            if (Getplayer() == victim)
                StartHitStop_1FE348(&D_00574380, D_003BF194);
        }
        node = node->next;
    } while (node != 0);
}
