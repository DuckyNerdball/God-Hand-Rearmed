#include "godhand/cVec.h"
#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"
#include "godhand/cFxTrail.h"

// Draws a wobble effect (EspWobble_step moves it): the picture behind it, bent. A fan of four triangles from the particle's middle to its
// corners, each textured with the screen itself where it stands, moved by the wobble's three outputs. Read from the disassembly.
typedef struct {
    int x, y, z, w; /* GS coordinates, x and y 12.4 */
} FxCorner;
typedef struct {
    float x, y, z, w;
} V4;

typedef struct EspWobble {
    cNode base;                /* 0x000 */
    char unk0F4[0x114 - 0xF4];
    FxTrailOwner *owner;       /* 0x114 */
    char unk118[4];
    unsigned int flags;        /* 0x11C */
    cObjLink *link;            /* 0x120 its factor scales the alpha when its flags have bit 1 */
    char unk124[0x188 - 0x124];
    FxTrailColor color;        /* 0x188 1.0 is full */
    char unk198[0x24A - 0x198];
    unsigned char nearDist;    /* 0x24A half the depth it is gone at, 0: none */
    unsigned char fadeRange;   /* 0x24B half the depth it fades over */
    unsigned char life;        /* 0x24C 0: no fade by age */
    unsigned char age;         /* 0x24D */
    char unk24E[0x276 - 0x24E];
    unsigned short farDist;    /* 0x276 as nearDist */
    char unk278[0x2B8 - 0x278];
    float middleU;             /* 0x2B8 EspWobble.out0 */
    float middleV;             /* 0x2BC EspWobble.out1 */
    char unk2C0[0x2D4 - 0x2C0];
    float spread;              /* 0x2D4 EspWobble.out2 */
    char unk2D8[0x2E0 - 0x2D8];
    unsigned char alphaPlace;  /* 0x2E0 0: edgeAlpha at the corners, 1: at the middle */
    unsigned char edgeAlpha;   /* 0x2E1 of 255 */
    unsigned char picture;     /* 0x2E2 1: the half-size one func_002FA620 draws; 1 and 2 pick the queue call */
} EspWobble;

#define WOBBLE_HIDDEN 0x00800000
#define WOBBLE_IN_WORLD 0x01000000
#define WOBBLE_FACING 0x40000000  /* turned to the camera */
#define WOBBLE_NO_TILT 0x20000000 /* with FACING and bit 31: without the camera's pitch and roll */
#define WOBBLE_NO_ZWRITE 0x00080000
#define WOBBLE_OWN_ALPHA 0x80 /* its own fade, not the owner's alpha; shown when the owner is hidden */

extern int func_00307118(void *link);
extern int func_002FE0D8(EspWobble *self, FxCorner *out); // the corners of a particle in the world; its depth, -1 off the screen
extern int func_002FE8A0(EspWobble *self, FxCorner *out); // the corners of a particle on the screen
extern void *func_002B6328(void *node);                          // its local matrix, up to date
extern void *CallThenReturnPlusB0_002B6420_2B61B0(void *node);   // its world matrix, up to date
extern void StoreVecFromFieldB0_2B6160(void *dst, void *node);   // its place in the world
extern void func_003002B0(void *self, unsigned long *ad);        // ALPHA_1 by its blend mode
extern void func_002FF748(void *self, int prio, void *packet, int end);
extern void func_002FF8A0(void *self, int prio, void *packet, int end, int shrink);

extern int D_003C1188;     // overlay texture width
extern int D_003C1198;     // 512
extern float D_003C1184;   // screen width
extern float D_003C1190;   // screen height
extern int D_003C3B98[5];  // the corners in the fan's order: 0 1 3 2 0
extern float D_0061B7A8[4]; // the corners' Q
extern float D_0061B648;    // the middle's Q
extern int D_0061B7A0;      // the packet builder's open GIFtag

#define GS_TEXA 0x3B
#define GS_FRAME_1 0x4C
#define GS_ZBUF_1 0x4E
#define F32_BITS(f) (*(unsigned int *)&(f))
#define TEXEL (1.0f / 512.0f)

static inline int linkOn(EspWobble *self)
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

void func_002F02B8(EspWobble *self)
{
    FxCorner corner[5]; // 0x00, the last one is the middle
    union {             // 0x50, the blocks' locals: gcc gave them the same place
        struct {
            V4 at;
            float mtx[16];
        } screen;
        struct {
            float mtx[16];
            union {
                struct {
                    V4 pos;
                    float local[16], view[16];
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
                struct {
                    V4 zero, at;
                } middle;
            } u;
        } world;
    } s;
    unsigned long *packet, *p;
    int depth;
    float fade = 1.0f;

    if (self->flags & WOBBLE_HIDDEN) {
        return;
    }
    if (self->owner && (self->owner->flags & 2) && !(self->flags & WOBBLE_OWN_ALPHA)) {
        return;
    }
    packet = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(0x1D0);
    if (packet == 0) {
        return;
    }
    if (!(self->flags & WOBBLE_IN_WORLD)) {
        func_002FE8A0(self, corner);
        depth = 1;
    } else {
        depth = func_002FE0D8(self, corner);
        if (depth < 0) {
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
    if (linkOn(self) == 1 && ((self->link->flags >> 1) & 1)) {
        fade *= self->link->factor;
    }

    // the middle
    if (!(self->flags & WOBBLE_IN_WORLD)) {
        s.screen.at.x = 0.0f;
        s.screen.at.y = 0.0f;
        s.screen.at.z = 0.0f;
        s.screen.at.w = 1.0f;
        MtxCopy(s.screen.mtx, func_002B6328(self));
        sceVu0ApplyMatrix(&s.screen.at, s.screen.mtx, &s.screen.at);
        corner[4].x = (int)(s.screen.at.x * 16.0f) + ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4);
        corner[4].y = (int)(s.screen.at.y * 16.0f) + (D_00586B80 << 4);
        corner[4].z = 0xFFF00;
        corner[4].w = 1;
        D_0061B648 = 1.0f;
    } else {
        MtxCopy(s.world.mtx, D_005CAFF0->mtx[4]);
        if ((int)self->flags < 0 && (self->flags & WOBBLE_FACING) && (self->flags & WOBBLE_NO_TILT)) {
            MtxCopy(s.world.u.facing.view, D_005CAFF0->mtx[5]);
            StoreVecFromFieldB0_2B6160(&s.world.u.facing.pos, self);
            sceVu0ApplyMatrix(&s.world.u.facing.pos, s.world.u.facing.view, &s.world.u.facing.pos);
            MtxCopy(s.world.u.facing.local, func_002B6328(self));
            CopyVec3ToField30_147C40(s.world.u.facing.local, (cVec *)&s.world.u.facing.pos);
            MtxMultiply(s.world.mtx, s.world.mtx, s.world.u.facing.local);
        } else if (self->flags & WOBBLE_FACING) {
            MtxCopy(s.world.u.turning.view, D_005CAFF0->mtx[5]);
            StoreVecFromFieldB0_2B6160(&s.world.u.turning.pos, self);
            sceVu0ApplyMatrix(&s.world.u.turning.pos, s.world.u.turning.view, &s.world.u.turning.pos);
            MtxCopy(s.world.u.turning.local, func_002B6328(self));
            VU0_LQC2_SQC2_MEM(4, &s.world.u.turning.rot, &D_005CAFF0->rot);
            s.world.u.turning.rot.y = 0.0f;
            MtxMulRotVec(s.world.u.turning.turned, s.world.u.turning.local, (cVec *)&s.world.u.turning.rot, 4);
            CopyVec3ToField30_147C40(s.world.u.turning.turned, (cVec *)&s.world.u.turning.pos);
            MtxMultiply(s.world.mtx, s.world.mtx, s.world.u.turning.turned);
        } else {
            MtxCopy(s.world.u.plain.world, CallThenReturnPlusB0_002B6420_2B61B0(self));
            MtxCopy(s.world.u.plain.camera, D_005CAFF0->mtx[0]);
            MtxMultiply(s.world.mtx, s.world.u.plain.camera, s.world.u.plain.world);
        }
        s.world.u.middle.zero.x = 0.0f;
        s.world.u.middle.zero.y = 0.0f;
        s.world.u.middle.zero.z = 0.0f;
        s.world.u.middle.zero.w = 1.0f;
        sceVu0ApplyMatrix(&s.world.u.middle.at, s.world.mtx, &s.world.u.middle.zero);
        D_0061B648 = 1.0f / s.world.u.middle.at.w;
        sceVu0DivVector(&s.world.u.middle.at, &s.world.u.middle.at, s.world.u.middle.at.w);
        sceVu0FTOI4Vector(&corner[4], &s.world.u.middle.at);
    }

    {
        float u[5];
        float v[5];
        FxTrailColor color;
        float spread = self->spread;
        float px0, px1, px2, px3, px4, py0, py1, py2, py3, py4; // the corners from the screen's top left, in pixels
        float down = D_003C1190 / (float)D_003C1198 / D_003C1190;
        int r, g, b, a, edge;
        int i;

        px0 = (float)((corner[0].x >> 4) - 0x800 + D_003C1180 / 2);
        px1 = (float)((corner[1].x >> 4) - 0x800 + D_003C1180 / 2);
        px2 = (float)((corner[2].x >> 4) - 0x800 + D_003C1180 / 2);
        px3 = (float)((corner[3].x >> 4) - 0x800 + D_003C1180 / 2);
        px4 = (float)((corner[4].x >> 4) - 0x800 + D_003C1180 / 2);
        py0 = (float)((corner[0].y >> 4) - 0x800 + D_003C118C / 2);
        py1 = (float)((corner[1].y >> 4) - 0x800 + D_003C118C / 2);
        py2 = (float)((corner[2].y >> 4) - 0x800 + D_003C118C / 2);
        py3 = (float)((corner[3].y >> 4) - 0x800 + D_003C118C / 2);
        py4 = (float)((corner[4].y >> 4) - 0x800 + D_003C118C / 2);

        u[0] = spread + px0 / D_003C1184 + TEXEL;
        v[0] = spread + py0 * down + TEXEL;
        u[1] = -spread + px1 / D_003C1184 + TEXEL;
        v[1] = spread + py1 * down + TEXEL;
        u[2] = spread + px2 / D_003C1184 + TEXEL;
        v[2] = -spread + py2 * down + TEXEL;
        u[3] = -spread + px3 / D_003C1184 + TEXEL;
        v[3] = -spread + py3 * down + TEXEL;
        u[4] = self->middleU + px4 / D_003C1184 + TEXEL;
        v[4] = self->middleV + py4 * down + TEXEL;
        if (D_007474A0.mode == 1 && self->picture != 1) { // PAL
            float across = (float)D_003C1188 * TEXEL;

            u[0] = spread + px0 / D_003C1184 * across + TEXEL;
            v[0] = spread + py0 / D_003C1190 + TEXEL;
            u[1] = -spread + px1 / D_003C1184 * across + TEXEL;
            v[1] = spread + py1 / D_003C1190 + TEXEL;
            u[2] = spread + px2 / D_003C1184 * across + TEXEL;
            v[2] = -spread + py2 / D_003C1190 + TEXEL;
            u[3] = -spread + px3 / D_003C1184 * across + TEXEL;
            v[3] = -spread + py3 / D_003C1190 + TEXEL;
            u[4] = self->middleU + px4 / D_003C1184 * across + TEXEL;
            v[4] = self->middleV + py4 / D_003C1190 + TEXEL;
        }

        color.r = self->color.r * 128.0f;
        color.g = self->color.g * 128.0f;
        color.b = self->color.b * 128.0f;
        color.a = self->color.a * 128.0f;
        if (color.r < 0.0f) color.r = 0.0f;
        if (color.g < 0.0f) color.g = 0.0f;
        if (color.b < 0.0f) color.b = 0.0f;
        if (color.a < 0.0f) color.a = 0.0f;
        if (color.r > 255.0f) color.r = 255.0f;
        if (color.g > 255.0f) color.g = 255.0f;
        if (color.b > 255.0f) color.b = 255.0f;
        if (color.a > 255.0f) color.a = 255.0f;
        if (self->owner && !(self->flags & WOBBLE_OWN_ALPHA)) {
            FxTrailOwner *o = self->owner;
            color.a *= o->alpha * ((float)o->fadeA / 255.0f) * ((float)o->fadeB / 255.0f) * ((float)o->fadeC / 255.0f);
        } else {
            color.a *= fade;
        }

        p = packet;
        p[0] = 0x1000001C;            /* DMAtag cnt */
        p[1] = 0x5000001C00000000UL; /* VIF DIRECT */
        D_0061B7A0 = 0;
        p[2] = 0x102EC0000000801BUL; /* GIFtag: 27 A+D pairs, EOP; PRIM a textured, blended, shaded triangle fan */
        p[3] = GS_AD;
        p[4] = 0;
        p[5] = GS_CLAMP_1;
        p[6] = GS_SET_TEST(0, 6, 0, 0, 0, 0, 1, GS_ZTST_GEQUAL);
        p[7] = GS_TEST_1;
        p[8] = GS_SET_ZBUF(0xF8, 0x3A, (self->flags & WOBBLE_NO_ZWRITE) == 0);
        p[9] = GS_ZBUF_1;
        r = (int)color.r & 0xFF;
        g = (int)color.g & 0xFF;
        b = (int)color.b & 0xFF;
        a = (int)color.a & 0xFF;
        edge = (int)(color.a * (float)self->edgeAlpha * (1.0f / 255.0f)) & 0xFF;
        p[10] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0xFF000000); /* alpha stays */
        p[11] = GS_FRAME_1;
        p[12] = GS_SET_TEXA(0x80, 0, 0);
        p[13] = GS_TEXA;
        func_003002B0(self, &p[14]);
        p += 16;
        if (self->picture != 1) {
            p[0] = GS_SET_TEX0(0, D_003C1188 / 64, 1, 9, 9, 1, 0, 0, 0, 0, 0, 1);
            p[1] = GS_TEX0_1;
        } else {
            p[0] = GS_SET_TEX0(0x3C00, 4, 1, 8, 8, 1, 0, 0, 0, 0, 0, 1);
            p[1] = GS_TEX0_1;
        }
        p += 2;
        ((float *)p)[0] = u[4] * D_0061B648;
        ((float *)p)[1] = v[4] * D_0061B648;
        p[1] = GS_ST;
        p += 2;
        if (self->alphaPlace != 1) {
            p[0] = GS_SET_RGBAQ(r, g, b, a, F32_BITS(D_0061B648));
        } else {
            p[0] = GS_SET_RGBAQ(r, g, b, self->edgeAlpha, F32_BITS(D_0061B648));
        }
        p[1] = GS_RGBAQ;
        p += 2;
        p[0] = GS_SET_XYZ(corner[4].x, corner[4].y, (long)corner[4].z >> 4);
        p[1] = GS_XYZ2;
        p += 2;
        for (i = 0; i < 5; i++) {
            int n = D_003C3B98[i];

            ((float *)p)[0] = u[n] * D_0061B7A8[n];
            ((float *)p)[1] = v[n] * D_0061B7A8[n];
            p[1] = GS_ST;
            p += 2;
            if (self->alphaPlace == 0) {
                p[0] = GS_SET_RGBAQ(r, g, b, edge, F32_BITS(D_0061B7A8[n]));
            } else {
                p[0] = GS_SET_RGBAQ(r, g, b, a, F32_BITS(D_0061B7A8[n]));
            }
            p[1] = GS_RGBAQ;
            p += 2;
            p[0] = GS_SET_XYZ(corner[n].x, corner[n].y, (long)corner[n].z >> 4);
            p[1] = GS_XYZ2;
            p += 2;
        }
        p[0] = GS_SET_ZBUF(0xF8, 0x3A, 0);
        p[1] = GS_ZBUF_1;
        p[2] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
        p[3] = GS_FRAME_1;
    }

    switch (self->picture) {
    case 1:
        func_002FF8A0(self, depth, packet, 0, 1);
        break;
    case 2:
        func_002FF8A0(self, depth, packet, 0, 2);
        break;
    default:
        func_002FF748(self, depth, packet, 0);
        break;
    }
}
