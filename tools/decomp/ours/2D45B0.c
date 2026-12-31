#include "godhand/cMovie.h"
#include "godhand/cVecType.h"
#include "godhand/gsPacket.h"
#include "godhand/sceVu0.h"

// Builds one of a movie track's two draw packets: the transfer of the picture into the GS's memory in columns 16 pixels wide, then a textured
// rectangle at the track's place on the screen. func_002D4340 puts the addresses of the picture in each frame. Read from the disassembly.
typedef struct {
    char f00[0x20];
    short x, y, w, h; /* 0x20 where the picture goes on the screen */
} TrackPlace;         /* what cMovieTrack has as unk20 */
typedef union {
    GsAd ad;
    struct {
        unsigned long dma;
        unsigned int vif0, vif1;
    } tag;
} Qw;

extern int Tim2CalcBufWidth(unsigned int psm, int w);
extern int getLog2(int w); /* 0x309D40 */

#define DMA_CNT       0x10000000
#define DMA_REF       0x30000000
#define DMA_END       0x70000000
#define VIF_FLUSH     0x11000000
#define VIF_DIRECT    0x50000000
#define GIF_EOP       0x8000
#define GIF_NREG1     (1L << 60)
#define GIF_IMAGE     (2L << 58)
#define GIF_SPRITE    ((0x156L << 47) | (1L << 46)) /* textured, blended, UV */
#define GS_BITBLTBUF  0x50
#define GS_TRXPOS     0x51
#define GS_TRXREG     0x52
#define GS_TRXDIR     0x53
#define GS_TEXA       0x3B

#define TAG(DMA, V0, V1) (p->tag.dma = (DMA), p->tag.vif0 = (V0), p->tag.vif1 = (V1), p++)
#define AD(DATA, ADDR)   (p->ad.data = (DATA), p->ad.addr = (ADDR), p++)

void func_002D45B0(cMovieTrack *track, int half)
{
    cVec corner[2];
    int pos[2][4];
    TrackPlace *place = (TrackPlace *)track;
    Qw *p;
    short h;
    int w, bufWidth, buf, image, size, columns, tw, th, i;
    unsigned int qwc;

    w = track->w;
    corner[0].x = place->x;
    corner[0].y = place->y;
    corner[0].z = 65500.0f;
    corner[0].w = 1.0f;
    corner[1].x = place->w + place->x;
    corner[1].y = place->h + place->y;
    corner[1].z = 65500.0f;
    corner[1].w = 1.0f;
    p = track->stm[half & 1];
    h = track->h;
    if (track->f28 == 0x21) {
        h = h / 2;
    }
    bufWidth = Tim2CalcBufWidth(0, w);
    image = track->cell18;
    buf = D_003C11AC;

    TAG(DMA_CNT | 3, VIF_FLUSH, VIF_DIRECT | 3);
    AD(GIF_NREG1 | GIF_EOP | 2, GS_AD);
    AD(((unsigned long)buf << 32) | ((unsigned long)bufWidth << 48), GS_BITBLTBUF);
    AD(((unsigned long)h << 32) | 16, GS_TRXREG);

    columns = w / 16;
    size = h * 64;
    qwc = (unsigned int)size >> 4;
    for (i = 0; i < columns; i++) {
        TAG(DMA_CNT | 4, VIF_FLUSH, VIF_DIRECT | 4);
        AD(GIF_NREG1 | GIF_EOP | 2, GS_AD);
        AD((unsigned long)(i * 16) << 32, GS_TRXPOS);
        AD(0, GS_TRXDIR);
        AD((unsigned long)(qwc | GIF_EOP) | GIF_IMAGE, 0);
        TAG((unsigned long)(qwc | DMA_REF) | ((unsigned long)(image & 0x0FFFFFFF) << 32), 0, qwc | VIF_DIRECT);
        image += size;
    }

    TAG(DMA_CNT | 2, 0, VIF_DIRECT | 2);
    AD(GIF_NREG1 | GIF_EOP | 1, GS_AD);
    AD(GS_TEXFLUSH_DATA, GS_TEXFLUSH);

    TAG(DMA_CNT | 14, VIF_FLUSH, VIF_DIRECT | 14);
    AD(GIF_NREG1 | 7, GS_AD);
    AD(GS_TEXFLUSH_DATA, GS_TEXFLUSH);
    AD(GS_SET_ALPHA(0, 1, 0, 1, 0), GS_ALPHA_1);
    AD(GS_SET_TEST(1, 6, 0, 0, 0, 0, 1, GS_ZTST_ALWAYS), GS_TEST_1);
    AD(GS_SET_CLAMP(1, 1, 0, 0, 0, 0), GS_CLAMP_1);
    tw = getLog2(w);
    th = getLog2(h);
    AD((long)buf | ((long)bufWidth << 14) | ((long)tw << 26) | ((long)th << 30) | (1L << 34), GS_TEX0_1);
    AD(0x60, GS_TEX1_1);
    AD(GS_SET_TEXA(0, 1, 0), GS_TEXA);

    for (i = 1; i >= 0; i--) {
        sceVu0FTOI4Vector(pos[i], &corner[i]);
        pos[i][0] += (GS_WINDOW_CENTER - D_003C1180 / 2) << 4;
        pos[i][1] += D_00586B80 << 4;
    }

    AD(GIF_NREG1 | GIF_SPRITE | GIF_EOP | 5, GS_AD);
    AD(GS_SET_RGBAQ(0x80, 0x80, 0x80, 0x80, 1), GS_RGBAQ);
    AD(0, GS_UV);
    AD((long)pos[0][0] | ((long)pos[0][1] << 16) | ((long)(pos[0][2] >> 4) << 32), GS_XYZ3);
    AD((long)((w * 16) | (h << 20)), GS_UV);
    AD((long)pos[1][0] | ((long)pos[1][1] << 16) | ((long)(pos[1][2] >> 4) << 32), GS_XYZ2);
    TAG(DMA_END, VIF_FLUSH, 0);
}
