// Formats the effect's type name, its number minus one and the given text into a buffer on the stack; read from the disassembly. The decomp's C
// (src/cod/002cba48.c), rewritten for the translator: the unused variable arguments dropped.
extern void getEffTypeString(char *out, int type);
extern int func_003A6C58(char *out, const char *fmt, const char *type, int no, const char *text);
extern char D_0044D3B0[];

void func_002D9F68(char *self, const char *text)
{
    char buf[0x100];
    char name[0x40];

    getEffTypeString(name, *(short *)(self + 0x23A));
    func_003A6C58(buf, D_0044D3B0, name, *(unsigned short *)(self + 0x23C) - 1, text);
}
