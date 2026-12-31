#include "godhand/DispMgr.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cCoreSave.h"
#include "godhand/cDamageManage.h"
#include "godhand/cEm00.h"
#include "godhand/cEmManage.h"
#include "godhand/cOmWeapon.h"
#include "godhand/cScenario.h"
#include "godhand/cSnd.h"
#include "godhand/cVec.h"
#include "godhand/cWorldLight.h"
#include "godhand/espSys.h"
#include "godhand/gameWork.h"
#include "godhand/globals.h"
#include "godhand/rand.h"
#include "godhand/sceVu0.h"

// Enter an enemy: everything a cEm00 starts with, by its number (emNo) and the stage. Keeps the room's record, registers its effect data, loads the
// model, then size, hit points, first motion and state (the record's appPattern picks how it appears), solid spheres, hidden meshes, weapons,
// companion objects, dice for its behaviour, catch damage, HUD bar, and the volumes it is hit in and hits with. 0 when the model can't be loaded,
// else 1. Read from the disassembly (the decomp has no C for it yet).

/* Fields that cEm00.h still has as padding */
#define EM_AT(self, type, off) (*(type *)((char *)(self) + (off)))
#define SET_DATA(self)   EM_AT(self, SET_EM_DATA, 0x1620)    /* the room record it was entered with; flags1644 and unk1648 lie in it */
#define F614(self)       EM_AT(self, unsigned char, 0x614)
#define F615(self)       EM_AT(self, unsigned char, 0x615)
#define F622(self)       EM_AT(self, unsigned char, 0x622)
#define F623(self)       EM_AT(self, unsigned char, 0x623)   /* forceShown in 0028ebf0.c */
#define F624(self)       EM_AT(self, int, 0x624)
#define KAGE_WORK(self)  ((char *)(self) + 0x780)            /* the shadow's work areas */
#define YAW_1670(self)   EM_AT(self, float, 0x1670)          /* its heading here, beside keepPos */
#define HIT_LEVEL(self)  EM_AT(self, float, 0x16CC)          /* level in 001365b8.c */
#define F16F0(self)      EM_AT(self, float, 0x16F0)
#define F1724(self)      EM_AT(self, float, 0x1724)
#define F172C(self)      EM_AT(self, float, 0x172C)
#define HEIGHT_1738(self) EM_AT(self, float, 0x1738)         /* its height, eased (00243fa0.c) */
#define F1754(self)      EM_AT(self, int, 0x1754)
#define F1758(self)      EM_AT(self, int, 0x1758)
#define MESH(self, off)  EM_AT(self, cModelNode *, off)
#define F17A4(self)      EM_AT(self, int, 0x17A4)
#define CLASS(self)      EM_AT(self, unsigned char, 0x17BA)  /* its class for func_0020D398's dice */
#define F17C2(self)      EM_AT(self, unsigned char, 0x17C2)  /* splashed in 0012c7d0.c */

/* unk186B: the stage, 1 to 8: the room's area, or D_00586AA4 with SAVE_BIT26 or in the extra game */
#define STAGE(self) ((self)->unk186B)
#define ROOM_STAGE  ROOM_AREA(D_007474A0.room)

#define SAVE_BIT26  0x04000000u /* cCoreSaveData.flags; 001f3930.c, the fighting ring's menu, sets D_00586AA4 from the ring's record */
/* flags59C bit 0x8000 or 0x4000: a special battle (0020da18.c) */
#define SPECIAL_BATTLE ((D_007474A0.flags59C & 0x8000) || (D_007474A0.flags59C & 0x4000))

/* flags1644, the room record's flags */
#define ENTER_START_ACTION 0x80000
#define ENTER_ALPHA        0x20000
#define ENTER_LEAVES_ON    0x8000000
#define ENTER_LEAVES_OFF   0x4000000
#define ENTER_17C3         0x20000000
/* func_0025FE30 enters another enemy (0x220 to 0x223, 0x209) in the place of one that goes down: how it did */
#define ENTRY_FLAG_AT_BODY 0x400000
#define ENTRY_FLAG_25      0x2000000
#define ENTRY_FLAG_24      0x1000000

#define EMFLAG_LEAVES_ANOTHER 0x200 /* emFlags: such an enemy comes when this one goes down (func_0025FE30); the name is our guess */
#define FLAG2_ITEM_DROPPED    0x2   /* emFlags2: func_00273D30 sets it when it drops the enemy's item, once */
#define NO_SHADOW             0x80000000 /* kageFlags below 0 */
/* Of 0x21F: one that func_00260890 entered (appPattern 0x12 to 0x16) */
#define IS_COPY(self) ((self)->emFlags2 & CEM00_FLAG2_DEATH_EFFECT)

extern float D_005CB004;           /* hit points for the kinds below that get more of them, times the stage's rate */
extern short D_00755BC4;           /* enemy 0x250's hit points in room 0x45's special battle */
extern char D_0042C9E0[], D_0042C9E8[], D_0042C9F0[], D_0042C9F8[], D_0042CA00[], D_0042CA08[], D_0042CA10[], D_0042CA18[], D_0042CA28[];
extern char D_0042CA30[], D_0042CA38[], D_0042CAB0[], D_0042CAD8[], D_0042CAE0[], D_0042CAE8[], D_0042CAF0[];
extern cModelNode *cModel_getMeshPtr_14B730(cModel *self, char *name);
extern cGameObj *CreateObj(int kind, int dataId);
extern int cModel_calcParts(cModel *self);
extern int cModel_calcWorldParts(cModel *self);
extern int moveMotion(void *self);
extern void IK_InverseKinematics(void *ik, void *self);
extern void cParts_setRotationOrder(char *self, int order);
extern void cObjBase_KageInit(cObjBase *self, char *work, void *shadowData);
extern void MtxInitRotY(void *mtx, float angle);
extern void sceVu0ApplyMatrix(void *v0, const void *m0, const void *v1);
extern void espSys_effDataRegist(void *sys, int no, void *data);
extern void func_002A8578(void *obj, int motA, int motB, int mode, float start, int sel, int keep);
extern int func_00208268(void *self);
extern void func_00207EE0(void *self);
extern void func_00271410(char *self);
extern void func_0026EB00(char *self);
extern char *func_0026AA30(cEm00 *self, int kind);
extern void cOmBase_attachWeaponGripB(cOmBase *self, void *weapon, int left);
extern void cEm00_setAlphaMode(void *self, char mode);
extern void cEm00_setNoLost(cEm00 *self);
extern int TickObj_stepToLimit(cEmManage *self, unsigned int limit);
extern void Spawner_spawnChild(char *self);
extern void func_0013F558(TrackSet *self, struct cOmBase *obj);
extern void cEm12_SetParent(char *self, char *parent, int part);
extern void func_00283BE8(char *self, char *parent, int part);
extern void cEm53_SetParent(char *self, char *parent, int part);
extern void cEm57_SetParent(char *self, char *parent, int part);
extern void func_002844C0(char *self, char *parent, int part);
extern void func_0027D1D0(char *self, char *parent, int part, float *ofs, float *rot);
extern void func_0027E6B8(char *self, char *parent, int part, float *ofs, float *rot);
extern void func_00280BE0(char *self, char *parent, int part, float *ofs, float *rot);
extern void func_00282F40(char *self, char *parent, int part, float *ofs, float *rot);
extern void func_002831A0(void *self);

/* ---- small things ---- */

static __inline__ void setScale(cEm00 *self, float size)
{
    self->scale.x = size;
    self->scale.z = size;
    self->scale.y = size;
}

/* v = (x, y, z), w stays */
static __inline__ void setXyz(cVec *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

/* Hit points by the stage */
#define HP_BY_STAGE(s1, s2, s3, s4, s5, s6, s7, s8)                                                                                                 \
    switch (STAGE(self)) {                                                                                                                          \
    default: hp = s1; break;                                                                                                                        \
    case 2: hp = s2; break;                                                                                                                         \
    case 3: hp = s3; break;                                                                                                                         \
    case 4: hp = s4; break;                                                                                                                         \
    case 5: hp = s5; break;                                                                                                                         \
    case 6: hp = s6; break;                                                                                                                         \
    case 7: hp = s7; break;                                                                                                                         \
    case 8: hp = s8; break;                                                                                                                         \
    }

/* Part idx's matrix (0x80, as the game has it, when the model has no such part) */
static __inline__ const struct cMatrix *partMtx(cEm00 *self, int idx)
{
    cOmBase *part = 0;

    if (idx < self->partNum) {
        part = self->children[idx];
    }
    return (const struct cMatrix *)((char *)part + 0x80);
}
#define BODY_MTX(self) ((const struct cMatrix *)(self)->mtx)

/* The effect data at a slot of the pack becomes effect number no */
#define EFFECT_DATA(no, slot) espSys_effDataRegist(D_007419A0, no, (void *)EM_RES_REC(EM_RES(self), slot))

/* A motion is a pair of records: slot and the one after it */
#define PAIR(slot) motA = EM_RES_REC(EM_RES(self), slot), motB = EM_RES_REC(EM_RES(self), (slot) + 4)
#define SAME(slot) motA = motB = EM_RES_REC(EM_RES(self), slot) /* one motion, without a second */
#define PLAY(slot) func_002A8578(self, EM_RES_REC(EM_RES(self), slot), EM_RES_REC(EM_RES(self), (slot) + 4), 0, 0.0f, 0, 0)

/* How each kind stands */
#define STANDING                                                                                                                                    \
    switch (self->emNo) {                                                                                                                           \
    case 0x202: case 0x203: case 0x213: case 0x216: case 0x217: case 0x229: case 0x22A: case 0x24B: PAIR(0x648); break;                             \
    case 0x256: case 0x27E: PAIR(0x25AC); break;                                                                                                    \
    case 0x242 ... 0x244: PAIR(0x35CC); break;                                                                                                      \
    case 0x214: case 0x215: case 0x21A ... 0x21E: case 0x22C ... 0x22F: case 0x248: case 0x249: case 0x24C: case 0x24E: case 0x25A:                 \
        PAIR(0x10A8); break;                                                                                                                        \
    case 0x225: case 0x24D: PAIR(0x3C88); break;                                                                                                    \
    case 0x252: PAIR(0x24EC); break;                                                                                                                \
    case 0x20A: case 0x20B: case 0x20D: case 0x20E: case 0x218: case 0x245 ... 0x247: PAIR(0x828); break;                                           \
    case 0x278: case 0x279: PAIR(0x1FB0); break;                                                                                                    \
    case 0x250: case 0x251: PAIR(0x18F0); break;                                                                                                    \
    case 0x260: PAIR(0x3038); break;                                                                                                                \
    case 0x264: PAIR(0x326C); break;                                                                                                                \
    case 0x265: PAIR(0x3724); break;                                                                                                                \
    case 0x26A: PAIR(0x3D34); break;                                                                                                                \
    case 0x20C: case 0x24F: PAIR(0x1EAC); break;                                                                                                    \
    case 0x205 ... 0x208: case 0x224: PAIR(0x1560); break;                                                                                          \
    case 0x241: PAIR(0x3A00); break;                                                                                                                \
    case 0x209: case 0x21F: PAIR(0x3418); break;                                                                                                    \
    case 0x20F ... 0x211: case 0x226: case 0x270 ... 0x274: SAME(0xFBC); break;                                                                     \
    case 0x220 ... 0x222: PAIR(0x1BC0); break;                                                                                                      \
    case 0x223: PAIR(0x2D38); break;                                                                                                                \
    case 0x275: case 0x276: PAIR(0x2274); break;                                                                                                    \
    default: PAIR(0x98); break;                                                                                                                     \
    }

static __inline__ void solidOff(cEm00 *self)
{
    cCollisionSolidManage_SetActive(&D_00462FC0, (cGameObj *)self, 0);
}

/* (the original also compares the two and drops the result) */
static __inline__ void setHp(cEm00 *self, short hp)
{
    self->hp = self->hpMax = hp;
}

/* It comes out of an enemy that went down (func_0025FE30): a sound, no collision, alpha 0 at first (func_0026EB00) */
static __inline__ void comesOut(cEm00 *self)
{
    cSnd_SeCall_2CBA48(&D_005FEE00, 0, 5, (struct cObj *)self, 0, 0, 0, 0);
    solidOff(self);
    self->hitFlash = 15.0f;
    func_0026EB00((char *)self);
}

/* Another 0x21F, entered by func_00260890: 50 hit points, no collision, no item, no shadow */
#define ENTER_COPY(arg)                                                                                                                             \
    motA = EM_RES_REC(EM_RES(self), 0x3538);                                                                                                        \
    motB = EM_RES_REC(EM_RES(self), 0x3540);                                                                                                        \
    cEm00_setAction(self, 0, 0x8B, 2, arg);                                                                                                         \
    setHp(self, 50);                                                                                                                                \
    solidOff(self);                                                                                                                                 \
    start = 40.0f;                                                                                                                                  \
    self->emFlags2 |= CEM00_FLAG2_DEATH_EFFECT | FLAG2_ITEM_DROPPED;                                                                                \
    self->kageFlags |= NO_SHADOW

static __inline__ void solidUnit(cEm00 *self, int priority)
{
    cCollisionSolidManage_CreateUnit(&D_00462FC0, (cGameObj *)self, priority, 0.2f);
}

static __inline__ void solidSphere(cEm00 *self, const struct cMatrix *mtx, cVec *ofs, float x, float y, float z, float radius)
{
    cVec_set4(ofs, x, y, z, 1.0f);
    cCollisionSolidManage_CreateSphere(&D_00462FC0, (cGameObj *)self, mtx, ofs, radius);
}

static __inline__ void hideMesh(cEm00 *self, char *name)
{
    cModelNode *mesh = cModel_getMeshPtr_14B730((cModel *)self, name);

    if (mesh != 0) {
        mesh->dispFlags |= CMODEL_NODE_HIDE;
    }
}

/* Give it a new weapon of the kind, held as func_0026AB20 does */
static __inline__ void giveWeapon(cEm00 *self, int kind)
{
    func_0026AB20(self, (struct cOmWeapon *)func_0026AA30(self, kind), kind);
}

static __inline__ int initObj(cGameObj *obj)
{
    cGameObjVt *vt = cGameObj_vt(obj);

    return vt->initial((char *)obj + vt->initialDelta);
}

/* *slot = a new object of the kind; 0 (and no object kept) when that fails */
static __inline__ int makeObj(cGameObj **slot, int kind)
{
    cGameObj *obj = CreateObj(kind, 0xFFFF);

    *slot = obj;
    if (obj != 0) {
        if (initObj(obj)) {
            return 1;
        }
        *slot = 0;
    }
    return 0;
}
#define MAKE(field, kind) makeObj((cGameObj **)&self->field, kind)

/* 150 to 300 frames */
static __inline__ float randomWait(void)
{
    return fRand0_1() * 5.0f * 30.0f + 150.0f;
}

/* A sphere the enemy is hit in, on one of its parts; its size goes with the enemy's */
static __inline__ int hitSphere(cEm00 *self, const struct cMatrix *mtx, cVec *ofs, float x, float y, float z, float radius)
{
    cVec_set4(ofs, x, y, z, 1.0f);
    return cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->take, mtx, ofs, self->scale.z * radius);
}

static __inline__ cDamageUnit *newGive(cEm00 *self, int no, int kind)
{
    self->give[no].give = cDamageManage_CreateDamageGive(&D_00574380, kind, (cGameObj *)self);
    return (cDamageUnit *)self->give[no].give;
}

static __inline__ void giveReady(cEm00 *self, int no, int colIdx)
{
    self->give[no].colIdx = colIdx;
    cDamageUnit_SetDamageCollActive((cDamageUnit *)self->give[no].give, 0);
}

/* The strong kinds flinch slowly; what 0x622 does isn't known */
#define SLOW_FLINCH(self) ((self)->slowFlinch = 1)
#define BIG(self) ((self)->slowFlinch = 1, F622(self) = 1)

int func_002022D0(cEm00 *self, SET_EM_DATA *data, void *parent)
{
    cEffectParam fx;
    union { // each block's own locals, on the same slots
        struct {
            cVec ofs, rot, size;
        } v;
        float mtx[16];
    } t;
    cVec front;
    cGameObj *obj;
    int motA, motB, hp, items, base, byLevel, enterFlags;
    float start, rate;

    SET_EM_DATA_copy(&SET_DATA(self), data);
    self->emNo = SET_DATA(self).seBank;
    cEffectParam_init(&fx);
    fx.unk70 = 0;
    fx.unk72 = 0;
    fx.unk74 = 0;
    fx.unk78 = 0;
    STAGE(self) = ROOM_STAGE;
    if ((D_00569B70.data->flags & SAVE_BIT26) || D_003C2F84->extraGame) {
        STAGE(self) = D_00586AA4;
    }
    self->unk6EC = 0;
    self->weapon366 = 0;
    self->fx2 = 0;
    self->fx3 = 0;
    self->fx4 = 0;
    self->weapon375 = 0;
    self->fx6 = 0;
    self->weapon369 = 0;
    self->weapon36D = 0;
    self->unk70C = 0;
    self->obj212 = 0;
    self->obj253 = 0;
    self->obj257 = 0;
    self->obj27F = 0;
    self->subA = 0;
    self->unk744 = 0;
    self->sub0 = 0;
    self->sub1 = 0;
    self->sub2 = 0;

    // the effects its pack brings
    if (self->actorId < 0x220 || self->actorId > 0x222) {
        switch (self->emNo) {
        case 0x20C: case 0x24F: EFFECT_DATA(0x64, 0x1EA8); break;
        case 0x214: case 0x215: EFFECT_DATA(0x6C, 0x1A94); break;
        case 0x223: EFFECT_DATA(0x7B, 0x2D34); break;
        case 0x241: EFFECT_DATA(0x99, 0x39FC); break;
        case 0x252: EFFECT_DATA(0x72, 0x10A4); EFFECT_DATA(0xAA, 0x24E8); break;
        case 0x264: EFFECT_DATA(0xAA, 0x24E8); EFFECT_DATA(0xBC, 0x3268); break;
        case 0x265: EFFECT_DATA(0xBD, 0x3720); break;
        case 0x250: case 0x251: EFFECT_DATA(0xA8, 0x18EC); break;
        case 0x260: EFFECT_DATA(0xA8, 0x18EC); EFFECT_DATA(0xB8, 0x3030); break;
        case 0x256: case 0x27E: EFFECT_DATA(0xAE, 0x258C); break;
        case 0x209: EFFECT_DATA(0x61, 0x340C); break;
        case 0x21F: EFFECT_DATA(0x61, 0x340C); EFFECT_DATA(0x77, 0x3504); break;
        case 0x270 ... 0x274: EFFECT_DATA(0xC8, 0x2150); break;
        case 0x275: case 0x276: EFFECT_DATA(0xCD, 0x2270); break;
        case 0x208: case 0x20B: EFFECT_DATA(0x63, 0x1DB0); break;
        case 0x21C: EFFECT_DATA(0x63, 0x1DB0); EFFECT_DATA(0x72, 0x10A4); break;
        case 0x211: EFFECT_DATA(0x69, 0x2448); break;
        case 0x20E: case 0x213: case 0x217: EFFECT_DATA(0x6F, 0x2F10); break;
        case 0x26A: EFFECT_DATA(0xC2, 0x3D30); break;
        case 0x247: EFFECT_DATA(0x9F, 0x3C34); break;
        case 0x218: case 0x246: EFFECT_DATA(0x9E, 0x3BF8); break;
        case 0x278: case 0x279: EFFECT_DATA(0xD0, 0x1FAC); EFFECT_DATA(0x9E, 0x3BF8); break;
        case 0x21A: case 0x21B: case 0x21D: case 0x21E: case 0x225: case 0x22C ... 0x22F: case 0x248: case 0x249: case 0x24C ... 0x24E:
        case 0x25A: EFFECT_DATA(0x72, 0x10A4); break;
        case 0x242 ... 0x244: EFFECT_DATA(0x9A, 0x35C8); break;
        }
    }

    if (func_00208268(self) == 0) {
        return 0;
    }
    func_0028EBF0((cGameObj *)self, data, parent);
    cParts_setRotationOrder((char *)self, 4);
    func_00207EE0(self);

    // its size: one of eight in turn, but most kinds have their own
    self->unk17D0 = cEmManage_getNextNo(&D_005864F0);
    switch (self->unk17D0 & 7) {
    case 0: setScale(self, 1.04f); break;
    case 1: setScale(self, 1.07f); break;
    case 2: setScale(self, 1.06f); break;
    case 3: setScale(self, 1.1f); break;
    case 4: setScale(self, 1.08f); break;
    case 5: setScale(self, 1.1f); break;
    case 6: setScale(self, 1.05f); break;
    case 7: setScale(self, 1.09f); break;
    }
    if (self->actorId == 0x204) {
        setScale(self, 1.0f);
    }
    switch (self->emNo) {
    case 0x220 ... 0x222: setScale(self, 1.2f); break;
    case 0x223: setScale(self, 1.0f); break;
    case 0x250: case 0x251: setScale(self, 1.2f); break;
    case 0x260: setScale(self, 2.0f); break;
    case 0x264: setScale(self, 1.5f); break;
    case 0x265: setScale(self, 1.5f); break;
    case 0x26A: setScale(self, 20.0f); break;
    case 0x23B: setScale(self, 1.15f); break;
    case 0x205 ... 0x207: case 0x209: case 0x20A: case 0x20C: case 0x20D: case 0x20F: case 0x211: case 0x21F: case 0x224: case 0x245:
    case 0x270 ... 0x274: setScale(self, 1.0f); break;
    case 0x247: setScale(self, 1.15f); break;
    case 0x241: setScale(self, 1.08f); break;
    case 0x210: case 0x226: setScale(self, 1.25f); break;
    case 0x21C:
        setScale(self, 1.02f);
        if (ROOM_STAGE == 8) {
            setScale(self, 1.15f);
        }
        break;
    case 0x208: case 0x20B: setScale(self, 1.0f); break;
    case 0x275: case 0x276: setScale(self, 1.3f); break;
    case 0x204: case 0x227 ... 0x22B: case 0x23A: case 0x243: case 0x244: case 0x24B: setScale(self, 1.2f); break;
    case 0x25B: setScale(self, 1.0f); break;
    case 0x22C ... 0x22F: case 0x25A: setScale(self, 1.15f); break;
    case 0x24A: setScale(self, 1.2f); break;
    case 0x249: case 0x24E: setScale(self, 1.15f); break;
    case 0x225: case 0x24D: setScale(self, 1.2f); break;
    case 0x278: case 0x279: setScale(self, 1.2f); break;
    case 0x20E: setScale(self, 1.0f); break;
    case 0x218: case 0x246: setScale(self, 1.2f); break;
    // no break after the first two in the original: they all end at 1.1
    case 0x256: setScale(self, 1.1f);
    case 0x27E: setScale(self, 1.05f);
    case 0x213 ... 0x215: case 0x217: case 0x24F: case 0x252: setScale(self, 1.1f); break;
    }
    fx.size = self->scale.y;
    func_00271410((char *)self);

    // hit points
    F622(self) = 0;
    switch (self->emNo) {
    default: HP_BY_STAGE(74, 96, 118, 148, 170, 192, 222, 244); break;
    case 0x227 ... 0x22F: case 0x23A: case 0x243: case 0x24A: case 0x24B:
        SLOW_FLINCH(self);
        HP_BY_STAGE(322, 388, 455, 544, 610, 677, 766, 832);
        break;
    case 0x225:
        SLOW_FLINCH(self);
        HP_BY_STAGE(522, 588, 655, 744, 810, 877, 966, 1032);
        break;
    case 0x24D:
        SLOW_FLINCH(self);
        HP_BY_STAGE(322, 388, 455, 544, 610, 677, 766, 832);
        break;
    case 0x25A:
        SLOW_FLINCH(self);
        HP_BY_STAGE(222, 288, 355, 444, 510, 577, 666, 732);
        break;
    case 0x25B: SLOW_FLINCH(self); hp = 3000; break;
    case 0x204: case 0x244: SLOW_FLINCH(self); hp = 1500; break;
    case 0x20F: case 0x210: case 0x226: HP_BY_STAGE(37, 51, 66, 81, 96, 111, 125, 140); break;
    case 0x20A: case 0x20D: case 0x245: HP_BY_STAGE(148, 192, 236, 296, 340, 399, 444, 488); break;
    case 0x20C: case 0x246:
        HP_BY_STAGE(148, 192, 236, 296, 340, 399, 444, 488);
        SLOW_FLINCH(self);
        break;
    case 0x218: BIG(self); hp = 2000; break;
    case 0x247: case 0x24F: BIG(self); hp = 1500; break;
    case 0x205: case 0x207: case 0x224: HP_BY_STAGE(111, 148, 185, 222, 259, 296, 333, 370); break;
    case 0x241: BIG(self); hp = 1000; break;
    case 0x206:
        HP_BY_STAGE(373, 500, 622, 747, 871, 996, 1120, 1245);
        BIG(self);
        break;
    case 0x250:
        BIG(self);
        hp = ROOM_STAGE == 0 ? 3000 : 1000;
        if (SPECIAL_BATTLE && D_007474A0.room == 0x45) {
            hp = D_00755BC4;
        }
        break;
    case 0x251: BIG(self); hp = ROOM_STAGE == 0 ? 3300 : 1400; break;
    case 0x252: BIG(self); hp = ROOM_STAGE == 0 ? 3500 : 1900; break;
    case 0x256:
        BIG(self);
        hp = STAGE(self) == 8 ? 5000 : 4000;
        if (ROOM_STAGE == 0) {
            hp = 5500;
        }
        break;
    case 0x27E: BIG(self); hp = 12000; break;
    case 0x260: BIG(self); hp = ROOM_STAGE == 0 ? 3500 : 2500; break;
    case 0x264: BIG(self); hp = ROOM_STAGE == 0 ? 4500 : 3400; break;
    case 0x265: BIG(self); hp = ROOM_STAGE == 0 ? 4600 : 4000; break;
    case 0x26A: BIG(self); hp = 12000; break;
    case 0x214: case 0x215: BIG(self); hp = 580; break;
    case 0x21C: hp = STAGE(self) == 4 || STAGE(self) == 8 ? 1000 : 800; BIG(self); break;
    case 0x208: hp = STAGE(self) == 4 ? 1050 : 800; BIG(self); break;
    case 0x20B: hp = STAGE(self) == 4 ? 1220 : 800; BIG(self); break;
    case 0x220: BIG(self); HP_BY_STAGE(330, 370, 420, 460, 500, 540, 580, 620); break;
    case 0x221: BIG(self); HP_BY_STAGE(380, 420, 480, 510, 550, 590, 630, 670); break;
    case 0x222: BIG(self); HP_BY_STAGE(430, 470, 520, 560, 600, 640, 680, 720); break;
    case 0x223: BIG(self); HP_BY_STAGE(600, 700, 800, 900, 1000, 1100, 1200, 1300); break;
    case 0x209: BIG(self); HP_BY_STAGE(450, 540, 620, 700, 790, 870, 950, 1000); break;
    case 0x21F: BIG(self); hp = 4000; break;
    case 0x275: BIG(self); hp = 2100; break;
    case 0x276: BIG(self); hp = 2500; break;
    case 0x211: BIG(self); hp = 1660; break;
    case 0x270: hp = STAGE(self) < 6 ? 530 : 750; BIG(self); break;
    case 0x271: hp = STAGE(self) < 6 ? 600 : 850; BIG(self); break;
    case 0x272: hp = STAGE(self) < 5 ? 420 : 600; BIG(self); break;
    case 0x273: hp = STAGE(self) < 5 ? 350 : 480; BIG(self); break;
    case 0x274: hp = STAGE(self) < 5 ? 660 : 900; BIG(self); break;
    case 0x279: BIG(self); hp = 2500; break;
    case 0x20E: case 0x213: case 0x217: case 0x278: BIG(self); hp = 1250; break;
    }

    // some kinds get more, by the god items the player owns
    if (ROOM_STAGE != 0) {
        unsigned int owned = cCoreSave_getGodItemNum(&D_00569B70);

        items = owned > 1 ? owned : 0;
        switch (STAGE(self)) {
        case 1:
        default: rate = 0.8f, base = 35; break;
        case 2: rate = 1.0f, base = 45; break;
        case 3: rate = 1.2f, base = 50; break;
        case 4: rate = 1.4f, base = 60; break;
        case 5: rate = 1.6f, base = 67; break;
        case 6: rate = 1.8f, base = 75; break;
        case 7: rate = 2.0f, base = 87; break;
        case 8: rate = 2.2f, base = 100; break;
        }
        switch (self->emNo) {
        default: base = 0; break;
        case 0x250 ... 0x252: case 0x256: case 0x260: case 0x264: case 0x265: base = base * items + (int)(D_005CB004 * rate); break;
        case 0x244: case 0x24F: case 0x275: case 0x278: case 0x279: base = (base * items + (int)(D_005CB004 * rate)) / 2; break;
        case 0x208: case 0x20B: case 0x21C: base = (base * items + (int)(D_005CB004 * rate)) / 3; break;
        case 0x214: case 0x215: base = (base * items + (int)(D_005CB004 * rate)) / 4; break;
        }
        hp += base;
    }
    if (!(D_00569B70.data->flags & SAVE_BIT26)) {
        if (cCoreSave_getGameDifficulty(&D_00569B70) == 0) {
            hp = (int)((float)hp * 0.8f);
        }
        if (cCoreSave_getGameDifficulty(&D_00569B70) == 2) {
            hp += 20;
        }
    }
    setHp(self, hp);
    self->hitFlash = 5.0f;

    // its first motion and what it does
    start = 0.0f;
    STANDING
    switch (self->emNo) {
    default:
        switch (SET_DATA(self).appPattern) {
        default: cEm00_setAction(self, 0, 1, 0, 0); break;
        case 4:
            switch (self->emNo) {
            case 0x214: case 0x215: case 0x21A ... 0x21E: case 0x225: case 0x22C ... 0x22F: case 0x248: case 0x249: case 0x24C ... 0x24E:
            case 0x252: case 0x25A: PAIR(0x1418); break;
            case 0x20A ... 0x20E: case 0x218: case 0x245 ... 0x247: case 0x24F: PAIR(0x828); break;
            case 0x278: case 0x279: PAIR(0x1FB0); break;
            case 0x250: case 0x251: PAIR(0x18F0); break;
            case 0x260: PAIR(0x3038); break;
            case 0x264: PAIR(0x326C); break;
            case 0x265:
                if (self->emFlags2 & 0x20000000) {
                    PAIR(0x38B8);
                } else {
                    PAIR(0x3724);
                }
                break;
            case 0x26A: PAIR(0x3D34); break;
            case 0x205 ... 0x208: case 0x224: case 0x241: PAIR(0x1800); break;
            case 0x209: case 0x21F: PAIR(0x3418); break;
            case 0x20F ... 0x211: case 0x226: case 0x270 ... 0x274: PAIR(0xFC4); break;
            default: PAIR(0x40C); break;
            }
            cEm00_setAction(self, 0, 1, 0, 1);
            break;
        case 1:
            switch (self->emNo) {
            default: PAIR(0x3FC); break;
            case 0x244: PAIR(0x36F8); break;
            case 0x21A ... 0x21E: case 0x225: case 0x22C ... 0x22F: case 0x248: case 0x249: case 0x24C ... 0x24E: case 0x252: PAIR(0x1438); break;
            case 0x20A ... 0x20E: case 0x218: case 0x245 ... 0x247: case 0x24F: case 0x278: case 0x279: PAIR(0xBD8); break;
            case 0x250: case 0x251: PAIR(0x18F0); break;
            case 0x260: PAIR(0x3038); break;
            case 0x264: PAIR(0x326C); break;
            case 0x265: PAIR(0x3724); break;
            case 0x26A: PAIR(0x3D34); break;
            case 0x205 ... 0x208: case 0x224: PAIR(0x1560); break;
            case 0x241: PAIR(0x3A00); break;
            case 0x209: case 0x21F: PAIR(0x3418); break;
            case 0x20F ... 0x211: case 0x226: case 0x270 ... 0x274: PAIR(0xFAC); break;
            case 0x220 ... 0x222: PAIR(0x1BC0); break;
            case 0x223: PAIR(0x2D38); break;
            }
            cEm00_setAction(self, 0, 1, 0, 2);
            break;
        case 5:
            switch (self->emNo) {
            default: PAIR(0x3FC); break;
            case 0x244: PAIR(0x36F8); break;
            case 0x21A ... 0x21E: case 0x225: case 0x22C ... 0x22F: case 0x248: case 0x249: case 0x24C ... 0x24E: case 0x252: case 0x25A:
                PAIR(0x1438); break;
            case 0x20A ... 0x20E: case 0x218: case 0x245 ... 0x247: case 0x24F: case 0x278: case 0x279: PAIR(0xBD8); break;
            case 0x250: case 0x251: PAIR(0x18F0); break;
            case 0x260: PAIR(0x3038); break;
            case 0x264: PAIR(0x326C); break;
            case 0x265: PAIR(0x3724); break;
            case 0x26A: PAIR(0x3D34); break;
            case 0x205 ... 0x208: case 0x224: PAIR(0x1560); break;
            case 0x241: PAIR(0x3A00); break;
            case 0x209: case 0x21F: PAIR(0x3418); break;
            case 0x20F ... 0x211: case 0x226: case 0x270 ... 0x274: PAIR(0xFD4); break;
            case 0x220 ... 0x222: PAIR(0x1BC0); break;
            case 0x223: PAIR(0x2D38); break;
            }
            cEm00_setAction(self, 0, 1, 0, 3);
            break;
        case 2: PAIR(0x41C); cEm00_setAction(self, 0, 0x71, 0, 0); break;
        case 3: PAIR(0xC08); cEm00_setAction(self, 0, 0x67, 0, 0); break;
        case 6: STANDING cEm00_setAction(self, 0, 2, 0, 0); break;
        case 7:
            if (self->emNo == 0x20D) {
                PAIR(0x1EAC);
                cEm00_setAction(self, 0, 0x26, 0, 0);
            } else {
                SAME(0xFBC);
                cEm00_setAction(self, 0, 0x35, 0, 0);
            }
            break;
        case 8: PAIR(0xFD4); cEm00_setAction(self, 0, 0x72, 0, 0); break;
        case 0xA: PAIR(0x434); cEm00_setAction(self, 0, 0x76, 0, 0); break;
        case 0xB: PAIR(0x18F0); cEm00_setAction(self, 0, 0x77, 0, 0); break;
        case 0xC: // jumps to a fixed place
            if (self->emNo == 0x208) {
                PAIR(0x1560);
            } else if (self->emNo == 0x21C) {
                PAIR(0x10A8);
            } else {
                PAIR(0x98);
            }
            self->unk6D0.x = self->emNo == 0x208 ? 2.154f : -2.47f;
            self->unk6D0.y = 4.5f;
            self->unk6D0.z = -10.0f;
            self->unk6E0 = 0.0f;
            cEm00_setAction(self, 0, CEM00_PHASE_JUMP, 0, 1);
            break;
        case 0xD: PAIR(0xCF8); cEm00_setAction(self, 0, 0x7B, 0, 0); break;
        case 0xE: PAIR(0x1560); cEm00_setAction(self, 0, 0x7C, 0, 0); break;
        case 0xF: PAIR(0x10A8); cEm00_setAction(self, 0, 0x7D, 0, 0); break;
        case 0x10: PAIR(0x10A8); cEm00_setAction(self, 0, 0x79, 0, 0); break;
        case 0x11: motA = EM_RES_REC(EM_RES(self), 0xD78); motB = 0; cEm00_setAction(self, 0, 0x87, 0, 0); break;
        case 0x12: ENTER_COPY(0); break;
        case 0x13: ENTER_COPY(1); break;
        case 0x14: ENTER_COPY(2); break;
        case 0x15: ENTER_COPY(3); break;
        case 0x16: ENTER_COPY(4); break;
        case 0x17: PAIR(0xBE8); self->emFlags |= 0x400000; cEm00_setAction(self, 0, 0x68, 0, 0); break;
        case 0x1A: cEm00_setAction(self, 0, 0x90, 0, 0); break;
        case 0x1B: cEm00_setAction(self, 0, 0x91, 0, 0); break;
        case 0x1C: PAIR(0xC34); start = 80.0f; cEm00_setAction(self, 0, 0x92, 0, 0); break;
        case 0x1D: PAIR(0x10A8); cEm00_setAction(self, 0, 0x93, 0, 0); break;
        case 0x1F: // at a fixed place
            self->pos->x = 7.403f;
            self->pos->y = 7.129f;
            self->pos->z = 13.5502f;
            cVec_copy3(&self->posA, self->pos);
            self->rot.y = 3.1415927f;
            PAIR(0x2FB4);
            cEm00_setAction(self, 0, 0x97, 0, 0);
            break;
        case 0x20: PAIR(0x2148); cEm00_setAction(self, 0, 0x98, 0, 0); break;
        case 0x22:
            PAIR(0x1F70);
            F623(self) = 1;
            self->objFlags |= CMODEL_F_SHOWN;
            cEm00_setAction(self, 0, 0x94, 0, 0);
            break;
        case 0x23:
            if (self->emNo == 0x22C) {
                PAIR(0x3710);
            } else if (self->emNo == 0x21C) {
                PAIR(0x3708);
            } else {
                PAIR(0x36F0);
            }
            cEm00_setAction(self, 0, 0x95, 0, 0);
            break;
        }
        func_002A8578(self, motA, motB, 0, start, 0, 0);
        break;
    case EM_NO_TWIN_A ... EM_NO_TWIN_C:
        self->emFlags2 |= CEM00_FLAG2_DEATH_EFFECT;
        if (SET_DATA(self).appPattern == 0x21) {
            self->emFlags |= 0x30000;
            solidOff(self);
            cEm00_setAction(self, 0, 0xA0, 0, 0);
            PLAY(0x1D80);
            setHp(self, 100);
        } else if (SET_DATA(self).appPattern == 0x1E) {
            cEm00_setAction(self, 0, 0, 0, 0);
            PLAY(0x1BC0);
        } else {
            comesOut(self);
            enterFlags = self->flags1644;
            if (enterFlags & ENTRY_FLAG_AT_BODY) {
                cEm00_setAction(self, 0, 4, 2, 0);
                PLAY(0x1D78);
            } else if (enterFlags & ENTRY_FLAG_25) {
                self->seqFlags |= 0x200;
                PLAY(0x1CE8);
                cEm00_setAction(self, 1, 0xE, 0, 0);
            } else if (enterFlags & ENTRY_FLAG_24) {
                PLAY(0x1CF0);
                cEm00_setAction(self, 1, 0xE, 0, 0);
            } else {
                cEm00_setAction(self, 0, 4, 0, 0);
                PLAY(0x1BC0);
            }
        }
        break;
    case 0x223:
        self->emFlags2 |= CEM00_FLAG2_DEATH_EFFECT;
        if (SET_DATA(self).appPattern == 0x1E) {
            cEm00_setAction(self, 0, 0, 0, 0);
            PLAY(0x2D38);
        } else {
            comesOut(self);
            if (self->flags1644 & ENTRY_FLAG_AT_BODY) {
                cEm00_setAction(self, 0, 4, 4, 0);
                PLAY(0x2EE4);
            } else {
                SetEffect(0x7B, 0xB7, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
                enterFlags = self->flags1644;
                if (enterFlags & ENTRY_FLAG_25) {
                    self->seqFlags |= 0x200;
                    PLAY(0x2E7C);
                    cEm00_setAction(self, 1, 0xD, 0, 0);
                } else if (enterFlags & ENTRY_FLAG_24) {
                    PLAY(0x2E7C);
                    cEm00_setAction(self, 1, 0xD, 0, 0);
                } else {
                    cEm00_setAction(self, 0, 4, 0, 0);
                    PLAY(0x2D38);
                }
            }
        }
        break;
    case 0x209:
        if (D_00569B70.data->flags & SAVE_BIT26) {
            cEm00_setAction(self, 0, 0, 0, 0);
            PLAY(0x3418);
        } else if (SET_DATA(self).appPattern == 0x1E) {
            cEm00_setAction(self, 0, 0, 0, 0);
            PLAY(0x3418);
        } else {
            comesOut(self);
            cEm00_setAction(self, 0, 4, 6, 0);
            PLAY(0x3418);
            obj = CreateObj(0x42A, 0xFFFF);
            if (obj != 0) { // one step ahead of it, facing as it does
                CVEC_ZERO(front);
                MtxInitRotY(t.mtx, self->rot.y);
                front.x = 0.0f;
                front.y = 0.0f;
                front.z = 1.0f;
                sceVu0ApplyMatrix(&front, t.mtx, &front);
                VU0_VADD_XYZ_IP(&front, 0, self->pos);
                initObj(obj);
                cVec_copy3(obj->pos, &front);
                cVec_copy3(&obj->posA, &front);
                cVec_copy3(&obj->rot, &self->rot);
            }
        }
        break;
    case EM_NO_WEAPON_HOLDER:
        HEIGHT_1738(self) = self->pos->y;
        cEm00_setAction(self, 0, 0x7F, 0, 0);
        PLAY(0xCF8);
        break;
    case 0x26A:
        cEm00_setAction(self, 0, 0x6B, 0, 0);
        PLAY(0x3D34);
        SetEffect(0xC2, 0xC, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        break;
    case 0x23B:
        cEm00_setAction(self, 0, 0x99, 0, 0);
        PLAY(0x2BC);
        break;
    case 0x275:
        if (SET_DATA(self).appPattern == 1) {
            cEm00_setAction(self, 0, 0x96, 0, 0);
            PLAY(0x23F8);
        } else {
            cEm00_setAction(self, 0, 0, 0, 0);
            PLAY(0x2274);
        }
        break;
    }

    // its first pose
    if ((D_00569B70.data->flags & SAVE_BIT26) || D_003C2F84->extraGame) {
        self->emFlags2 |= FLAG2_ITEM_DROPPED;
    }
    moveMotion(self);
    if (self->flags1644 & ENTER_START_ACTION) {
        cEmActorVt *vt = (cEmActorVt *)self->vtable;

        vt->startAction((char *)self + vt->startDelta);
    }
    cModel_calcParts((cModel *)self);
    IK_InverseKinematics(self->ik, self);
    cModel_calcWorldParts((cModel *)self);
    if (self->emNo != 0x264) {
        cObjBase_KageInit((cObjBase *)self, KAGE_WORK(self), D_003C3F68);
    } else {
        cObjBase_KageInit((cObjBase *)self, KAGE_WORK(self), D_003C3FB0);
    }

    // the ones the manager keeps by number
    if (self->emNo == 0x214) {
        D_005864F0.unk560[0] = (cEmActor *)self;
    }
    if (self->emNo == 0x215) {
        D_005864F0.unk560[1] = (cEmActor *)self;
    }
    if (self->emNo == 0x208) {
        D_005864F0.unk560[2] = (cEmActor *)self;
    }
    if (self->emNo == 0x20B) {
        D_005864F0.unk560[3] = (cEmActor *)self;
    }
    if (self->emNo == 0x21C) {
        D_005864F0.unk560[4] = (cEmActor *)self;
    }
    if (self->emNo == 0x270) {
        func_00293760(&D_005864F0, (cEmActor *)self);
    }
    if (self->emNo == 0x271) {
        func_00293760(&D_005864F0, (cEmActor *)self);
    }
    if (self->emNo == 0x272) {
        func_00293760(&D_005864F0, (cEmActor *)self);
    }
    if (self->emNo == 0x273) {
        func_00293760(&D_005864F0, (cEmActor *)self);
    }
    if (self->emNo == 0x274) {
        func_00293760(&D_005864F0, (cEmActor *)self);
    }
    if (self->emNo == 0x278) {
        D_005864F0.unk588[0] = (cEmActor *)self;
    }
    if (self->emNo == 0x275) {
        D_005864F0.unk588[1] = (cEmActor *)self;
    }
    if (self->emNo == 0x21F && !IS_COPY(self)) {
        D_005864F0.unk588[2] = (cEmActor *)self;
    }
    if (self->emNo == 0x264) {
        D_005864F0.unk588[3] = (cEmActor *)self;
    }

    // where it is solid
    HIT_LEVEL(self) = 0.4f;
    switch (self->emNo) {
    default:
        solidUnit(self, 5);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, 0.0f, 0.5f);
        break;
    case 0x20A ... 0x20E: case 0x218: case 0x245 ... 0x247: case 0x24F ... 0x251: case 0x278: case 0x279:
        solidUnit(self, 5);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, 0.0f, 0.7f);
        break;
    case 0x20F ... 0x211: case 0x226: case 0x270 ... 0x274:
        solidUnit(self, 5);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, 0.0f, 0.3f);
        break;
    case 0x260:
        solidUnit(self, 5);
        solidSphere(self, partMtx(self, 0), &t.v.ofs, 0.0f, 0.0f, 0.0f, 1.5f);
        HIT_LEVEL(self) = 1.0f;
        break;
    case 0x264:
        solidUnit(self, 0);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, -0.2f, 1.4f);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, 0.6f, 1.0f);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, 1.0f, 1.0f);
        HIT_LEVEL(self) = 1.0f;
        break;
    case 0x265:
        solidUnit(self, 0);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, 0.0f, 1.8f);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, -0.8f, 1.0f);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, -1.4f, 1.0f);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, -2.0f, 1.0f);
        solidSphere(self, BODY_MTX(self), &t.v.ofs, 0.0f, 0.5f, -2.6f, 1.0f);
        HIT_LEVEL(self) = 2.5f;
        break;
    case 0x26A:
        solidUnit(self, 0);
        solidSphere(self, partMtx(self, 0x10), &t.v.ofs, 0.0f, 0.2f, 0.0f, 2.5f);
        solidSphere(self, partMtx(self, 9), &t.v.ofs, 0.0f, 0.1f, 0.0f, 2.5f);
        solidSphere(self, partMtx(self, 0xE), &t.v.ofs, 0.0f, 0.1f, 0.0f, 2.5f);
        HIT_LEVEL(self) = 1.0f;
        break;
    }

    switch (self->emNo) {
    default: cEm00_setAlphaMode(self, 1); break;
    case 0x20E: case 0x213: case 0x217: case 0x218: case 0x21F: case 0x250 ... 0x252: case 0x256: case 0x264: case 0x265: case 0x26A:
    case 0x275: case 0x276: case 0x278: case 0x279: case 0x27E: cEm00_setAlphaMode(self, 0); break;
    }
    if (self->flags1644 & ENTER_ALPHA) {
        cEm00_setAlphaMode(self, 0);
    }
    switch (self->emNo) {
    case 0x220:
        F614(self) = 1;
        self->unk531 = 5;
        SetEffect(0x58, 3, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x221:
        F614(self) = 1;
        self->unk531 = 5;
        SetEffect(0x58, 0x3C, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x222:
        F614(self) = 1;
        self->unk531 = 5;
        SetEffect(0x58, 0x3B, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x250: case 0x251:
        SetEffect(0xA8, 1, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        self->unk531 = 6;
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x264:
        SetEffect(0xBC, 0x20, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        self->unk531 = 6;
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x223:
        F614(self) = 1;
        self->unk531 = 5;
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x21F:
        F615(self) = 1;
        self->unk531 = 6;
        cEm00_setAlphaMode(self, 0);
        if IS_COPY(self) {
            F615(self) = 0;
        }
        break;
    case 0x21C:
        if (ROOM_STAGE != 8) {
            self->unk531 = 6;
            cEm00_setAlphaMode(self, 0);
        }
        break;
    case 0x208: case 0x20B: case 0x20E: case 0x213 ... 0x215: case 0x217: case 0x244: case 0x24F: case 0x252: case 0x256: case 0x260:
    case 0x265: case 0x26A: case 0x270 ... 0x276: case 0x278: case 0x279: case 0x27E:
        self->unk531 = 6;
        cEm00_setAlphaMode(self, 0);
        break;
    case 0x211:
        SetEffect(0x69, 1, (cObj *)self, &fx, 1, EFFECT_FOLLOW_OWNER);
        SetEffect(0x69, 3, (cObj *)self, &fx, 9, EFFECT_FOLLOW_OWNER);
        self->kageFlags |= NO_SHADOW;
        self->emFlags2 |= 0x20;
        cEm00_setAlphaMode(self, 0);
        break;
    }
    F16F0(self) = 1.0f;

    // does another enemy come when it goes down? By the manager's dice (more often for some kinds), or as the room record says
    switch (self->emNo) {
    default: {
        unsigned int limit;

        switch (self->emNo) {
        case 0x204:
        case 0x227 ... 0x22F:
        case 0x23A:
        case 0x24A: case 0x24B:
        case 0x25A: limit = 0x12; break;
        default: limit = 0x20; break;
        }
        if (TickObj_stepToLimit(&D_005864F0, limit) || (self->flags1644 & ENTER_LEAVES_ON)) {
            self->emFlags |= EMFLAG_LEAVES_ANOTHER;
        }
        if (self->flags1644 & ENTER_LEAVES_OFF) {
            self->emFlags &= ~EMFLAG_LEAVES_ANOTHER;
        }
        break;
    }
    case 0x208: case 0x209: case 0x20B: case 0x20E: case 0x211: case 0x213 ... 0x215: case 0x217: case 0x21C: case 0x21F ... 0x223:
    case 0x250 ... 0x252: case 0x256: case 0x25B: case 0x260: case 0x264: case 0x265: case 0x26A: case 0x270 ... 0x276: case 0x278:
    case 0x279: case 0x27E: break;
    }

    // its meshes: some are kept, some hidden
    MESH(self, 0x1774) = cModel_getMeshPtr_14B730((cModel *)self, D_0042C9E0);
    MESH(self, 0x1778) = cModel_getMeshPtr_14B730((cModel *)self, D_0042C9E8);
    MESH(self, 0x177C) = cModel_getMeshPtr_14B730((cModel *)self, D_0042C9F0);
    MESH(self, 0x1780) = cModel_getMeshPtr_14B730((cModel *)self, D_0042C9F8);
    MESH(self, 0x1784) = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA00);
    MESH(self, 0x1788) = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA08);
    self->tintMesh[0] = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA10);
    self->tintMesh[1] = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA18);
    {
        cModelNode *head = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA28);

        self->tintMesh[2] = head;
        if (head != 0) {
            head->dispFlags |= CMODEL_NODE_HIDE;
        }
    }
    MESH(self, 0x1798) = 0;
    switch (self->emNo) {
    case 0x250: case 0x251: MESH(self, 0x1798) = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA30); break;
    case 0x20B: MESH(self, 0x1798) = cModel_getMeshPtr_14B730((cModel *)self, D_0042CA38); break;
    }
    switch (self->emNo) {
    case 0x22B:
        hideMesh(self, D_0042CA40);
        hideMesh(self, D_0042CA48);
        hideMesh(self, D_0042CA58);
        break;
    case 0x204: hideMesh(self, D_0042CA58); break;
    case 0x24A:
        hideMesh(self, D_0042CA60);
        hideMesh(self, D_0042CA68);
        hideMesh(self, D_0042CA78);
        break;
    case 0x240: hideMesh(self, D_0042CA78); break;
    case 0x201: case 0x228: hideMesh(self, D_0042CA88); break;
    case 0x242:
        hideMesh(self, D_0042CA90);
        hideMesh(self, D_0042CA98);
        hideMesh(self, D_0042CAA0);
        break;
    case 0x243: case 0x244: hideMesh(self, D_0042CA90); break;
    }
    {
        cModelNode *nose = cModel_getMeshPtr_14B730((cModel *)self, D_0042CAB0);

        MESH(self, 0x179C) = nose;
        if (nose != 0) {
            nose->dispFlags |= CMODEL_NODE_HIDE;
        }
    }
    hideMesh(self, D_0042CAB8);
    if (self->emNo == 0x251) {
        hideMesh(self, D_0042CAC8);
    }
    if (self->emNo == 0x265) {
        hideMesh(self, (char *)&D_0042CAD0);
    }

    // unk17C3 goes with bit 1 of motionFlags
    self->unk17C3 = 0;
    if (self->flags1644 & ENTER_17C3) {
        self->motionFlags |= 2;
        self->unk17C3 = 1;
    }
    if (self->emNo == EM_NO_TWIN_B) { // either way at random, without its right or its left meshes
        if (irand() & 1) {
            hideMesh(self, D_0042CAD8);
            hideMesh(self, D_0042CAE0);
            self->motionFlags |= 2;
            self->unk17C3 = 1;
            self->emFlags |= 0x10000000;
        } else {
            hideMesh(self, D_0042CAE8);
            hideMesh(self, D_0042CAF0);
            self->unk17C3 = 0;
            self->motionFlags &= ~2;
        }
    }
    switch (self->emNo) {
    case 0x215:
    case 0x242 ... 0x244:
    case 0x256:
    case 0x25B:
        self->motionFlags |= 2;
        self->unk17C3 = 1;
        break;
    }

    // what the room record puts into its hands
    if ((self->flags1644 & 1) && self->unk6EC == 0) {
        giveWeapon(self, 0x361);
    }
    if ((self->flags1644 & 2) && self->unk6EC == 0) {
        giveWeapon(self, 0x362);
    }
    if ((self->flags1644 & 4) && self->unk6EC == 0) {
        giveWeapon(self, 0x363);
    }
    if ((self->flags1644 & 0x10) && self->unk6EC == 0) {
        giveWeapon(self, 0x368);
    }
    if ((self->flags1644 & 0x20) && self->unk6EC == 0) {
        giveWeapon(self, 0x3B7);
    }
    if ((self->flags1644 & 8) && self->weapon366 == 0) {
        giveWeapon(self, 0x366);
    }
    if ((self->flags1644 & 0x40) && self->unk6EC == 0) {
        giveWeapon(self, 0x379);
    }
    if ((self->flags1644 & 0x80) && self->unk6EC == 0) {
        giveWeapon(self, 0x380);
    }

    // what its kind always has
    self->fx2 = 0;
    self->fx3 = 0;
    self->fx4 = 0;
    self->fx6 = 0;
    self->weapon375 = 0;
    self->gotoEffect = 0;
    switch (self->emNo) {
    case 0x205: case 0x207: case 0x224:
        self->fx2 = (int)func_0026AA30(self, 0x365);
        cOmBase_attachWeaponGripB((cOmBase *)self, (void *)self->fx2, 0);
        self->fx3 = (int)func_0026AA30(self, 0x365);
        cOmBase_attachWeaponGripB((cOmBase *)self, (void *)self->fx3, 1);
        break;
    case 0x225: case 0x24D:
        self->fx2 = (int)func_0026AA30(self, 0x37D);
        cOmBase_attachWeaponGripB((cOmBase *)self, (void *)self->fx2, 0);
        self->fx3 = (int)func_0026AA30(self, 0x37D);
        cOmBase_attachWeaponGripB((cOmBase *)self, (void *)self->fx3, 1);
        break;
    case 0x208: SetOrientByType_26AF20(self, self->fx4 = (int)func_0026AA30(self, 0x367), 0); break;
    case 0x21E: SetOrientByType_26AF20(self, self->fx4 = (int)func_0026AA30(self, 0x36C), 2); break;
    case 0x22F: SetOrientByType_26AF20(self, self->fx4 = (int)func_0026AA30(self, 0x370), 2); break;
    case 0x21B: case 0x22D:
        if (self->weapon366 == 0) {
            SetOrientByType_26AF20(self, self->fx4 = (int)func_0026AA30(self, 0x37F), 0xA);
        }
        break;
    case 0x276: SetOrientByType_26AF20(self, self->fx4 = (int)func_0026AA30(self, 0x36E), 4); break;
    case 0x217:
    case 0x213:
        SetOrientByType_26AF20(self, self->fx6 = (int)func_0026AA30(self, self->emNo == 0x217 ? 0x36F : 0x37A), 5);
        if (self->fx6 != 0) {
            Obj1D00_ClearState_7((cOmBase *)self->fx6);
        }
        break;
    case 0x260:
        SetOrientByType_26AF20(self, self->fx4 = (int)func_0026AA30(self, 0x374), 7);
        if (self->fx4 != 0) {
            cOmWeapon_setWing((cOmBase *)self->fx4);
        }
        break;
    }
    if (self->emNo == 0x224) {
        self->weapon375 = (struct cOmWeapon *)func_0026AA30(self, 0x375);
        SetOrientByType_26AF20(self, (int)self->weapon375, 8);
    }
    if (self->emNo == 0x209) {
        self->weapon375 = (struct cOmWeapon *)func_0026AA30(self, 0x377);
        func_0026AB20(self, self->weapon375, 0x377);
    }
    if (self->emNo == 0x21F) {
        self->weapon375 = (struct cOmWeapon *)func_0026AA30(self, 0x378);
        func_0026AB20(self, self->weapon375, 0x378);
    }
    self->weapon369 = 0;
    if (self->emNo == 0x252) {
        giveWeapon(self, 0x369);
    }
    self->weapon36D = 0;
    if (self->emNo == 0x223) {
        giveWeapon(self, 0x36D);
    }

    // the objects that go with it, on one of its parts
    self->unk17D4 = 4.0f;
    self->unk70C = 0;
    self->obj212 = 0;
    if (self->emNo == EM_NO_WEAPON_HOLDER && MAKE(obj212, 0x212)) {
        cEm12_SetParent((char *)self->obj212, (char *)self, 2);
    }
    self->obj27A = 0;
    if (self->emNo == 0x279 && MAKE(obj27A, 0x27A)) {
        func_00283BE8((char *)self->obj27A, (char *)self, 2);
    }
    self->obj253 = 0;
    if (self->emNo == 0x252) {
        if (MAKE(obj253, 0x253)) {
            cEm53_SetParent((char *)self->obj253, (char *)self, 2);
        }
        self->unk73C = 0;
        obj = CreateObj(0x103, 0xFFFF);
        self->unk73C = (struct cObj *)obj;
        if (obj != 0) {
            initObj(obj);
        }
    }
    self->subA = 0;
    if (self->emNo == 0x264 && MAKE(subA, 0x263)) {
        CVEC_ZERO(t.v.ofs);
        CVEC_ZERO(t.v.rot);
        setXyz(&t.v.ofs, 0.0f, 0.5398f, 0.0f);
        setXyz(&t.v.rot, 0.0f, 0.0f, 0.0f);
        func_0027D1D0((char *)self->subA, (char *)self, 0x26, &t.v.ofs.x, &t.v.rot.x);
    }
    self->unk744 = 0;
    if (self->emNo == 0x265 && MAKE(unk744, 0x266)) {
        CVEC_ZERO(t.v.ofs);
        CVEC_ZERO(t.v.rot);
        setXyz(&t.v.ofs, 0.0f, 0.0f, 0.0f);
        setXyz(&t.v.rot, 0.0f, 0.0f, 0.0f);
        func_0027E6B8((char *)self->unk744, (char *)self, 0x20, &t.v.ofs.x, &t.v.rot.x);
    }
    self->sub0 = 0;
    if (self->emNo == 0x26A && MAKE(sub0, 0x26B)) {
        CVEC_ZERO(t.v.ofs);
        CVEC_ZERO(t.v.rot);
        setXyz(&t.v.ofs, 0.0f, 0.0f, 0.0f);
        setXyz(&t.v.rot, 0.0f, 0.0f, 0.0f);
        func_00280BE0((char *)self->sub0, (char *)self, 0x10, &t.v.ofs.x, &t.v.rot.x);
    }
    self->sub1 = 0;
    if (self->emNo == 0x26A && MAKE(sub1, 0x26C)) {
        CVEC_ZERO(t.v.ofs);
        CVEC_ZERO(t.v.rot);
        setXyz(&t.v.ofs, 0.0f, 0.0f, 0.0f);
        setXyz(&t.v.rot, 0.0f, 0.0f, 0.0f);
        func_00282F40((char *)self->sub1, (char *)self, 9, &t.v.ofs.x, &t.v.rot.x);
    }
    self->sub2 = 0;
    if (self->emNo == 0x26A && MAKE(sub2, 0x26C)) {
        CVEC_ZERO(t.v.ofs);
        CVEC_ZERO(t.v.rot);
        setXyz(&t.v.ofs, 0.0f, 0.0f, 0.0f);
        setXyz(&t.v.rot, 0.0f, 0.0f, 0.0f);
        func_00282F40((char *)self->sub2, (char *)self, 0xE, &t.v.ofs.x, &t.v.rot.x);
        func_002831A0((void *)self->sub2);
    }
    self->obj257 = 0;
    if (self->emNo == 0x256 && MAKE(obj257, self->actorId == 0x258 ? 0x259 : 0x257)) {
        cEm57_SetParent((char *)self->obj257, (char *)self, 0x11);
    }
    self->obj27F = 0;
    if (self->emNo == 0x27E && MAKE(obj27F, 0x27F)) {
        func_002844C0((char *)self->obj27F, (char *)self, 0x11);
    }

    // how it fights
    self->idleTimer = randomWait();
    self->unk1720 = randomWait();
    F1724(self) = randomWait();
    switch (self->emNo) {
    default: self->unk1869 = 0; break;
    case 0x275: case 0x276: self->unk1869 = 4; break;
    case 0x264: case 0x265: self->idleTimer = 0.0f; break;
    case 0x26A: self->idleTimer = 90.0f; break;
    }
    switch (self->emNo) {
    default: self->counterReady = 1; break;
    case 0x204: case 0x208: case 0x20B: case 0x213: case 0x218: case 0x21C: case 0x220 ... 0x223: case 0x244: case 0x24F: case 0x252:
    case 0x256: case 0x25B: case 0x278: case 0x279: case 0x27E: self->counterReady = 3; break;
    case 0x21F: self->counterReady = IS_COPY(self) ? 0 : 2; break;
    case 0x202: case 0x203: case 0x20A: case 0x20F: case 0x241: case 0x245: case 0x247: case 0x264: case 0x265: case 0x26A:
    case 0x270 ... 0x274: self->counterReady = 0; break;
    case 0x205 ... 0x207: case 0x209: case 0x20C: case 0x20D: case 0x210: case 0x211: case 0x217: case 0x224 ... 0x22F: case 0x23A:
    case 0x242: case 0x243: case 0x246: case 0x24A: case 0x24B: case 0x24D: case 0x250: case 0x251: case 0x25A: case 0x260: case 0x275:
    case 0x276: self->counterReady = 2; break;
    }
    switch (self->emNo) {
    default: self->counterChance = 1; break;
    case 0x21F: self->counterChance = IS_COPY(self) ? 0 : 2; break;
    case 0x20F: case 0x260: case 0x264: case 0x265: case 0x26A: case 0x270 ... 0x274: self->counterChance = 0; break;
    case 0x204 ... 0x209: case 0x20B ... 0x20E: case 0x210: case 0x211: case 0x213: case 0x217: case 0x21C: case 0x224:
    case 0x226 ... 0x22F: case 0x23A: case 0x241: case 0x24A: case 0x24B: case 0x24F ... 0x252: case 0x256: case 0x25A: case 0x25B:
    case 0x275: case 0x276: case 0x278: case 0x279: case 0x27E: self->counterChance = 2; break;
    }
    CLASS(self) = 0;
    switch (self->emNo) {
    case 0x200 ... 0x203: case 0x216: case 0x23B: case 0x240: CLASS(self) = 1; break;
    case 0x204: case 0x256: case 0x25B: case 0x27E: CLASS(self) = 3; break;
    case 0x21F: CLASS(self) = IS_COPY(self) ? 0 : 2; break;
    default: CLASS(self) = 0; break;
    case 0x213 ... 0x215: case 0x217: case 0x227 ... 0x22B: case 0x23A: case 0x242 ... 0x244: case 0x24A: case 0x24B: case 0x250:
    case 0x251: case 0x279: CLASS(self) = 2; break;
    }
    self->unk17BD = 0;
    switch (self->emNo) {
    default: self->unk17BD = 1; break;
    case 0x21F: self->unk17BD = IS_COPY(self) ? 0 : 2; break;
    case 0x204: case 0x206: case 0x208: case 0x209: case 0x20B ... 0x20F: case 0x211: case 0x213: case 0x217: case 0x21C: case 0x225:
    case 0x227 ... 0x22F: case 0x23A: case 0x24A: case 0x24B: case 0x24D: case 0x24F ... 0x252: case 0x256: case 0x25A: case 0x25B:
    case 0x260: case 0x264: case 0x265: case 0x26A: case 0x275: case 0x276: case 0x27E: self->unk17BD = 2; break;
    }
    self->unk17BB = 1;
    switch (self->emNo) {
    case 0x21F: self->unk17BB = IS_COPY(self) ? 0 : 1; break;
    default: self->unk17BB = 1; break;
    case 0x20F ... 0x211: case 0x223: case 0x226: case 0x260: case 0x264: case 0x265: case 0x26A: case 0x270 ... 0x276: self->unk17BB = 0; break;
    }
    self->unk17BC = 0;
    switch (self->emNo) {
    case 0x200 ... 0x203: case 0x216: case 0x23B: case 0x240: case 0x242: self->unk17BC = 1; break;
    case 0x204: case 0x213: case 0x217: case 0x225: case 0x227 ... 0x22B: case 0x23A: case 0x24A: case 0x24B: case 0x24D: case 0x250:
    case 0x251: case 0x25B: case 0x260: self->unk17BC = 2; break;
    }
    if (self->emNo == 0x218 && D_007474A0.room == 1) {
        self->counterReady = 0;
        self->counterChance = 0;
        CLASS(self) = 0;
        self->unk17BB = 0;
        self->unk17BC = 0;
    }
    switch (self->emNo) {
    case 0x208: case 0x20B: case 0x20E: case 0x211: case 0x213 ... 0x215: case 0x217: case 0x21C: case 0x250 ... 0x252: case 0x256:
    case 0x260: case 0x264: case 0x265: case 0x270 ... 0x275: case 0x278: case 0x279: case 0x27E: cEm00_setNoLost(self); break;
    }
    if (D_007474A0.room >= 0x803 && D_007474A0.room <= 0x805) {
        cEm00_setNoLost(self);
    }

    // the damage its catches do (func_0012C0F8), more from stage to stage
    byLevel = 0;
    self->unk76C = 1.0f;
    switch (self->emNo) {
    default: byLevel = 1; break;
    case 0x221: self->unk76C = 1.25f; byLevel = 1; break;
    case 0x206: case 0x20C: case 0x222: case 0x227 ... 0x22F: case 0x23A: case 0x243: case 0x246: case 0x24A: case 0x24B: case 0x24D:
        self->unk76C = 1.5f; byLevel = 1; break;
    case 0x225: self->unk76C = 1.65f; byLevel = 1; break;
    case 0x204: case 0x208: case 0x20B: case 0x20E: case 0x214: case 0x215: case 0x217: case 0x21C: case 0x241: case 0x247:
        self->unk76C = 2.0f; byLevel = 1; break;
    case 0x252: self->unk76C = 2.5f; byLevel = 1; break;
    case 0x213: self->unk76C = 3.0f; byLevel = 1; break;
    case 0x244: case 0x24F: self->unk76C = 4.0f; byLevel = 1; break;
    case 0x23B: self->unk76C = 0.0f; break;
    case 0x256: self->unk76C = 0.8f; break;
    case 0x211: case 0x250: case 0x251: case 0x260: case 0x264: case 0x265: case 0x26A: break;
    case 0x275: self->unk76C = 1.2f; break;
    case 0x209: self->unk76C = 1.5f; break;
    case 0x276: self->unk76C = 1.8f; break;
    case 0x21F: case 0x25A: case 0x25B: case 0x278: case 0x27E: self->unk76C = 2.0f; break;
    case 0x279: self->unk76C = 4.0f; break;
    case 0x218: self->unk76C = 6.0f; break;
    }
    if (byLevel) {
        switch (STAGE(self)) {
        case 2: self->unk76C *= 1.2f; break;
        case 3: self->unk76C *= 1.4f; break;
        case 4: self->unk76C *= 1.6f; break;
        case 5: self->unk76C *= 1.9f; break;
        case 6: self->unk76C *= 2.1f; break;
        case 7: self->unk76C *= 2.3f; break;
        case 8: self->unk76C *= 2.5f; break;
        }
    }
    if (self->emNo == 0x256 && STAGE(self) == 8) {
        self->unk76C = 1.5f;
    }
    if (D_007474A0.room == 0x801) {
        self->unk76C = 1.0f;
    }
    if (self->emNo == 0x21F && IS_COPY(self)) {
        self->unk76C = 1.0f;
    }
    if (ROOM_STAGE == 0) {
        switch (self->emNo) {
        case 0x250: self->unk76C = 2.3f; break;
        case 0x251: self->unk76C = 2.3f; break;
        case 0x252: self->unk76C = 5.7f; break;
        case 0x260: self->unk76C = 1.2f; break;
        case 0x264: self->unk76C = 1.1f; break;
        case 0x265: self->unk76C = 1.0f; break;
        }
        if (SPECIAL_BATTLE && D_007474A0.room == 0x45 && self->emNo == 0x250) {
            self->unk76C = 1.0f;
        }
    }

    // its bar in the cockpit
    switch (self->emNo) {
    case 0x208: case 0x20B: case 0x20E: case 0x211: case 0x213 ... 0x215: case 0x217: case 0x23B: case 0x244: case 0x24F:
    case 0x270 ... 0x276: case 0x278: case 0x279:
    bar:
        func_0013F558(&Cockpit->track, (struct cOmBase *)self);
        self->active = 1;
        break;
    case 0x21C:
        if (ROOM_STAGE != 8) {
            goto bar;
        }
        break;
    case 0x21F:
        if (!IS_COPY(self)) {
            func_0013F558(&Cockpit->track, (struct cOmBase *)self);
        }
        self->active = 1;
        break;
    case 0x250:
        if (D_007474A0.room == 0x504) {
            break;
        }
    case 0x251: case 0x252: case 0x256: case 0x260: case 0x264: case 0x265: case 0x27E:
        Cockpit->bossBar.unk9C = self;
        F615(self) = 1;
        break;
    case 0x26A:
        Cockpit->lastBossBar.unkA0 &= ~1;
        Cockpit->lastBossBar.unk9C = self;
        Cockpit->lastBossBar.flag7C = 0;
        Cockpit->lastBossBar.flag79 = 0;
        Cockpit->lastBossBar.flag7A = 0;
        Cockpit->lastBossBar.flag7B = 0;
        F615(self) = 1;
        break;
    }

    // where it is hit
    self->take = cDamageManage_CreateDamageTake(&D_00574380, (cGameObj *)self, 1);
    if (self->take != 0) {
        cVec *ofs = &t.v.ofs;

        self->sphereId[4] = -1;
        switch (self->emNo) {
        default:
            self->sphereId[0] = hitSphere(self, partMtx(self, 1), ofs, 0.0f, 0.0f, 0.0f, 0.4f);
            self->sphereId[1] = hitSphere(self, partMtx(self, 3), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[2] = hitSphere(self, partMtx(self, 0x13), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[3] = hitSphere(self, partMtx(self, 0x17), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            break;
        case 0x223:
            self->sphereId[0] = hitSphere(self, partMtx(self, 1), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[1] = hitSphere(self, partMtx(self, 2), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[2] = hitSphere(self, partMtx(self, 3), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[3] = hitSphere(self, partMtx(self, 0x22), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[4] = hitSphere(self, partMtx(self, 4), ofs, 0.0f, 0.0f, 0.0f, 0.5f);
            break;
        case 0x260:
            self->sphereId[0] = hitSphere(self, partMtx(self, 1), ofs, 0.0f, 0.0f, 0.2f, 0.6f);
            self->sphereId[1] = hitSphere(self, partMtx(self, 2), ofs, 0.0f, 0.0f, 0.2f, 0.6f);
            self->sphereId[2] = hitSphere(self, partMtx(self, 0x13), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            self->sphereId[3] = hitSphere(self, partMtx(self, 0x17), ofs, 0.0f, 0.0f, 0.0f, 0.3f);
            break;
        case 0x264:
            self->sphereId[0] = hitSphere(self, partMtx(self, 0x25), ofs, 0.0f, 0.0f, 0.0f, 0.5f);
            self->sphereId[1] = hitSphere(self, partMtx(self, 0xA), ofs, 0.0f, 0.0f, 0.4f, 0.8f);
            self->sphereId[2] = hitSphere(self, partMtx(self, 0x15), ofs, 0.0f, 0.0f, 0.0f, 0.5f);
            self->sphereId[3] = hitSphere(self, partMtx(self, 0x1F), ofs, 0.0f, 0.0f, 0.0f, 0.5f);
            {
                const struct cMatrix *mtx = partMtx(self, 2);

                cVec_set4(ofs, 0.0f, -0.5f, 0.0f, 1.0f);
                self->sphereId[4] = cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->take, mtx, ofs, self->scale.z);
            }
            break;
        case 0x265:
            self->sphereId[0] = hitSphere(self, partMtx(self, 2), ofs, 0.0f, -0.3f, 0.0f, 0.7f);
            self->sphereId[1] = hitSphere(self, partMtx(self, 0x13), ofs, 0.0f, -0.3f, 0.4f, 0.8f);
            self->sphereId[2] = hitSphere(self, partMtx(self, 0x20), ofs, 0.0f, 0.0f, 0.0f, 0.7f);
            self->sphereId[3] = hitSphere(self, BODY_MTX(self), ofs, 0.0f, 0.5f, -2.0f, 0.8f);
            self->sphereId[4] = hitSphere(self, BODY_MTX(self), ofs, 0.0f, 0.5f, -3.0f, 0.6f);
            break;
        case 0x26A:
            self->sphereId[0] = hitSphere(self, partMtx(self, 0x10), ofs, 0.0f, 0.2f, -0.01f, 0.14f);
            self->sphereId[1] = hitSphere(self, partMtx(self, 0x10), ofs, 0.0f, 0.2f, -0.12f, 0.14f);
            self->sphereId[2] = hitSphere(self, partMtx(self, 9), ofs, 0.0f, 0.1f, 0.0f, 0.15f);
            self->sphereId[3] = hitSphere(self, partMtx(self, 0xE), ofs, 0.0f, 0.1f, 0.0f, 0.15f);
            *(int *)self->take |= 1;
            break;
        }
    }

    // its five attack volumes, all off (func_00260B30 places and arms them)
    {
        cVec *ofs = &t.v.ofs, *rot = &t.v.rot, *size = &t.v.size;
        cDamageUnit *give = newGive(self, 0, 1);

        cVec_set4(ofs, 0.0f, 1.3f, 0.75f, 1.0f);
        giveReady(self, 0, cDamageUnit_AddDamageCollSphere(give, BODY_MTX(self), ofs, 0.5f));

        give = newGive(self, 1, 1);
        cVec_set4(ofs, 0.0f, 1.3f, 0.75f, 1.0f);
        cVec_set4(rot, 1.5707964f, 0.0f, 0.0f, 1.0f);
        giveReady(self, 1, cDamageUnit_AddDamageCollCylinder(give, BODY_MTX(self), ofs, rot, 2.0f, 0.5f));

        give = newGive(self, 2, 1);
        cVec_set4(ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        giveReady(self, 2, cDamageUnit_AddDamageCollSphere(give, BODY_MTX(self), ofs, 1.2f));

        give = newGive(self, 3, 1);
        cVec_set4(ofs, 0.0f, 1.3f, 0.0f, 1.0f);
        cVec_set4(rot, 0.0f, 0.0f, 0.0f, 1.0f);
        cVec_set4(size, 1.0f, 0.5f, 1.0f, 1.0f);
        giveReady(self, 3, func_001FD9D8(give, BODY_MTX(self), ofs, rot, size));

        give = newGive(self, 4, 0);
        cVec_set4(ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        cVec_set4(rot, 0.0f, 0.0f, 0.0f, 1.0f);
        cVec_set4(size, 1.0f, 0.5f, 1.0f, 1.0f);
        giveReady(self, 4, func_001FD9D8(give, BODY_MTX(self), ofs, rot, size));
    }
    self->unk1710 = 0.0f;
    self->unk170C = 0.02f;
    {
        int i;

        for (i = 1; i >= 0; i--) {
            self->unk754[i] = 0;
        }
    }
    Spawner_spawnChild((char *)self);

    // what it drops
    self->dropItem = ITEM_RANDOM;
    self->unk1728 = 0.0f;
    F17A4(self) = 0;
    self->unk17A8 = 0;
    self->unk17BE = 0;
    F624(self) = 0;
    switch (self->emNo) {
    case 0x204: case 0x225: case 0x227 ... 0x22F: case 0x23A: case 0x243: case 0x244: case 0x24A: case 0x24B: case 0x24D: case 0x25A:
    case 0x25B: self->dropItem = irand() & 1 ? ITEM_GOLD_500 : ITEM_DRAW; break;
    }
    if (self->emNo == 0x26A) {
        self->actorGroup &= ~COBJ_GROUP_2;
        cWorldLight_Init_SatanLight(&D_00604700, (int)self);
    }
    cVec_copy3(&self->keepPos, self->pos);
    self->unk617 = 0;
    self->unk1730 = 0.0f;
    F17C2(self) = 0;
    self->unk1750 = 0.0f;
    F1754(self) = 0;
    F1758(self) = 0;
    YAW_1670(self) = self->rot.y;
    self->keepLength = 30.0f;
    F172C(self) = 450.0f;
    self->unk174C = 300.0f;
    self->unk17BF = irand() % 3;
    self->unk770 = 0.0f;
    self->unk1718 = 0;
    self->unk17C0 = 0;
    self->unk1764 = 0.0f;
    self->unk1768 = 0.0f;
    self->unk16E0 = 0;
    if (self->emNo == 0x26A) {
        self->unk16E0 = 300;
        self->idleTimer = 2700.0f;
    }
    return 1;
}
