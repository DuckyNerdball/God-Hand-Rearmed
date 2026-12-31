// Saves the player's current spawn point (D_00583EC0 + 0x1C) into the save record, if there is one; read from the disassembly. The decomp's C
// (src/cod/001f6af8.c), rewritten for the translator: the fields read and written by offset.
extern char D_00583EC0[0x100];

void cCoreSave_saveSpawn_001F9ED0(char **self)
{
    char *base;
    char *s;

    if (*self != 0) {
        base = D_00583EC0;
        s = base + 0x1C;
        *(unsigned short *)(*self + 0x15A) = *(unsigned short *)(s + 0x10);
        *(float *)(*self + 0x15C) = *(float *)(base + 0x1C);
        *(float *)(*self + 0x160) = *(float *)(s + 4);
        *(float *)(*self + 0x164) = *(float *)(s + 8);
        *(float *)(*self + 0x168) = *(float *)(s + 0xC);
        *(unsigned char *)(*self + 0x158) = *(unsigned char *)(s + 0x12);
        *(unsigned char *)(*self + 0x159) = *(unsigned char *)(s + 0x13);
        *(int *)(*self + 0x16C) = *(int *)(s + 0x14);
    }
}
