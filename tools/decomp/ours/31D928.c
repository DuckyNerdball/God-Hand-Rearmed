#include "godhand/globals.h"
#include "godhand/stlAlloc.h"

// Refill the small-object free list for this size: take a chunk of up to 20 objects, hand out the first and chain the rest.
// The decomp's C, with the chaining loop tested at its end as in the original.
void *func_0031D928(size_t n)
{
    int nobjs = 20;
    char *chunk = func_0031D778(n, &nobjs);
    StlObj *current_obj;
    StlObj *next_obj;
    size_t idx;
    int i;

    if (1 == nobjs) {
        return chunk;
    }
    idx = (n + 7) / 8;
    idx = idx - 1;
    current_obj = (StlObj *)(chunk + n);
    D_003C4030[idx] = current_obj;
    next_obj = (StlObj *)((char *)current_obj + n);
    i = 1;
    if (nobjs - 1 != i) {
        do {
            current_obj->free_list_link = next_obj;
            i++;
            current_obj = next_obj;
            next_obj = (StlObj *)((char *)current_obj + n);
        } while (nobjs - 1 != i);
    }
    current_obj->free_list_link = 0;
    return chunk;
}
