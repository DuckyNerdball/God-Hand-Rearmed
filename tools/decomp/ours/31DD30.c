// libgcc's __floatdisf: a signed 64-bit integer as a float, with the sticky bit kept for large values; read from the disassembly. The decomp's C
// (src/cod/0031dd30.c), rewritten for the translator: doubles held in 64-bit words and the soft-float routines called.
extern unsigned long litodp(int v);
extern unsigned long dpmul(unsigned long a, unsigned long b);
extern unsigned long dpadd(unsigned long a, unsigned long b);
extern float dptofp(unsigned long a);

float __floatdisf(long u)
{
    unsigned long f;
    unsigned long low;
    int lo;

    if (!((unsigned long)u + 0x001FFFFFFFFFFFFFUL <= 0x003FFFFFFFFFFFFEUL)) {
        if ((int)u & 0x7FF)
            u |= 0x800;
    }
    f = litodp((int)(u >> 32));
    f = dpmul(f, 0x40F0000000000000UL);
    f = dpmul(f, 0x40F0000000000000UL);
    lo = (int)(u & 0xFFFFFFFFUL);
    low = litodp(lo);
    if (lo < 0)
        low = dpadd(low, 0x41F0000000000000UL);
    return dptofp(dpadd(f, low));
}
