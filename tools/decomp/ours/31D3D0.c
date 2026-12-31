#include "godhand/objScroll.h"
#include "godhand/cModelFn.h"
#include "godhand/cModelSetup.h"
#include "godhand/angle.h"
#include "godhand/ptrVec.h"

// Place one record of a stage's set data: make an objScroll for it, give it the record's mesh, scale, rotation and position, and add it to the list
// of objects that bit 0x20000000 of its bits asks for. Read from the disassembly (the decomp has no C for it yet).
typedef struct { /* stageSet.h's SetData; 0x10 goes to the object's scale and 0x28 to its position, not the other way round as named there */
    char f00[0x10];
    float scale[3];     /* 0x10 */
    float rot[3];       /* 0x1C */
    float pos[3];       /* 0x28 */
    unsigned int flags; /* 0x34 bit 0x400000: the mesh is noted for func_0031D2F8 as well */
    char f38[0xB];
    unsigned char f43; /* 0x43 */
} SetRecord;

#define DEFAULT_ID 0xFFFF
#define SET_FLAG_PAIR 0x400000
#define VT_SLOT8 8

extern cObj *CreateObj(int kind, int dataId);
extern void *__dynamic_cast(void *from, void *to, int requirePublic, void *address, void *sub, void *subptr);
extern void *func_00319FC8(void); // objScroll's type information
extern void *cObj__tf(void);      // cObj's
extern cModelNode *GetActiveState_149310(void);
extern cBox *cBoundingBox(cBox *box);
extern void cBoundingBox__dtor(cBox *box, int mode);
extern void cModel_addMesh(void *self, cModelNode *node, cBox *box);
extern void func_0031D2B8(int mesh, int b);
extern int D_00747A9C;

void func_0031D3D0(SetRecord *set, int mesh, int idx, unsigned char hide)
{
    int frame[4]; // the original keeps the mesh here and never reads it
    cBox box;
    cVec v;
    cObj *made;
    objScroll *obj;
    cModelNode *node;
    unsigned char f43;
    int flags;

    made = CreateObj(0, DEFAULT_ID);
    obj = made != 0 ? (objScroll *)__dynamic_cast(made->vtable[0].pfn, func_00319FC8, 1, (char *)made + made->vtable[0].delta, cObj__tf, made) : 0;
    f43 = set->f43;
    flags = (hide ? 0x2000000 : 0) | 0x1000000 | 0x1000;
    node = GetActiveState_149310();
    cBoundingBox(&box);
    cModelNode_setupAlloc(node, (cMeshData *)mesh, 0, flags, 1, &box, 0);
    cModel_addMesh(obj, node, &box);
    node->info = (cMeshInfo *)set;
    obj->set = (ScrollSet *)set;
    if (D_00747A9C != 0) {
        obj->objFlags |= 0x400080;
    }
    if (set->flags & SET_FLAG_PAIR) {
        func_0031D2B8(mesh, 0);
    }
    *(int *)obj->unk2F8 = idx;
    obj->unk2FD[0] = f43;
    obj->objFlags |= 0x400;
    cVec_set4(&v, set->scale[0], set->scale[1], set->scale[2], 1.0f);
    cVec_copy3(&obj->scale, &v);
    cVec_set4(&v, set->rot[0], set->rot[1], set->rot[2], 1.0f);
    cVec_copy3(&obj->rot, &v);
    cVec_set4(&v, set->pos[0], set->pos[1], set->pos[2], 1.0f);
    cVec_copy3((cVec *)obj->pos, &v);
    Adjust_theta_vec(&obj->rot.x);
    func_0014C328((cModel *)obj);
    CVCALL_FN(obj, VT_SLOT8, void (*)(void *))((char *)obj + obj->vtable[VT_SLOT8].delta);
    cModel_calcParts((cModel *)obj);
    if (obj->bits[0] & 0x20000000) {
        cObjPtrArrayWrapper_pushBack(&D_00754C50, obj);
    }
    cBoundingBox__dtor(&box, 2);
}
