#include "godhand/tim2.h"
#include "godhand/gameWork.h"

// Upload a TIM2 picture's palette to the GS as palette number `clut` (the block func_0030A298 gives for it) and set the palette fields of its TEX0.
// Palettes stored in the GS's own order go up 256 colours at a time, those stored line by line as strips of 16. Returns the next free palette
// number. Read from the disassembly (the decomp has no C for it yet).
typedef struct {
    char f00[0x60];
} LoadImage; // libgraph's sceGsLoadImage

typedef struct { /* Tim2PicHdr with its palette fields */
    unsigned int totalSize;    /* 0x00 */
    unsigned int clutSize;     /* 0x04 */
    unsigned int imageSize;    /* 0x08 */
    unsigned short headerSize; /* 0x0C */
    unsigned short clutColors; /* 0x0E */
    char f10[2];
    unsigned char clutType;  /* 0x12 bits 0 to 5: 1 is 16 bits a colour, 2 is 24, 3 is 32; bits 6 and 7: how it is laid out */
    unsigned char imageType; /* 0x13 4 is 16 colours, 5 is 256 */
    unsigned short width;    /* 0x14 */
    unsigned short height;   /* 0x16 */
    GsTex0 tex0;             /* 0x18 */
} ClutPic;

extern int func_0030A298(int clut);
extern int sceGsSetDefLoadImage(LoadImage *image, short dbp, short dbw, short dpsm, short x, short y, short w, short h);
extern int sceGsExecLoadImage(LoadImage *image, void *data);

#define PSMCT32 0
#define PSMCT24 1
#define PSMCT16 2

int func_00309568(ClutPic *pic, int clut)
{
    LoadImage image;
    char *data;
    int psm, size, left, i;

    if (pic->clutType == 0) {
        return clut;
    }
    switch (pic->clutType & 0x3F) {
    case 1:
        psm = PSMCT16;
        break;
    case 2:
        psm = PSMCT24;
        break;
    default:
        psm = PSMCT32;
        break;
    }
    pic->tex0.CPSM = psm;
    pic->tex0.CSM = 0;
    pic->tex0.CSA = 0;
    pic->tex0.CLD = 1;
    pic->tex0.CBP = func_0030A298(clut);
    data = (char *)pic + pic->headerSize + pic->imageSize;

    switch (pic->clutType << 8 | pic->imageType) {
    case 0x105:
    case 0x205:
    case 0x305:
    case 0x4104:
    case 0x4204:
    case 0x4304:
        switch (psm) { // the original tests for PSMCT16S here too, which it never gives
        case PSMCT32:
            size = 0x400;
            break;
        case PSMCT16:
            size = 0x200;
            break;
        default:
            return clut;
        }
        for (i = 0; i < pic->clutColors; i += 0x100) {
            left = pic->clutColors - i;
            sceGsSetDefLoadImage(&image, func_0030A298(clut), 1, psm, 0, 0, 16, left < 0x100 ? left / 16 : 16);
            if (D_00747A24 & GAMEWORK_IN_INTERRUPT) {
                iFlushCache(0);
            } else {
                FlushCache(0);
            }
            sceGsExecLoadImage(&image, data);
            sceGsSyncPath(0, 0);
            clut++;
            data += size;
        }
        break;
    case 0x104:
    case 0x204:
    case 0x304:
    case 0x8104:
    case 0x8105:
    case 0x8204:
    case 0x8205:
    case 0x8304:
    case 0x8305:
        for (i = 0; i < pic->clutColors >> 4; i++) {
            sceGsSetDefLoadImage(&image, func_0030A298(clut + i / 16), 1, psm, (i & 1) * 8, i & 0xE, 8, 2);
            FlushCache(0);
            sceGsExecLoadImage(&image, data);
            sceGsSyncPath(0, 0);
            switch (pic->clutType & 0x3F) {
            case 1:
                data += 0x20;
                break;
            case 2:
                data += 0x30;
                break;
            default:
                data += 0x40;
                break;
            }
        }
        clut += (pic->clutColors + 0xFF) / 0x100;
        break;
    }
    return clut;
}
