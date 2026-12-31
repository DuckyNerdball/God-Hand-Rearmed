// libgcc's __fixunssfdi: a float as an unsigned 64-bit integer (0 below zero), by way of doubles; read from the disassembly. The decomp's C
// (src/cod/0031dba0.c), rewritten for the translator: doubles held in 64-bit words and the soft-float routines called.
extern unsigned long fptodp(float f);
extern int dpcmp(unsigned long a, unsigned long b);
extern unsigned long dpmul(unsigned long a, unsigned long b);
extern unsigned long dpadd(unsigned long a, unsigned long b);
extern unsigned long dpsub(unsigned long a, unsigned long b);
extern unsigned int dptoul(unsigned long a);
extern unsigned long __floatdidf(unsigned long u);

unsigned long __fixunssfdi(float original_a)
{
    unsigned long a = fptodp(original_a);
    unsigned long d;
    unsigned long v;

    if (dpcmp(a, 0) < 0)
        return 0;
    v = (unsigned long)dptoul(dpmul(a, 0x3DF0000000000000UL)) << 32; // a / 2^32
    if ((long)v >= 0) {
        d = __floatdidf(v);
    } else {
        d = __floatdidf((v >> 1) | (v & 1));
        d = dpadd(d, d);
    }
    a = dpsub(a, d);
    if (dpcmp(a, 0) < 0)
        v -= (unsigned long)dptoul(dpsub(0, a));
    else
        v += (unsigned long)dptoul(a);
    return v;
}
