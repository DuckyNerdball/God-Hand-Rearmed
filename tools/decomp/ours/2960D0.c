// Passes the keep length to a live actor whose kind string does not match D_0044A870; read from the disassembly. The decomp's C
// (src/cod/enemy/cEmWrap.c), rewritten for the translator: strcmp declared, the actor's fields read by offset.
extern int FindResolveActor_295978(void *self, float f);
extern int func_003A5678(const char *a, const char *b);
extern void func_0026E7A0(int actor, float f);
extern const char D_0044A870[];

void cEmWrap_SetKeepLength_002960D0(void *self, float f)
{
    if (FindResolveActor_295978(self, f)) {
        char *actor = *(char **)((char *)self + 4);
        if (func_003A5678(D_0044A870, *(const char **)(actor + 0x4AC)) == 0) {
            func_0026E7A0(*(int *)((char *)self + 4), f);
        }
    }
}
