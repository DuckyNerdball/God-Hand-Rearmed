// The C++ runtime's __dynamic_cast: asks the source type's dcast for the target type; read from the disassembly. The decomp's C
// (src/cod/0031fae8.cc), rewritten for the translator: the virtual call written out.
typedef void *(*tf_fn)(void);
typedef void *(*dcast_fn)(char *self, void *desired, int is_public, void *objptr, void *sub, void *subptr);

void *__dynamic_cast(tf_fn from, tf_fn to, int require_public, void *address, tf_fn sub, void *subptr)
{
    char *info = (char *)from();
    char *vt = *(char **)(info + 4);
    void *target;
    void *s;

    info += *(short *)(vt + 0x10);
    target = to();
    s = sub();
    return (*(dcast_fn *)(vt + 0x14))(info, target, require_public, address, s, subptr);
}
