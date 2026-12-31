#include "godhand/cCamera.h"
#include "godhand/gsPacket.h"

// The depth of field filter (pass bit 0x8): what lies farther than `near` grows blurred until `far`. A palette turns the depth in the display
// buffer's alpha byte (func_00299DE0) into the amount of blur; a half-size picture gets that as its alpha and the work buffer as its colour, is
// blurred twice by being drawn half a pixel off, and is blended over the work buffer. Read from the disassembly.
extern void cFILTER_gif_tag_start(char *ctx, int a1, long a2);
extern void cFILTER_gif_tag_end(char *ctx);
extern void func_00299A28(char *ctx, int cbp, unsigned int *pal); // loads the palette
extern struct cCamera *D_005CAFF0;       // the current camera
extern int D_003C1188;            // display width
extern int D_003C1194;            // display height
extern unsigned int D_003C1680[]; // the colours of a palette by depth; the alpha byte is the depth its entry stands for

typedef struct {
    char unk0[0x140D0];
    float near; /* 0x140D0 the blur begins */
    float far;  /* 0x140D4 and is full */
} FocusFilter;

#define PAL_BLOCK 0x1C04
#define WORK_BLOCK 0xE00 /* the picture the filters draw to, in 64-word blocks */
#define GS_XYOFFSET_2 0x19
#define GS_TEXA 0x3B
#define GS_ZBUF_2 0x4F
#define PRIM_SPRITE 0x316       /* sprite, textured, UV, context 2 */
#define PRIM_SPRITE_BLEND 0x356 /* the same, blended */
#define PSM_8H 0x1B             /* the alpha byte as a palette index */

static __inline__ void begin(char *ctx)
{
    PushEntryAtField10000_299868(ctx, GS_TEXFLUSH, GS_TEXFLUSH_DATA);
    PushEntryAtField10000_299868(ctx, GS_XYOFFSET_2,
        GS_SET_XYOFFSET((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (GS_WINDOW_CENTER - D_003C118C / 2) << 4));
}

static __inline__ void depthTestOff(char *ctx)
{
    PushEntryAtField10000_299868(ctx, GS_ZBUF_2, GS_SET_ZBUF(0xF8, 0xA, 1));
    PushEntryAtField10000_299868(ctx, GS_TEST_2, GS_SET_TEST(0, 0, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS));
}

// One half-size picture onto the other, half a pixel off
static __inline__ void blurStrips(char *ctx)
{
    int n;
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0x60);
    for (n = 0; n < D_003C1180 / 64; n++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n * 32, n * 32 + 31, 0, D_003C11B4 - 1));
        PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(0, 0));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(D_003C1180 / 2 << 4, D_003C11B4 << 4));
        PushEntryAtField10000_299868(ctx, GS_XYZ2, GS_SET_XYZ(GS_WINDOW_CENTER << 4, (D_00586B80 + D_003C11B4) << 4, 0xFFFF));
    }
}

void func_0029E8E0(char *ctx)
{
    unsigned int pal[256];
    int i, n, blur;
    int n0, n1, n4;
    float zMax, zAdd, zScale, depth, dist, near, far;

    // The original also reads GameWork.frame's bit 0 here and does nothing with it.
    i = 256;
    do {
        n = i - 1;
        blur = 0;
        // How far away a depth is: z = zAdd + zScale / distance, with the planes at 0.1 (zMax) and 600 (1); zMax goes by the field of view.
        zMax = 2031585.0f / (D_005CAFF0->fov + D_005CAFF0->fov);
        zMax = zMax + zMax;
        depth = (float)((0xE0 - ((unsigned char *)&D_003C1680[n])[3]) << 5);
        near = ((FocusFilter *)ctx)->near;
        zAdd = -(zMax * 0.1f - 600.0f) / 599.9f;
        zScale = (zMax - 1.0f) * 600.0f * 0.1f / 599.9f;
        dist = zScale / (depth - zAdd);
        far = ((FocusFilter *)ctx)->far;
        if (near < dist) {
            float step = 128.0f / (far - near);
            float full = (dist - near) * step;
            blur = (full < 0.0f ? 0 : (int)full) + 1;
            if ((unsigned int)blur >= 129) {
                blur = 128;
            }
        }
        pal[n] = (D_003C1680[n] & 0xFFFFFF) | (blur << 24);
        i = n;
    } while (i != 0);

    cFILTER_gif_tag_end(ctx);
    func_00299A28(ctx, PAL_BLOCK, pal);
    cFILTER_gif_tag_start(ctx, 0, GS_AD);

    // the half-size picture's alpha: the blur by depth
    PushEntryAtField10000_299868(ctx, GS_CLAMP_2, GS_SET_CLAMP(1, 1, 0x3F0, 0, 0x3F0, 0));
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
    begin(ctx);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 128, 0, 0xFFFFFF));
    PushEntryAtField10000_299868(ctx, GS_TEXA, GS_SET_TEXA(0, 0, 0x80));
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0);
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(0, D_003C1188 / 64, PSM_8H, 9, D_003C11B8, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    for (n0 = 0; n0 < D_003C1180 / 128; n0++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n0 * 64, n0 * 64 + 63, 0, D_003C11B4 - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1188 << 4) + 8, (D_003C1194 << 4) + 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ2, GS_SET_XYZ(GS_WINDOW_CENTER << 4, (D_00586B80 + D_003C11B4) << 4, 0xFFFF));
    }

    // its colour: the work buffer
    begin(ctx);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 128, 0, 0xFF000000));
    depthTestOff(ctx);
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(WORK_BLOCK, D_003C1180 / 64, 0, 9, D_003C11B8, 1, 1, 0, 0, 1, 0, 2));
    PushEntryAtField10000_299868(ctx, GS_TEX1_2, 0x60);
    for (n1 = 0; n1 < D_003C1180 / 64; n1++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n1 * 32, n1 * 32 + 31, 0, D_003C11B4 - 1));
        PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE);
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(8, 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1180 << 4) + 8, (D_003C118C << 4) + 8));
        PushEntryAtField10000_299868(ctx, GS_XYZ2, GS_SET_XYZ(GS_WINDOW_CENTER << 4, (D_00586B80 + D_003C11B4) << 4, 0xFFFF));
    }

    // to the second half-size picture and back
    begin(ctx);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME((D_003C11AC + D_003C11C8) >> 5, D_003C1180 / 128, 0, 0));
    depthTestOff(ctx);
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(D_003C11AC, D_003C1180 / 128, 0, 8, D_003C11BC, 1, 1, 0, 0, 1, 0, 2));
    blurStrips(ctx);
    begin(ctx);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(D_003C11AC >> 5, D_003C1180 / 128, 0, 0));
    depthTestOff(ctx);
    PushEntryAtField10000_299868(ctx, GS_TEX0_2,
        GS_SET_TEX0(D_003C11AC + D_003C11C8, D_003C1180 / 128, 0, 8, D_003C11BC, 1, 1, 0, 0, 1, 0, 2));
    blurStrips(ctx);

    // over the work buffer
    begin(ctx);
    PushEntryAtField10000_299868(ctx, GS_PRIM, PRIM_SPRITE_BLEND);
    PushEntryAtField10000_299868(ctx, GS_FRAME_2, GS_SET_FRAME(WORK_BLOCK >> 5, D_003C1180 / 64, 0, 0xFF000000));
    PushEntryAtField10000_299868(ctx, GS_ALPHA_2, GS_SET_ALPHA(0, 1, 0, 1, 0x80));
    PushEntryAtField10000_299868(ctx, GS_TEX0_2, GS_SET_TEX0(D_003C11AC, D_003C1180 / 128, 0, 8, D_003C11BC, 1, 1, PAL_BLOCK, 0, 0, 0, 1));
    for (n4 = 0; n4 < D_003C1180 / 32; n4++) {
        PushEntryAtField10000_299868(ctx, GS_SCISSOR_2, GS_SET_SCISSOR(n4 * 32, n4 * 32 + 31, 0, D_003C118C - 1));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV(16, 16));
        PushEntryAtField10000_299868(ctx, GS_XYZ3, GS_SET_XYZ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4, D_00586B80 << 4, 0xFFFF));
        PushEntryAtField10000_299868(ctx, GS_UV, GS_SET_UV((D_003C1180 / 2 << 4) + 16, (D_003C11B4 << 4) + 16));
        PushEntryAtField10000_299868(ctx, GS_XYZ2,
            GS_SET_XYZ((D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4, (D_00586B80 + D_003C118C) << 4, 0xFFFF));
    }
}
