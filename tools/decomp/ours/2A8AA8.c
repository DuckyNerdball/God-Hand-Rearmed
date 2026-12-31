// The sort heap's sift: moves the hole down along the larger children, then pushes val up from there. The decomp's C (src/cod/0014b640.c), rewritten for the translator: the entry by value is its 64-bit word.

#include "godhand/cGameObj.h"

// an entry as the one 64-bit register that hands it over: id in the low word, key in the high word
typedef union {
    cGameObjSortEnt e;
    unsigned long word;
} SortWord;

extern void cGameObjSortEnt_pushHeap(cGameObjSortEnt *first, int holeIndex, int topIndex, unsigned long val, void *tag);

void cGameObjSortEnt_adjustHeap(cGameObjSortEnt *first, int holeIndex, int len, unsigned long val, void *tag)
{
    SortWord v;
    SortWord copy;
    int topIndex = holeIndex;
    int child = 2 * holeIndex + 2;

    v.word = val;
    while (child < len) {
        if (cGameObjSortEnt_less(first + child, first + (child - 1)))
            child--;
        first[holeIndex] = first[child];
        holeIndex = child;
        child = 2 * (child + 1);
    }
    if (child == len) {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }
    copy.e = v.e;
    cGameObjSortEnt_pushHeap(first, holeIndex, topIndex, copy.word, tag);
}
