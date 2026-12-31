#include "godhand/cMovie.h"

// The movie's step each frame: runs every track that holds a player. A clip whose track has none any more is over: its handle goes, and when
// the last flagged clip is over, the eight flags in the system word go too. Read from the disassembly.
extern void func_002D3750(cMovieTrack *track); // one track's step (no C yet)
extern unsigned int D_00747A80;                // GameWork.flags5E0

void func_002B4A50(cMovie *self)
{
    cMovieTrack *track = self->track;
    int i;

    self->unk14 = 0;
    for (i = 0; i < MOVIE_TRACK_NUM; i++, track++) {
        if (cMovieTrack_inUse(track)) {
            func_002D3750(track);
            self->unk14 = 1;
        } else if (self->player[i] != 0) {
            self->player[i] = 0;
            if (self->busyMask != 0) {
                self->busyMask &= ~(1 << i);
                if (self->busyMask == 0)
                    D_00747A80 &= ~0xFD800000; // in the original one after the other; 0x02000000 stays
            }
        }
    }
}
