#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/cFxTrail.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// Draws a tube effect (class esp37, set up by 0x2F7E30): eight quads between its two rings, each of two triangles with a cell of the texture on it,
// into a packet of its own, one for each half of the double buffer; a quad with a corner far off the screen is left out. Read from the disassembly.
typedef struct EspTube {
    cNode base;              /* 0x000 */
    char unk0F4[0x110 - 0xF4];
    espSpawn *data;          /* 0x110 the record it was spawned from */
    FxTrailOwner *owner;     /* 0x114 */
    int texArg;              /* 0x118 texture request passed to func_00151398 */
    unsigned int flags;      /* 0x11C */
    char unk120[0x188 - 0x120];
    FxTrailColor color;      /* 0x188 1.0 is full */
    char unk198[0x244 - 0x198];
    signed char frame;       /* 0x244 current cell of the texture sheet */
    unsigned char cols;      /* 0x245 cells per row */
    unsigned char rows;      /* 0x246 */
    char unk247[5];
    unsigned char life;      /* 0x24C 0: no fade by age */
    unsigned char age;       /* 0x24D */
    char unk24E[6];
    float push;              /* 0x254 moves it along the line from the eye, for its depth */
    char unk258[0x2BC - 0x258];
    cVec *pts;               /* 0x2BC the rings in the world */
    char unk2C0[0x300 - 0x2C0];
    unsigned int ptNum;      /* 0x300 points of a tube: 18 */
    int vertexNum;           /* 0x304 0x30, vertices in the packet */
    int unk308;
    unsigned int quadNum;    /* 0x30C 8 */
    unsigned int tubeNum;    /* 0x310 1 */
    char unk314[0x364 - 0x314];
    unsigned long *packet[2]; /* 0x364 for odd frames, for even ones */
} EspTube;
typedef char EspTube_check[(int)&((EspTube *)0)->packet == 0x364 ? 1 : -1];

#define TUBE_HIDDEN      0x00800000
#define TUBE_FLIP_U      0x10000000
#define TUBE_FLIP_V      0x08000000
#define TUBE_NO_ZTEST    0x1000
#define TUBE_OWN_ALPHA   0x80   /* its own fade, not the owner's alpha; shown when the owner is hidden */
#define DATA_WRITE_ALPHA 0x1000 /* espSpawn.flags: the picture's alpha goes into the frame buffer too */

extern int func_00151398(void *mgr, int arg, int lod);
extern unsigned long func_00151368(void *mgr, int id);         // a texture's TEX0
extern void func_002D5080(void *tex, int *w, int *h);
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node); // its place in the world
extern void func_003002B0(void *self, unsigned long *ad);      // ALPHA_1 by its blend mode
extern void func_002FF748(void *self, int prio, void *packet, int end);

typedef struct TexBuf {
    long buf[2]; /* one texture's GS state, one copy per packet buffer */
} TexBuf;
extern TexBuf D_004A4128[];
extern char D_004664A0[];
extern float D_0061B7A8[4]; // the corners' Q

#define GS_FRAME_1 0x4C
#define GS_ZBUF_1  0x4E

#define LIMIT(c)                                                                                                                        \
    if ((c).r < 0.0f) (c).r = 0.0f;                                                                                                     \
    if ((c).g < 0.0f) (c).g = 0.0f;                                                                                                     \
    if ((c).b < 0.0f) (c).b = 0.0f;                                                                                                     \
    if ((c).a < 0.0f) (c).a = 0.0f;                                                                                                     \
    if ((c).r > 255.0f) (c).r = 255.0f;                                                                                                 \
    if ((c).g > 255.0f) (c).g = 255.0f;                                                                                                 \
    if ((c).b > 255.0f) (c).b = 255.0f;                                                                                                 \
    if ((c).a > 255.0f) (c).a = 255.0f

// A place on the screen in GS coordinates: behind the camera, or more than half the drawing area away.
static __inline__ int isOut(const int *p)
{
    int x = p[0] >> 4, y = p[1] >> 4;

    return p[2] < 0 || x < 0x400 - D_003C1180 / 2 || x > D_003C1180 - D_003C1180 / 2 + 0xC00 || y < D_00586B80 - 0x400 ||
           y > D_00586B80 + D_003C118C + 0x400;
}

void func_002F8F30(EspTube *self)
{
    FxTrailColor color; // 0x00
    union {             // 0x10, one place for both
        FxTrailColor full; /* before the limits */
        cVec pos;
    } s;
    float mtx[4][4];    // 0x20
    cVec clip;          // 0x60
    union {             // 0x70
        cVec way;
        int at[4];
    } t;
    cVec dir;           // 0x80
    cVec work;          // 0x90
    int texW, texH;     // 0xA0
    int tex, depth, out;
    float fade, du, dv, u0, v0, u1, v1, w;
    unsigned long *packet, *p, *v;
    unsigned long xyz;
    unsigned int size, first, i, j, k;

    if (self->flags & TUBE_HIDDEN) {
        return;
    }
    if (self->owner && (self->owner->flags & 2) && !(self->flags & TUBE_OWN_ALPHA)) {
        return;
    }
    fade = 1.0f;
    if (self->life != 0) {
        fade = (float)(self->life - self->age) / (float)self->life;
    }

    size = self->vertexNum * 0x20;
    packet = D_007474A0.frame & 1 ? self->packet[0] : self->packet[1];
    packet[0] = (((size + 0xC0) >> 4) - 1) | 0x10000000;                      /* DMAtag cnt */
    packet[1] = (unsigned long)((((size + 0xC0) >> 4) - 1) | 0x50000000) << 32; /* VIF DIRECT */
    packet[2] = 0x8152UL << 45 | 0x8007;                                      /* GIFtag: 7 A+D pairs, EOP */
    packet[3] = GS_AD;
    packet[4] = self->flags & TUBE_NO_ZTEST ? 0x3000C : 0x5000C;              /* TEST: Z always or greater or equal */
    packet[5] = GS_TEST_1;
    func_003002B0(self, &packet[6]);
    packet[8] = 0;
    packet[9] = GS_CLAMP_1;
    tex = func_00151398(D_004664A0, self->texArg, 1);
    packet[10] = func_00151368(D_004664A0, tex);
    packet[11] = GS_TEX0_1;
    packet[16] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, self->data->flags & DATA_WRITE_ALPHA ? 0 : 0xFF000000);
    packet[17] = GS_FRAME_1;

    s.full = self->color;
    s.full.r *= 128.0f;
    s.full.g *= 128.0f;
    s.full.b *= 128.0f;
    s.full.a *= 128.0f;
    color = s.full;
    LIMIT(color);
    if (self->owner && !(self->flags & TUBE_OWN_ALPHA)) {
        FxTrailOwner *o = self->owner;
        color.a *= o->alpha * ((float)o->fadeA / 255.0f) * ((float)o->fadeB / 255.0f) * ((float)o->fadeC / 255.0f);
    } else {
        color.a *= fade;
    }
    packet[12] = GS_SET_RGBAQ((int)color.r & 0xFF, (int)color.g & 0xFF, (int)color.b & 0xFF, (int)color.a & 0xFF, 0x3F800000);
    packet[13] = GS_RGBAQ;
    packet[14] = GS_SET_ZBUF(0xF8, 0x0A, 1);
    packet[15] = GS_ZBUF_1;

    // its cell of the texture sheet
    func_002D5080(&D_004A4128[tex].buf[D_007474A0.frame & 1], &texW, &texH);
    du = (float)(texW / self->cols) / (float)texW;
    dv = (float)(texH / self->rows) / (float)texH;
    u0 = (float)(self->frame % self->cols) * du;
    v0 = (float)(self->frame / self->cols) * dv;
    if (self->flags & TUBE_FLIP_U) {
        u0 += du;
        du = -du;
    }
    if (self->flags & TUBE_FLIP_V) {
        v0 += dv;
        dv = -dv;
    }

    p = packet + 18;
    p[0] = (((size + 0x30) >> 4) - 1) | 0x8000 | 0x816EUL << 45; /* GIFtag: A+D pairs, EOP; PRIM a shaded, textured, blended triangle */
    p[1] = GS_AD;
    MtxCopy(mtx, D_005CAFF0);

    // its depth
    StoreVecFromFieldB0_2B6160(&s.pos, self);
    if (self->push != 0.0f) {
        VU0_ZERO_VSUB_XYZ_MEM(&t.way, 0, &s.pos, &D_005CAFF0->eye);
        VU0_LQC2_SQC2_MEM(4, &clip, &t.way);
        cVec_unitOf(&work, &clip);
        VU0_LQC2_SQC2_MEM(4, &dir, &work);
        VU0_LQC2_SQC2_MEM(4, &work, &dir);
        VU0_VSCALE_XYZ_MEM(&work, 0, self->push);
        VU0_LQC2_SQC2_MEM(4, &t.way, &work);
        VU0_VADD_XYZ_IP(&s.pos, 0, &t.way);
    }
    sceVu0ApplyMatrix(&clip, mtx, &s.pos);
    w = clip.w;
    if (w < 1.0f) {
        w = 1.0f;
    }
    depth = (int)w;
    VU0_SQC2_VF0(&s.pos, 0);

#define PROJECT(n, bit)                                                                                                                 \
    cVec_copy3(&s.pos, &self->pts[first + j + (n)]);                                                                          \
    sceVu0ApplyMatrix(&clip, mtx, &s.pos);                                                                                              \
    sceVu0DivVector(&clip, &clip, clip.w);                                                                                              \
    sceVu0FTOI4Vector(t.at, &clip);                                                                                                     \
    if (isOut(t.at)) {                                                                                                                  \
        out |= (bit);                                                                                                                   \
    }                                                                                                                                   \
    xyz = (long)t.at[0] | (long)t.at[1] << 16 | (long)t.at[2] >> 4 << 32
#define VERTEX(n, c, u, v_)                                                                                                             \
    ((float *)&v[(n) * 4])[0] = (u) * D_0061B7A8[c];                                                                                    \
    ((float *)&v[(n) * 4])[1] = (v_) * D_0061B7A8[c];                                                                                   \
    v[(n) * 4 + 1] = GS_ST;                                                                                                             \
    v[(n) * 4 + 2] = xyz;                                                                                                               \
    v[(n) * 4 + 3] = GS_XYZ2
    k = 0;
    for (i = 0; i < self->tubeNum; i++) {
        first = i * self->ptNum;
        for (j = 0; j < self->quadNum; j++) {
            v = p + 2 + k * 8;
            out = 0;
            u1 = u0 + du;
            v1 = v0 + dv;
            PROJECT(0, 2);
            VERTEX(0, 0, u0, v0);
            PROJECT(9, 4);
            VERTEX(1, 2, u0, v1);
            VERTEX(3, 2, u0, v1);
            PROJECT(1, 8);
            VERTEX(2, 1, u1, v0);
            VERTEX(4, 1, u1, v0);
            PROJECT(10, 16);
            VERTEX(5, 3, u1, v1);
            if (out) { // the GS takes them without drawing
                v[3] = GS_XYZ3;
                v[7] = GS_XYZ3;
                v[11] = GS_XYZ3;
                v[15] = GS_XYZ3;
                v[19] = GS_XYZ3;
                v[23] = GS_XYZ3;
            }
            k += 3;
        }
    }

    v = packet + k * 8 + 20;
    v[0] = GS_SET_ZBUF(0xF8, 0x0A, 0);
    v[1] = GS_ZBUF_1;
    v[2] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    v[3] = GS_FRAME_1;
    func_002FF748(self, depth, packet, 0);
}
