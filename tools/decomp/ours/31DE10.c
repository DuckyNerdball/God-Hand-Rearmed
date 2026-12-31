// libgcc's __muldi3, the low 64 bits of u * v from three 32-bit multiplies; read from the disassembly. The decomp's C (src/cod/0031de10.c),
// rewritten for the translator: the union and the multu macro written as 64-bit arithmetic.
long __muldi3(long u, long v)
{
    unsigned int ul = (unsigned int)u;
    unsigned int vl = (unsigned int)v;
    unsigned int uh = (unsigned int)((unsigned long)u >> 32);
    unsigned int vh = (unsigned int)((unsigned long)v >> 32);
    unsigned long low = (unsigned long)ul * (unsigned long)vl;
    unsigned int high = (unsigned int)(low >> 32) + (ul * vh + uh * vl);

    return (low & 0xFFFFFFFFUL) | ((unsigned long)high << 32);
}
