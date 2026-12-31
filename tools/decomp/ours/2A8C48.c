// The sort heap's unwinding: pops the largest entry to the end until one is left. The decomp's C (src/cod/002a8a08.c), rewritten for the translator: the entry by value is its 64-bit word, the inline pop is written out.

#include "godhand/cGameObj.h"

// an entry as the one 64-bit register that hands it over: id in the low word, key in the high word
typedef union {
    cGameObjSortEnt e;
    unsigned long word;
} SortWord;

extern void cGameObjSortEnt_adjustHeap(cGameObjSortEnt *first, int holeIndex, int len, unsigned long val, void *tag);

void cGameObjSortEnt_sortHeap(cGameObjSortEnt *first, cGameObjSortEnt *last, void *tag)
{
    SortWord top;
    SortWord val;

    while (last - first > 1) {
        cGameObjSortEnt *end = last;

        last--;
        top.e = *(end - 1);
        val.e = top.e;
        *(end - 1) = *first;
        cGameObjSortEnt_adjustHeap(first, 0, (end - 1) - first, val.word, tag);
    }
}
