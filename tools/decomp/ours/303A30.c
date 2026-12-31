#include "godhand/espSpawn.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "godhand/vu0.h"
#include "godhand/rand.h"

// Set an emitter up for one spawn record of an effect: who owns it and what it follows, its seed, the record's placement settings (mirrored in x when
// bit 7 of the parameter's flags is set), a copy of the caller's parameter, and the part of the owner it hangs on. Without a part it is placed in the
// world by the parameter's rotation and translation. Returns 1, or 0 when the record names a part the owner hasn't got. Read from the disassembly
// (the decomp has no C for it yet).
typedef struct {
    float x, y, z;
} Vec3;
typedef struct { /* the record's 0xF0 bytes from 0x198 on */
    int f00;
    int f04;      /* 0x04 doubled into the emitter's f18A */
    int f08;
    Vec3 rot;     /* 0x0C */
    float f18;
    Vec3 rotStep; /* 0x1C goes to the emitter's f128 */
    float f28[5];
    Vec3 f3C;
    float f48;
    Vec3 f4C;
    float f58[5];
    Vec3 trans; /* 0x6C */
    float f78;
    Vec3 f7C;
    float f88[4];
    Vec3 dir;    /* 0x98 */
    float speed; /* 0xA4 */
    float fA8;
    float fAC;
    float fB0[16];
} EmitSettings;
typedef struct { /* espEmitter with the fields this function writes */
    cNode base;
    char fF4[0x100 - 0xF4];
    espSpawn *rec;       /* 0x100 */
    cObj *parent;        /* 0x104 what it hangs on: the owner or one of its parts */
    cObj *owner;         /* 0x108 */
    cObj *follow;        /* 0x10C */
    int handle;          /* 0x110 */
    unsigned int f114;   /* 0x114 */
    unsigned int flags2; /* 0x118 the parameter's flags without bit 3; bit 7: mirrored */
    Vec3 dir;            /* 0x11C a unit vector times the record's speed */
    Vec3 f128;
    char f134[0x14C - 0x134];
    Vec3 f14C;
    Vec3 f158;
    Vec3 f164;
    char f170[4];
    float f174;
    float f178;
    char f17C[0x18A - 0x17C];
    short f18A;
    short kind;        /* 0x18C */
    unsigned short id; /* 0x18E */
    char f190[0x10];
    cEffectParam param; /* 0x1A0 */
    int seed;           /* 0x220 */
    short f224;
    unsigned char ownerMode;  /* 0x226 the owner's mode and phase now */
    unsigned char ownerPhase; /* 0x227 */
} Emitter;

#define LOCK_WHOLE -2 /* the owner itself */
#define LOCK_NO_START -3
#define PART_NO(bytes) ((int)((bytes) * 0xF0F0F0F1) >> 5) // an exact division by 0x220, a part's size
#define SET3(d, s) ((d).x = (s).x, (d).y = (s).y, (d).z = (s).z)

extern void func_00302988(Emitter *self, espSpawn *rec);
extern float *CallThenReturnPlusB0_002B6420_2B61B0(cNode *node);
extern void func_00147C88(cVec *rot, void *mtx, int order);
extern void ForwardVec3At30_147C60(cVec *pos, void *mtx);

int func_00303A30(espEmitter *emitter, espSpawn *rec, cObj *obj, cObj *follow, cEffectParam *param, int kind, int handle, unsigned short id)
{
    EmitSettings set;
    cVec v;
    union { // one stack slot, used for all of these
        cVec v;
        struct {
            int num;
            int f04[3];
            char name[0x30];
        } n;
        char name[0x40];
        float mtx[16];
    } t;
    cVec rot;
    float turn[16], move[16];
    cVec pos;
    Emitter *self = (Emitter *)emitter;
    cObj *parent, *link;
    int mirror, lock;

    self->follow = follow;
    self->handle = handle;
    self->id = id;
    self->kind = kind;
    self->owner = obj;
    if (param != 0) {
        self->flags2 = param->flags & ~EFFECT_PARAM_EVENT_OWNER;
    }
    if (rec->unk28E != 0) {
        self->seed = rec->unk28E;
    } else {
        self->seed = irand();
    }
    mirror = (unsigned char)self->flags2 >> 7;
    set = *(EmitSettings *)((char *)rec + 0x198);

    SET3(v, set.dir);
    v.w = 1.0f;
    sceVu0Normalize(&v, &v);
    sceVu0ScaleVectorXYZ(&v, &v, set.speed);
    if (mirror) {
        v.x = -v.x;
    }
    SET3(self->dir, v);
    self->f174 = set.fA8;
    self->f178 = -set.fAC;
    self->f18A = set.f04 << 1;

    if (!mirror) {
        cVec_set4(&t.v, set.rot.x, set.rot.y, set.rot.z, 1.0f);
        SET3(v, t.v);
        func_002B6230((char *)self, &v.x);
        SET3(t.v, set.rotStep);
    } else {
        cVec_set4(&t.v, set.rot.x, -set.rot.y, -set.rot.z, 1.0f);
        SET3(v, t.v);
        func_002B6230((char *)self, &v.x);
        t.v.x = set.rotStep.x;
        t.v.y = -set.rotStep.y;
        t.v.z = -set.rotStep.z;
    }
    t.v.w = 1.0f;
    SET3(self->f128, t.v);
    SET3(v, t.v);

    cVec_set4(&t.v, set.f3C.x, set.f3C.y, set.f3C.z, 1.0f);
    SET3(v, t.v);
    if (mirror) {
        v.x = -v.x;
    }
    SET3(self->f14C, v);
    cVec_set4(&t.v, set.f4C.x, set.f4C.y, set.f4C.z, 1.0f);
    SET3(v, t.v);
    if (mirror) {
        v.x = -v.x;
    }
    SET3(self->f158, v);
    cVec_set4(&t.v, set.trans.x, set.trans.y, set.trans.z, 1.0f);
    SET3(v, t.v);
    if (mirror) {
        v.x = -v.x;
    }
    cNode_setLocalTranslation(&self->base, &v);
    cVec_set4(&t.v, set.f7C.x, set.f7C.y, set.f7C.z, 1.0f);
    SET3(v, t.v);
    if (mirror) {
        v.x = -v.x;
    }
    SET3(self->f164, v);

    lock = rec->lock;
    if (param != 0) {
        cVec_copy3(&self->param.color, &param->color);
        cVec_copy3(&self->param.unk10, &param->unk10);
        cVec_copy3(&self->param.unk20, &param->unk20);
        self->param.scale = param->scale;
        self->param.size = param->size;
        self->param.unk44 = param->unk44;
        self->param.flags = param->flags;
        self->param.unk4C = param->unk4C;
        self->param.unk4D = param->unk4D;
        self->param.unk4E = param->unk4E;
        self->param.unk4F = param->unk4F;
        self->param.unk50 = param->unk50;
        cVec_copy3(&self->param.unk60, &param->unk60);
        self->param.unk70 = param->unk70;
        self->param.unk72 = param->unk72;
        self->param.unk74 = param->unk74;
        self->param.unk75[0] = param->unk75[0];
        *(short *)&self->param.unk75[1] = *(short *)&param->unk75[1];
        self->param.unk78 = param->unk78;
        if (param->unk4C >= LOCK_NO_START && param->unk4C != ESP_SPAWN_NO_OWNER) {
            lock = param->unk4C; // the caller's part goes before the record's
        }
    }
    if (lock >= LOCK_WHOLE && lock != ESP_SPAWN_NO_OWNER) {
        if (obj != 0) {
            if (lock >= obj->partNum) {
                getEffTypeString(t.n.name, self->kind); // for a message that isn't printed
                return 0;
            }
            parent = obj;
            if (lock != LOCK_WHOLE) {
                t.n.num = obj->partNum;
                parent = (cObj *)obj->children[lock]; // the original tests the number once more here, and below that there is a first part
                if (mirror && parent != 0) { // mirrored: the part its link names instead (the other side's)
                    link = (cObj *)parent->link;
                    if (link != 0) {
                        t.n.num = obj->partNum;
                        parent = link;
                        self->param.unk4C = PART_NO((char *)link - (char *)obj->children[0]);
                    } else {
                        getEffTypeString(t.name, self->kind);
                    }
                }
            }
            self->parent = parent;
        }
    } else if (lock == LOCK_NO_START) {
        return 0;
    }

    func_00302988(self, rec);
    if (self->parent == 0) {
        MtxCopy(t.mtx, CallThenReturnPlusB0_002B6420_2B61B0(&self->base));
        MtxInitRotVec(turn, &self->param.unk10, 0);
        MtxInitTransVec(move, &self->param.unk20.x);
        MtxMultiply(turn, move, turn);
        MtxMultiply(t.mtx, t.mtx, turn);
        VU0_SQC2_VF0_MEM(&rot, 0);
        func_00147C88(&rot, t.mtx, 0);
        func_002B6230((char *)self, &rot.x);
        VU0_SQC2_VF0_MEM(&pos, 0);
        ForwardVec3At30_147C60(&pos, t.mtx);
        cNode_setLocalTranslation(&self->base, &pos);
    }
    if (((self->rec->flags & 0x40000) || (self->rec->flags & 0x8000)) && self->owner != 0) {
        self->ownerMode = self->owner->mode;
        self->ownerPhase = self->owner->phase;
    }
    return 1;
}
