#include "godhand/cMovie.h"
#include "godhand/cVecType.h"
#include "godhand/drawQueue.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"

// Queues a movie track's picture for drawing: puts the address of each 16 pixel wide column of the decoded picture into the packet
// func_002D45B0 built for this frame's half and links that packet into the draw queue. Read from the disassembly.
typedef struct {
    char f00[0x20];
    short x, y, w, h; /* 0x20 where the picture goes on the screen */
} TrackPlace;         /* what cMovieTrack has as unk20 */
typedef struct {
    unsigned long dma;
    unsigned int vif0, vif1;
} DmaTag;

#define DMA_REF    0x30000000
#define VIF_DIRECT 0x50000000

void func_002D4340(cMovieTrack *track)
{
    cVec corner[2];
    int pos[2][4];
    TrackPlace *place = (TrackPlace *)track;
    char *p;
    short h;
    int columns, size, image, i;

    if (track->cell18 == 0) {
        return;
    }
    p = track->stm[D_007476B0 & 1];
    columns = track->w / 16;
    h = track->h;
    if (track->f28 == 0x21) {
        h = h / 2;
    }
    size = h * 64;
    image = track->cell18;
    p += 0x40;
    for (i = 0; i < columns; i++) {
        DmaTag *tag = (DmaTag *)(p + 0x50);

        tag->dma = (unsigned long)(((unsigned int)size >> 4) | DMA_REF) | ((unsigned long)(image & 0x0FFFFFFF) << 32);
        tag->vif0 = 0;
        tag->vif1 = ((unsigned int)size >> 4) | VIF_DIRECT;
        image += size;
        p += 0x60;
    }
    p += 0x120;

    corner[0].x = place->x;
    corner[0].y = place->y;
    corner[0].z = 65500.0f;
    corner[0].w = 1.0f;
    corner[1].x = place->w + place->x;
    corner[1].y = place->h + place->y;
    corner[1].z = 65500.0f;
    corner[1].w = 1.0f;
    // only the depth of the first corner is used here
    for (i = 1; i >= 0; i--) {
        sceVu0FTOI4Vector(pos[i], &corner[i]);
        pos[i][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
        pos[i][1] += D_00586B80 << 4;
    }
    func_0031A650(D_00754C80, 6, (0x400 - (pos[0][2] >> 8)) & 0xFFF, track->stm[D_007476B0 & 1], p);
}
