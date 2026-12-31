#include "godhand/cEm00.h"
#include "godhand/capVu0.h"
#include "godhand/cVec.h"
#include "godhand/player.h"
#include "godhand/rand.h"

// Enemy 0x211 only: with the player within 4 of it, send it off to the one of two fixed points that is farther from the player (give or take 6 in x
// and z). 1 when it goes. Read from the disassembly (the decomp has no C for it yet).

#define NEAR_SQ     16.0f
#define SPREAD      6.0f
#define GOTO_KIND   0xE
#define GOTO_TIME   120.0f
#define POINTS      2
#define FLAG2_NO_GO 0x20 /* emFlags2: func_002744B8 tests it for the same enemy */

int func_0026E7D8(cEm00 *self)
{
    cVec point[POINTS];
    cVec goal;
    float farthest, dist;
    unsigned int i;

    if (self->emNo != EM_NO_WEAPON_HOLDER || self->playerDist > NEAR_SQ || (self->emFlags2 & FLAG2_NO_GO)) {
        return 0;
    }
    CVEC_INIT_XYZ(point[0], -0.5f, 0.0f, -11.0f);
    CVEC_INIT_XYZ(point[1], -1.8f, 0.0f, -32.0f);
    CVEC_ZERO(goal);
    cVec_copy3(&goal, &point[0]);

    farthest = 0.0f;
    for (i = 0; i < POINTS; i++) { // the one farther from the player
        dist = distSqXZ(Getplayer()->pos, &point[i]);
        if (!(dist < farthest)) {
            farthest = dist;
            cVec_copy3(&goal, &point[i]);
        }
    }
    goal.x += fRand1_1() * SPREAD;
    goal.z += fRand1_1() * SPREAD;
    cEm00_setGoto(self, &goal, GOTO_KIND, 1, GOTO_TIME);
    return 1;
}
