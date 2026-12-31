// Sets up the cloth sphere tables of a costume when its id is 0xFFFF and the switch is on; read from the disassembly. The decomp's C
// (src/cod/00283c70.cc), rewritten for the translator: the constructors' array assignments written out entry by entry.
#include "godhand/cloth.h"

extern ClothSphere D_00585660[];

extern void *memset(void *dst, int value, unsigned int size);

static __inline__ void cloth_sphere(ClothSphere *s, int boneA, int boneB, float blend, float radius, float ax, float ay, float az, float bx, float by,
                                    float bz)
{
    memset(s, 0, 0x30);
    s->boneA = boneA;
    s->boneB = boneB;
    s->blend = blend;
    s->radius = radius;
    s->ofsA.x = ax;
    s->ofsA.y = ay;
    s->ofsA.z = az;
    s->ofsA.w = 1.0f;
    s->ofsB.x = bx;
    s->ofsB.y = by;
    s->ofsB.z = bz;
    s->ofsB.w = 1.0f;
}

void func_00283C70(int on, int id)
{
    if (id != 0xFFFF || on == 0)
        return;
    cloth_sphere(&D_00585660[0], 2, 2, 1.0f, 0.3f, -0.08f, 0.1f, 0.055f, -0.08f, 0.1f, 0.055f);
    cloth_sphere(&D_00585660[1], 2, 2, 1.0f, 0.3f, 0.08f, 0.1f, 0.055f, 0.08f, 0.1f, 0.055f);
    cloth_sphere(&D_00585660[2], 2, 2, 1.0f, 0.3f, -0.08f, 0.0f, 0.055f, -0.08f, 0.0f, 0.055f);
    cloth_sphere(&D_00585660[3], 2, 2, 1.0f, 0.3f, 0.08f, 0.0f, 0.055f, 0.08f, 0.0f, 0.055f);
}
