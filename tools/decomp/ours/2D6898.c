// Starts a linear fade of an id widget's colour from its current one to color. The decomp's C (src/cod/00148f28.c), rewritten for the translator: the colours by value are their 32-bit words.

#include "godhand/CustomIDWork.h"

void SetColorAnimNormal_002D6898(CustomIDWork *self, unsigned int color, unsigned short frames)
{
    CustomIDObj *obj = self->obj;

    if (obj != 0) {
        self->colorFlags = CIDW_ANIM_ON | CIDW_ANIM_LINEAR;
        *(unsigned int *)&self->colorFrom = *(unsigned int *)&obj->color;
        *(unsigned int *)&self->colorTo = color;
        self->colorTotal = frames;
        if (frames == 0) {
            self->colorTotal = 1;
        }
        self->colorCount = 0;
    }
}
