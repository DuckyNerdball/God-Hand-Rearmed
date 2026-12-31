#include "godhand/cCamera.h"
#include "godhand/capVu0.h"
#include "godhand/cVecType.h"
#include "godhand/espSys.h"
#include "godhand/heapArena.h"

// The start of an "esp03" node: takes its memory from the effects' heap and fills in the two shapes it is made of: flat rings of eight points
// (a radius of 0.1, the last of 0.075), and three spheres of points, one inside the other. 1, or 0 when the heap is full.
// Read from the disassembly; func_002E3480 is its constructor.
#define PI     3.14159274f
#define TWO_PI 6.28318548f

#define RING_POINTS   9 /* eight and the first again */
#define RINGS         4
#define SPHERES       3
#define SPHERE_POINTS 0x90 /* six bands of six cells of four points */

typedef struct Esp03Node {
    EspAnim anim;  /* 0x000 */
    char unk254[0x2BC - 0x254];
    void *mem2BC;  /* 0x2BC f2F8 * f308 vectors */
    void *mem2C0;  /* 0x2C0 f314 vectors */
    char unk2C4[0x2F0 - 0x2C4];
    float ringX;   /* 0x2F0 the rings' radius; left at the last one's */
    float ringY;   /* 0x2F4 */
    int f2F8;      /* 0x2F8 */
    int f2FC;      /* 0x2FC */
    int f300;      /* 0x300 */
    int f304;      /* 0x304 */
    int f308;      /* 0x308 */
    cVec *ring;    /* 0x30C the rings' points, then three at the origin */
    int f310;      /* 0x310 the points of one sphere */
    int f314;      /* 0x314 */
    int f318;      /* 0x318 */
    int f31C;      /* 0x31C */
    int f320;      /* 0x320 */
    cVec *sphere;  /* 0x324 the spheres' points */
    unsigned char f328; /* 0x328 the record's 0x18D isn't 0 */
    char unk329[3];
    int f32C;      /* 0x32C the record's 0x18E */
    void *packet[2]; /* 0x330 its draw packet, the second for even frames (0x2E4F34) */
} Esp03Node;

extern float D_0044E2E0[3]; /* the spheres' radii */
extern int D_0044E2EC;      /* the cells round a sphere: the step of its angles */

static __inline__ void setPoint(cVec *p, float x, float y)
{
    p->x = x;
    p->y = y;
    p->z = 0.0f;
    p->w = 1.0f;
}

static __inline__ void setRing(cVec *p, float x, float y)
{
    setPoint(&p[0], -x, 0.0f);
    setPoint(&p[1], -x / 1.414f, y / 1.414f);
    setPoint(&p[2], 0.0f, y);
    setPoint(&p[3], x / 1.414f, y / 1.414f);
    setPoint(&p[4], x, 0.0f);
    setPoint(&p[5], x / 1.414f, -y / 1.414f);
    setPoint(&p[6], 0.0f, -y);
    setPoint(&p[7], -x / 1.414f, -y / 1.414f);
    setPoint(&p[8], -x, 0.0f);
}

int func_002E35C0(Esp03Node *self)
{
    float radius[3];
    cVec point;
    espSpawn *data = self->anim.data;
    unsigned int k;
    int n, j, i;

    self->ringX = data->ofsX;
    self->ringY = data->ofsY;
    self->f328 = ((signed char *)data)[0x18D] != 0;
    self->f32C = ((signed char *)data)[0x18E];
    self->f2F8 = 2 * RING_POINTS; /* the original puts the record's 0x18C + 1 here first */
    self->f2FC = 0x60;
    self->f300 = 0x10;
    self->f304 = 8;
    self->f308 = 2;
    self->f310 = SPHERE_POINTS;
    self->f314 = 0x288;
    self->f318 = 0x48;
    self->f31C = 0x24;
    self->f320 = 3;
    if ((self->packet[0] = _MemoryAlloc(0x5DF0, 0x10, &D_00754240)) == 0) {
        return 0;
    }
    if ((self->packet[1] = _MemoryAlloc(0x5DF0, 0x10, &D_00754240)) == 0) {
        return 0;
    }
    if ((self->mem2BC = _MemoryAlloc(self->f2F8 * self->f308 * sizeof(cVec), 0x10, &D_00754240)) == 0) {
        return 0;
    }
    if ((self->ring = _MemoryAlloc((self->f2F8 * 2 + self->f320) * sizeof(cVec), 0x10, &D_00754240)) == 0) {
        return 0;
    }
    self->ringX = self->ringY = 0.1f;
    setRing(&self->ring[0 * RING_POINTS], self->ringX, self->ringY);
    setRing(&self->ring[1 * RING_POINTS], self->ringX, self->ringY);
    setRing(&self->ring[2 * RING_POINTS], self->ringX, self->ringY);
    self->ringX = self->ringY = 0.075f;
    setRing(&self->ring[3 * RING_POINTS], self->ringX, self->ringY);
    setPoint(&self->ring[RINGS * RING_POINTS + 0], 0.0f, 0.0f);
    setPoint(&self->ring[RINGS * RING_POINTS + 1], 0.0f, 0.0f);
    setPoint(&self->ring[RINGS * RING_POINTS + 2], 0.0f, 0.0f);

    if ((self->sphere = _MemoryAlloc(self->f310 * SPHERES * sizeof(cVec), 0x10, &D_00754240)) == 0) {
        return 0;
    }
    if ((self->mem2C0 = _MemoryAlloc(self->f314 * sizeof(cVec), 0x10, &D_00754240)) == 0) {
        return 0;
    }
    radius[0] = D_0044E2E0[0];
    radius[1] = D_0044E2E0[1];
    radius[2] = D_0044E2E0[2];
    n = 0;
    for (k = 0; k < SPHERES; k++) {
        float cells = (float)D_0044E2EC;

        for (j = -2; j < 4; j++) { // a band from one height to the next
            float around = (float)D_0044E2EC;
            float angle = (float)(j - 1) * PI / cells;
            float lowY = capVu0Sin(Adjust_theta(angle)) * radius[k];
            float next = (float)j * PI / cells;
            float highY = capVu0Sin(Adjust_theta(next)) * radius[k];
            float low = capVu0Cos(Adjust_theta(angle)) * radius[k];
            float high = capVu0Cos(Adjust_theta(next)) * radius[k];
            float shift = (float)(j & 1) * 0.5f; // every other band is turned by half a cell

            for (i = 0; i < 6; i++) {
                float at0 = ((float)i + 0.0f + shift) / around * TWO_PI - PI;
                float sin0 = capVu0Sin(Adjust_theta(at0));
                float cos0 = capVu0Cos(Adjust_theta(at0));
                float at1 = ((float)i + 0.5f + shift) / around * TWO_PI - PI;
                float sin1 = capVu0Sin(Adjust_theta(at1));
                float cos1 = capVu0Cos(Adjust_theta(at1));
                float at2 = ((float)i + 1.0f + shift) / around * TWO_PI - PI;
                float sin2 = capVu0Sin(Adjust_theta(at2));
                float cos2 = capVu0Cos(Adjust_theta(at2));
                float at3 = ((float)i + 1.5f + shift) / around * TWO_PI - PI;
                float sin3 = capVu0Sin(Adjust_theta(at3));
                float cos3 = capVu0Cos(Adjust_theta(at3));

                cVec_set4(&point, sin0 * high, highY, cos0 * high, 1.0f);
                cVec_copy3(&self->sphere[n++], &point);
                cVec_set4(&point, sin1 * low, lowY, cos1 * low, 1.0f);
                cVec_copy3(&self->sphere[n++], &point);
                cVec_set4(&point, sin2 * high, highY, cos2 * high, 1.0f);
                cVec_copy3(&self->sphere[n++], &point);
                cVec_set4(&point, sin3 * low, lowY, cos3 * low, 1.0f);
                cVec_copy3(&self->sphere[n++], &point);
            }
        }
    }
    return 1;
}
