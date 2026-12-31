// Runs the move one step through the table D_00429D80 by type; 0 when nothing is bound. Read from the disassembly. The decomp's C
// (src/cod/object/cOmSub.c), rewritten for the translator: the unaligned memcpy of the table written as three loads and stores.
extern char D_00429D80[];

struct cOmSub_move_entry {
    short off;
    short pad;
    int (*fn)(char *);
};

int cOmSub_move_001C3F38(char *self)
{
    long tbl[3];
    long a, b, c;
    int idx;

    if (*(void **)(self + 8) == 0)
        return 0;
    idx = *(unsigned char *)(self + 2);
    a = *(long *)D_00429D80;
    b = *(long *)(D_00429D80 + 8);
    c = *(long *)(D_00429D80 + 0x10);
    tbl[0] = a;
    tbl[1] = b;
    tbl[2] = c;
    return ((struct cOmSub_move_entry *)tbl)[idx].fn(self + ((struct cOmSub_move_entry *)tbl)[idx].off);
}
