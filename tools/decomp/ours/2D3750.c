#include "godhand/cMovie.h"
#include "godhand/debugPrint.h"
#include "godhand/gameWork.h"
#include "godhand/newlibString.h"

// One frame of a movie track: reads the player's status, gets the next picture and brings it into the output image in the way the track's f28 asks
// for, ends the track when the movie is over (or a button skips it), and fades the volume. Read from the disassembly.
#define MOVIE_TRACK_SKIP 0x40000000   /* flags: the button of PAD_SKIP ends the movie, once func_002D42B0 (0x24 of the picture record) says SKIP_FROM or more */
#define PAD_SKIP 0x800000             /* of GameWork.trg */
#define SKIP_FROM 31
#define PLAYER_ENDED 4                /* mwPlyGetStat: the track ends at once */
#define PLAYER_LAST 3                 /* the track ends as soon as there is no picture any more */
#define TEX_HEADER 0x40               /* bytes before the picture in an image with MOVIE_TRACK_TEXIMG */
#define UNCACHED(p) ((char *)((p) | 0x30000000)) /* the same memory by its uncached accelerated address */

/* cMovieTrack.unk60 */
enum { TRACK_PLAY = 0, TRACK_END = 1, TRACK_FREE = 2 };

/* What cMovieTrack.work points to: the picture the player hands out (only what is read here). */
typedef struct MoviePicture {
    char *buf;                  /* 0x00 0 when there is none */
    char unk04[8];
    int w;                      /* 0x0C */
    int h;                      /* 0x10 */
} MoviePicture;

/* cMovieTrack 0x44 to 0x54 */
typedef struct MovieVolume {
    float now;                  /* 0x44 index into D_003F2060 */
    float to;                   /* 0x48 */
    float scale;                /* 0x4C */
    float frames;               /* 0x50 still to go */
} MovieVolume;

#define VOLUME(track) ((MovieVolume *)(track)->unk44)
#define PICTURE(track) ((MoviePicture *)(track)->work)

extern int mwPlyGetStat(int handle);
extern void mwPlySetOutVol(int handle, int vol);
extern int Forward345EE0_345EC8(int handle);
extern int Forward347218_3471F0(int handle, int pitch, int height);
extern int Forward349988_349960(int handle, void *picture, int out);
extern void func_003498E8(int handle, void *picture, int out);
extern int func_002D42B0(cMovieTrack *track);
extern int func_002D4248(cMovieTrack *track);
extern void func_002D4340(cMovieTrack *track);
extern void func_002D4B08(cMovieTrack *track, char *src, int w, int h, int out, int pitch, int height);
extern short D_003F2060[];     /* output volume by index */
extern const char D_0044D160[]; /* pObj NULL */
extern const char D_0044D170[]; /* OK */
extern const char D_0044D178[]; /* bufadr NULL */

void func_002D3750(cMovieTrack *track)
{
    char *src, *dst;
    int i;

    if (!cMovieTrack_inUse(track)) {
        return;
    }
    if ((track->flags & MOVIE_TRACK_SKIP) && func_002D42B0(track) >= SKIP_FROM && (D_007474A0.trg & PAD_SKIP)) {
        func_002D42E0(track);
    }
    track->status = mwPlyGetStat(track->handle);
    if (track->status == PLAYER_ENDED) {
        track->unk60 = TRACK_END;
    }
    if (track->work == 0) {
        printf_2E0DA8(0x20, 0x20, 0, 2, D_0044D160);
    } else if (PICTURE(track)->buf != 0) {
        printf_2E0DA8(0x20, 0x20, 0, 2, D_0044D170);
    } else {
        printf_2E0DA8(0x20, 0x20, 0, 2, D_0044D178);
    }

    switch (track->unk60) {
    case TRACK_PLAY:
        func_002D4248(track);
        if (PICTURE(track)->buf != 0) {
            track->cell18 = (track->flags & MOVIE_TRACK_TEXIMG) ? (int)track->img + TEX_HEADER : (int)track->img;
            switch (track->f28) {
            case 0:
            case 0x11:
                if (track->flags & MOVIE_TRACK_IMAGE) {
                    if (track->f30 == 1) {
                        Forward347218_3471F0(track->handle, PICTURE(track)->w * 4, PICTURE(track)->h);
                        Forward349988_349960(track->handle, track->work, track->cell18);
                    } else {
                        func_002D4B08(track, PICTURE(track)->buf, PICTURE(track)->w, PICTURE(track)->h, track->cell18,
                                      PICTURE(track)->w * 4, PICTURE(track)->h);
                    }
                } else {
                    track->cell18 = (int)PICTURE(track)->buf;
                }
                break;
            case 0x21:
                if (track->flags & MOVIE_TRACK_IMAGE) {
                    Forward349988_349960(track->handle, track->work, track->cell18);
                } else {
                    func_003498E8(track->handle, track->work, track->cell18);
                    /* w / 16 columns, 0x20 bytes a line: each lies in 0x40 bytes a line at the source, packed at the target */
                    src = PICTURE(track)->buf;
                    dst = UNCACHED(track->cell18);
                    for (i = 0; i < track->w / 16; i++) {
                        memcpy(dst, src, track->h * 0x20);
                        dst += track->h * 0x20;
                        src += track->h * 0x40;
                    }
                }
                break;
            case 0x31:
            case 0x41:
                if (track->flags & MOVIE_TRACK_IMAGE) {
                    Forward349988_349960(track->handle, track->work, track->cell18);
                } else {
                    func_003498E8(track->handle, track->work, track->cell18);
                }
                break;
            case 0x101:
                memcpy(UNCACHED(track->cell18), PICTURE(track)->buf, track->w * track->h * 4);
                break;
            }
        }
        if (track->flags & MOVIE_TRACK_STREAM) {
            func_002D4340(track);
        }
        if (track->status == PLAYER_LAST && PICTURE(track)->buf == 0) {
            track->unk60 = TRACK_END;
        }
        break;
    case TRACK_END:
        if (track->handle != 0) {
            Forward345EE0_345EC8(track->handle);
        }
        track->unk60 = TRACK_FREE;
        /* fall through */
    case TRACK_FREE:
        ResHolder_release(track);
        return;
    }

    if (0.0f < VOLUME(track)->frames) {
        VOLUME(track)->now -= (VOLUME(track)->now - VOLUME(track)->to * VOLUME(track)->scale) / VOLUME(track)->frames;
        VOLUME(track)->frames -= 1.0f;
    } else {
        VOLUME(track)->now = VOLUME(track)->to * VOLUME(track)->scale;
    }
    if (track->handle != 0) {
        mwPlySetOutVol(track->handle, D_003F2060[(int)VOLUME(track)->now]);
    }
}
