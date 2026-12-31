#include "godhand/cIDBase.h"

// Where an entry stands after the part t (0 to 1) of its way's length: straight from point to point. 0 when t is over 1 or the way has less than
// four points. Read from the disassembly.
#define KEY_MAX 32

typedef struct {
    float x, y;
} IdPoint;

#define KEY_NUM(ent) (*(short *)((char *)(ent)->src + 0x6E))
#define WAY_LENGTH(ent) (*(float *)(ent)->unk9C)

int func_002AC878(cIDBaseObj *self, float t, float *x, float *y, cIDBaseEnt *ent)
{
    float upTo[KEY_MAX]; // the way's length up to each point. The original never sets [0] and reads it (fps60_reference.toml sets it there too)
    IdPoint *key;
    float at, part;
    int i, num;

    if (1.0f < t)
        return 0;
    num = KEY_NUM(ent);
    key = (IdPoint *)ent->part[0];
    at = 0.0f;
    upTo[0] = 0.0f;
    for (i = 1; i < num - 2; i++) {
        float dx = __builtin_fabsf(key[i].x - key[i + 1].x);
        float dy = __builtin_fabsf(key[i].y - key[i + 1].y);

        at = t * WAY_LENGTH(ent);
        upTo[i] = __builtin_sqrtf(dx * dx + dy * dy) + upTo[i - 1];
        if (at < upTo[i])
            break;
    }
    if (num < 4)
        return 0;
    part = (at - upTo[i - 1]) / (upTo[i] - upTo[i - 1]);
    key += i;
    *x = key[0].x + (key[1].x - key[0].x) * part;
    *y = key[0].y + (key[1].y - key[0].y) * part;
    return 1;
}
