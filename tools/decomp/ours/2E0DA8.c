// The debug font's printf at a position: hands the format and the variable arguments to func_002E0C80; read from the disassembly. The decomp's C
// (src/cod/0012bfb8.c), rewritten for the translator: the variable argument registers written as parameters, kept on the stack.
extern void func_002E0C80(int x, int y, int arg2, int arg3, int arg4, const char *fmt, long *args);

void printf_2E0DA8(int x, int y, int arg2, int arg3, const char *fmt, long v0, long v1, long v2)
{
    long args[3];

    args[0] = v0;
    args[1] = v1;
    args[2] = v2;
    func_002E0C80(x, y, arg2, arg3, 0, fmt, args);
}
