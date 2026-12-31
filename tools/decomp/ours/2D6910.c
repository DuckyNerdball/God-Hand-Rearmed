// Starts a sine-shaped swing of an id widget's colour between two colours. The decomp's C (src/cod/001347e8.c), rewritten for the translator: the colours by value are their 32-bit words.

#include "godhand/CustomIDWork.h"

void SetColorAnimSin_002D6910(CustomIDWork *self, unsigned int from, unsigned int to, unsigned short frames)
{
    if (self->obj != 0) {
        *(unsigned int *)&self->colorFrom = from;
        self->colorFlags = CIDW_ANIM_ON | CIDW_ANIM_SINE;
        *(unsigned int *)&self->colorTo = to;
        self->colorTotal = frames;
        if (frames == 0) {
            self->colorTotal = 1;
        }
        self->colorCount = 0;
    }
}
