// The motion sequence's 12-byte sound effect record at src when valid is 1, else zeros, written to out. The decomp's C (src/cod/001b9030.c), rewritten for the
// translator: the record returned by value is the out pointer, the first argument as in the disassembly.
#include "godhand/criStm.h"

typedef struct MotionSeData {
    char b[12];
} MotionSeData;

MotionSeData *Motion_seq_readSeData(MotionSeData *out, const void *src, unsigned char valid)
{
    MotionSeData r;

    func_003A52F0(&r, 0, sizeof(r));
    if (valid == 1)
        func_003A5148(&r, src, sizeof(r));
    *out = r;
    return out;
}
