#include "godhand/gsPacket.h"

// The picture filter's star pass: a half-size copy of the picture goes through a palette that keeps only its bright parts; what is left is
// smeared to the left, right, up and down in five steps of 4 to 20 pixels, each weaker than the last, and the sum is added to the picture.
// Its beginning and end are func_0029AC10's (the soft blur), whose C this follows. Read from the disassembly.
typedef struct {
    int value[8];
    short at[8]; /* 0 to 255 */
} FilterCurve;
typedef struct {
    short numA, numB;
    FilterCurve a, b;
} FilterPair; /* 100 bytes */

extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void cFILTER_pack_f(char *ctx, long addr, float s, float t);
extern void func_00299A28(char *ctx, int block, int *pal);                             /* sends a palette */
extern void func_002A2ED0(FilterPair *curves, int *pal, int mode, unsigned int colour); /* makes the palette of a pair of curves */
extern void func_0029FAD8(char *ctx, int from, int to);                                /* copies a work picture */
extern void func_002A0608(char *ctx, int from, int to, int dx, int dy, int fix);       /* adds one to another, shifted (1/16 pixels) */
extern float powf(float x, float y);
extern unsigned int fptoui(float f);
extern int D_005A0780[];
extern float D_003C1190; /* the screen's height */
extern float D_003C119C;

/* Which half of the double buffer the next strip reads; toggled after each pass. */
#define BUF(ctx) (*(unsigned int *)((ctx) + 0x10018))
#define PUSH PushEntryAtField10000_299868

/* One step: the picture so far, added to itself STEP pixels further on (half as many rows) at 0.95 to the power of STEP */
#define SMEAR_STEP(ctx, from, to, step, dx, dy)               \
    func_0029FAD8(ctx, from, to);                             \
    fix = fptoui(powf(0.95f, step) * 128.0f);                 \
    BUF(ctx) ^= 1;                                            \
    func_002A0608(ctx, from, to, (dx) * 0x40, (dy) * 0x40, fix)
#define SMEAR(ctx, dx, dy)                                    \
    SMEAR_STEP(ctx, 0, 2, 4.0f, dx, dy);                      \
    SMEAR_STEP(ctx, 2, 1, 8.0f, (dx) * 2, (dy) * 2);          \
    SMEAR_STEP(ctx, 1, 2, 12.0f, (dx) * 3, (dy) * 3);         \
    SMEAR_STEP(ctx, 2, 1, 16.0f, (dx) * 4, (dy) * 4);         \
    SMEAR_STEP(ctx, 1, 2, 20.0f, (dx) * 5, (dy) * 5)

void func_0029BAB8(char *ctx)
{
    FilterPair bright;
    unsigned int fbp = 0xE00; /* the picture's block */
    unsigned int fix;
    int n;
    union {
        float f;
        unsigned int i;
    } q;

    q.f = 1.0f;
    BUF(ctx) = 0;
    /* the picture at half size */
    PUSH(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PUSH(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 128, 0, 0));
    PUSH(ctx, 0x19, GS_SET_XYOFFSET((0x800 - D_003C1180 / 2) << 4, (0x800 - D_003C118C / 2) << 4));
    PUSH(ctx, GS_ALPHA_2, GS_SET_ALPHA(2, 2, 2, 0, 0));
    PUSH(ctx, 0x4F, GS_SET_ZBUF(0xF8, 0xA, 1));
    PUSH(ctx, GS_TEST_2, GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS));
    PUSH(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 - 1, 1, D_003C118C - 1));
    PUSH(ctx, GS_TEX0_2, GS_SET_TEX0(fbp, D_003C1180 / 64, 0, 9, D_003C11B8, 1, 1, 0, 0, 1, 0, 2));
    PUSH(ctx, GS_TEX1_2, 0x60);
    PUSH(ctx, GS_RGBAQ, (unsigned long)q.i << 32);
    PUSH(ctx, GS_PRIM, 0x316);
    for (n = 0; n < D_003C1180 / 128; n++) {
        PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 0x3F, 0, D_003C11B4 - 1));
        PUSH(ctx, GS_UV, GS_SET_UV(BUF(ctx) << 4, BUF(ctx) << 4));
        PUSH(ctx, GS_XYZ3, GS_SET_XYZ((0x800 - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PUSH(ctx, GS_UV, GS_SET_UV((D_003C1180 << 4) + BUF(ctx) * 18, (D_003C118C << 4) + BUF(ctx) * 18));
        PUSH(ctx, GS_XYZ2, GS_SET_XYZ(0x800 << 4, (D_00586B80 + D_003C118C / 2) << 4, 0xFFFF));
    }
    BUF(ctx) ^= 1;
    PUSH(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    /* the same as 16-bit pixels, twice as high, for the palette to be laid over */
    PUSH(ctx, GS_PRIM, 0x316);
    PUSH(ctx, GS_FRAME_2, GS_SET_FRAME((D_003C11AC + D_003C11C8) >> 5, D_003C1180 / 128, 2, 0x3FFF));
    PUSH(ctx, 0x19, GS_SET_XYOFFSET((0x800 - D_003C1180 / 2) << 4, (0x800 - D_003C118C / 2) << 4));
    PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, 0x1FF, 0, 0x1FE));
    PUSH(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 - 1, 0, D_003C118C * 2));
    PUSH(ctx, GS_TEX0_2, GS_SET_TEX0(D_003C11AC, D_003C1180 / 128, 2, 8, D_003C11BC + 1, 1, 1, 0, 0, 0, 0, 0));
    for (n = 0; n < D_003C1180 / 64; n++) {
        PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 32, n * 32 + 0x1F, 0, D_003C11B4 * 2 - 1));
        PUSH(ctx, GS_UV, GS_SET_UV(8, 8));
        PUSH(ctx, GS_XYZ3, GS_SET_XYZ((0x808 - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PUSH(ctx, GS_UV, GS_SET_UV((D_003C1180 / 2 << 4) + 9, (D_003C11B4 * 2 << 4) + 9));
        PUSH(ctx, GS_XYZ2, GS_SET_XYZ(0x808 << 4, (D_00586B80 + D_003C11B4 + D_003C11B4) << 4, 0xFFFF));
    }

    /* the palette's curves: nothing up to 200 of 255, white at 255 */
    bright.numA = 3;
    bright.numB = 3;
    bright.a.value[0] = 0;
    bright.a.value[1] = 0;
    bright.a.value[2] = 0xFFFFFFFF;
    bright.a.at[0] = 0;
    bright.a.at[1] = 0xC8;
    bright.a.at[2] = 0xFF;
    bright.b.value[0] = 0;
    bright.b.value[1] = 0;
    bright.b.value[2] = 0xFFFFFFFF;
    bright.b.at[0] = 0;
    bright.b.at[1] = 0xC8;
    bright.b.at[2] = 0xFF;
    func_002A2ED0(&bright, D_005A0780, 0, 0x80808080);
    cFILTER_gif_tag_end(ctx);
    func_00299A28(ctx, 0x1C04, D_005A0780);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PUSH(ctx, GS_PRIM, 0x256);
    PUSH(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 128, 0, 0));
    PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 / 2 - 1, 0, D_003C11B4 - 1));
    PUSH(ctx, GS_ALPHA_2, GS_SET_ALPHA(1, 2, 0, 2, 0));
    PUSH(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 / 2 - 1, 0, D_003C118C / 2 - 1));
    PUSH(ctx, GS_TEX0_2, GS_SET_TEX0(D_003C11AC + D_003C11C8, D_003C1180 / 128, 0x1B, 8, D_003C11BC, 1, 1, 0x1C04, 0, 0, 0, 1));
    PUSH(ctx, GS_TEX1_2, 0x60);
    for (n = 0; n < D_003C1180 / 128; n++) {
        PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 0x3F, 0, D_003C11B4 - 1));
        cFILTER_pack_f(ctx, GS_ST, 0.0f, 0.0f);
        PUSH(ctx, GS_XYZ3, GS_SET_XYZ((0x800 - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        cFILTER_pack_f(ctx, GS_ST, 1.0f, D_003C1190 / D_003C119C);
        PUSH(ctx, GS_XYZ2, GS_SET_XYZ(0x800 << 4, (D_00586B80 + D_003C118C / 2) << 4, 0xFFFF));
    }
    PUSH(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 1, D_003C1180 / 2 - 1, 1, D_003C118C / 2 - 1));
    BUF(ctx) ^= 1;

    /* work picture 0 is the bright parts, 1 and 2 take turns, 3 is the sum of the four directions */
    SMEAR(ctx, 1, 0);
    func_0029FAD8(ctx, 2, 3);
    SMEAR(ctx, 0, 1);
    func_002A0608(ctx, 2, 3, 0, 0, 0x80);
    SMEAR(ctx, -1, 0);
    func_002A0608(ctx, 2, 3, 0, 0, 0x80);
    SMEAR(ctx, 0, -1);
    func_002A0608(ctx, 2, 3, 0, 0, 0x80);

    /* the sum onto the picture */
    PUSH(ctx, GS_PRIM, 0x356);
    PUSH(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PUSH(ctx, GS_FRAME_2, GS_SET_FRAME(fbp >> 5, D_003C1180 / 64, 0, 0xFF000000));
    PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PUSH(ctx, GS_ALPHA_2, GS_SET_ALPHA(0, 2, 2, 1, 0x80));
    PUSH(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 - 1, 0, D_003C118C - 1));
    PUSH(ctx, GS_TEX0_2, GS_SET_TEX0(D_003C11AC + D_003C11C8 * 3, D_003C1180 / 128, 0, 8, 8, 0, 1, 0, 0, 1, 0, 2));
    PUSH(ctx, GS_TEX1_2, 0x60);
    for (n = 0; n < D_003C1180 / 64; n++) {
        PUSH(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 0x3F, 0, D_003C118C - 1));
        PUSH(ctx, GS_UV, GS_SET_UV(BUF(ctx) << 4, BUF(ctx) << 4));
        PUSH(ctx, GS_XYZ3, GS_SET_XYZ((0x800 - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PUSH(ctx, GS_UV, GS_SET_UV((D_003C1180 / 2 << 4) + BUF(ctx) * 18, (D_003C118C / 2 << 4) + BUF(ctx) * 18));
        PUSH(ctx, GS_XYZ2, GS_SET_XYZ((D_003C1180 + 0x800 - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }
    BUF(ctx) ^= 1;
}
