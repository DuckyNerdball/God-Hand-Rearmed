#include "godhand/cMovie.h"
#include "godhand/seqNode.h"

// Sets a movie track up for a clip: copies the clip's picture and player settings into it, takes the volume for the sound output in use and
// creates the player. 1 when it worked. Read from the disassembly.
typedef struct {
    const char *name; /* 0x00 */
    short w, h;       /* 0x04 the picture */
    short x, y;       /* 0x08 where it goes on the screen, and how big */
    short sw, sh;     /* 0x0C */
    int f10;          /* 0x10 to the track's f34 */
    int f14;          /* 0x14 f28 */
    int f18;          /* 0x18 f2C */
    int f1C;          /* 0x1C f30 */
    int f20;          /* 0x20 f38 */
    int level;        /* 0x24 to the track's 0x44 and 0x48, for mono and stereo */
    int levelSurround; /* 0x28 the same for surround */
    int flags;        /* 0x2C */
} Clip;
typedef struct {
    char f00[0x20];
    short x, y, sw, sh; /* 0x20 */
    char f28[0x1C];
    float level[2]; /* 0x44 */
    float f4C;
    int f50;
} TrackExtra; /* what cMovieTrack has as unk20 and unk44 */

extern int func_002D3D88(cMovieTrack *track);
extern void func_00345F48(int player, int mode);

int func_002D3C78(cMovieTrack *track, Clip *clip)
{
    TrackExtra *extra = (TrackExtra *)track;

    track->w = clip->w;
    track->h = clip->h;
    extra->x = clip->x;
    extra->y = clip->y;
    extra->sw = clip->sw;
    extra->sh = clip->sh;
    track->f28 = clip->f14;
    track->f2C = clip->f18;
    track->f30 = clip->f1C;
    track->f34 = clip->f10;
    track->f38 = clip->f20;
    if (SdeSystemOutModeGet() == 2) {
        extra->level[0] = clip->levelSurround;
    } else {
        extra->level[0] = clip->level;
    }
    extra->level[1] = extra->level[0];
    track->flags = clip->flags;
    extra->f4C = 1.0f;
    extra->f50 = 0;
    track->id58 = -1;
    track->id5C = -1;
    if (func_002D3D88(track) == 0) {
        return 0;
    }
    track->unk60 = 0;
    if (!(track->flags & 2)) {
        func_00345F48(track->handle, 1);
    }
    return 1;
}
