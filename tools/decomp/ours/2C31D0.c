#include "godhand/cSceAtManager.h"

// Brings an angle back into -pi to pi by whole turns; self isn't read. Read from the disassembly.
#define PI 3.1415927f
#define TWO_PI 6.2831855f

float func_002C31D0(cSceAtManager *self, float ang)
{
    if (PI <= ang) {
        do {
            ang -= TWO_PI;
        } while (PI <= ang);
    } else if (ang < -PI) {
        do {
            ang += TWO_PI;
        } while (ang < -PI);
    }
    return ang;
}
