#include "godhand/gsPacket.h"

// The filter that makes the picture grey (extra bit 0x4, or bit 5 of GameWork.flags): each pixel becomes the grey of its green. Read from the
// disassembly.
extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void func_00299A28(char *ctx, int cbp, unsigned int *pal); // loads the palette
extern void func_002999D0(char *ctx, long reg, long data);        // as PushEntryAtField10000_299868, to the filter's other queue at 0x14080
extern unsigned int D_003C1200[]; // the greys 0 to 0xFF

#define PAL_BLOCK 0x1C04
#define WORK_BLOCK 0xE00 /* the picture the filters draw to, in 64-word blocks */
#define GS_XYOFFSET_2 0x19
#define GS_TEXA 0x3B
#define GS_ZBUF_2 0x4F
#define PRIM_SPRITE 0x316 /* sprite, textured, UV, context 2 */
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

void func_002A1640(char *ctx)
{
    int n;

    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 64, PSM_16, 0x3FFF));
    PushEntryAtField10000_299868(ctx, GS_XYOFFSET_2,
        GS_SET_XYOFFSET((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (GS_WINDOW_CENTER - D_003C118C / 2) << 4));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, 511, 0, 510));
    PushEntryAtField10000_299868(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 - 1, 0, D_003C118C * 2));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(WORK_BLOCK, D_003C1180 / 64, PSM_16, 9, D_003C11B8 + 1, 1, 1, 0, 0, 0, 0, 0));
    PushEntryAtField10000_299868(ctx, GS_ZBUF_2, GS_SET_ZBUF(0xF8, 0xA, 1));
    func_002999D0(ctx, GS_TEST_2, GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS)); // so in the original: only this one goes there
    copyGreenToAlpha(ctx);

    cFILTER_gif_tag_end(ctx);
    func_00299A28(ctx, PAL_BLOCK, D_003C1200);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFF000000));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_TEXA, GS_SET_TEXA(0, 0, 0x80));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2,
        GS_SET_TEX0(D_003C11AC, D_003C1180 / 64, PSM_8H, 9, D_003C11B8, 0, 1, PAL_BLOCK, 0, 0, 0, 1));
    for (n = 0; n < D_003C1180 / 64; n++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 63, 0, D_003C118C - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1180 << 4) + 9, (D_003C118C << 4) + 9));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }
}
