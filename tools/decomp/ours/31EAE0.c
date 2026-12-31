// libgcc's dptofp: a double as a float, the bits cut off kept as a sticky bit; read from the disassembly. The decomp's C (src/cod/0031eae0.c),
// rewritten for the translator: the double held in a 64-bit word, the frame's locals in one struct.
struct fp_number {
    int class_;
    unsigned int sign;
    int normal_exp;
    int pad;
    long fraction;
    long pad2;
};

extern void __unpack_d(unsigned long *d, struct fp_number *out);
extern float __make_fp(int class_, unsigned int sign, int exp, unsigned int frac);

float dptofp(unsigned long a0)
{
    struct {
        struct fp_number n;
        unsigned long x;
    } f;
    long frac;
    unsigned int sffrac;

    f.x = a0;
    __unpack_d(&f.x, &f.n);
    frac = f.n.fraction;
    sffrac = (unsigned int)(frac >> 30);
    if (frac & 0x3FFFFFFF)
        sffrac |= 1;
    return __make_fp(f.n.class_, f.n.sign, f.n.normal_exp, sffrac);
}
