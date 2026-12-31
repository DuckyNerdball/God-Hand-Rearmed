// Set a record's first word to 0 and return the record (0x307388 calls it on the draw context it then fills in). Read from the disassembly (the
// decomp has no C for it yet).
int *func_00307840(int *self)
{
    *self = 0;
    return self;
}
