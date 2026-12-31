#include "godhand/cDamageUnit.h"

// Takes the first unused unit of the collision manager's array, sets it up for a kind of shape and puts it on the list of live ones. 0 when all are
// in use, or when the first unused one can't be set up. Read from the disassembly.
#define UNIT_IN_USE (COLL_UNIT_FLAGS_LIVE | COLL_UNIT_FLAG_RELEASED | COLL_UNIT_FLAG_RELEASED_MODE1)
#define VT_CLEAR    4 /* slots of the manager's vtable: func_002BAE40 fills the unit with zeros */
#define VT_SET_UP   7 /* func_002BA158 */

typedef struct {
    char *units;
    unsigned int num;
    int size; // bytes a unit
} UnitArray; // the first words of a manager

cCollisionUnit *create(cCollisionManager *pool, int kind)
{
    UnitArray *all = (UnitArray *)pool;
    cCollisionUnit *unit, *live;
    unsigned int i;

    for (i = 0; i < all->num; i++) {
        unit = (cCollisionUnit *)(all->units + all->size * i);
        if (unit->flags & UNIT_IN_USE)
            continue;
        ((void (*)(void *, cCollisionUnit *, int))pool->vt[VT_CLEAR].pfn)((char *)pool + pool->vt[VT_CLEAR].delta, unit, all->size);
        if (((int (*)(void *, cCollisionUnit *, int))pool->vt[VT_SET_UP].pfn)((char *)pool + pool->vt[VT_SET_UP].delta, unit, kind) == 0)
            return 0;
        for (live = pool->head; live != 0; live = live->next) {
            if (live == unit)
                return unit;
        }
        unit->next = pool->head;
        pool->head = unit;
        return unit;
    }
    return 0;
}
