#include "godhand/cVec.h"
#include "godhand/cFxTrail.h"
#include "godhand/drawQueue.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"

// Draws an effect as one picture (class esp01): a cell of its texture on the four points func_002FE8A0 (a place on the screen) or func_002FE0D8
// (one in the world) finds for it, each corner with its own shade of the colour. Read from the disassembly; the fields are those of the grid
// effect's draw, 0x2EAF70, which begins the same way.
typedef struct {
    int x, y, z, w; /* GS coordinates, x and y 12.4 */
} FxCorner;

typedef struct EspSprite {
    cNode base;              /* 0x000 */
    char unk0F4[0x101 - 0xF4];
    signed char lod;         /* 0x101 */
    char unk102[0x110 - 0x102];
    espSpawn *data;          /* 0x110 the record it was spawned from */
    FxTrailOwner *owner;     /* 0x114 */
    int texArg;              /* 0x118 texture request passed to func_00151398 */
    unsigned int flags;      /* 0x11C */
    cObjLink *link;          /* 0x120 */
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
    char unk24E[0x276 - 0x24E];
    unsigned short farDist;  /* 0x276 as nearDist */
    char unk278[0x2B0 - 0x278];
    float shade[4];          /* 0x2B0 a factor for each corner's colour */
    int shadeAlpha;          /* 0x2C0 the factors go for the alpha too */
} EspSprite;

#define SPRITE_HIDDEN     0x00800000
#define SPRITE_IN_WORLD   0x01000000
#define SPRITE_FLIP_U     0x10000000
#define SPRITE_FLIP_V     0x08000000
#define SPRITE_NO_ZWRITE  0x00080000
#define SPRITE_NO_ZTEST   0x1000
#define SPRITE_OWN_ALPHA  0x80   /* its own fade, not the owner's alpha; shown when the owner is hidden */
#define DATA_WRITE_ALPHA  0x1000 /* espSpawn.flags: the picture's alpha goes into the frame buffer too */
#define LINK_SCALE        1      /* cObjLink.flags: its factor at 4 scales the size */
#define LINK_FADE         2      /* its factor at 8 the alpha */
#define LINK_SIZE(link)   (*(float *)((char *)(link) + 4))

extern int func_00307118(void *link);
extern int func_002FE8A0(void *self, FxCorner *out); // on the screen; -1: not to be seen
extern int func_002FE0D8(void *self, FxCorner *out); // in the world: its depth, below 0: not to be seen
extern int func_00151398(void *mgr, int arg, int lod);
extern unsigned long func_00151368(void *mgr, int id);    // a texture's TEX0
extern void func_002D5080(void *tex, int *w, int *h);
extern void func_003002B0(void *self, unsigned long *ad); // ALPHA_1 by its blend mode
extern void func_002FF748(void *self, int prio, void *packet, int end);

typedef struct TexBuf {
    long buf[2]; /* one texture's GS state, one copy per packet buffer */
} TexBuf;
extern TexBuf D_004A4128[];
extern char D_004664A0[];
extern FxCorner D_0061B500[4];     // the corners' places
extern float D_0061B7A8[4];        // their Q
extern unsigned short *D_0061B7A0; // the packet builder's open GIFtag

#define GS_ZBUF_1  0x4E
#define GS_FRAME_1 0x4C
#define F32_BITS(f) (*(unsigned int *)&(f))

#define LIMIT(c)                                                                                                                        \
    if ((c).r < 0.0f) (c).r = 0.0f;                                                                                                     \
    if ((c).g < 0.0f) (c).g = 0.0f;                                                                                                     \
    if ((c).b < 0.0f) (c).b = 0.0f;                                                                                                     \
    if ((c).a < 0.0f) (c).a = 0.0f;                                                                                                     \
    if ((c).r > 255.0f) (c).r = 255.0f;                                                                                                 \
    if ((c).g > 255.0f) (c).g = 255.0f;                                                                                                 \
    if ((c).b > 255.0f) (c).b = 255.0f;                                                                                                 \
    if ((c).a > 255.0f) (c).a = 255.0f

// Whether the link is there and counts; one whose owner is gone is dropped.
static __inline__ int linkOn(EspSprite *self)
{
    if (self->link == 0) {
        return 0;
    }
    if (self->link->owner->objFlags < 0) {
        self->link = 0;
        return 0;
    }
    return func_00307118(self->link) == 1;
}

void func_002E1A08(EspSprite *self)
{
    union { // gcc gave the blocks' locals the same place
        cVec scale;
        FxTrailColor color;
    } s0; // 0x00
    union {
        cVec scaled;
        FxTrailColor full; /* before the limits */
        unsigned char r[4];
    } s1; // 0x10
    unsigned char g[4] __attribute__((aligned(16)));
    unsigned char b[4] __attribute__((aligned(16)));
    unsigned char a[4] __attribute__((aligned(16)));
    int texW, texH;
    int scaled = 0;
    int depth, tex, i;
    unsigned int red, green, blue, alpha;
    float fade, du, dv, u0, v0, u1, v1;
    unsigned long *packet, *p;

    if (self->flags & SPRITE_HIDDEN) {
        return;
    }
    if (self->owner && (self->owner->flags & 2) && !(self->flags & SPRITE_OWN_ALPHA)) {
        return;
    }

    VU0_SQC2_VF0(&s0.scale, 0);
    if (linkOn(self) && (self->link->flags & LINK_SCALE)) {
        scaled = 1;
        CopyVec16From20_B62E0(&s1.scaled, &self->base);
        cVec_copy3(&s0.scale, &s1.scaled);
        VU0_LQC2_SQC2_MEM(4, &s1.scaled, &s0.scale);
        VU0_VSCALE_XYZ_MEM(&s1.scaled, 0, LINK_SIZE(self->link));
        cNode_setLocalScale(&self->base, &s1.scaled);
    }
    if (self->flags & SPRITE_IN_WORLD) {
        depth = func_002FE0D8(self, D_0061B500);
    } else {
        depth = func_002FE8A0(self, D_0061B500);
    }
    if (scaled) {
        cNode_setLocalScale(&self->base, &s0.scale);
    }
    if (depth < 0) {
        return;
    }

    fade = 1.0f;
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
    if (linkOn(self) && (self->link->flags & LINK_FADE)) {
        fade *= self->link->factor;
    }

    // its cell of the texture sheet
    tex = func_00151398(D_004664A0, self->texArg, self->lod >= 3 ? 2 : 1);
    func_002D5080(&D_004A4128[tex].buf[D_007474A0.frame & 1], &texW, &texH);
    du = (float)(texW / self->cols) / (float)texW;
    dv = (float)(texH / self->rows) / (float)texH;
    u0 = (float)(self->frame % self->cols) * du;
    v0 = (float)(self->frame / self->cols) * dv;
    if (self->flags & SPRITE_FLIP_U) {
        u0 += du;
        du = -du;
    }
    if (self->flags & SPRITE_FLIP_V) {
        v0 += dv;
        dv = -dv;
    }

    s1.full = self->color;
    s1.full.r *= 128.0f;
    s1.full.g *= 128.0f;
    s1.full.b *= 128.0f;
    s1.full.a *= 128.0f;
    s0.color = s1.full;
    LIMIT(s0.color);
    if (self->owner && !(self->flags & SPRITE_OWN_ALPHA)) {
        FxTrailOwner *o = self->owner;
        s0.color.a *= o->alpha * ((float)o->fadeA / 255.0f) * ((float)o->fadeB / 255.0f) * ((float)o->fadeC / 255.0f);
    } else {
        s0.color.a *= fade;
    }
    red = (int)s0.color.r & 0xFF;
    green = (int)s0.color.g & 0xFF;
    blue = (int)s0.color.b & 0xFF;
    alpha = (int)s0.color.a & 0xFF;
    for (i = 0; i < 4; i++) {
        s1.r[i] = (int)((float)(int)red * self->shade[i]);
        g[i] = (int)((float)(int)green * self->shade[i]);
        b[i] = (int)((float)(int)blue * self->shade[i]);
        a[i] = self->shadeAlpha ? (int)((float)(int)alpha * self->shade[i]) : alpha;
    }

    packet = PostInc_D_00566E10_0015B0F0_15B0F0(0x180);
    if (packet == 0) {
        return;
    }
    packet[0] = 0x10000017;           /* DMAtag cnt */
    packet[1] = 0x50000017UL << 32;   /* VIF DIRECT */
    p = packet + 2;
    D_0061B7A0 = 0;
    p[0] = 0x8172UL << 45 | 6;        /* GIFtag: 6 A+D pairs; PRIM a shaded, textured, blended triangle strip */
    p[1] = GS_AD;
    p[2] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, self->data->flags & DATA_WRITE_ALPHA ? 0 : 0xFF000000);
    p[3] = GS_FRAME_1;
    p[4] = 0;
    p[5] = GS_CLAMP_1;
    p[6] = (self->flags & SPRITE_NO_ZTEST) || self->lod == 4 ? 0x3000D : 0x5000D; /* TEST: alpha above 0; Z always or greater or equal */
    p[7] = GS_TEST_1;
    p[8] = GS_SET_ZBUF(0xF8, 0x3A, (self->flags & SPRITE_NO_ZWRITE) == 0);
    p[9] = GS_ZBUF_1;
    func_003002B0(self, &p[10]);
    p[12] = func_00151368(D_004664A0, tex);
    p[13] = GS_TEX0_1;
    if (D_0061B7A0) {
        *D_0061B7A0 &= 0xFFFE;
    }
    p[14] = 0x100000000000800CUL;     /* GIFtag: 12 A+D pairs, EOP */
    p[15] = GS_AD;
    p += 16;

    u1 = u0 + du;
    v1 = v0 + dv;
#define CORNER(i, u, v)                                                                                                                       \
    ((float *)p)[0] = (u) * D_0061B7A8[i];                                                                                             \
    ((float *)p)[1] = (v) * D_0061B7A8[i];                                                                                             \
    p[1] = GS_ST;                                                                                                                       \
    p[2] = GS_SET_RGBAQ(s1.r[i], g[i], b[i], a[i], F32_BITS(D_0061B7A8[i]));                                                            \
    p[3] = GS_RGBAQ;                                                                                                                    \
    p[4] = (long)D_0061B500[i].x | (long)D_0061B500[i].y << 16 | (long)D_0061B500[i].z >> 4 << 32;                                      \
    p[5] = GS_XYZ2;                                                                                                                     \
    p += 6
    CORNER(0, u0, v0);
    CORNER(1, u1, v0);
    CORNER(2, u0, v1);
    CORNER(3, u1, v1);
    if (D_0061B7A0) {
        *D_0061B7A0 &= 0xFFFE;
    }
    p[0] = 0x1000000000008002UL;      /* GIFtag: 2 A+D pairs, EOP */
    p[1] = GS_AD;
    p[2] = GS_SET_ZBUF(0xF8, 0x3A, 0);
    p[3] = GS_ZBUF_1;
    p[4] = GS_SET_FRAME(0x70, D_003C1180 / 64, 0, 0);
    p[5] = GS_FRAME_1;
    func_002FF748(self, depth, packet, 0);
}
