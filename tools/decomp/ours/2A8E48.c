// The sort's partition around a pivot entry: swaps entries across it and returns the split point. The decomp's C (src/cod/0014b640.c), rewritten for the translator: the entry by value is its 64-bit word.

#include "godhand/cGameObj.h"

// an entry as the one 64-bit register that hands it over: id in the low word, key in the high word
typedef union {
    cGameObjSortEnt e;
    unsigned long word;
} SortWord;

cGameObjSortEnt *cGameObjSortEnt_unguardedPartition(cGameObjSortEnt *first, cGameObjSortEnt *last, unsigned long pivot)
{
    SortWord v;

    v.word = pivot;
    for (;;) {
        while (cGameObjSortEnt_less(first, &v.e))
            ++first;
        --last;
        while (cGameObjSortEnt_less(&v.e, last))
            --last;
        if (!(first < last))
            return first;
        {
            cGameObjSortEnt tmp = *first;

            *first = *last;
            *last = tmp;
        }
        ++first;
    }
}
