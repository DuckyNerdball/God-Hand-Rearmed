#include "godhand/cVec.h"
#include "godhand/gameWork.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/gsPacket.h"
#include "godhand/cFxTrail.h"
#include "godhand/sceVu0.h"
#include "godhand/mtx.h"

// Draws a cFxTrail as func_002EC398 does, which hands it the trails whose life isn't 1: their points aren't on the ribbon, they are what a curve goes
// through, life steps to each (func_002EDEA0). Two vertices a segment, with a colour of their own each in the wide records, then the
// texture coordinates. Read from the disassembly, along with the decomp's near match of func_002EC398.
typedef struct TexBuf {
    long buf[2]; /* one texture's GS state, one copy per packet buffer */
} TexBuf;
extern TexBuf D_004A4128[];
extern char D_004664A0[];

extern void func_002EDEA0(cFxTrail *self, cVec *pts, cVec *out, int step); // the curve's point: step / life points along
extern int func_00307118(void *link);
extern int func_00151398(void *mgr, int arg, int lod);
extern unsigned long func_00151368(void *mgr, int id);    // a texture's TEX0
extern void func_002D5080(void *tex, int *w, int *h);
extern void func_003002B0(void *self, unsigned long *ad); // ALPHA_1 by its blend mode
extern void func_002FF748(void *self, int prio, void *packet, int end);

#define TRAIL_BACK          2      /* flags2: the width goes from scale.y to scale.x at the middle and back again */
#define TRAIL_NO_DEPTH_TEST 0x1000 /* flags: Z always */
#define SPAWN_KEEPS_ALPHA   0x1000 /* espSpawn.flags: writes the frame's alpha too */

#define GS_FRAME_1 0x4C
#define GS_ZBUF_1  0x4E

static __inline__ int linkOn(cFxTrail *self)
{
    cObjLink *link = self->link;
    if (link) {
        if (link->owner->objFlags >= 0) {
            if (func_00307118(link) == 1) {
                return 1;
            }
        } else {
            self->link = 0;
        }
    }
    return 0;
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

/* *d = *a - *b */
static __inline__ void setSub(cVec *d, const cVec *a, const cVec *b, cVec *ret, cVec *tmp)
{
    VU0_ZERO_VSUB_XYZ_MEM(tmp, 0, a, b);
    VU0_LQC2_SQC2_MEM(4, ret, tmp);
    cVec_copy3(d, ret);
}

/* A point to GS coordinates; 1 when it lies behind the camera or far off the picture */
static __inline__ int project(int *corner, cVec *t, const float *mtx, const cVec *at)
{
    sceVu0ApplyMatrix(t, mtx, at);
    sceVu0DivVector(t, t, t->w);
    sceVu0FTOI4Vector(corner, t);
    return corner[2] < 0 || (corner[0] >> 4) < 0x400 - D_003C1180 / 2 || (corner[0] >> 4) > D_003C1180 - D_003C1180 / 2 + 0xC00
        || (corner[1] >> 4) < D_00586B80 - 0x400 || (corner[1] >> 4) > D_00586B80 + D_003C118C + 0x400;
}

static __inline__ void setXyz(unsigned long *p, const int *corner, int restart)
{
    p[0] = GS_SET_XYZ(corner[0], corner[1], (long)corner[2] >> 4);
    p[1] = (restart & 7) ? GS_XYZ3 : GS_XYZ2;
}

typedef struct Work {
    FxTrailColor color;    /* 0x00 */
    union {                /* 0x10 */
        FxTrailColor full; /* before the limits */
        struct {
            cVec scale;
            float mtx[16];
        } wide;
        struct {
            float mtx[16];
            cVec scale;
        } narrow;
    } u;
    cVec eye;              /* 0x60 */
    cVec side, up, way;    /* 0x70 */
    cVec v[5];             /* 0xA0 v[0] is the point, the others are the game's temporaries */
    int wideTex[2];        /* 0xF0 */
    int narrowTex[2];      /* 0xF8 */
} Work;

/* packet: the head, then 2 vertices a segment, each of `longs` longs: ST, (wide: its colour, set elsewhere,) XYZ */
static __inline__ void draw(cFxTrail *self, float fade, unsigned long *packet, int longs, unsigned long prim, Work *w, float *mtx, cVec *scale,
                            int *texSize)
{
    FxTrailColor *color = &w->color, *full = &w->u.full;
    cVec *eye = &w->eye, *side = &w->side, *up = &w->up, *way = &w->way, *v = w->v;
    unsigned int size = self->segNum * longs * 2 * sizeof(long);
    unsigned long *p = packet + 2;
    unsigned int r, g, b, a;
    int tex, inWorld, depth, restart, i;
    float width, step;

    packet[0] = (unsigned int)((((size + 0xC0) >> 4) - 1) | 0x10000000);        /* DMAtag cnt */
    packet[1] = (unsigned long)((((size + 0xC0) >> 4) - 1) | 0x50000000) << 32; /* VIF DIRECT */
    p[0] = prim | 0x8007; /* GIFtag: 7 A+D pairs, EOP */
    p[1] = GS_AD;
    p[2] = (self->flags & TRAIL_NO_DEPTH_TEST) ? 0x3000D : 0x5000D; /* TEST: alpha above 0; Z always or greater or equal */
    p[3] = GS_TEST_1;
    func_003002B0(self, &p[4]);
    p[6] = 0;
    p[7] = GS_CLAMP_1;
    tex = func_00151398(D_004664A0, self->texArg, self->lod >= 3 ? 2 : 1);
    p[8] = func_00151368(D_004664A0, tex);
    p[9] = GS_TEX0_1;

    *full = self->color;
    full->r *= 128.0f;
    full->g *= 128.0f;
    full->b *= 128.0f;
    full->a *= 128.0f;
    *color = *full;
    if (color->r < 0.0f) color->r = 0.0f;
    if (color->g < 0.0f) color->g = 0.0f;
    if (color->b < 0.0f) color->b = 0.0f;
    if (color->a < 0.0f) color->a = 0.0f;
    if (color->r > 255.0f) color->r = 255.0f;
    if (color->g > 255.0f) color->g = 255.0f;
    if (color->b > 255.0f) color->b = 255.0f;
    if (color->a > 255.0f) color->a = 255.0f;
    if (self->param->flags & SPAWN_KEEPS_ALPHA) {
        p[14] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    } else {
        p[14] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0xFF000000);
    }
    p[15] = GS_FRAME_1;
    if (self->owner && !((self->flags >> 7) & 1)) {
        FxTrailOwner *o = self->owner;
        color->a *= o->alpha * ((float)o->fadeA / 255.0f) * ((float)o->fadeB / 255.0f) * ((float)o->fadeC / 255.0f);
    } else {
        color->a *= fade;
    }
    r = (int)color->r & 0xFF;
    g = (int)color->g & 0xFF;
    b = (int)color->b & 0xFF;
    a = (int)color->a & 0xFF;
    p[10] = GS_SET_RGBAQ(r, g, b, a, 0x3F800000);
    p[11] = GS_RGBAQ;
    p[12] = GS_SET_ZBUF(0xF8, 0xA, (self->flags & FXTRAIL_NO_ZTEST) == 0); /* with the flag it writes Z */
    p[13] = GS_ZBUF_1;
    packet[18] = (unsigned int)((((size + 0x30) >> 4) - 1) | 0x8000) | prim; /* GIFtag: the vertices and two more A+D pairs, EOP */
    packet[19] = GS_AD;
    p = packet + 20;

    inWorld = (self->flags & FXTRAIL_USE_CAMERA) != 0;
    if (inWorld) {
        MtxCopy(mtx, D_005CAFF0->mtx[0]);
    } else {
        unitMtx(mtx);
        mtx[12] = (float)(GS_WINDOW_CENTER - D_003C1180 / 2);
        mtx[13] = (float)(GS_WINDOW_CENTER - D_003C118C / 2);
    }
    CopyVec16From20_B62E0(scale, &self->base);
    VU0_LQC2_SQC2_MEM(4, eye, &D_005CAFF0->eye);
    cVec_zero(side);
    cVec_zero(up);
    cVec_zero(way);
    width = scale->y;
    step = (scale->x - width) / (float)self->segNum;
    if (self->flags2 & TRAIL_BACK) {
        step += step;
    }
    if (!inWorld) {
        up->x = 0.0f;
        up->y = 0.0f;
        up->z = 1.0f;
    }

    // the depth of its first point, pushed
    VU0_LQC2_SQC2_MEM(4, &v[0], self->pts);
    if (self->lift != 0.0f) {
        VU0_ZERO_VSUB_XYZ_MEM(&v[2], 0, &v[0], &D_005CAFF0->eye);
        VU0_LQC2_SQC2_MEM(4, &v[1], &v[2]);
        cVec_unitOf(&v[4], &v[1]);
        VU0_LQC2_SQC2_MEM(4, &v[3], &v[4]);
        VU0_LQC2_SQC2_MEM(4, &v[4], &v[3]);
        VU0_VSCALE_XYZ_MEM(&v[4], 0, self->lift);
        VU0_LQC2_SQC2_MEM(4, &v[2], &v[4]);
        VU0_VADD_XYZ_IP(&v[0], 0, &v[2]);
    }
    sceVu0ApplyMatrix(&v[1], mtx, &v[0]);
    depth = (int)(v[1].w < 1.0f ? 1.0f : v[1].w);
    depth += 50;

    restart = 6; // the strip's first two points draw nothing, nor do the three a point far off the screen is in
    for (i = 0; i < self->segNum; i++) {
        unsigned long *at = p + i * longs * 2;

        cVec_zero(&v[0]);
        func_002EDEA0(self, self->pts, &v[0], i);
        if (!(self->flags2 & FXTRAIL_TWO_ROWS)) {
            if (i == 0) {
                cVec_zero(&v[1]);
                cVec_zero(&v[2]);
                func_002EDEA0(self, self->pts, &v[1], 1);
                func_002EDEA0(self, self->pts, &v[2], 0);
                setSub(way, &v[1], &v[2], &v[3], &v[4]);
                width = scale->y;
            } else {
                cVec_zero(&v[1]);
                cVec_zero(&v[2]);
                func_002EDEA0(self, self->pts, &v[1], i);
                func_002EDEA0(self, self->pts, &v[2], i - 1);
                setSub(way, &v[1], &v[2], &v[3], &v[4]);
                if (self->flags2 & TRAIL_BACK) {
                    if (i < self->segNum / 2) {
                        width += step;
                    } else {
                        width -= step;
                        if (width < 0.0f) {
                            width = 0.0f;
                        }
                    }
                } else {
                    width += step;
                }
            }
            if (inWorld) {
                setSub(up, &v[0], eye, &v[1], &v[2]);
            }
            sceVu0OuterProduct(side, up, way);
            sceVu0Normalize(side, side);
            sceVu0ScaleVector(side, side, width);
            v[0].x -= side->x;
            v[0].y -= side->y;
            v[0].z -= side->z;
        }
        if (project((int *)&v[2], &v[1], mtx, &v[0])) {
            restart |= 1;
        }
        setXyz(at + longs - 2, (int *)&v[2], restart);
        restart = (restart << 1) & 0xFF;
        if (self->flags2 & FXTRAIL_TWO_ROWS) {
            func_002EDEA0(self, self->pts2, &v[0], i);
        } else {
            func_002EDEA0(self, self->pts, &v[0], i);
            v[0].x += side->x;
            v[0].y += side->y;
            v[0].z += side->z;
        }
        if (project((int *)&v[2], &v[1], mtx, &v[0])) {
            restart |= 1;
        }
        setXyz(at + longs * 2 - 2, (int *)&v[2], restart);
        restart = (restart << 1) & 0xFF;
    }

    if (self->flags2 & FXTRAIL_TEXTURED) {
        float du, dv, u0, v0, moved;

        func_002D5080(&D_004A4128[tex].buf[D_007474A0.frame & 1], &texSize[0], &texSize[1]);
        du = (float)(texSize[0] / self->cols) / (float)texSize[0];
        dv = (float)(texSize[1] / self->rows) / (float)texSize[1];
        moved = self->vOfs * dv;
        u0 = (float)(self->frame % self->cols) * du;
        v0 = (float)(self->frame / self->cols) * dv;
        if (self->flags & FXTRAIL_FLIP_A) {
            u0 += du;
            du = -du;
        }
        if (self->flags & FXTRAIL_FLIP_B) {
            v0 += dv;
            dv = -dv;
        }
        for (i = 0; i < self->segNum; i++) {
            unsigned long *at = p + i * longs * 2;
            float along = moved + v0 + dv * (float)i / (float)(self->segNum - 1) * self->width;

            ((float *)at)[0] = u0;
            ((float *)at)[1] = along;
            at[1] = GS_ST;
            ((float *)(at + longs))[0] = u0 + du;
            ((float *)(at + longs))[1] = along;
            at[longs + 1] = GS_ST;
        }
    }

    p += self->segNum * longs * 2;
    p[0] = GS_SET_ZBUF(0xF8, 0xA, 0);
    p[1] = GS_ZBUF_1;
    p[2] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[3] = GS_FRAME_1;
    func_002FF748(self, depth, packet, 0);
}

void func_002EDF70(cFxTrail *self)
{
    Work w;
    float fade = 1.0f;

    if (self->fadeLen != 0) {
        fade = (float)(self->fadeLen - self->fadePos) / (float)self->fadeLen;
    }
    if (linkOn(self) == 1 && ((self->link->flags >> 1) & 1)) {
        fade *= self->link->factor;
    }
    if (self->flags2 & FXTRAIL_WIDE) {
        draw(self, fade, (unsigned long *)((D_007474A0.frame & 1) ? self->wideA : self->wideB), 6, 0x102E400000000000UL, &w, w.u.wide.mtx,
             &w.u.wide.scale, w.wideTex); /* PRIM a textured, blended, shaded triangle strip */
    } else {
        draw(self, fade, (unsigned long *)((D_007474A0.frame & 1) ? self->segA : self->segB), 4, 0x102A400000000000UL, &w, w.u.narrow.mtx,
             &w.u.narrow.scale, w.narrowTex); /* the same, not shaded */
    }
}
