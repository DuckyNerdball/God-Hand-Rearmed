// libgcc's __floatdidf: a signed 64-bit integer as a double (high word times 2^16 twice, plus the low word); read from the disassembly. The
// decomp's C (src/cod/0031dc98.c), rewritten for the translator: doubles held in 64-bit words and the soft-float routines called.
extern unsigned long litodp(int v);
extern unsigned long dpmul(unsigned long a, unsigned long b);
extern unsigned long dpadd(unsigned long a, unsigned long b);

unsigned long __floatdidf(long u)
{
    unsigned long d;
    unsigned long low;
    int lo;

    d = litodp((int)(u >> 32));
    d = dpmul(d, 0x40F0000000000000UL);
    d = dpmul(d, 0x40F0000000000000UL);
    lo = (int)(u & 0xFFFFFFFFUL);
    low = litodp(lo);
    if (lo < 0)
        low = dpadd(low, 0x41F0000000000000UL);
    return dpadd(d, low);
}
