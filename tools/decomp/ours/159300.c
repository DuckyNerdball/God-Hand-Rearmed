#include "godhand/CurveKey.h"

// The value of a keyed curve at a time: a key's own at its time, a cubic (Hermite) blend between two keys, the last key's after it. One of the
// handlers a motion's parameters are read with (D_003BD910[5]). Read from the disassembly.
float func_00159300(char *base, CurveTrack *track, float time)
{
    CurveKey *key = (CurveKey *)(base + track->keyOfs);
    unsigned int num = track->count;
    unsigned int i;

    // The original goes on with a second loop of the same tests from the key found here on: it always ends at that key, so it isn't written.
    for (i = 0; i < num; i++) {
        if ((float)key[i].time == time)
            return key[i].value;
        if (!((float)key[i].time < time)) {
            CurveKey *a = &key[(int)i - 1]; /* a time before the first key reads in front of the table, as the original does */
            CurveKey *b = &key[i];
            float t = (time - (float)a->time) / ((float)b->time - (float)a->time);
            float t2 = t * t;
            float t3 = t2 * t;
            float fall = (t3 + t3) - t2 * 3.0f;
            float rise = -(t3 + t3) + t2 * 3.0f;

            return fall * a->value + a->value + b->value * rise + a->tanOut * (t3 - t2 - t2 + t) + b->tanIn * (t3 - t2);
        }
    }
    return key[num - 1].value;
}
