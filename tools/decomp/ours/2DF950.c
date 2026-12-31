// Sets up the cloth sphere tables of a costume when its id is 0xFFFF and the switch is on; read from the disassembly. The decomp's C
// (src/cod/002df950.cc), rewritten for the translator: the constructors' array assignments written out entry by entry.
#include "godhand/cloth.h"

extern ClothSphere D_0061A9A0[];
extern ClothSphere D_0061AA00[];
extern ClothSphere D_0061AAC0[];
extern ClothSphere D_0061ABB0[];
extern ClothSphere D_0061AC10[];
extern ClothSphere D_0061ACD0[];
extern ClothSphere D_0061AD90[];
extern ClothSphere D_0061AF10[];
extern ClothSphere D_0061B030[];
extern ClothSphere D_0061B150[];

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

void func_002DF950(int on, int id)
{
    if (id != 0xFFFF || on == 0)
        return;
    cloth_sphere(&D_0061A9A0[0], 18, 18, 1.0f, 0.24f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061A9A0[1], 22, 22, 1.0f, 0.24f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AA00[0], 18, 18, 1.0f, 0.11f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AA00[1], 18, 19, 0.33f, 0.11f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AA00[2], 18, 19, 0.66f, 0.11f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AA00[3], 19, 19, 1.0f, 0.11f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AAC0[0], 3, 2, 0.5f, 0.15f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AAC0[1], 2, 2, 1.0f, 0.15f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AAC0[2], 1, 1, 1.0f, 0.15f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AAC0[3], 18, 18, 1.0f, 0.15f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AAC0[4], 22, 22, 1.0f, 0.15f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061ABB0[0], 3, 2, 0.7f, 0.13f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061ABB0[1], 2, 2, 0.33f, 0.15f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    cloth_sphere(&D_0061AC10[0], 4, 4, 1.0f, 0.05f, 0.0f, 0.12f, 0.08f, 0.0f, 0.12f, 0.08f);
    cloth_sphere(&D_0061AC10[1], 4, 4, 1.0f, 0.06f, 0.0f, 0.08f, 0.08f, 0.0f, 0.08f, 0.08f);
    cloth_sphere(&D_0061AC10[2], 4, 4, 1.0f, 0.055f, 0.0f, 0.03f, 0.08f, 0.0f, 0.03f, 0.08f);
    cloth_sphere(&D_0061AC10[3], 4, 4, 1.0f, 0.08f, 0.0f, 0.06f, 0.04f, 0.0f, 0.06f, 0.04f);
    cloth_sphere(&D_0061ACD0[0], 4, 4, 1.0f, 0.05f, 0.0f, 0.12f, 0.08f, 0.0f, 0.12f, 0.08f);
    cloth_sphere(&D_0061ACD0[1], 4, 4, 1.0f, 0.06f, 0.0f, 0.08f, 0.08f, 0.0f, 0.08f, 0.08f);
    cloth_sphere(&D_0061ACD0[2], 4, 4, 1.0f, 0.055f, 0.0f, 0.03f, 0.08f, 0.0f, 0.03f, 0.08f);
    cloth_sphere(&D_0061ACD0[3], 4, 4, 1.0f, 0.08f, 0.0f, 0.06f, 0.04f, 0.0f, 0.06f, 0.04f);
    cloth_sphere(&D_0061AD90[0], 4, 4, 1.0f, 0.1f, 0.0f, 0.1f, 0.1f, 0.0f, 0.01f, 0.01f);
    cloth_sphere(&D_0061AD90[1], 3, 3, 1.0f, 0.1f, 0.0f, 0.1f, 0.04f, 0.0f, 0.1f, 0.04f);
    cloth_sphere(&D_0061AD90[2], 3, 3, 1.0f, 0.1f, 0.0f, 0.0f, 0.01f, 0.0f, 0.0f, 0.01f);
    cloth_sphere(&D_0061AD90[3], 2, 2, 1.0f, 0.19f, 0.0f, 0.03f, 0.02f, 0.0f, 0.03f, 0.02f);
    cloth_sphere(&D_0061AD90[4], 5, 5, 1.0f, 0.18f, 0.0f, -0.01f, 0.01f, 0.0f, -0.01f, 0.01f);
    cloth_sphere(&D_0061AD90[5], 11, 11, 1.0f, 0.18f, 0.0f, -0.01f, 0.01f, 0.0f, -0.01f, 0.01f);
    cloth_sphere(&D_0061AD90[6], 6, 6, 1.0f, 0.13f, 0.0f, -0.03f, 0.03f, 0.0f, -0.03f, 0.03f);
    cloth_sphere(&D_0061AD90[7], 12, 12, 1.0f, 0.13f, 0.0f, -0.03f, 0.03f, 0.0f, -0.03f, 0.03f);
    cloth_sphere(&D_0061AF10[0], 4, 4, 1.0f, 0.075f, 0.0f, 0.06f, 0.02f, 0.0f, 0.06f, 0.02f);
    cloth_sphere(&D_0061AF10[1], 4, 4, 1.0f, 0.075f, 0.0f, 0.02f, 0.02f, 0.0f, 0.02f, 0.02f);
    cloth_sphere(&D_0061AF10[2], 3, 3, 1.0f, 0.055f, 0.0f, 0.01f, 0.0f, 0.0f, 0.01f, 0.0f);
    cloth_sphere(&D_0061AF10[3], 2, 2, 1.0f, 0.09f, 0.0f, 0.195f, -0.03f, 0.0f, 0.195f, -0.03f);
    cloth_sphere(&D_0061AF10[4], 5, 5, 1.0f, 0.09f, -0.03f, -0.015f, 0.0f, -0.03f, -0.015f, 0.0f);
    cloth_sphere(&D_0061AF10[5], 11, 11, 1.0f, 0.09f, 0.03f, -0.015f, 0.0f, 0.03f, -0.015f, 0.0f);
    cloth_sphere(&D_0061B030[0], 4, 4, 1.0f, 0.075f, 0.0f, 0.06f, 0.02f, 0.0f, 0.06f, 0.02f);
    cloth_sphere(&D_0061B030[1], 4, 4, 1.0f, 0.075f, 0.0f, 0.02f, 0.02f, 0.0f, 0.02f, 0.02f);
    cloth_sphere(&D_0061B030[2], 3, 3, 1.0f, 0.055f, 0.0f, 0.01f, 0.0f, 0.0f, 0.01f, 0.0f);
    cloth_sphere(&D_0061B030[3], 2, 2, 1.0f, 0.09f, 0.0f, 0.195f, -0.03f, 0.0f, 0.195f, -0.03f);
    cloth_sphere(&D_0061B030[4], 5, 5, 1.0f, 0.09f, -0.03f, -0.015f, 0.0f, -0.03f, -0.015f, 0.0f);
    cloth_sphere(&D_0061B030[5], 11, 11, 1.0f, 0.09f, 0.03f, -0.015f, 0.0f, 0.03f, -0.015f, 0.0f);
    cloth_sphere(&D_0061B150[0], 4, 4, 1.0f, 0.075f, 0.0f, 0.06f, 0.02f, 0.0f, 0.06f, 0.02f);
    cloth_sphere(&D_0061B150[1], 4, 4, 1.0f, 0.075f, 0.0f, 0.02f, 0.02f, 0.0f, 0.02f, 0.02f);
    cloth_sphere(&D_0061B150[2], 3, 3, 1.0f, 0.055f, 0.0f, 0.01f, 0.0f, 0.0f, 0.01f, 0.0f);
    cloth_sphere(&D_0061B150[3], 2, 2, 1.0f, 0.09f, 0.0f, 0.195f, -0.03f, 0.0f, 0.195f, -0.03f);
    cloth_sphere(&D_0061B150[4], 5, 5, 1.0f, 0.09f, -0.03f, -0.015f, 0.0f, -0.03f, -0.015f, 0.0f);
    cloth_sphere(&D_0061B150[5], 11, 11, 1.0f, 0.09f, 0.03f, -0.015f, 0.0f, 0.03f, -0.015f, 0.0f);
}
