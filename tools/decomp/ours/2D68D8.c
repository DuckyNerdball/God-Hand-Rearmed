// Starts a linear fade of an id widget's colour from one colour to another. The decomp's C (src/cod/001dbd50.c), rewritten for the translator: the colours by value are their 32-bit words.

#include "godhand/CustomIDWork.h"

void SetColorAnimNormal_002D68D8(CustomIDWork *self, unsigned int from, unsigned int to, unsigned short frames)
{
    if (self->obj != 0) {
        *(unsigned int *)&self->colorFrom = from;
        self->colorFlags = CIDW_ANIM_ON | CIDW_ANIM_LINEAR;
        *(unsigned int *)&self->colorTo = to;
        self->colorTotal = frames;
        if (frames == 0) {
            self->colorTotal = 1;
        }
        self->colorCount = 0;
    }
}
