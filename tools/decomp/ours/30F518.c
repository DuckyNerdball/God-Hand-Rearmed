// A random float from 0 to 1: the upper 31 bits of the generator's next number (func_0030F348) times 2 to the power of -31. Read from the
// disassembly (the decomp has no C for it yet).
extern unsigned int func_0030F348(void);

float func_0030F518(void)
{
    return (float)(int)(func_0030F348() >> 1) * (1.0f / 2147483648.0f);
}
