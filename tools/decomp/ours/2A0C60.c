#include "godhand/gsPacket.h"

// A filter pass (extra bit 0x1) that shows the work buffer's alpha byte as a grey picture: what is below 0x80 comes out black. The buffer is copied
// first and drawn back through a constant palette. Read from the disassembly.
extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void func_00299A28(char *ctx, int cbp, unsigned int *pal); // loads the palette
extern unsigned int D_003C1B00[]; // greys, 0 below 0x80

#define PAL_BLOCK 0x1C04
#define WORK_BLOCK 0xE00 /* the picture the filters draw to, in 64-word blocks */
#define GS_XYOFFSET_2 0x19
#define GS_TEXA 0x3B
#define GS_ZBUF_2 0x4F
#define PRIM_SPRITE 0x316 /* sprite, textured, UV, context 2 */
#define PSM_8H 0x1B       /* the alpha byte as a palette index */

void func_002A0C60(char *ctx)
{
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 64, 0, 0));
    PushEntryAtField10000_299868(ctx, GS_XYOFFSET_2,
        GS_SET_XYOFFSET((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (GS_WINDOW_CENTER - D_003C118C / 2) << 4));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_ALPHA_2, GS_SET_ALPHA(2, 2, 2, 0, 0));
    PushEntryAtField10000_299868(ctx, GS_ZBUF_2, GS_SET_ZBUF(0xF8, 0xA, 1));
    PushEntryAtField10000_299868(ctx, GS_TEST_2, GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS));
    PushEntryAtField10000_299868(ctx, GS_CLAMP_2, GS_SET_CLAMP(0, 0, 0x3F0, 0, 0x3F0, 0));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(WORK_BLOCK, D_003C1180 / 64, 0, 9, D_003C11B8, 1, 1, 0, 0, 1, 0, 2));
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
    PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
    PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
    PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1180 << 4) + 9, (D_003C118C << 4) + 9));
    PushEntryAtField10000_299868(ctx, GS_XYZ2,
        GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));

    cFILTER_gif_tag_end(ctx);
    func_00299A28(ctx, PAL_BLOCK, D_003C1B00);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFF000000));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_TEXA, GS_SET_TEXA(0, 0, 0x80));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2,
        GS_SET_TEX0(D_003C11AC, D_003C1180 / 64, PSM_8H, 9, D_003C11B8, 0, 1, PAL_BLOCK, 0, 0, 0, 1));
    PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
    PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
    PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1180 << 4) + 9, (D_003C118C << 4) + 9));
    PushEntryAtField10000_299868(ctx, GS_XYZ2,
        GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
}
