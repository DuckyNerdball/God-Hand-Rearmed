#include "godhand/gameWork.h"

// Clear the GS's memory: a black 16 by 16 picture of 32 bits a pixel to every fourth block, 0x4000 times. Read from the disassembly (the decomp
// has no C for it yet).
typedef struct {
    char f00[0x60];
} LoadImage; // libgraph's sceGsLoadImage

extern unsigned char D_00753DC0[]; // the picture, 0x400 bytes
extern int sceGsSetDefLoadImage(LoadImage *image, short dbp, short dbw, short dpsm, short x, short y, short w, short h);
extern int sceGsExecLoadImage(LoadImage *image, void *data);

void func_0030D258(void)
{
    LoadImage image;
    int i;

    for (i = 0x3FF; i >= 0; i--) {
        D_00753DC0[i] = 0;
    }
    for (i = 0; i < 0x4000; i++) {
        sceGsSetDefLoadImage(&image, i * 4, 4, 0, 0, 0, 16, 16);
        FlushCache(0);
        sceGsExecLoadImage(&image, D_00753DC0);
        sceGsSyncPath(0, 0);
    }
}
