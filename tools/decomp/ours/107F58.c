#include "godhand/pl00.h"
#include "godhand/cCollisionSolid.h"
#include "godhand/cCoreSave.h"
#include "godhand/cDamageManage.h"
#include "godhand/cHeatSys.h"
#include "godhand/cModelFn.h"
#include "godhand/cModelSetup.h"
#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/motion.h"
#include "godhand/player.h"

// Sets the player up right after his object is made: model and textures, the object at 0x68C that hangs on part 17, shadow, the solid he pushes
// with, hit points, the four spheres he is hit on, his five attack volumes, the meshes the costume shows or hides, the first motion and
// the area's scale at 0x600. Always 1. Read from the disassembly.
extern int cPlBase_Initialize(void *self);
extern unsigned int *SearchData(void *table, char *key, unsigned int nth);
extern void pl01__SetParent(void *self, void *parent, int part);
extern void cParts_setRotationOrder(void *part, int order);
extern void cObjBase_KageInit(void *self, void *work, void *shadowData);
extern void cHeatSys_SetHeatMode(cHeatSys *self, unsigned char mode);
extern void pl00_setPaper(void *self);
extern char D_003C3F68[]; // the shadow's data

// The names of the data pack's entries and of the meshes
extern char D_0041B808[]; // "MD"
extern char D_0041B810[]; // "TM3"
extern char D_0041B818[]; // "T3L"
extern char D_0041B820[]; // "T32"
extern char D_0041B828[]; // "GH_00", kept at 0x1550: func_001236E8 shows and hides it
extern char D_0041B830[]; // "GHA_00"
extern char D_0041B838[]; // "RH_00", the right hand's four: func_001236E8 shows one of them
extern char D_0041B840[]; // "RH_01"
extern char D_0041B848[]; // "RH_02"
extern char D_0041B850[]; // "RH_03"
extern char D_0041B858[]; // "LH_00", the left hand's
extern char D_0041B860[]; // "LH_01"
extern char D_0041B868[]; // "LH_02"
extern char D_0041B870[]; // "LH_03"
extern char D_0041B878[]; // "cort"
extern char D_0041B880[]; // "L_arm"
extern char D_0041B888[]; // "GHA_01"
extern char D_0041B890[]; // "ZglabR"
extern char D_0041B898[]; // "ZglabL"

#define PL_MESH(ofs) (*(cModelNode **)((char *)self + (ofs)))
#define PL_FIND_MESH(name) cModel_getMeshPtr_14B730((cModel *)self, name)
#define PL_COMPANION (*(cGameObj **)((char *)self + 0x68C)) /* pl01: func_00123160 fades it with the player */
#define PL_BODY ((const struct cMatrix *)self->base.mtx)
#define PART_MTX(part) ((const struct cMatrix *)((char *)(part) + 0x80)) /* no such part: 0x80, as the original hands it on */
#define TAG_BIT30(node) { cModelNode *n_ = (node); if (n_ != 0) n_->tag |= 0x40000000; } /* what the bit does isn't known */

int pl00_Initialize(pl00 *self)
{
    cVec ofs;
    cVec rot;
    cVec rot0;
    cVec size;
    unsigned int *model;
    unsigned int *tex;
    cOmBase *part;
    cDamageGive *give;
    int kind;
    char *motion;

    cPlBase_Initialize(self);
    model = SearchData(self->base.pack, D_0041B808, 0);
    kind = 0;
    tex = SearchData(self->base.pack, D_0041B810, 0);
    if (tex == 0) {
        kind = 1;
        tex = SearchData(self->base.pack, D_0041B818, 0);
        if (tex == 0) {
            tex = SearchData(self->base.pack, D_0041B820, 0);
            kind = 0;
        }
    }
    cModel_setupModel((cModel *)self, (cModelScript *)model, (char *)tex, 0, kind);
    D_007474A0.playerObj = self;
    self->base.texFlags |= 0x8000000;

    PL_COMPANION = CreateObj(0x101, 0xFFFF);
    if (PL_COMPANION != 0) {
        cGameObjVt *vt = cGameObj_vt(PL_COMPANION);

        if (vt->initial((char *)PL_COMPANION + vt->initialDelta) != 0)
            pl01__SetParent(PL_COMPANION, self, 0x11);
        else
            PL_COMPANION = 0;
    }
    cParts_setRotationOrder(self, 4);
    cObjBase_KageInit(self, (char *)self + 0x6B0, D_003C3F68);
    part = cGameObj_childAt(&self->base, (int *)&ofs, 27);
    if (part != 0)
        part->partFlags = part->partFlags | 0x100000 | 0x1000000;
    part = cGameObj_childAt(&self->base, (int *)&ofs, 28);
    if (part != 0)
        part->partFlags = part->partFlags | 0x100000 | 0x2000000;

    cCollisionSolidManage_CreateUnit(&D_00462FC0, &self->base, 5, 0.2f);
    cVec_set4(&rot, 0.0f, 0.5f, 0.0f, 1.0f);
    cCollisionSolidManage_CreateSphere(&D_00462FC0, &self->base, PL_BODY, &rot, 0.5f);

    self->base.hpMax = cCoreSave_getVitalMax(&D_00569B70);
    cGameObj_setHpClamped(&self->base, cCoreSave_getVital(&D_00569B70));

    self->damage = cDamageManage_CreateDamageTake(&D_00574380, &self->base, 0);
    if (self->damage != 0) {
        part = cGameObj_childAt(&self->base, (int *)&ofs, 1);
        cVec_set4(&ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        self->unk67C[0] = cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->damage, PART_MTX(part), &ofs, 0.25f);
        part = cGameObj_childAt(&self->base, (int *)&ofs, 3);
        cVec_set4(&ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        self->unk67C[1] = cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->damage, PART_MTX(part), &ofs, 0.25f);
        part = cGameObj_childAt(&self->base, (int *)&ofs, 19);
        cVec_set4(&ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        self->unk67C[2] = cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->damage, PART_MTX(part), &ofs, 0.25f);
        part = cGameObj_childAt(&self->base, (int *)&ofs, 23);
        cVec_set4(&ofs, 0.0f, 0.0f, 0.0f, 1.0f);
        *(int *)self->unk688 = cDamageUnit_AddDamageCollSphere((cDamageUnit *)self->damage, PART_MTX(part), &ofs, 0.25f);
    }

    // the attack volumes, off until an attack turns one on: four cylinders and a box
    give = cDamageManage_CreateDamageGive(&D_00574380, 0, &self->base);
    cVec_set4(&ofs, 0.0f, 0.5f, 0.0f, 1.0f);
    cVec_set4(&rot0, 0.0f, 0.0f, 0.0f, 1.0f);
    self->hit[0].u.give = give;
    self->hit[0].node = cDamageUnit_AddDamageCollCylinder((cDamageUnit *)give, PL_BODY, &ofs, &rot0, 1.0f, 1.0f);
    cDamageUnit_SetDamageCollActive(self->hit[0].u.unit, 0);

    give = cDamageManage_CreateDamageGive(&D_00574380, 0, &self->base);
    cVec_set4(&ofs, 0.0f, 1.3f, 0.2f, 1.0f);
    cVec_set4(&rot, 1.5707964f, 0.0f, 0.0f, 1.0f);
    self->hit[1].u.give = give;
    self->hit[1].node = cDamageUnit_AddDamageCollCylinder((cDamageUnit *)give, PL_BODY, &ofs, &rot, 0.5f, 0.2f);
    cDamageUnit_SetDamageCollActive(self->hit[1].u.unit, 0);

    give = cDamageManage_CreateDamageGive(&D_00574380, 0, &self->base);
    cVec_set4(&ofs, 0.0f, 0.8f, 0.2f, 1.0f);
    cVec_set4(&rot, 1.5707964f, 0.0f, 0.0f, 1.0f);
    self->hit[2].u.give = give;
    self->hit[2].node = cDamageUnit_AddDamageCollCylinder((cDamageUnit *)give, PL_BODY, &ofs, &rot, 0.5f, 0.2f);
    cDamageUnit_SetDamageCollActive(self->hit[2].u.unit, 0);

    give = cDamageManage_CreateDamageGive(&D_00574380, 0, &self->base);
    cVec_set4(&ofs, 0.0f, 1.0f, -0.2f, 1.0f);
    cVec_set4(&rot, -1.5707964f, 0.0f, 0.0f, 1.0f);
    self->hit[3].u.give = give;
    self->hit[3].node = cDamageUnit_AddDamageCollCylinder((cDamageUnit *)give, PL_BODY, &ofs, &rot, 5.0f, 0.3f);
    cDamageUnit_SetDamageCollActive(self->hit[3].u.unit, 0);

    give = cDamageManage_CreateDamageGive(&D_00574380, 0, &self->base);
    cVec_set4(&ofs, 0.0f, 1.3f, 0.0f, 1.0f);
    cVec_set4(&rot, 0.0f, 0.0f, 0.0f, 1.0f);
    cVec_set4(&size, 1.0f, 0.5f, 1.0f, 1.0f);
    self->hit[4].u.give = give;
    self->hit[4].node = func_001FD9D8((cDamageUnit *)give, PL_BODY, &ofs, &rot, &size);
    cDamageUnit_SetDamageCollActive(self->hit[4].u.unit, 0);

    // the odd costumes hide this one for good
    PL_MESH(0x1550) = 0;
    switch (cCoreSave_getCostumeNo(&D_00569B70)) {
    case 0:
    case 2:
    case 4:
    case 6:
    default:
        PL_MESH(0x1550) = PL_FIND_MESH(D_0041B828);
        break;
    case 1:
    case 3:
    case 5:
    case 7:
        PL_MESH(0x1550) = PL_FIND_MESH(D_0041B828);
        if (PL_MESH(0x1550) != 0) {
            PL_MESH(0x1550)->dispFlags |= CMODEL_NODE_HIDE;
            PL_MESH(0x1550) = 0;
        }
        break;
    }
    PL_MESH(0x1574) = PL_FIND_MESH(D_0041B830);
    PL_MESH(0x1554) = PL_FIND_MESH(D_0041B838);
    PL_MESH(0x1558) = PL_FIND_MESH(D_0041B840);
    PL_MESH(0x155C) = PL_FIND_MESH(D_0041B848);
    PL_MESH(0x1560) = PL_FIND_MESH(D_0041B850);
    PL_MESH(0x1564) = PL_FIND_MESH(D_0041B858);
    PL_MESH(0x1568) = PL_FIND_MESH(D_0041B860);
    PL_MESH(0x156C) = PL_FIND_MESH(D_0041B868);
    PL_MESH(0x1570) = PL_FIND_MESH(D_0041B870);
    switch (cCoreSave_getCostumeNo(&D_00569B70)) {
    case 0:
    default:
        TAG_BIT30(PL_FIND_MESH(D_0041B878));
        TAG_BIT30(PL_MESH(0x1564));
        TAG_BIT30(PL_MESH(0x1568));
        TAG_BIT30(PL_MESH(0x156C));
        TAG_BIT30(PL_MESH(0x1570));
        break;
    case 2:
        TAG_BIT30(PL_FIND_MESH(D_0041B880));
        TAG_BIT30(PL_MESH(0x1564));
        TAG_BIT30(PL_MESH(0x1568));
        TAG_BIT30(PL_MESH(0x156C));
        TAG_BIT30(PL_MESH(0x1570));
        break;
    case 4:
    case 6:
        TAG_BIT30(PL_FIND_MESH(D_0041B888));
        TAG_BIT30(PL_MESH(0x1564));
        TAG_BIT30(PL_MESH(0x1568));
        TAG_BIT30(PL_MESH(0x156C));
        TAG_BIT30(PL_MESH(0x1570));
        cModelNode_hide(PL_FIND_MESH(D_0041B890));
        break;
    case 5:
    case 7:
        cModelNode_hide(PL_FIND_MESH(D_0041B890));
        cModelNode_hide(PL_FIND_MESH(D_0041B898));
        break;
    case 1:
    case 3:
        break;
    }

    self->unk15F4 |= 0x20;
    self->unk5DC = self->base.speedRate;
    self->unk1604 = 0.02f;
    self->unk1608 = 0.0f;
    self->comboSlot = 0;
    self->comboSet = 0;
    self->unk5F2 = 0;
    self->unk161C = 0;
    self->unk1620 = 0;
    self->unk5FC = 0;
    self->held = 0;
    *(int *)self->unk644 = 0;
    self->base.mode = 0;
    self->base.phase = 0;
    self->base.step = 0;
    self->base.stepArg = 0;
    motion = self->base.pack;
    motion += *(int *)(motion + 0x28);
    func_002A8578(self, (int)motion, (int)motion, 0, 0.0f, 0, 0);
    moveMotion(self);
    cModel_calcParts((cModel *)self);
    IK_InverseKinematics(self->base.ik, self);
    cModel_calcWorldParts((cModel *)self);
    cHeatSys_SetHeatMode(&D_005CB000, 0);
    *(int *)((char *)self + 0x5EC) = 0x72;
    *(int *)self->unk5E8 = 0x72;
    cVec_copy3(&self->base.posA, self->base.pos);
    cVec_copy3(&self->unk630, &self->base.posA);
    if (cCoreSave_ckPaper(&D_00569B70) != 0)
        pl00_setPaper(self);

    self->unk600 = 1.0f;
    switch (ROOM_AREA(D_007474A0.room)) {
    case 1:
        break;
    case 2:
        self->unk600 = 1.2f;
        break;
    case 3:
        self->unk600 = 1.4f;
        break;
    case 4:
        self->unk600 = 1.6f;
        break;
    case 5:
        self->unk600 = 1.8f;
        break;
    case 6:
        self->unk600 = 2.0f;
        break;
    case 7:
        self->unk600 = 2.2f;
        break;
    case 8:
        self->unk600 = 2.4f;
        break;
    }
    self->unk690 = 0;
    self->clothCarry.x = 0.0f;
    self->clothCarry.y = 0.0f;
    self->clothCarry.z = 0.0f;
    self->clothPush = 0.0f;
    return 1;
}
