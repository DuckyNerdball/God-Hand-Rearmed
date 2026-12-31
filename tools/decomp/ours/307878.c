// Is flag n set in an array of words? The highest bit of a word comes first. Read from the disassembly (the decomp has no C for it yet).
int func_00307878(unsigned int *flags, unsigned int n)
{
    return (flags[n >> 5] & (0x80000000u >> (n & 0x1F))) != 0;
}
