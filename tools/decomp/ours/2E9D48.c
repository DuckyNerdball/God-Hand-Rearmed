#include "godhand/cCamera.h"
#include "godhand/cCamManager.h"
#include "godhand/cNode.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"
#include "godhand/cFxTrail.h"

// Draws an "esp07" node, the zoom blur of the whole screen: the picture over itself in one or more layers, each a fan of four triangles from a
// middle to the screen's corners, their texture coordinates moved in toward the middle, so that it seems to grow. It fades with the distance
// to the eye (func_002EA798). Read from the disassembly.
typedef struct {
    int x, y, z, w; /* GS coordinates, x and y 12.4 */
} FxCorner;
typedef struct {
    float x, y, z, w;
} V4;

typedef struct Esp07Node {
    cNode base;           /* 0x000 */
    char unk0F4[0x11C - 0xF4];
    unsigned int flags;   /* 0x11C */
    char unk120[0x188 - 0x120];
    FxTrailColor color;   /* 0x188 1.0 is full */
    char unk198[0x2B4 - 0x198];
    float inset;          /* 0x2B4 how far the corners' texture coordinates are moved in, 1.0 is the texture's size */
    char unk2B8[0x2C0 - 0x2B8];
    float middleX;        /* 0x2C0 pixels from the screen's top left */
    float middleY;        /* 0x2C4 */
    float range;          /* 0x2C8 func_002EA798: 0 for no fade */
    char unk2CC[2];
    signed char layers;   /* 0x2CE */
} Esp07Node;

#define ESP_HIDDEN 0x00800000
#define ESP_NO_ZWRITE 0x00080000

extern float func_002EA798(void *self); // 1 at the eye, 0 from range on
extern void func_003002B0(void *self, unsigned long *ad); // ALPHA_1 by its blend mode
extern void func_002FF8A0(void *self, int prio, void *packet, int end, int shrink, int unread); // it takes no sixth argument, this call has one

extern unsigned char D_0061B644; // 0: none of these is drawn
extern int D_003C1188;     // overlay texture width
extern int D_003C1198;     // 512
extern float D_003C1184;   // screen width
extern float D_003C1190;   // screen height
extern int D_003C3B80[5];  // the corners in the fan's order
extern float D_0061B7A8[4]; // the corners' Q
extern float D_0061B640;    // the middle's Q
extern int D_0061B7A0;      // the packet builder's open GIFtag

#define GS_TEXA 0x3B
#define GS_FRAME_1 0x4C
#define GS_ZBUF_1 0x4E
#define F32_BITS(f) (*(unsigned int *)&(f))
#define TEXEL (1.0f / 512.0f)

void func_002E9D48(Esp07Node *self)
{
    float inset;
    float fade;
    int layer, i;

    if (self->flags & ESP_HIDDEN) {
        return;
    }
    if (D_0061B644 == 0) {
        return;
    }
    inset = self->inset;
    for (layer = self->layers - 1; layer >= 0; layer--) {
        FxCorner corner[5]; // the last one is the middle
        V4 at[4];
        float u[5], v[5];
        FxTrailColor full; /* before the limits */
        FxTrailColor color;
        float px0, px1, px2, px3, px4, py0, py1, py2, py3, py4; // the corners from the screen's top left, in pixels
        float down;
        int r, g, b, a;
        unsigned long *packet, *p;

        packet = (unsigned long *)PostInc_D_00566E10_0015B0F0_15B0F0(0x1D0);
        if (packet == 0) {
            return;
        }
        at[0].x = 0.0f;
        at[0].y = 0.0f;
        at[1].x = D_003C1184;
        at[1].y = 0.0f;
        at[2].x = 0.0f;
        at[2].y = D_003C1190;
        at[3].x = D_003C1184;
        at[3].y = D_003C1190;
        for (i = 3; i >= 0; i--) {
            corner[i].x = (int)(at[i].x * 16.0f) + ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4);
            corner[i].y = (int)(at[i].y * 16.0f) + (D_00586B80 << 4);
            corner[i].z = 0xFFF00;
            corner[i].w = 1;
        }
        D_0061B7A8[0] = 1.0f;
        D_0061B7A8[1] = 1.0f;
        D_0061B7A8[2] = 1.0f;
        D_0061B7A8[3] = 1.0f;
        fade = 1.0f;
        corner[4].x = (int)(self->middleX * 16.0f) + ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4);
        corner[4].y = (int)(self->middleY * 16.0f) + (D_00586B80 << 4);
        corner[4].z = 0xFFF00;
        corner[4].w = 1;
        D_0061B640 = 1.0f;

        down = D_003C1190 / (float)D_003C1198 / D_003C1190;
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
        u[0] = inset + px0 / D_003C1184 + TEXEL;
        v[0] = inset + py0 * down + TEXEL;
        u[1] = -inset + px1 / D_003C1184 + TEXEL;
        v[1] = inset + py1 * down + TEXEL;
        u[2] = inset + px2 / D_003C1184 + TEXEL;
        v[2] = -inset + py2 * down + TEXEL;
        u[3] = -inset + px3 / D_003C1184 + TEXEL;
        v[3] = -inset + py3 * down + TEXEL;
        u[4] = px4 / D_003C1184 + TEXEL;
        v[4] = py4 * down + TEXEL;
        if (D_007474A0.mode == 1 && layer == 0) { // PAL
            float across = (float)D_003C1188 * TEXEL;

            u[0] = inset + px0 / D_003C1184 * across + TEXEL;
            v[0] = inset + py0 / D_003C1190 + TEXEL;
            u[1] = -inset + px1 / D_003C1184 * across + TEXEL;
            v[1] = inset + py1 / D_003C1190 + TEXEL;
            u[2] = inset + px2 / D_003C1184 * across + TEXEL;
            v[2] = -inset + py2 / D_003C1190 + TEXEL;
            u[3] = -inset + px3 / D_003C1184 * across + TEXEL;
            v[3] = -inset + py3 / D_003C1190 + TEXEL;
            u[4] = px4 / D_003C1184 * across + TEXEL;
            v[4] = py4 / D_003C1190 + TEXEL;
        }

        full = self->color;
        full.r *= 128.0f;
        full.g *= 128.0f;
        full.b *= 128.0f;
        full.a *= 128.0f;
        color = full;
        if (color.r < 0.0f) color.r = 0.0f;
        if (color.g < 0.0f) color.g = 0.0f;
        if (color.b < 0.0f) color.b = 0.0f;
        if (color.a < 0.0f) color.a = 0.0f;
        if (color.r > 255.0f) color.r = 255.0f;
        if (color.g > 255.0f) color.g = 255.0f;
        if (color.b > 255.0f) color.b = 255.0f;
        if (color.a > 255.0f) color.a = 255.0f;
        color.a *= fade;
        color.a *= func_002EA798(self);

        p = packet;
        p[0] = 0x1000001C;           /* DMAtag cnt */
        p[1] = 0x5000001C00000000UL; /* VIF DIRECT */
        D_0061B7A0 = 0;
        p[2] = 0x102EC0000000801BUL; /* GIFtag: 27 A+D pairs, EOP; PRIM a textured, blended, shaded triangle fan */
        p[3] = GS_AD;
        p[4] = 0;
        p[5] = GS_CLAMP_1;
        p[6] = GS_SET_TEST(0, 6, 0, 0, 0, 0, 1, GS_ZTST_GEQUAL);
        p[7] = GS_TEST_1;
        p[8] = GS_SET_ZBUF(0xF8, 0x3A, (self->flags & ESP_NO_ZWRITE) == 0);
        p[9] = GS_ZBUF_1;
        r = (int)color.r & 0xFF;
        g = (int)color.g & 0xFF;
        b = (int)color.b & 0xFF;
        a = (int)color.a & 0xFF;
        p[10] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0xFF000000); /* alpha stays */
        p[11] = GS_FRAME_1;
        p[12] = GS_SET_TEXA(0x80, 0, 0);
        p[13] = GS_TEXA;
        func_003002B0(self, &p[14]);
        p += 16;
        if (layer == 0) {
            p[0] = GS_SET_TEX0(0, D_003C1188 / 64, 1, 9, 9, 1, 0, 0, 0, 0, 0, 1);
            p[1] = GS_TEX0_1;
        } else {
            p[0] = GS_SET_TEX0(0x3C00, 4, 1, 8, 8, 1, 0, 0, 0, 0, 0, 1); /* the half-size picture func_002FA620 draws */
            p[1] = GS_TEX0_1;
        }
        p += 2;
        ((float *)p)[0] = u[4] * D_0061B640;
        ((float *)p)[1] = v[4] * D_0061B640;
        p[1] = GS_ST;
        p += 2;
        p[0] = GS_SET_RGBAQ(r, g, b, a, F32_BITS(D_0061B640));
        p[1] = GS_RGBAQ;
        p += 2;
        p[0] = GS_SET_XYZ(corner[4].x, corner[4].y, (long)corner[4].z >> 4);
        p[1] = GS_XYZ2;
        p += 2;
        for (i = 0; i < 5; i++) {
            int n = D_003C3B80[i];

            ((float *)p)[0] = u[n] * D_0061B7A8[n];
            ((float *)p)[1] = v[n] * D_0061B7A8[n];
            p[1] = GS_ST;
            p += 2;
            p[0] = GS_SET_RGBAQ(r, g, b, a, F32_BITS(D_0061B7A8[n]));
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
        func_002FF8A0(self, 1, packet, 0, 1, 1);
    }
}
