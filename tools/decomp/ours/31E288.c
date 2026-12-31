// The decomp's C, with the two doubles and the unpacked numbers in one struct at the original's stack places, and the sum in 64 bits (its `int` compiles
// to the same code, but drops the sum's sign and exponent here).
extern void __unpack_d(void *a0, void *a1);
extern void *_fpadd_parts(void *a, void *b, void *sum);
extern long long __pack_d(void *number);

struct s20 { char b[0x20]; };

long long dpadd(long long a0, long long a1) {
    struct {
        struct s20 a, b, sum;
        long long x, y;
    } f;

    f.x = a0;
    f.y = a1;
    __unpack_d(&f.x, &f.a);
    __unpack_d(&f.y, &f.b);
    return __pack_d(_fpadd_parts(&f.a, &f.b, &f.sum));
}
