// The n-th of the five race dogs sorted by the z of their position, smallest first; 0 when n is 5 or more. Read from the disassembly. The
// decomp's C (src/cod/001ec388.cc), rewritten for the translator: the vector constructors written as their loop, getPos's temporary handed in.
#include "godhand/DogRace.h"
#include "godhand/cOm71.h"
#include "godhand/vu0.h"

static __inline__ void dog_pos(DogRaceDog *dog, cVec *pos, cVec *origin)
{
    if (dog->obj != 0) {
        cVec_copy3(pos, dog->obj->base.pos);
    } else {
        cVec_set4(origin, 0.0f, 0.0f, 0.0f, 1.0f);
        cVec_copy3(pos, origin);
    }
}

DogRaceDog *func_001EC388(DogRace *self, unsigned char n)
{
    DogRaceDog *sorted[DOGRACE_DOG_NUM];
    cVec pos[2];
    cVec origin;
    int i;
    int j;
    int k;

    if (n >= DOGRACE_DOG_NUM) {
        return 0;
    }
    for (i = DOGRACE_DOG_NUM - 1; i >= 0; i--) {
        sorted[i] = &self->dog[i];
    }
    for (i = 0; i < DOGRACE_DOG_NUM - 1; i++) {
        for (j = i + 1; j < DOGRACE_DOG_NUM; j++) {
            for (k = 1; k != -1; k--) {
                VU0_SQC2_VF0_MEM(&pos[1 - k], 0);
            }
            dog_pos(sorted[i], &pos[0], &origin);
            dog_pos(sorted[j], &pos[1], &origin);
            if (pos[0].z > pos[1].z) {
                DogRaceDog *t = sorted[i];

                sorted[i] = sorted[j];
                sorted[j] = t;
            }
        }
    }
    return sorted[n];
}
