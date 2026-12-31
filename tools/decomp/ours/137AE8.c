// Takes a camera data file: copies its 0x2C byte head into the manager and, if the tag is "ACD", points at the records (version 1 has a shorter
// head); read from the disassembly. The decomp's C (src/cod/00137ae8.c), rewritten for the translator: the unaligned memcpy written as loads.
extern void InitStructDefaults_137AA0(void);

int cAreaCamManager_SetData_00137AE8(char *self, char *data)
{
    long a, b, c, d, e;
    int f;

    if (data != 0) {
        a = *(long *)data;
        b = *(long *)(data + 8);
        c = *(long *)(data + 0x10);
        d = *(long *)(data + 0x18);
        *(long *)(self + 4) = a;
        *(long *)(self + 0xC) = b;
        *(long *)(self + 0x14) = c;
        *(long *)(self + 0x1C) = d;
        e = *(long *)(data + 0x20);
        f = *(int *)(data + 0x28);
        *(long *)(self + 0x24) = e;
        *(int *)(self + 0x2C) = f;
        if (*(int *)(self + 4) == 0x444341) {
            if (*(int *)(self + 8) == 1) {
                *(char **)self = data + 0x18;
                *(float *)(self + 0x1C) = 1.06f;
            } else {
                *(char **)self = data + 0x2C;
            }
            return 1;
        }
    }
    InitStructDefaults_137AA0();
    return 0;
}
