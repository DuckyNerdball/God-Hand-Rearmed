#include "godhand/espSys.h"

// Join the free blocks of the effect memory pool that lie end to end: where one ends at the next one's start, it takes over that one's size and
// the node goes back; then the list is looked through from the head again. Read from the disassembly (the decomp has no C for it yet).
void func_00307060(espMemPool *pool)
{
    espMemNode *node, *next;

    for (node = &pool->head; node != 0 && node->next != 0; node = node->next) {
        next = node->next;
        if (node->base + node->size * 16 == next->base) {
            node->size += next->size;
            if (next->next != 0) {
                next->next->prev = next->prev;
            }
            node->next = next->next;
            func_00306FC0((char *)pool, next);
            node = &pool->head;
        }
    }
}
