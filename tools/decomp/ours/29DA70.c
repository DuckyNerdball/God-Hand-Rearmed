#include "godhand/gsPacket.h"

// The screen filter that tones the picture by depth (pass bit 0x80): the display buffer's alpha byte, which func_00299DE0 has filled with the
// depth, picks an entry of the palette built here, and the work buffer's red, green and blue are multiplied by that entry's, one channel a pass.
// Read from the disassembly.
extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void func_00299BA0(char *ctx, int cbp, int *pal, int channel);              // loads the palette, one channel of it as its alpha
extern void func_002A2ED0(char *curve, int *pal, int byDepth, unsigned int every8th); // builds a palette from a tone curve
extern int D_003C1188;   // display width
extern int D_003C1194;   // display height
extern int D_005A0780[]; // the palette

#define CURVE_DEPTH_TONE 0x14208 /* this pass's tone curve in the filter */
#define PAL_BLOCK 0x1C04
#define WORK_BLOCK 0xE00 /* the picture the filters draw to, in 64-word blocks */
#define GS_ZBUF_2 0x4F
#define PRIM_SPRITE_BLEND 0x356 /* sprite, textured, blended, UV, context 2 */
#define PSM_8H 0x1B /* the alpha byte as a palette index */

// The whole screen in strips 64 pixels wide
static __inline__ void drawStrips(char *ctx)
{
    int n;
    for (n = 0; n < D_003C1180 / 64; n++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 64, n * 64 + 63, 0, D_003C118C - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1188 << 4) + 9, (D_003C1194 << 4) + 9));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }
}

void func_0029DA70(char *ctx)
{
    union {
        float f;
        unsigned int bits;
    } q;

    // The original also reads GameWork.frame's bit 0 here and does nothing with it.
    *(int *)(ctx + 0x10018) = 0;
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    func_002A2ED0(ctx + CURVE_DEPTH_TONE, D_005A0780, 1, 0x80808080);

    cFILTER_gif_tag_end(ctx);
    func_00299BA0(ctx, PAL_BLOCK, D_005A0780, 0);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    q.f = 1.0f;
    PushEntryAtField10000_299868(ctx, GS_RGBAQ, GS_SET_RGBAQ(0x80, 0x80, 0x80, 0x80, q.bits));
    PushEntryAtField10000_299868(ctx, GS_ZBUF_2, GS_SET_ZBUF(0xF8, 0xA, 1));
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE_BLEND);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFFFFFF00));
    PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_ALPHA_2, GS_SET_ALPHA(1, 2, 0, 2, 0));
    PushEntryAtField10000_299868(ctx, GS_CLAMP_2, GS_SET_CLAMP(2, 2, 0, D_003C1180 - 1, 0, D_003C118C - 1));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(0, D_003C1188 / 64, PSM_8H, 9, D_003C11B8, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0);
    drawStrips(ctx);

    cFILTER_gif_tag_end(ctx);
    func_00299BA0(ctx, PAL_BLOCK, D_005A0780, 1);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE_BLEND);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFFFF00FF));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(0, D_003C1188 / 64, PSM_8H, 9, D_003C11B8, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    drawStrips(ctx);

    cFILTER_gif_tag_end(ctx);
    func_00299BA0(ctx, PAL_BLOCK, D_005A0780, 2);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE_BLEND);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFF00FFFF));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(0, D_003C1188 / 64, PSM_8H, 9, D_003C11B8, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    drawStrips(ctx);
    *(int *)(ctx + 0x10018) ^= 1;
}
