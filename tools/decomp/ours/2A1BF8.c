#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"

// The filter that gives the picture new colours by its brightness (pass bits 0x400 and 0x1000, or bit 17 of GameWork.flags): each pixel's green picks
// a colour of the palette built from a tone curve, blended over the work buffer by its alpha. 0x400 sets a warm brown curve, 0x1000 a
// grey one. Read from the disassembly.
typedef struct {
    unsigned short colours;     /* 0x00 how many */
    unsigned short alphas;      /* 0x02 */
    unsigned int colour[8];     /* 0x04 */
    unsigned short colourAt[8]; /* 0x24 the palette entry each colour is reached at */
    unsigned int alpha[8];      /* 0x34 in the top byte */
    unsigned short alphaAt[8];  /* 0x54 */
} ToneCurve;

typedef struct {
    char unk0[0x140C8];
    unsigned long passes;       /* 0x140C8 which passes run */
    char unk140D0[0x142D0 - 0x140D0];
    ToneCurve curve;            /* 0x142D0 */
    char unk14334[0x19AD8 - 0x14334];
    unsigned char fade;         /* 0x19AD8 goes into ALPHA's FIX, which this blend doesn't use */
    char unk19AD9;
    unsigned short width;       /* 0x19ADA of the picture drawn */
} Filter;

extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void func_00299A28(char *ctx, int cbp, unsigned int *pal);                               // loads the palette
extern void func_002A2ED0(ToneCurve *curve, unsigned int *pal, int byDepth, unsigned int every8th); // builds a palette from a tone curve
extern unsigned int D_005A0780[]; // the palette

#define FILTER(ctx) ((Filter *)(ctx))
#define PAL_BLOCK 0x1C04
#define WORK_BLOCK 0xE00 /* the picture the filters draw to, in 64-word blocks */
#define GS_XYOFFSET_2 0x19
#define GS_TEXA 0x3B
#define GS_ZBUF_2 0x4F
#define PRIM_SPRITE 0x316 /* sprite, textured, UV, context 2 */
#define PRIM_SPRITE_BLEND 0x356 /* the same, blended */
#define PSM_8H 0x1B       /* the alpha byte as a palette index */
#define PSM_16 2

// The work buffer into the frame buffer as 16-bit pixels, 8 to the right: that puts each pixel's green byte where the copy's alpha byte is
static __inline__ void copyGreenToAlpha(char *ctx)
{
    int n;
    for (n = 0; n < D_003C1180 / 64; n++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 63, 0, D_003C118C * 2 - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((0x808 - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1180 << 4) + 9, (D_003C118C << 5) + 9));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((D_003C1180 - D_003C1180 / 2 + 0x808) << 4, (D_00586B80 + D_003C118C + D_003C118C) << 4, 0xFFFF));
    }
}

static __inline__ void setCurve(ToneCurve *curve, unsigned int c0, unsigned int c1, unsigned int c2, unsigned int c3, int at1, int at2,
    unsigned int alpha)
{
    curve->colours = 4;
    curve->alphas = 4;
    curve->colour[0] = c0;
    curve->colour[1] = c1;
    curve->colour[2] = c2;
    curve->colour[3] = c3;
    curve->colourAt[0] = 0;
    curve->colourAt[1] = at1;
    curve->colourAt[2] = at2;
    curve->colourAt[3] = 255;
    curve->alpha[0] = alpha;
    curve->alpha[1] = alpha;
    curve->alpha[2] = alpha;
    curve->alpha[3] = alpha;
    curve->alphaAt[0] = 0;
    curve->alphaAt[1] = at1;
    curve->alphaAt[2] = at2;
    curve->alphaAt[3] = 255;
}

void func_002A1BF8(char *ctx)
{
    int n;

    if ((FILTER(ctx)->passes & 0x400) || (D_007474A0.flags & 0x20000)) {
        setCurve(&FILTER(ctx)->curve, 0x20202B2B, 0x30203240, 0x806080A0, 0xFF608098, 20, 200, 0x60606060);
    }
    if (FILTER(ctx)->passes & 0x1000) {
        setCurve(&FILTER(ctx)->curve, 0x10101010, 0x30303030, 0x40404040, 0xA0A0A0A0, 80, 110, 0x80808080);
    }
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 64, PSM_16, 0x3FFF));
    PushEntryAtField10000_299868(ctx, GS_XYOFFSET_2,
        GS_SET_XYOFFSET((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (GS_WINDOW_CENTER - D_003C118C / 2) << 4));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, 511, 0, 510));
    PushEntryAtField10000_299868(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 - 1, 0, D_003C118C * 2));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(WORK_BLOCK, D_003C1180 / 64, PSM_16, 9, D_003C11B8 + 1, 1, 1, 0, 0, 0, 0, 0));
    PushEntryAtField10000_299868(ctx, GS_ZBUF_2, GS_SET_ZBUF(0xF8, 0xA, 1));
    PushEntryAtField10000_299868(ctx, GS_TEST_2, GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS));
    copyGreenToAlpha(ctx);
    func_002A2ED0(&FILTER(ctx)->curve, D_005A0780, 0, 0x80808080);

    cFILTER_gif_tag_end(ctx);
    func_00299A28(ctx, PAL_BLOCK, D_005A0780);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE_BLEND);
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFF000000));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_TEXA, GS_SET_TEXA(0, 0, 0x80));
    PushEntryAtField10000_299868(ctx, GS_ALPHA_2, GS_SET_ALPHA(0, 1, 0, 1, FILTER(ctx)->fade));
    FILTER(ctx)->fade = 0x80;
    FILTER(ctx)->width = D_003C1180;
    PushEntryAtField10000_299868(ctx, GS_TEX0_2,
        GS_SET_TEX0(D_003C11AC, D_003C1180 / 64, PSM_8H, 9, D_003C11B8, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    for (n = 0; n < D_003C1180 / 64; n++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 63, 0, D_003C118C - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((FILTER(ctx)->width << 4) + 9, (D_003C118C << 4) + 9));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((FILTER(ctx)->width + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }
}
