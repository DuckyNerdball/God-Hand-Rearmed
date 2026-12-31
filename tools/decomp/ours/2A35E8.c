#include "godhand/cCamera.h"
#include "godhand/gameWork.h"
#include "godhand/gsPacket.h"

// Fil_clut_set: builds the palette of one of the filters at D_004A6100 (0 to 6; any other number leaves what is there) and puts it into the GS's
// order at D_004A6980. Six come from the filters' tone curves, number 3 is the depth of field's (as in func_0029E8E0). Read from the disassembly.
typedef struct {
    unsigned short colours;     /* 0x00 how many */
    unsigned short alphas;      /* 0x02 */
    unsigned int colour[8];     /* 0x04 */
    unsigned short colourAt[8]; /* 0x24 the palette entry each colour is reached at */
    unsigned int alpha[8];      /* 0x34 in the top byte */
    unsigned short alphaAt[8];  /* 0x54 */
} ToneCurve;

typedef struct {
    char unk0[0x140D0];
    float near;              /* 0x140D0 the depth of field's blur begins */
    float far;               /* 0x140D4 and is full */
    char unk140D8[4];
    ToneCurve blur;          /* 0x140DC func_0029AC10 */
    ToneCurve depthColour;   /* 0x14140 func_0029E2C0 */
    ToneCurve remap;         /* 0x141A4 cFILTER_remapChannels */
    ToneCurve depthTone;     /* 0x14208 func_0029DA70 */
    ToneCurve unk1426C;      /* 0x1426C */
    ToneCurve picture;       /* 0x142D0 func_002A1BF8 */
} Filter;

extern Filter D_00586C00;
extern void func_002A2ED0(ToneCurve *curve, unsigned int *pal, int byDepth, unsigned int every8th); // builds a palette from a tone curve
extern unsigned int fptoui(float f);
extern struct cCamera *D_005CAFF0;         // the current camera
extern unsigned int D_003C1680[];   // the colours of a palette by depth; the alpha byte is the depth its entry stands for
extern unsigned char D_003BD758[];  // which entry comes where in the GS's order
extern unsigned int D_004A6100[];   // the palette
extern unsigned int D_004A6980[];   // in the GS's order

void Fil_clut_set(unsigned int which)
{
    int i, n;
    unsigned int blur;
    float zMax, zAdd, zScale, depth, dist, near, far;
    struct cCamera *camera;

    switch (which) {
    case 0:
        func_002A2ED0(&D_00586C00.blur, D_004A6100, 0, 0x80808080);
        break;
    case 1:
        func_002A2ED0(&D_00586C00.remap, D_004A6100, 0, 0x80808080);
        break;
    case 2:
        func_002A2ED0(&D_00586C00.depthTone, D_004A6100, 1, 0x80808080);
        break;
    case 4:
        func_002A2ED0(&D_00586C00.depthColour, D_004A6100, 1, 0);
        break;
    case 5:
        func_002A2ED0(&D_00586C00.unk1426C, D_004A6100, 0, 0x80808080);
        break;
    case 6:
        func_002A2ED0(&D_00586C00.picture, D_004A6100, 0, 0x80808080);
        break;
    case 3:
        camera = D_005CAFF0;
        i = 256;
        do {
            n = i - 1;
            blur = 0;
            // How far away a depth is: z = zAdd + zScale / distance, with the planes at 0.1 (zMax) and 600 (1); zMax goes by the field of view.
            zMax = 2031585.0f / (camera->fov + camera->fov);
            zMax = zMax + zMax;
            depth = (float)((0xE0 - ((unsigned char *)&D_003C1680[n])[3]) << 5);
            near = D_00586C00.near;
            zAdd = -(zMax * 0.1f - 600.0f) / 599.9f;
            zScale = (zMax - 1.0f) * 600.0f * 0.1f / 599.9f;
            dist = zScale / (depth - zAdd);
            far = D_00586C00.far;
            if (near < dist) {
                float step = 128.0f / (far - near);
                blur = fptoui((dist - near) * step);
                if (blur >= 129) {
                    blur = 128;
                }
            }
            D_004A6100[n] = (D_003C1680[n] & 0xFFFFFF) | (blur << 24);
            i = n;
        } while (i != 0);
        break;
    }

    FlushCache(0);
    n = 256;
    i = 0;
    do {
        n--;
        D_004A6980[i] = D_004A6100[D_003BD758[i]];
        i++;
    } while (n != 0);
    FlushCache(0);
}
