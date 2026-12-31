// libgcc's __pack_d: packs an unpacked number (class, sign, exponent, 64-bit fraction) into a double's bits, rounding; read from the
// disassembly. The decomp's C (src/cod/0031de78.c), rewritten for the translator: the double's bit fields written as shifts and masks.
struct fp_number {
    unsigned int class_;
    unsigned int sign;
    int normal_exp;
    int pad;
    unsigned long fraction;
};

unsigned long __pack_d(struct fp_number *src)
{
    unsigned long fraction = src->fraction;
    int sign = src->sign;
    int exp = 0;

    if (src->class_ < 2) {
        exp = 0x7FF;
        fraction |= 0x8000000000000UL;
    } else if (src->class_ == 4) {
        exp = 0x7FF;
        fraction = 0;
    } else if (src->class_ == 2) {
        fraction = 0;
    } else if (fraction != 0) {
        if (src->normal_exp < -1022) {
            int shift = -1022 - src->normal_exp;

            if (shift > 56) {
                fraction = 0;
            } else {
                fraction >>= shift;
            }
            fraction >>= 8;
        } else if (src->normal_exp > 1023) {
            exp = 0x7FF;
            fraction = 0;
        } else {
            exp = src->normal_exp + 1023;
            if ((fraction & 0xFF) == 0x80) {
                if (fraction & 0x100)
                    fraction += 0x80;
            } else {
                fraction += 0x7F;
            }
            if (fraction > 0x1FFFFFFFFFFFFFFFUL) {
                fraction >>= 1;
                exp += 1;
            }
            fraction >>= 8;
        }
    }
    return (fraction & 0x000FFFFFFFFFFFFFUL) | ((unsigned long)(exp & 0x7FF) << 52) | ((unsigned long)(sign & 1) << 63);
}
