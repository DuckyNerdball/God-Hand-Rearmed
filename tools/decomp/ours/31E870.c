// libgcc's dpcmp: unpacks both doubles and compares the parts; read from the disassembly. The decomp's C (src/cod/0031e870.c), rewritten for
// the translator: doubles held in 64-bit words, the frame's locals in one struct, the result passed on.
struct fp_parts {
    int w[8];
};

extern void __unpack_d(unsigned long *d, struct fp_parts *out);
extern int __fpcmp_parts_d(struct fp_parts *a, struct fp_parts *b);

int dpcmp(unsigned long a0, unsigned long a1)
{
    struct {
        struct fp_parts a;
        struct fp_parts b;
        unsigned long x;
        unsigned long y;
    } f;

    f.x = a0;
    f.y = a1;
    __unpack_d(&f.x, &f.a);
    __unpack_d(&f.y, &f.b);
    return __fpcmp_parts_d(&f.a, &f.b);
}
