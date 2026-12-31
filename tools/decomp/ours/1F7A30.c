// When the switch is on and the id is 0xFFFF, sets up the action button manager's 16 small and 8 large entries (type 3 and a table pointer);
// read from the disassembly. The decomp's C (src/cod/001f7a30.c), rewritten for the translator: the two tables declared here.
extern char D_00568288[0x400];
extern char D_0042C2D8[16];
extern char D_0042C2B0[16];
extern void Setup_1F7AE8(void *p);

void func_001F7A30(int flag, int id)
{
    char *base;
    int *p;
    int *q;
    int i;
    int j;

    if (id == 0xFFFF) {
        if (flag != 0) {
            base = D_00568288;
            p = (int *)(base + 4);
            for (i = 0xF; i != -1; i--) {
                p[0] = 3;
                p[2] = (int)D_0042C2D8;
                p += 4;
            }
            q = (int *)(base + 0x104);
            for (j = 7; j != -1; j--) {
                q[0] = 3;
                q[2] = (int)D_0042C2B0;
                Setup_1F7AE8(q);
                q = (int *)((char *)q + 0x44);
            }
        }
    }
}
