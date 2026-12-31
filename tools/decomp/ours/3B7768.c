// The decomp's C, with the time in 64 bits (bus clocks; SetTimerHandler hands all of it on).
#include "godhand/eeKernel.h"
#include "godhand/eetypes.h"
#include "godhand/timerCounter.h"

extern int SetTimerHandler(int id, long long time, void *handler, void *arg);
extern int StartTimerCounter(int id);

static __inline__ Alarm *AllocAlarm(void)
{
    Alarm *p;

    p = D_00784040;
    if (p != 0) {
        D_00784040 = p->next;
    }
    return p;
}

static __inline__ void FreeAlarm(volatile Alarm *p)
{
    Alarm *old;

    old = D_00784040;
    D_00784040 = (Alarm *)p;
    p->next = old;
    p->id = 0;
}

int SetTimerAlarm(long long time, void *fn, void *common)
{
    Alarm *p;
    int id;
    int intr;

    if (fn == 0) {
        return 0x80000016;
    }
    intr = DIntr();
    p = AllocAlarm();
    if (p == 0) {
        if (intr) EIntr();
        return 0x80008005;
    }
    id = AllocTimerCounter();
    if (id < 0) {
        FreeAlarm(p);
        if (intr) EIntr();
        return id;
    }
    p->fn = fn;
    p->arg = common;
    p->id = id;
    SetTimerHandler(id, time, AlarmHandler, p);
    StartTimerCounter(id);
    if (intr) EIntr();
    return (((u_int)p << 4) | (id & 0xFE)) | 1;
}
