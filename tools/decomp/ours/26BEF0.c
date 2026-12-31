#include "godhand/cEm00.h"
#include "godhand/cCamera.h"
#include "godhand/cCoreSave.h"
#include "godhand/cOmWeapon.h"
#include "godhand/cOmbe.h"
#include "godhand/capVu0.h"
#include "godhand/cVec.h"
#include "godhand/mtx.h"
#include "godhand/player.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"

// Throw a cOmbe (kind 0x3BE), as the player's func_0012BC00 and the sibling func_0026DB00 do. attack (0 to 0x1B, others as 0) picks where it starts
// (a point before the enemy, one of its parts, or its weapon 0x369), how fast it flies (most are faster on game level 5, the highest), where to
// (straight ahead, turned by up to an eighth of a turn toward the player, or right at the player), and the throw type; arg picks the shot of a
// spread. Read from the disassembly (the decomp has no C for it yet).

#define THROWN_KIND 0x3BE
#define EIGHTH_TURN 0.7853982f
#define DEG5        0.08726646f
#define DEG10       0.17453292f
#define DEG15       0.2617994f
#define DEG20       0.34906584f
#define DEG30       0.5235988f

/* The game's temporaries: each block has its own, on the same slots */
typedef union {
    int partNum;
    cVec v;
} Temp;

static __inline__ float byLevel(float speed, float atHighest)
{
    return cCoreSave_getGameLevel(&D_00569B70) == 5 ? atHighest : speed;
}

/* v = (x, y, z), w stays */
static __inline__ void setXyz(cVec *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

/* *d = *a - *b */
static __inline__ void setSub(cVec *d, const cVec *a, const cVec *b, Temp *ret, Temp *tmp)
{
    VU0_ZERO_VSUB_XYZ_MEM(&tmp->v, 0, a, b);
    VU0_LQC2_SQC2_MEM(4, &ret->v, &tmp->v);
    setXyz(d, ret->v.x, ret->v.y, ret->v.z);
}

/* *d = *v at length 1 */
static __inline__ void setUnit(cVec *d, cVec *v, Temp *ret, Temp *tmp)
{
    cVec_unitOf(&tmp->v, v);
    VU0_LQC2_SQC2_MEM(4, &ret->v, &tmp->v);
    setXyz(d, ret->v.x, ret->v.y, ret->v.z);
}

/* *d = the middle between *a and *b */
static __inline__ void setMiddle(cVec *d, const cVec *a, const cVec *b, Temp *ret, Temp *sum, Temp *tmp)
{
    VU0_LQC2_SQC2_MEM(4, &tmp->v, a);
    VU0_VADD_XYZ_IP(&tmp->v, 0, b);
    VU0_LQC2_SQC2_MEM(4, &sum->v, &tmp->v);
    VU0_LQC2_SQC2_MEM(4, &tmp->v, &sum->v);
    VU0_VSCALE_XYZ_MEM(&tmp->v, 0, 0.5f);
    VU0_LQC2_SQC2_MEM(4, &ret->v, &tmp->v);
    setXyz(d, ret->v.x, ret->v.y, ret->v.z);
}

/* *v, given ahead of the enemy, along yaw */
static __inline__ void turnBy(cVec *v, float *mtx, float yaw)
{
    MtxInitRotY(mtx, yaw);
    cVec_applyMatrix(v, mtx);
}

/* *pos = the point (x, y, z) of the space m */
static __inline__ void placeAt(cVec *pos, float x, float y, float z, float *m)
{
    setXyz(pos, x, y, z);
    cVec_applyMatrix(pos, m);
}

/* The enemy's yaw, turned toward dir by at most an eighth */
static __inline__ float yawToward(cEm00 *self, const cVec *dir)
{
    float yaw = capVu0Atan2(dir->x, dir->z);

    yaw = Turn_dest_dir(self->rot.y, yaw, EIGHTH_TURN);
    return Adjust_theta(yaw + self->rot.y);
}

static __inline__ int typeOfEnemy(int emNo)
{
    switch (emNo) {
    case 0x270:
    default:
        return 6;
    case 0x271:
        return 7;
    case 0x272:
        return 8;
    case 0x273:
        return 9;
    case 0x274:
        return 0xA;
    }
}

void func_0026BEF0(cEm00 *self, int attack, int arg)
{
    float mtx[16];
    cVec pos, speed, dir, aim, rot;
    Temp t[4];
    cGameObj *player, *obj;
    cOmBase *part, *part2;
    int throwType, partNo;
    float yaw;

    player = Getplayer();
    obj = CreateObj(THROWN_KIND, 0xFFFF);
    if (obj == 0) {
        return;
    }
    CVEC_ZERO(pos);
    CVEC_ZERO(speed);
    CVEC_ZERO(dir);
    CVEC_ZERO(aim);
    CVEC_ZERO(rot);
    cVec_copy3(&aim, Getplayer()->pos);
    aim.y += 1.3f;
    speed.x = 0.0f;
    speed.y = 0.0f;

    switch (attack) {
    case 0:
    default:
        speed.z = byLevel(0.8f, 1.2f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0;
        break;
    case 1:
        speed.z = 0.1f;
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 1.2f, self->mtx);
        throwType = 1;
        break;
    case 2: // from the hand 0xA, 3: from 0x10; the other way round with unk17C3 set (its motions then get flag 2)
    case 3:
        speed.z = byLevel(0.5f, 0.8f);
        partNo = attack == 3 ? 0x10 : 0xA;
        if (self->unk17C3) {
            partNo = attack == 3 ? 0xA : 0x10;
        }
        part = cOmBase_childAtIdx((cOmBase *)self, &t[0].partNum, partNo);
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        } else {
            placeAt(&pos, 0.0f, 1.3f, 1.2f, self->mtx);
        }
        setSub(&dir, Getplayer()->pos, &pos, &t[1], &t[2]);
        turnBy(&speed, mtx, yawToward(self, &dir));
        throwType = 3;
        break;
    case 4:
        speed.z = byLevel(0.5f, 0.8f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 0.3f, 0.3f, self->mtx);
        throwType = 4;
        break;
    case 5:
        speed.z = byLevel(0.8f, 1.0f);
        part = cOmBase_childAtIdx((cOmBase *)self, &t[0].partNum, self->unk17C3 ? 0x10 : 0xA);
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        } else {
            placeAt(&pos, 0.0f, 1.3f, 1.2f, self->mtx);
        }
        setSub(&dir, Getplayer()->pos, &pos, &t[0], &t[1]);
        turnBy(&speed, mtx, yawToward(self, &dir));
        throwType = typeOfEnemy(self->emNo);
        break;
    case 6:
        speed.z = byLevel(0.8f, 1.0f);
        part = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 4);
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        } else {
            placeAt(&pos, 0.0f, 1.3f, 1.2f, self->mtx);
        }
        turnBy(&speed, mtx, self->rot.y);
        throwType = typeOfEnemy(self->emNo);
        break;
    case 7:
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        if (self->weapon369 != 0) {
            part = cOmBase_childAt(&self->weapon369->base, &t[0].partNum, 0);
            if (part != 0) {
                placeAt(&pos, 0.0f, 0.0f, 0.8f, part->mtx);
            }
        }
        speed.z = byLevel(0.8f, 1.0f);
        switch (arg) {
        case 0:
        default:
            speed.x = 0.0f;
            break;
        case 1:
            speed.x = 0.1f;
            break;
        case 2:
            speed.x = 0.2f;
            break;
        case 3:
            speed.x = -0.1f;
            break;
        case 4:
            speed.x = -0.2f;
            break;
        }
        turnBy(&speed, mtx, self->rot.y);
        throwType = 0xD;
        break;
    case 8:
        speed.z = byLevel(0.8f, 1.0f);
        part = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 4);
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        } else {
            placeAt(&pos, 0.0f, 1.7f, 0.0f, self->mtx);
        }
        setSub(&dir, Getplayer()->pos, &pos, &t[0], &t[1]);
        turnBy(&speed, mtx, yawToward(self, &dir));
        throwType = 0x12;
        break;
    case 9:
        part = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 0x1F);
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        } else {
            placeAt(&pos, 0.0f, 0.5f, 0.0f, self->mtx);
        }
        cVec_copy3(&dir, Getplayer()->pos);
        dir.y += 1.6f;
        setSub(&dir, &dir, &pos, &t[0], &t[1]);
        setUnit(&speed, &dir, &t[0], &t[1]);
        CVEC_MUL_SCALAR(speed, byLevel(0.5f, 0.8f));
        throwType = 0x13;
        break;
    case 0xA:
        speed.z = byLevel(0.5f, 0.8f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0x14;
        break;
    case 0xB:
        speed.z = byLevel(0.5f, 0.8f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0x15;
        break;
    case 0xC:
        speed.z = byLevel(0.5f, 0.8f);
        speed.z += fRand1_1() * 0.1f;
        if (irand() & 3) { // three of four go astray
            speed.x = fRand1_1() * 0.3f;
            speed.y = fRand1_1() * 0.01f;
        }
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0x16;
        break;
    case 0xD:
        speed.z = byLevel(0.5f, 0.8f);
        speed.z += fRand1_1() * 0.1f;
        speed.x = fRand1_1() * 0.1f;
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 0.0f, 0.3f, self->mtx);
        throwType = 0x17;
        break;
    case 0xE:
        speed.z = byLevel(0.8f, 1.0f);
        turnBy(&speed, mtx, self->rot.y);
        setXyz(&pos, 0.0f, 0.3f, 0.3f);
        switch (arg) {
        case 0:
        default:
            pos.x = 0.0f;
            break;
        case 1:
            pos.x = 1.0f;
            break;
        case 2:
            pos.x = -1.0f;
            break;
        }
        cVec_applyMatrix(&pos, self->mtx);
        throwType = 0x18;
        break;
    case 0xF:
        speed.z = byLevel(0.8f, 1.0f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0x19;
        break;
    case 0x10:
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        if (self->weapon369 != 0) {
            part = cOmBase_childAt(&self->weapon369->base, &t[0].partNum, 0);
            if (part != 0) {
                placeAt(&pos, 0.0f, 0.0f, 0.8f, part->mtx);
            }
        }
        aim.x += fRand1_1();
        aim.y += fRand1_1();
        aim.z += fRand1_1();
        setSub(&dir, &aim, &pos, &t[0], &t[1]);
        setUnit(&speed, &dir, &t[0], &t[1]);
        CVEC_MUL_SCALAR(speed, byLevel(0.3f, 0.5f));
        throwType = 0xC;
        break;
    case 0x11:
        speed.z = 0.2f;
        switch (arg) {
        case 1:
            speed.x = 0.1f;
            break;
        case 0:
            break;
        case 2:
            speed.x = -0.1f;
            break;
        }
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        setSub(&dir, &aim, &pos, &t[0], &t[1]);
        turnBy(&speed, mtx, yawToward(self, &dir));
        throwType = 0xB;
        break;
    case 0x12:
        speed.z = byLevel(0.5f, 0.8f);
        speed.z += fRand1_1() * 0.1f;
        speed.x = fRand1_1() * 0.3f;
        fRand1_1(); // the original uses this one for nothing
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 0.0f, 0.3f, self->mtx);
        throwType = 0x17;
        break;
    case 0x13:
        speed.z = byLevel(0.5f, 0.8f);
        speed.z += fRand1_1() * 0.1f;
        switch (arg) {
        case 0:
            break;
        case 1:
            speed.x = 0.3f;
            break;
        case 2:
            speed.x = -0.3f;
            break;
        case 3:
            speed.x = 0.15f;
            break;
        case 4:
            speed.x = -0.15f;
            break;
        }
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 0.0f, 0.3f, self->mtx);
        throwType = 0x17;
        break;
    case 0x14:
        speed.z = byLevel(0.8f, 1.0f);
        turnBy(&speed, mtx, self->rot.y);
        cVec_copy3(&pos, self->pos);
        pos.y += 1.5f;
        throwType = 2;
        break;
    case 0x15: // six over a quarter turn, all turned by 25 degrees about x
        rot.x = 0.43633232f;
        rot.z = 0.0f;
        switch (arg) {
        case 0:
        default:
            rot.y = -0.7853982f;
            break;
        case 1:
            rot.y = -0.47123888f;
            break;
        case 2:
            rot.y = -0.15707964f;
            break;
        case 3:
            rot.y = 0.15707964f;
            break;
        case 4:
            rot.y = 0.47123888f;
            break;
        case 5:
            rot.y = 0.7853982f;
            break;
        }
        rot.y = rot.y + self->rot.y;
        rot.y = Adjust_theta(rot.y);
        MtxInitRotVec(mtx, &rot, 0);
        speed.z = 0.5f;
        cVec_applyMatrix(&speed, mtx);
        part = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 6);
        if (part != 0) {
            cVec_copy3(&pos, part->pos);
        } else {
            cVec_copy3(&pos, self->pos);
            pos.y += 2.0f;
        }
        throwType = 0x1D;
        break;
    case 0x16:
        speed.z = byLevel(0.5f, 0.8f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 0.3f, 0.3f, self->mtx);
        throwType = 0x10;
        break;
    case 0x17:
        speed.z = 0.3f;
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0x1A;
        break;
    case 0x18:
        speed.z = byLevel(0.5f, 0.8f);
        turnBy(&speed, mtx, self->rot.y);
        placeAt(&pos, 0.0f, 1.3f, 0.3f, self->mtx);
        throwType = 0x11;
        break;
    case 0x19: // a spread at the player from the middle between the parts 9 and 14, 5 degrees apart
        speed.z = byLevel(1.2f, 1.5f);
        cVec_copy3(&pos, self->pos);
        pos.y = player->pos->y;
        part = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 9);
        part2 = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 0xE);
        if (part != 0 && part2 != 0) {
            setMiddle(&pos, part->pos, part2->pos, &t[0], &t[1], &t[3]);
            pos.y = player->pos->y;
        }
        pos.y += 0.3f;
        setSub(&dir, &aim, &pos, &t[0], &t[1]);
        yaw = capVu0Atan2(dir.x, dir.z);
        switch (arg) {
        case 0:
        default:
            yaw += 0.0f;
            break;
        case 1:
            yaw += DEG5;
            break;
        case 2:
            yaw += DEG10;
            break;
        case 3:
            yaw += DEG15;
            break;
        case 4:
            yaw += 0.0f;
            break;
        case 5:
            yaw += -DEG5;
            break;
        case 6:
            yaw += -DEG10;
            break;
        case 7:
            yaw += -DEG15;
            break;
        }
        turnBy(&speed, mtx, yaw);
        throwType = 0x1F;
        break;
    case 0x1A: // the same, slower, from higher up and 10 degrees apart
        speed.z = byLevel(0.8f, 1.0f);
        cVec_copy3(&pos, self->pos);
        pos.y = player->pos->y;
        part = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 9);
        part2 = cOmBase_childAt((cOmBase *)self, &t[0].partNum, 0xE);
        if (part != 0 && part2 != 0) {
            setMiddle(&pos, part->pos, part2->pos, &t[0], &t[1], &t[2]);
            pos.y = player->pos->y;
        }
        pos.y += 1.5f;
        setSub(&dir, &aim, &pos, &t[0], &t[1]);
        yaw = capVu0Atan2(dir.x, dir.z);
        switch (arg) {
        case 0:
        default:
            yaw += 0.0f;
            break;
        case 1:
            yaw += DEG10;
            break;
        case 2:
            yaw += DEG20;
            break;
        case 3:
            yaw += DEG30;
            break;
        case 4:
            yaw += 0.0f;
            break;
        case 5:
            yaw += -DEG10;
            break;
        case 6:
            yaw += -DEG20;
            break;
        case 7:
            yaw += -DEG30;
            break;
        }
        turnBy(&speed, mtx, Adjust_theta(yaw));
        throwType = 0x20;
        break;
    case 0x1B: // two, one from each side
        yaw = Adjust_theta(arg ? self->rot.y + DEG10 : self->rot.y - DEG10);
        speed.z = 0.3f;
        turnBy(&speed, mtx, yaw);
        placeAt(&pos, arg ? 1.0f : -1.0f, 1.3f, 0.3f, self->mtx);
        throwType = arg ? 0x1B : 0x1C;
        break;
    }

    cGameObj_vt(obj)->initial((char *)obj + cGameObj_vt(obj)->initialDelta);
    cVec_copy3(obj->pos, &pos);
    cVec_copy3(&obj->posA, obj->pos);
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    cOmbe_SetSpeed((cOmbe *)obj, (cGameObj *)self, &speed, throwType);
}
