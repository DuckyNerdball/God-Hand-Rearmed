#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "godhand/cFxTrail.h"

// Draws an "esp03" node (func_002E35C0 is its start, func_002E4280 its step): the tubes between its rings, then the triangles of its spheres,
// all of them with the same cell of its texture, as one list of triangles in the node's own packet. Read from the disassembly.
typedef struct Esp03Node {
    cNode base;              /* 0x000 */
    char unk0F4[0x114 - 0xF4];
    FxTrailOwner *owner;     /* 0x114 */
    int texArg;              /* 0x118 texture request passed to func_00151398 */
    unsigned int flags;      /* 0x11C */
    char unk120[0x188 - 0x120];
    FxTrailColor color;      /* 0x188 1.0 is full */
    char unk198[0x244 - 0x198];
    signed char frame;       /* 0x244 current cell of the texture sheet */
    unsigned char cols;      /* 0x245 cells per row */
    unsigned char rows;      /* 0x246 */
    char unk247[0x24C - 0x247];
    unsigned char life;      /* 0x24C 0: no fade by age */
    unsigned char age;       /* 0x24D */
    char unk24E[6];
    float push;              /* 0x254 moves it along the line from the eye, for its depth */
    char unk258[0x2BC - 0x258];
    cVec *ring;              /* 0x2BC the rings' points in the world */
    cVec *sphere;            /* 0x2C0 the spheres' triangles in the world */
    char unk2C4[0x2F8 - 0x2C4];
    unsigned int tubePoints; /* 0x2F8 */
    unsigned int tubeVertices; /* 0x2FC of all tubes */
    int f300;                /* 0x300 */
    unsigned int sides;      /* 0x304 of a tube */
    unsigned int tubes;      /* 0x308 */
    char unk30C[0x314 - 0x30C];
    unsigned int sphereVertices; /* 0x314 of all spheres */
    int f318;                /* 0x318 */
    unsigned int quads;      /* 0x31C of a sphere */
    unsigned int spheres;    /* 0x320 */
    char unk324[0x32C - 0x324];
    int otherArm;            /* 0x32C not 0: the parts 13, 14 and 16 */
    unsigned long *packet[2]; /* 0x330 the second for even frames */
} Esp03Node;

#define ESP_HIDDEN 0x00800000
#define ESP_FLIP_U 0x10000000
#define ESP_FLIP_V 0x08000000
#define ESP_NO_ZWRITE 0x00080000
#define ESP_NO_ZTEST 0x1000
#define ESP_OWN_ALPHA 0x80 /* its own fade, not the owner's alpha */

#define RING_POINTS 9 /* from a point of the near ring to the same one of the far ring */

typedef struct AuraVertex {
    float s, t;
    unsigned long st;  /* GS_ST */
    unsigned long xyz;
    unsigned long reg; /* GS_XYZ2, or GS_XYZ3 for a triangle that isn't drawn */
} AuraVertex;

typedef union {
    int partNum;
    int corner[4]; /* GS coordinates, x and y 12.4 */
} Corner;

typedef struct TexBuf {
    long buf[2]; /* one texture's GS state, one copy per packet buffer */
} TexBuf;
extern TexBuf D_004A4128[];
extern char D_004664A0[];
extern float D_0061B7A8[4]; // the four corners' Q; nothing here sets them

extern void func_003002B0(void *self, unsigned long *ad);      // ALPHA_1 by its blend mode
extern int func_00151398(void *mgr, int arg, int lod);
extern unsigned long func_00151368(void *mgr, int id);         // a texture's TEX0
extern void func_002D5080(void *tex, int *w, int *h);
extern void func_002FF748(void *self, int prio, void *packet, int end);

#define GS_FRAME_1 0x4C
#define GS_ZBUF_1 0x4E

/* A point on the screen; 1 when it lies behind the camera or far off the picture */
static __inline__ int project(int *corner, cVec *out, cVec *at, const float *mtx, const cVec *point)
{
    cVec_copy3(at, point);
    sceVu0ApplyMatrix(out, mtx, at);
    sceVu0DivVector(out, out, out->w);
    sceVu0FTOI4Vector(corner, out);
    return corner[2] < 0 || (corner[0] >> 4) < 0x400 - D_003C1180 / 2 || (corner[0] >> 4) > D_003C1180 - D_003C1180 / 2 + 0xC00
        || (corner[1] >> 4) < D_00586B80 - 0x400 || (corner[1] >> 4) > D_00586B80 + D_003C118C + 0x400;
}

static __inline__ void setVertex(AuraVertex *v, const int *corner, float s, float t, float q)
{
    v->xyz = GS_SET_XYZ(corner[0], corner[1], (long)corner[2] >> 4);
    v->reg = GS_XYZ2;
    v->s = s * q;
    v->t = t * q;
    v->st = GS_ST;
}

static __inline__ void hide(AuraVertex *v)
{
    v[0].reg = GS_XYZ3;
    v[1].reg = GS_XYZ3;
    v[2].reg = GS_XYZ3;
    v[3].reg = GS_XYZ3;
    v[4].reg = GS_XYZ3;
    v[5].reg = GS_XYZ3;
}

void func_002E4E70(Esp03Node *self)
{
    FxTrailColor color;    // 0x00
    union {                // 0x10
        FxTrailColor full; /* before the limits */
        cVec at;
    } s;
    float mtx[16];         // 0x20
    cVec out;              // 0x60
    Corner c, c2;          // 0x70
    cVec t[3];             // 0x90
    int texW, texH;        // 0xC0
    float fade = 1.0f;
    float du, dv, u0, v0;
    unsigned int num, size, i, j;
    unsigned long *packet, *p;
    AuraVertex *v;
    cOmBase *part;
    int tex, depth, off;
    unsigned int r, g, b, a;

    if (self->flags & ESP_HIDDEN) {
        return;
    }
    if (self->owner == 0) {
        return;
    }
    if (self->owner->flags & 2) {
        return;
    }
    if (self->life != 0) {
        fade = (float)(self->life - self->age) / (float)self->life;
    }
    num = self->tubeVertices + self->sphereVertices;
    size = num * sizeof(AuraVertex);
    packet = (D_007474A0.frame & 1) ? self->packet[0] : self->packet[1];
    packet[0] = (unsigned int)((((size + 0xC0) >> 4) - 1) | 0x10000000);               /* DMAtag cnt */
    packet[1] = (unsigned long)((((size + 0xC0) >> 4) - 1) | 0x50000000) << 32;        /* VIF DIRECT */
    p = packet + 2;
    p[0] = 0x102A400000008007UL; /* GIFtag: 7 A+D pairs, EOP; PRIM a textured, blended triangle strip */
    p[1] = GS_AD;
    p[2] = (self->flags & ESP_NO_ZTEST) ? 0x3000C : 0x5000C; /* TEST: alpha above 0, not tested; Z always or greater or equal */
    p[3] = GS_TEST_1;
    func_003002B0(self, &p[4]);
    p[6] = 0;
    p[7] = GS_CLAMP_1;
    tex = func_00151398(D_004664A0, self->texArg, 1);
    p[8] = func_00151368(D_004664A0, tex);
    p[9] = GS_TEX0_1;
    p[14] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[15] = GS_FRAME_1;

    s.full = self->color;
    s.full.r *= 128.0f;
    s.full.g *= 128.0f;
    s.full.b *= 128.0f;
    s.full.a *= 128.0f;
    color = s.full;
    if (color.r < 0.0f) color.r = 0.0f;
    if (color.g < 0.0f) color.g = 0.0f;
    if (color.b < 0.0f) color.b = 0.0f;
    if (color.a < 0.0f) color.a = 0.0f;
    if (color.r > 255.0f) color.r = 255.0f;
    if (color.g > 255.0f) color.g = 255.0f;
    if (color.b > 255.0f) color.b = 255.0f;
    if (color.a > 255.0f) color.a = 255.0f;
    if (self->owner && !(self->flags & ESP_OWN_ALPHA)) {
        FxTrailOwner *o = self->owner;
        color.a *= o->alpha * ((float)o->fadeA / 255.0f) * ((float)o->fadeB / 255.0f) * ((float)o->fadeC / 255.0f);
    } else {
        color.a *= fade;
    }
    r = (int)color.r & 0xFF;
    g = (int)color.g & 0xFF;
    b = (int)color.b & 0xFF;
    a = (int)color.a & 0xFF;
    p[10] = GS_SET_RGBAQ(r, g, b, a, 0x3F800000);
    p[11] = GS_RGBAQ;
    p[12] = GS_SET_ZBUF(0xF8, 0xA, (self->flags & ESP_NO_ZWRITE) == 0);
    p[13] = GS_ZBUF_1;

    // its cell of the texture sheet
    func_002D5080(&D_004A4128[tex].buf[D_007474A0.frame & 1], &texW, &texH);
    du = (float)(texW / self->cols) / (float)texW;
    dv = (float)(texH / self->rows) / (float)texH;
    u0 = (float)(self->frame % self->cols) * du;
    v0 = (float)(self->frame / self->cols) * dv;
    if (self->flags & ESP_FLIP_U) {
        u0 += du;
        du = -du;
    }
    if (self->flags & ESP_FLIP_V) {
        v0 += dv;
        dv = -dv;
    }
    packet[18] = (unsigned int)((((size + 0x30) >> 4) - 1) | 0x8000) | 0x102DC00000000000UL; /* GIFtag: the vertices and two more A+D pairs,
                                                                          EOP; PRIM textured, blended, shaded triangles */
    packet[19] = GS_AD;
    v = (AuraVertex *)&packet[20];

    // the depth of the arm's part 8 (of the other arm's hand, 16), pushed
    MtxCopy(mtx, D_005CAFF0->mtx[0]);
    CVEC_ZERO(s.at);
    if (self->otherArm == 0) {
        part = cOmBase_childAt((cOmBase *)self->owner, &c.partNum, 8);
    } else {
        part = cOmBase_childAt((cOmBase *)self->owner, &c2.partNum, 16);
    }
    cVec_set4(&out, part->mtx[12], part->mtx[13], part->mtx[14], 1.0f);
    cVec_copy3(&s.at, &out);
    if (self->push != 0.0f) {
        VU0_ZERO_VSUB_XYZ_MEM(&t[0], 0, &s.at, &D_005CAFF0->eye);
        VU0_LQC2_SQC2_MEM(4, &out, &t[0]);
        cVec_unitOf(&t[2], &out);
        VU0_LQC2_SQC2_MEM(4, &t[1], &t[2]);
        VU0_LQC2_SQC2_MEM(4, &t[2], &t[1]);
        VU0_VSCALE_XYZ_MEM(&t[2], 0, self->push);
        VU0_LQC2_SQC2_MEM(4, &t[0], &t[2]);
        VU0_VADD_XYZ_IP(&s.at, 0, &t[0]);
    }
    sceVu0ApplyMatrix(&out, mtx, &s.at);
    depth = (int)(out.w < 1.0f ? 1.0f : out.w);
    CVEC_ZERO(s.at);

    for (j = 0; j < self->tubes; j++) {
        unsigned int first = j * self->tubePoints;

        for (i = 0; i < self->sides; i++) {
            off = project(c.corner, &out, &s.at, mtx, &self->ring[first + i]);
            setVertex(&v[0], c.corner, u0, v0, D_0061B7A8[0]);
            off |= project(c.corner, &out, &s.at, mtx, &self->ring[first + i + RING_POINTS]);
            setVertex(&v[1], c.corner, u0, v0 + dv, D_0061B7A8[2]);
            setVertex(&v[3], c.corner, u0, v0 + dv, D_0061B7A8[2]);
            off |= project(c.corner, &out, &s.at, mtx, &self->ring[first + i + 1]);
            setVertex(&v[2], c.corner, u0 + du, v0, D_0061B7A8[1]);
            setVertex(&v[4], c.corner, u0 + du, v0, D_0061B7A8[1]);
            off |= project(c.corner, &out, &s.at, mtx, &self->ring[first + i + RING_POINTS + 1]);
            setVertex(&v[5], c.corner, u0 + du, v0 + dv, D_0061B7A8[3]);
            if (off) {
                hide(v);
            }
            v += 6;
        }
    }
    for (j = 0; j < self->spheres; j++) {
        unsigned int first = self->quads * (j * 6);

        for (i = 0; i < self->quads; i++) {
            off = project(c.corner, &out, &s.at, mtx, &self->sphere[first + i * 6]);
            setVertex(&v[0], c.corner, u0, v0, D_0061B7A8[0]);
            off |= project(c.corner, &out, &s.at, mtx, &self->sphere[first + i * 6 + 1]);
            setVertex(&v[1], c.corner, u0, v0 + dv, D_0061B7A8[2]);
            setVertex(&v[3], c.corner, u0, v0 + dv, D_0061B7A8[2]);
            off |= project(c.corner, &out, &s.at, mtx, &self->sphere[first + i * 6 + 2]);
            setVertex(&v[2], c.corner, u0 + du, v0, D_0061B7A8[1]);
            setVertex(&v[4], c.corner, u0 + du, v0, D_0061B7A8[1]);
            off |= project(c.corner, &out, &s.at, mtx, &self->sphere[first + i * 6 + 5]);
            setVertex(&v[5], c.corner, u0 + du, v0 + dv, D_0061B7A8[3]);
            if (off) {
                hide(v);
            }
            v += 6;
        }
    }

    p = (unsigned long *)v;
    p[0] = GS_SET_ZBUF(0xF8, 0xA, 0);
    p[1] = GS_ZBUF_1;
    p[2] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[3] = GS_FRAME_1;
    func_002FF748(self, depth, packet, 0);
}
