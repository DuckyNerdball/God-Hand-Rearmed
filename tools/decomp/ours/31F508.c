// The C++ runtime's test whether a thrown type matches a catch clause, giving the adjusted object or 0; read from the disassembly. The decomp's
// C (src/cod/0031f508.cc), rewritten for the translator: dynamic_cast, typeid, operator== and the virtual call written out.
typedef void *(*tf_fn)(void);
typedef void *(*dcast_fn)(char *self, void *desired, int is_public, void *objptr, void *sub, void *subptr);

extern int type_info___eq(const char *a, const char *b);
extern void *__dynamic_cast(tf_fn from, tf_fn to, int require_public, void *address, tf_fn sub, void *subptr);
extern void *__tfv(void);
extern void *func_0031F2C0(void); // __user_type_info's
extern void *func_0031F4A0(void); // type_info's
extern void *func_003200A0(void); // __func_type_info's
extern void *func_00320180(void); // __attr_type_info's
extern void *func_003201F0(void); // __pointer_type_info's

static __inline__ char *cast_to(char *p, tf_fn to)
{
    char *vt;

    if (p == 0)
        return 0;
    vt = *(char **)(p + 4);
    return (char *)__dynamic_cast(*(tf_fn *)(vt + 4), to, 1, p + *(short *)vt, func_0031F4A0, p);
}

void *__throw_type_match_rtti(char *catch_type, char *throw_type, void *objptr)
{
    void *new_objptr;
    char *p;
    char *fr;
    char *to;
    char *at;
    char *subfr;
    char *subto;
    char *pto;
    char *pfr;
    int cvfrom;
    int cvto;
    int constp;

    if (type_info___eq(catch_type, throw_type))
        return objptr;
    new_objptr = 0;
    p = cast_to(throw_type, func_0031F2C0);
    if (p != 0)
        goto user;
    fr = cast_to(throw_type, func_003201F0);
    if (fr == 0)
        goto fail;
    to = cast_to(catch_type, func_003201F0);
    if (to == 0)
        goto fail;
    subfr = *(char **)(fr + 8);
    subto = *(char **)(to + 8);
    at = cast_to(subfr, func_00320180);
    if (at != 0) {
        subfr = *(char **)(at + 8);
        cvfrom = *(int *)(at + 0xC);
    } else
        cvfrom = 0;
    at = cast_to(subto, func_00320180);
    if (at != 0) {
        subto = *(char **)(at + 8);
        cvto = *(int *)(at + 0xC);
    } else
        cvto = 0;
    if ((cvfrom & 1) > (cvto & 1) || (cvfrom & 2) > (cvto & 2))
        goto fail;
    if (type_info___eq(subto, subfr))
        goto same;
    if (type_info___eq(subto, (const char *)__tfv()) && cast_to(subfr, func_003200A0) == 0)
        goto same;
    p = cast_to(subfr, func_0031F2C0);
    if (p != 0) {
        catch_type = subto;
        goto user;
    }
    pfr = cast_to(subfr, func_003201F0);
    if (pfr == 0)
        goto fail;
    pto = cast_to(subto, func_003201F0);
    if (pto == 0)
        goto fail;
    constp = cvto & 1;
    subto = *(char **)(pto + 8);
    subfr = *(char **)(pfr + 8);
    for (;;) {
        at = cast_to(subfr, func_00320180);
        if (at != 0) {
            subfr = *(char **)(at + 8);
            cvfrom = *(int *)(at + 0xC);
        } else
            cvfrom = 0;
        at = cast_to(subto, func_00320180);
        if (at != 0) {
            subto = *(char **)(at + 8);
            cvto = *(int *)(at + 0xC);
        } else
            cvto = 0;
        if ((cvfrom & 1) > (cvto & 1))
            goto fail;
        if ((cvfrom & 2) > (cvto & 2))
            goto fail;
        if (!constp) {
            if ((cvfrom & 1) < (cvto & 1))
                goto fail;
            if ((cvfrom & 2) < (cvto & 2))
                goto fail;
        }
        if (type_info___eq(subto, subfr))
            goto same;
        pto = cast_to(subto, func_003201F0);
        pfr = cast_to(subfr, func_003201F0);
        if (pto == 0)
            goto fail;
        if (pfr == 0)
            goto fail;
        subto = *(char **)(pto + 8);
        if (!(cvto & 1))
            constp = 0;
        subfr = *(char **)(pfr + 8);
    }
same:
    new_objptr = objptr;
    goto fail;
user : {
    char *vt = *(char **)(p + 4);

    new_objptr = (*(dcast_fn *)(vt + 0x14))(p + *(short *)(vt + 0x10), catch_type, 1, objptr, 0, 0);
}
fail:
    return new_objptr;
}
