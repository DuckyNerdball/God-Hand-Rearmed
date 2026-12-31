// libgcc's litodp: a 32-bit integer as a double; read from the disassembly. The decomp's C (src/cod/0031e8c0.c), rewritten for the translator:
// the double held in a 64-bit word.
struct fp_number {
    int class_;
    unsigned int sign;
    int normal_exp;
    int pad;
    unsigned long fraction;
};

extern unsigned long __pack_d(struct fp_number *p);

unsigned long litodp(int arg_a)
{
    struct fp_number in;

    in.class_ = 3;
    in.sign = arg_a < 0;
    if (!arg_a) {
        in.class_ = 2;
    } else {
        in.normal_exp = 60;
        if (in.sign) {
            if (arg_a == (int)0x80000000) {
                return 0xC1E0000000000000UL; // -2147483648.0
            }
            in.fraction = (-arg_a);
        } else
            in.fraction = arg_a;
        while (in.fraction < (1UL << 60)) {
            in.fraction <<= 1;
            in.normal_exp -= 1;
        }
    }
    return __pack_d(&in);
}
