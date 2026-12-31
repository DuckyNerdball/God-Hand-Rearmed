// The motion sequence's 12-byte effect record at src when valid is 1, else zeros, written to out. The decomp's C (src/cod/001616a8.c), rewritten for the
// translator: the record returned by value is the out pointer, the first argument as in the disassembly.
#include "godhand/criStm.h"

typedef struct MotionEffectData {
    int w[3];
} MotionEffectData;

MotionEffectData *Motion_seq_readEffectData(MotionEffectData *out, const void *src, unsigned char valid)
{
    MotionEffectData r;

    func_003A52F0(&r, 0, sizeof(r));
    if (valid == 1)
        func_003A5148(&r, src, sizeof(r));
    *out = r;
    return out;
}
