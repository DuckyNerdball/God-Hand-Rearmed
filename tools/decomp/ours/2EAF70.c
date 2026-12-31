#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "godhand/cFxTrail.h"

// Draws an effect as a grid (class esp08, stepped by UvScroll_step): size x size points in triangle strips, one cell of its texture stretched
// and scrolled over them, the rim faded out when edgeFade is set. func_002EAAA8 places each point. Read from the disassembly.
typedef struct {
    int x, y, z, w; /* GS coordinates, x and y 12.4 */
} FxCorner;
typedef struct {
    float x, y, z, w;
} V4;

typedef struct EspGrid {
    cNode base;              /* 0x000 */
    char unk0F4[0x101 - 0xF4];
    signed char lod;         /* 0x101 */
    char unk102[0x114 - 0x102];
    FxTrailOwner *owner;     /* 0x114 */
    int texArg;              /* 0x118 texture request passed to func_00151398 */
    unsigned int flags;      /* 0x11C */
    cObjLink *link;          /* 0x120 its factor scales the alpha when its flags have bit 1 */
    char unk124[0x188 - 0x124];
    FxTrailColor color;      /* 0x188 1.0 is full */
    char unk198[0x244 - 0x198];
    signed char frame;       /* 0x244 current cell of the texture sheet */
    unsigned char cols;      /* 0x245 cells per row */
    unsigned char rows;      /* 0x246 */
    char unk247[3];
    unsigned char nearDist;  /* 0x24A half the depth it is gone at, 0: none */
    unsigned char fadeRange; /* 0x24B half the depth it fades over */
    unsigned char life;      /* 0x24C 0: no fade by age */
    unsigned char age;       /* 0x24D */
    char unk24E[6];
    float push;              /* 0x254 moves it along the line from the eye, for its depth */
    char unk258[0x276 - 0x258];
    unsigned short farDist;  /* 0x276 as nearDist */
    char unk278[0x2B0 - 0x278];
    float uScale;            /* 0x2B0 */
    float vScale;            /* 0x2B4 */
    float u;                 /* 0x2B8 UvScroll.u */
    float v;                 /* 0x2BC UvScroll.v */
    char unk2C0[8];
    unsigned int size;       /* 0x2C8 points a side */
    int edgeFade;            /* 0x2CC 0: none; else the rim is clear, the points next to it: 1 full, 2 half, 3 a quarter, else clear too */
} EspGrid;

#define GRID_HIDDEN 0x00800000
#define GRID_NOT_DRAWN 0x200
#define GRID_IN_WORLD 0x01000000
#define GRID_FACING 0x40000000  /* turned to the camera */
#define GRID_NO_TILT 0x20000000 /* with FACING and bit 31: without the camera's pitch and roll */
#define GRID_FLIP_U 0x10000000
#define GRID_FLIP_V 0x08000000
#define GRID_NO_ZWRITE 0x00080000
#define GRID_NO_ZTEST 0x1000
#define GRID_OWN_ALPHA 0x80 /* its own fade, not the owner's alpha; shown when the owner is hidden */

extern int func_00307118(void *link);
extern int func_002FDDA8(void *mtx, int *depth); // the depth of the matrix's origin; not 0: off the screen
extern int func_002FDE60(void *mtx, void *pos, int *depth, float *zoff, float push); // the same, pushed
extern int func_002EAAA8(EspGrid *self, FxCorner *out, float *q, float x, float y); // a point of the grid, x and y 0 to 1; 0 far off the screen
extern void *func_002B6328(void *node);                        // its local matrix, up to date
extern void *CallThenReturnPlusB0_002B6420_2B61B0(void *node); // its world matrix, up to date
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node); // its place in the world
extern int func_00151398(void *mgr, int arg, int lod);
extern unsigned long func_00151368(void *mgr, int id);         // a texture's TEX0
extern void func_002D5080(void *tex, int *w, int *h);
extern void func_003002B0(void *self, unsigned long *ad);      // ALPHA_1 by its blend mode
extern void func_002FF748(void *self, int prio, void *packet, int end);

typedef struct TexBuf {
    long buf[2]; /* one texture's GS state, one copy per packet buffer */
} TexBuf;
extern TexBuf D_004A4128[];
extern char D_004664A0[];
extern unsigned short *D_0061B7A0; // the packet builder's open GIFtag

#define GS_ZBUF_1 0x4E
#define F32_BITS(f) (*(unsigned int *)&(f))

void func_002EAF70(EspGrid *self)
{
    union { // 0x00, the blocks' locals: gcc gave them the same place
        struct {
            float mtx[16];
            union {
                struct {
                    float local[16], view[16];
                    V4 pos;
                } facing;
                struct {
                    float turned[16], local[16];
                    V4 pos;
                    float view[16];
                    V4 rot;
                } turning;
                struct {
                    float world[16], camera[16];
                } plain;
                V4 pos;
            } u;
        } place;
        struct {
            FxTrailColor color;
            union {
                FxTrailColor full; /* before the limits */
                FxCorner point;
            } u;
        } draw;
    } s;
    int depth;  // 0x120
    float zoff; // 0x124
    int texW, texH;
    float q;
    int tex, linked;
    float fade = 1.0f;
    float du, dv, u0, v0;
    unsigned int r, g, b, a, edge;
    unsigned int num, shaded, alpha, restart, i, j, k;
    unsigned long *packet, *p;

    if (self->flags & GRID_HIDDEN) {
        return;
    }
    if (self->owner && (self->owner->flags & 2) && !(self->flags & GRID_OWN_ALPHA)) {
        return;
    }
    if (self->flags & GRID_NOT_DRAWN) {
        return;
    }

    depth = 0;
    if (self->flags & GRID_IN_WORLD) {
        int off;

        MtxCopy(s.place.mtx, D_005CAFF0->mtx[4]);
        if ((int)self->flags < 0 && (self->flags & GRID_FACING) && (self->flags & GRID_NO_TILT)) {
            MtxCopy(s.place.u.facing.view, D_005CAFF0->mtx[5]);
            StoreVecFromFieldB0_2B6160(&s.place.u.facing.pos, self);
            sceVu0ApplyMatrix(&s.place.u.facing.pos, s.place.u.facing.view, &s.place.u.facing.pos);
            MtxCopy(s.place.u.facing.local, func_002B6328(self));
            CopyVec3ToField30_147C40(s.place.u.facing.local, (cVec *)&s.place.u.facing.pos);
            MtxMultiply(s.place.mtx, s.place.mtx, s.place.u.facing.local);
        } else if (self->flags & GRID_FACING) {
            MtxCopy(s.place.u.turning.view, D_005CAFF0->mtx[5]);
            StoreVecFromFieldB0_2B6160(&s.place.u.turning.pos, self);
            sceVu0ApplyMatrix(&s.place.u.turning.pos, s.place.u.turning.view, &s.place.u.turning.pos);
            MtxCopy(s.place.u.turning.local, func_002B6328(self));
            VU0_LQC2_SQC2_MEM(4, &s.place.u.turning.rot, &D_005CAFF0->rot);
            s.place.u.turning.rot.y = 0.0f;
            MtxMulRotVec(s.place.u.turning.turned, s.place.u.turning.local, (cVec *)&s.place.u.turning.rot, 4);
            CopyVec3ToField30_147C40(s.place.u.turning.turned, (cVec *)&s.place.u.turning.pos);
            MtxMultiply(s.place.mtx, s.place.mtx, s.place.u.turning.turned);
        } else {
            MtxCopy(s.place.u.plain.world, CallThenReturnPlusB0_002B6420_2B61B0(self));
            MtxCopy(s.place.u.plain.camera, D_005CAFF0->mtx[0]);
            MtxMultiply(s.place.mtx, s.place.u.plain.camera, s.place.u.plain.world);
        }
        zoff = 0.0f;
        if (self->push != 0.0f) {
            StoreVecFromFieldB0_2B6160(&s.place.u.pos, self);
            off = func_002FDE60(s.place.mtx, &s.place.u.pos, &depth, &zoff, self->push);
        } else {
            off = func_002FDDA8(s.place.mtx, &depth);
        }
        if (off != 0) {
            return;
        }
    }

    if (self->nearDist != 0) {
        if (depth < self->nearDist * 2) {
            return;
        }
        if (depth < (self->nearDist + self->fadeRange) * 2) {
            fade = (float)(depth - self->nearDist * 2) / (float)(self->fadeRange * 2);
        }
    }
    if (self->farDist != 0) {
        if (depth > self->farDist * 2) {
            return;
        }
        if (depth > (self->farDist - self->fadeRange) * 2) {
            fade = __builtin_fabsf((float)(depth - self->farDist * 2)) / (float)(self->fadeRange * 2);
        }
    }
    if (self->life != 0) {
        fade *= (float)(self->life - self->age) / (float)self->life;
    }
    linked = 0;
    if (self->link) {
        if (self->link->owner->objFlags < 0) {
            self->link = 0; // its owner is gone
        } else if (func_00307118(self->link) == 1) {
            linked = 1;
        }
    }
    if (linked == 1 && ((self->link->flags >> 1) & 1)) {
        fade *= self->link->factor;
    }

    // its cell of the texture sheet
    tex = func_00151398(D_004664A0, self->texArg, self->lod >= 3 ? 2 : 1);
    func_002D5080(&D_004A4128[tex].buf[D_007474A0.frame & 1], &texW, &texH);
    du = (float)(texW / self->cols) / (float)texW;
    dv = (float)(texH / self->rows) / (float)texH;
    u0 = (float)(self->frame % self->cols) * du;
    v0 = (float)(self->frame / self->cols) * dv;
    if (self->flags & GRID_FLIP_U) {
        u0 += du;
        du = -du;
    }
    if (self->flags & GRID_FLIP_V) {
        v0 += dv;
        dv = -dv;
    }

    s.draw.u.full = self->color;
    s.draw.u.full.r *= 128.0f;
    s.draw.u.full.g *= 128.0f;
    s.draw.u.full.b *= 128.0f;
    s.draw.u.full.a *= 128.0f;
    s.draw.color = s.draw.u.full;
    if (s.draw.color.r < 0.0f) s.draw.color.r = 0.0f;
    if (s.draw.color.g < 0.0f) s.draw.color.g = 0.0f;
    if (s.draw.color.b < 0.0f) s.draw.color.b = 0.0f;
    if (s.draw.color.a < 0.0f) s.draw.color.a = 0.0f;
    if (s.draw.color.r > 255.0f) s.draw.color.r = 255.0f;
    if (s.draw.color.g > 255.0f) s.draw.color.g = 255.0f;
    if (s.draw.color.b > 255.0f) s.draw.color.b = 255.0f;
    if (s.draw.color.a > 255.0f) s.draw.color.a = 255.0f;
    if (self->owner && !(self->flags & GRID_OWN_ALPHA)) {
        FxTrailOwner *o = self->owner;
        s.draw.color.a *= o->alpha * ((float)o->fadeA / 255.0f) * ((float)o->fadeB / 255.0f) * ((float)o->fadeC / 255.0f);
    } else {
        s.draw.color.a *= fade;
    }
    r = (int)s.draw.color.r & 0xFF;
    g = (int)s.draw.color.g & 0xFF;
    b = (int)s.draw.color.b & 0xFF;
    a = (int)s.draw.color.a & 0xFF;

    num = self->size * (self->size - 1) * 6; // ST, RGBAQ and XYZ of each point of each strip
    packet = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0((num + 10) * 16);
    if (packet == 0) {
        return;
    }
    packet[0] = (unsigned int)((num + 9) | 0x10000000);          /* DMAtag cnt */
    packet[1] = (unsigned long)((num + 9) | 0x50000000) << 32;   /* VIF DIRECT */
    p = packet + 2;
    edge = 0;
    shaded = self->edgeFade != 0;
    switch (self->edgeFade) {
    case 0:
        break;
    case 1:
        edge = a;
        break;
    case 2:
        edge = a >> 1;
        break;
    case 3:
        edge = a >> 2;
        break;
    }
    D_0061B7A0 = 0;
    p[0] = (unsigned long)(shaded << 3 | 0x54) << 47 | 0x1000400000000005UL; /* GIFtag: 5 A+D pairs; PRIM a textured, blended triangle strip */
    p[1] = GS_AD;
    p[2] = 0;
    p[3] = GS_CLAMP_1;
    p[4] = (self->flags & GRID_NO_ZTEST) ? 0x3000D : 0x5000D; /* TEST: alpha above 0; Z always or greater or equal */
    p[5] = GS_TEST_1;
    p[6] = GS_SET_ZBUF(0xF8, 0x3A, (self->flags & GRID_NO_ZWRITE) == 0);
    p[7] = GS_ZBUF_1;
    func_003002B0(self, &p[8]);
    p[10] = func_00151368(D_004664A0, tex);
    p[11] = GS_TEX0_1;
    if (D_0061B7A0) {
        *D_0061B7A0 &= 0xFFFE;
    }
    p[12] = (unsigned long)num | 0x1000000000008000UL; /* GIFtag: num A+D pairs, EOP */
    p[13] = GS_AD;
    p += 14;

    alpha = a;
    for (j = 0; j < self->size - 1; j++) {
        restart = 2; // the strip's first two points draw nothing, nor do the three a point far off the screen is in
        for (i = 0; i < self->size; i++) {
            for (k = j; k < j + 2; k++) {
                float x, y, u, v;

                if (self->edgeFade != 0) {
                    if (i == 0 || i == self->size - 1 || k == 0 || k == self->size - 1) {
                        alpha = 0;
                    } else if (i == 1 || i == self->size - 2 || k == 1 || k == self->size - 2) {
                        alpha = edge;
                    } else {
                        alpha = a;
                    }
                }
                x = (float)i / (float)(self->size - 1);
                y = (float)k / (float)(self->size - 1);
                u = u0 + du * x * self->uScale + self->u;
                v = v0 + dv * y * self->vScale + self->v;
                if (func_002EAAA8(self, &s.draw.u.point, &q, x, y) == 0) {
                    restart |= 1;
                }
                ((float *)p)[0] = u * q;
                ((float *)p)[1] = v * q;
                p[1] = GS_ST;
                p += 2;
                p[0] = GS_SET_RGBAQ(r, g, b, alpha & 0xFF, F32_BITS(q));
                p[1] = GS_RGBAQ;
                p += 2;
                p[0] = GS_SET_XYZ(s.draw.u.point.x, s.draw.u.point.y, (long)s.draw.u.point.z >> 4);
                p[1] = (restart & 7) ? GS_XYZ3 : GS_XYZ2;
                p += 2;
                restart <<= 1;
            }
        }
    }
    if (D_0061B7A0) {
        *D_0061B7A0 &= 0xFFFE;
    }
    p[0] = 0x1000000000008001UL; /* GIFtag: 1 A+D pair, EOP */
    p[1] = GS_AD;
    p[2] = GS_SET_ZBUF(0xF8, 0x3A, 0);
    p[3] = GS_ZBUF_1;
    func_002FF748(self, depth, packet, 0);
}
