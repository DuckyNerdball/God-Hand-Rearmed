// The insertion sort's inner step: shifts entries up until val's place and writes it there. The decomp's C (src/cod/0014b640.c), rewritten for the translator: the entry by value is its 64-bit word.

#include "godhand/cGameObj.h"

// an entry as the one 64-bit register that hands it over: id in the low word, key in the high word
typedef union {
    cGameObjSortEnt e;
    unsigned long word;
} SortWord;

void cGameObjSortEnt_unguardedLinearInsert(cGameObjSortEnt *last, unsigned long val, void *tag)
{
    SortWord v;
    cGameObjSortEnt *next = last - 1;

    v.word = val;
    while (cGameObjSortEnt_less(&v.e, next)) {
        *last = *next;
        last = next;
        next--;
    }
    *last = v.e;
}
