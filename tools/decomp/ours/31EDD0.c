// libgcc's fptodp: a float as a double, by way of the unpacked parts; read from the disassembly. The decomp's C (src/cod/0031edd0.c), rewritten
// for the translator: the double held in a 64-bit word, the frame's locals in one struct.
struct fp_number_sf {
    int class_;
    unsigned int sign;
    int normal_exp;
    int fraction;
};

extern void __unpack_f(float *f, struct fp_number_sf *out);
extern unsigned long __make_dp(int class_, unsigned int sign, int exp, unsigned long frac);

unsigned long fptodp(float arg_a)
{
    struct {
        struct fp_number_sf in;
        float x;
    } f;

    f.x = arg_a;
    __unpack_f(&f.x, &f.in);
    return __make_dp(f.in.class_, f.in.sign, f.in.normal_exp, (unsigned long)(unsigned int)f.in.fraction << 30);
}
