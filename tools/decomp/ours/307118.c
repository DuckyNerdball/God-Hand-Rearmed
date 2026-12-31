// Is the first word of a record 0xCDCDCDCD? 1 for yes. Read from the disassembly (the decomp has no C for it yet); its callers ask it about the
// link of an effect node (cObjLink, 0x2E6868).
int func_00307118(void *p)
{
    if (*(unsigned int *)p == 0xCDCDCDCD) {
        return 1;
    }
    return 0;
}
