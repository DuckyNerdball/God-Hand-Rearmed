#include "godhand/globals.h"

// Is flag n of the game's flag words at 0x747A80 (GameWork.flags5E0) set? Read from the disassembly (the decomp has no C for it yet).
extern unsigned int D_00747A80[];
extern int func_00307878(unsigned int *flags, unsigned int n);

int func_003077E8(unsigned int n)
{
    return func_00307878(D_00747A80, n);
}
