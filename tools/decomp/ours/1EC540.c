#include "godhand/DogRace.h"

// Dogs that reached the finish line this frame go into the race's ranking, into the first free places. Of several in one frame the one nearest
// to the line comes first, so not always the one in front: a dog 0.1 past it loses to one 0.05 short of it. A dog that is in can't trip any
// more. Read from the disassembly.
// The original also asks whether the two dogs it compares are there: they always are, both come from the list's filled part.
#define DOG_F_FINISHED 0x1

extern float D_003BE198; // the finish line's z; the dogs run towards smaller ones and are in 0.2 before it

void func_001EC540(DogRace *self)
{
    DogRaceDog *in[DOGRACE_DOG_NUM];
    DogRaceDog **next;
    cVec pos[2];
    int num, i, j;

    for (i = DOGRACE_DOG_NUM - 1; i >= 0; i--)
        in[i] = 0;

    num = 0;
    for (i = 0; i < DOGRACE_DOG_NUM; i++) {
        DogRaceDog *dog = &self->dog[i];

        if (dog->flags & DOG_F_FINISHED)
            continue;
        CVEC_ZERO(pos[0]);
        DogRaceDog_getPos(dog, &pos[0]);
        if (pos[0].z <= D_003BE198 + 0.2f) {
            in[num++] = dog;
            dog->flags |= DOG_F_FINISHED | DOGRACE_DOG_F_TRIPPED;
        }
    }

    for (i = 0; i < num - 1; i++) {
        for (j = i + 1; j < num; j++) {
            float dist0, dist1;
            int k;

            for (k = 0; k < 2; k++)
                CVEC_ZERO(pos[k]);
            DogRaceDog_getPos(in[i], &pos[0]);
            DogRaceDog_getPos(in[j], &pos[1]);
            dist0 = __builtin_fabsf(D_003BE198 - pos[0].z);
            dist1 = __builtin_fabsf(D_003BE198 - pos[1].z);
            if (dist1 < dist0) {
                DogRaceDog *t = in[i];

                in[i] = in[j];
                in[j] = t;
            }
        }
    }

    next = in;
    for (i = 0; i < DOGRACE_DOG_NUM; i++) {
        if (self->rank[i] == 0)
            self->rank[i] = *next++;
    }
}
