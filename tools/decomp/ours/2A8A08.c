// The sort heap's push: moves val up from holeIndex while its parent has a smaller key. The decomp's C (src/cod/002a8a08.c), rewritten for the translator: the entry by value is its 64-bit word.

#include "godhand/cGameObj.h"

// an entry as the one 64-bit register that hands it over: id in the low word, key in the high word
typedef union {
    cGameObjSortEnt e;
    unsigned long word;
} SortWord;

void cGameObjSortEnt_pushHeap(cGameObjSortEnt *first, int holeIndex, int topIndex, unsigned long val, void *tag)
{
    SortWord v;
    int parent = (holeIndex - 1) / 2;

    v.word = val;
    while (holeIndex > topIndex && cGameObjSortEnt_less(first + parent, &v.e)) {
        first[holeIndex] = first[parent];
        holeIndex = parent;
        parent = (holeIndex - 1) / 2;
    }
    first[holeIndex] = v.e;
}
