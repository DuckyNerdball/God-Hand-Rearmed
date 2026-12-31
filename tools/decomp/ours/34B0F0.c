#include "godhand/globals.h"
#include "godhand/sftrnHn.h"

// The decomp's C, with the movies' clock in 64 bits, its value and its rate.
extern int GuardedCall_00329FD0_329F98(void *hn);
extern void func_0032A160(void *hn, int *ntime, int *tunit);
extern long long UTY_GetTmr(void);
extern long long Obj0000_Get_D_003EEA70_360C58(void);

void sfadxt_GetTimeTst(void *tst, void *hn, int *ptmr, int *ptunit)
{
    SftimStamp a;
    SftimStamp b;
    SftimStamp c;
    int ntime;
    int tunit;

    D_003EE0A4 = GuardedCall_00329FD0_329F98(hn);
    func_0032A160(hn, &ntime, &tunit);
    a.time = ntime;
    a.unit = tunit;
    b.time = UTY_GetTmr();
    b.unit = Obj0000_Get_D_003EEA70_360C58();
    SFTST_Calc(tst, &a, &b, &c);
    *ptmr = (int)c.time;
    *ptunit = (int)c.unit;
}
