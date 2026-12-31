#include "godhand/gsPacket.h"
#include "godhand/mtx.h"
#include "godhand/sceVu0.h"

// The four corners of a particle placed on the screen: its unit square, stretched and moved by its pivot, through its local matrix (pixels
// from the screen's top left) to GS coordinates (12.4). -1 when a corner leaves the drawing area or all four lie past the same edge of the
// screen, else 1. Read from the disassembly.
typedef struct {
    char unk000[0x210];
    float aspect; /* 0x210 width for a height of 1 */
    float pivotX; /* 0x214 the node's place in the picture, 0 to 1 */
    float pivotY; /* 0x218 */
} FxBillboard;
typedef struct {
    int x, y, z, w;
} FxCorner;
typedef struct {
    float x, y, z, w;
} V4;

extern void *func_002B6328(void *node); // its local matrix, up to date
extern float D_0061B7A8[4];             // the corners' Q

int func_002FE8A0(FxBillboard *self, FxCorner *out)
{
    V4 corner[4];
    float mtx[4][4];
    int left = 0, right = 0, top = 0, bottom = 0;
    int i;

    corner[0].x = -self->pivotX * self->aspect;
    corner[0].y = -self->pivotY;
    corner[0].z = 0.0f;
    corner[0].w = 1.0f;
    corner[1].x = (1.0f - self->pivotX) * self->aspect;
    corner[1].y = -self->pivotY;
    corner[1].z = 0.0f;
    corner[1].w = 1.0f;
    corner[2].x = -self->pivotX * self->aspect;
    corner[2].y = 1.0f - self->pivotY;
    corner[2].z = 0.0f;
    corner[2].w = 1.0f;
    corner[3].x = (1.0f - self->pivotX) * self->aspect;
    corner[3].y = 1.0f - self->pivotY;
    corner[3].z = 0.0f;
    corner[3].w = 1.0f;
    MtxCopy(mtx, func_002B6328(self));

    for (i = 3; i >= 0; i--) {
        sceVu0ApplyMatrix(&corner[i], mtx, &corner[i]);
        out[i].x = (int)(corner[i].x * 16.0f) + ((GS_WINDOW_CENTER - D_003C1180 / 2) << 4);
        out[i].y = (int)(corner[i].y * 16.0f) + (D_00586B80 << 4);
        if (out[i].x < 0xA0 || out[i].x > 0xFF60) {
            return -1;
        }
        if (out[i].y < 0xA0 || out[i].y > 0xFF60) {
            return -1;
        }
        out[i].z = 0xFFF00;
        out[i].w = 1;
        left += out[i].x < (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
        right += out[i].x > (D_003C1180 + GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
        top += out[i].y < D_00586B80 << 4;
        bottom += out[i].y > (D_00586B80 + D_003C118C) << 4;
    }
    if (left == 4 || right == 4 || top == 4 || bottom == 4) {
        return -1;
    }
    D_0061B7A8[0] = 1.0f;
    D_0061B7A8[1] = 1.0f;
    D_0061B7A8[2] = 1.0f;
    D_0061B7A8[3] = 1.0f;
    return 1;
}
