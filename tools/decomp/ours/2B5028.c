#include "godhand/cMovie.h"
#include "godhand/gsPacket.h"

// The start-up work of the movie code's global objects (gcc's own function for them, which is what its two arguments are for): builds the movie
// manager, the two tables of six clips (the second is used when D_00747A0C is set) and the three tracks. Read from the disassembly.
#define PRIORITY_ALL 0xFFFF /* gcc's number for objects without an order of their own */
#define PICTURE_HIGH 0x1C0
#define BPS_LOW 0x600000
#define BPS_HIGH 0x800000

// a clip as func_002D3C78 reads it into its track
typedef struct {
    char *name;       // 0x00
    short w, h;       // 0x04 the picture
    short unk08, unk0A;
    short showW, showH; // 0x0C the screen's size
    int bps;          // 0x10 goes to the movie library beside w and h
    int f14, f18, f1C, f20;
    int f24, f28;     // 0x24 which of the two is used goes by SdeSystemOutModeGet
    int flags;        // 0x2C
} MovieClip;

extern void *memset(void *p, int c, unsigned int n);
extern void *func_002B48F0(void *self); // the manager
extern void *func_002D36E8(void *track);
extern char D_0044B290[]; // movie/clover.sfd
extern char D_0044B2A8[]; // movie/staff.sfd
extern char D_0044B2B8[]; // movie/public.sfd
extern char D_0044B2D0[]; // movie/order.sfd
extern char D_0044B2E0[]; // movie/e3.sfd
extern char D_0044B2F0[]; // movie/staff_us.sfd

static __inline__ void setClip(cMovieClip *clip, MovieClip *made, char *name, int w, int bps, int f24, int f28, int flags)
{
    memset(made, 0, sizeof(*made));
    made->name = name;
    made->w = w;
    made->h = PICTURE_HIGH;
    made->showW = D_003C1180;
    made->showH = D_003C118C;
    made->bps = bps;
    made->f14 = 0x11;
    made->f18 = 1;
    made->f1C = 2;
    made->f20 = 3;
    made->f24 = f24;
    made->f28 = f28;
    made->flags = flags;
    *(MovieClip *)clip = *made;
}

void func_002B5028(int startUp, int priority)
{
    MovieClip made;
    cMovieTrack *track;
    int i;

    if (priority != PRIORITY_ALL || startUp == 0)
        return;
    func_002B48F0(&D_005E79D0);

    setClip(&D_005E7BF0[0], &made, D_0044B290, 0x280, BPS_LOW, 127, 80, 0x40000023);
    setClip(&D_005E7BF0[1], &made, D_0044B2A8, 0x200, BPS_HIGH, 127, 80, 0x23);
    setClip(&D_005E7BF0[2], &made, D_0044B2A8, 0x200, BPS_HIGH, 80, 60, 0x40000021);
    setClip(&D_005E7BF0[3], &made, D_0044B2B8, 0x200, BPS_LOW, 80, 60, 0x40000021);
    setClip(&D_005E7BF0[4], &made, D_0044B2D0, 0x200, BPS_LOW, 80, 60, 0x40000021);
    setClip(&D_005E7BF0[5], &made, D_0044B2E0, 0x200, BPS_LOW, 80, 60, 0x40000021);

    setClip(&D_005E7D10[0], &made, D_0044B290, 0x280, BPS_LOW, 127, 80, 0x40000023);
    setClip(&D_005E7D10[1], &made, D_0044B2F0, 0x200, BPS_HIGH, 127, 80, 0x23);
    setClip(&D_005E7D10[2], &made, D_0044B2F0, 0x200, BPS_HIGH, 80, 60, 0x40000021);
    setClip(&D_005E7D10[3], &made, D_0044B2B8, 0x200, BPS_LOW, 80, 60, 0x40000021);
    setClip(&D_005E7D10[4], &made, D_0044B2D0, 0x200, BPS_LOW, 80, 60, 0x40000021);
    setClip(&D_005E7D10[5], &made, D_0044B2E0, 0x200, BPS_LOW, 80, 60, 0x40000021);

    track = D_005E7E30;
    for (i = 0; i < MOVIE_TRACK_NUM; i++)
        func_002D36E8(track++);
}
