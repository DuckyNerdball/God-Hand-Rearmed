// Prints formatted text at a debug-font cell if it is on screen, cut at the right edge; read from the disassembly. The decomp's C
// (src/cod/002e0de8.c), rewritten for the translator: the variable argument registers written as parameters, kept on the stack.
extern int D_003C118C;
extern int D_003C1180;
extern char D_0061B298[0x200];
extern int vsprintf(char *out, const char *fmt, long *args);
extern void func_002E0F18(char *text, int x, int y, int color, int a4);

void func_002E0DE8(short x, short y, int color, const char *fmt, long v0, long v1, long v2, long v3)
{
    long args[4];
    int cellH = 8;
    int cellW = 8;
    short py = y * cellH;
    short px = x * cellW;
    int n, room;

    args[0] = v0;
    args[1] = v1;
    args[2] = v2;
    args[3] = v3;
    if (py < -cellH || py > D_003C118C * 2 + cellH || px >= D_003C1180)
        return;
    n = vsprintf(D_0061B298, fmt, args);
    if (n + 1 >= 0x200) {
        *(int *)0x11111111 = 0;
    }
    room = D_003C1180 - px;
    if (room < n * cellW) {
        room /= cellW;
        if (room < 0)
            return;
        D_0061B298[room] = 0;
    }
    func_002E0F18(D_0061B298, px, py, color, 0);
}
