// The debug font's printf: hands the format and the variable argument to func_002E0B78; read from the disassembly. The decomp's C
// (src/cod/002e0d60.c), rewritten for the translator: the one variable argument register written as a parameter, kept on the stack.
extern void func_002E0B78(int a, int b, int c, int d, int e, int f, int g, char *format, long *args);

void printf_2E0D60(int a, int b, int c, int d, int e, int f, char *format, long first)
{
    long frame[12]; // the argument register's slot is the top one of the original's frame

    frame[11] = first;
    func_002E0B78(a, b, c, d, e, f, 0, format, &frame[11]);
}
