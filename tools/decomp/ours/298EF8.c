// Suspend and show the object when its flag byte in D_003C0548 is 0 (from the disassembly: ids other than the four jump back to the first return).
/* sn-2.95.3-136 matched TU. */
#include "godhand/cObj.h"
#include "godhand/globals.h"

/* Sets COBJ_F_SUSPEND and CMODEL_F_SHOWN on obj when the byte of D_003C0548 that goes with
 * its actor id is 0: entry idx for id 0x3DA, entries 0, 1 and 2 for ids 0x2A2, 0x2A3 and
 * 0x2A6. A null obj and any other id are left alone. */
__attribute__((section(".text.func_00298EF8")))
void func_00298EF8(cObj *obj, unsigned char idx)
{
    if (obj == 0) {
    ret:
        return;
    }
    /* Each arm has its own test, which retail merges into the one branch at 0x298F68; with
     * the byte loaded into a variable for a shared test, 24 words differ (of 35). */
    {
        int id = obj->actorId;
        unsigned char flag;

        if (id == 0x2A3) {
            flag = D_003C0548[1];
        } else if (id < 0x2A4) {
            if (id != 0x2A2)
                return;
            flag = D_003C0548[0];
        } else if (id == 0x2A6) {
            flag = D_003C0548[2];
        } else {
            if (id != 0x3DA)
                goto ret;
            flag = D_003C0548[idx];
        }
        if (flag != 0)
            return;
    }
    obj->objFlags |= COBJ_F_SUSPEND | CMODEL_F_SHOWN;
}
