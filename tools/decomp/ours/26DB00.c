// Throws an object from an enemy's hand, foot or neck (seven kinds): places it at a part of the model and gives it the enemy's facing. The decomp's C
// (src/cod/0026db00.cc), rewritten for the translator: the block locals are one set of stack slots as in the original.
#include "godhand/cEm00.h"
#include "godhand/cOmbe.h"
#include "godhand/player.h"
#include "godhand/cSnd.h"
#include "godhand/cCamera.h"
#include "godhand/cVec.h"
#include "godhand/sceVu0.h"
#include "godhand/vecInline.h"

#define EM_THROWN_KIND 0x3BE            /* CreateObj kind of the thrown object (cOmbe) */

void func_0026DB00(cEm00 *self, int type, int side)
{
    cVec pos;
    cVec speed;
    cVec ofs;
    // the part lookups' dead count and the vector temporaries share the slots from 0x30 on, as in the original
    union {
        int frame[3];
        cVec v;
    } s30;
    cVec s40;
    cVec s50;
    cVec s60;
    cVec s70;
    cGameObj *player;
    cGameObj *obj;
    /* part serves every lookup but case 6's second, which retail keeps in v0 (part2 below): with
     * part there too, 4 words of 470 differ */
    cOmBase *part;
    float yaw;
    int throwType;

    player = Getplayer();
    obj = CreateObj(EM_THROWN_KIND, 0xFFFF);
    if (obj == 0)
        return;
    CVEC_ZERO(pos);
    CVEC_ZERO(speed);
    CVEC_ZERO(ofs);
    /* retail clears speed twice */
    speed.x = 0.0f;
    speed.y = 0.0f;
    speed.z = 0.0f;
    yaw = self->rot.y;
    cVec_copy3(&pos, self->pos);
    switch (type) {
    case 0:
    default:
        if (self->sub1 != 0) {
            /* (cGameObj *), here and in each case: cEm00 and sub1 start with cGameObj's fields */
            part = cGameObj_childAt((cGameObj *)self->sub1, s30.frame, 14);

            if (part != 0) {
                cVec_copy3(&pos, part->pos);
            }
            pos.y = player->pos->y;
        }
        cSnd_SeCall(&D_005FEE00, 2, 0x11C, &pos.x, 0, 0);
        throwType = 0x23;
        cSnd_SeCall(&D_005FEE00, 2, 0x123, &pos.x, 0, 0);
        break;
    case 1: {
        part = cGameObj_childAt((cGameObj *)self, s30.frame, 16);

        if (part != 0) {
            cVec_copy3(&pos, part->pos);
            yaw = Adjust_theta(yaw + self->neckYaw);
        }
        pos.y = player->pos->y;
        throwType = 0x21;
        if (side) {
            throwType = 0x22;
        }
        break;
    }
    case 2:
        if (self->sub1 != 0) {
            part = cGameObj_childAt((cGameObj *)self->sub1, s30.frame, 14);

            if (part != 0) {
                cVec_copy3(&pos, part->pos);
            }
            pos.y = player->pos->y;
        }
        pos.y = player->pos->y;
        throwType = 0x24;
        break;
    case 3:
        /* The braces set each dead-store slot's scope, here and in cases 5 and 6. With neither
         * of the two arms below scoping its slot this way, 466 for 470 instructions; in cases 5
         * and 6 with one array per lookup, 57 words of 470 differ. */
        if (side) {
            {

                part = cGameObj_childAt((cGameObj *)self, s30.frame, 28);
            }
            if (part != 0) {
                

                ofs.x = 0.0f;
                ofs.y = 0.3f;
                ofs.z = -0.4f;
                /* CVEC_SET_APPLY for this and the next line: 472 for 470 instructions */
                #define ret_ s40
#define tmp_ s50
                CVEC_APPLY(part->mtx, &ofs);
                CVEC_FROM_RET(pos);
#undef ret_
#undef tmp_
            }
        } else {
            {

                part = cGameObj_childAt((cGameObj *)self, s30.frame, 22);
            }
            if (part != 0) {
                

                ofs.x = 0.0f;
                ofs.y = 0.3f;
                ofs.z = -0.4f;
                #define ret_ s30.v
#define tmp_ s40
                CVEC_APPLY(part->mtx, &ofs);
                CVEC_FROM_RET(pos);
#undef ret_
#undef tmp_
            }
        }
        pos.y = player->pos->y;
        cSnd_SeCall(&D_005FEE00, 2, 0x11C, &pos.x, 0, 0);
        throwType = 0x25;
        cSnd_SeCall(&D_005FEE00, 2, 0x123, &pos.x, 0, 0);
        break;
    case 4:
        if (self->sub1 != 0) {
            part = cGameObj_childAt((cGameObj *)self->sub1, s30.frame, 8);

            if (part != 0) {
                cVec_copy3(&pos, part->pos);
            }
            pos.y = player->pos->y;
        }
        pos.y = player->pos->y;
        throwType = 0x26;
        break;
    case 5: {
        {

            part = cGameObj_childAt((cGameObj *)self, s30.frame, 9);
        }
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        }
        {

            part = cGameObj_childAt((cGameObj *)self, s30.frame, 14);
        }
        if (part != 0) {

            
#define ret_ s30.v
#define tmp_ s70
#define a s40
#define b s60
                CVEC_INIT_MUL_S_BOUND(a, b, &pos, 0.5f);
            CVEC_INIT_MUL_S_BOUND(b, tmp_, part->pos, 0.5f);
            CVEC_SET_ADD(pos, &a, &b);
#undef a
#undef b
#undef ret_
#undef tmp_
        }
        pos.y = player->pos->y;
        throwType = 0x27;
        break;
    }
    case 6: {
        cOmBase *part2;

        {

            part = cGameObj_childAt((cGameObj *)self, s30.frame, 9);
        }
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        }
        {

            part2 = cGameObj_childAt((cGameObj *)self, s30.frame, 14);
        }
        if (part2 != 0) {

            
#define ret_ s30.v
#define tmp_ s60
#define a s40
#define b s50
                CVEC_INIT_MUL_S_BOUND(a, b, &pos, 0.5f);
            CVEC_INIT_MUL_S_BOUND(b, tmp_, part2->pos, 0.5f);
            CVEC_SET_ADD(pos, &a, &b);
#undef a
#undef b
#undef ret_
#undef tmp_
        }
        pos.y = player->pos->y;
        cSnd_SeCall(&D_005FEE00, 2, 0x11C, &pos.x, 0, 0);
        throwType = 0x28;
        cSnd_SeCall(&D_005FEE00, 2, 0x123, &pos.x, 0, 0);
        break;
    }
    }
    /* (char *): the method table's deltas are in bytes */
    cGameObj_vt(obj)->initial((char *)obj + cGameObj_vt(obj)->initialDelta);
    cVec_copy3(obj->pos, &pos);
    cVec_copy3(&obj->posA, obj->pos);
    vec3_set(&obj->rot.x, 0.0f, 0.0f, 0.0f);
    /* (cOmbe *): CreateObj returns cGameObj *, and kind EM_THROWN_KIND is a cOmbe */
    cOmbe_SetSpeed((cOmbe *)obj, (cGameObj *)self, &speed, throwType);
    obj->rot.y = yaw;
}
