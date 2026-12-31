// The motion sequence's 8-byte speed record at data when kind is 1, else zeros. The decomp's C (src/cod/002c7d18.c), rewritten for the translator: the
// record returned by value is its 64-bit word.
#include "godhand/criStm.h"

typedef struct SpdData {
    int a; int b;
} SpdData;

unsigned long Motion_seq_readSpdData(void *data, unsigned char kind)
{
    union {
        SpdData s;
        unsigned long word;
    } r, out;

    func_003A52F0(&r, 0, 8);
    if (kind == 1) {
        func_003A5148(&r, data, 8);
    }
    out.s = r.s;
    return out.word;
}
