// libgcc's dpsub: unpacks both doubles, flips the second's sign and adds; read from the disassembly. The decomp's C (src/cod/0031e2e0.c),
// rewritten for the translator: doubles held in 64-bit words, the frame's locals in one struct.
struct fp_parts {
    int w[8];
};

extern void __unpack_d(unsigned long *d, struct fp_parts *out);
extern struct fp_parts *_fpadd_parts(struct fp_parts *a, struct fp_parts *b, struct fp_parts *tmp);
extern unsigned long __pack_d(struct fp_parts *p);

unsigned long dpsub(unsigned long a0, unsigned long a1)
{
    struct {
        struct fp_parts a;
        struct fp_parts b;
        struct fp_parts c;
        unsigned long x;
        unsigned long y;
    } f;

    f.x = a0;
    f.y = a1;
    __unpack_d(&f.x, &f.a);
    __unpack_d(&f.y, &f.b);
    f.b.w[1] ^= 1;
    return __pack_d(_fpadd_parts(&f.a, &f.b, &f.c));
}
