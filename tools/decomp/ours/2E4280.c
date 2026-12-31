#include "godhand/capVu0.h"
#include "godhand/cVec.h"
#include "godhand/espSys.h"
#include "godhand/fpu.h"
#include "godhand/newlibString.h"
#include "godhand/sceVu0.h"

// The step of an "esp03" node (func_002E35C0 is its start, func_002E4E70 its draw): lays its two tubes from part to part of its owner's one arm
// (7, 8 and a point 0.05 along x from the hand 10; or 13, 14 and 16 when otherArm is 1) and puts a sphere round each of the three points, its
// quads written out as two triangles each. Read from the disassembly.
#define SPHERE_CENTERS 36 /* the three points stand behind the rings' */

typedef struct Esp03Node {
    EspAnim anim;       /* 0x000 */
    char unk254[0x2BC - 0x254];
    cVec *ringOut;      /* 0x2BC the rings' points in the world */
    cVec *sphereOut;    /* 0x2C0 the spheres' triangles in the world */
    char unk2C4[0x2F0 - 0x2C4];
    float ringX;        /* 0x2F0 */
    float ringY;        /* 0x2F4 */
    unsigned int tubePoints; /* 0x2F8 points of a tube: its first half is the near ring, the second the far one */
    int f2FC;           /* 0x2FC */
    int f300;           /* 0x300 */
    int f304;           /* 0x304 */
    unsigned int tubes; /* 0x308 */
    cVec *ring;         /* 0x30C the rings' points around the origin, then the spheres' centers */
    int f310;           /* 0x310 */
    int f314;           /* 0x314 */
    int f318;           /* 0x318 */
    unsigned int quads; /* 0x31C of a sphere */
    unsigned int spheres; /* 0x320 */
    cVec *sphere;       /* 0x324 the spheres' points around the origin, four a quad */
    unsigned char f328; /* 0x328 */
    char unk329[3];
    int otherArm;       /* 0x32C 1: the parts 13, 14 and 16 */
} Esp03Node;

/* The game's temporaries: each block has its own, on the same slots */
typedef union {
    int partNum;
    cVec v;
    int order[3];
} Temp;

typedef struct SphereOrder {
    int n[3];
} SphereOrder;
extern SphereOrder D_0044E2F0; // which of the three spheres (by radius) each center gets

#define OWNER(self) (*(cOmBase **)&(self)->anim.unk114[0])

static __inline__ void setXyz(cVec *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

/* Where the part stands */
static __inline__ void partPos(cVec *d, cOmBase *owner, int part, Temp *num, Temp *pos)
{
    cOmBase *p = cOmBase_childAt(owner, &num->partNum, part);

    cVec_set4(&pos->v, p->mtx[12], p->mtx[13], p->mtx[14], 1.0f);
    cVec_copy3(d, &pos->v);
}

static __inline__ void unitMtx(float *m)
{
    VU0_VMOVE_XYZW(4, 0);
    VU0_VMR32_XYZW(5, 4);
    VU0_VMR32_XYZW(6, 5);
    VU0_VMR32_XYZW(7, 6);
    VU0_SQC2(4, m, 0x30);
    VU0_SQC2(5, m, 0x20);
    VU0_SQC2(6, m, 0x10);
    VU0_SQC2(7, m, 0x0);
}

/* *d = *a + *b */
static __inline__ void setAdd(cVec *d, const cVec *a, const cVec *b, Temp *ret, Temp *tmp)
{
    VU0_LQC2_SQC2_MEM(4, &tmp->v, a);
    VU0_VADD_XYZ_IP(&tmp->v, 0, b);
    VU0_LQC2_SQC2_MEM(4, &ret->v, &tmp->v);
    cVec_copy3(d, &ret->v);
}

void func_002E4280(Esp03Node *self)
{
    cVec from, to;  // 0x00
    float mtx[16];  // 0x20 turns the z axis from the one to the other
    cVec ahead;     // 0x60
    Temp t[5];      // 0x70, the first one is also the way between the two
    cVec *dir = &t[0].v;
    cOmBase *hand;
    float flat, len;
    unsigned int i, k;

    func_002FBED0(self);
    if (OWNER(self) == 0) {
        return;
    }
    CVEC_ZERO(from);
    CVEC_ZERO(to);
    CVEC_ZERO(ahead);
    if (self->otherArm != 1) {
        partPos(&from, OWNER(self), 7, &t[0], &t[1]);
        partPos(&to, OWNER(self), 8, &t[0], &t[0]);
    } else {
        partPos(&from, OWNER(self), 13, &t[0], &t[0]);
        partPos(&to, OWNER(self), 14, &t[0], &t[0]);
    }
    VU0_ZERO_VSUB_XYZ_MEM(&t[2].v, 0, &to, &from);
    VU0_LQC2_SQC2_MEM(4, dir, &t[2].v);
    FPU_SQRT_S(flat, dir->x * dir->x + dir->z * dir->z);
    FPU_SQRT_S(len, dir->x * dir->x + dir->y * dir->y + dir->z * dir->z);
    memcpy(self->ringOut, self->ring, self->tubePoints * 128 / 8);
    for (i = self->tubePoints / 2; i < self->tubePoints; i++) {
        self->ringOut[i].z = len;
    }
    unitMtx(mtx);
    func_0030A700(mtx, mtx, -capVu0Atan2(dir->y, flat));
    sceVu0RotMatrixY(mtx, mtx, capVu0Atan2(dir->x, dir->z));
    sceVu0CopyVector(&mtx[12], &from);
    for (i = 0; i < self->tubePoints; i++) {
        cVec_applyMatrix(&self->ringOut[i], mtx);
    }

    if (self->tubes >= 2) {
        if (self->otherArm != 1) {
            partPos(&from, OWNER(self), 8, &t[2], &t[2]);
            setXyz(&ahead, -0.05f, 0.0f, 0.0f);
            hand = cOmBase_childAt(OWNER(self), &t[2].partNum, 10);
        } else {
            partPos(&from, OWNER(self), 14, &t[2], &t[2]);
            setXyz(&ahead, 0.05f, 0.0f, 0.0f);
            hand = cOmBase_childAt(OWNER(self), &t[2].partNum, 16);
        }
        cVec_applyMatrix(&ahead, hand->mtx);
        cVec_copy3(&to, &ahead);
        VU0_ZERO_VSUB_XYZ_MEM(&t[3].v, 0, &to, &from);
        VU0_LQC2_SQC2_MEM(4, &t[2].v, &t[3].v);
        cVec_copy3(dir, &t[2].v);
        FPU_SQRT_S(flat, dir->x * dir->x + dir->z * dir->z);
        FPU_SQRT_S(len, dir->x * dir->x + dir->y * dir->y + dir->z * dir->z);
        memcpy(&self->ringOut[self->tubePoints], &self->ring[self->tubePoints], self->tubePoints * 128 / 8);
        for (i = self->tubePoints / 2; i < self->tubePoints; i++) {
            self->ringOut[i + self->tubePoints].z = len;
        }
        unitMtx(mtx);
        func_0030A700(mtx, mtx, -capVu0Atan2(dir->y, flat));
        sceVu0RotMatrixY(mtx, mtx, capVu0Atan2(dir->x, dir->z));
        sceVu0CopyVector(&mtx[12], &from);
        for (i = 0; i < self->tubePoints; i++) {
            cVec_applyMatrix(&self->ringOut[i + self->tubePoints], mtx);
        }
    }

    if (self->otherArm != 1) {
        partPos(&self->ring[SPHERE_CENTERS + 0], OWNER(self), 7, &t[2], &t[2]);
        partPos(&self->ring[SPHERE_CENTERS + 1], OWNER(self), 8, &t[2], &t[2]);
        setXyz(&ahead, -0.05f, 0.0f, 0.0f);
        hand = cOmBase_childAt(OWNER(self), &t[2].partNum, 10);
    } else {
        partPos(&self->ring[SPHERE_CENTERS + 0], OWNER(self), 13, &t[2], &t[2]);
        partPos(&self->ring[SPHERE_CENTERS + 1], OWNER(self), 14, &t[2], &t[2]);
        setXyz(&ahead, 0.05f, 0.0f, 0.0f);
        hand = cOmBase_childAt(OWNER(self), &t[2].partNum, 16);
    }
    cVec_applyMatrix(&ahead, hand->mtx);
    cVec_copy3(&self->ring[SPHERE_CENTERS + 2], &ahead);

    *(SphereOrder *)t[2].order = D_0044E2F0;
    for (k = 0; k < self->spheres; k++) {
        for (i = 0; i < self->quads; i++) {
            unsigned int from4 = (self->quads * t[2].order[k] + i) * 4;
            unsigned int to6 = (self->quads * k + i) * 6;

            setAdd(&self->sphereOut[to6 + 0], &self->sphere[from4 + 0], &self->ring[SPHERE_CENTERS + k], &t[3], &t[4]);
            setAdd(&self->sphereOut[to6 + 1], &self->sphere[from4 + 1], &self->ring[SPHERE_CENTERS + k], &t[3], &t[4]);
            setAdd(&self->sphereOut[to6 + 2], &self->sphere[from4 + 2], &self->ring[SPHERE_CENTERS + k], &t[3], &t[4]);
            setAdd(&self->sphereOut[to6 + 3], &self->sphere[from4 + 1], &self->ring[SPHERE_CENTERS + k], &t[3], &t[4]);
            setAdd(&self->sphereOut[to6 + 4], &self->sphere[from4 + 2], &self->ring[SPHERE_CENTERS + k], &t[3], &t[4]);
            setAdd(&self->sphereOut[to6 + 5], &self->sphere[from4 + 3], &self->ring[SPHERE_CENTERS + k], &t[3], &t[4]);
        }
    }
}
