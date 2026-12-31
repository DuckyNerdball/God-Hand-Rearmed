#include "godhand/gsPacket.h"

// The screen filter that lays a colour over the picture by depth (pass bit 0x10), as fog does: the display buffer, whose alpha byte func_00299DE0
// has filled with the depth, is copied to the frame buffer; that copy's alpha byte then picks a colour of the palette built here, which is blended
// over the work buffer by its own alpha. Read from the disassembly.
extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void func_00299A28(char *ctx, int cbp, int *pal);                       // loads the palette
extern void func_002A2ED0(char *curve, int *pal, int byDepth, unsigned int every8th); // builds a palette from a tone curve
extern int D_003C1188;   // display width
extern int D_003C1194;   // display height
extern int D_005A0780[]; // the palette

#define CURVE_DEPTH_COLOUR 0x14140 /* this pass's tone curve in the filter */
#define PAL_BLOCK 0x1C04
#define WORK_BLOCK 0xE00 /* the picture the filters draw to, in 64-word blocks */
#define GS_XYOFFSET_2 0x19
#define GS_TEXA 0x3B
#define GS_ZBUF_2 0x4F
#define PRIM_SPRITE 0x316       /* sprite, textured, UV, context 2 */
#define PRIM_SPRITE_BLEND 0x356 /* the same, blended */
#define PSM_8H 0x1B             /* the alpha byte as a palette index */

void func_0029E2C0(char *ctx)
{
    int n, m;

    // The original also reads GameWork.frame's bit 0 here and does nothing with it.
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 64, 0, 0));
    PushEntryAtField10000_299868(ctx, GS_XYOFFSET_2,
        GS_SET_XYOFFSET((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (GS_WINDOW_CENTER - D_003C118C / 2) << 4));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_ALPHA_2, GS_SET_ALPHA(2, 2, 2, 0, 0));
    PushEntryAtField10000_299868(ctx, GS_ZBUF_2, GS_SET_ZBUF(0xF8, 0xA, 1));
    PushEntryAtField10000_299868(ctx, GS_TEST_2, GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS));
    PushEntryAtField10000_299868(ctx, GS_CLAMP_2, GS_SET_CLAMP(0, 0, 0x3F0, 0, 0x3F0, 0));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(0, D_003C1188 / 64, 0, 9, D_003C11B8, 1, 1, 0, 0, 1, 0, 2));
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0);
    for (n = 0; n < D_003C1180 / 64; n++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 63, 0, D_003C118C - 1));
        PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1188 << 4) + 9, (D_003C1194 << 4) + 9));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }

    func_002A2ED0(ctx + CURVE_DEPTH_COLOUR, D_005A0780, 1, 0);
    cFILTER_gif_tag_end(ctx);
    func_00299A28(ctx, PAL_BLOCK, D_005A0780);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE_BLEND);
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFF000000));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_TEXA, GS_SET_TEXA(0, 0, 0x80));
    PushEntryAtField10000_299868(ctx, GS_ALPHA_2, GS_SET_ALPHA(0, 1, 0, 1, 0x80));
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0x60);
    PushEntryAtField10000_299868(ctx, GS_TEX0_2,
        GS_SET_TEX0(D_003C11AC, D_003C1180 / 64, PSM_8H, 9, D_003C11B8, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    for (m = 0; m < D_003C1180 / 32; m++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(m * 32, m * 32 + 31, 0, D_003C118C - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(0, 0));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(D_003C1180 << 4, D_003C118C << 4));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }
}
