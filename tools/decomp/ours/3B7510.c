// The decomp's C, with the time in 64 bits: iSetTimerHandler stores all of it (bus clocks).
extern int DIntr(void);
extern int EIntr(void);
extern int func_003B7400(int id, long long time, void *handler, void *arg); /* iSetTimerHandler */

int SetTimerHandler(int id, long long time, void *handler, void *arg)
{
    int state = DIntr();
    int result = func_003B7400(id, time, handler, arg);

    if (state != 0) {
        EIntr();
    }
    return result;
}
