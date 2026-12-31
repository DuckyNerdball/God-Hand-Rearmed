// Clears the set flags of a live actor whose kind string does not match D_0044A870; read from the disassembly. The decomp's C
// (src/cod/enemy/cEmWrap.c), rewritten for the translator: strcmp declared, the actor's fields read by offset.
extern int FindResolveActor_295978(void *self, float f);
extern int func_003A5678(const char *a, const char *b);
extern void cEm00_clearSetFlags(int actor);
extern const char D_0044A870[];

void cEmWrap_clearNoMove_00296130(void *self, float f)
{
    if (FindResolveActor_295978(self, f)) {
        char *actor = *(char **)((char *)self + 4);
        if (func_003A5678(D_0044A870, *(const char **)(actor + 0x4AC)) == 0) {
            cEm00_clearSetFlags(*(int *)((char *)self + 4));
        }
    }
}
