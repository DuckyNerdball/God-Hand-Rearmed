// The STL allocator's chunk_alloc: hands out nobjs blocks of size bytes from the pool, refilling it from malloc or the free lists. Read from the
// disassembly. The decomp's C (src/cod/0031d778.c), rewritten for the translator: the calls of itself written as jumps to the start, the free
// list case behind the other two (the original jumps back to it).
#include "godhand/globals.h"
#include "godhand/newlibMalloc.h"
#include "godhand/stlAlloc.h"

extern size_t D_003C407C;

char *func_0031D778(size_t size, int *nobjs)
{
    char *result;
    size_t total_bytes;
    size_t bytes_left;
    StlObj **found_list;
    StlObj *found;
    size_t found_size;

again:
    total_bytes = size * *nobjs;
    bytes_left = D_003C4078 - D_003C4074;

    if (bytes_left >= total_bytes) {
        result = D_003C4074;
        D_003C4074 += total_bytes;
        return result;
    } else if (bytes_left >= size) {
        *nobjs = (int)(bytes_left / size);
        total_bytes = size * *nobjs;
        result = D_003C4074;
        D_003C4074 += total_bytes;
        return result;
    } else {
        size_t bytes_to_get = 2 * total_bytes + (((D_003C407C >> 4) + 7) & ~7);
        if (bytes_left > 0) {
            StlObj **my_free_list;
            size_t idx;
            idx = (bytes_left + 7) / 8;
            idx = idx - 1;
            my_free_list = (StlObj **)D_003C4030 + idx;
            *(StlObj **)D_003C4074 = *my_free_list;
            *my_free_list = (StlObj *)D_003C4074;
        }
        D_003C4074 = (char *)func_003A7C70(bytes_to_get);
        if (0 == D_003C4074) {
            size_t i;
            StlObj **my_free_list;
            StlObj *p;
            size_t idx;
            void *r;
            for (i = size; i <= 128; i += 8) {
                idx = (i + 7) / 8;
                idx = idx - 1;
                my_free_list = (StlObj **)D_003C4030 + idx;
                p = *my_free_list;
                if (0 != p) {
                    found_list = my_free_list;
                    found = p;
                    found_size = i;
                    goto take;
                }
            }
            D_003C4078 = 0;
            r = func_003A7C70(bytes_to_get);
            if (0 == r)
                r = func_0031D6E8(bytes_to_get);
            D_003C4074 = (char *)r;
        }
        D_003C407C += bytes_to_get;
        D_003C4078 = D_003C4074 + bytes_to_get;
        goto again;
    }

take:
    *found_list = found->free_list_link;
    D_003C4074 = (char *)found;
    D_003C4078 = D_003C4074 + found_size;
    goto again;
}
