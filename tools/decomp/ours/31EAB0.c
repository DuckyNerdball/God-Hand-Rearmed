// libgcc's __make_dp: packs a double from its class, sign, exponent and fraction; read from the disassembly. The decomp's C
// (src/cod/0031eab0.c), rewritten for the translator: the double held in a 64-bit word.
struct fp_number {
    int class_;
    unsigned int sign;
    int normal_exp;
    int pad;
    unsigned long fraction;
};

extern unsigned long __pack_d(struct fp_number *p);

unsigned long __make_dp(int class_, unsigned int sign, int exp, unsigned long frac)
{
    struct fp_number in;

    in.class_ = class_;
    in.sign = sign;
    in.normal_exp = exp;
    in.fraction = frac;
    return __pack_d(&in);
}
