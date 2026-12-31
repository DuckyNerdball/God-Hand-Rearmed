// Test one of eight conditions on the flag word at base + 0x50 (from the disassembly: cases 2, 4, 6, 7 jump back into case 1).
/* sn-2.95.3-136 matched TU. */

__attribute__((section(".text.func_002C0ED0")))
int func_002C0ED0(int base, unsigned int sel) {
    int *p = (int *)(base + 0x50);
    int f;
    int mask;
    switch (sel) {
    case 0: {
        int zero = 0;
        return *p < zero;
    }
    case 1:
        f = *p;
        mask = 0x20000000;
    test:
        return (f & mask) != 0;
    case 2:
        f = *p;
        mask = 0x10000000;
        goto test;
    case 3: {
        int f = *p;
        int mask = 0x40000000;
        int zero = 0;
        return (f < zero) ^ ((f & mask) != 0);
    }
    case 4:
        f = *p;
        mask = 0x8000000;
        goto test;
    case 5: {
        int f = *p;
        int mask = 0x8000000;
        int r = 0;
        if (f < 0) {
            r = (f & mask) != 0;
        }
        return r;
    }
    case 6:
        f = *p;
        mask = 0x4000000;
        goto test;
    case 7:
        f = *p;
        mask = 0x2000000;
        goto test;
    default:
        return 0;
    }
}
