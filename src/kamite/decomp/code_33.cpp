// Written by tools/decomp (decomp.h): the decomp's C at 0x330000 to 0x33FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/0032fa68.c

// aixsjd_decode_exec_adx
template <class Env>
bool f330080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t sj{};
    uint32_t out{};
    d = static_cast<uint32_t>(c.arg(0));
    sj = c.u32((d + 0x1Cu));
    out = (d + 0x20u);
    c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x3300C4u, {I(sj), I(1), I(0x7FFFFFFF), I(sp)});
    c.callAt(c.u32((c.u32(c.u32(out)) + 0x18u)), 0x3300E4u, {I(c.u32(out)), I(0), I(c.s32((sp + 0x4u))), I((sp + 0x20u))});
    c.call(0x3A5148u, 0x3300F4u, {I(c.u32((sp + 0x20u))), I(c.u32(sp)), I(static_cast<uint32_t>(c.s32((sp + 0x24u))))}); // func_003A5148
    c.callAt(c.u32((c.u32(c.u32(out)) + 0x20u)), 0x33010Cu, {I(c.u32(out)), I(1), I((sp + 0x20u))});
    c.call(0x33ACA0u, 0x330124u, {I(sp), I(c.s32((sp + 0x24u))), I(sp), I((sp + 0x10u))}); // SJ_SplitChunk
    c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x33013Cu, {I(sj), I(0), I(sp)});
    c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x330154u, {I(sj), I(1), I((sp + 0x10u))});
    c.put32((d + 0x8u), add(c.s32((d + 0x8u)), c.s32((sp + 0x24u))));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// AIXSJD_ExecHndl
template <class Env>
bool f330180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x33FC70u, 0x330194u, {}); // Obj33F8_Tramp_0033B658_FC70
    c.call(0x3301B0u, 0x33019Cu, {I(static_cast<uint32_t>(a0))}); // func_003301B0
    c.tail(0x33FC88u, {}); // Obj33F8_Tramp_0033B670_FC88
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// AIXSJD_ExecServer
template <class Env>
bool f330268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t s0{};
    int32_t s1{};
    s0 = static_cast<int32_t>(0x3D1E70u);
    s1 = (add(s0, 0x6590));
    for (;;)
    {
        {
            c.call(0x330180u, 0x330290u, {I(static_cast<uint32_t>(s0))}); // AIXSJD_ExecHndl
            s0 = (add(s0, 0x1964));
        }
        if (!(s0 < s1)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00330318.c

// cvFsError
template <class Env>
bool f3302E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t msg{};
    msg = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3302B0u, {I(0x3D8408u), I(msg), I(0)}); // cvFsCallUsrErrFn
done:
    return c.leave();
}

// ---- src/cod/003303a8.c

// addDevice
template <class Env>
bool f3303A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t openfn{};
    uint32_t d{};
    uint32_t dst{};
    int32_t i{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    name = static_cast<uint32_t>(c.arg(0));
    openfn = static_cast<uint32_t>(c.arg(1));
    c.call(0x330518u, 0x3303C8u, {I(name)}); // toUpperStr
    c.callAt(openfn, 0x3303D0u, {});
    t1 = static_cast<uint32_t>(c.v0());
    d = t1;
    i = 0;
    c.call(0x330480u, 0x3303E0u, {I(name)}); // getDevice
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0x0u)
    {
        result = d;
        goto done;
    }
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        {
            if (static_cast<int32_t>(c.s8(((0x755E80u + static_cast<uint32_t>(i) * 16u) + 0x4u))) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == 32)
    {
        result = 0x0u;
        goto done;
    }
    c.put32((0x755E80u + static_cast<uint32_t>(i) * 16u), d);
    dst = ((0x755E80u + static_cast<uint32_t>(i) * 16u) + 0x4u);
    c.call(0x3A58DCu, 0x330450u, {I(name)}); // strlen
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x3A5148u, 0x330460u, {I(dst), I(name), I(static_cast<uint32_t>((add(t3, 1))))}); // func_003A5148
    result = d;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330480.c

// getDevice
template <class Env>
bool f330480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t len{};
    int32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    uint32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x3304ACu, {I(name)}); // strlen
    t1 = static_cast<int32_t>(c.v0());
    len = t1;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 0x20u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A5BD8u, 0x3304D4u, {I(name), I((0x755E84u + (i * 0x10u))), I(len)}); // func_003A5BD8
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 0)
            {
                result = c.u32((0x755E80u + (i * 0x10u)));
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330518.c

// toUpperStr
template <class Env>
bool f330518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t str{};
    uint32_t len{};
    uint32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t c_{};
    str = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x33052Cu, {I(str)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len = t1;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (len + 1u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c_ = static_cast<int32_t>(c.u8((str + i)));
            if (((c_ >= 97) && (c_ <= 122)))
            {
                c.put8((str + i), static_cast<uint8_t>((sub(c_, 32))));
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00323568.c

// cvFsSetDefDev
template <class Env>
bool f330580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t len{};
    uint32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x3302E0u, {I(0x4531C8u)}); // cvFsError
        goto done;
    }
    c.call(0x3A58DCu, 0x3305C0u, {I(a0)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len = static_cast<int32_t>(t1);
    if (len == 0)
    {
        c.put8(0x756080u, 0);
        goto done;
    }
    c.call(0x330518u, 0x3305F0u, {I(a0)}); // toUpperStr
    c.call(0x330648u, 0x3305FCu, {I(a0), I(len)}); // isExistDev
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.tail(0x3A5148u, {I(0x756080u), I(a0), I(static_cast<uint32_t>((add(len, 1))))}); // func_003A5148
        goto done;
    }
    c.tail(0x3302E0u, {I(0x4531F0u)}); // cvFsError
done:
    return c.leave();
}

// ---- src/cod/00330518.c

// isExistDev
template <class Env>
bool f330648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t len{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    len = static_cast<int32_t>(c.arg(1));
    p = 0x755E84u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A5BD8u, 0x330688u, {I(name), I(p), I(len)}); // func_003A5BD8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                result = 1;
                goto done;
            }
            p = p + static_cast<uint32_t>(16);
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_00756080_3306C8
template <class Env>
bool f3306C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x756080u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003306d8.c

// variousProc
template <class Env>
bool f3306D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t path{};
    uint32_t out{};
    uint32_t src{};
    uint32_t dev{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    path = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s8(path)) == 0)
    {
        c.call(0x330A68u, 0x33070Cu, {I(path)}); // getDefDev
        if (static_cast<int32_t>(c.s8(path)) == 0)
        {
            result = 0x0u;
            goto done;
        }
    }
    c.call(0x330F10u, 0x330724u, {I(path), I(out)}); // addDevName
    c.call(0x330480u, 0x33072Cu, {I(path)}); // getDevice
    t1 = static_cast<uint32_t>(c.v0());
    dev = t1;
    if (dev == 0x0u)
    {
        c.call(0x330A68u, 0x330740u, {I(path)}); // getDefDev
        c.call(0x330480u, 0x330748u, {I(path)}); // getDevice
        t2 = static_cast<uint32_t>(c.v0());
        dev = t2;
        if (dev == 0x0u)
        {
            result = 0x0u;
            goto done;
        }
        c.call(0x3A57C4u, 0x330760u, {I(out), I(src)}); // func_003A57C4
    }
    result = dev;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af638.c

// func_00330910
template <class Env>
bool f330910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x4u), 0);
    c.put32(a0, 0);
done:
    return c.leave();
}

// ---- src/cod/00330a68.c

// getDefDev
template <class Env>
bool f330A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    int32_t len{};
    uint32_t t1{};
    dst = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x330A8Cu, {I(0x756080u)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len = static_cast<int32_t>(t1);
    if (static_cast<int32_t>(c.s8(0x756080u)) == 0)
    {
        c.put8(dst, 0);
    }
    else
    {
        c.tail(0x3A5148u, {I(dst), I(0x756080u), I(static_cast<uint32_t>((add(len, 1))))}); // func_003A5148
    }
done:
    return c.leave();
}

// ---- src/cod/00330318.c

// cvFsGetFileSize
template <class Env>
bool f330D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x280u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t dv{};
    int32_t size{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    name = static_cast<uint32_t>(c.arg(0));
    if (name == 0x0u)
    {
        c.call(0x3302E0u, 0x330DFCu, {I(0x453470u)}); // cvFsError
        result = 0;
        goto done;
    }
    c.call(0x330920u, 0x330D94u, {I(sp), I((sp + 0x130u)), I(name)}); // getDevName
    if (static_cast<int32_t>(c.s8((sp + 0x130u))) == 0)
    {
        c.call(0x3302E0u, 0x330DFCu, {I(0x453470u)}); // cvFsError
        result = 0;
        goto done;
    }
    c.call(0x3306D8u, 0x330DBCu, {I(sp), I((sp + 0x130u)), I(name)}); // variousProc
    t1 = static_cast<uint32_t>(c.v0());
    dv = t1;
    if (dv == 0x0u)
    {
        c.call(0x3302E0u, 0x330DD4u, {I(0x4534C0u)}); // cvFsError
    }
    if (c.u32((dv + 0x8u)) != 0x0u)
    {
        c.callAt(c.u32((dv + 0x8u)), 0x330DE8u, {I((sp + 0x130u))});
        t2 = static_cast<int32_t>(c.v0());
        size = t2;
    }
    else
    {
        c.call(0x3302E0u, 0x330DFCu, {I(0x4534E8u)}); // cvFsError
        result = 0;
        goto done;
    }
    result = size;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00306fc0.c

// func_00330E70
template <class Env>
bool f330E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fn{};
    int32_t arg{};
    fn = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    if (fn == 0x0u)
    {
        c.put32(0x3D8404u, 0);
        c.put32(0x3D8408u, 0);
    }
    else
    {
        c.put32(0x3D8404u, static_cast<int32_t>(fn));
        c.put32(0x3D8408u, arg);
    }
done:
    return c.leave();
}

// ---- src/cod/00330480.c

// addDevName
template <class Env>
bool f330F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dev{};
    uint32_t path{};
    uint32_t t1{};
    int32_t t2{};
    dev = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    if (dev == 0x0u)
    {
        c.call(0x3306C8u, 0x330F38u, {}); // Obj0000_Get_D_00756080_3306C8
        t1 = static_cast<uint32_t>(c.v0());
        dev = t1;
    }
    c.call(0x330EC0u, 0x330F44u, {I(dev)}); // isNeedDevName
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x3A57C4u, 0x330F64u, {I(0x756090u), I(path)}); // func_003A57C4
        c.tail(0x3A6C58u, {I(path), I(0x453D80u), I(dev), I(0x756090u)}); // func_003A6C58
    }
done:
    return c.leave();
}

// ---- src/cod/00318540.c

// srd_reset_obj
template <class Env>
bool f330FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t tmp{};
    tmp = c.s32(0x3D8448u);
    c.tail(0x3A52F0u, {I(0x3D8410u), I(0), I(0x38u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00330fe8.c

// SRD_Create
template <class Env>
bool f330FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t srd{};
    uint32_t srdhn{};
    uint32_t result{};
    srdhn = 0x0u;
    c.call(0x33B688u, 0x331000u, {}); // Forward33B568_33B688
    srd = 0x3D8410u;
    if (static_cast<int32_t>(c.s8(srd)) == 0)
    {
        c.call(0x330FB8u, 0x33101Cu, {}); // srd_reset_obj
        c.put8(srd, 1);
        c.put8((srd + 0x3u), (-1));
        c.put8((srd + 0x2u), 0);
        c.put32(0x3D8470u, add(c.s32(0x3D8470u), 1));
        c.put32((srd + 0x4u), 0);
        srdhn = srd;
    }
    c.call(0x33B6B8u, 0x331054u, {}); // Forward33B5C8_33B6B8
    result = srdhn;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00331110.c

// SRD_ReqRdDvd
template <class Env>
bool f331110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t srd{};
    uint32_t lsn{};
    uint32_t nsct{};
    uint32_t buf{};
    uint32_t mode{};
    int32_t ret{};
    int32_t busy{};
    int32_t t1{};
    int32_t result{};
    srd = static_cast<uint32_t>(c.arg(0));
    lsn = static_cast<uint32_t>(c.arg(1));
    nsct = static_cast<uint32_t>(c.arg(2));
    buf = static_cast<uint32_t>(c.arg(3));
    mode = static_cast<uint32_t>(c.arg(4));
    ret = 0;
    c.call(0x331C78u, 0x331154u, {I(0x1200)}); // SRD_SetHistory
    c.call(0x398DA0u, 0x33115Cu, {I(1)}); // sceCdSync
    t1 = static_cast<int32_t>(c.v0());
    busy = t1;
    c.call(0x331C78u, 0x331168u, {I(0x1201)}); // SRD_SetHistory
    if (busy == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x33B688u, 0x33117Cu, {}); // Forward33B568_33B688
    if ((((static_cast<int32_t>(c.s8((srd + 0x2u))) == 0) || (static_cast<int32_t>(c.s8((srd + 0x2u))) == 3)) || (static_cast<int32_t>(c.s8((srd + 0x2u))) == 9)))
    {
        c.put8((srd + 0x1u), 1);
        c.put8((srd + 0x2u), 1);
        c.put32((srd + 0x8u), lsn);
        c.copy((srd + 0x14u), mode, 0x4u);
        c.put32((srd + 0xCu), nsct);
        c.put32((srd + 0x10u), buf);
        c.put32((srd + 0x4u), 0);
        ret = 1;
    }
    c.call(0x33B6B8u, 0x3311D0u, {}); // Forward33B5C8_33B6B8
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00331200.c

// SRD_ReqRdHst
template <class Env>
bool f331200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t srd{};
    int32_t h_fd{};
    int32_t h_skpos{};
    uint64_t h_byte{};
    uint32_t h_buf{};
    int32_t ret{};
    int32_t result{};
    srd = static_cast<uint32_t>(c.arg(0));
    h_fd = static_cast<int32_t>(c.arg(1));
    h_skpos = static_cast<int32_t>(c.arg(2));
    h_byte = static_cast<uint64_t>(c.arg(3));
    h_buf = static_cast<uint32_t>(c.arg(4));
    ret = 0;
    c.call(0x33B688u, 0x33123Cu, {}); // Forward33B568_33B688
    if ((((static_cast<int32_t>(c.s8((srd + 0x2u))) == 0) || (static_cast<int32_t>(c.s8((srd + 0x2u))) == 3)) || (static_cast<int32_t>(c.s8((srd + 0x2u))) == 9)))
    {
        c.put8((srd + 0x1u), 2);
        c.put8((srd + 0x2u), 1);
        c.put32((srd + 0x30u), h_fd);
        c.put32((srd + 0x18u), h_buf);
        c.put64((srd + 0x20u), h_byte);
        c.put64((srd + 0x28u), static_cast<int64_t>(h_skpos));
        c.put32((srd + 0x4u), 0);
        ret = 1;
    }
    c.call(0x33B6B8u, 0x331288u, {}); // Forward33B5C8_33B6B8
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003312b0.c

// func_003312B0
template <class Env>
bool f3312B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((a0 + 0x2u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003D848C_3313E0
template <class Env>
bool f3313E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3D848Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Set_D_003D8488_3313F0
template <class Env>
bool f3313F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D8488u, a0);
done:
    return c.leave();
}

// ---- src/cod/001507b8.c

// check_cd_status
template <class Env>
bool f331400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.put32(0x3D8490u, 1);
    c.call(0x331C78u, 0x331424u, {I(0x2600)}); // SRD_SetHistory
    c.call(0x399A68u, 0x33142Cu, {}); // func_00399A68
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3D848Cu, t1);
    c.call(0x331C78u, 0x331440u, {I(0x2601)}); // SRD_SetHistory
    c.put32(0x3D8490u, 0);
done:
    return c.leave();
}

// ---- src/cod/00328300.c

// SRD_Break
template <class Env>
bool f331570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t srd{};
    srd = static_cast<uint32_t>(c.arg(0));
    c.call(0x33B688u, 0x331584u, {}); // Forward33B568_33B688
    if (srd == 0x0u)
    {
        c.call(0x3B1F28u, 0x33159Cu, {I(0x453EB0u)}); // func_003B1F28
    }
    else
    {
        if (c.s32((srd + 0x4u)) == 1)
        {
            c.call(0x3B1F28u, 0x3315C0u, {I(0x453ED0u)}); // func_003B1F28
        }
        else
        {
            c.put32((srd + 0x4u), 1);
        }
    }
    c.tail(0x33B6B8u, {}); // Forward33B5C8_33B6B8
done:
    return c.leave();
}

// ---- src/cod/003315d8.c

// func_003315D8
template <class Env>
bool f3315D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t req{};
    int32_t err{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    req = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x3D845Cu) == 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((req + 0x2u))) != 2)
    {
        result = 0;
        goto done;
    }
    c.put32(0x3D8464u, 1);
    if (c.s32(0x3D8458u) == 1)
    {
        c.call(0x33B6A0u, 0x331640u, {}); // Forward33B568_33B6A0
        c.call(0x331C78u, 0x331648u, {I(0x1400)}); // SRD_SetHistory
        c.call(0x3999D0u, 0x331650u, {}); // sceCdGetError
        t1 = static_cast<int32_t>(c.v0());
        err = t1;
        c.call(0x331C78u, 0x33165Cu, {I(0x1401)}); // SRD_SetHistory
        c.call(0x33B6D0u, 0x331664u, {}); // Forward33B5C8_33B6D0
    }
    else
    {
        c.call(0x331C78u, 0x331678u, {I(0x1500)}); // SRD_SetHistory
        c.call(0x3999D0u, 0x331680u, {}); // sceCdGetError
        t2 = static_cast<int32_t>(c.v0());
        err = t2;
        c.call(0x331C78u, 0x33168Cu, {I(0x1501)}); // SRD_SetHistory
    }
    c.put32(0x3D8494u, err);
    c.put32(0x3D8464u, 0);
    if ((((err != 0) && (err != (-1))) && (err != 32)))
    {
        c.put32((req + 0x34u), err);
        c.call(0x3B1F28u, 0x3316CCu, {I(0x453EE8u), I(err)}); // func_003B1F28
        result = 1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00331718.c

// srd_exec_dvd
template <class Env>
bool f331718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hst{};
    int32_t ret{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t err{};
    int32_t t4{};
    hst = static_cast<uint32_t>(c.arg(0));
    if (c.s32((hst + 0x4u)) == 1)
    {
        switch (static_cast<int32_t>(c.s8((hst + 0x2u))))
        {
            case 0:;
            break;
            case 2:;
            c.call(0x331C78u, 0x331770u, {I(0x1600)}); // SRD_SetHistory
            c.call(0x399B20u, 0x331778u, {}); // sceCdBreak
            t1 = static_cast<int32_t>(c.v0());
            ret = t1;
            c.call(0x331C78u, 0x331784u, {I(0x1601)}); // SRD_SetHistory
            if (ret == 0)
            {
                c.call(0x3B1F28u, 0x3317A0u, {I(0x453F18u), I(c.s32(0x3D8464u))}); // func_003B1F28
            }
            c.call(0x331C78u, 0x3317A8u, {I(0x1700)}); // SRD_SetHistory
            c.call(0x398DA0u, 0x3317B0u, {I(0)}); // sceCdSync
            c.call(0x331C78u, 0x3317B8u, {I(0x1701)}); // SRD_SetHistory
            c.put8((hst + 0x2u), 0);
            c.put32(0x3D846Cu, add(c.s32(0x3D846Cu), 1));
            break;
            case 1:;
            case 3:;
            case 9:;
            c.put8((hst + 0x2u), 0);
            break;
            case 4:;
            case 5:;
            case 6:;
            case 7:;
            case 8:;
            break;
            default:;
            break;
        }
        c.put32((hst + 0x4u), 0);
    }
    if (static_cast<int32_t>(c.s8((hst + 0x2u))) == 1)
    {
        c.call(0x331C78u, 0x331808u, {I(0x1800)}); // SRD_SetHistory
        if (c.s32(0x3D8498u) == 1)
        {
            c.put8((hst + 0x15u), static_cast<uint8_t>(c.s8(0x3D849Cu)));
        }
        c.call(0x399728u, 0x331838u, {I(c.u32((hst + 0x8u))), I(c.u32((hst + 0xCu))), I(c.u32((hst + 0x10u))), I((hst + 0x14u))}); // sceCdRead
        t2 = static_cast<int32_t>(c.v0());
        ret = t2;
        c.call(0x331C78u, 0x331844u, {I(0x1801)}); // SRD_SetHistory
        if (ret == 1)
        {
            c.put32(0x3D8468u, add(c.s32(0x3D8468u), 1));
            c.put8((hst + 0x2u), 2);
        }
        else
        {
            c.put8((hst + 0x2u), 9);
            c.put32((hst + 0x34u), (-1));
        }
    }
    if (static_cast<int32_t>(c.s8((hst + 0x2u))) == 2)
    {
        c.call(0x331C78u, 0x33189Cu, {I(0x1900)}); // SRD_SetHistory
        c.call(0x398DA0u, 0x3318A4u, {I(1)}); // sceCdSync
        t3 = static_cast<int32_t>(c.v0());
        ret = t3;
        c.call(0x331C78u, 0x3318B0u, {I(0x1901)}); // SRD_SetHistory
        c.call(0x3315D8u, 0x3318B8u, {I(hst)}); // func_003315D8
        t4 = static_cast<int32_t>(c.v0());
        err = t4;
        if (ret == 0)
        {
            if (err == 1)
            {
                c.put8((hst + 0x2u), 9);
            }
            else
            {
                c.put8((hst + 0x2u), 3);
            }
            c.put32(0x3D846Cu, add(c.s32(0x3D846Cu), 1));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00331900.c

// srd_exec_hst
template <class Env>
bool f331900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hst{};
    int64_t ret{};
    int64_t t1{};
    int64_t t2{};
    int32_t r{};
    int32_t t3{};
    hst = static_cast<uint32_t>(c.arg(0));
    if (c.s32((hst + 0x4u)) == 1)
    {
        switch (static_cast<int32_t>(c.s8((hst + 0x2u))))
        {
            case 0:;
            break;
            case 2:;
            c.call(0x331310u, 0x331958u, {I(hst)}); // srd_wait_hst
            c.put8((hst + 0x2u), 0);
            c.put32(0x3D846Cu, add(c.s32(0x3D846Cu), 1));
            case 1:;
            case 3:;
            case 9:;
            c.put8((hst + 0x2u), 0);
            break;
            case 4:;
            case 5:;
            case 6:;
            case 7:;
            case 8:;
            break;
        }
        c.put32((hst + 0x4u), 0);
    }
    if (static_cast<int32_t>(c.s8((hst + 0x2u))) == 1)
    {
        c.call(0x331C78u, 0x331998u, {I(0x2000)}); // SRD_SetHistory
        c.call(0x331DB8u, 0x3319ACu, {I(c.s32((hst + 0x30u))), I((shl(c.s64((hst + 0x28u)), 11))), I(0)}); // func_00331DB8
        t1 = static_cast<int64_t>(c.v0());
        ret = t1;
        c.call(0x331C78u, 0x3319B8u, {I(0x2001)}); // SRD_SetHistory
        if (ret < INT64_C(0))
        {
            c.put8((hst + 0x2u), 9);
            c.put32((hst + 0x34u), static_cast<int32_t>(ret));
        }
        c.call(0x331C78u, 0x3319D8u, {I(0x2100)}); // SRD_SetHistory
        c.call(0x331FA8u, 0x3319E8u, {I(c.s32((hst + 0x30u))), I(c.u32((hst + 0x18u))), I(static_cast<int32_t>(c.u64((hst + 0x20u))))}); // func_00331FA8
        t2 = static_cast<int64_t>(c.v0());
        ret = t2;
        c.call(0x331C78u, 0x3319F4u, {I(0x2101)}); // SRD_SetHistory
        if (ret >= INT64_C(0))
        {
            c.put8((hst + 0x2u), 2);
            c.put32(0x3D8468u, add(c.s32(0x3D8468u), 1));
        }
        else
        {
            c.put8((hst + 0x2u), 9);
            c.put32((hst + 0x34u), static_cast<int32_t>(ret));
        }
    }
    if (static_cast<int32_t>(c.s8((hst + 0x2u))) == 2)
    {
        c.call(0x331C78u, 0x331A54u, {I(0x2200)}); // SRD_SetHistory
        c.call(0x331E70u, 0x331A64u, {I(c.s32((hst + 0x30u))), I(1), I(sp)}); // func_00331E70
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        if (r < 0)
        {
            c.call(0x331C78u, 0x331A74u, {I(0x2201)}); // SRD_SetHistory
            c.put8((hst + 0x2u), 9);
            c.put32((hst + 0x34u), (-1));
        }
        else
        {
            c.call(0x331C78u, 0x331A90u, {I(0x2202)}); // SRD_SetHistory
            if (c.s32(sp) == 0)
            {
                c.put8((hst + 0x2u), 3);
                c.put32(0x3D846Cu, add(c.s32(0x3D846Cu), 1));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0032d1a0.c

// CdSrd_finishRead
template <class Env>
bool f331AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t srd{};
    int32_t t1{};
    srd = 0x3D8410u;
    c.call(0x33BF18u, 0x331B04u, {I(0x3D844Cu)}); // SVM_TestAndSet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((srd + 0x1u))) == 1)
    {
        if (c.s32(0x3D8450u) == 1)
        {
            c.call(0x33B6A0u, 0x331B34u, {}); // Forward33B568_33B6A0
        }
        c.call(0x331718u, 0x331B3Cu, {I(srd)}); // srd_exec_dvd
        if (c.s32(0x3D8450u) == 1)
        {
            c.call(0x33B6D0u, 0x331B50u, {}); // Forward33B5C8_33B6D0
        }
    }
    if (static_cast<int32_t>(c.s8((srd + 0x1u))) == 2)
    {
        if (c.s32(0x3D8454u) == 1)
        {
            c.call(0x33B6A0u, 0x331B88u, {}); // Forward33B568_33B6A0
        }
        c.call(0x331900u, 0x331B90u, {I(srd)}); // srd_exec_hst
        if (c.s32(0x3D8454u) == 1)
        {
            c.call(0x33B6D0u, 0x331BA4u, {}); // Forward33B5C8_33B6D0
        }
    }
    if (c.s32(0x3D8488u) != 0)
    {
        c.call(0x331400u, 0x331BC0u, {}); // check_cd_status
    }
    c.put32(0x3D844Cu, 0);
done:
    return c.leave();
}

// ---- src/cod/00292ef0.c

// SRD_SetHistory
template <class Env>
bool f331C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D8478u, c.s32(0x3D847Cu));
    c.put32(0x3D847Cu, a0);
done:
    return c.leave();
}

// ---- src/cod/00331c98.c

// SRD_SetFilesystem64
template <class Env>
bool f331C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    value = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D8480u, value);
    if (value == 1)
    {
        c.tail(0x3B1F28u, {I(0x454098u)}); // func_003B1F28
    }
done:
    return c.leave();
}

// ---- src/cod/00331ce0.c

// SRD_SetLockHost
template <class Env>
bool f331CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D8454u, static_cast<int32_t>(static_cast<int8_t>(a0)));
    c.put32(0x3D8484u, c.s32(0x3D8454u));
    if (a0 == 1)
    {
        c.tail(0x3B1F28u, {I(0x4540B8u)}); // func_003B1F28
    }
done:
    return c.leave();
}

// ---- src/cod/0032b7.c

// func_00331D40
template <class Env>
bool f331D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3D8484u) == 1)
    {
        c.tail(0x33B6A0u, {}); // Forward33B568_33B6A0
    }
done:
    return c.leave();
}

// func_00331D78
template <class Env>
bool f331D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3D8484u) == 1)
    {
        c.tail(0x33B6D0u, {}); // Forward33B5C8_33B6D0
    }
done:
    return c.leave();
}

// ---- src/cod/00331db8.c

// SRD_SceLseek
template <class Env>
bool f331DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    int64_t pos{};
    int32_t whence{};
    int64_t ret{};
    int64_t t1{};
    int32_t t2{};
    int64_t result{};
    fd = static_cast<int32_t>(c.arg(0));
    pos = static_cast<int64_t>(c.arg(1));
    whence = static_cast<int32_t>(c.arg(2));
    c.call(0x331D40u, 0x331DDCu, {}); // func_00331D40
    if (c.s32(0x3D8480u) == 1)
    {
        c.call(0x3B56A0u, 0x331E04u, {I(fd), I(pos), I(whence)}); // sceLseek64
        t1 = static_cast<int64_t>(c.v0());
        ret = t1;
        if (ret < INT64_C(0))
        {
            c.call(0x3B1F28u, 0x331E20u, {I(0x4540D0u), I(ret)}); // func_003B1F28
        }
    }
    else
    {
        c.call(0x3B4628u, 0x331E30u, {I(fd), I(static_cast<int32_t>(pos)), I(whence)}); // sceLseek
        t2 = static_cast<int32_t>(c.v0());
        ret = static_cast<int64_t>(t2);
        if (ret < INT64_C(0))
        {
            c.call(0x3B1F28u, 0x331E4Cu, {I(0x4540F0u), I(ret)}); // func_003B1F28
        }
    }
    c.call(0x331D78u, 0x331E54u, {}); // func_00331D78
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// func_00331E70
template <class Env>
bool f331E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t s0{};
    int32_t s1{};
    int32_t s2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s0 = a0;
    s1 = a1;
    s2 = a2;
    c.call(0x331D40u, 0x331E94u, {}); // func_00331D40
    c.call(0x3B4D98u, 0x331EA4u, {I(s0), I(s1), I(s2)}); // sceIoctl
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r < 0)
    {
        c.call(0x3B1F28u, 0x331EC0u, {I(0x454110u), I(r)}); // func_003B1F28
    }
    c.call(0x331D78u, 0x331EC8u, {}); // func_00331D78
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330cf0.c

// SRD_SceOpen
template <class Env>
bool f331EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t path{};
    int32_t mode{};
    int32_t s0{};
    int32_t t1{};
    int32_t result{};
    path = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.call(0x331D40u, 0x331F04u, {}); // func_00331D40
    c.call(0x3B4220u, 0x331F10u, {I(path), I(mode)}); // sceOpen
    t1 = static_cast<int32_t>(c.v0());
    s0 = t1;
    if (s0 < 0)
    {
        c.call(0x3B1F28u, 0x331F2Cu, {I(0x454130u), I(s0)}); // func_003B1F28
    }
    c.call(0x331D78u, 0x331F34u, {}); // func_00331D78
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032dd18.c

// SRD_SceClose
template <class Env>
bool f331F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    int32_t s0{};
    int32_t t1{};
    int32_t result{};
    fd = static_cast<int32_t>(c.arg(0));
    c.call(0x331D40u, 0x331F64u, {}); // func_00331D40
    c.call(0x3B44B0u, 0x331F6Cu, {I(fd)}); // sceClose
    t1 = static_cast<int32_t>(c.v0());
    s0 = t1;
    if (s0 < 0)
    {
        c.call(0x3B1F28u, 0x331F88u, {I(0x454150u), I(s0)}); // func_003B1F28
    }
    c.call(0x331D78u, 0x331F90u, {}); // func_00331D78
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// func_00331FA8
template <class Env>
bool f331FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t s0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x331D40u, 0x331FCCu, {}); // func_00331D40
    c.call(0x3B4868u, 0x331FDCu, {I(a0), I(a1), I(a2)}); // sceRead
    t1 = static_cast<int32_t>(c.v0());
    s0 = t1;
    if (s0 < 0)
    {
        c.call(0x3B1F28u, 0x331FF8u, {I(0x454170u), I(s0)}); // func_003B1F28
    }
    c.call(0x331D78u, 0x332000u, {}); // func_00331D78
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322b88.c

// dtx_create_rmt
template <class Env>
bool f332020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t d{};
    int32_t result{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    d = static_cast<int32_t>(c.arg(3));
    c.put32(0x7561C0u, a);
    c.put32(0x7561C4u, b);
    c.put32(0x7561C8u, c_);
    c.put32(0x7561CCu, d);
    c.put32(sp, 0x0u);
    c.call(0x3B3128u, 0x332078u, {I(0x3D8D40u), I(2u), I(0u), I(0x7561C0u), I(16), I(0x7562C0u), I(4), I(0x0u)}, {}, 1); // sceSifCallRpc
    result = c.s32(0x7562C0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003320.c

// dtx_destroy_rmt
template <class Env>
bool f332090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t rmt{};
    rmt = static_cast<int32_t>(c.arg(0));
    c.put32(0x7561C0u, rmt);
    c.put32(sp, 0x0u);
    c.call(0x3B3128u, 0x3320D0u, {I(0x3D8D40u), I(3u), I(0u), I(0x7561C0u), I(4), I(0x7562C0u), I(0), I(0x0u)}, {}, 1); // sceSifCallRpc
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Increment_D_003D84B0_3320E0
template <class Env>
bool f3320E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg{};
    uint32_t buf{};
    int32_t size{};
    arg = static_cast<int32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.put32(0x3D84B0u, add(c.s32(0x3D84B0u), 1));
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// dtx_def_sndcbf
template <class Env>
bool f3320F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < a2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((a1 + static_cast<uint32_t>(i)), (-86));
        }
        i = add(i, 1);
    }
    c.call(0x3A6C58u, 0x33214Cu, {I(a1), I(0x4541C0u), I(c.s32(0x3D84B4u))}); // func_003A6C58
    c.put32(0x3D84B4u, (add(c.s32(0x3D84B4u), 1)));
done:
    return c.leave();
}

// ---- src/cod/00332178.c

// DTX_Create
template <class Env>
bool f332178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    uint32_t buf{};
    uint32_t dest{};
    int32_t size{};
    uint32_t e{};
    uint32_t result{};
    int32_t t1{};
    id = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    dest = static_cast<uint32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    if ((static_cast<int32_t>(buf) & 63) != 0)
    {
        c.call(0x3260C8u, 0x332250u, {I(0x4541D8u)}); // ADXPS2_PrintfErr
        result = 0x0u;
        goto done;
    }
    if ((dest & 0x1Fu) != 0)
    {
        c.call(0x3260C8u, 0x332250u, {I(0x4541F8u)}); // ADXPS2_PrintfErr
        result = 0x0u;
        goto done;
    }
    if ((size & 63) != 0)
    {
        c.call(0x3260C8u, 0x332204u, {I(0x454218u), I(size)}); // ADXPS2_PrintfErr
        result = 0x0u;
        goto done;
    }
    if (id >= 0x10u)
    {
        c.call(0x3260C8u, 0x332204u, {I(0x454230u), I(id)}); // ADXPS2_PrintfErr
        result = 0x0u;
        goto done;
    }
    e = (0x3D84C0u + id * 68u);
    if (static_cast<int32_t>(c.s8(e)) != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x332020u, 0x332238u, {I(static_cast<int32_t>(id)), I(static_cast<int32_t>(buf)), I(static_cast<int32_t>(dest)), I(size)}); // dtx_create_rmt
    t1 = static_cast<int32_t>(c.v0());
    c.put32((e + 0x4u), t1);
    if (c.s32((e + 0x4u)) == 0)
    {
        c.call(0x3260C8u, 0x332250u, {I(0x454248u)}); // ADXPS2_PrintfErr
        result = 0x0u;
        goto done;
    }
    c.put32((e + 0x10u), (sub(size, 64)));
    c.put32((e + 0x1Cu), static_cast<uint32_t>(size));
    c.put32((e + 0x18u), dest);
    c.put32((e + 0x14u), static_cast<uint32_t>((static_cast<int32_t>((buf + static_cast<uint32_t>(c.s32((e + 0x10u))))) | 0x20000000)));
    c.put32((e + 0x8u), 0);
    c.put32((e + 0xCu), buf);
    c.put8((e + 0x1u), 0);
    c.call(0x3A52F0u, 0x332294u, {I(buf), I(0), I(static_cast<uint32_t>(c.s32((e + 0x10u))))}); // func_003A52F0
    c.call(0x3B0510u, 0x3322ACu, {I(c.u32((e + 0xCu))), I(((c.u32((e + 0xCu)) + static_cast<uint32_t>(c.s32((e + 0x10u)))) + 0x3Fu))}); // SyncDCache
    c.call(0x3B0640u, 0x3322C4u, {I(c.u32((e + 0xCu))), I(((c.u32((e + 0xCu)) + static_cast<uint32_t>(c.s32((e + 0x10u)))) + 0x3Fu))}); // func_003B0640
    c.put32((e + 0x20u), 0x3320E0u);
    c.put32((e + 0x28u), 0x3320F8u);
    c.put32((e + 0x24u), 0);
    c.put32((e + 0x2Cu), 0);
    c.put8((e + 0x2u), 1);
    c.put8(e, 1);
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003320.c

// DTX_Destroy
template <class Env>
bool f332310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t x{};
    [[maybe_unused]] uint32_t once0{};
    x = static_cast<uint32_t>(c.arg(0));
    c.put8((x + 0x2u), 0);
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.s8((x + 0x1u))) == 1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x332778u, 0x332340u, {}); // func_00332778
        }
    }
    c.call(0x332090u, 0x332354u, {I(c.s32((x + 0x4u)))}); // dtx_destroy_rmt
    c.tail(0x3A52F0u, {I(x), I(0), I(0x44u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00332378
template <class Env>
bool f332378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(static_cast<uint32_t>((add(a0, 32))), a1);
    c.put32(static_cast<uint32_t>((add(a0, 36))), a2);
done:
    return c.leave();
}

// func_00332388
template <class Env>
bool f332388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(static_cast<uint32_t>((add(a0, 40))), a1);
    c.put32(static_cast<uint32_t>((add(a0, 44))), a2);
done:
    return c.leave();
}

// ---- src/cod/00332398.c

// DTX_ExecHndl
template <class Env>
bool f332398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t x{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    x = static_cast<uint32_t>(c.arg(0));
    c.put32(0x3D84B8u, add(c.s32(0x3D84B8u), 1));
    if (((static_cast<int32_t>(c.s8((x + 0x1u))) == 1) && (c.s32((x + 0x8u)) < c.s32((c.u32((x + 0x14u)) + 0x3Cu)))))
    {
        c.call(0x3B0640u, 0x3323FCu, {I(c.u32((x + 0xCu))), I(((c.u32((x + 0xCu)) + static_cast<uint32_t>(c.s32((x + 0x10u)))) - 0x1u))}); // func_003B0640
        c.callAt(c.u32((x + 0x20u)), 0x332410u, {I(c.s32((x + 0x24u))), I(c.u32((x + 0xCu))), I(c.s32((x + 0x10u)))});
        c.put32((x + 0x8u), c.s32((c.u32((x + 0x14u)) + 0x3Cu)));
        c.put8((x + 0x1u), 0);
    }
    if ((c.s32(x) & 0xFFFF00) != 0x10000)
    {
        goto done;
    }
    if (c.s32(0x3D84ACu) != 1)
    {
        goto done;
    }
    c.callAt(c.u32((x + 0x28u)), 0x332468u, {I(c.s32((x + 0x2Cu))), I(c.u32((x + 0xCu))), I(c.s32((x + 0x10u)))});
    c.put32((x + 0x8u), add(c.s32((x + 0x8u)), 1));
    c.put32((c.u32((x + 0x14u)) + 0x3Cu), c.s32((x + 0x8u)));
    c.call(0x3B0510u, 0x332494u, {I(c.u32((x + 0xCu))), I(((c.u32((x + 0xCu)) + static_cast<uint32_t>(c.s32((x + 0x10u)))) - 0x1u))}); // SyncDCache
    c.call(0x3B0640u, 0x3324ACu, {I(c.u32((x + 0xCu))), I(((c.u32((x + 0xCu)) + static_cast<uint32_t>(c.s32((x + 0x10u)))) + 0x3Fu))}); // func_003B0640
    c.put32((x + 0x30u), (c.u32((x + 0xCu)) & 0xFFFFFFFu));
    c.put32((x + 0x34u), c.u32((x + 0x18u)));
    c.put32((x + 0x38u), c.u32((x + 0x1Cu)));
    c.put32((x + 0x3Cu), 0u);
    once0 = 0u;
    for (;;)
    {
        c.call(0x3B2148u, 0x3324E4u, {I((x + 0x30u)), I(1)}); // func_003B2148
        t1 = static_cast<int32_t>(c.v0());
        c.put32((x + 0x40u), t1);
        if (!(t1 == 0)) break;
        c.loop();
        {
        }
    }
    c.put8((x + 0x1u), 1);
done:
    return c.leave();
}

// ---- src/cod/00326b98.c

// DTX_CallUrpc
template <class Env>
bool f332670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t cmd{};
    uint32_t in{};
    int32_t nin{};
    uint32_t out{};
    int32_t nout{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t result{};
    cmd = static_cast<int32_t>(c.arg(0));
    in = static_cast<uint32_t>(c.arg(1));
    nin = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    nout = static_cast<int32_t>(c.arg(4));
    c.call(0x33B658u, 0x3326A8u, {}); // Forward33B568_33B658
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < nin)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x7561C0u + static_cast<uint32_t>(i) * 4u), c.s32((in + static_cast<uint32_t>(i) * 4u)));
        }
        i = add(i, 1);
    }
    c.put32(sp, 0);
    c.call(0x3B3128u, 0x332718u, {I(0x3D8D40u), I((add(cmd, 1024))), I(0), I(0x7561C0u), I((mul(nin, 4))), I(0x7562C0u), I((mul(nout, 4))), I(0)}, {}, 1); // sceSifCallRpc
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < nout)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((out + static_cast<uint32_t>(i) * 4u), c.s32((0x7562C0u + static_cast<uint32_t>(i) * 4u)));
        }
        i = add(i, 1);
    }
    c.call(0x33B670u, 0x332750u, {}); // Forward33B5C8_33B670
    result = c.s32(0x7562C0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332778.c

// func_00332778
template <class Env>
bool f332778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t entry_{};
    int32_t remaining{};
    [[maybe_unused]] uint32_t once0{};
    c.call(0x3389F8u, 0x332798u, {}); // Forward33B658_3389F8
    entry_ = 0x3D84C0u;
    remaining = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(remaining >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(entry_)) == 1)
            {
                c.call(0x332398u, 0x3327B4u, {I(entry_)}); // DTX_ExecHndl
            }
            entry_ = entry_ + 68u;
        }
        remaining = sub(remaining, 1);
    }
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003327d8.c

// dvCiGetInterface
template <class Env>
bool f3327D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    c.call(0x333E88u, 0x3327F4u, {I(0x0u)}); // dvCiSetRootDir
    result = 0x3D90E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// dvCiCdSearchFile
template <class Env>
bool f332838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t name{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    fp = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    c.call(0x331C78u, 0x332858u, {I(0x8000)}); // SRD_SetHistory
    c.call(0x398890u, 0x33286Cu, {I(fp), I(name), I(c.s32(0x3D90DCu))}); // sceCdLayerSearchFile
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x331C78u, 0x332878u, {I(0x8001)}); // SRD_SetHistory
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332890.c

// dvCiExecHndl
template <class Env>
bool f332890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32((s0 + 0x1Cu)) == 0)
    {
        goto done;
    }
    c.call(0x33B688u, 0x3328B4u, {}); // Forward33B568_33B688
    c.call(0x3312B0u, 0x3328BCu, {I(c.u32((s0 + 0x1Cu)))}); // func_003312B0
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 9:;
        c.put8((s0 + 0x2u), 3);
        c.call(0x331070u, 0x332930u, {I(c.u32((s0 + 0x1Cu)))}); // SRD_Destroy
        c.put32((s0 + 0x1Cu), 0);
        break;
        case 8:;
        break;
        case 7:;
        break;
        case 6:;
        break;
        case 5:;
        break;
        case 4:;
        break;
        case 3:;
        c.put32((s0 + 0x14u), c.s32((s0 + 0x10u)));
        c.put32((s0 + 0xCu), add(c.s32((s0 + 0xCu)), c.s32((s0 + 0x10u))));
        c.put8((s0 + 0x2u), 1);
        c.call(0x331070u, 0x332930u, {I(c.u32((s0 + 0x1Cu)))}); // SRD_Destroy
        c.put32((s0 + 0x1Cu), 0);
        break;
        case 2:;
        break;
        case 1:;
        break;
        case 0:;
        c.put8((s0 + 0x2u), 0);
        c.call(0x331070u, 0x332930u, {I(c.u32((s0 + 0x1Cu)))}); // SRD_Destroy
        c.put32((s0 + 0x1Cu), 0);
        break;
    }
    c.tail(0x33B6B8u, {}); // Forward33B5C8_33B6B8
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// dvCiExecServer
template <class Env>
bool f332958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t s2{};
    uint32_t s0{};
    int32_t s1{};
    int32_t t1{};
    c.call(0x33BF18u, 0x33297Cu, {I(0x3D90E0u)}); // SVM_TestAndSet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        s2 = 1;
        s0 = 0x3D9150u;
        s1 = 39;
        for (;;)
        {
            {
                if (static_cast<int32_t>(c.s8(s0)) == s2)
                {
                    c.call(0x332890u, 0x3329A4u, {I(s0)}); // dvCiExecHndl
                }
                s1 = sub(s1, 1);
                s0 = s0 + static_cast<uint32_t>(72);
            }
            if (!(s1 >= 0)) break;
            c.loop();
        }
        c.put32(0x3D90E0u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003D90D4_D_003D90D8_3329D0
template <class Env>
bool f3329D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x3D90D4u, a0);
    c.put32(0x3D90D8u, a1);
done:
    return c.leave();
}

// ---- src/cod/003329.c

// dvci_to_large_to_yen
template <class Env>
bool f3329E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fname{};
    uint32_t len{};
    uint32_t lp{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    fname = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x3329FCu, {I(fname)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len = t1;
    lp = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(lp < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8((fname + lp))) == 47)
            {
                c.put8((fname + lp), 92);
            }
            if (((static_cast<int32_t>(c.s8((fname + lp))) >= 97) && (static_cast<int32_t>(c.s8((fname + lp))) <= 122)))
            {
                t2 = (fname + lp);
                c.put8(t2, static_cast<int8_t>(sub(static_cast<int32_t>(c.s8(t2)), 32)));
            }
        }
        lp = lp + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00332a60.c

// dvCiIsExistFile
template <class Env>
bool f332A60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t file{};
    int32_t result{};
    int32_t t1{};
    file = static_cast<uint32_t>(c.arg(0));
    if (file == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x333C00u, 0x332A84u, {I(file), I(sp)}); // dvci_get_fstate
    if (c.s32((sp + 0x4u)) == 0)
    {
        c.call(0x333390u, 0x332AA4u, {I(file), I(0x3D9C90u)}); // dvci_conv_fname
        c.call(0x331C78u, 0x332AACu, {I(0x8100)}); // SRD_SetHistory
        c.call(0x398DA0u, 0x332AB4u, {I(0)}); // sceCdSync
        c.call(0x331C78u, 0x332ABCu, {I(0x8101)}); // SRD_SetHistory
        c.call(0x332838u, 0x332AC8u, {I(sp), I(0x3D9C90u)}); // dvCiCdSearchFile
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            result = 0;
            goto done;
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332ae8.c

// dvCiGetFileSize
template <class Env>
bool f332AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t result{};
    int32_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    if (name == 0x0u)
    {
        c.call(0x332808u, 0x332B88u, {I(name), I(0x4542F8u)}); // func_00332808
        result = 0;
        goto done;
    }
    c.call(0x333C00u, 0x332B18u, {I(name), I(sp)}); // dvci_get_fstate
    if (c.s32((sp + 0x4u)) == 0)
    {
        c.call(0x333390u, 0x332B38u, {I(name), I(0x3D9C90u)}); // dvci_conv_fname
        c.call(0x331C78u, 0x332B40u, {I(0x8200)}); // SRD_SetHistory
        c.call(0x398DA0u, 0x332B48u, {I(0)}); // sceCdSync
        c.call(0x331C78u, 0x332B50u, {I(0x8201)}); // SRD_SetHistory
        c.call(0x332838u, 0x332B5Cu, {I(sp), I(0x3D9C90u)}); // dvCiCdSearchFile
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x3260C8u, 0x332B74u, {I(0x454328u), I(0x3D9C90u)}); // ADXPS2_PrintfErr
            c.call(0x332808u, 0x332B88u, {I(0x0u), I(0x454350u)}); // func_00332808
            result = 0;
            goto done;
        }
    }
    result = c.s32((sp + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward3A52F0_332BE0
template <class Env>
bool f332BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3A52F0u, {I(hn), I(0), I(0x48u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00332c00.c

// dvCiOpen
template <class Env>
bool f332C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dev{};
    uint32_t arg{};
    int32_t mode{};
    uint32_t f{};
    int32_t kind{};
    uint32_t size{};
    uint32_t result{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    dev = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    if (dev == 0x0u)
    {
        c.call(0x332808u, 0x332C70u, {I(dev), I(0x454380u)}); // func_00332808
        result = 0x0u;
        goto done;
    }
    if (mode != 0)
    {
        c.call(0x332808u, 0x332C70u, {I(0x0u), I(0x4543A8u)}); // func_00332808
        result = 0x0u;
        goto done;
    }
    c.call(0x332BA8u, 0x332C50u, {}); // dvci_alloc
    t1 = static_cast<uint32_t>(c.v0());
    f = t1;
    if (f == 0x0u)
    {
        c.call(0x332808u, 0x332C70u, {I(0x0u), I(0x4543D0u)}); // func_00332808
        result = 0x0u;
        goto done;
    }
    c.call(0x333C00u, 0x332C84u, {I(dev), I((f + 0x20u))}); // dvci_get_fstate
    t2 = static_cast<int32_t>(c.v0());
    kind = t2;
    if (c.u32((f + 0x24u)) == 0u)
    {
        c.call(0x333390u, 0x332CA4u, {I(dev), I(0x3D9C90u)}); // dvci_conv_fname
        c.call(0x3260C8u, 0x332CB4u, {I(0x454400u), I(0x3D9C90u)}); // ADXPS2_PrintfErr
        c.call(0x331C78u, 0x332CBCu, {I(0x8300)}); // SRD_SetHistory
        c.call(0x398DA0u, 0x332CC4u, {I(0)}); // sceCdSync
        c.call(0x331C78u, 0x332CCCu, {I(0x8301)}); // SRD_SetHistory
        c.call(0x332838u, 0x332CD8u, {I((f + 0x20u)), I(0x3D9C90u)}); // dvCiCdSearchFile
        t3 = static_cast<int32_t>(c.v0());
        if (t3 == 0)
        {
            c.call(0x332808u, 0x332CF0u, {I(0x0u), I(0x454428u)}); // func_00332808
            c.call(0x332BE0u, 0x332CF8u, {I(f)}); // Forward3A52F0_332BE0
            result = 0x0u;
            goto done;
        }
        c.put8((f + 0x1u), 0);
    }
    else
    {
        c.put8((f + 0x1u), 1);
    }
    size = c.u32((f + 0x24u));
    c.put32((f + 0x8u), ((size + 0x7FFu) >> 11));
    c.put8(f, 1);
    c.put32((f + 0x4u), size);
    c.put32((f + 0xCu), 0);
    c.put32((f + 0x18u), 0);
    c.put32((f + 0x10u), 0);
    c.put32((f + 0x14u), 0);
    c.put8((f + 0x2u), 0);
    c.put32((f + 0x1Cu), 0);
    if (kind == 1)
    {
        c.put32((f + 0x8u), 0x7FFFFFFFu);
    }
    result = f;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// dvCiClose
template <class Env>
bool f332D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((a0 + 0x2u))) >= 2)
    {
        c.call(0x333048u, 0x332DA4u, {}); // dvCiStopTr
    }
    c.put8(a0, 0u);
    c.tail(0x332BE0u, {I(a0)}); // Forward3A52F0_332BE0
done:
    return c.leave();
}

// ---- src/cod/00332dd0.c

// dvCiSeek
template <class Env>
bool f332DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t off{};
    int32_t whence{};
    int32_t pos{};
    int32_t len{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    off = static_cast<int32_t>(c.arg(1));
    whence = static_cast<int32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x332808u, 0x332DECu, {I(hn), I(0x454458u)}); // func_00332808
        result = 0;
        goto done;
    }
    if (whence == 0)
    {
        c.put32((hn + 0xCu), off);
    }
    else
    {
        if (whence == 2)
        {
            c.put32((hn + 0xCu), (add(c.s32((hn + 0x8u)), off)));
        }
        else
        {
            if (whence == 1)
            {
                c.put32((hn + 0xCu), (add(c.s32((hn + 0xCu)), off)));
            }
        }
    }
    len = c.s32((hn + 0x8u));
    pos = c.s32((hn + 0xCu));
    c.put32((hn + 0x14u), 0);
    if (pos >= len)
    {
        pos = len;
    }
    if (pos < 0)
    {
        pos = 0;
    }
    c.put32((hn + 0xCu), pos);
    result = pos;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003252f8.c

// dvCiTell
template <class Env>
bool f332E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x332808u, 0x332E84u, {I(hn), I(0x454458u)}); // func_00332808
        result = 0;
        goto done;
    }
    result = c.s32((hn + 0xCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332ea0.c

// dvCiReqRd
template <class Env>
bool f332EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t nsct{};
    uint32_t buf{};
    uint32_t srd{};
    int32_t ret{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    nsct = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x332808u, 0x332F00u, {I(hn), I(0x454458u)}); // func_00332808
        result = 0;
        goto done;
    }
    if (nsct < 0)
    {
        c.call(0x332808u, 0x332F00u, {I(hn), I(0x454470u)}); // func_00332808
        result = 0;
        goto done;
    }
    if (buf == 0x0u)
    {
        c.call(0x332808u, 0x332F00u, {I(hn), I(0x454490u)}); // func_00332808
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((hn + 0x2u))) == 2)
    {
        result = 0;
        goto done;
    }
    if (nsct == 0)
    {
        c.put8((hn + 0x2u), 1);
        result = 0;
        goto done;
    }
    c.call(0x330FE8u, 0x332F30u, {}); // SRD_Create
    t1 = static_cast<uint32_t>(c.v0());
    srd = t1;
    c.put32((hn + 0x1Cu), srd);
    if (srd == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put8((hn + 0x44u), c.u8(0x3D9DD0u));
    c.put8((hn + 0x45u), c.u8(0x3D9DD1u));
    c.put8((hn + 0x46u), c.u8(0x3D9DD2u));
    c.put32((hn + 0x18u), buf);
    c.put32((hn + 0x10u), (nsct < (sub(c.s32((hn + 0x8u)), c.s32((hn + 0xCu)))) ? nsct : (sub(c.s32((hn + 0x8u)), c.s32((hn + 0xCu))))));
    c.call(0x3B0640u, 0x332F90u, {I(buf), I(((buf + static_cast<uint32_t>((mul(c.s32((hn + 0x10u)), 2048)))) - 0x1u))}); // func_003B0640
    c.call(0x331110u, 0x332FB0u, {I(c.u32((hn + 0x1Cu))), I(static_cast<uint32_t>((add(c.s32((hn + 0x20u)), c.s32((hn + 0xCu)))))), I(static_cast<uint32_t>(c.s32((hn + 0x10u)))), I(c.u32((hn + 0x18u))), I((hn + 0x44u))}); // SRD_ReqRdDvd
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        c.call(0x331070u, 0x332FC0u, {I(c.u32((hn + 0x1Cu)))}); // SRD_Destroy
        result = 0;
        goto done;
    }
    if (c.s32(0x3D9DD4u) == 1)
    {
        c.call(0x398DA0u, 0x332FE0u, {I(0)}); // sceCdSync
        c.call(0x331BF0u, 0x332FE8u, {}); // SRD_WaitForExecServer
        c.call(0x331AD8u, 0x332FF0u, {}); // CdSrd_finishRead
        c.call(0x331458u, 0x332FF8u, {I(c.u32((hn + 0x1Cu)))}); // SRD_WaitComplete
        c.call(0x331070u, 0x333000u, {I(c.u32((hn + 0x1Cu)))}); // SRD_Destroy
        c.put32((hn + 0x1Cu), 0x0u);
        c.put32((hn + 0x14u), nsct);
        c.put8((hn + 0x2u), 1);
        ret = c.s32((hn + 0x10u));
        c.put32((hn + 0xCu), add(c.s32((hn + 0xCu)), ret));
    }
    else
    {
        c.put8((hn + 0x2u), 2);
        ret = c.s32((hn + 0x10u));
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332ba8.c

// func_00333130
template <class Env>
bool f333130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x332808u, 0x33314Cu, {I(hn), I(0x454458u)}); // func_00332808
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((hn + 0x2u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333168.c

// func_00333168
template <class Env>
bool f333168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 2048;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// dvCiGetNumTr
template <class Env>
bool f333170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = a0;
    if (!(a1 != 0))
    {
        c.call(0x332808u, 0x33318Cu, {I(a0), I(0x454458u)}); // func_00332808
        result = 0;
        goto done;
    }
    result = (static_cast<int32_t>(c.s8((a1 + 0x2u))) == 1 ? (shl(c.s32((a1 + 0x14u)), 11)) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003D9DD8_3331C0
template <class Env>
bool f3331C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3D9DD8u, a0);
done:
    return c.leave();
}

// ---- src/cod/003234d0.c

// dvci_getfilesize32
template <class Env>
bool f3331E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t t1{};
    int32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x333C00u, 0x3331FCu, {I(name), I(sp)}); // dvci_get_fstate
    if (c.s32((sp + 0x4u)) == 0)
    {
        c.call(0x333390u, 0x33321Cu, {I(name), I(0x3D9C90u)}); // dvci_conv_fname
        c.call(0x331C78u, 0x333224u, {I(0x8400)}); // SRD_SetHistory
        c.call(0x398DA0u, 0x33322Cu, {I(0)}); // sceCdSync
        c.call(0x331C78u, 0x333234u, {I(0x8401)}); // SRD_SetHistory
        c.call(0x332838u, 0x333240u, {I(sp), I(0x3D9C90u)}); // dvCiCdSearchFile
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.call(0x3260C8u, 0x333258u, {I(0x454328u), I(0x3D9C90u)}); // ADXPS2_PrintfErr
            result = 0;
            goto done;
        }
    }
    result = c.s32((sp + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333278.c

// dvci_getnumtr_upper
template <class Env>
bool f333278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(((shl(static_cast<int64_t>(c.s32((a0 + 0x14u))), 11)) >> 32));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333288.c

// dvci_getnumtr_lower
template <class Env>
bool f333288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(((static_cast<uint64_t>(c.s32((a0 + 0x14u))) << 11) & UINT64_C(0xFFFFFFFF)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003332a8.c

// func_003332A8
template <class Env>
bool f3332A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward3331E0_3332B0
template <class Env>
bool f3332B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x3331E0u, {}); // dvci_getfilesize32
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324040.c

// func_003332C8
template <class Env>
bool f3332C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    r = 0;
    if (a0 == 0)
    {
        result = 0;
        goto done;
    }
    switch (a1)
    {
        case 200:;
        c.call(0x333278u, 0x333340u, {}); // dvci_getnumtr_upper
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        break;
        case 201:;
        c.call(0x333288u, 0x333350u, {}); // dvci_getnumtr_lower
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        break;
        case 202:;
        c.call(0x3332A8u, 0x333360u, {}); // func_003332A8
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        break;
        case 203:;
        c.call(0x3332B0u, 0x333370u, {}); // Forward3331E0_3332B0
        t4 = static_cast<int32_t>(c.v0());
        r = t4;
        break;
        case 204:;
        c.call(0x3332A8u, 0x333360u, {}); // func_003332A8
        t5 = static_cast<int32_t>(c.v0());
        r = t5;
        break;
        case 205:;
        c.call(0x3332B0u, 0x333370u, {}); // Forward3331E0_3332B0
        t6 = static_cast<int32_t>(c.v0());
        r = t6;
        break;
        case 299:;
        r = 1;
        break;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333390.c

// dvci_conv_fname
template <class Env>
bool f333390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int8_t c_{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A57C4u, 0x3333B8u, {I(a1), I(0x3D9DE0u)}); // func_003A57C4
    c_ = c.s8(a0);
    if (((static_cast<int32_t>(c_) != 47) && (static_cast<int32_t>(c_) != 92)))
    {
        c.call(0x3A53A8u, 0x3333DCu, {I(a1), I(0x4544E0u)}); // func_003A53A8
    }
    c.call(0x3A53A8u, 0x3333F0u, {I(a1), I(a0)}); // func_003A53A8
    c.call(0x3A58DCu, 0x3333F8u, {I(a1)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    c.call(0x3A5678u, 0x333408u, {I(((a1 + t1) - 0x2u)), I(0x4544E8u)}); // func_003A5678
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x3A53A8u, 0x33341Cu, {I(a1), I(0x4544E8u)}); // func_003A53A8
    }
    c.tail(0x3329E8u, {I(a1)}); // dvci_to_large_to_yen
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// conv_cmp
template <class Env>
bool f333438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t c_{};
    int8_t r{};
    int32_t result{};
    c_ = static_cast<int8_t>(c.arg(0));
    r = c_;
    if (static_cast<uint32_t>((sub(static_cast<int32_t>(c_), 97))) < 0x1Au)
    {
        r = static_cast<int8_t>((sub(static_cast<int32_t>(c_), 32)));
    }
    result = (static_cast<int32_t>(c_) == 92 ? 47 : static_cast<int32_t>(r));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333470.c

// func_00333470
template <class Env>
bool f333470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int8_t b{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    b = static_cast<int8_t>(a1);
    c.call(0x333438u, 0x333494u, {I(static_cast<int32_t>(static_cast<int8_t>(a0)))}); // conv_cmp
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x333438u, 0x3334A0u, {I(static_cast<int32_t>(b))}); // conv_cmp
    t2 = static_cast<int32_t>(c.v0());
    result = ((r ^ t2) != 0 ? (-1) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330518.c

// func_003334C8
template <class Env>
bool f3334C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    uint32_t s2{};
    int32_t len1{};
    int32_t len2{};
    int32_t i{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    s1 = static_cast<uint32_t>(c.arg(0));
    s2 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A58DCu, 0x3334ECu, {I(s1)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len1 = static_cast<int32_t>(t1);
    c.call(0x3A58DCu, 0x3334F8u, {I(s2)}); // strlen
    t2 = static_cast<uint32_t>(c.v0());
    len2 = static_cast<int32_t>(t2);
    if (len1 != len2)
    {
        result = (-1);
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x333470u, 0x33352Cu, {I(static_cast<int32_t>(c.s8((s1 + static_cast<uint32_t>(i))))), I(static_cast<int32_t>(c.s8((s2 + static_cast<uint32_t>(i)))))}); // func_00333470
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = (-1);
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003336f8.c

// load_flist
template <class Env>
bool f3336F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t path{};
    uint32_t buf{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t6{};
    path = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    c.copy((sp + 0x40u), path, 0x5u);
    c.put8((sp + 0x44u), 0);
    c.call(0x3A9260u, 0x333748u, {I((sp + 0x40u)), I(0x4544F0u)}); // strcasecmp
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x334F90u, 0x33375Cu, {I((path + 0x4u)), I(buf)}); // htci_load_flist
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x3A52F0u, 0x33377Cu, {I(0x3D9EE8u), I(0), I(0x80u)}); // func_003A52F0
    c.call(0x333390u, 0x33378Cu, {I(path), I(0x3D9EE8u)}); // dvci_conv_fname
    c.call(0x331C78u, 0x333794u, {I(0x9000)}); // SRD_SetHistory
    once0 = 0u;
    for (;;)
    {
        c.call(0x398DA0u, 0x3337A0u, {I(1)}); // sceCdSync
        t3 = static_cast<int32_t>(c.v0());
        if (!(t3 == 1)) break;
        c.loop();
        {
        }
    }
    c.call(0x331C78u, 0x3337B0u, {I(0x9001)}); // SRD_SetHistory
    c.call(0x331C78u, 0x3337B8u, {I(0x9100)}); // SRD_SetHistory
    c.call(0x332838u, 0x3337C4u, {I(sp), I(0x3D9EE8u)}); // dvCiCdSearchFile
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        c.call(0x331C78u, 0x333824u, {I(0x9101)}); // SRD_SetHistory
        result = 0;
        goto done;
    }
    c.call(0x331C78u, 0x3337E0u, {I(0x9102)}); // SRD_SetHistory
    c.put8((sp + 0x30u), 0u);
    c.put8((sp + 0x31u), 1u);
    c.put8((sp + 0x32u), 0u);
    c.put8((sp + 0x33u), 0u);
    c.call(0x331C78u, 0x3337FCu, {I(0x9200)}); // SRD_SetHistory
    c.call(0x399728u, 0x333810u, {I(c.u32(sp)), I(2u), I(buf), I((sp + 0x30u))}); // sceCdRead
    t5 = static_cast<int32_t>(c.v0());
    if (t5 == 0)
    {
        c.call(0x331C78u, 0x333824u, {I(0x9201)}); // SRD_SetHistory
        result = 0;
        goto done;
    }
    c.call(0x331C78u, 0x333838u, {I(0x9202)}); // SRD_SetHistory
    c.call(0x331C78u, 0x333840u, {I(0x9300)}); // SRD_SetHistory
    once1 = 0u;
    for (;;)
    {
        c.call(0x398DA0u, 0x333850u, {I(1)}); // sceCdSync
        t6 = static_cast<int32_t>(c.v0());
        if (!(t6 == 1)) break;
        c.loop();
        {
        }
    }
    c.call(0x331C78u, 0x333860u, {I(0x9301)}); // SRD_SetHistory
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ca10.c

// search_fstate
template <class Env>
bool f333880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tbl{};
    int32_t num{};
    int32_t fail{};
    int32_t ok{};
    int32_t i{};
    uint32_t name{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    tbl = static_cast<uint32_t>(c.arg(0));
    num = static_cast<int32_t>(c.arg(1));
    fail = 0;
    ok = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            name = (tbl + static_cast<uint32_t>((add((shl(c.s32(0x3D9DC8u), 3)), (add((mul(c.s32(0x3D9DCCu), i)), i))))));
            if (static_cast<int32_t>(c.s8(name)) == 0)
            {
                goto cont1;
            }
            c.call(0x333390u, 0x333904u, {I(name), I(0x3D9EE8u)}); // dvci_conv_fname
            c.call(0x331C78u, 0x33390Cu, {I(0x9400)}); // SRD_SetHistory
            once1 = 0u;
            for (;;)
            {
                c.call(0x398DA0u, 0x333918u, {I(1)}); // sceCdSync
                t1 = static_cast<int32_t>(c.v0());
                if (!(t1 == 1)) break;
                c.loop();
                {
                }
            }
            c.call(0x331C78u, 0x333928u, {I(0x9401)}); // SRD_SetHistory
            c.call(0x331C78u, 0x333930u, {I(0x9500)}); // SRD_SetHistory
            c.call(0x332838u, 0x33393Cu, {I(sp), I(0x3D9EE8u)}); // dvCiCdSearchFile
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 1)
            {
                c.call(0x331C78u, 0x333954u, {I(0x9501)}); // SRD_SetHistory
                ok = add(ok, 1);
                c.put32((tbl + static_cast<uint32_t>((mul(i, 2))) * 4u), c.s32(sp));
                c.put32((tbl + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 4u), c.s32((sp + 0x4u)));
                c.call(0x326050u, 0x333974u, {I(0x4544F8u), I(name)}); // ADXPS2_PrintfWarn
            }
            else
            {
                c.call(0x331C78u, 0x333990u, {I(0x9502)}); // SRD_SetHistory
                fail = add(fail, 1);
                c.call(0x326050u, 0x3339A0u, {I(0x454510u), I(name)}); // ADXPS2_PrintfWarn
            }
        }
        cont1:;
        i = add(i, 1);
    }
    c.call(0x326050u, 0x3339C0u, {I(0x454528u), I(ok)}); // ADXPS2_PrintfWarn
    if (fail > 0)
    {
        c.call(0x3260C8u, 0x3339DCu, {I(0x454540u), I(10)}); // ADXPS2_PrintfErr
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333a10.c

// func_00333A10
template <class Env>
bool f333A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t name{};
    uint32_t tbl{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    out = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    num = static_cast<int32_t>(c.arg(3));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3334C8u, 0x333A80u, {I(name), I((tbl + static_cast<uint32_t>((add((shl(c.s32(0x3D9DC8u), 3)), (add((mul(c.s32(0x3D9DCCu), i)), i)))))))}); // func_003334C8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                c.put32(out, c.s32((tbl + static_cast<uint32_t>((mul(i, 2))) * 4u)));
                c.put32((out + 0x4u), c.s32((tbl + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 4u)));
                goto done;
            }
        }
        i = add(i, 1);
    }
    c.put32(out, 0);
    c.put32((out + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Tramp_003A52F0_00333AD8
template <class Env>
bool f333AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3A52F0u, {I(0x3D9DC0u), I(0), I(0x10u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00333b00.c

// dvci_is_lsn_access_fname
template <class Env>
bool f333B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x333B14u, {I(a0)}); // strlen
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 17)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<int32_t>(c.s8((a0 + 0x8u))) == 46);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333b40.c

// dvci_get_adr_size
template <class Env>
bool f333B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t p{};
    int64_t t1{};
    int64_t t2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32(sp, a0);
    c.call(0x3A9228u, 0x333B70u, {I(a0), I(sp), I(16)}); // func_003A9228
    t1 = static_cast<int64_t>(c.v0());
    c.put32(a1, static_cast<int32_t>(t1));
    p = static_cast<uint32_t>(c.s32(sp));
    if (c.s8(p) != 0)
    {
        c.put32(sp, static_cast<int32_t>((p + 0x1u)));
    }
    if (a2 != 0)
    {
        c.call(0x3A9228u, 0x333BA8u, {I(c.s32(sp)), I(sp), I(16)}); // func_003A9228
        t2 = static_cast<int64_t>(c.v0());
        c.put32(a2, static_cast<int32_t>(t2));
    }
    c.call(0x326050u, 0x333BC4u, {I(0x454570u), I(a0)}); // ADXPS2_PrintfWarn
    c.call(0x326050u, 0x333BD4u, {I(0x454588u), I(c.s32(a1))}); // ADXPS2_PrintfWarn
    c.call(0x326050u, 0x333BE4u, {I(0x454598u), I(c.s32(a2))}); // ADXPS2_PrintfWarn
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333c00.c

// dvci_get_fstate
template <class Env>
bool f333C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t res{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    name = static_cast<uint32_t>(c.arg(0));
    res = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A5678u, 0x333C28u, {I(0x4545B0u), I(name)}); // func_003A5678
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put32((res + 0x4u), (-1));
        c.put32(res, 0);
        c.call(0x3260C8u, 0x333C4Cu, {I(0x4545B8u), I(46)}); // ADXPS2_PrintfErr
        result = 1;
        goto done;
    }
    c.call(0x333B00u, 0x333C60u, {I(name)}); // dvci_is_lsn_access_fname
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x333B40u, 0x333C84u, {I(name), I(sp), I((sp + 0x4u))}); // dvci_get_adr_size
        c.put32(res, c.s32(sp));
        c.put32((res + 0x4u), (shl(c.s32((sp + 0x4u)), 11)));
        result = 0;
        goto done;
    }
    c.put32(res, 0);
    c.put32((res + 0x4u), 0);
    if (c.s32(0x3D9DC0u) != 0)
    {
        c.call(0x333A10u, 0x333CC4u, {I(res), I(name), I(static_cast<uint32_t>(c.s32(0x3D9DC0u))), I(c.s32(0x3D9DC4u))}); // func_00333A10
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333ce0.c

// dvCiLoadFcache
template <class Env>
bool f333CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t buf{};
    uint32_t size{};
    int32_t unit{};
    uint32_t per{};
    uint32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    name = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    size = static_cast<uint32_t>(c.arg(2));
    unit = static_cast<int32_t>(c.arg(3));
    c.call(0x3A52F0u, 0x333D20u, {I(0x7563C0u), I(0), I(0x1000u)}); // func_003A52F0
    if (c.u32(0x3D9DC0u) != 0x0u)
    {
        c.call(0x333AD8u, 0x333D38u, {}); // Tramp_003A52F0_00333AD8
    }
    if ((((name == 0x0u) || (buf == 0x0u)) || (size == 0u)))
    {
        c.call(0x333AD8u, 0x333D58u, {}); // Tramp_003A52F0_00333AD8
    }
    if (name == 0x0u)
    {
        result = 0u;
        goto done;
    }
    if (buf == 0x0u)
    {
        c.call(0x326050u, 0x333D94u, {I(0x4545E0u), I(0)}); // ADXPS2_PrintfWarn
        result = 0u;
        goto done;
    }
    if (size == 0u)
    {
        c.call(0x326050u, 0x333D94u, {I(0x454610u), I(0)}); // ADXPS2_PrintfWarn
        result = 0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x333DB0u, {I(buf), I(0), I(size)}); // func_003A52F0
    c.call(0x3336F8u, 0x333DBCu, {I(name), I(0x7563C0u)}); // load_flist
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x326050u, 0x333DD4u, {I(0x454640u), I(name)}); // ADXPS2_PrintfWarn
        c.call(0x332808u, 0x333DE4u, {I(0x0u), I(0x454668u)}); // func_00332808
        result = 0u;
        goto done;
    }
    per = static_cast<uint32_t>((add(unit, 9)));
    c.call(0x333560u, 0x333E1Cu, {I(buf), I(0x7563C0u), I(0x1000), I((quotient(size, per))), I(unit)}); // analysis_flist
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x333880u, 0x333E28u, {I(buf), I(t2)}); // search_fstate
    t3 = static_cast<int32_t>(c.v0());
    result = (((quotient(size, per)) * 8u) + static_cast<uint32_t>((mul(t3, (add(unit, 1))))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// dvCiSetRdMode
template <class Env>
bool f333E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t d{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    d = static_cast<int32_t>(c.arg(3));
    c.put32(0x3D9DD4u, d);
    c.put8(0x3D9DD0u, static_cast<uint8_t>(a));
    c.put8(0x3D9DD1u, static_cast<uint8_t>(b));
    c.put8(0x3D9DD2u, static_cast<uint8_t>(c_));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward331C98_333F60
template <class Env>
bool f333F60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x331C98u, {}); // SRD_SetFilesystem64
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333f80.c

// Forward331CE0_333F80
template <class Env>
bool f333F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x331CE0u, {}); // SRD_SetLockHost
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333fa0.c

// htCiGetInterface
template <class Env>
bool f333FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x335248u, 0x333FBCu, {I(0)}); // htCiSetRootDir
    c.call(0x3352D0u, 0x333FC4u, {I(0)}); // setDevName
    result = static_cast<int32_t>(0x3D9F78u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334038.c

// htci_is_exec_hn
template <class Env>
bool f334038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    p = 0x3D9FE0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 13)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.s8(p)) == 1) && (static_cast<int32_t>(c.s8((p + 0x2u))) == 2)))
            {
                result = 1;
                goto done;
            }
            p = p + static_cast<uint32_t>(48);
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330518.c

// htci_zero_padding
template <class Env>
bool f334090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int64_t tot{};
    int32_t rest{};
    hn = static_cast<uint32_t>(c.arg(0));
    tot = (shl((add(static_cast<int64_t>(c.s32((hn + 0x1Cu))), static_cast<int64_t>(c.s32((hn + 0x24u))))), 11));
    if (static_cast<uint64_t>(c.s64((hn + 0x8u))) < static_cast<uint64_t>(tot))
    {
        rest = static_cast<int32_t>((sub(tot, c.s64((hn + 0x8u)))));
        c.tail(0x3A52F0u, {I(((c.u32((hn + 0x20u)) + static_cast<uint32_t>((shl(c.s32((hn + 0x24u)), 11)))) - static_cast<uint32_t>(rest))), I(0), I(static_cast<uint32_t>(rest))}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/003340f0.c

// htCiExecHndl
template <class Env>
bool f3340F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32((s0 + 0x2Cu)) == 0)
    {
        goto done;
    }
    c.call(0x33B688u, 0x334114u, {}); // Forward33B568_33B688
    c.call(0x3312B0u, 0x33411Cu, {I(c.u32((s0 + 0x2Cu)))}); // func_003312B0
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 9:;
        c.put8((s0 + 0x2u), 3);
        c.call(0x331070u, 0x334190u, {I(c.u32((s0 + 0x2Cu)))}); // SRD_Destroy
        c.put32((s0 + 0x2Cu), 0);
        break;
        case 8:;
        break;
        case 7:;
        break;
        case 6:;
        break;
        case 5:;
        break;
        case 4:;
        break;
        case 3:;
        c.put32((s0 + 0x28u), c.s32((s0 + 0x24u)));
        c.put32((s0 + 0x1Cu), add(c.s32((s0 + 0x1Cu)), c.s32((s0 + 0x24u))));
        c.put8((s0 + 0x2u), 1);
        c.call(0x331070u, 0x334190u, {I(c.u32((s0 + 0x2Cu)))}); // SRD_Destroy
        c.put32((s0 + 0x2Cu), 0);
        break;
        case 2:;
        break;
        case 1:;
        break;
        case 0:;
        c.put8((s0 + 0x2u), 0);
        c.call(0x331070u, 0x334190u, {I(c.u32((s0 + 0x2Cu)))}); // SRD_Destroy
        c.put32((s0 + 0x2Cu), 0);
        break;
    }
    c.tail(0x33B6B8u, {}); // Forward33B5C8_33B6B8
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// htCiExecServer
template <class Env>
bool f3341B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t s2{};
    uint32_t s0{};
    int32_t s1{};
    int32_t t1{};
    c.call(0x33BF18u, 0x3341DCu, {I(0x3D9F74u)}); // SVM_TestAndSet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        s2 = 1;
        s0 = 0x3D9FE0u;
        s1 = 12;
        for (;;)
        {
            {
                if (static_cast<int32_t>(c.s8(s0)) == s2)
                {
                    c.call(0x3340F0u, 0x334204u, {I(s0)}); // htCiExecHndl
                }
                s1 = sub(s1, 1);
                s0 = s0 + static_cast<uint32_t>(48);
            }
            if (!(s1 >= 0)) break;
            c.loop();
        }
        c.put32(0x3D9F74u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003D9F6C_D_003D9F70_334230
template <class Env>
bool f334230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x3D9F6Cu, a0);
    c.put32(0x3D9F70u, a1);
done:
    return c.leave();
}

// ---- src/cod/00323660.c

// htCiIsExistFile
template <class Env>
bool f334248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    if (name == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x3351C0u, 0x33426Cu, {I(name), I(sp)}); // htci_get_finf
    if (c.s32((sp + 0x4u)) == 0)
    {
        c.call(0x334D68u, 0x33428Cu, {I(name), I(0x3DA250u)}); // htci_conv_fname
        c.call(0x331C78u, 0x334294u, {I(0x4200)}); // SRD_SetHistory
        c.call(0x331EE8u, 0x3342A0u, {I(0x3DA250u), I(1)}); // SRD_SceOpen
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        c.call(0x331C78u, 0x3342ACu, {I(0x4201)}); // SRD_SetHistory
        if (r < 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x331C78u, 0x3342C0u, {I(0x4300)}); // SRD_SetHistory
        c.call(0x331F50u, 0x3342C8u, {I(r)}); // SRD_SceClose
        c.call(0x331C78u, 0x3342D0u, {I(0x4301)}); // SRD_SetHistory
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// htCiGetFileSize
template <class Env>
bool f3342E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t result{};
    int64_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x334310u, 0x3342F8u, {I(name)}); // htCiGetFileSize64
    t1 = static_cast<int64_t>(c.v0());
    result = static_cast<int32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a4a8.c

// htCiGetFileSize64
template <class Env>
bool f334310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t r{};
    int32_t fd{};
    int64_t size{};
    int64_t result{};
    int32_t t1{};
    int64_t t2{};
    int32_t t3{};
    name = static_cast<uint32_t>(c.arg(0));
    if (name == 0x0u)
    {
        c.call(0x334008u, 0x3344A8u, {I(0x0u), I(0x454708u)}); // func_00334008
        result = INT64_C(0);
        goto done;
    }
    c.call(0x3351C0u, 0x334340u, {I(name), I(sp)}); // htci_get_finf
    if (c.s32((sp + 0x4u)) == 0)
    {
        c.call(0x334D68u, 0x334360u, {I(name), I(0x3DA250u)}); // htci_conv_fname
        c.call(0x331C78u, 0x334368u, {I(0x4400)}); // SRD_SetHistory
        c.call(0x331EE8u, 0x334374u, {I(0x3DA250u), I(1)}); // SRD_SceOpen
        t1 = static_cast<int32_t>(c.v0());
        fd = t1;
        c.call(0x331C78u, 0x334380u, {I(0x4401)}); // SRD_SetHistory
        if (fd < 0)
        {
            c.call(0x3260C8u, 0x334398u, {I(0x454738u), I(0x3DA250u)}); // ADXPS2_PrintfErr
            c.call(0x334008u, 0x3344A8u, {I(0x0u), I(0x454758u)}); // func_00334008
            result = INT64_C(0);
            goto done;
        }
        if (fd == 0x10004)
        {
            c.call(0x3260C8u, 0x3343C0u, {I(0x454780u)}); // ADXPS2_PrintfErr
            c.call(0x334008u, 0x3344A8u, {I(0x0u), I(0x4547B8u)}); // func_00334008
            result = INT64_C(0);
            goto done;
        }
        if (fd == 19)
        {
            c.call(0x3260C8u, 0x3343E4u, {I(0x4547E0u)}); // ADXPS2_PrintfErr
            c.call(0x334008u, 0x3344A8u, {I(0x0u), I(0x4547B8u)}); // func_00334008
            result = INT64_C(0);
            goto done;
        }
        c.call(0x331C78u, 0x334400u, {I(0x4600)}); // SRD_SetHistory
        c.call(0x331DB8u, 0x334410u, {I(fd), I(INT64_C(0)), I(0)}); // func_00331DB8
        c.call(0x331C78u, 0x334418u, {I(0x4601)}); // SRD_SetHistory
        c.call(0x331C78u, 0x334420u, {I(0x4600)}); // SRD_SetHistory
        c.call(0x331DB8u, 0x334430u, {I(fd), I(INT64_C(0)), I(2)}); // func_00331DB8
        t2 = static_cast<int64_t>(c.v0());
        size = t2;
        c.call(0x331C78u, 0x33443Cu, {I(0x4601)}); // SRD_SetHistory
        if (size < INT64_C(0))
        {
            c.call(0x334008u, 0x334450u, {I(0x0u), I(0x454818u)}); // func_00334008
            c.call(0x331C78u, 0x334458u, {I(0x4500)}); // SRD_SetHistory
            c.call(0x331F50u, 0x334460u, {I(fd)}); // SRD_SceClose
            c.call(0x331C78u, 0x334468u, {I(0x4501)}); // SRD_SetHistory
            result = INT64_C(0);
            goto done;
        }
        c.call(0x331C78u, 0x334478u, {I(0x5000)}); // SRD_SetHistory
        c.call(0x331F50u, 0x334480u, {I(fd)}); // SRD_SceClose
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        c.call(0x331C78u, 0x33448Cu, {I(0x5001)}); // SRD_SetHistory
        if (r < 0)
        {
            c.call(0x334008u, 0x3344A8u, {I(0x0u), I(0x454848u)}); // func_00334008
            result = INT64_C(0);
            goto done;
        }
    }
    else
    {
        size = static_cast<int64_t>(c.s32((sp + 0x4u)));
    }
    result = size;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward3A52F0_334500
template <class Env>
bool f334500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3A52F0u, {I(hn), I(0), I(0x30u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// htCiClose
template <class Env>
bool f334698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t s0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    if (s1 == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(static_cast<uint8_t>(c.s8((s1 + 0x2u)))) >= 2)
    {
        c.call(0x334998u, 0x3346C8u, {I(s1)}); // htCiStopTr
    }
    if (static_cast<int32_t>(c.s8((s1 + 0x1u))) == 0)
    {
        c.call(0x331C78u, 0x3346DCu, {I(0x5000)}); // SRD_SetHistory
        c.call(0x331F50u, 0x3346E4u, {I(c.s32((s1 + 0x18u)))}); // SRD_SceClose
        t1 = static_cast<int32_t>(c.v0());
        s0 = t1;
        c.call(0x331C78u, 0x3346F0u, {I(0x5001)}); // SRD_SetHistory
        if (s0 < 0)
        {
            c.call(0x326050u, 0x334704u, {I(0x454948u)}); // ADXPS2_PrintfWarn
        }
    }
    c.put8(s1, 0);
    c.tail(0x334500u, {I(s1)}); // Forward3A52F0_334500
done:
    return c.leave();
}

// ---- src/cod/00334738.c

// htCiSeek
template <class Env>
bool f334738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t off{};
    int32_t mode{};
    int32_t pos{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    off = static_cast<int32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x334008u, 0x334754u, {I(hn), I(0x454960u)}); // func_00334008
        result = 0;
        goto done;
    }
    if (mode == 0)
    {
        c.put32((hn + 0x1Cu), off);
    }
    else
    {
        if (mode == 2)
        {
            c.put32((hn + 0x1Cu), (add(c.s32((hn + 0x10u)), off)));
        }
        else
        {
            if (mode == 1)
            {
                c.put32((hn + 0x1Cu), (add(c.s32((hn + 0x1Cu)), off)));
            }
        }
    }
    c.put32((hn + 0x28u), 0);
    pos = c.s32((hn + 0x1Cu));
    if (pos >= c.s32((hn + 0x10u)))
    {
        pos = c.s32((hn + 0x10u));
    }
    if (pos < 0)
    {
        pos = 0;
    }
    c.put32((hn + 0x1Cu), pos);
    result = pos;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332ba8.c

// htCiTell
template <class Env>
bool f3347D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x334008u, 0x3347ECu, {I(hn), I(0x454960u)}); // func_00334008
        result = 0;
        goto done;
    }
    result = c.s32((hn + 0x1Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330318.c

// htCiReqRd
template <class Env>
bool f334808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t nsct{};
    uint32_t buf{};
    int64_t lim{};
    int32_t n{};
    int32_t d{};
    int32_t mode{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    nsct = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x334008u, 0x33486Cu, {I(hn), I(0x454960u)}); // func_00334008
        result = 0;
        goto done;
    }
    if (nsct < 0)
    {
        c.call(0x334008u, 0x33486Cu, {I(hn), I(0x454978u)}); // func_00334008
        result = 0;
        goto done;
    }
    if (buf == 0x0u)
    {
        c.call(0x334008u, 0x33486Cu, {I(hn), I(0x454998u)}); // func_00334008
        result = 0;
        goto done;
    }
    c.call(0x334038u, 0x334880u, {I(hn)}); // htci_is_exec_hn
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((hn + 0x2u))) == 2)
    {
        result = 0;
        goto done;
    }
    if (nsct == 0)
    {
        c.put8((hn + 0x2u), 1);
        result = 0;
        goto done;
    }
    c.call(0x330FE8u, 0x3348B8u, {}); // SRD_Create
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((hn + 0x2Cu), t2);
    if (c.u32((hn + 0x2Cu)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put32((hn + 0x20u), buf);
    d = (sub(c.s32((hn + 0x10u)), c.s32((hn + 0x1Cu))));
    n = (nsct < d ? nsct : d);
    c.put32((hn + 0x24u), n);
    lim = static_cast<int64_t>((shl(nsct, 11)));
    if (static_cast<uint64_t>(c.s64((hn + 0x8u))) < static_cast<uint64_t>(lim))
    {
        lim = c.s64((hn + 0x8u));
    }
    c.call(0x334090u, 0x3348FCu, {I(hn)}); // htci_zero_padding
    c.call(0x331200u, 0x334914u, {I(c.u32((hn + 0x2Cu))), I(c.s32((hn + 0x18u))), I(c.s32((hn + 0x1Cu))), I(static_cast<uint64_t>(lim)), I(buf)}); // SRD_ReqRdHst
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        result = 0;
        goto done;
    }
    mode = c.s32(0x3DA390u);
    if (mode == 1)
    {
        c.call(0x331BF0u, 0x334934u, {}); // SRD_WaitForExecServer
        c.call(0x331AD8u, 0x33493Cu, {}); // CdSrd_finishRead
        c.put32((hn + 0x1Cu), (add(c.s32((hn + 0x1Cu)), c.s32((hn + 0x24u)))));
        c.call(0x331070u, 0x334954u, {I(c.u32((hn + 0x2Cu)))}); // SRD_Destroy
        c.put32((hn + 0x2Cu), 0x0u);
        c.put8((hn + 0x2u), static_cast<int8_t>(mode));
        c.put32((hn + 0x28u), c.s32((hn + 0x24u)));
    }
    else
    {
        c.put8((hn + 0x2u), 2);
        c.put32((hn + 0x28u), 0);
    }
    c.put32((hn + 0x14u), 0);
    result = c.s32((hn + 0x24u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332ba8.c

// func_00334A90
template <class Env>
bool f334A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x334008u, 0x334AACu, {I(hn), I(0x454960u)}); // func_00334008
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((hn + 0x2u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334ac8.c

// func_00334AC8
template <class Env>
bool f334AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 2048;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// htCiGetNumTr
template <class Env>
bool f334AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = a0;
    if (!(a1 != 0))
    {
        c.call(0x334008u, 0x334AECu, {I(a0), I(0x454960u)}); // func_00334008
        result = 0;
        goto done;
    }
    result = (static_cast<int32_t>(c.s8((a1 + 0x2u))) == 1 ? (shl(c.s32((a1 + 0x28u)), 11)) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward334310_334B20
template <class Env>
bool f334B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int64_t result{};
    int64_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    c.tail(0x334310u, {I(name)}); // htCiGetFileSize64
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// htci_getnumtr_upper
template <class Env>
bool f334B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint64_t a{};
    uint64_t b{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint64_t>((shl(static_cast<int64_t>(c.s32((p + 0x28u))), 11)));
    b = c.u64((p + 0x8u));
    if (b < a)
    {
        a = b;
    }
    result = static_cast<int32_t>((static_cast<int64_t>(a) >> 32));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334b58.c

// htci_getnumtr_lower
template <class Env>
bool f334B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint64_t t{};
    uint64_t u{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    t = static_cast<uint64_t>((shl(static_cast<int64_t>(c.s32((a0 + 0x28u))), 11)));
    u = c.u64((a0 + 0x8u));
    if (u < t)
    {
        t = u;
    }
    result = static_cast<int32_t>((t & UINT64_C(0xFFFFFFFF)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// htci_filesize_upper
template <class Env>
bool f334B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    int32_t result{};
    int64_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x334B20u, 0x334B98u, {I(name)}); // Forward334310_334B20
    t1 = static_cast<int64_t>(c.v0());
    result = static_cast<int32_t>((t1 >> 32));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00332ba8.c

// htci_filesize_lower
template <class Env>
bool f334BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int64_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x334B20u, 0x334BB8u, {I(hn)}); // Forward334310_334B20
    t1 = static_cast<int64_t>(c.v0());
    result = static_cast<int32_t>((t1 & INT64_C(4294967295)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// func_00334BD8
template <class Env>
bool f334BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    r = 0;
    if (a0 == 0)
    {
        result = r;
        goto done;
    }
    switch (a1)
    {
        case 200:;
        c.call(0x334B38u, 0x334C50u, {}); // htci_getnumtr_upper
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        break;
        case 201:;
        c.call(0x334B58u, 0x334C60u, {}); // htci_getnumtr_lower
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        break;
        case 202:;
        case 204:;
        c.call(0x334B88u, 0x334C70u, {I(static_cast<uint32_t>(a0))}); // htci_filesize_upper
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        break;
        case 203:;
        case 205:;
        c.call(0x334BA8u, 0x334C80u, {I(static_cast<uint32_t>(a0))}); // htci_filesize_lower
        t4 = static_cast<int32_t>(c.v0());
        r = t4;
        break;
        case 299:;
        r = 1;
        break;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032e620.c

// htci_is_inc_colon
template <class Env>
bool f334CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t len{};
    uint32_t t1{};
    uint32_t n{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x334CB4u, {I(name)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len = t1;
    n = (len > 0x10u ? 0x10u : len);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8((name + i))) == 58)
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333a10.c

// htci_is_bgn_host
template <class Env>
bool f334D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fname{};
    int32_t result{};
    int32_t t1{};
    fname = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x334D30u, {I(sp), I(0), I(6)}); // func_003A52F0
    c.copy(sp, fname, 0x4u);
    c.put8((sp + 0x5u), 0);
    c.call(0x3A5678u, 0x334D54u, {I(sp), I(0x4549F8u)}); // func_003A5678
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// htci_conv_fname
template <class Env>
bool f334D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t path{};
    int32_t i{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once0{};
    name = static_cast<uint32_t>(c.arg(0));
    path = static_cast<uint32_t>(c.arg(1));
    c.put8(path, 0);
    c.call(0x334CA0u, 0x334D8Cu, {I(name)}); // htci_is_inc_colon
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x3A57C4u, 0x334DA0u, {I(path), I(0x3DA4A0u)}); // func_003A57C4
    }
    c.call(0x334D10u, 0x334DA8u, {I(path)}); // htci_is_bgn_host
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.call(0x3A53A8u, 0x334DC8u, {I(path), I(0x3DA398u)}); // func_003A53A8
        c.call(0x3A58DCu, 0x334DD0u, {I(0x3DA398u)}); // strlen
        t3 = static_cast<uint32_t>(c.v0());
        n = static_cast<int32_t>(t3);
        if ((((((static_cast<int32_t>(c.s8((0x3DA398u + static_cast<uint32_t>((sub(n, 1)))))) != 92) && (static_cast<int32_t>(c.s8((0x3DA398u + static_cast<uint32_t>((sub(n, 1)))))) != 47)) && (static_cast<int32_t>(c.s8((0x3DA398u + static_cast<uint32_t>((sub(n, 1)))))) != 0)) && (static_cast<int32_t>(c.s8(name)) != 92)) && (static_cast<int32_t>(c.s8(name)) != 47)))
        {
            c.call(0x3A53A8u, 0x334E14u, {I(path), I(0x454A00u)}); // func_003A53A8
        }
    }
    c.call(0x3A53A8u, 0x334E20u, {I(path), I(name)}); // func_003A53A8
    c.call(0x3A58DCu, 0x334E28u, {I(path)}); // strlen
    t4 = static_cast<uint32_t>(c.v0());
    n = static_cast<int32_t>(t4);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8((path + static_cast<uint32_t>(i)))) == 92)
            {
                c.put8((path + static_cast<uint32_t>(i)), 47);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00334e80.c

// func_00334E80
template <class Env>
bool f334E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t c_{};
    int32_t result{};
    c_ = static_cast<int8_t>(c.arg(0));
    result = (static_cast<int32_t>(c_) == 92 ? 47 : static_cast<int32_t>(c_));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333470.c

// func_00334E98
template <class Env>
bool f334E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int8_t b{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    b = static_cast<int8_t>(a1);
    c.call(0x334E80u, 0x334EBCu, {I(static_cast<int32_t>(static_cast<int8_t>(a0)))}); // func_00334E80
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x334E80u, 0x334EC8u, {I(static_cast<int32_t>(b))}); // func_00334E80
    t2 = static_cast<int32_t>(c.v0());
    result = ((r ^ t2) != 0 ? (-1) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00330518.c

// func_00334EF0
template <class Env>
bool f334EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    uint32_t s2{};
    int32_t len1{};
    int32_t len2{};
    int32_t i{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    s1 = static_cast<uint32_t>(c.arg(0));
    s2 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A58DCu, 0x334F14u, {I(s1)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len1 = static_cast<int32_t>(t1);
    c.call(0x3A58DCu, 0x334F20u, {I(s2)}); // strlen
    t2 = static_cast<uint32_t>(c.v0());
    len2 = static_cast<int32_t>(t2);
    if (len1 != len2)
    {
        result = (-1);
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len1)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x334E98u, 0x334F54u, {I(static_cast<int32_t>(c.s8((s1 + static_cast<uint32_t>(i))))), I(static_cast<int32_t>(c.s8((s2 + static_cast<uint32_t>(i)))))}); // func_00334E98
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = (-1);
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334f90.c

// htci_load_flist
template <class Env>
bool f334F90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t buf{};
    int32_t fd{};
    int64_t size{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int64_t t2{};
    int64_t t3{};
    int32_t t4{};
    name = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A52F0u, 0x334FC0u, {I(sp), I(0), I(0x100u)}); // func_003A52F0
    c.call(0x334D68u, 0x334FCCu, {I(name), I(sp)}); // htci_conv_fname
    c.call(0x331C78u, 0x334FD4u, {I(0x6000)}); // SRD_SetHistory
    c.call(0x331EE8u, 0x334FE0u, {I(sp), I(1)}); // SRD_SceOpen
    t1 = static_cast<int32_t>(c.v0());
    fd = t1;
    c.call(0x331C78u, 0x334FECu, {I(0x6001)}); // SRD_SetHistory
    if (fd < 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x331C78u, 0x335000u, {I(0x6100)}); // SRD_SetHistory
    c.call(0x331DB8u, 0x335010u, {I(fd), I(INT64_C(0)), I(2)}); // func_00331DB8
    t2 = static_cast<int64_t>(c.v0());
    size = t2;
    c.call(0x331C78u, 0x33501Cu, {I(0x6101)}); // SRD_SetHistory
    if (size < INT64_C(0))
    {
        result = 0;
        goto done;
    }
    c.call(0x331C78u, 0x335030u, {I(0x6200)}); // SRD_SetHistory
    c.call(0x331DB8u, 0x335040u, {I(fd), I(INT64_C(0)), I(0)}); // func_00331DB8
    t3 = static_cast<int64_t>(c.v0());
    r = static_cast<int32_t>(t3);
    c.call(0x331C78u, 0x335050u, {I(0x6201)}); // SRD_SetHistory
    if (r < 0)
    {
        result = 0;
        goto done;
    }
    if (size > INT64_C(4096))
    {
        size = INT64_C(4096);
    }
    c.call(0x331C78u, 0x335070u, {I(0x6300)}); // SRD_SetHistory
    c.call(0x331FA8u, 0x335084u, {I(fd), I(buf), I(static_cast<int32_t>(size))}); // func_00331FA8
    t4 = static_cast<int32_t>(c.v0());
    r = t4;
    c.call(0x331C78u, 0x335090u, {I(0x6301)}); // SRD_SetHistory
    if (r < 0)
    {
        c.call(0x331C78u, 0x3350A0u, {I(0x6500)}); // SRD_SetHistory
        c.call(0x331F50u, 0x3350A8u, {I(fd)}); // SRD_SceClose
        c.call(0x331C78u, 0x3350B0u, {I(0x6501)}); // SRD_SetHistory
        result = 0;
        goto done;
    }
    c.call(0x331C78u, 0x3350C0u, {I(0x6400)}); // SRD_SetHistory
    c.call(0x331F50u, 0x3350C8u, {I(fd)}); // SRD_SceClose
    c.call(0x331C78u, 0x3350D0u, {I(0x6401)}); // SRD_SetHistory
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333a10.c

// func_003350F0
template <class Env>
bool f3350F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    uint32_t name{};
    uint32_t tbl{};
    int32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    out = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    num = static_cast<int32_t>(c.arg(3));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x334EF0u, 0x335160u, {I(name), I((tbl + static_cast<uint32_t>((add((shl(c.s32(0x3DA388u), 3)), (add((mul(c.s32(0x3DA38Cu), i)), i)))))))}); // func_00334EF0
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                c.put32(out, c.s32((tbl + static_cast<uint32_t>((mul(i, 2))) * 4u)));
                c.put32((out + 0x4u), c.s32((tbl + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 4u)));
                goto done;
            }
        }
        i = add(i, 1);
    }
    c.put32(out, 0);
    c.put32((out + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00330480.c

// htci_get_finf
template <class Env>
bool f3351C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t out{};
    name = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    c.put32(out, 0);
    c.put32((out + 0x4u), 0);
    if (c.s32(0x3DA380u) != 0)
    {
        c.tail(0x3350F0u, {I(out), I(name), I(c.s32(0x3DA380u)), I(c.s32(0x3DA384u))}); // func_003350F0
    }
done:
    return c.leave();
}

// ---- src/cod/00318540.c

// htCiSetOpenMode
template <class Env>
bool f335218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 == 0)
    {
        c.put32(0x3DA390u, 0x8001);
    }
    else
    {
        if (a0 == 1)
        {
            c.put32(0x3DA390u, a0);
        }
        else
        {
            c.put32(0x3DA390u, 0x8001);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003DA394_335348
template <class Env>
bool f335348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3DA394u, a0);
done:
    return c.leave();
}

// ---- src/cod/00335360.c

// lsc_Alloc
template <class Env>
bool f335360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    r = 0x0u;
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        {
            if (static_cast<int32_t>(c.s8((0x3DA5F8u + static_cast<uint32_t>((mul(i, 568)))))) == 0)
            {
                r = (0x3DA5F8u + static_cast<uint32_t>((mul(i, 568))));
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_003353C0
template <class Env>
bool f3353C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x335CD8u, 0x3353D4u, {I(a0)}); // func_00335CD8
    c.call(0x3353F8u, 0x3353DCu, {I(a0)}); // LSC_Create
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x335CE0u, 0x3353E4u, {}); // func_00335CE0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003353f8.c

// LSC_Create
template <class Env>
bool f3353F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t lsc{};
    int32_t i{};
    uint32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    sj = static_cast<uint32_t>(c.arg(0));
    if (sj == 0x0u)
    {
        c.call(0x335D40u, 0x335420u, {I(0x454BB8u)}); // LSC_CallErrFunc
        result = 0x0u;
        goto done;
    }
    c.call(0x335CE8u, 0x335430u, {I(sp)}); // Forward33B658_335CE8
    c.call(0x335360u, 0x335438u, {}); // lsc_Alloc
    t1 = static_cast<int32_t>(c.v0());
    lsc = static_cast<uint32_t>(t1);
    if (lsc == 0x0u)
    {
        c.call(0x335D40u, 0x335450u, {I(0x454BE8u)}); // LSC_CallErrFunc
        goto L1_unlock;
    }
    c.put8((lsc + 0x1u), 0);
    c.put32((lsc + 0x8u), sj);
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x335470u, {I(sj), I(0)});
    t2 = static_cast<int32_t>(c.v0());
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x335488u, {I(sj), I(1)});
    t3 = static_cast<int32_t>(c.v0());
    c.put32((lsc + 0x18u), (add(t2, t3)));
    c.put32((lsc + 0x14u), (quotient((mul(c.s32((lsc + 0x18u)), 8)), 10)));
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((lsc + static_cast<uint32_t>(i) * 32u) + 0x50u), 0);
        }
        i = sub(i, 1);
    }
    c.put8(lsc, 1);
    L1_unlock:;
    c.call(0x335D00u, 0x3354E4u, {I(sp)}); // Forward33B670_335D00
    result = lsc;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00326800.c

// func_00335500
template <class Env>
bool f335500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x335CD8u, 0x335514u, {I(static_cast<int32_t>(a0))}); // func_00335CD8
    c.call(0x335530u, 0x33551Cu, {I(a0)}); // LSC_Destroy
    c.tail(0x335CE0u, {}); // func_00335CE0
done:
    return c.leave();
}

// ---- src/cod/00322c18.c

// LSC_Destroy
template <class Env>
bool f335530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0x0u)
    {
        c.call(0x335950u, 0x33554Cu, {}); // func_00335950
        c.put8(a0, 0);
        c.tail(0x3A52F0u, {I(a0), I(0), I(0x238u)}); // func_003A52F0
    }
done:
    return c.leave();
}

// ---- src/cod/0032d9b8.c

// func_00335580
template <class Env>
bool f335580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x335CD8u, 0x33559Cu, {I(static_cast<int32_t>(obj))}); // func_00335CD8
    c.call(0x3355C0u, 0x3355A8u, {I(obj), I(a1)}); // func_003355C0
    c.tail(0x335CE0u, {}); // func_00335CE0
done:
    return c.leave();
}

// ---- src/cod/003355c0.c

// func_003355C0
template <class Env>
bool f3355C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x28u), a1);
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// func_003355C8
template <class Env>
bool f3355C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x335CD8u, 0x3355E4u, {}); // func_00335CD8
    c.call(0x335610u, 0x3355F0u, {I(static_cast<uint32_t>(s0)), I(static_cast<uint32_t>(s1))}); // Tramp_003356B0_00335610
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x335CE0u, 0x3355F8u, {}); // func_00335CE0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Tramp_003356B0_00335610
template <class Env>
bool f335610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    uint32_t fname{};
    int32_t result{};
    int32_t t1{};
    lsc = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    c.tail(0x3356B0u, {I(lsc), I(fname), I(0x0u), I(0), I(0xFFFFF)}); // LSC_EntryFileRange
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00335638.c

// func_00335638
template <class Env>
bool f335638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t fsct{};
    int32_t sid{};
    int32_t t1{};
    int32_t result{};
    lsc = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    fsct = static_cast<int32_t>(c.arg(4));
    c.call(0x335CD8u, 0x33566Cu, {}); // func_00335CD8
    c.call(0x3356B0u, 0x335684u, {I(lsc), I(fname), I(dir), I(ofst), I(fsct)}); // LSC_EntryFileRange
    t1 = static_cast<int32_t>(c.v0());
    sid = t1;
    c.call(0x335CE0u, 0x33568Cu, {}); // func_00335CE0
    result = sid;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003356b0.c

// LSC_EntryFileRange
template <class Env>
bool f3356B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    uint32_t fname{};
    uint32_t dir{};
    int32_t ofst{};
    int32_t fsct{};
    uint32_t si{};
    int32_t last{};
    int32_t sid{};
    uint32_t len{};
    uint32_t i{};
    int32_t result{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    lsc = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    dir = static_cast<uint32_t>(c.arg(2));
    ofst = static_cast<int32_t>(c.arg(3));
    fsct = static_cast<int32_t>(c.arg(4));
    if (lsc == 0x0u)
    {
        c.call(0x335D40u, 0x3356F8u, {I(0x454C18u)}); // LSC_CallErrFunc
        result = (-1);
        goto done;
    }
    if (c.s32((lsc + 0x24u)) >= 16)
    {
        result = (-1);
        goto done;
    }
    if (fname == 0x0u)
    {
        c.call(0x335D40u, 0x335724u, {I(0x454C48u), I(fname)}); // LSC_CallErrFunc
        result = (-1);
        goto done;
    }
    si = ((lsc + static_cast<uint32_t>(c.s32((lsc + 0x1Cu))) * 32u) + 0x38u);
    c.put32((si + 0x4u), fname);
    last = (remainder((sub((add(c.s32((lsc + 0x1Cu)), 16)), 1)), 16));
    sid = (c.s32(((lsc + static_cast<uint32_t>(last) * 32u) + 0x38u)) == 0x7FFFFFFF ? 0 : (add(c.s32(((lsc + static_cast<uint32_t>(last) * 32u) + 0x38u)), 1)));
    c.put32(si, sid);
    c.call(0x3A58DCu, 0x335790u, {I(fname)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    len = t1;
    c.put32((si + 0x8u), 0);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((si + 0x8u), add(c.s32((si + 0x8u)), static_cast<int32_t>(static_cast<uint8_t>(c.s8((fname + i))))));
        }
        i = i + 1u;
    }
    c.put32((si + 0xCu), dir);
    c.put32((si + 0x10u), ofst);
    c.put32((si + 0x14u), fsct);
    c.put32((si + 0x18u), 0);
    c.put32((si + 0x1Cu), 0);
    c.put32((lsc + 0x1Cu), (remainder((add(c.s32((lsc + 0x1Cu)), 1)), 16)));
    c.put32((lsc + 0x24u), add(c.s32((lsc + 0x24u)), 1));
    if (static_cast<int32_t>(c.s8((lsc + 0x1u))) == 1)
    {
        c.put8((lsc + 0x1u), 2);
    }
    result = sid;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_00335848
template <class Env>
bool f335848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x335CD8u, 0x33585Cu, {}); // func_00335CD8
    c.call(0x335878u, 0x335864u, {I(a0)}); // LSC_ResetEntry
    c.tail(0x335CE0u, {}); // func_00335CE0
done:
    return c.leave();
}

// ---- src/cod/003252f8.c

// LSC_ResetEntry
template <class Env>
bool f335878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (p == 0x0u)
    {
        c.tail(0x335D40u, {I(0x454C78u)}); // LSC_CallErrFunc
        goto done;
    }
    if (static_cast<int32_t>(c.s8((p + 0x1u))) != 0)
    {
        goto done;
    }
    c.put32((p + 0x1Cu), 0);
    c.put32((p + 0x20u), 0);
    c.put32((p + 0x24u), 0);
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_003358B8
template <class Env>
bool f3358B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x335CD8u, 0x3358CCu, {}); // func_00335CD8
    c.call(0x3358E8u, 0x3358D4u, {I(a0)}); // LSC_Start
    c.tail(0x335CE0u, {}); // func_00335CE0
done:
    return c.leave();
}

// ---- src/cod/003358e8.c

// LSC_Start
template <class Env>
bool f3358E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (s0 == 0x0u)
    {
        c.tail(0x335D40u, {I(0x454CA8u)}); // LSC_CallErrFunc
        goto done;
    }
    if (static_cast<int32_t>(c.s8((s0 + 0x1u))) != 0)
    {
        c.call(0x335950u, 0x33592Cu, {I(s0)}); // func_00335950
    }
    v = c.s32((s0 + 0x24u));
    if (v > 0)
    {
        c.put8((s0 + 0x1u), 2);
    }
    else
    {
        c.put8((s0 + 0x1u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_00335950
template <class Env>
bool f335950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x335CD8u, 0x335964u, {I(a0)}); // func_00335CD8
    c.call(0x335980u, 0x33596Cu, {I(a0)}); // LSC_Stop
    c.tail(0x335CE0u, {}); // func_00335CE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// LSC_Stop
template <class Env>
bool f335980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v0{};
    int32_t v1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (!(s0 != 0))
    {
        c.tail(0x335D40u, {I(0x454CD8u)}); // LSC_CallErrFunc
        goto done;
    }
    t1 = static_cast<int32_t>(c.s8((s0 + 0x1u)));
    v0 = t1;
    if (!(t1 != 0))
    {
        goto L1_end;
    }
    a0 = static_cast<uint32_t>(c.s32((s0 + 0x28u)));
    c.put8((s0 + 0x1u), 0);
    if (!(a0 != 0))
    {
        goto L2_common_0x2C;
    }
    v1 = static_cast<int32_t>(c.s8((s0 + 0x2u)));
    if (v1 != 1)
    {
        c.put32((s0 + 0x2Cu), 0);
        goto L3_common_exit;
    }
    c.call(0x328368u, 0x3359E0u, {I(a0)}); // ADXSTM_Stop
    c.put8((s0 + 0x2u), 0);
    L2_common_0x2C:;
    c.put32((s0 + 0x2Cu), 0);
    L3_common_exit:;
    c.call(0x335848u, 0x3359F0u, {I(s0)}); // func_00335848
    c.put32((s0 + 0x34u), 0);
    L1_end:;
done:
    return c.leave();
}

// ---- src/cod/00335a18.c

// _InitSys
template <class Env>
bool f335A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x335CD8u, 0x335A28u, {}); // func_00335CD8
    c.call(0x335A40u, 0x335A30u, {}); // func_00335A40
    c.tail(0x335CE0u, {}); // func_00335CE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// LSC_ExecServer
template <class Env>
bool f335A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t s0{};
    int32_t s1{};
    int32_t s2{};
    s0 = static_cast<int32_t>(0x3DA5F8u);
    s1 = 31;
    s2 = 1;
    for (;;)
    {
        {
            if (static_cast<int32_t>(c.s8(static_cast<uint32_t>(s0))) == s2)
            {
                c.call(0x336218u, 0x335A7Cu, {I(s0)}); // lsc_ExecHndl
            }
            s1 = sub(s1, 1);
            s0 = add(s0, 568);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00335AA0
template <class Env>
bool f335AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    lsc = static_cast<uint32_t>(c.arg(0));
    c.call(0x335CD8u, 0x335AB4u, {I(static_cast<int32_t>(lsc))}); // func_00335CD8
    c.call(0x335AD8u, 0x335ABCu, {I(lsc)}); // func_00335AD8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x335CE0u, 0x335AC4u, {}); // func_00335CE0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031edd0.c

// func_00335AD8
template <class Env>
bool f335AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x335D40u, 0x335AF0u, {I(0x454D38u)}); // LSC_CallErrFunc
        result = (-1);
        goto done;
    }
    result = static_cast<int32_t>(c.s8((a0 + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00335B08
template <class Env>
bool f335B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x335CD8u, 0x335B1Cu, {I(a0)}); // func_00335CD8
    c.call(0x335B40u, 0x335B24u, {I(a0)}); // func_00335B40
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x335CE0u, 0x335B2Cu, {}); // func_00335CE0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00318418.c

// func_00335B40
template <class Env>
bool f335B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0)
    {
        result = c.s32((a0 + 0x24u));
        goto done;
    }
    c.call(0x335D40u, 0x335B58u, {I(0x454D68u)}); // LSC_CallErrFunc
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00335b88.c

// func_00335B88
template <class Env>
bool f335B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x335CD8u, 0x335BA4u, {}); // func_00335CD8
    c.call(0x335BC8u, 0x335BB0u, {I(a0), I(a1)}); // LSC_SetFlowLimit
    c.tail(0x335CE0u, {}); // func_00335CE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00335b.c

// LSC_SetFlowLimit
template <class Env>
bool f335BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    int32_t min_{};
    lsc = static_cast<uint32_t>(c.arg(0));
    min_ = static_cast<int32_t>(c.arg(1));
    if (lsc == 0x0u)
    {
        c.tail(0x335D40u, {I(0x454F10u)}); // LSC_CallErrFunc
        goto done;
    }
    if (((min_ < 0) || (min_ > c.s32((lsc + 0x18u)))))
    {
        c.tail(0x335D40u, {I(0x454F40u), I(min_)}); // LSC_CallErrFunc
        goto done;
    }
    c.put32((lsc + 0x14u), min_);
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// LSC_CallStatFunc
template <class Env>
bool f335C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x3DA4C4u) != 0)
    {
        c.callAt(c.u32(0x3DA4C4u), 0x335C58u, {I(c.s32(0x3DA4C8u)), I(c.s32(0x3DA4CCu))});
    }
done:
    return c.leave();
}

// ---- src/cod/0032d9b8.c

// func_00335C68
template <class Env>
bool f335C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x335CD8u, 0x335C84u, {I(a0)}); // func_00335CD8
    c.call(0x335CA8u, 0x335C90u, {I(a0), I(a1)}); // func_00335CA8
    c.tail(0x335CE0u, {}); // func_00335CE0
done:
    return c.leave();
}

// ---- src/cod/0032b7.c

// func_00335CA8
template <class Env>
bool f335CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 == 0)
    {
        c.tail(0x335D40u, {I(0x454FA0u)}); // LSC_CallErrFunc
    }
    else
    {
        c.put8((static_cast<uint32_t>(a0) + 0x3u), static_cast<uint8_t>(a1));
    }
done:
    return c.leave();
}

// ---- src/cod/002b6310.c

// func_00335CD8
template <class Env>
bool f335CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// func_00335CE0
template <class Env>
bool f335CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward33B658_335CE8
template <class Env>
bool f335CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t crs{};
    crs = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Forward33B670_335D00
template <class Env>
bool f335D00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t crs{};
    crs = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/00335d18.c

// func_00335D18
template <class Env>
bool f335D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    if (a == 0)
    {
        c.put32(0x3DA4D0u, 0);
        c.put32(0x3DA4D4u, 0);
    }
    else
    {
        c.put32(0x3DA4D0u, a);
        c.put32(0x3DA4D4u, b);
    }
done:
    return c.leave();
}

// ---- src/cod/00335dd0.c

// func_00335DD0
template <class Env>
bool f335DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00335dd8.c

// func_00335DD8
template <class Env>
bool f335DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// LSC_Init
template <class Env>
bool f335DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    int32_t v3{};
    v3 = c.s32(0x3DA5D8u);
    c.call(0x335CE8u, 0x335E00u, {I(sp)}); // Forward33B658_335CE8
    s0 = 0x3DA5F0u;
    if (!(c.s32(s0) != 0))
    {
        c.call(0x3A52F0u, 0x335E28u, {I(0x3DA5F8u), I(0), I(0x4700u)}); // func_003A52F0
        c.call(0x335DD0u, 0x335E30u, {}); // func_00335DD0
        c.call(0x335D18u, 0x335E3Cu, {I(0), I(0)}); // func_00335D18
    }
    c.put32(s0, (add(c.s32(s0), 1)));
    c.call(0x335D00u, 0x335E50u, {I(sp)}); // Forward33B670_335D00
done:
    return c.leave();
}

// ---- src/cod/00335f20.c

// lsc_StatWait
template <class Env>
bool f335F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    uint32_t si{};
    uint32_t name{};
    uint32_t len{};
    uint32_t i{};
    int32_t sum{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    lsc = static_cast<uint32_t>(c.arg(0));
    si = ((lsc + static_cast<uint32_t>(c.s32((lsc + 0x20u))) * 32u) + 0x38u);
    if (c.s32((lsc + 0x24u)) > 0)
    {
        c.call(0x3282D0u, 0x335F58u, {I(c.u32((lsc + 0x28u)))}); // ADXSTM_StopNw
        c.call(0x327FA8u, 0x335F60u, {I(c.u32((lsc + 0x28u)))}); // ADXSTM_ReleaseFileNw
        name = c.u32((si + 0x4u));
        c.call(0x3A58DCu, 0x335F6Cu, {I(name)}); // strlen
        t1 = static_cast<uint32_t>(c.v0());
        len = t1;
        sum = 0;
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < len)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                sum = add(sum, static_cast<int32_t>(static_cast<uint8_t>(c.s8((name + i)))));
            }
            i = i + 1u;
        }
        if (sum != c.s32((si + 0x8u)))
        {
            c.tail(0x335D40u, {I(0x455000u), I(c.u32((si + 0x4u))), I(len), I(sum)}); // LSC_CallErrFunc
            goto done;
        }
        c.call(0x327E18u, 0x335FE0u, {I(c.u32((lsc + 0x28u))), I(c.u32((si + 0x4u))), I(c.u32((si + 0xCu))), I(c.s32((si + 0x10u))), I(c.s32((si + 0x14u)))}); // ADXSTM_BindFileNw
        c.call(0x328448u, 0x335FECu, {I(c.u32((lsc + 0x28u))), I(c.s32((si + 0x14u)))}); // ADXSTM_SetEos
        c.put32((lsc + 0x2Cu), c.s32((si + 0x14u)));
        c.put32((si + 0x1Cu), 0);
        c.put8((lsc + 0x2u), 0);
        c.call(0x328C80u, 0x33600Cu, {I(c.u32((lsc + 0x28u))), I(c.s32((lsc + 0x14u))), I(c.s32((lsc + 0x18u)))}); // func_00328C80
        c.call(0x3280D8u, 0x336018u, {I(c.u32((lsc + 0x28u))), I(0)}); // func_003280D8
        c.call(0x3281C8u, 0x336020u, {I(c.u32((lsc + 0x28u)))}); // func_003281C8
        c.put8((lsc + 0x2u), 1);
        c.put32((si + 0x18u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00324040.c

// lsc_StatRead
template <class Env>
bool f336048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t s1{};
    int32_t t1{};
    int32_t t2{};
    int32_t t{};
    s0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((s0 + 0x28u)) == 0)
    {
        c.tail(0x335D40u, {I(0x455040u)}); // LSC_CallErrFunc
        goto done;
    }
    s1 = ((s0 + static_cast<uint32_t>((shl(c.s32((s0 + 0x20u)), 5)))) + 0x38u);
    c.call(0x328098u, 0x336098u, {I(c.u32((s0 + 0x28u)))}); // func_00328098
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 2:;
        c.call(0x328140u, 0x3360E0u, {I(c.s32((s0 + 0x28u)))}); // func_00328140
        t2 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x1Cu), t2);
        break;
        case 3:;
        t = c.s32((s0 + 0x2Cu));
        c.put32((s1 + 0x18u), 2);
        c.put32((s1 + 0x1Cu), t);
        break;
        case 4:;
        c.put8((s0 + 0x1u), 3);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00336110.c

// lsc_StatEnd
template <class Env>
bool f336110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lsc{};
    uint32_t fname{};
    int32_t ofst{};
    int32_t fsct{};
    uint32_t dir{};
    uint32_t si{};
    int32_t t1{};
    lsc = static_cast<uint32_t>(c.arg(0));
    fname = 0x0u;
    ofst = 0;
    fsct = 0;
    dir = 0x0u;
    if (c.u32((lsc + 0x28u)) == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((lsc + 0x3u))) == 1)
    {
        si = ((lsc + static_cast<uint32_t>(c.s32((lsc + 0x20u))) * 32u) + 0x38u);
        ofst = c.s32((si + 0x10u));
        fname = c.u32((si + 0x4u));
        dir = c.u32((si + 0xCu));
        fsct = c.s32((si + 0x14u));
    }
    c.put32((lsc + 0x20u), (remainder((add(c.s32((lsc + 0x20u)), 1)), 16)));
    t1 = sub(c.s32((lsc + 0x24u)), 1);
    c.put32((lsc + 0x24u), t1);
    if (t1 <= 0)
    {
        c.call(0x335C30u, 0x3361C0u, {}); // LSC_CallStatFunc
        c.put8((lsc + 0x1u), 1);
    }
    if (static_cast<int32_t>(c.s8((lsc + 0x3u))) == 1)
    {
        c.call(0x335638u, 0x3361F0u, {I(lsc), I(fname), I(dir), I(ofst), I(fsct)}); // func_00335638
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward33B658_3362E8
template <class Env>
bool f3362E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Forward33B670_336300
template <class Env>
bool f336300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/003327d8.c

// mfCiGetInterface
template <class Env>
bool f336318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x3DED08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward3A9228_336360
template <class Env>
bool f336360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x3A9228u, {}); // func_003A9228
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00336378.c

// mfci_str_to_uint_ptr
template <class Env>
bool f336378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t endp{};
    int32_t base{};
    int32_t acc_{};
    uint8_t c_{};
    int32_t d{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    endp = static_cast<uint32_t>(c.arg(1));
    base = static_cast<int32_t>(c.arg(2));
    acc_ = 0;
    for (;;)
    {
        {
            c_ = c.u8(p);
            if (static_cast<uint32_t>((sub(static_cast<int32_t>(c_), 48))) < 0xAu)
            {
                d = (sub(static_cast<int32_t>(static_cast<int8_t>(c_)), 48));
            }
            else
            {
                if (static_cast<uint32_t>((sub(static_cast<int32_t>(c_), 97))) < 6u)
                {
                    d = (sub(static_cast<int32_t>(static_cast<int8_t>(c_)), 87));
                }
                else
                {
                    if (static_cast<uint32_t>((sub(static_cast<int32_t>(c_), 65))) < 6u)
                    {
                        d = (sub(static_cast<int32_t>(static_cast<int8_t>(c_)), 55));
                    }
                    else
                    {
                        break;
                    }
                }
            }
            acc_ = (add((mul(acc_, base)), d));
            p = p + 1u;
        }
        c.loop();
    }
    c.put32(endp, p);
    result = acc_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003363f8.c

// MemFile_readMapHeader
template <class Env>
bool f3363F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t map{};
    uint32_t avail{};
    uint32_t first{};
    uint32_t t1{};
    int32_t t2{};
    int64_t t3{};
    uint32_t result{};
    map = static_cast<uint32_t>(c.arg(0));
    avail = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A58DCu, 0x336414u, {I(map)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 >= 0x12u)
    {
        c.call(0x336330u, 0x33642Cu, {I(0x0u), I(0x0u)}); // func_00336330
    }
    c.put32(sp, map);
    c.call(0x336378u, 0x336440u, {I(map), I(sp), I(16)}); // mfci_str_to_uint_ptr
    t2 = static_cast<int32_t>(c.v0());
    first = static_cast<uint32_t>(t2);
    if (static_cast<int32_t>(c.s8(c.u32(sp))) != 0)
    {
        c.put32(sp, c.u32(sp) + 1u);
    }
    if (avail != 0x0u)
    {
        c.call(0x336360u, 0x336470u, {I(c.u32(sp)), I(sp), I(16)}); // Forward3A9228_336360
        t3 = static_cast<int64_t>(c.v0());
        c.put32(avail, static_cast<int32_t>(t3));
    }
    result = first;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00336498.c

// func_00336498
template <class Env>
bool f336498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/001507b8.c

// mfCiExecServer
template <class Env>
bool f3364A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    p = 0x3DED70u;
    i = 39;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(p)) != 0)
            {
                c.call(0x336498u, 0x3364D4u, {I(p)}); // func_00336498
            }
            p = p + static_cast<uint32_t>(56);
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003DECFC_D_003DED00_3364F8
template <class Env>
bool f3364F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x3DECFCu, a0);
    c.put32(0x3DED00u, a1);
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// mfCiGetFileSize
template <class Env>
bool f336510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3363F8u, 0x336520u, {I(a0), I(sp)}); // MemFile_readMapHeader
    result = c.s32(sp);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward3A52F0_336588
template <class Env>
bool f336588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3A52F0u, {I(hn), I(0), I(0x38u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/003365a8.c

// mfci_reset_hn
template <class Env>
bool f3365A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t n{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.put32((hn + 0x4u), 2048);
    c.call(0x336510u, 0x3365C8u, {I((hn + 0x1Cu))}); // mfCiGetFileSize
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    c.put32((hn + 0x8u), n);
    c.put32((hn + 0xCu), (quotient((sub((add(n, c.s32((hn + 0x4u)))), 1)), c.s32((hn + 0x4u)))));
    c.put8(hn, 1);
    c.put32((hn + 0x18u), 0);
    c.put32((hn + 0x14u), 0);
    c.put8((hn + 0x1u), 0);
    c.put32((hn + 0x10u), 0);
done:
    return c.leave();
}

// ---- src/cod/00336618.c

// mfCiOpen
template <class Env>
bool f336618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fname{};
    int32_t a1{};
    int32_t a2{};
    uint32_t hn{};
    uint32_t result{};
    int32_t t1{};
    fname = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (fname == 0x0u)
    {
        c.call(0x336330u, 0x33667Cu, {I(fname), I(0x455090u)}); // func_00336330
        result = 0x0u;
        goto done;
    }
    if (a2 != 0)
    {
        c.call(0x336330u, 0x33667Cu, {I(0), I(0x4550B8u)}); // func_00336330
        result = 0x0u;
        goto done;
    }
    c.call(0x336530u, 0x336660u, {}); // mfci_alloc
    t1 = static_cast<int32_t>(c.v0());
    hn = static_cast<uint32_t>(t1);
    if (hn == 0x0u)
    {
        c.call(0x336330u, 0x33667Cu, {I(0), I(0x4550E0u)}); // func_00336330
        result = 0x0u;
        goto done;
    }
    c.call(0x3A57C4u, 0x336694u, {I((hn + 0x1Cu)), I(fname)}); // func_003A57C4
    c.call(0x3365A8u, 0x33669Cu, {I(hn)}); // mfci_reset_hn
    result = hn;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003366b8.c

// mfCiClose
template <class Env>
bool f3366B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        goto done;
    }
    c.call(0x336980u, 0x3366D4u, {}); // mfCiStopTr
    if (static_cast<int32_t>(c.s8(hn)) == 1)
    {
        c.put8(hn, 0);
        c.call(0x336588u, 0x3366ECu, {I(hn)}); // Forward3A52F0_336588
    }
done:
    return c.leave();
}

// mfCiSeek
template <class Env>
bool f336700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t off{};
    int32_t whence{};
    int32_t pos{};
    int32_t len{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    off = static_cast<int32_t>(c.arg(1));
    whence = static_cast<int32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x336330u, 0x336730u, {I(hn), I(0x455110u)}); // func_00336330
        result = 0;
        goto done;
    }
    c.call(0x3362E8u, 0x336740u, {}); // Forward33B658_3362E8
    if (whence == 0)
    {
        c.put32((hn + 0x10u), off);
    }
    else
    {
        if (whence == 2)
        {
            c.put32((hn + 0x10u), (add(c.s32((hn + 0xCu)), off)));
        }
        else
        {
            if (whence == 1)
            {
                c.put32((hn + 0x10u), (add(c.s32((hn + 0x10u)), off)));
            }
        }
    }
    len = c.s32((hn + 0xCu));
    pos = c.s32((hn + 0x10u));
    if (pos >= len)
    {
        pos = len;
    }
    if (pos < 0)
    {
        pos = 0;
    }
    c.put32((hn + 0x10u), pos);
    c.call(0x336300u, 0x3367A0u, {}); // Forward33B670_336300
    result = c.s32((hn + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// mfCiTell
template <class Env>
bool f3367C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x336330u, 0x3367DCu, {I(hn), I(0x455130u)}); // func_00336330
        result = 0;
        goto done;
    }
    result = c.s32((hn + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003367f8.c

// mfCiReqRd
template <class Env>
bool f3367F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t nsct{};
    uint32_t buf{};
    uint32_t base{};
    int32_t d{};
    int32_t n{};
    int32_t off{};
    int32_t size{};
    int32_t cp{};
    int32_t m{};
    int32_t result{};
    uint32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    nsct = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    if (h == 0x0u)
    {
        c.call(0x336330u, 0x336854u, {I(h), I(0x455150u)}); // func_00336330
        result = 0;
        goto done;
    }
    if (nsct < 0)
    {
        c.call(0x336330u, 0x336854u, {I(h), I(0x455170u)}); // func_00336330
        result = 0;
        goto done;
    }
    if (buf == 0x0u)
    {
        c.call(0x336330u, 0x336854u, {I(h), I(0x455190u)}); // func_00336330
        result = 0;
        goto done;
    }
    if (nsct == 0)
    {
        c.put8((h + 0x1u), 1);
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((h + 0x1u))) == 2)
    {
        result = 0;
        goto done;
    }
    c.call(0x3362E8u, 0x33688Cu, {}); // Forward33B658_3362E8
    c.put32((h + 0x14u), 0);
    d = (sub(c.s32((h + 0xCu)), c.s32((h + 0x10u))));
    n = d;
    if (nsct < d)
    {
        n = nsct;
    }
    off = (mul(c.s32((h + 0x10u)), c.s32((h + 0x4u))));
    size = (mul(n, c.s32((h + 0x4u))));
    c.put32((h + 0x18u), n);
    if (size == 0)
    {
        c.put8((h + 0x1u), 1);
        c.call(0x336300u, 0x3368C4u, {}); // Forward33B670_336300
        result = 0;
        goto done;
    }
    c.put32((h + 0x30u), off);
    c.put32((h + 0x34u), size);
    c.put8((h + 0x1u), 2);
    c.call(0x3363F8u, 0x3368E8u, {I((h + 0x1Cu)), I(sp)}); // MemFile_readMapHeader
    t1 = static_cast<uint32_t>(c.v0());
    base = t1;
    m = (sub(c.s32(sp), c.s32((h + 0x30u))));
    cp = c.s32((h + 0x34u));
    if (m < cp)
    {
        cp = m;
    }
    c.call(0x336300u, 0x336908u, {}); // Forward33B670_336300
    c.call(0x3A5148u, 0x33691Cu, {I(buf), I((base + static_cast<uint32_t>(c.s32((h + 0x30u))))), I(static_cast<uint32_t>(c.s32((h + 0x34u))))}); // func_003A5148
    c.call(0x3A52F0u, 0x336930u, {I((buf + static_cast<uint32_t>(cp))), I(0), I(static_cast<uint32_t>((sub(c.s32((h + 0x34u)), cp))))}); // func_003A52F0
    c.call(0x3362E8u, 0x336938u, {}); // Forward33B658_3362E8
    c.put8((h + 0x1u), 1);
    c.put32((h + 0x10u), add(c.s32((h + 0x10u)), c.s32((h + 0x18u))));
    c.put32((h + 0x14u), (mul(c.s32((h + 0x18u)), c.s32((h + 0x4u)))));
    c.call(0x336300u, 0x336960u, {}); // Forward33B670_336300
    result = c.s32((h + 0x18u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333b00.c

// mfCiStopTr
template <class Env>
bool f336980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x336330u, {I(a0), I(0x4551B8u)}); // func_00336330
        goto done;
    }
    c.call(0x3362E8u, 0x3369B8u, {}); // Forward33B658_3362E8
    c.put8((a0 + 0x1u), 0);
    c.tail(0x336300u, {}); // Forward33B670_336300
done:
    return c.leave();
}

// ---- src/cod/003366b8.c

// mfCiGetStat
template <class Env>
bool f3369D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x336330u, 0x3369ECu, {I(hn), I(0x4551B8u)}); // func_00336330
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s8((hn + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// mfCiGetSctLen
template <class Env>
bool f336A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x336330u, 0x336A24u, {I(hn), I(0x4551D0u)}); // func_00336330
        result = 0;
        goto done;
    }
    result = c.s32((hn + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00336a40.c

// mfCiSetSctLen
template <class Env>
bool f336A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t a{};
    int32_t u{};
    int32_t t{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (p == 0x0u)
    {
        c.tail(0x336330u, {I(p), I(0x4551E8u)}); // func_00336330
        goto done;
    }
    a = c.s32((p + 0x8u));
    u = c.s32((p + 0x10u));
    t = c.s32((p + 0x4u));
    c.put32((p + 0x4u), n);
    c.put32((p + 0xCu), (quotient((sub((add(a, n)), 1)), n)));
    c.put32((p + 0x10u), (quotient((mul(u, t)), n)));
    c.put32((p + 0x14u), (mul(c.s32((p + 0x18u)), n)));
done:
    return c.leave();
}

// ---- src/cod/003366b8.c

// mfCiGetNumTr
template <class Env>
bool f336AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn == 0x0u)
    {
        c.call(0x336330u, 0x336ADCu, {I(hn), I(0x4551B8u)}); // func_00336330
        result = 0;
        goto done;
    }
    result = c.s32((hn + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00336b00.c

// mfCiOptFn1
template <class Env>
bool f336B00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    r = 0;
    if (hn == 0x0u)
    {
        result = 0;
        goto done;
    }
    switch (id)
    {
        case 200:;
        break;
        case 201:;
        c.call(0x336AC0u, 0x336B78u, {I(hn)}); // func_00336AC0
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        break;
        case 202:;
        break;
        case 203:;
        c.call(0x336510u, 0x336B88u, {I(hn)}); // mfCiGetFileSize
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        break;
        case 204:;
        break;
        case 205:;
        c.call(0x336510u, 0x336B88u, {I(hn)}); // mfCiGetFileSize
        t3 = static_cast<int32_t>(c.v0());
        r = t3;
        break;
        case 299:;
        break;
        case 401:;
        r = 1;
        break;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00336ba8.c

// ADXT_AttachDolbyProLogicII
template <class Env>
bool f336BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t a1{};
    int32_t a2{};
    uint32_t w{};
    uint32_t enc{};
    uint32_t t1{};
    adxt = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s8((adxt + 0x3u))) < 2)
    {
        c.tail(0x33F130u, {I(0x455290u)}); // func_0033F130
        goto done;
    }
    c.call(0x329EA8u, 0x336C08u, {I(adxt)}); // ADXT_Stop
    c.call(0x336CE0u, 0x336C10u, {I(adxt)}); // func_00336CE0
    c.call(0x3403F8u, 0x336C20u, {I(0x336E70u), I(0)}); // PL2ENC_SetCbErr
    c.call(0x340480u, 0x336C28u, {I(0)}); // PL2ENC_Init
    w = c.u32((c.u32((adxt + 0x4u)) + 0x4u));
    c.call(0x325C60u, 0x336C34u, {}); // Forward33B658_325C60
    c.call(0x340538u, 0x336C40u, {I(a1), I(a2)}); // func_00340538
    t1 = static_cast<uint32_t>(c.v0());
    enc = t1;
    if (enc == 0x0u)
    {
        c.tail(0x33F130u, {I(0x4552D0u)}); // func_0033F130
        goto done;
    }
    c.call(0x340920u, 0x336C7Cu, {I(enc), I(c.s32((w + 0xECu))), I(c.s32((w + 0xF0u)))}); // PL2ENC_SetPos
    c.put32((w + 0xE8u), enc);
    c.put32(0x3D1424u, 0x336DB0u);
    c.put32(0x3E9D4Cu, 0x336E38u);
    c.put32(0x3E9D50u, 0x336E20u);
    c.put32(0x3CF9ECu, 0x336E58u);
    c.tail(0x325C78u, {}); // Forward33B670_325C78
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_00336CE0
template <class Env>
bool f336CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.u32(0x3D1424u) != 0)
    {
        c.callAt(c.u32(0x3D1424u), 0x336CFCu, {});
    }
done:
    return c.leave();
}

// ---- src/cod/00336d08.c

// ADXT_SetOutPos
template <class Env>
bool f336D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    int32_t x{};
    int32_t y{};
    uint32_t c_{};
    uint32_t enc{};
    adxt = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    if (adxt == 0x0u)
    {
        c.tail(0x33F130u, {I(0x455308u)}); // func_0033F130
        goto done;
    }
    c_ = c.u32((c.u32((adxt + 0x4u)) + 0x4u));
    enc = c.u32((c_ + 0xE8u));
    if (((static_cast<int32_t>(c.s8((adxt + 0x3u))) < 2) || (enc == 0x0u)))
    {
        c.tail(0x33F130u, {I(0x455330u)}); // func_0033F130
        goto done;
    }
    c.call(0x340920u, 0x336D90u, {I(enc), I(x), I(y)}); // PL2ENC_SetPos
    c.put32((c_ + 0xECu), x);
    c.put32((c_ + 0xF0u), y);
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// PL2LINK_DetachDolbyProLogicII
template <class Env>
bool f336DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v0{};
    uint32_t s1{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.u32((a0 + 0x4u));
    s1 = c.u32((v0 + 0x4u));
    s0 = c.u32((s1 + 0xE8u));
    if (s0 == 0x0u)
    {
        goto done;
    }
    c.call(0x329EA8u, 0x336DDCu, {I(a0)}); // ADXT_Stop
    c.call(0x325C60u, 0x336DE4u, {}); // Forward33B658_325C60
    c.call(0x340680u, 0x336DECu, {I(s0)}); // PL2ENC_Destroy
    c.put32((s1 + 0xE8u), 0x0u);
    c.call(0x3404F0u, 0x336DF8u, {I(0x0u)}); // PL2ENC_Finish
    c.tail(0x325C78u, {}); // Forward33B670_325C78
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward3406D0_336E20
template <class Env>
bool f336E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3406D0u, {I(c.u32((adxb + 0xE8u)))}); // PL2ENC_Reset
done:
    return c.leave();
}

// PL2LINK_Encode
template <class Env>
bool f336E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int16_t smpl{};
    uint32_t l{};
    uint32_t r{};
    adxb = static_cast<uint32_t>(c.arg(0));
    smpl = static_cast<int16_t>(c.arg(1));
    l = static_cast<uint32_t>(c.arg(2));
    r = static_cast<uint32_t>(c.arg(3));
    c.tail(0x340740u, {I(c.u32((adxb + 0xE8u))), I16(smpl), I(l), I(r)}); // PL2ENC_Encode
done:
    return c.leave();
}

// Forward340A20_336E58
template <class Env>
bool f336E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t sfreq{};
    adxb = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    c.tail(0x340A20u, {I(c.u32((adxb + 0xE8u))), I(sfreq)}); // PL2ENC_SetFrequency
done:
    return c.leave();
}

// Forward33F130_336E70
template <class Env>
bool f336E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t msg{};
    a0 = static_cast<int32_t>(c.arg(0));
    msg = static_cast<uint32_t>(c.arg(1));
    c.tail(0x33F130u, {I(msg)}); // func_0033F130
done:
    return c.leave();
}

// ---- src/cod/00336e88.c

// PS2RNA_SetupVoice
template <class Env>
bool f336E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t n{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    if (a < 0)
    {
        c.tail(0x3260C8u, {I(0x455398u), I(a)}); // ADXPS2_PrintfErr
        goto done;
    }
    if (b < 0)
    {
        c.tail(0x3260C8u, {I(0x4553C8u), I(b)}); // ADXPS2_PrintfErr
        goto done;
    }
    n = (add((mul(a, 2)), b));
    if (n > 32)
    {
        c.tail(0x3260C8u, {I(0x4553F8u), I(32)}); // ADXPS2_PrintfErr
        goto done;
    }
    c.put32(0x3E0708u, n);
    c.put32(0x3E0730u, a);
    c.put32(0x3E0734u, b);
    c.put32(0x3E070Cu, (mul(n, 0x4100)));
    c.put32(0x3E0710u, 1);
done:
    return c.leave();
}

// ps2rna_finish_psj
template <class Env>
bool f337240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x3E0708u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            e = (0x3E0768u + static_cast<uint32_t>(i) * 24u);
            p = c.u32((e + 0x4u));
            if (p != 0x0u)
            {
                c.call(0x33AF28u, 0x337280u, {I(p)}); // SJRMT_Destroy
            }
            if (c.u32((e + 0x8u)) != 0x0u)
            {
                c.callAt(c.u32((c.u32(c.u32((e + 0x8u))) + 0xCu)), 0x33729Cu, {I(c.u32((e + 0x8u)))});
            }
            if (c.u32((e + 0xCu)) != 0x0u)
            {
                c.call(0x33B520u, 0x3372B0u, {I(c.u32((e + 0xCu)))}); // SJX_Destroy
            }
            c.call(0x3A52F0u, 0x3372C4u, {I((0x3E0768u + static_cast<uint32_t>(i) * 24u)), I(0), I(0x18u)}); // func_003A52F0
        }
        i = add(i, 1);
    }
    if (static_cast<int32_t>(c.s8(0x3E071Cu)) == 1)
    {
        c.call(0x3B5A50u, 0x337300u, {I(c.u32(0x3E0714u))}); // Tramp_sceSifFreeSysMemory_3B5A50
        c.put32(0x3E0714u, 0x0u);
        c.put8(0x3E071Cu, 0);
    }
done:
    return c.leave();
}

// ps2rna_get_psj
template <class Env>
bool f337320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    e = 0x0u;
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x3E0708u))) break;
        {
            e = (0x3E0768u + static_cast<uint32_t>(i) * 24u);
            if (static_cast<int32_t>(c.s8(e)) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == c.s32(0x3E0708u))
    {
        result = 0x0u;
        goto done;
    }
    c.put8(e, 1);
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00337398.c

// func_00337398
template <class Env>
bool f337398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8(a0, 0);
done:
    return c.leave();
}

// ---- src/cod/00337a00.c

// func_00337A00
template <class Env>
bool f337A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t v{};
    uint32_t res{};
    int32_t t1{};
    int32_t t2{};
    if (((c.s32(0x3E0710u) != 1) || (c.s32(0x3E0708u) > 0)))
    {
        c.call(0x33FD70u, 0x337A3Cu, {I(0x455668u), I((sp + 0x20u))}); // CRICFG_Read
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.put32(sp, c.s32((sp + 0x20u)));
        }
        else
        {
            c.put32(sp, 0xBB80);
        }
        res = 0x3E0750u;
        c.put32((sp + 0x4u), static_cast<int32_t>(c.u16(0x3E0764u)));
        c.put32((sp + 0x8u), static_cast<int32_t>(c.u16(0x3E0766u)));
        c.call(0x332670u, 0x337A8Cu, {I(12), I(sp), I(3), I((sp + 0x10u)), I(3)}); // DTX_CallUrpc
        t2 = static_cast<int32_t>(c.v0());
        c.put32(res, t2);
        c.put32(0x3E073Cu, 0);
        c.put32(0x3E0740u, 0);
        c.put32(0x3E0748u, c.s32((sp + 0x14u)));
        c.put32(0x3E074Cu, c.s32((sp + 0x18u)));
    }
done:
    return c.leave();
}

// ---- src/cod/00330cf0.c

// PS2RNA_FinishIopSnd
template <class Env>
bool f337AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            goto done;
        }
    }
    c.call(0x332670u, 0x337B08u, {I(13), I(0), I(0), I(sp), I(2)}); // DTX_CallUrpc
    c.put32(0x3E0748u, c.s32(sp));
    c.put32(0x3E074Cu, c.s32((sp + 0x4u)));
done:
    return c.leave();
}

// ---- src/cod/002b4f98.c

// PS2RNA_SetStmType
template <class Env>
bool f337B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int32_t>(c.arg(1));
    p = a0;
    if (((c.s32(0x3E0710u) == 1) && (c.s32(0x3E0708u) <= 0)))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s8((p + 0x54u))) == v)
    {
        goto done;
    }
    if (((c.s32(0x3E0738u) != 0) || (v != 1)))
    {
        c.put8((p + 0x54u), static_cast<int8_t>(v));
    }
done:
    return c.leave();
}

// ---- src/cod/00337b80.c

// PS2RNA_SetSpu2CoreNo
template <class Env>
bool f337B80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    uint32_t core{};
    rna = static_cast<uint32_t>(c.arg(0));
    core = static_cast<uint32_t>(c.arg(1));
    if (((c.s32(0x3E0710u) == 1) && (c.s32(0x3E0708u) <= 0)))
    {
        goto done;
    }
    if (((core < 2u) && (static_cast<uint32_t>(c.s8((rna + 0x56u))) != core)))
    {
        c.put8((rna + 0x1u), c.s8((rna + 0x56u)));
        c.put8((rna + 0x56u), static_cast<int8_t>(core));
    }
done:
    return c.leave();
}

// ---- src/cod/00306fc0.c

// PS2RNA_ResetSpu2CoreNo
template <class Env>
bool f337BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            goto done;
        }
    }
    c.put8((p + 0x56u), c.u8((p + 0x1u)));
done:
    return c.leave();
}

// ---- src/cod/00323f18.c

// PollUrpcOnce
template <class Env>
bool f337C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            goto done;
        }
    }
    if (c.s32(0x3E0738u) != 1)
    {
        c.call(0x332670u, 0x337C58u, {I(14), I(0), I(0), I(sp), I(2)}); // DTX_CallUrpc
        c.put32(0x3E0748u, c.s32(sp));
        c.put32(0x3E074Cu, c.s32((sp + 0x4u)));
        c.put32(0x3E0738u, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00337c88.c

// PS2RNA_ShutdownDolby
template <class Env>
bool f337C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            goto done;
        }
    }
    if (c.s32(0x3E0738u) != 0)
    {
        c.call(0x332670u, 0x337CDCu, {I(15), I(0), I(0), I(sp), I(2)}); // DTX_CallUrpc
        c.put32(0x3E0748u, c.s32(sp));
        c.put32(0x3E074Cu, c.s32((sp + 0x4u)));
        c.put32(0x3E0738u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00331ce0.c

// PS2RNA_Finish
template <class Env>
bool f337D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            goto done;
        }
    }
    n = (sub(c.s32(0x3E0754u), 1));
    c.put32(0x3E0754u, n);
    if (n == 0)
    {
        c.call(0x3B5A50u, 0x337D80u, {I(c.s32(0x3E0724u))}); // Tramp_sceSifFreeSysMemory_3B5A50
        c.put32(0x3E0724u, 0);
        c.call(0x332310u, 0x337D94u, {I(c.u32(0x3E31A8u))}); // DTX_Destroy
        c.put32(0x3E31A8u, 0x0u);
        c.call(0x3B5A50u, 0x337DA0u, {I(c.s32(0x3E075Cu))}); // Tramp_sceSifFreeSysMemory_3B5A50
        c.put32(0x3E075Cu, 0);
        c.call(0x337240u, 0x337DA8u, {}); // ps2rna_finish_psj
        c.call(0x337AC8u, 0x337DB0u, {}); // PS2RNA_FinishIopSnd
        c.call(0x3325F8u, 0x337DB8u, {}); // DTX_Finish
        c.call(0x33B3B0u, 0x337DC0u, {}); // SJX_Finish
        c.call(0x33B010u, 0x337DC8u, {}); // SJRMT_Finish
    }
done:
    return c.leave();
}

// ---- src/cod/003381b0.c

// PS2RNA_Destroy
template <class Env>
bool f3381B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t x{};
    [[maybe_unused]] uint32_t once1{};
    int32_t x_2{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            c.put8(static_cast<uint32_t>(a0), 0);
            goto done;
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(static_cast<uint32_t>((add(a0, 4)))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            x = c.u32((static_cast<uint32_t>((add(a0, 16))) + static_cast<uint32_t>(i) * 4u));
            if (x != 0)
            {
                c.call(0x3402E0u, 0x338210u, {I(x)}); // DTR_Destroy
            }
        }
        i = add(i, 1);
    }
    c.put32(sp, c.s32(static_cast<uint32_t>((add(a0, 32)))));
    c.call(0x332670u, 0x338244u, {I(9), I(sp), I(1), I(0), I(0)}); // DTX_CallUrpc
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.s32(static_cast<uint32_t>((add(a0, 4)))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            x_2 = c.s32((static_cast<uint32_t>((add(a0, 8))) + static_cast<uint32_t>(i) * 4u));
            if (x_2 != 0)
            {
                c.call(0x337398u, 0x338268u, {I(x_2)}); // func_00337398
            }
        }
        i = add(i, 1);
    }
    c.put8(static_cast<uint32_t>(a0), 0);
done:
    return c.leave();
}

// ---- src/cod/003382a0.c

// PS2RNA_SetTransSw
template <class Env>
bool f3382A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sw{};
    int8_t n{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    rna = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    n = c.s8((rna + 0x52u));
    if (((c.s32(0x3E0710u) != 1) || (c.s32(0x3E0708u) > 0)))
    {
        c.put8((rna + 0x58u), static_cast<int8_t>(sw));
        if (sw != 1)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < static_cast<int32_t>(n))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x340318u, 0x338310u, {I(c.u32(((rna + static_cast<uint32_t>(i) * 4u) + 0x10u)))}); // DTR_Stop
                    c.put8((rna + 0x59u), 1);
                    c.put8((rna + 0x58u), 0);
                }
                i = add(i, 1);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003302b0.c

// PS2RNA_SetPlaySw
template <class Env>
bool f338338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sw{};
    rna = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    if (c.s32(0x3E0710u) != 1)
    {
        c.put8((rna + 0x50u), static_cast<int8_t>(sw));
        goto done;
    }
    if (c.s32(0x3E0708u) > 0)
    {
        c.put8((rna + 0x50u), static_cast<int8_t>(sw));
    }
done:
    return c.leave();
}

// PS2RNA_SetDiscardSw
template <class Env>
bool f338378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sw{};
    rna = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    if (c.s32(0x3E0710u) != 1)
    {
        c.put8((rna + 0x5Bu), static_cast<int8_t>(sw));
        goto done;
    }
    if (c.s32(0x3E0708u) > 0)
    {
        c.put8((rna + 0x5Bu), static_cast<int8_t>(sw));
    }
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// PS2RNA_GetNumData
template <class Env>
bool f3383B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    uint32_t sj{};
    int32_t result{};
    int32_t t1{};
    rna = static_cast<uint32_t>(c.arg(0));
    if (((c.s32(0x3E0710u) == 1) && (c.s32(0x3E0708u) <= 0)))
    {
        result = 0;
        goto done;
    }
    sj = c.u32((c.u32((rna + 0x8u)) + 0x8u));
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x3383F4u, {I(sj), I(0)});
    t1 = static_cast<int32_t>(c.v0());
    result = (quotient((sub(0x4000, t1)), 2));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// PS2RNA_GetNumRoom
template <class Env>
bool f338418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    uint32_t tmp{};
    uint32_t obj{};
    uint32_t vt{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            result = 0;
            goto done;
        }
    }
    tmp = c.u32((a0 + 0x8u));
    obj = c.u32((tmp + 0x8u));
    vt = c.u32(obj);
    c.callAt(static_cast<uint32_t>(c.s32((vt + 0x24u))), 0x33845Cu, {I(obj), I(0)});
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    result = (quotient(r, 2));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// PS2RNA_ExecServer
template <class Env>
bool f338638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t i{};
    int32_t used{};
    [[maybe_unused]] uint32_t once0{};
    if (((c.s32(0x3E0710u) == 1) && (c.s32(0x3E0708u) <= 0)))
    {
        goto done;
    }
    used = 1;
    c.call(0x338960u, 0x338674u, {}); // Obj0000_PostInc_D_003E3A80_338960
    rna = 0x3E2B68u;
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(rna)) == used)
            {
                c.call(0x338478u, 0x338694u, {I(rna)}); // PS2RNA_ExecHndl
            }
        }
        i = sub(i, 1);
        rna = rna + 100u;
    }
    c.call(0x338978u, 0x3386A8u, {}); // Obj0000_Decrement_D_003E3A80_338978
    c.call(0x340130u, 0x3386B0u, {}); // DTR_ExecServer
    c.tail(0x33B200u, {}); // Forward332778_33B200
done:
    return c.leave();
}

// ---- src/cod/003302b0.c

// PS2RNA_SetNumChan
template <class Env>
bool f3386E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t nch{};
    rna = static_cast<uint32_t>(c.arg(0));
    nch = static_cast<int32_t>(c.arg(1));
    if (c.s32(0x3E0710u) != 1)
    {
        c.put8((rna + 0x52u), static_cast<int8_t>(nch));
        goto done;
    }
    if (c.s32(0x3E0708u) > 0)
    {
        c.put8((rna + 0x52u), static_cast<int8_t>(nch));
    }
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// PS2RNA_SetSfreq
template <class Env>
bool f338710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t sfreq{};
    rna = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            goto done;
        }
    }
    if ((remainder(0xBB80, sfreq)) != 0)
    {
        c.call(0x326050u, 0x338770u, {I(0x455788u)}); // ADXPS2_PrintfWarn
    }
    c.put32((rna + 0x30u), sfreq);
done:
    return c.leave();
}

// ---- src/cod/00338788.c

// PS2RNA_SetOutVol
template <class Env>
bool f338788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t vol{};
    rna = static_cast<uint32_t>(c.arg(0));
    vol = static_cast<int32_t>(c.arg(1));
    if (((c.s32(0x3E0710u) == 1) && (c.s32(0x3E0708u) <= 0)))
    {
        goto done;
    }
    if (vol > 0)
    {
        vol = 0;
    }
    if (vol < (-999))
    {
        vol = (-999);
    }
    c.put32((rna + 0x38u), vol);
done:
    return c.leave();
}

// ---- src/cod/003387c8.c

// PS2RNA_SetOutPan
template <class Env>
bool f3387C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t idx{};
    int32_t val{};
    int32_t r{};
    a0 = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    if (((c.s32(0x3E0710u) == 1) && (c.s32(0x3E0708u) <= 0)))
    {
        goto done;
    }
    r = (val < (-15) ? (-15) : val);
    r = (r > 15 ? 15 : r);
    c.put32(((a0 + static_cast<uint32_t>((mul(idx, 4)))) + 0x40u), r);
done:
    return c.leave();
}

// ---- src/cod/003302b0.c

// PS2RNA_SetOutBalance
template <class Env>
bool f338818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (c.s32(0x3E0710u) != 1)
    {
        c.put32((a0 + 0x5Cu), a1);
        goto done;
    }
    if (c.s32(0x3E0708u) > 0)
    {
        c.put32((a0 + 0x5Cu), a1);
    }
done:
    return c.leave();
}

// ---- src/cod/00338848.c

// PS2RNA_SetBitPerSmpl
template <class Env>
bool f338848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t rna{};
    int32_t bps{};
    rna = static_cast<uint32_t>(c.arg(0));
    bps = static_cast<int32_t>(c.arg(1));
    if ((((c.s32(0x3E0710u) != 1) || (c.s32(0x3E0708u) > 0)) && (bps != 16)))
    {
        c.call(0x3260C8u, 0x33888Cu, {I(0x4557C8u), I(bps)}); // ADXPS2_PrintfErr
    }
done:
    return c.leave();
}

// ---- src/cod/003388b0.c

// func_003388B0
template <class Env>
bool f3388B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            result = 0;
            goto done;
        }
    }
    c.call(0x3260C8u, 0x3388E4u, {I(0x455870u)}); // ADXPS2_PrintfErr
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003388f8.c

// RefreshEntryIfActive
template <class Env>
bool f3388F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    if (c.s32(0x3E0710u) == 1)
    {
        if (c.s32(0x3E0708u) <= 0)
        {
            result = 0;
            goto done;
        }
    }
    c.call(0x3260C8u, 0x33892Cu, {I(0x4558C8u)}); // ADXPS2_PrintfErr
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_PostInc_D_003E3A80_338960
template <class Env>
bool f338960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    t1 = add(c.s32(0x3E3A80u), 1);
    c.put32(0x3E3A80u, t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Decrement_D_003E3A80_338978
template <class Env>
bool f338978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3E3A80u, sub(c.s32(0x3E3A80u), 1));
done:
    return c.leave();
}

// ---- src/cod/00306fc0.c

// SJCRS_Init
template <class Env>
bool f338990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3E3A90u, add(c.s32(0x3E3A90u), 1));
    if (c.s32(0x3E3A90u) == 1)
    {
        c.put32(0x3E3A88u, 0);
    }
done:
    return c.leave();
}

// SJCRS_Finish
template <class Env>
bool f3389C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3E3A90u, sub(c.s32(0x3E3A90u), 1));
    if (c.s32(0x3E3A90u) == 0)
    {
        c.put32(0x3E3A88u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward33B658_3389F8
template <class Env>
bool f3389F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Forward33B670_338A10
template <class Env>
bool f338A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// Forward340AE8_338A28
template <class Env>
bool f338A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t code{};
    obj = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    c.tail(0x340AE8u, {I(0x455900u)}); // Forward33B790_340AE8
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_00338A48
template <class Env>
bool f338A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x3A57C4u, 0x338A68u, {I(sp), I(a0)}); // func_003A57C4
    c.call(0x3A53A8u, 0x338A74u, {I(sp), I(a1)}); // func_003A53A8
    c.call(0x340AE8u, 0x338A7Cu, {I(sp)}); // Forward33B790_340AE8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJMEM_Init
template <class Env>
bool f338A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x338990u, 0x338AA0u, {}); // SJCRS_Init
    c.call(0x3389F8u, 0x338AA8u, {}); // Forward33B658_3389F8
    c.call(0x338AC0u, 0x338AB0u, {}); // ResetBufferOnFirstEnterA
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003388f8.c

// ResetBufferOnFirstEnterA
template <class Env>
bool f338AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E3AC8u) == 0)
    {
        c.call(0x3A52F0u, 0x338AF0u, {I(0x3E3AD0u), I(0), I(0x480u)}); // func_003A52F0
    }
    c.put32(0x3E3AC8u, (add(c.s32(0x3E3AC8u), 1)));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJMEM_Finish
template <class Env>
bool f338B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3389F8u, 0x338B20u, {}); // Forward33B658_3389F8
    c.call(0x338B40u, 0x338B28u, {}); // func_00338B40
    c.call(0x338A10u, 0x338B30u, {}); // Forward33B670_338A10
    c.tail(0x3389C8u, {}); // SJCRS_Finish
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// func_00338B90
template <class Env>
bool f338B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x3389F8u, 0x338BACu, {}); // Forward33B658_3389F8
    c.call(0x338BD8u, 0x338BB8u, {I(s0), I(s1)}); // sjmem_Create
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x338A10u, 0x338BC0u, {}); // Forward33B670_338A10
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00338bd8.c

// sjmem_Create
template <class Env>
bool f338BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t i{};
    uint32_t e{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        {
            if (c.s32(((0x3E3AD0u + static_cast<uint32_t>(i) * 36u) + 0x4u)) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == 32)
    {
        result = 0x0u;
        goto done;
    }
    e = (0x3E3AD0u + static_cast<uint32_t>(i) * 36u);
    c.put32((e + 0x4u), 1);
    c.put32(e, 0x3E3A98u);
    c.put32((e + 0x14u), a);
    c.put32((e + 0x18u), b);
    c.put32((e + 0x8u), 0x4558F0u);
    c.put32((e + 0x1Cu), 0x338A28u);
    c.put32((e + 0x20u), e);
    c.call(0x338EC8u, 0x338C8Cu, {I(e)}); // sjmem_Reset
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJMEM_Destroy
template <class Env>
bool f338CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x338CB4u, {}); // Forward33B658_3389F8
    c.call(0x338CD0u, 0x338CBCu, {I(a0)}); // func_00338CD0
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/00329d78.c

// func_00338CD0
template <class Env>
bool f338CD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x338A48u, {I(0x455910u), I(0x455920u)}); // func_00338A48
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.tail(0x338A48u, {I(0x455940u), I(0x455950u)}); // func_00338A48
        goto done;
    }
    c.call(0x3A52F0u, 0x338D40u, {I(a0), I(0), I(0x24u)}); // func_003A52F0
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00338D58
template <class Env>
bool f338D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x338D6Cu, {I(a0)}); // Forward33B658_3389F8
    c.call(0x338D90u, 0x338D74u, {I(a0)}); // sjmem_GetUuid
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x338A10u, 0x338D7Cu, {}); // Forward33B670_338A10
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002afc08.c

// sjmem_GetUuid
template <class Env>
bool f338D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x338A48u, 0x338DD4u, {I(0x455970u), I(0x455920u)}); // func_00338A48
        result = 0;
        goto done;
    }
    if (c.s32((a0 + 0x4u)) != 0)
    {
        result = c.s32((a0 + 0x8u));
        goto done;
    }
    c.call(0x338A48u, 0x338DD4u, {I(0x455980u), I(0x455950u)}); // func_00338A48
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032a160.c

// SJMEM_EntryErrFunc
template <class Env>
bool f338DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x338E0Cu, {}); // Forward33B658_3389F8
    c.call(0x338E38u, 0x338E1Cu, {I(a0), I(a1), I(a2)}); // sjmem_EntryErrFunc
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/00338e38.c

// sjmem_EntryErrFunc
template <class Env>
bool f338E38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a0 == 0x0u)
    {
        c.tail(0x338A48u, {I(0x455990u), I(0x455920u)}); // func_00338A48
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.tail(0x338A48u, {I(0x4559A0u), I(0x455950u)}); // func_00338A48
        goto done;
    }
    c.put32((a0 + 0x1Cu), a1);
    c.put32((a0 + 0x20u), a2);
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJMEM_Reset
template <class Env>
bool f338E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x338EACu, {}); // Forward33B658_3389F8
    c.call(0x338EC8u, 0x338EB4u, {I(a0)}); // sjmem_Reset
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/00338ec8.c

// sjmem_Reset
template <class Env>
bool f338EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x338A48u, {I(0x4559B0u), I(0x455920u)}); // func_00338A48
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.tail(0x338A48u, {I(0x4559C0u), I(0x455950u)}); // func_00338A48
        goto done;
    }
    v = c.s32((a0 + 0x18u));
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0xCu), v);
done:
    return c.leave();
}

// ---- src/cod/00327f00.c

// SJMEM_GetChunk
template <class Env>
bool f338F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x3389F8u, 0x338FA4u, {}); // Forward33B658_3389F8
    c.call(0x338FD8u, 0x338FB8u, {I(a0), I(a1), I(a2), I(a3)}); // sjmem_GetChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003390b8.c

// SJMEM_PutChunk
template <class Env>
bool f3390B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x3390DCu, {}); // Forward33B658_3389F8
    c.call(0x339108u, 0x3390ECu, {I(a0), I(a1), I(a2)}); // sjmem_PutChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// SJMEM_UngetChunk
template <class Env>
bool f3391A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x3391CCu, {}); // Forward33B658_3389F8
    c.call(0x3391F8u, 0x3391DCu, {I(a0), I(a1), I(a2)}); // sjmem_UngetChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_003392F8
template <class Env>
bool f3392F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x3389F8u, 0x339324u, {}); // Forward33B658_3389F8
    c.call(0x339360u, 0x339338u, {I(a0), I(a1), I(a2), I(a3)}); // sjmem_IsGetChunk
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    c.call(0x338A10u, 0x339340u, {}); // Forward33B670_338A10
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324108.c

// sjmem_IsGetChunk
template <class Env>
bool f339360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t a3{};
    int32_t s0{};
    int32_t result{};
    int32_t c_{};
    uint32_t fp{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    if (a0 == 0)
    {
        c.call(0x338A48u, 0x3393BCu, {I(0x455A30u), I(0x455920u)}); // func_00338A48
        result = 0;
        goto done;
    }
    if (c.s32(static_cast<uint32_t>((add(a0, 4)))) == 0)
    {
        c.call(0x338A48u, 0x3393BCu, {I(0x455A40u), I(0x455950u)}); // func_00338A48
        result = 0;
        goto done;
    }
    if (a1 == 0)
    {
        s0 = 0;
    }
    else
    {
        if (a1 == 1)
        {
            c_ = c.s32(static_cast<uint32_t>((add(a0, 12))));
            s0 = (c_ < a2 ? c_ : a2);
        }
        else
        {
            fp = c.u32(static_cast<uint32_t>((add(a0, 28))));
            s0 = 0;
            if (fp != 0x0u)
            {
                c.callAt(fp, 0x33940Cu, {I(c.s32(static_cast<uint32_t>((add(a0, 32))))), I((-3))});
            }
        }
    }
    c.put32(a3, s0);
    result = (s0 == a2 ? 1 : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00339430.c

// func_00339430
template <class Env>
bool f339430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x18u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward340AE8_339438
template <class Env>
bool f339438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t code{};
    obj = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    c.tail(0x340AE8u, {I(0x455A60u)}); // Forward33B790_340AE8
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// func_00339458
template <class Env>
bool f339458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x3A57C4u, 0x339478u, {I(sp), I(a0)}); // func_003A57C4
    c.call(0x3A53A8u, 0x339484u, {I(sp), I(a1)}); // func_003A53A8
    c.call(0x340AE8u, 0x33948Cu, {I(sp)}); // Forward33B790_340AE8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003394a0.c

// SJRBF_Init
template <class Env>
bool f3394A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x338990u, 0x3394B0u, {}); // SJCRS_Init
    c.call(0x3389F8u, 0x3394B8u, {}); // Forward33B658_3389F8
    c.call(0x3394D0u, 0x3394C0u, {}); // ResetBufferOnFirstEnterB
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003388f8.c

// ResetBufferOnFirstEnterB
template <class Env>
bool f3394D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E3FB0u) == 0)
    {
        c.call(0x3A52F0u, 0x339500u, {I(0x3E3FB8u), I(0), I(0x4000u)}); // func_003A52F0
    }
    c.put32(0x3E3FB0u, (add(c.s32(0x3E3FB0u), 1)));
done:
    return c.leave();
}

// ---- src/cod/003394a0.c

// SJRBF_Finish
template <class Env>
bool f339520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3389F8u, 0x339530u, {}); // Forward33B658_3389F8
    c.call(0x339550u, 0x339538u, {}); // func_00339550
    c.call(0x338A10u, 0x339540u, {}); // Forward33B670_338A10
    c.tail(0x3389C8u, {}); // SJCRS_Finish
done:
    return c.leave();
}

// ---- src/cod/002c54e8.c

// func_003395A0
template <class Env>
bool f3395A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x3395C4u, {}); // Forward33B658_3389F8
    c.call(0x3395F8u, 0x3395D4u, {I(a0), I(a1), I(a2)}); // sjrbf_Create
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x338A10u, 0x3395DCu, {}); // Forward33B670_338A10
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJRBF_Destroy
template <class Env>
bool f3396C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x3396DCu, {}); // Forward33B658_3389F8
    c.call(0x3396F8u, 0x3396E4u, {I(a0)}); // func_003396F8
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/00329d78.c

// func_003396F8
template <class Env>
bool f3396F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x339458u, {I(0x455A70u), I(0x455A80u)}); // func_00339458
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.tail(0x339458u, {I(0x455AA0u), I(0x455AB0u)}); // func_00339458
        goto done;
    }
    c.call(0x3A52F0u, 0x339768u, {I(a0), I(0), I(0x40u)}); // func_003A52F0
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00339780.c

// func_00339780
template <class Env>
bool f339780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00339788
template <class Env>
bool f339788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(static_cast<uint32_t>((add(a0, 56))), a1);
    c.put32(static_cast<uint32_t>((add(a0, 60))), a2);
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJRBF_Reset
template <class Env>
bool f339798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x3397ACu, {}); // Forward33B658_3389F8
    c.call(0x3397C8u, 0x3397B4u, {I(a0)}); // sjrbf_Reset
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003397c8.c

// sjrbf_Reset
template <class Env>
bool f3397C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x339458u, {I(0x455AD0u), I(0x455A80u)}); // func_00339458
        goto done;
    }
    if (c.s32((a0 + 0x4u)) == 0)
    {
        c.tail(0x339458u, {I(0x455AE0u), I(0x455AB0u)}); // func_00339458
        goto done;
    }
    c.put32((a0 + 0x10u), c.s32((a0 + 0x20u)));
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x14u), 0);
    c.put32((a0 + 0x18u), 0);
    c.put32((a0 + 0x28u), 0);
    c.put32((a0 + 0x2Cu), 0);
    c.put32((a0 + 0x30u), 0);
    c.put32((a0 + 0x34u), 0);
done:
    return c.leave();
}

// ---- src/cod/003390b8.c

// SJRBF_GetChunk
template <class Env>
bool f339898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x3389F8u, 0x3398C4u, {}); // Forward33B658_3389F8
    c.call(0x3398F8u, 0x3398D8u, {I(a0), I(a1), I(a2), I(a3)}); // sjrbf_GetChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// SJRBF_PutChunk
template <class Env>
bool f339A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x339ABCu, {}); // Forward33B658_3389F8
    c.call(0x339AE8u, 0x339ACCu, {I(a0), I(a1), I(a2)}); // sjrbf_PutChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// SJRBF_UngetChunk
template <class Env>
bool f339C68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x339C8Cu, {}); // Forward33B658_3389F8
    c.call(0x339CB8u, 0x339C9Cu, {I(a0), I(a1), I(a2)}); // sjrbf_UngetChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_00339E98
template <class Env>
bool f339E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x3389F8u, 0x339EC4u, {}); // Forward33B658_3389F8
    c.call(0x339F00u, 0x339ED8u, {I(a0), I(a1), I(a2), I(a3)}); // sjrbf_IsGetChunk
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    c.call(0x338A10u, 0x339EE0u, {}); // Forward33B670_338A10
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00339ff8.c

// func_00339FF8
template <class Env>
bool f339FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x1Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033a000.c

// func_0033A000
template <class Env>
bool f33A000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x20u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033a008.c

// func_0033A008
template <class Env>
bool f33A008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x24u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334e80.c

// SJRBF_GetFlowCnt
template <class Env>
bool f33A010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t lane_{};
    int32_t kind{};
    uint32_t rbf{};
    int32_t result{};
    sj = static_cast<uint32_t>(c.arg(0));
    lane_ = static_cast<int32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    rbf = sj;
    result = c.s32((((rbf + static_cast<uint32_t>(lane_) * 8u) + static_cast<uint32_t>(kind) * 4u) + 0x28u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward340AE8_33A028
template <class Env>
bool f33A028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t code{};
    obj = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    c.tail(0x340AE8u, {I(0x455BB8u)}); // Forward33B790_340AE8
done:
    return c.leave();
}

// ---- src/cod/002b5e50.c

// func_0033A048
template <class Env>
bool f33A048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A57C4u, 0x33A068u, {I(sp), I(a0)}); // func_003A57C4
    c.call(0x3A53A8u, 0x33A074u, {I(sp), I(a1)}); // func_003A53A8
    c.call(0x340AE8u, 0x33A07Cu, {I(sp)}); // Forward33B790_340AE8
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJUNI_Init
template <class Env>
bool f33A090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x338990u, 0x33A0A0u, {}); // SJCRS_Init
    c.call(0x3389F8u, 0x33A0A8u, {}); // Forward33B658_3389F8
    c.call(0x33A0C0u, 0x33A0B0u, {}); // ResetBufferOnFirstEnterC
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003388f8.c

// ResetBufferOnFirstEnterC
template <class Env>
bool f33A0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E7FE8u) == 0)
    {
        c.call(0x3A52F0u, 0x33A0F0u, {I(0x3E7FF0u), I(0), I(0xC00u)}); // func_003A52F0
    }
    c.put32(0x3E7FE8u, (add(c.s32(0x3E7FE8u), 1)));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJUNI_Finish
template <class Env>
bool f33A110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3389F8u, 0x33A120u, {}); // Forward33B658_3389F8
    c.call(0x33A140u, 0x33A128u, {}); // func_0033A140
    c.call(0x338A10u, 0x33A130u, {}); // Forward33B670_338A10
    c.tail(0x3389C8u, {}); // SJCRS_Finish
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// func_0033A190
template <class Env>
bool f33A190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    uint32_t buf{};
    int32_t size{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    mode = static_cast<int32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x33A1B4u, {}); // Forward33B658_3389F8
    c.call(0x33A1E8u, 0x33A1C4u, {I(mode), I(buf), I(size)}); // sjuni_Create
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x338A10u, 0x33A1CCu, {}); // Forward33B670_338A10
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJUNI_Destroy
template <class Env>
bool f33A2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x33A2E4u, {}); // Forward33B658_3389F8
    c.call(0x33A300u, 0x33A2ECu, {I(a0)}); // sjuni_Destroy
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/00329d78.c

// sjuni_Destroy
template <class Env>
bool f33A300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x33A048u, {I(0x455BC8u), I(0x455BD8u)}); // func_0033A048
        goto done;
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x4u))) == 0)
    {
        c.tail(0x33A048u, {I(0x455BF8u), I(0x455C08u)}); // func_0033A048
        goto done;
    }
    c.call(0x3A52F0u, 0x33A370u, {I(a0), I(0), I(0x30u)}); // func_003A52F0
    c.put8((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0033A388
template <class Env>
bool f33A388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3389F8u, 0x33A39Cu, {I(a0)}); // Forward33B658_3389F8
    c.call(0x33A3C0u, 0x33A3A4u, {I(a0)}); // sjuni_GetUuid
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x338A10u, 0x33A3ACu, {}); // Forward33B670_338A10
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002afc08.c

// sjuni_GetUuid
template <class Env>
bool f33A3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.call(0x33A048u, 0x33A404u, {I(0x455C28u), I(0x455BD8u)}); // func_0033A048
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x4u))) != 0)
    {
        result = c.s32((a0 + 0x8u));
        goto done;
    }
    c.call(0x33A048u, 0x33A404u, {I(0x455C38u), I(0x455C08u)}); // func_0033A048
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003390b8.c

// SJUNI_EntryErrFunc
template <class Env>
bool f33A418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x3389F8u, 0x33A43Cu, {}); // Forward33B658_3389F8
    c.call(0x33A468u, 0x33A44Cu, {I(a0), I(a1), I(a2)}); // sjuni_EntryErrFunc
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/0033a468.c

// sjuni_EntryErrFunc
template <class Env>
bool f33A468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a0 == 0x0u)
    {
        c.tail(0x33A048u, {I(0x455C48u), I(0x455BD8u)}); // func_0033A048
        goto done;
    }
    if (static_cast<int32_t>(c.s8((a0 + 0x4u))) == 0)
    {
        c.tail(0x33A048u, {I(0x455C58u), I(0x455C08u)}); // func_0033A048
        goto done;
    }
    c.put32((a0 + 0x28u), a1);
    c.put32((a0 + 0x2Cu), a2);
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// SJUNI_Reset
template <class Env>
bool f33A4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    e = static_cast<uint32_t>(c.arg(0));
    c.call(0x3389F8u, 0x33A4DCu, {}); // Forward33B658_3389F8
    c.call(0x33A4F8u, 0x33A4E4u, {I(e)}); // sjuni_Reset
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/0033a4f8.c

// sjuni_Reset
template <class Env>
bool f33A4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t e{};
    uint32_t buf{};
    uint32_t c_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    e = static_cast<uint32_t>(c.arg(0));
    if (e == 0x0u)
    {
        c.tail(0x33A048u, {I(0x455C68u), I(0x455BD8u)}); // func_0033A048
        goto done;
    }
    if (static_cast<int32_t>(c.s8((e + 0x4u))) == 0)
    {
        c.tail(0x33A048u, {I(0x455C78u), I(0x455C08u)}); // func_0033A048
        goto done;
    }
    buf = c.u32((e + 0xCu));
    c.put32((e + 0x14u), buf);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(c.s32((e + 0x10u)), 1)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((buf + static_cast<uint32_t>(i) * 16u) + 0xCu), 0);
            c.put32(((buf + static_cast<uint32_t>(i) * 16u) + 0x8u), 0x0u);
            c.put32((buf + static_cast<uint32_t>(i) * 16u), (buf + static_cast<uint32_t>((add(i, 1))) * 16u));
        }
        i = add(i, 1);
    }
    c.put32((buf + static_cast<uint32_t>(i) * 16u), 0x0u);
    c.put32(((buf + static_cast<uint32_t>(i) * 16u) + 0x8u), 0x0u);
    c.put32(((buf + static_cast<uint32_t>(i) * 16u) + 0xCu), 0);
    i = 3;
    once1 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((e + static_cast<uint32_t>(i) * 4u) + 0x18u), 0x0u);
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// func_0033A5D0
template <class Env>
bool f33A5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t id{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    sj = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    c.call(0x3389F8u, 0x33A5ECu, {}); // Forward33B658_3389F8
    c.call(0x33A618u, 0x33A5F8u, {I(sj), I(id)}); // sjuni_GetNumData
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x338A10u, 0x33A600u, {}); // Forward33B670_338A10
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033a6d0.c

// func_0033A6D0
template <class Env>
bool f33A6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t id{};
    int32_t len{};
    uint32_t ck{};
    sj = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    ck = static_cast<uint32_t>(c.arg(3));
    c.call(0x3389F8u, 0x33A6FCu, {}); // Forward33B658_3389F8
    c.call(0x33A730u, 0x33A710u, {I(sj), I(id), I(len), I(ck)}); // sjuni_GetChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// SJUNI_PutChunk
template <class Env>
bool f33A880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t id{};
    uint32_t ck{};
    sj = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    ck = static_cast<uint32_t>(c.arg(2));
    c.call(0x3389F8u, 0x33A8A4u, {}); // Forward33B658_3389F8
    c.call(0x33A8D0u, 0x33A8B4u, {I(sj), I(id), I(ck)}); // sjuni_PutChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// SJUNI_UngetChunk
template <class Env>
bool f33A9F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t id{};
    uint32_t ck{};
    sj = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    ck = static_cast<uint32_t>(c.arg(2));
    c.call(0x3389F8u, 0x33AA1Cu, {}); // Forward33B658_3389F8
    c.call(0x33AA48u, 0x33AA2Cu, {I(sj), I(id), I(ck)}); // sjuni_UngetChunk
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_0033AB68
template <class Env>
bool f33AB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x3389F8u, 0x33AB94u, {}); // Forward33B658_3389F8
    c.call(0x33ABD0u, 0x33ABA8u, {I(a0), I(a1), I(a2), I(a3)}); // sjuni_IsGetChunk
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    c.call(0x338A10u, 0x33ABB0u, {}); // Forward33B670_338A10
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033aca0.c

// SJ_SplitChunk
template <class Env>
bool f33ACA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t c_{};
    int32_t n{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    c.copy(a2, a0, 0x8u);
    c.put32((a3 + 0x4u), c.s32((a2 + 0x4u)));
    c_ = c.s32((a2 + 0x4u));
    if (a1 < c_)
    {
        c.put32((a2 + 0x4u), a1);
        c_ = a1;
    }
    c.put32((a3 + 0x4u), sub(c.s32((a3 + 0x4u)), c_));
    if (c.s32((a3 + 0x4u)) == 0)
    {
        c.put32(a3, 0);
    }
    else
    {
        n = c.s32((a2 + 0x4u));
        c.put32(a3, (add(c.s32(a2), n)));
    }
done:
    return c.leave();
}

// ---- src/cod/0033ad08.c

// sj_hexstr_to_val
template <class Env>
bool f33AD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t v{};
    int32_t result{};
    s = static_cast<uint32_t>(c.arg(0));
    v = c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8(s)) * 4u));
    v = (add((shl(v, 4)), c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8((s + 0x1u))) * 4u))));
    v = (add((shl(v, 4)), c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8((s + 0x2u))) * 4u))));
    v = (add((shl(v, 4)), c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8((s + 0x3u))) * 4u))));
    v = (add((shl(v, 4)), c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8((s + 0x4u))) * 4u))));
    v = (add((shl(v, 4)), c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8((s + 0x5u))) * 4u))));
    v = (add((shl(v, 4)), c.s32((0x3E8C08u + static_cast<uint32_t>(c.s8((s + 0x6u))) * 4u))));
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033adc0.c

// SJ_GetTagContent
template <class Env>
bool f33ADC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tag{};
    uint32_t out{};
    int32_t t1{};
    tag = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    c.put32(out, (tag + 0x10u));
    c.call(0x33AD08u, 0x33ADE0u, {I((tag + 0x8u))}); // sj_hexstr_to_val
    t1 = static_cast<int32_t>(c.v0());
    c.put32((out + 0x4u), t1);
done:
    return c.leave();
}

// ---- src/cod/0033adf8.c

// SJ_SearchTag
template <class Env>
bool f33ADF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ck{};
    uint32_t tag{};
    uint32_t endtag{};
    uint32_t tagck{};
    uint32_t p{};
    uint32_t end{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t result{};
    int32_t t4{};
    ck = static_cast<uint32_t>(c.arg(0));
    tag = static_cast<uint32_t>(c.arg(1));
    endtag = static_cast<uint32_t>(c.arg(2));
    tagck = static_cast<uint32_t>(c.arg(3));
    c.put32(tagck, 0x0u);
    c.put32((tagck + 0x4u), 0);
    end = (c.u32(ck) + static_cast<uint32_t>(c.s32((ck + 0x4u))));
    p = c.u32(ck);
    once0 = 0u;
    for (;;)
    {
        if (!(p < end)) break;
        {
            c.call(0x3A5BD8u, 0x33AE84u, {I(p), I(tag), I(7)}); // func_003A5BD8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                c.call(0x33ADC0u, 0x33AE9Cu, {I(p), I(tagck)}); // SJ_GetTagContent
                break;
            }
            c.loop();
            t3 = endtag != 0x0u;
            if (t3 != 0)
            {
                c.call(0x3A5BD8u, 0x33AE50u, {I(p), I(endtag), I(7)}); // func_003A5BD8
                t2 = static_cast<int32_t>(c.v0());
                t3 = t2 == 0;
            }
            if ((t3 != 0))
            {
                result = 0x0u;
                goto done;
            }
            c.call(0x33AD08u, 0x33AE60u, {I((p + 0x8u))}); // sj_hexstr_to_val
            t4 = static_cast<int32_t>(c.v0());
            p = ((p + static_cast<uint32_t>(t4)) + 0x10u);
        }
    }
    if (p < end)
    {
        result = p;
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033aed0.c

// SJUNI_CreateRmt
template <class Env>
bool f33AED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t result{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    c.put32(0x758400u, a);
    c.put32(0x758404u, b);
    c.put32(0x758408u, c_);
    c.call(0x332670u, 0x33AF10u, {I(34), I(0x758400u), I(3), I(0x758500u), I(1)}); // DTX_CallUrpc
    result = c.s32(0x758500u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033af28.c

// SJRMT_Destroy
template <class Env>
bool f33AF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x758400u, a0);
    c.tail(0x332670u, {I(35), I(0x758400u), I(1), I(0), I(0)}); // DTX_CallUrpc
done:
    return c.leave();
}

// ---- src/cod/0033adc0.c

// SJRMT_GetNumData
template <class Env>
bool f33AF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t result{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c.put32(0x758400u, a);
    c.put32(0x758404u, b);
    c.call(0x332670u, 0x33AFACu, {I(41), I(0x758400u), I(2), I(0x758500u), I(1)}); // DTX_CallUrpc
    result = c.s32(0x758500u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ada8.c

// SJRMT_Init
template <class Env>
bool f33AFC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    unused = c.s32(0x3E8DC8u);
    if (c.s32(0x3E8DCCu) == 0)
    {
        c.call(0x332508u, 0x33AFF4u, {}); // DTX_Init
    }
    c.put32(0x3E8DCCu, (add(c.s32(0x3E8DCCu), 1)));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward332778_33B200
template <class Env>
bool f33B200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x332778u, {I(a0)}); // func_00332778
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// SJX_Finish
template <class Env>
bool f33B3B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t s0{};
    int32_t v0{};
    p = 0x3E8DD4u;
    v0 = (sub(c.s32(p), 1));
    c.put32(p, v0);
    if (v0 != 0)
    {
        goto done;
    }
    c.call(0x332310u, 0x33B3E4u, {I(c.u32(0x3E9068u))}); // DTX_Destroy
    c.put32(0x3E9068u, 0x0u);
    s0 = c.s32(0x3E8DDCu);
    if (s0 != 0)
    {
        c.call(0x3B5A50u, 0x33B404u, {I(s0)}); // Tramp_sceSifFreeSysMemory_3B5A50
        c.put32(0x3E8DDCu, 0);
    }
    c.tail(0x3325F8u, {}); // DTX_Finish
done:
    return c.leave();
}

// ---- src/cod/0033b428.c

// SJX_Create
template <class Env>
bool f33B428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sjsrc{};
    uint32_t sjdst{};
    int32_t lin{};
    uint32_t sjx{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    int32_t t1{};
    sjsrc = static_cast<uint32_t>(c.arg(0));
    sjdst = static_cast<uint32_t>(c.arg(1));
    lin = static_cast<int32_t>(c.arg(2));
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        {
            sjx = (0x3E8DE8u + static_cast<uint32_t>(i) * 20u);
            if (static_cast<int32_t>(c.s8(sjx)) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == 32)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3A52F0u, 0x33B4A8u, {I(sjx), I(0), I(0x14u)}); // func_003A52F0
    c.put32((sjx + 0x4u), sjsrc);
    c.put32((sjx + 0xCu), lin);
    c.put32((sjx + 0x8u), sjdst);
    c.put32(sp, static_cast<int32_t>(sjsrc));
    c.put32((sp + 0x4u), static_cast<int32_t>(sjdst));
    c.put32((sp + 0x8u), lin);
    c.put32((sp + 0xCu), static_cast<int32_t>(sjx));
    c.call(0x332670u, 0x33B4DCu, {I(0), I(sp), I(4), I(sp), I(1)}); // DTX_CallUrpc
    t1 = static_cast<int32_t>(c.v0());
    c.put32((sjx + 0x10u), static_cast<uint32_t>(t1));
    if (c.u32((sjx + 0x10u)) == 0x0u)
    {
        c.call(0x3260C8u, 0x33B4F0u, {I(0x455E20u)}); // ADXPS2_PrintfErr
        result = 0x0u;
        goto done;
    }
    c.put8(sjx, 1);
    result = sjx;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033b520.c

// SJX_Destroy
template <class Env>
bool f33B520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, c.s32((p + 0x10u)));
    c.call(0x332670u, 0x33B550u, {I(1), I(sp), I(1), I(0x0u), I(0)}); // DTX_CallUrpc
    c.put8(p, 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward33B568_33B658
template <class Env>
bool f33B658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B568u, {I(1)}); // svm_lock
done:
    return c.leave();
}

// Forward33B5C8_33B670
template <class Env>
bool f33B670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B5C8u, {I(1)}); // svm_unlock
done:
    return c.leave();
}

// Forward33B568_33B688
template <class Env>
bool f33B688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B568u, {I(2)}); // svm_lock
done:
    return c.leave();
}

// Forward33B568_33B6A0
template <class Env>
bool f33B6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B568u, {I(4)}); // svm_lock
done:
    return c.leave();
}

// Forward33B5C8_33B6B8
template <class Env>
bool f33B6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B5C8u, {I(2)}); // svm_unlock
done:
    return c.leave();
}

// Forward33B5C8_33B6D0
template <class Env>
bool f33B6D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B5C8u, {I(4)}); // svm_unlock
done:
    return c.leave();
}

// ---- src/cod/0033b790.c

// SVM_CallErr1
template <class Env>
bool f33B790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t msg{};
    msg = static_cast<uint32_t>(c.arg(0));
    if (msg == 0x0u)
    {
        c.callAt(c.u32(0x7588B0u), 0x33B7BCu, {I(c.s32(0x7588B4u)), I(0x0u)});
        goto done;
    }
    c.call(0x3A5DA0u, 0x33B7DCu, {I(0x3E9990u), I(msg), I(127)}); // func_003A5DA0
    if (c.u32(0x7588B0u) != 0x0u)
    {
        c.callAt(c.u32(0x7588B0u), 0x33B7F8u, {I(c.s32(0x7588B4u)), I(0x3E9990u)});
    }
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// func_0033B810
template <class Env>
bool f33B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x33B658u, 0x33B83Cu, {}); // Forward33B568_33B658
    c.call(0x33B878u, 0x33B850u, {I(a0), I(a1), I(a2), I(a3)}); // svm_SetCbSvr
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    c.call(0x33B670u, 0x33B858u, {}); // Forward33B5C8_33B670
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ddf8.c

// SVM_DelCbSvr
template <class Env>
bool f33B938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x33B658u, 0x33B954u, {}); // Forward33B568_33B658
    c.call(0x33B978u, 0x33B960u, {I(static_cast<uint32_t>(a0)), I(static_cast<uint32_t>(a1))}); // func_0033B978
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/0033b790.c

// func_0033B978
template <class Env>
bool f33B978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t grp{};
    uint32_t no{};
    grp = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    if (no >= 6u)
    {
        c.tail(0x33B790u, {I(0x455F28u)}); // SVM_CallErr1
        goto done;
    }
    if (grp >= 8u)
    {
        c.tail(0x33B790u, {I(0x455F48u)}); // SVM_CallErr1
        goto done;
    }
    c.put32(((0x758620u + grp * 72u) + no * 12u), 0x0u);
    c.put32((((0x758620u + grp * 72u) + no * 12u) + 0x4u), 0x0u);
    c.put32((((0x758620u + grp * 72u) + no * 12u) + 0x8u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00327f00.c

// func_0033BA10
template <class Env>
bool f33BA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t grp{};
    uint32_t no{};
    uint32_t func{};
    uint32_t obj{};
    uint32_t name{};
    grp = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    func = static_cast<uint32_t>(c.arg(2));
    obj = static_cast<uint32_t>(c.arg(3));
    name = static_cast<uint32_t>(c.arg(4));
    c.call(0x33B658u, 0x33BA44u, {}); // Forward33B568_33B658
    c.call(0x33BA80u, 0x33BA5Cu, {I(grp), I(no), I(func), I(obj), I(name)}); // svm_SetCbSvrId
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/0033bb80.c

// SVM_SetCbBdr
template <class Env>
bool f33BB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    uint32_t fn{};
    int32_t arg{};
    i = static_cast<int32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    c.call(0x33B658u, 0x33BBA4u, {}); // Forward33B568_33B658
    c.put32((0x758860u + static_cast<uint32_t>(i) * 8u), fn);
    c.put32(((0x758860u + static_cast<uint32_t>(i) * 8u) + 0x4u), arg);
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/0033bbd8.c

// SVM_GotoSvrBorder
template <class Env>
bool f33BBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    uint32_t fn{};
    i = static_cast<int32_t>(c.arg(0));
    fn = c.u32((0x758860u + static_cast<uint32_t>(i) * 8u));
    if (fn != 0x0u)
    {
        c.callAt(fn, 0x33BC08u, {I(c.s32(((0x758860u + static_cast<uint32_t>(i) * 8u) + 0x4u)))});
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_007588A0_Pair_33BC18
template <class Env>
bool f33BC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fn{};
    int32_t arg{};
    fn = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put32(0x7588A0u, fn);
    c.put32(0x7588A4u, arg);
done:
    return c.leave();
}

// Obj0000_Set_D_007588A8_XY_33BC30
template <class Env>
bool f33BC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fn{};
    int32_t arg{};
    fn = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put32(0x7588A8u, fn);
    c.put32(0x7588ACu, arg);
done:
    return c.leave();
}

// ---- src/cod/0033bc48.c

// SVM_ExecSvrFunc
template <class Env>
bool f33BC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t idx{};
    uint32_t flag{};
    uint32_t e{};
    int32_t acc_{};
    int32_t i{};
    uint32_t fp{};
    uint32_t obj{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t result{};
    idx = static_cast<int32_t>(c.arg(0));
    flag = (0x3E9970u + static_cast<uint32_t>(idx) * 4u);
    e = (0x758620u + static_cast<uint32_t>(idx) * 72u);
    acc_ = 0;
    i = 5;
    for (;;)
    {
        {
            fp = c.u32(e);
            obj = c.u32((e + 0x4u));
            e = e + 12u;
            if (fp != 0)
            {
                c.put32(flag, 1);
                c.callAt(fp, 0x33BCB8u, {I(obj)});
                t1 = static_cast<int32_t>(c.v0());
                r = t1;
                c.put32(flag, 0);
                acc_ = acc_ | r;
            }
        }
        t2 = sub(i, 1);
        i = t2;
        if (!(t2 >= 0)) break;
        c.loop();
    }
    t3 = (0x3E9950u + static_cast<uint32_t>(idx) * 4u);
    c.put32(t3, add(c.s32(t3), 1));
    result = acc_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward33BC48_33BD18
template <class Env>
bool f33BD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(0)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BC48_33BD30
template <class Env>
bool f33BD30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(1)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BC48_33BD48
template <class Env>
bool f33BD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33BC48u, {I(2)}); // SVM_ExecSvrFunc
done:
    return c.leave();
}

// Forward33BC48_33BD60
template <class Env>
bool f33BD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(3)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BC48_33BD78
template <class Env>
bool f33BD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(4)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BC48_33BD90
template <class Env>
bool f33BD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(5)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BC48_33BDA8
template <class Env>
bool f33BDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(6)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BC48_33BDC0
template <class Env>
bool f33BDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BC48u, {I(7)}); // SVM_ExecSvrFunc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033bdd8.c

// svm_reset_variable
template <class Env>
bool f33BDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    c.call(0x3A52F0u, 0x33BDF4u, {I(0x3E9970u), I(0), I(0x20u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x33BE08u, {I(0x7588A0u), I(0), I(8u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x33BE1Cu, {I(0x7588A8u), I(0), I(8u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x33BE30u, {I(0x7588C0u), I(0), I(8u)}); // func_003A52F0
    c.call(0x3A52F0u, 0x33BE44u, {I(0x7588C8u), I(0), I(8u)}); // func_003A52F0
    p = 0x3E9950u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = p;
            p = t1 + 4u;
            c.put32(t1, 0);
        }
        i = add(i, 1);
    }
    c.put32(0x7588B8u, 0);
done:
    return c.leave();
}

// ---- src/cod/0033be80.c

// SVM_Init
template <class Env>
bool f33BE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3E9944u) == 0)
    {
        c.call(0x33BDD8u, 0x33BEA4u, {}); // svm_reset_variable
    }
    c.put32(0x3E9944u, add(c.s32(0x3E9944u), 1));
done:
    return c.leave();
}

// ---- src/cod/00330cf0.c

// SVM_TestAndSet
template <class Env>
bool f33BF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t t{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u32(0x7588B8u) != 0x0u)
    {
        c.callAt(c.u32(0x7588B8u), 0x33BF3Cu, {});
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
    }
    else
    {
        c.call(0x33B658u, 0x33BF50u, {}); // Forward33B568_33B658
        t = c.s32(a0);
        c.put32(a0, 1);
        r = static_cast<int32_t>((t ^ 1) != 0);
        c.call(0x33B670u, 0x33BF68u, {}); // Forward33B5C8_33B670
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_007588C0_Fields_0_1_33BF88
template <class Env>
bool f33BF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x7588C0u, a0);
    c.put32(0x7588C4u, a1);
done:
    return c.leave();
}

// Obj0000_Set_D_007588C8_Args_0_1_33BFA0
template <class Env>
bool f33BFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x7588C8u, a0);
    c.put32(0x7588CCu, a1);
done:
    return c.leave();
}

// ---- src/cod/0033c0.c

// ADXAMP_Destroy
template <class Env>
bool f33C038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t amp{};
    amp = static_cast<uint32_t>(c.arg(0));
    if (amp != 0x0u)
    {
        c.call(0x33E678u, 0x33C054u, {}); // Forward33B658_33E678
        c.call(0x3A52F0u, 0x33C064u, {I(amp), I(0), I(0x30u)}); // func_003A52F0
        c.tail(0x33E690u, {}); // Forward33B670_33E690
    }
done:
    return c.leave();
}

// ---- src/cod/0033c088.c

// ADXAMP_Start
template <class Env>
bool f33C088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t amp{};
    int32_t i{};
    uint32_t sj{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t2{};
    amp = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((amp + 0x2u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((amp + static_cast<uint32_t>(i) * 4u) + 0x14u), 0);
        }
        i = add(i, 1);
    }
    c.put32((amp + 0x2Cu), 0);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((amp + 0x2u))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            sj = c.u32(((amp + static_cast<uint32_t>(i) * 4u) + 0x4u));
            c.callAt(c.u32((c.u32(sj) + 0x14u)), 0x33C104u, {I(sj)});
            c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x33C118u, {I(sj), I(0)});
            t1 = static_cast<int32_t>(c.v0());
            n = t1;
            c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x33C134u, {I(sj), I(0), I(n), I(sp)});
            c.call(0x3A52F0u, 0x33C144u, {I(c.u32(sp)), I(0), I(static_cast<uint32_t>(c.s32((sp + 0x4u))))}); // func_003A52F0
            c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x33C15Cu, {I(sj), I(0), I(sp)});
        }
        i = add(i, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((amp + 0x2u))))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            sj = c.u32(((amp + static_cast<uint32_t>(i) * 4u) + 0xCu));
            c.callAt(c.u32((c.u32(sj) + 0x14u)), 0x33C198u, {I(sj)});
            c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x33C1ACu, {I(sj), I(0)});
            t2 = static_cast<int32_t>(c.v0());
            n = t2;
            c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x33C1C8u, {I(sj), I(0), I(n), I(sp)});
            c.call(0x3A52F0u, 0x33C1D8u, {I(c.u32(sp)), I(0), I(static_cast<uint32_t>(c.s32((sp + 0x4u))))}); // func_003A52F0
            c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x33C1F0u, {I(sj), I(0), I(sp)});
        }
        i = add(i, 1);
    }
    c.put8((amp + 0x1u), 2);
done:
    return c.leave();
}

// ---- src/cod/0033c228.c

// func_0033C228
template <class Env>
bool f33C228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t amp{};
    amp = static_cast<uint32_t>(c.arg(0));
    c.put8((amp + 0x1u), 0);
done:
    return c.leave();
}

// ---- src/cod/0033c238.c

// func_0033C238
template <class Env>
bool f33C238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t amp{};
    int32_t sfreq{};
    amp = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    c.put32((amp + 0x20u), sfreq);
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0033C240
template <class Env>
bool f33C240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t sj{};
    int32_t ac3{};
    adxb = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<int32_t>(c.arg(1));
    ac3 = c.s32((adxb + 0xC0u));
    if (ac3 != 0)
    {
        c.callAt(c.u32(0x3E9D18u), 0x33C264u, {I(ac3), I(sj)});
    }
done:
    return c.leave();
}

// ---- src/cod/0033c270.c

// ADXB_SetAc3DecSmpl
template <class Env>
bool f33C270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(a0, 196))), a1);
    c.put32(static_cast<uint32_t>((add(a0, 200))), (quotient(a1, 1536)));
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0033C290
template <class Env>
bool f33C290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t ac3{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ac3 = c.s32((adxb + 0xC0u));
    if (ac3 != 0)
    {
        c.callAt(c.u32(0x3E9D1Cu), 0x33C2B4u, {I(ac3)});
    }
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// ADXB_ExecOneAc3
template <class Env>
bool f33C2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (c.s32((adxb + 0xC0u)) != 0)
    {
        c.callAt(c.u32(0x3E9D20u), 0x33C2E0u, {I(adxb)});
    }
done:
    return c.leave();
}

// ---- src/cod/0033ad08.c

// ADXB_DecodeHeaderAc3
template <class Env>
bool f33C2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t ibuf{};
    int32_t ibuflen{};
    int32_t result{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    ibuflen = static_cast<int32_t>(c.arg(2));
    if (c.s32((adxb + 0xC0u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.put32((adxb + 0x88u), 0);
    c.put16((adxb + 0x2u), 1);
    c.put32((adxb + 0x10u), 1536);
    c.put8((adxb + 0xEu), 1);
    c.put8((adxb + 0xDu), 16);
    c.put32((adxb + 0x18u), 0x7FFFFFFF);
    c.put8((adxb + 0xFu), 127);
    c.put16((adxb + 0x98u), 15);
    c.put32((adxb + 0x50u), 1);
    c.put32((adxb + 0x54u), 127);
    c.put32((adxb + 0x58u), 1536);
    c.put32((adxb + 0x5Cu), c.u32((adxb + 0x3Cu)));
    c.put32((adxb + 0x60u), c.s32((adxb + 0x40u)));
    c.put32((adxb + 0x64u), c.s32((adxb + 0x44u)));
    c.put32((adxb + 0x8Cu), 0);
    c.put16((adxb + 0x1Cu), 0);
    c.put16((adxb + 0x24u), 0);
    c.put16((adxb + 0x26u), 0);
    c.put32((adxb + 0x20u), 0);
    c.put32((adxb + 0x28u), 0);
    c.put32((adxb + 0x2Cu), 0);
    c.put32((adxb + 0x30u), 0);
    c.put32((adxb + 0x34u), 0);
    c.put32((adxb + 0x14u), 0xBB80);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c3a0.c

// ADXB_CheckAc3
template <class Env>
bool f33C3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ibuf{};
    uint32_t p{};
    int32_t result{};
    ibuf = static_cast<uint32_t>(c.arg(0));
    p = ibuf;
    if (static_cast<int32_t>(c.u8(p)) == 11)
    {
        if (static_cast<int32_t>(c.u8((p + 0x1u))) == 119)
        {
            result = 1;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.u8(p)) == 119)
    {
        if (static_cast<int32_t>(c.u8((p + 0x1u))) == 11)
        {
            result = 1;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.u8((p + 0x10u))) == 11)
    {
        if (static_cast<int32_t>(c.u8((p + 0x11u))) == 119)
        {
            result = 1;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.u8((p + 0x10u))) == 119)
    {
        if (static_cast<int32_t>(c.u8((p + 0x11u))) == 11)
        {
            result = 1;
            goto done;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0033C428
template <class Env>
bool f33C428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t ahx{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ahx = c.s32((adxb + 0xB4u));
    if (ahx != 0)
    {
        c.callAt(c.u32(0x3E9D24u), 0x33C44Cu, {I(ahx)});
    }
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// ADXB_SetAhxDecSmpl
template <class Env>
bool f33C458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t v0{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a1;
    s1 = a0;
    v0 = c.s32(static_cast<uint32_t>((add(s1, 180))));
    if (v0 != 0)
    {
        c.callAt(c.u32(0x3E9D28u), 0x33C48Cu, {I(v0)});
    }
    c.put32(static_cast<uint32_t>((add(s1, 184))), s0);
    c.put32(static_cast<uint32_t>((add(s1, 188))), (quotient(s0, 96)));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// ADXB_ExecOneAhx
template <class Env>
bool f33C4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    c.callAt(c.u32(0x3E9D30u), 0x33C4D8u, {I(adxb)});
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0033C4E8
template <class Env>
bool f33C4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t ahx{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ahx = c.s32((adxb + 0xB4u));
    if (ahx != 0)
    {
        c.callAt(c.u32(0x3E9D2Cu), 0x33C50Cu, {I(ahx)});
    }
done:
    return c.leave();
}

// ---- src/cod/0033c520.c

// func_0033C520
template <class Env>
bool f33C520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.put32(0x3E9D3Cu, add(c.s32(0x3E9D3Cu), 1));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c548.c

// SKG_GenerateKey
template <class Env>
bool f33C548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t str{};
    int32_t len{};
    uint32_t k0{};
    uint32_t k1{};
    uint32_t k2{};
    int32_t i{};
    int16_t a{};
    int16_t b{};
    int16_t c_{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    str = static_cast<uint32_t>(c.arg(0));
    len = static_cast<int32_t>(c.arg(1));
    k0 = static_cast<uint32_t>(c.arg(2));
    k1 = static_cast<uint32_t>(c.arg(3));
    k2 = static_cast<uint32_t>(c.arg(4));
    if (c.s32(0x3E9D3Cu) == 0)
    {
        c.call(0x33C520u, 0x33C58Cu, {}); // func_0033C520
    }
    c.put16(k0, 0);
    c.put16(k1, 0);
    c.put16(k2, 0);
    if (((str == 0x0u) && (len <= 0)))
    {
        result = 0;
        goto done;
    }
    a = c.s16(0x456280u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            a = c.s16((0x456080u + static_cast<uint32_t>((remainder((mul(static_cast<int32_t>(a), static_cast<int32_t>(c.s16((0x456080u + static_cast<uint32_t>((add(128, static_cast<int32_t>(c.s8((str + static_cast<uint32_t>(i))))))) * 2u))))), 1024))) * 2u));
        }
        i = add(i, 1);
    }
    b = c.s16(0x456480u);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            b = c.s16((0x456080u + static_cast<uint32_t>((remainder((mul(static_cast<int32_t>(b), static_cast<int32_t>(c.s16((0x456080u + static_cast<uint32_t>((add(128, static_cast<int32_t>(c.s8((str + static_cast<uint32_t>(i))))))) * 2u))))), 1024))) * 2u));
        }
        i = add(i, 1);
    }
    c_ = c.s16(0x456680u);
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c_ = c.s16((0x456080u + static_cast<uint32_t>((remainder((mul(static_cast<int32_t>(c_), static_cast<int32_t>(c.s16((0x456080u + static_cast<uint32_t>((add(128, static_cast<int32_t>(c.s8((str + static_cast<uint32_t>(i))))))) * 2u))))), 1024))) * 2u));
        }
        i = add(i, 1);
    }
    c.put16(k0, a);
    c.put16(k1, b);
    c.put16(k2, c_);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c708.c

// func_0033C708
template <class Env>
bool f33C708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3E9D5Cu, a0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003E9D5C_33C718
template <class Env>
bool f33C718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3E9D5Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// ADXB_Init
template <class Env>
bool f33C728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33F888u, 0x33C738u, {}); // Obj33F8_Init_D003EB858_F888
    c.call(0x33C520u, 0x33C740u, {}); // func_0033C520
    c.call(0x3A52F0u, 0x33C754u, {I(0x3E9D60u), I(0), I(0x1040u)}); // func_003A52F0
    c.tail(0x33C708u, {I(0)}); // func_0033C708
done:
    return c.leave();
}

// ---- src/cod/0033c770.c

// adxb_DefGetWr
template <class Env>
bool f33C770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t wpos{};
    uint32_t nroom{};
    uint32_t lp_nsmpl{};
    uint32_t adxb{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    wpos = static_cast<uint32_t>(c.arg(1));
    nroom = static_cast<uint32_t>(c.arg(2));
    lp_nsmpl = static_cast<uint32_t>(c.arg(3));
    adxb = obj;
    c.put32(wpos, c.s32((adxb + 0x8Cu)));
    c.put32(nroom, (sub(c.s32((adxb + 0x40u)), c.s32((adxb + 0x8Cu)))));
    c.put32(lp_nsmpl, (sub(c.s32((adxb + 0x18u)), c.s32((adxb + 0x88u)))));
    result = static_cast<int32_t>(c.u32((adxb + 0x3Cu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334e80.c

// adxb_DefAddWr
template <class Env>
bool f33C7A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t ndeclen{};
    int32_t ndecsmpl{};
    uint32_t adxb{};
    obj = static_cast<uint32_t>(c.arg(0));
    ndeclen = static_cast<int32_t>(c.arg(1));
    ndecsmpl = static_cast<int32_t>(c.arg(2));
    adxb = obj;
    c.put32((adxb + 0x8Cu), add(c.s32((adxb + 0x8Cu)), ndecsmpl));
    c.put32((adxb + 0x88u), add(c.s32((adxb + 0x88u)), ndecsmpl));
done:
    return c.leave();
}

// ---- src/cod/0033c7c0.c

// adxb_ResetAinf
template <class Env>
bool f33C7C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0xCCu), 0);
    c.put16((self + 0xE0u), 0);
    c.put16((self + 0xE2u), (-128));
    c.put16((self + 0xE4u), (-128));
    c.tail(0x3A52F0u, {I((self + 0xD0u)), I(0), I(0x10u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/0033c7f8.c

// ADXB_Create
template <class Env>
bool f33C7F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t maxnch{};
    uint32_t pcmbuf{};
    int32_t pcmbsize{};
    int32_t pcmbdist{};
    uint32_t p{};
    uint32_t e{};
    int32_t i{};
    uint32_t result{};
    uint32_t t1{};
    maxnch = static_cast<int32_t>(c.arg(0));
    pcmbuf = static_cast<uint32_t>(c.arg(1));
    pcmbsize = static_cast<int32_t>(c.arg(2));
    pcmbdist = static_cast<int32_t>(c.arg(3));
    p = 0x3E9D60u;
    i = 0;
    if (static_cast<int32_t>(c.s16(p)) != 0)
    {
        for (;;)
        {
            {
                i = add(i, 1);
                p = p + 260u;
                if (i >= 16)
                {
                    break;
                }
            }
            if (!(static_cast<int32_t>(c.s16(p)) != 0)) break;
            c.loop();
        }
    }
    if (i == 16)
    {
        result = 0x0u;
        goto done;
    }
    e = (0x3E9D60u + static_cast<uint32_t>(i) * 260u);
    c.call(0x3A52F0u, 0x33C894u, {I(e), I(0), I(0x104u)}); // func_003A52F0
    c.put16(e, 1);
    c.call(0x33F8B8u, 0x33C8A0u, {}); // ADXPD_Create
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((e + 0x8u), t1);
    if (c.u32((e + 0x8u)) == 0x0u)
    {
        c.call(0x33C918u, 0x33C8B0u, {I(e)}); // ADXB_Destroy
        result = 0x0u;
        goto done;
    }
    c.put32((e + 0x78u), 0x33C770u);
    c.put32((e + 0x38u), maxnch);
    c.put32((e + 0x3Cu), pcmbuf);
    c.put32((e + 0x40u), pcmbsize);
    c.put32((e + 0x44u), pcmbdist);
    c.put32((e + 0x80u), 0x33C7A0u);
    c.put32((e + 0x7Cu), e);
    c.put32((e + 0x84u), e);
    c.call(0x33C7C0u, 0x33C8F0u, {I(e)}); // adxb_ResetAinf
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c8.c

// ADXB_Destroy
template <class Env>
bool f33C918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t xpd{};
    self = static_cast<uint32_t>(c.arg(0));
    if (self != 0)
    {
        xpd = c.u32((self + 0x8u));
        c.put32((self + 0x8u), 0x0u);
        c.call(0x33FA30u, 0x33C938u, {I(xpd)}); // ADXPD_Destroy
        c.call(0x3A52F0u, 0x33C948u, {I(self), I(0), I(0x104u)}); // func_003A52F0
        c.put16(self, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0033c960.c

// ADXB_DecodeHeaderAdx
template <class Env>
bool f33C960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t ibuf{};
    int32_t ibuflen{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    ibuflen = static_cast<int32_t>(c.arg(2));
    c.put16((adxb + 0x2u), 1);
    c.put32(sp, (adxb + 0x18u));
    c.put32((sp + 0x8u), (adxb + 0x10u));
    c.call(0x33E8A0u, 0x33C9ECu, {I(ibuf), I(ibuflen), I((sp + 0x40u)), I((adxb + 0xCu)), I((adxb + 0xDu)), I((adxb + 0xFu)), I((adxb + 0xEu)), I((adxb + 0x14u))}, {}, 2); // ADX_DecodeInfo
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((adxb + 0xCu))) >= 5)
    {
        if (c.s32((adxb + 0xB4u)) == 0)
        {
            c.call(0x33F1A8u, 0x33CA24u, {I(0x456888u), I(0x4568A8u)}); // func_0033F1A8
            result = (-1);
            goto done;
        }
        c.put8((adxb + 0xDu), 8);
        c.put8((adxb + 0xFu), static_cast<int8_t>((mul(static_cast<int32_t>(c.s8((adxb + 0xEu))), 192))));
        c.put32((adxb + 0x10u), 96);
        c.put16((adxb + 0x98u), 10);
        c.put16((adxb + 0x1Cu), 0);
        c.put16((adxb + 0x24u), 0);
        c.put16((adxb + 0x26u), 0);
        c.put32((adxb + 0x20u), 0);
        c.put32((adxb + 0x28u), 0);
        c.put32((adxb + 0x2Cu), 0);
        c.put32((adxb + 0x30u), 0);
        c.put32((adxb + 0x34u), 0);
        c.put32((adxb + 0x88u), 0);
        c.call(0x33EA20u, 0x33CA90u, {I(ibuf), I(ibuflen), I((sp + 0x42u)), I((sp + 0x43u))}); // ADX_DecodeInfoExVer
        t2 = static_cast<int32_t>(c.v0());
        if (t2 < 0)
        {
            result = 0;
            goto done;
        }
        c.put16((sp + 0x30u), 0);
        c.call(0x33D090u, 0x33CAB8u, {I(adxb), I8(c.u8((sp + 0x42u))), I8(c.u8((sp + 0x43u))), I(c.s32((adxb + 0x18u))), I((sp + 0x32u)), I((sp + 0x34u)), I((sp + 0x36u))}); // func_0033D090
        t3 = static_cast<int32_t>(c.v0());
        if (t3 < 0)
        {
            result = (-1);
            goto done;
        }
        if (c.u32(0x3E9D48u) != 0x0u)
        {
            c.callAt(c.u32(0x3E9D48u), 0x33CADCu, {I(c.s32((adxb + 0xB4u))), I((sp + 0x30u))});
        }
    }
    else
    {
        c.call(0x33EA20u, 0x33CAF8u, {I(ibuf), I(ibuflen), I((sp + 0x42u)), I((sp + 0x43u))}); // ADX_DecodeInfoExVer
        t4 = static_cast<int32_t>(c.v0());
        if (t4 < 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x33D090u, 0x33CB1Cu, {I(adxb), I8(c.u8((sp + 0x42u))), I8(c.u8((sp + 0x43u))), I(c.s32((adxb + 0x18u))), I((sp + 0x44u)), I((sp + 0x46u)), I((sp + 0x48u))}); // func_0033D090
        t5 = static_cast<int32_t>(c.v0());
        if (t5 < 0)
        {
            result = (-1);
            c.loop();
            goto done;
        }
        c.call(0x33FA00u, 0x33CB38u, {I(c.u32((adxb + 0x8u))), I16(c.s16((sp + 0x44u))), I16(c.s16((sp + 0x46u))), I16(c.s16((sp + 0x48u)))}); // Obj33F8_StoreS16Trio_34_FA00
        c.call(0x33E9A0u, 0x33CB48u, {I(ibuf), I(ibuflen), I((adxb + 0x1Cu))}); // ADX_DecodeInfoExADPCM2
        t6 = static_cast<int32_t>(c.v0());
        if (t6 < 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x33EA98u, 0x33CB64u, {I(ibuf), I(ibuflen), I((sp + 0x10u)), I((sp + 0x20u))}); // ADX_DecodeInfoExIdly
        t7 = static_cast<int32_t>(c.v0());
        if (t7 < 0)
        {
            result = 0;
            goto done;
        }
        c.call(0x33F988u, 0x33CB88u, {I(c.u32((adxb + 0x8u))), I(c.s32((adxb + 0x14u))), I(static_cast<int32_t>(c.s16((adxb + 0x1Cu))))}); // ADXPD_SetCoef
        c.call(0x33F9B0u, 0x33CB98u, {I(c.u32((adxb + 0x8u))), I((sp + 0x10u)), I((sp + 0x20u))}); // ADXPD_SetDly
        c.put32(sp, (adxb + 0x34u));
        c.call(0x33EBD0u, 0x33CBC4u, {I(ibuf), I(ibuflen), I((adxb + 0x20u)), I((adxb + 0x24u)), I((adxb + 0x26u)), I((adxb + 0x28u)), I((adxb + 0x2Cu)), I((adxb + 0x30u))}, {}, 1); // ADX_DecodeInfoExLoop
        c.call(0x33EE30u, 0x33CBE0u, {I(ibuf), I(ibuflen), I((adxb + 0xCCu)), I((adxb + 0xD0u)), I((adxb + 0xE0u)), I((adxb + 0xE2u))}); // ADX_DecodeInfoAinf
        c.put16((adxb + 0x98u), 0);
    }
    c.put32((adxb + 0x50u), static_cast<int32_t>(c.s8((adxb + 0xEu))));
    c.put32((adxb + 0x54u), static_cast<int32_t>(c.s8((adxb + 0xFu))));
    c.put32((adxb + 0x58u), c.s32((adxb + 0x10u)));
    c.put32((adxb + 0x5Cu), c.u32((adxb + 0x3Cu)));
    c.put32((adxb + 0x60u), c.s32((adxb + 0x40u)));
    c.put32((adxb + 0x64u), c.s32((adxb + 0x44u)));
    c.put32((adxb + 0x8Cu), 0);
    result = static_cast<int32_t>(c.s16((sp + 0x40u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c8.c

// ADXB_SetDefPrm
template <class Env>
bool f33CC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x10u), 1024);
    c.put16((self + 0x2u), 1);
    c.put32((self + 0x14u), 0xBB80);
    c.put8((self + 0xEu), 2);
    c.put8((self + 0xDu), 16);
    c.put32((self + 0x18u), 0x7FFFFFFF);
    c.put8((self + 0xFu), 127);
    c.put16((self + 0x98u), c.s16((self + 0x9Au)));
    c.put32((self + 0x50u), 2);
    c.put32((self + 0x54u), 127);
    c.put32((self + 0x58u), 1024);
    c.put32((self + 0x5Cu), c.u32((self + 0x3Cu)));
    c.put32((self + 0x60u), c.s32((self + 0x40u)));
    c.put32((self + 0x64u), c.s32((self + 0x44u)));
    c.put32((self + 0x8Cu), 0);
    c.put16((self + 0x1Cu), 0);
    c.put16((self + 0x24u), 0);
    c.put16((self + 0x26u), 0);
    c.put32((self + 0x20u), 0);
    c.put32((self + 0x28u), 0);
    c.put32((self + 0x2Cu), 0);
    c.put32((self + 0x30u), 0);
    c.put32((self + 0x34u), 0);
    c.put32((self + 0x88u), 0);
done:
    return c.leave();
}

// Obj33C8_SetFields_78_7C
template <class Env>
bool f33CE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t getwrfunc{};
    uint32_t getwrobj{};
    self = static_cast<uint32_t>(c.arg(0));
    getwrfunc = static_cast<uint32_t>(c.arg(1));
    getwrobj = static_cast<uint32_t>(c.arg(2));
    c.put32((self + 0x78u), getwrfunc);
    c.put32((self + 0x7Cu), getwrobj);
done:
    return c.leave();
}

// ---- src/cod/0033c708.c

// GetField_F_33CE80
template <class Env>
bool f33CE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x3Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c8.c

// Obj33C8_GetShort_98
template <class Env>
bool f33CE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s16((self + 0x98u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetField_14
template <class Env>
bool f33CE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033ce98.c

// func_0033CE98
template <class Env>
bool f33CE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t result{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.s8((adxb + 0xEu))) == 1) && (c.u32((adxb + 0xE8u)) != 0x0u)))
    {
        result = 2;
        goto done;
    }
    if (adxb == 0x0u)
    {
        c.call(0x33F130u, 0x33CED0u, {I(0x4568D0u)}); // func_0033F130
        result = (-1);
        goto done;
    }
    result = static_cast<int32_t>(c.s8((adxb + 0xEu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c8.c

// Obj33C8_GetByte_D
template <class Env>
bool f33CEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((self + 0xDu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033cef0.c

// ADXB_GetOutBps
template <class Env>
bool f33CEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    int32_t mode{};
    int32_t x{};
    int32_t result{};
    b = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.s16((b + 0x98u)));
    if (mode == 0)
    {
        result = 16;
        goto done;
    }
    if (mode == 2)
    {
        x = static_cast<int32_t>(c.s16((b + 0x9Cu)));
        if (x == 2)
        {
            result = 4;
            goto done;
        }
        if (x == 1)
        {
            result = 8;
            goto done;
        }
        result = 16;
        goto done;
    }
    if (mode == 1)
    {
        x = static_cast<int32_t>(c.s16((b + 0x9Cu)));
        if (x == 2)
        {
            result = 4;
            goto done;
        }
        result = 16;
        goto done;
    }
    result = 16;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c8.c

// Obj33C8_GetField_10
template <class Env>
bool f33CF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetField_18
template <class Env>
bool f33CF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x18u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetShort_24
template <class Env>
bool f33CF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s16((self + 0x24u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetField_28
template <class Env>
bool f33CF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x28u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetField_2C_OrZeroIfNull
template <class Env>
bool f33CF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!(self != 0))
    {
        result = 0;
        goto done;
    }
    result = c.s32((self + 0x2Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetField_30
template <class Env>
bool f33CF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x30u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33C8_GetField_34
template <class Env>
bool f33CF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0x34u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXB_GetAinfLen
template <class Env>
bool f33CF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s32((self + 0xCCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXB_GetDefOutVol
template <class Env>
bool f33CFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.s16((self + 0xE0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXB_GetDefPan
template <class Env>
bool f33CFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t ch{};
    int16_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    result = c.s16(((self + static_cast<uint32_t>((mul(ch, 2)))) + 0xE2u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXB_TakeSnapshot
template <class Env>
bool f33CFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x33F9D8u, 0x33CFD8u, {I(c.u32((self + 0x8u))), I((self + 0xACu)), I((self + 0xB0u))}); // ADXPD_GetDly
    c.tail(0x33FA10u, {I(c.u32((self + 0x8u))), I((self + 0xA6u)), I((self + 0xA8u)), I((self + 0xAAu))}); // Obj33F8_LoadU16Trio_34_FA10
done:
    return c.leave();
}

// ADXB_RestoreSnapshot
template <class Env>
bool f33CFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x33F9B0u, 0x33D018u, {I(c.u32((self + 0x8u))), I((self + 0xACu)), I((self + 0xB0u))}); // ADXPD_SetDly
    c.tail(0x33FA00u, {I(c.u32((self + 0x8u))), I16(c.s16((self + 0xA6u))), I16(c.s16((self + 0xA8u))), I16(c.s16((self + 0xAAu)))}); // Obj33F8_StoreS16Trio_34_FA00
done:
    return c.leave();
}

// ---- src/cod/0033d040.c

// Forward33C548_33D040
template <class Env>
bool f33D040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A58DCu, 0x33D054u, {I(a0)}); // strlen
    t1 = static_cast<int32_t>(c.v0());
    c.tail(0x33C548u, {I(a0), I(t1), I(0x3E9D54u), I(0x3E9D56u), I(0x3E9D58u)}); // SKG_GenerateKey
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033d090.c

// func_0033D090
template <class Env>
bool f33D090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint8_t ver{};
    uint8_t flags{};
    int32_t nsmpl{};
    uint32_t k0{};
    uint32_t km{};
    uint32_t ka{};
    int32_t result{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ver = static_cast<uint8_t>(c.arg(1));
    flags = static_cast<uint8_t>(c.arg(2));
    nsmpl = static_cast<int32_t>(c.arg(3));
    k0 = static_cast<uint32_t>(c.arg(4));
    km = static_cast<uint32_t>(c.arg(5));
    ka = static_cast<uint32_t>(c.arg(6));
    if (static_cast<int32_t>(ver) < 4)
    {
        c.put16(k0, 0);
        c.put16(km, 0);
        c.put16(ka, 0);
    }
    else
    {
        if (static_cast<int32_t>(flags) >= 16)
        {
            c.call(0x3A6C58u, 0x33D0E4u, {I(sp), I(0x4568F8u), I(nsmpl)}); // func_003A6C58
            c.call(0x33C548u, 0x33D0FCu, {I(sp), I(8), I(k0), I(km), I(ka)}); // SKG_GenerateKey
        }
        else
        {
            if (static_cast<int32_t>(flags) >= 8)
            {
                if ((((static_cast<int32_t>(c.s16((adxb + 0xA0u))) == 0) && (static_cast<int32_t>(c.s16((adxb + 0xA2u))) == 0)) && (static_cast<int32_t>(c.s16((adxb + 0xA4u))) == 0)))
                {
                    c.put16((adxb + 0xA0u), c.s16(0x3E9D54u));
                    c.put16((adxb + 0xA2u), c.s16(0x3E9D56u));
                    c.put16((adxb + 0xA4u), c.s16(0x3E9D58u));
                }
                c.put16(k0, c.s16((adxb + 0xA0u)));
                c.put16(km, c.s16((adxb + 0xA2u)));
                c.put16(ka, c.s16((adxb + 0xA4u)));
            }
            else
            {
                c.put16(k0, 0);
                c.put16(km, 0);
                c.put16(ka, 0);
            }
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033d190.c

// func_0033D190
template <class Env>
bool f33D190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033d198.c

// ADXB_EntryData
template <class Env>
bool f33D198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t p{};
    int32_t len{};
    int32_t niblk{};
    int32_t smplSize{};
    adxb = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(c.s16((adxb + 0x98u))) == 0)
    {
        c.put32((adxb + 0x48u), p);
        niblk = (quotient(len, static_cast<int32_t>(c.s8((adxb + 0xFu)))));
        c.put32((adxb + 0x74u), 0);
    }
    else
    {
        smplSize = (mul((quotient(static_cast<int32_t>(c.s8((adxb + 0xDu))), 8)), static_cast<int32_t>(c.s8((adxb + 0xEu)))));
        c.put32((adxb + 0x48u), p);
        niblk = (quotient(len, smplSize));
        c.put32((adxb + 0x74u), 0);
    }
    c.put32((adxb + 0x4Cu), niblk);
    c.put32((adxb + 0x90u), 0);
    c.put32((adxb + 0x94u), 0);
    c.put32((adxb + 0xF8u), 0);
    c.put32((adxb + 0xF4u), 0);
done:
    return c.leave();
}

// ---- src/cod/0033d218.c

// func_0033D218
template <class Env>
bool f33D218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (!(c.s32((a0 + 0x4u)) != 0))
    {
        c.put32((a0 + 0x4u), 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0033a6d0.c

// ADXB_Stop
template <class Env>
bool f33D230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (c.u32((adxb + 0xE8u)) != 0x0u)
    {
        c.callAt(c.u32(0x3E9D50u), 0x33D258u, {I(adxb)});
    }
    c.call(0x33FB20u, 0x33D260u, {I(c.u32((adxb + 0x8u)))}); // ADXPD_Stop
    c.put32((adxb + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00333b00.c

// ADXB_Reset
template <class Env>
bool f33D278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (c.s32((adxb + 0x4u)) == 3)
    {
        c.call(0x33FB48u, 0x33D2A0u, {I(c.u32((adxb + 0x8u)))}); // ADXPD_Reset
        c.put32((adxb + 0x8Cu), 0);
        c.put32((adxb + 0x4u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0033d2b8.c

// func_0033D2B8
template <class Env>
bool f33D2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x94u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033d2c0.c

// func_0033D2C0
template <class Env>
bool f33D2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x90u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033d2d0.c

// ADXB_EvokeExpandMono
template <class Env>
bool f33D2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t nblk{};
    uint32_t dp{};
    uint32_t xpd{};
    adxb = static_cast<uint32_t>(c.arg(0));
    nblk = static_cast<int32_t>(c.arg(1));
    dp = (adxb + 0x48u);
    xpd = c.u32((adxb + 0x8u));
    c.call(0x33FA70u, 0x33D308u, {I(xpd), I(c.u32(dp)), I(nblk), I((c.u32((dp + 0x14u)) + static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u)), I(0x0u)}); // func_0033FA70
    c.tail(0x33FB00u, {I(xpd)}); // ADXPD_Start
done:
    return c.leave();
}

// ---- src/cod/0033d3.c

// ADXB_EvokeExpandSte
template <class Env>
bool f33D320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t nblk{};
    uint32_t dp{};
    uint32_t xpd{};
    uint32_t obuf_l{};
    adxb = static_cast<uint32_t>(c.arg(0));
    nblk = static_cast<int32_t>(c.arg(1));
    dp = (adxb + 0x48u);
    xpd = c.u32((adxb + 0x8u));
    obuf_l = c.u32((dp + 0x14u));
    obuf_l = obuf_l + (static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u);
    c.call(0x33FAA0u, 0x33D364u, {I(xpd), I(c.u32(dp)), I((mul(nblk, 2))), I(obuf_l), I((obuf_l + static_cast<uint32_t>(c.s32((dp + 0x1Cu))) * 2u))}); // ADXPD_EntrySte
    c.tail(0x33FB00u, {I(xpd)}); // ADXPD_Start
done:
    return c.leave();
}

// ---- src/cod/002c54e8.c

// ADXB_EvokeExpandPl2
template <class Env>
bool f33D378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int32_t nblk{};
    uint32_t dp{};
    uint32_t xpd{};
    uint32_t obufL{};
    adxb = static_cast<uint32_t>(c.arg(0));
    nblk = static_cast<int32_t>(c.arg(1));
    dp = (adxb + 0x48u);
    xpd = c.u32((adxb + 0x8u));
    obufL = (c.u32((dp + 0x14u)) + static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u);
    c.call(0x33FAD0u, 0x33D3B8u, {I(xpd), I(c.u32(dp)), I(nblk), I(obufL), I((obufL + static_cast<uint32_t>(c.s32((dp + 0x1Cu))) * 2u))}); // func_0033FAD0
    c.tail(0x33FB00u, {I(xpd)}); // ADXPD_Start
done:
    return c.leave();
}

// ---- src/cod/0033d3d0.c

// ADXB_EvokeDecode
template <class Env>
bool f33D3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    uint32_t in{};
    int32_t nch{};
    int32_t blk{};
    int32_t end{};
    int32_t wpos{};
    int32_t lpNsmpl{};
    int32_t room{};
    int32_t full{};
    int32_t len{};
    int32_t nin{};
    int32_t nout{};
    int32_t nend{};
    int32_t nroom{};
    int32_t tail{};
    b = static_cast<uint32_t>(c.arg(0));
    in = (b + 0x48u);
    nch = c.s32((in + 0x8u));
    nin = (quotient(c.s32((in + 0x4u)), nch));
    end = c.s32((in + 0x18u));
    wpos = c.s32((in + 0x20u));
    blk = c.s32((in + 0x10u));
    lpNsmpl = c.s32((in + 0x28u));
    nend = (quotient((sub((add((sub(end, wpos)), blk)), 1)), blk));
    nout = (quotient((sub((add(lpNsmpl, blk)), 1)), blk));
    room = c.s32((in + 0x24u));
    tail = (sub((sub(blk, (remainder((sub((add(lpNsmpl, blk)), 1)), blk)))), 1));
    full = static_cast<int32_t>(lpNsmpl < room);
    len = (mul(nend, blk));
    if (nout < nend)
    {
        nend = add(nend, static_cast<int32_t>((sub((add(wpos, len)), tail)) < end));
    }
    room = add(room, (mul(full, tail)));
    nroom = (quotient(room, blk));
    if (nroom < nin)
    {
        nin = nroom;
    }
    if (nout < nin)
    {
        nin = nout;
    }
    if (nend < nin)
    {
        nin = nend;
    }
    if (nch == 2)
    {
        c.tail(0x33D320u, {I(b), I(nin)}); // ADXB_EvokeExpandSte
        goto done;
    }
    if (c.u32((b + 0xE8u)) != 0x0u)
    {
        c.tail(0x33D378u, {I(b), I(nin)}); // ADXB_EvokeExpandPl2
        goto done;
    }
    c.tail(0x33D2D0u, {I(b), I(nin)}); // ADXB_EvokeExpandMono
done:
    return c.leave();
}

// ---- src/cod/003302b0.c

// memcpy2
template <class Env>
bool f33D4D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    uint16_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 <= 0)
    {
        goto done;
    }
    for (;;)
    {
        {
            v = c.u16(a1);
            a1 = a1 + 2u;
            a2 = sub(a2, 1);
            c.put16(a0, static_cast<int16_t>(v));
            a0 = a0 + 2u;
        }
        if (!(a2 > 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// ADXB_CopyExtraBufMono
template <class Env>
bool f33D578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.tail(0x33D4D8u, {I(a0), I((a0 + static_cast<uint32_t>(a1) * 2u)), I(a3)}); // memcpy2
done:
    return c.leave();
}

// ---- src/cod/0033d598.c

// ADXB_EndDecode
template <class Env>
bool f33D598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adx{};
    uint32_t work{};
    int32_t frameLen{};
    int32_t nblk{};
    int32_t rest{};
    int32_t ringDist{};
    int32_t ringLen{};
    uint32_t obuf{};
    int32_t perFrame{};
    int32_t wpos{};
    int32_t ndec{};
    int32_t nch{};
    int32_t last{};
    int32_t len{};
    int32_t pad{};
    int32_t t1{};
    adx = static_cast<uint32_t>(c.arg(0));
    work = (adx + 0x48u);
    frameLen = c.s32((work + 0x10u));
    last = (sub((add(c.s32((work + 0x28u)), frameLen)), 1));
    ringLen = c.s32((adx + 0x40u));
    nblk = (quotient(last, frameLen));
    rest = (remainder(last, frameLen));
    pad = (sub((sub(frameLen, rest)), 1));
    obuf = c.u32((work + 0x14u));
    ringDist = c.s32((adx + 0x44u));
    perFrame = c.s32((work + 0xCu));
    wpos = c.s32((work + 0x20u));
    c.call(0x33FB60u, 0x33D610u, {I(c.u32((adx + 0x8u)))}); // Obj33F8_GetWord_10_FB60
    t1 = static_cast<int32_t>(c.v0());
    ndec = t1;
    nch = c.s32((work + 0x8u));
    len = (quotient((mul(ndec, frameLen)), nch));
    c.put32((adx + 0x94u), (mul(ndec, perFrame)));
    if (ndec >= (mul(nblk, nch)))
    {
        len = sub(len, pad);
    }
    c.put32((adx + 0x90u), len);
    wpos = add(wpos, len);
    if (wpos >= ringLen)
    {
        wpos = sub(wpos, ringLen);
        if (((c.s32((work + 0x8u)) == 2) || (c.u32((adx + 0xE8u)) != 0x0u)))
        {
            c.tail(0x33D508u, {I(obuf), I(ringLen), I(ringDist), I(wpos)}); // ADXB_CopyExtraBufSte
        }
        else
        {
            c.tail(0x33D578u, {I(obuf), I(ringLen), I(ringDist), I(wpos)}); // ADXB_CopyExtraBufMono
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0033d720.c

// ADXB_ExecOneAdx
template <class Env>
bool f33D720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adx{};
    uint32_t dec{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    adx = static_cast<uint32_t>(c.arg(0));
    t2 = c.s32((adx + 0x4u)) == 1;
    if (t2 != 0)
    {
        c.call(0x33FA68u, 0x33D754u, {I(c.u32((adx + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == 0;
    }
    if ((t2 != 0))
    {
        c.callAt(c.u32((adx + 0x78u)), 0x33D774u, {I(c.u32((adx + 0x7Cu))), I((adx + 0x68u)), I((adx + 0x6Cu)), I((adx + 0x70u))});
        c.call(0x33D3D0u, 0x33D77Cu, {I(adx)}); // ADXB_EvokeDecode
        c.put32((adx + 0x4u), 2);
    }
    if (c.s32((adx + 0x4u)) != 2)
    {
        goto done;
    }
    c.call(0x33FB78u, 0x33D7A4u, {I(c.u32((adx + 0x8u)))}); // ADXPD_ExecHndl
    c.call(0x33FA68u, 0x33D7ACu, {I(c.u32((adx + 0x8u)))}); // Obj33F8_GetWord_C_FA68
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 3)
    {
        goto done;
    }
    if (c.u32((adx + 0xE8u)) != 0x0u)
    {
        dec = c.u32((adx + 0x8u));
        c.call(0x33E678u, 0x33D7CCu, {}); // Forward33B658_33E678
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < (mul(c.s32((dec + 0x10u)), 32)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.callAt(c.u32(0x3E9D4Cu), 0x33D80Cu, {I(adx), I(c.s16((c.u32((dec + 0x20u)) + static_cast<uint32_t>(i) * 2u))), I((c.u32((dec + 0x20u)) + static_cast<uint32_t>(i) * 2u)), I((c.u32((dec + 0x24u)) + static_cast<uint32_t>(i) * 2u))});
            }
            i = add(i, 1);
        }
        c.call(0x33E690u, 0x33D828u, {}); // Forward33B670_33E690
    }
    c.call(0x33D598u, 0x33D830u, {I(adx)}); // ADXB_EndDecode
    c.call(0x33FB48u, 0x33D838u, {I(c.u32((adx + 0x8u)))}); // ADXPD_Reset
    c.callAt(c.u32((adx + 0x80u)), 0x33D84Cu, {I(c.u32((adx + 0x84u))), I(c.s32((adx + 0x94u))), I(c.s32((adx + 0x90u)))});
    c.put32((adx + 0x4u), 3);
done:
    return c.leave();
}

// ADXB_ExecHndl
template <class Env>
bool f33D870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adx{};
    adx = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 0)
    {
        c.call(0x33D720u, 0x33D894u, {I(adx)}); // ADXB_ExecOneAdx
    }
    else
    {
        if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 10)
        {
            c.call(0x33C4C0u, 0x33D8B0u, {I(adx)}); // ADXB_ExecOneAhx
        }
        else
        {
            if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 2)
            {
                c.call(0x33DBD8u, 0x33D8C8u, {I(adx)}); // func_0033DBD8
            }
            else
            {
                if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 3)
                {
                    c.call(0x341458u, 0x33D8E0u, {I(adx)}); // ADXB_ExecOneAiff
                }
                else
                {
                    if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 4)
                    {
                        c.call(0x341EC0u, 0x33D8F8u, {I(adx)}); // ADXB_ExecOneAu
                    }
                    else
                    {
                        if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 1)
                        {
                            c.call(0x33E5C0u, 0x33D910u, {I(adx)}); // ADXB_ExecOneWav
                        }
                        else
                        {
                            if (static_cast<int32_t>(c.s16((adx + 0x98u))) == 15)
                            {
                                c.call(0x33C2C0u, 0x33D928u, {I(adx)}); // ADXB_ExecOneAc3
                            }
                        }
                    }
                }
            }
        }
    }
    if (c.u32((adx + 0xFCu)) != 0x0u)
    {
        c.tail(0x33D958u, {I(adx)}); // adxb_dec_cb_proc
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// adxb_dec_cb_proc
template <class Env>
bool f33D958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    int8_t b{};
    int32_t a2{};
    int32_t f4{};
    int32_t a1{};
    int32_t a0arg{};
    uint32_t fn{};
    adxb = static_cast<uint32_t>(c.arg(0));
    a2 = c.s32((adxb + 0x90u));
    f4 = c.s32((adxb + 0xF4u));
    b = c.s8((adxb + 0xEu));
    a1 = c.s32((adxb + 0x94u));
    a2 = (mul(a2, static_cast<int32_t>(b)));
    fn = c.u32((adxb + 0xFCu));
    a1 = (sub(a1, f4));
    a1 = (a1 < 0 ? (add(a1, 0x7FFFFFFF)) : a1);
    c.callAt(fn, 0x33D9A4u, {I(c.s32((adxb + 0x100u))), I(a1), I((shl(a2, 1)))});
    c.put32((adxb + 0xF4u), c.s32((adxb + 0x94u)));
done:
    return c.leave();
}

// ---- src/cod/0033d198.c

// ADX_DecodeInfoSpsd
template <class Env>
bool f33D9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1u{};
    uint32_t out2{};
    uint32_t outNeg1{};
    uint32_t out5{};
    uint32_t out6{};
    uint32_t out7{};
    uint32_t out8{};
    uint32_t out9{};
    uint32_t out10{};
    uint32_t out11{};
    uint8_t type{};
    int32_t v{};
    int32_t d{};
    int32_t d_2{};
    int32_t d_3{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1u = static_cast<int32_t>(c.arg(1));
    out2 = static_cast<uint32_t>(c.arg(2));
    outNeg1 = static_cast<uint32_t>(c.arg(3));
    out5 = static_cast<uint32_t>(c.arg(4));
    out6 = static_cast<uint32_t>(c.arg(5));
    out7 = static_cast<uint32_t>(c.arg(6));
    out8 = static_cast<uint32_t>(c.arg(7));
    out9 = c.u32(c.frame.entrySp);
    out10 = c.u32((c.frame.entrySp + 0x8u));
    out11 = c.u32((c.frame.entrySp + 0x10u));
    c.put16(out2, static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((obj + 0x7u))), 4))));
    c.put8(out7, static_cast<int8_t>((add((static_cast<int32_t>(c.u8((obj + 0x9u))) & 3), 1))));
    c.put32(out8, static_cast<int32_t>(c.u16((obj + 0x2Au))));
    type = c.u8((obj + 0x8u));
    switch (static_cast<int32_t>(type))
    {
        case 0:;
        c.put8(out5, 16);
        d = static_cast<int32_t>(c.s8(out7));
        c.put8(out6, static_cast<int8_t>((shl(d, 1))));
        c.put32(out10, 1);
        c.put16(out11, 0);
        v = (quotient(c.s32((obj + 0xCu)), 2));
        c.put32(out9, v);
        break;
        case 1:;
        c.put8(out5, 8);
        d_2 = static_cast<int32_t>(c.s8(out7));
        c.put8(out6, static_cast<int8_t>(d_2));
        c.put32(out10, static_cast<int32_t>(type));
        c.put16(out11, static_cast<int16_t>(type));
        v = c.s32((obj + 0xCu));
        c.put32(out9, v);
        break;
        case 2:;
        case 3:;
        c.put8(out5, 4);
        d_3 = static_cast<int32_t>(c.s8(out7));
        c.put8(out6, static_cast<int8_t>(d_3));
        c.put32(out10, 2);
        c.put16(out11, 2);
        v = (mul(c.s32((obj + 0xCu)), 2));
        c.put32(out9, v);
        break;
    }
    c.put8(out6, 2);
    c.put32(out10, 1);
    c.put32(out9, (quotient(c.s32((obj + 0xCu)), 2)));
    c.put8(out5, 16);
    c.put8(outNeg1, (-1));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033dae0.c

// ADXB_DecodeHeaderSpsd
template <class Env>
bool f33DAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t ibuf{};
    int32_t ibuflen{};
    int32_t t1{};
    int32_t result{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    ibuflen = static_cast<int32_t>(c.arg(2));
    c.put16((adxb + 0x2u), 1);
    c.put32(sp, (adxb + 0x18u));
    c.put32((sp + 0x8u), (adxb + 0x10u));
    c.put32((sp + 0x10u), (adxb + 0x9Cu));
    c.call(0x33D9C0u, 0x33DB48u, {I(ibuf), I(ibuflen), I((sp + 0x20u)), I((adxb + 0xCu)), I((adxb + 0xDu)), I((adxb + 0xFu)), I((adxb + 0xEu)), I((adxb + 0x14u))}, {}, 3); // ADX_DecodeInfoSpsd
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    c.put16((adxb + 0x1Cu), 0);
    c.put32((adxb + 0x34u), 0);
    c.put32((adxb + 0x30u), 0);
    c.put32((adxb + 0x2Cu), 0);
    c.put32((adxb + 0x28u), 0);
    c.put32((adxb + 0x20u), 0);
    c.put16((adxb + 0x26u), 0);
    c.put16((adxb + 0x24u), 0);
    c.put32((adxb + 0x50u), static_cast<int32_t>(c.s8((adxb + 0xEu))));
    c.put32((adxb + 0x54u), static_cast<int32_t>(c.s8((adxb + 0xFu))));
    c.put16((adxb + 0x98u), 2);
    c.put32((adxb + 0x58u), c.s32((adxb + 0x10u)));
    c.put32((adxb + 0x5Cu), c.u32((adxb + 0x3Cu)));
    c.put32((adxb + 0x60u), c.s32((adxb + 0x40u)));
    c.put32((adxb + 0x64u), c.s32((adxb + 0x44u)));
    c.put32((adxb + 0x88u), 0);
    c.put32((adxb + 0x8Cu), 0);
    result = static_cast<int32_t>(c.s16((sp + 0x20u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033dbd8.c

// func_0033DBD8
template <class Env>
bool f33DBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t dp{};
    uint32_t pcmbuf_l{};
    uint32_t pcmbuf_r{};
    uint32_t ibuf{};
    int32_t ndata{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    adxb = static_cast<uint32_t>(c.arg(0));
    dp = (adxb + 0x48u);
    ibuf = c.u32(dp);
    if (c.s32((adxb + 0x4u)) == 1)
    {
        c.call(0x33FA68u, 0x33DC0Cu, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x33DC2Cu, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
            ndata = (sub(c.s32((dp + 0x18u)), c.s32((dp + 0x20u))));
            if (c.s32((dp + 0x24u)) < ndata)
            {
                ndata = c.s32((dp + 0x24u));
            }
            if (c.s32((dp + 0x4u)) < ndata)
            {
                ndata = c.s32((dp + 0x4u));
            }
            pcmbuf_l = (c.u32((dp + 0x14u)) + static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u);
            if (static_cast<int32_t>(c.s8((adxb + 0xEu))) == 2)
            {
                pcmbuf_r = (c.u32((dp + 0x14u)) + static_cast<uint32_t>((add(c.s32((dp + 0x1Cu)), c.s32((dp + 0x20u))))) * 2u);
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), c.s16((ibuf + static_cast<uint32_t>((mul(i, 2))) * 2u)));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), c.s16((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 2u)));
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), c.s16((ibuf + static_cast<uint32_t>(i) * 2u)));
                    }
                    i = add(i, 1);
                }
            }
            c.put32((adxb + 0x4u), 2);
            c.put32((adxb + 0x90u), ndata);
            c.put32((adxb + 0x94u), (mul((mul(ndata, static_cast<int32_t>(c.s8((adxb + 0xEu))))), 2)));
        }
    }
    if (c.s32((adxb + 0x4u)) == 2)
    {
        c.callAt(c.u32((adxb + 0x80u)), 0x33DD2Cu, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// ADXB_CheckSpsd
template <class Env>
bool f33DD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ibuf{};
    int32_t result{};
    int32_t t1{};
    ibuf = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A50B4u, 0x33DD68u, {I(ibuf), I(0x456900u), I(4)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033dfa8.c

// ADXB_DecodeHeaderWav
template <class Env>
bool f33DFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t ibuf{};
    int32_t ibuflen{};
    int32_t t1{};
    int32_t result{};
    adxb = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    ibuflen = static_cast<int32_t>(c.arg(2));
    c.put16((adxb + 0x2u), 1);
    c.put32(sp, (adxb + 0x18u));
    c.put32((sp + 0x8u), (adxb + 0x10u));
    c.put32((sp + 0x10u), (adxb + 0x9Cu));
    c.call(0x33DD78u, 0x33E014u, {I(ibuf), I(ibuflen), I((sp + 0x20u)), I((adxb + 0xCu)), I((adxb + 0xDu)), I((adxb + 0xFu)), I((adxb + 0xEu)), I((adxb + 0x14u))}, {}, 3); // ADX_DecodeInfoWav
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 0)
    {
        result = 0;
        goto done;
    }
    c.put16((adxb + 0x1Cu), 0);
    c.put32((adxb + 0x34u), 0);
    c.put32((adxb + 0x30u), 0);
    c.put32((adxb + 0x2Cu), 0);
    c.put32((adxb + 0x28u), 0);
    c.put32((adxb + 0x20u), 0);
    c.put16((adxb + 0x26u), 0);
    c.put16((adxb + 0x24u), 0);
    c.put32((adxb + 0x50u), static_cast<int32_t>(c.s8((adxb + 0xEu))));
    c.put32((adxb + 0x54u), static_cast<int32_t>(c.s8((adxb + 0xFu))));
    c.put16((adxb + 0x98u), 1);
    c.put32((adxb + 0x58u), c.s32((adxb + 0x10u)));
    c.put32((adxb + 0x5Cu), c.u32((adxb + 0x3Cu)));
    c.put32((adxb + 0x60u), c.s32((adxb + 0x40u)));
    c.put32((adxb + 0x64u), c.s32((adxb + 0x44u)));
    c.put32((adxb + 0x88u), 0);
    c.put32((adxb + 0x8Cu), 0);
    result = static_cast<int32_t>(c.s16((sp + 0x20u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033e0a8.c

// func_0033E0A8
template <class Env>
bool f33E0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t dp{};
    uint32_t pcmbuf_l{};
    uint32_t pcmbuf_r{};
    uint32_t ibuf{};
    int32_t ndata{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    adxb = static_cast<uint32_t>(c.arg(0));
    dp = (adxb + 0x48u);
    ibuf = c.u32(dp);
    if (c.s32((adxb + 0x4u)) == 1)
    {
        c.call(0x33FA68u, 0x33E0DCu, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x33E0FCu, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
            ndata = (sub(c.s32((dp + 0x18u)), c.s32((dp + 0x20u))));
            if (c.s32((dp + 0x24u)) < ndata)
            {
                ndata = c.s32((dp + 0x24u));
            }
            if (c.s32((dp + 0x4u)) < ndata)
            {
                ndata = c.s32((dp + 0x4u));
            }
            pcmbuf_l = (c.u32((dp + 0x14u)) + static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u);
            if (static_cast<int32_t>(c.s8((adxb + 0xEu))) == 2)
            {
                pcmbuf_r = (c.u32((dp + 0x14u)) + static_cast<uint32_t>((add(c.s32((dp + 0x1Cu)), c.s32((dp + 0x20u))))) * 2u);
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), c.s16((ibuf + static_cast<uint32_t>((mul(i, 2))) * 2u)));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), c.s16((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 2u)));
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), c.s16((ibuf + static_cast<uint32_t>(i) * 2u)));
                    }
                    i = add(i, 1);
                }
            }
            c.put32((adxb + 0x4u), 2);
            c.put32((adxb + 0x90u), ndata);
            c.put32((adxb + 0x94u), (mul((mul(ndata, static_cast<int32_t>(c.s8((adxb + 0xEu))))), 2)));
        }
    }
    if (c.s32((adxb + 0x4u)) == 2)
    {
        c.callAt(c.u32((adxb + 0x80u)), 0x33E1FCu, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/0033e220.c

// ADXB_ExecOneWav8
template <class Env>
bool f33E220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t dp{};
    uint32_t pcmbuf_l{};
    uint32_t pcmbuf_r{};
    uint32_t ibuf{};
    int32_t ndata{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    adxb = static_cast<uint32_t>(c.arg(0));
    dp = (adxb + 0x48u);
    ibuf = c.u32(dp);
    if (c.s32((adxb + 0x4u)) == 1)
    {
        c.call(0x33FA68u, 0x33E254u, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x33E274u, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
            ndata = (sub(c.s32((dp + 0x18u)), c.s32((dp + 0x20u))));
            if (c.s32((dp + 0x24u)) < ndata)
            {
                ndata = c.s32((dp + 0x24u));
            }
            if (c.s32((dp + 0x4u)) < ndata)
            {
                ndata = c.s32((dp + 0x4u));
            }
            pcmbuf_l = (c.u32((dp + 0x14u)) + static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u);
            if (static_cast<int32_t>(c.s8((adxb + 0xEu))) == 2)
            {
                pcmbuf_r = (c.u32((dp + 0x14u)) + static_cast<uint32_t>((add(c.s32((dp + 0x1Cu)), c.s32((dp + 0x20u))))) * 2u);
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl((add(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((mul(i, 2)))))), 0xFF80)), 8))));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl((add(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1)))))), 0xFF80)), 8))));
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl((add(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>(i)))), 0xFF80)), 8))));
                    }
                    i = add(i, 1);
                }
            }
            c.put32((adxb + 0x4u), 2);
            c.put32((adxb + 0x90u), ndata);
            c.put32((adxb + 0x94u), (mul(ndata, static_cast<int32_t>(c.s8((adxb + 0xEu))))));
        }
    }
    if (c.s32((adxb + 0x4u)) == 2)
    {
        c.callAt(c.u32((adxb + 0x80u)), 0x33E394u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/0033e3b8.c

// ADXB_ExecOneWav4
template <class Env>
bool f33E3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t dp{};
    uint32_t pcmbuf_l{};
    uint32_t pcmbuf_r{};
    uint32_t ibuf{};
    int32_t ndata{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    adxb = static_cast<uint32_t>(c.arg(0));
    dp = (adxb + 0x48u);
    ibuf = c.u32(dp);
    if (c.s32((adxb + 0x4u)) == 1)
    {
        c.call(0x33FA68u, 0x33E3ECu, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x33E40Cu, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
            ndata = (sub(c.s32((dp + 0x18u)), c.s32((dp + 0x20u))));
            if (c.s32((dp + 0x24u)) < ndata)
            {
                ndata = c.s32((dp + 0x24u));
            }
            if (c.s32((dp + 0x4u)) < ndata)
            {
                ndata = c.s32((dp + 0x4u));
            }
            pcmbuf_l = (c.u32((dp + 0x14u)) + static_cast<uint32_t>(c.s32((dp + 0x20u))) * 2u);
            if (static_cast<int32_t>(c.s8((adxb + 0xEu))) == 2)
            {
                pcmbuf_r = (c.u32((dp + 0x14u)) + static_cast<uint32_t>((add(c.s32((dp + 0x1Cu)), c.s32((dp + 0x20u))))) * 2u);
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((mul(i, 4)))))) | (shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 4)), 2)))))), 8)))));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 4)), 1)))))) | (shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 4)), 3)))))), 8)))));
                    }
                    i = add(i, 1);
                }
            }
            else
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < ndata)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((mul(i, 2)))))) | (shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1)))))), 8)))));
                    }
                    i = add(i, 1);
                }
            }
            c.put32((adxb + 0x4u), 2);
            c.put32((adxb + 0x90u), ndata);
            c.put32((adxb + 0x94u), (mul((mul(ndata, static_cast<int32_t>(c.s8((adxb + 0xEu))))), 2)));
        }
    }
    if (c.s32((adxb + 0x4u)) == 2)
    {
        c.callAt(c.u32((adxb + 0x80u)), 0x33E534u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/0033e558.c

// func_0033E558
template <class Env>
bool f33E558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ibuf{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    ibuf = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A50B4u, 0x33E578u, {I(ibuf), I(0x456918u), I(4)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 != 0)
    {
        c.call(0x3A50B4u, 0x33E594u, {I((ibuf + 0x8u)), I(0x456920u), I(4)}); // func_003A50B4
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 0;
    }
    if ((t3 != 0))
    {
        result = 1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033e3b8.c

// ADXB_ExecOneWav
template <class Env>
bool f33E5C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((adxb + 0x9Cu))) == 2)
    {
        c.tail(0x33E3B8u, {I(adxb)}); // ADXB_ExecOneWav4
    }
    else
    {
        if (static_cast<int32_t>(c.s16((adxb + 0x9Cu))) == 1)
        {
            c.tail(0x33E220u, {I(adxb)}); // ADXB_ExecOneWav8
        }
        else
        {
            if (static_cast<int32_t>(c.s16((adxb + 0x9Cu))) == 0)
            {
                c.tail(0x33E0A8u, {I(adxb)}); // func_0033E0A8
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00306fc0.c

// ADXCRS_Init
template <class Env>
bool f33E618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3EADB0u, add(c.s32(0x3EADB0u), 1));
    if (c.s32(0x3EADB0u) == 1)
    {
        c.put32(0x3EADA8u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0033e648.c

// ADXCRS_Finish
template <class Env>
bool f33E648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3EADB0u, sub(c.s32(0x3EADB0u), 1));
    if (c.s32(0x3EADB0u) == 0)
    {
        c.put32(0x3EADA8u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward33B658_33E678
template <class Env>
bool f33E678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Forward33B670_33E690
template <class Env>
bool f33E690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/00292030.c

// NoOp_33E6A8
template <class Env>
bool f33E6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_33E6B0
template <class Env>
bool f33E6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0033e6b8.c

// ADX_GetCoefficient
template <class Env>
bool f33E6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    float s{};
    float c_{};
    float t1{};
    float u{};
    float d{};
    float w{};
    float r{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    s = fsqrt(2.0f);
    c.call(0x3A18F0u, 0x33E750u, {}, {(fdiv((fmul(toFloat(a0), 6.283185f)), toFloat(a1)))}); // func_003A18F0
    t1 = c.f0();
    c_ = t1;
    u = (fsub(s, c_));
    d = (fsub(fsqrt(2.0f), 1.0f));
    w = fsqrt((fmul((fadd(u, d)), (fsub(u, d)))));
    r = (fdiv((fsub(u, w)), d));
    c.put16(a2, static_cast<int16_t>(toInt((fmul((fadd(r, r)), 4096.0f)))));
    c.put16(a3, static_cast<int16_t>(toInt((fmul((fmul(fneg(r), r)), 4096.0f)))));
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0033F0B8
template <class Env>
bool f33F0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x33F0D4u, {I(0x3EADC0u), I(0), I(0x100u)}); // func_003A52F0
    c.put32(0x3EADB8u, 0x0u);
    c.put32(0x3EADBCu, 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00326830.c

// func_0033F0F0
template <class Env>
bool f33F0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x33F10Cu, {I(0x3EADC0u), I(0), I(256)}); // func_003A52F0
    c.put32(0x3EADB8u, 0x0u);
    c.put32(0x3EADBCu, 0x0u);
done:
    return c.leave();
}

// ---- src/cod/0033f130.c

// func_0033F130
template <class Env>
bool f33F130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        c.tail(0x33B6E8u, {I(0x456930u)}); // SVM_CallErr
        goto done;
    }
    c.call(0x3A5DA0u, 0x33F174u, {I(0x3EADC0u), I(a0), I(255)}); // func_003A5DA0
    if (c.u32(0x3EADB8u) != 0x0u)
    {
        c.callAt(c.u32(0x3EADB8u), 0x33F190u, {I(c.u32(0x3EADBCu)), I(0x3EADC0u)});
    }
    c.tail(0x33B6E8u, {I(0x3EADC0u)}); // SVM_CallErr
done:
    return c.leave();
}

// ---- src/cod/0033b790.c

// func_0033F1A8
template <class Env>
bool f33F1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t msg{};
    uint32_t arg{};
    msg = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    if (((msg == 0x0u) || (arg == 0x0u)))
    {
        c.tail(0x33B6E8u, {I(0x456930u)}); // SVM_CallErr
        goto done;
    }
    c.call(0x3A5DA0u, 0x33F1FCu, {I(0x3EADC0u), I(msg), I(255)}); // func_003A5DA0
    c.call(0x3A5A20u, 0x33F20Cu, {I(0x3EADC0u), I(arg), I(255)}); // strncat
    if (c.u32(0x3EADB8u) != 0x0u)
    {
        c.callAt(c.u32(0x3EADB8u), 0x33F228u, {I(c.u32(0x3EADBCu)), I(0x3EADC0u)});
    }
    c.tail(0x33B6E8u, {I(0x3EADC0u)}); // SVM_CallErr
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward3B0640_33F3D0
template <class Env>
bool f33F3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.tail(0x3B0640u, {I(a0), I((sub((add(a0, a1)), 1))), I(a2), I(a3)}); // func_003B0640
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033f3f0.c

// ADXF_Init
template <class Env>
bool f33F3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x7588F0u, 0x456940u);
    if (c.s32(0x3EAEC0u) == 0)
    {
        c.call(0x3A52F0u, 0x33F438u, {I(0x3EAEC8u), I(0), I(0x440u)}); // func_003A52F0
        c.call(0x3A52F0u, 0x33F44Cu, {I(0x3EB308u), I(0), I(0x400u)}); // func_003A52F0
        c.call(0x3A52F0u, 0x33F460u, {I(0x3EB710u), I(255), I(0x100u)}); // func_003A52F0
        c.call(0x3A52F0u, 0x33F474u, {I(0x3EB810u), I(0), I(0x20u)}); // func_003A52F0
        c.put32(0x3EB830u, 0);
        c.put32(0x3EB708u, 0);
        c.put32(0x3EB834u, 0);
        c.put32(0x3EB838u, 0);
        c.put32(0x3EB83Cu, (-1));
        c.put32(0x3EB840u, 1);
    }
    c.put32(0x3EAEC0u, add(c.s32(0x3EAEC0u), 1));
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// _InitSys
template <class Env>
bool f33F590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33E6A8u, 0x33F5A0u, {}); // NoOp_33E6A8
    c.call(0x33F5B8u, 0x33F5A8u, {}); // adxt_ExecFsSvr
    c.tail(0x33E6B0u, {}); // NoOp_33E6B0
done:
    return c.leave();
}

// ---- src/cod/0033f690.c

// ADXMNG_CallMainServerFunctions
template <class Env>
bool f33F690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t r{};
    int32_t t1{};
    int32_t lo{};
    int32_t result{};
    c.call(0x33F850u, 0x33F6A8u, {I(c.s32(0x3EB848u))}); // adxmng_DecideFramework
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    lo = static_cast<int32_t>(r < 2);
    if (r == 1)
    {
        goto L1_a1;
    }
    if (lo != 0)
    {
        goto L2_out;
    }
    if (r == 2)
    {
        goto L3_a2;
    }
    if (r == 3)
    {
        goto L4_a3;
    }
    for (;;)
    {
        {
        }
        break;
    }
    goto L2_out;
    L1_a1:;
    c.call(0x33F7B8u, 0x33F6E8u, {}); // ADXM_ExecSvrAll
    for (;;)
    {
        {
        }
        break;
    }
    goto L2_out;
    L3_a2:;
    c.call(0x33BD90u, 0x33F6F8u, {}); // Forward33BC48_33BD90
    for (;;)
    {
        {
        }
        break;
    }
    goto L2_out;
    L4_a3:;
    c.call(0x33BDA8u, 0x33F708u, {}); // Forward33BC48_33BDA8
    c.call(0x33BDC0u, 0x33F710u, {}); // Forward33BC48_33BDC0
    L2_out:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323660.c

// ADXMNG_CallVintServerFunctions
template <class Env>
bool f33F720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t x{};
    int32_t t1{};
    int32_t result{};
    c.call(0x33F850u, 0x33F738u, {I(c.s32(0x3EB848u))}); // adxmng_DecideFramework
    t1 = static_cast<int32_t>(c.v0());
    x = t1;
    if (x == 1)
    {
    }
    else
    {
        if (x >= 2)
        {
            switch (x)
            {
                case 2:;
                c.call(0x33BD18u, 0x33F778u, {}); // Forward33BC48_33BD18
                break;
                case 3:;
                c.call(0x33BD18u, 0x33F788u, {}); // Forward33BC48_33BD18
                c.call(0x33BD30u, 0x33F790u, {}); // Forward33BC48_33BD30
                c.call(0x33BD48u, 0x33F798u, {}); // Forward33BC48_33BD48
                c.call(0x33BD60u, 0x33F7A0u, {}); // Forward33BC48_33BD60
                c.call(0x33BD90u, 0x33F7A8u, {}); // Forward33BC48_33BD90
                break;
            }
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// ADXM_ExecSvrAll
template <class Env>
bool f33F7B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x33BD18u, 0x33F7C8u, {}); // Forward33BC48_33BD18
    c.call(0x33BD30u, 0x33F7D0u, {}); // Forward33BC48_33BD30
    c.call(0x33BD48u, 0x33F7D8u, {}); // Forward33BC48_33BD48
    c.call(0x33BD60u, 0x33F7E0u, {}); // Forward33BC48_33BD60
    c.call(0x33BD78u, 0x33F7E8u, {}); // Forward33BC48_33BD78
    c.call(0x33BD90u, 0x33F7F0u, {}); // Forward33BC48_33BD90
    c.call(0x33BDA8u, 0x33F7F8u, {}); // Forward33BC48_33BDA8
    c.call(0x33BDC0u, 0x33F800u, {}); // Forward33BC48_33BDC0
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033f8.c

// adxmng_DecideFramework
template <class Env>
bool f33F850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    int32_t t1{};
    int32_t result{};
    mode = static_cast<int32_t>(c.arg(0));
    if (mode == (-1))
    {
        c.call(0x325620u, 0x33F868u, {}); // Obj0000_Get_D_003C80A4_NE_0_325620
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 1)
        {
            mode = 2;
        }
        else
        {
            mode = 1;
        }
    }
    result = mode;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXPD_Init
template <class Env>
bool f33F888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3A52F0u, {I(0x3EB858u), I(0), I(0x3C0u)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/0033f8b8.c

// ADXPD_Create
template <class Env>
bool f33F8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    uint32_t e{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        {
            if (c.s32((0x3EB858u + static_cast<uint32_t>(i) * 60u)) == 0)
            {
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    if (i == 16)
    {
        result = 0x0u;
        goto done;
    }
    e = (0x3EB858u + static_cast<uint32_t>(i) * 60u);
    c.call(0x3A52F0u, 0x33F934u, {I(e), I(0), I(0x3Cu)}); // func_003A52F0
    c.put32(e, 1);
    c.put32((e + 0x4u), i);
    c.put32((e + 0x8u), 0);
    c.put32((e + 0xCu), 0);
    c.call(0x33E6B8u, 0x33F95Cu, {I(500), I(0xAC44), I((e + 0x30u)), I((e + 0x32u))}); // ADX_GetCoefficient
    c.call(0x3A52F0u, 0x33F96Cu, {I((e + 0x28u)), I(0), I(8u)}); // func_003A52F0
    result = e;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033f8.c

// ADXPD_SetCoef
template <class Env>
bool f33F988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    int32_t sfreq{};
    int32_t cof{};
    dec = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    cof = static_cast<int32_t>(c.arg(2));
    c.tail(0x33E6B8u, {I(cof), I(sfreq), I((dec + 0x30u)), I((dec + 0x32u))}); // ADX_GetCoefficient
done:
    return c.leave();
}

// ADXPD_SetDly
template <class Env>
bool f33F9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t dly0{};
    uint32_t dly1{};
    dec = static_cast<uint32_t>(c.arg(0));
    dly0 = static_cast<uint32_t>(c.arg(1));
    dly1 = static_cast<uint32_t>(c.arg(2));
    c.put16((dec + 0x28u), c.s16(dly0));
    c.put16((dec + 0x2Au), c.s16(dly1));
    c.put16((dec + 0x2Cu), c.s16((dly0 + 0x2u)));
    c.put16((dec + 0x2Eu), c.s16((dly1 + 0x2u)));
done:
    return c.leave();
}

// ADXPD_GetDly
template <class Env>
bool f33F9D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t dly0{};
    uint32_t dly1{};
    dec = static_cast<uint32_t>(c.arg(0));
    dly0 = static_cast<uint32_t>(c.arg(1));
    dly1 = static_cast<uint32_t>(c.arg(2));
    c.put16(dly0, c.s16((dec + 0x28u)));
    c.put16(dly1, c.s16((dec + 0x2Au)));
    c.put16((dly0 + 0x2u), c.s16((dec + 0x2Cu)));
    c.put16((dly1 + 0x2u), c.s16((dec + 0x2Eu)));
done:
    return c.leave();
}

// Obj33F8_StoreS16Trio_34_FA00
template <class Env>
bool f33FA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    int16_t key{};
    int16_t keyMul{};
    int16_t keyAdd{};
    dec = static_cast<uint32_t>(c.arg(0));
    key = static_cast<int16_t>(c.arg(1));
    keyMul = static_cast<int16_t>(c.arg(2));
    keyAdd = static_cast<int16_t>(c.arg(3));
    c.put16((dec + 0x34u), key);
    c.put16((dec + 0x36u), keyMul);
    c.put16((dec + 0x38u), keyAdd);
done:
    return c.leave();
}

// Obj33F8_LoadU16Trio_34_FA10
template <class Env>
bool f33FA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t key{};
    uint32_t keyMul{};
    uint32_t keyAdd{};
    dec = static_cast<uint32_t>(c.arg(0));
    key = static_cast<uint32_t>(c.arg(1));
    keyMul = static_cast<uint32_t>(c.arg(2));
    keyAdd = static_cast<uint32_t>(c.arg(3));
    c.put16(key, c.s16((dec + 0x34u)));
    c.put16(keyMul, c.s16((dec + 0x36u)));
    c.put16(keyAdd, c.s16((dec + 0x38u)));
done:
    return c.leave();
}

// ADXPD_Destroy
template <class Env>
bool f33FA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    dec = static_cast<uint32_t>(c.arg(0));
    if (dec != 0)
    {
        c.put32(dec, 0);
        c.tail(0x3A52F0u, {I(dec), I(0), I(0x3Cu)}); // func_003A52F0
    }
done:
    return c.leave();
}

// Obj33F8_GetWord_C_FA68
template <class Env>
bool f33FA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    int32_t result{};
    dec = static_cast<uint32_t>(c.arg(0));
    result = c.s32((dec + 0xCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033fa70.c

// func_0033FA70
template <class Env>
bool f33FA70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t ibuf{};
    int32_t nblk{};
    uint32_t obufL{};
    uint32_t obufR{};
    int32_t result{};
    dec = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    nblk = static_cast<int32_t>(c.arg(2));
    obufL = static_cast<uint32_t>(c.arg(3));
    obufR = static_cast<uint32_t>(c.arg(4));
    if (c.s32((dec + 0xCu)) != 0)
    {
        result = 0;
        goto done;
    }
    c.put32((dec + 0x18u), ibuf);
    c.put32((dec + 0x1Cu), nblk);
    c.put32((dec + 0x14u), 1);
    c.put32((dec + 0x20u), obufL);
    c.put32((dec + 0x24u), obufR);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ADXPD_EntrySte
template <class Env>
bool f33FAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t ibuf{};
    int32_t nblk{};
    uint32_t obufL{};
    uint32_t obufR{};
    int32_t result{};
    dec = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    nblk = static_cast<int32_t>(c.arg(2));
    obufL = static_cast<uint32_t>(c.arg(3));
    obufR = static_cast<uint32_t>(c.arg(4));
    if (c.s32((dec + 0xCu)) != 0)
    {
        result = 0;
        goto done;
    }
    c.put32((dec + 0x18u), ibuf);
    c.put32((dec + 0x1Cu), nblk);
    c.put32((dec + 0x14u), 2);
    c.put32((dec + 0x20u), obufL);
    c.put32((dec + 0x24u), obufR);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0033FAD0
template <class Env>
bool f33FAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t ibuf{};
    int32_t nblk{};
    uint32_t obufL{};
    uint32_t obufR{};
    int32_t result{};
    dec = static_cast<uint32_t>(c.arg(0));
    ibuf = static_cast<uint32_t>(c.arg(1));
    nblk = static_cast<int32_t>(c.arg(2));
    obufL = static_cast<uint32_t>(c.arg(3));
    obufR = static_cast<uint32_t>(c.arg(4));
    if (c.s32((dec + 0xCu)) != 0)
    {
        result = 0;
        goto done;
    }
    c.put32((dec + 0x18u), ibuf);
    c.put32((dec + 0x1Cu), nblk);
    c.put32((dec + 0x14u), 1);
    c.put32((dec + 0x20u), obufL);
    c.put32((dec + 0x24u), obufR);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033f8.c

// ADXPD_Start
template <class Env>
bool f33FB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    dec = static_cast<uint32_t>(c.arg(0));
    if (c.s32((dec + 0xCu)) == 0)
    {
        c.put32((dec + 0x10u), 0);
        c.put32((dec + 0xCu), 1);
    }
done:
    return c.leave();
}

// ADXPD_Stop
template <class Env>
bool f33FB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    dec = static_cast<uint32_t>(c.arg(0));
    c.put32((dec + 0xCu), 0);
    c.tail(0x3A52F0u, {I((dec + 0x28u)), I(0), I(8u)}); // func_003A52F0
done:
    return c.leave();
}

// ADXPD_Reset
template <class Env>
bool f33FB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    dec = static_cast<uint32_t>(c.arg(0));
    if (c.s32((dec + 0xCu)) == 3)
    {
        c.put32((dec + 0xCu), 0);
    }
done:
    return c.leave();
}

// Obj33F8_GetWord_10_FB60
template <class Env>
bool f33FB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    int32_t result{};
    dec = static_cast<uint32_t>(c.arg(0));
    result = c.s32((dec + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj33F8_SetFlag_D003EB850_FB68
template <class Env>
bool f33FB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3EB850u, 1);
done:
    return c.leave();
}

// Obj33F8_Tramp_0033B658_FC70
template <class Env>
bool f33FC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Obj33F8_Tramp_0033B670_FC88
template <class Env>
bool f33FC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// Obj33F8_NoOp_FCA0
template <class Env>
bool f33FCA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// Obj33F8_NoOp_FCA8
template <class Env>
bool f33FCA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// Obj33F8_Tramp_0033F130_FCB0
template <class Env>
bool f33FCB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t msg{};
    msg = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33F130u, {I(msg)}); // func_0033F130
done:
    return c.leave();
}

// searchCfgInfo
template <class Env>
bool f33FCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t e{};
    int32_t i{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s8(name)) == 0)
    {
        result = 0x0u;
        goto done;
    }
    e = c.u32(0x7588FCu);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x758900u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A5BD8u, 0x33FD30u, {I(e), I(name), I(12)}); // func_003A5BD8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                result = e;
                c.loop();
                goto done;
            }
            e = e + 16u;
        }
        i = add(i, 1);
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// CRICFG_Read
template <class Env>
bool f33FD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t out{};
    uint32_t e{};
    int32_t result{};
    uint32_t t1{};
    name = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    if (c.u32(0x7588FCu) == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x33FCD0u, 0x33FD98u, {I(name)}); // searchCfgInfo
    t1 = static_cast<uint32_t>(c.v0());
    e = t1;
    if (e == 0x0u)
    {
        result = (-3);
        goto done;
    }
    c.put32(out, c.s32((e + 0xCu)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode33[443] = {
    {"aixsjd_decode_exec_adx", 0x330080u, &callEntry<&f330080<kamite::native::RealEnv>>, &g_held<&f330080<kamite::native::RealEnv>>},
    {"AIXSJD_ExecHndl", 0x330180u, &callEntry<&f330180<kamite::native::RealEnv>>, &g_held<&f330180<kamite::native::RealEnv>>},
    {"AIXSJD_ExecServer", 0x330268u, &callEntry<&f330268<kamite::native::RealEnv>>, &g_held<&f330268<kamite::native::RealEnv>>},
    {"cvFsError", 0x3302E0u, &leafEntry<&f3302E0<kamite::native::RealEnv>>, &g_held<&f3302E0<kamite::native::RealEnv>>},
    {"addDevice", 0x3303A8u, &callEntry<&f3303A8<kamite::native::RealEnv>>, &g_held<&f3303A8<kamite::native::RealEnv>>},
    {"getDevice", 0x330480u, &callEntry<&f330480<kamite::native::RealEnv>>, &g_held<&f330480<kamite::native::RealEnv>>},
    {"toUpperStr", 0x330518u, &callEntry<&f330518<kamite::native::RealEnv>>, &g_held<&f330518<kamite::native::RealEnv>>},
    {"cvFsSetDefDev", 0x330580u, &callEntry<&f330580<kamite::native::RealEnv>>, &g_held<&f330580<kamite::native::RealEnv>>},
    {"isExistDev", 0x330648u, &callEntry<&f330648<kamite::native::RealEnv>>, &g_held<&f330648<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_00756080_3306C8", 0x3306C8u, &leafEntry<&f3306C8<kamite::native::RealEnv>>, &g_held<&f3306C8<kamite::native::RealEnv>>},
    {"variousProc", 0x3306D8u, &callEntry<&f3306D8<kamite::native::RealEnv>>, &g_held<&f3306D8<kamite::native::RealEnv>>},
    {"func_00330910", 0x330910u, &leafEntry<&f330910<kamite::native::RealEnv>>, &g_held<&f330910<kamite::native::RealEnv>>},
    {"getDefDev", 0x330A68u, &callEntry<&f330A68<kamite::native::RealEnv>>, &g_held<&f330A68<kamite::native::RealEnv>>},
    {"cvFsGetFileSize", 0x330D58u, &callEntry<&f330D58<kamite::native::RealEnv>>, &g_held<&f330D58<kamite::native::RealEnv>>},
    {"func_00330E70", 0x330E70u, &leafEntry<&f330E70<kamite::native::RealEnv>>, &g_held<&f330E70<kamite::native::RealEnv>>},
    {"addDevName", 0x330F10u, &callEntry<&f330F10<kamite::native::RealEnv>>, &g_held<&f330F10<kamite::native::RealEnv>>},
    {"srd_reset_obj", 0x330FB8u, &leafEntry<&f330FB8<kamite::native::RealEnv>>, &g_held<&f330FB8<kamite::native::RealEnv>>},
    {"SRD_Create", 0x330FE8u, &callEntry<&f330FE8<kamite::native::RealEnv>>, &g_held<&f330FE8<kamite::native::RealEnv>>},
    {"SRD_ReqRdDvd", 0x331110u, &callEntry<&f331110<kamite::native::RealEnv>>, &g_held<&f331110<kamite::native::RealEnv>>},
    {"SRD_ReqRdHst", 0x331200u, &callEntry<&f331200<kamite::native::RealEnv>>, &g_held<&f331200<kamite::native::RealEnv>>},
    {"func_003312B0", 0x3312B0u, &leafEntry<&f3312B0<kamite::native::RealEnv>>, &g_held<&f3312B0<kamite::native::RealEnv>>},
    {"GetD003D848C_3313E0", 0x3313E0u, &leafEntry<&f3313E0<kamite::native::RealEnv>>, &g_held<&f3313E0<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003D8488_3313F0", 0x3313F0u, &leafEntry<&f3313F0<kamite::native::RealEnv>>, &g_held<&f3313F0<kamite::native::RealEnv>>},
    {"check_cd_status", 0x331400u, &callEntry<&f331400<kamite::native::RealEnv>>, &g_held<&f331400<kamite::native::RealEnv>>},
    {"SRD_Break", 0x331570u, &callEntry<&f331570<kamite::native::RealEnv>>, &g_held<&f331570<kamite::native::RealEnv>>},
    {"func_003315D8", 0x3315D8u, &callEntry<&f3315D8<kamite::native::RealEnv>>, &g_held<&f3315D8<kamite::native::RealEnv>>},
    {"srd_exec_dvd", 0x331718u, &callEntry<&f331718<kamite::native::RealEnv>>, &g_held<&f331718<kamite::native::RealEnv>>},
    {"srd_exec_hst", 0x331900u, &callEntry<&f331900<kamite::native::RealEnv>>, &g_held<&f331900<kamite::native::RealEnv>>},
    {"CdSrd_finishRead", 0x331AD8u, &callEntry<&f331AD8<kamite::native::RealEnv>>, &g_held<&f331AD8<kamite::native::RealEnv>>},
    {"SRD_SetHistory", 0x331C78u, &leafEntry<&f331C78<kamite::native::RealEnv>>, &g_held<&f331C78<kamite::native::RealEnv>>},
    {"SRD_SetFilesystem64", 0x331C98u, &leafEntry<&f331C98<kamite::native::RealEnv>>, &g_held<&f331C98<kamite::native::RealEnv>>},
    {"SRD_SetLockHost", 0x331CE0u, &leafEntry<&f331CE0<kamite::native::RealEnv>>, &g_held<&f331CE0<kamite::native::RealEnv>>},
    {"func_00331D40", 0x331D40u, &leafEntry<&f331D40<kamite::native::RealEnv>>, &g_held<&f331D40<kamite::native::RealEnv>>},
    {"func_00331D78", 0x331D78u, &leafEntry<&f331D78<kamite::native::RealEnv>>, &g_held<&f331D78<kamite::native::RealEnv>>},
    {"SRD_SceLseek", 0x331DB8u, &callEntry<&f331DB8<kamite::native::RealEnv>>, &g_held<&f331DB8<kamite::native::RealEnv>>},
    {"func_00331E70", 0x331E70u, &callEntry<&f331E70<kamite::native::RealEnv>>, &g_held<&f331E70<kamite::native::RealEnv>>},
    {"SRD_SceOpen", 0x331EE8u, &callEntry<&f331EE8<kamite::native::RealEnv>>, &g_held<&f331EE8<kamite::native::RealEnv>>},
    {"SRD_SceClose", 0x331F50u, &callEntry<&f331F50<kamite::native::RealEnv>>, &g_held<&f331F50<kamite::native::RealEnv>>},
    {"func_00331FA8", 0x331FA8u, &callEntry<&f331FA8<kamite::native::RealEnv>>, &g_held<&f331FA8<kamite::native::RealEnv>>},
    {"dtx_create_rmt", 0x332020u, &callEntry<&f332020<kamite::native::RealEnv>>, &g_held<&f332020<kamite::native::RealEnv>>},
    {"dtx_destroy_rmt", 0x332090u, &callEntry<&f332090<kamite::native::RealEnv>>, &g_held<&f332090<kamite::native::RealEnv>>},
    {"Obj0000_Increment_D_003D84B0_3320E0", 0x3320E0u, &leafEntry<&f3320E0<kamite::native::RealEnv>>, &g_held<&f3320E0<kamite::native::RealEnv>>},
    {"dtx_def_sndcbf", 0x3320F8u, &callEntry<&f3320F8<kamite::native::RealEnv>>, &g_held<&f3320F8<kamite::native::RealEnv>>},
    {"DTX_Create", 0x332178u, &callEntry<&f332178<kamite::native::RealEnv>>, &g_held<&f332178<kamite::native::RealEnv>>},
    {"DTX_Destroy", 0x332310u, &callEntry<&f332310<kamite::native::RealEnv>>, &g_held<&f332310<kamite::native::RealEnv>>},
    {"func_00332378", 0x332378u, &leafEntry<&f332378<kamite::native::RealEnv>>, &g_held<&f332378<kamite::native::RealEnv>>},
    {"func_00332388", 0x332388u, &leafEntry<&f332388<kamite::native::RealEnv>>, &g_held<&f332388<kamite::native::RealEnv>>},
    {"DTX_ExecHndl", 0x332398u, &callEntry<&f332398<kamite::native::RealEnv>>, &g_held<&f332398<kamite::native::RealEnv>>},
    {"DTX_CallUrpc", 0x332670u, &callEntry<&f332670<kamite::native::RealEnv>>, &g_held<&f332670<kamite::native::RealEnv>>},
    {"func_00332778", 0x332778u, &callEntry<&f332778<kamite::native::RealEnv>>, &g_held<&f332778<kamite::native::RealEnv>>},
    {"dvCiGetInterface", 0x3327D8u, &callEntry<&f3327D8<kamite::native::RealEnv>>, &g_held<&f3327D8<kamite::native::RealEnv>>},
    {"dvCiCdSearchFile", 0x332838u, &callEntry<&f332838<kamite::native::RealEnv>>, &g_held<&f332838<kamite::native::RealEnv>>},
    {"dvCiExecHndl", 0x332890u, &callEntry<&f332890<kamite::native::RealEnv>>, &g_held<&f332890<kamite::native::RealEnv>>},
    {"dvCiExecServer", 0x332958u, &callEntry<&f332958<kamite::native::RealEnv>>, &g_held<&f332958<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003D90D4_D_003D90D8_3329D0", 0x3329D0u, &leafEntry<&f3329D0<kamite::native::RealEnv>>, &g_held<&f3329D0<kamite::native::RealEnv>>},
    {"dvci_to_large_to_yen", 0x3329E8u, &callEntry<&f3329E8<kamite::native::RealEnv>>, &g_held<&f3329E8<kamite::native::RealEnv>>},
    {"dvCiIsExistFile", 0x332A60u, &callEntry<&f332A60<kamite::native::RealEnv>>, &g_held<&f332A60<kamite::native::RealEnv>>},
    {"dvCiGetFileSize", 0x332AE8u, &callEntry<&f332AE8<kamite::native::RealEnv>>, &g_held<&f332AE8<kamite::native::RealEnv>>},
    {"Forward3A52F0_332BE0", 0x332BE0u, &leafEntry<&f332BE0<kamite::native::RealEnv>>, &g_held<&f332BE0<kamite::native::RealEnv>>},
    {"dvCiOpen", 0x332C00u, &callEntry<&f332C00<kamite::native::RealEnv>>, &g_held<&f332C00<kamite::native::RealEnv>>},
    {"dvCiClose", 0x332D78u, &callEntry<&f332D78<kamite::native::RealEnv>>, &g_held<&f332D78<kamite::native::RealEnv>>},
    {"dvCiSeek", 0x332DD0u, &callEntry<&f332DD0<kamite::native::RealEnv>>, &g_held<&f332DD0<kamite::native::RealEnv>>},
    {"dvCiTell", 0x332E68u, &callEntry<&f332E68<kamite::native::RealEnv>>, &g_held<&f332E68<kamite::native::RealEnv>>},
    {"dvCiReqRd", 0x332EA0u, &callEntry<&f332EA0<kamite::native::RealEnv>>, &g_held<&f332EA0<kamite::native::RealEnv>>},
    {"func_00333130", 0x333130u, &callEntry<&f333130<kamite::native::RealEnv>>, &g_held<&f333130<kamite::native::RealEnv>>},
    {"func_00333168", 0x333168u, &leafEntry<&f333168<kamite::native::RealEnv>>, &g_held<&f333168<kamite::native::RealEnv>>},
    {"dvCiGetNumTr", 0x333170u, &callEntry<&f333170<kamite::native::RealEnv>>, &g_held<&f333170<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003D9DD8_3331C0", 0x3331C0u, &leafEntry<&f3331C0<kamite::native::RealEnv>>, &g_held<&f3331C0<kamite::native::RealEnv>>},
    {"dvci_getfilesize32", 0x3331E0u, &callEntry<&f3331E0<kamite::native::RealEnv>>, &g_held<&f3331E0<kamite::native::RealEnv>>},
    {"dvci_getnumtr_upper", 0x333278u, &leafEntry<&f333278<kamite::native::RealEnv>>, &g_held<&f333278<kamite::native::RealEnv>>},
    {"dvci_getnumtr_lower", 0x333288u, &leafEntry<&f333288<kamite::native::RealEnv>>, &g_held<&f333288<kamite::native::RealEnv>>},
    {"func_003332A8", 0x3332A8u, &leafEntry<&f3332A8<kamite::native::RealEnv>>, &g_held<&f3332A8<kamite::native::RealEnv>>},
    {"Forward3331E0_3332B0", 0x3332B0u, &leafEntry<&f3332B0<kamite::native::RealEnv>>, &g_held<&f3332B0<kamite::native::RealEnv>>},
    {"func_003332C8", 0x3332C8u, &callEntry<&f3332C8<kamite::native::RealEnv>>, &g_held<&f3332C8<kamite::native::RealEnv>>},
    {"dvci_conv_fname", 0x333390u, &callEntry<&f333390<kamite::native::RealEnv>>, &g_held<&f333390<kamite::native::RealEnv>>},
    {"conv_cmp", 0x333438u, &leafEntry<&f333438<kamite::native::RealEnv>>, &g_held<&f333438<kamite::native::RealEnv>>},
    {"func_00333470", 0x333470u, &callEntry<&f333470<kamite::native::RealEnv>>, &g_held<&f333470<kamite::native::RealEnv>>},
    {"func_003334C8", 0x3334C8u, &callEntry<&f3334C8<kamite::native::RealEnv>>, &g_held<&f3334C8<kamite::native::RealEnv>>},
    {"load_flist", 0x3336F8u, &callEntry<&f3336F8<kamite::native::RealEnv>>, &g_held<&f3336F8<kamite::native::RealEnv>>},
    {"search_fstate", 0x333880u, &callEntry<&f333880<kamite::native::RealEnv>>, &g_held<&f333880<kamite::native::RealEnv>>},
    {"func_00333A10", 0x333A10u, &callEntry<&f333A10<kamite::native::RealEnv>>, &g_held<&f333A10<kamite::native::RealEnv>>},
    {"Tramp_003A52F0_00333AD8", 0x333AD8u, &leafEntry<&f333AD8<kamite::native::RealEnv>>, &g_held<&f333AD8<kamite::native::RealEnv>>},
    {"dvci_is_lsn_access_fname", 0x333B00u, &callEntry<&f333B00<kamite::native::RealEnv>>, &g_held<&f333B00<kamite::native::RealEnv>>},
    {"dvci_get_adr_size", 0x333B40u, &callEntry<&f333B40<kamite::native::RealEnv>>, &g_held<&f333B40<kamite::native::RealEnv>>},
    {"dvci_get_fstate", 0x333C00u, &callEntry<&f333C00<kamite::native::RealEnv>>, &g_held<&f333C00<kamite::native::RealEnv>>},
    {"dvCiLoadFcache", 0x333CE0u, &callEntry<&f333CE0<kamite::native::RealEnv>>, &g_held<&f333CE0<kamite::native::RealEnv>>},
    {"dvCiSetRdMode", 0x333E68u, &leafEntry<&f333E68<kamite::native::RealEnv>>, &g_held<&f333E68<kamite::native::RealEnv>>},
    {"Forward331C98_333F60", 0x333F60u, &leafEntry<&f333F60<kamite::native::RealEnv>>, &g_held<&f333F60<kamite::native::RealEnv>>},
    {"Forward331CE0_333F80", 0x333F80u, &leafEntry<&f333F80<kamite::native::RealEnv>>, &g_held<&f333F80<kamite::native::RealEnv>>},
    {"htCiGetInterface", 0x333FA0u, &callEntry<&f333FA0<kamite::native::RealEnv>>, &g_held<&f333FA0<kamite::native::RealEnv>>},
    {"htci_is_exec_hn", 0x334038u, &loopEntry<&f334038<kamite::native::RealEnv>>, &g_held<&f334038<kamite::native::RealEnv>>},
    {"htci_zero_padding", 0x334090u, &leafEntry<&f334090<kamite::native::RealEnv>>, &g_held<&f334090<kamite::native::RealEnv>>},
    {"htCiExecHndl", 0x3340F0u, &callEntry<&f3340F0<kamite::native::RealEnv>>, &g_held<&f3340F0<kamite::native::RealEnv>>},
    {"htCiExecServer", 0x3341B8u, &callEntry<&f3341B8<kamite::native::RealEnv>>, &g_held<&f3341B8<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003D9F6C_D_003D9F70_334230", 0x334230u, &leafEntry<&f334230<kamite::native::RealEnv>>, &g_held<&f334230<kamite::native::RealEnv>>},
    {"htCiIsExistFile", 0x334248u, &callEntry<&f334248<kamite::native::RealEnv>>, &g_held<&f334248<kamite::native::RealEnv>>},
    {"htCiGetFileSize", 0x3342E8u, &callEntry<&f3342E8<kamite::native::RealEnv>>, &g_held<&f3342E8<kamite::native::RealEnv>>},
    {"htCiGetFileSize64", 0x334310u, &callEntry<&f334310<kamite::native::RealEnv>>, &g_held<&f334310<kamite::native::RealEnv>>},
    {"Forward3A52F0_334500", 0x334500u, &leafEntry<&f334500<kamite::native::RealEnv>>, &g_held<&f334500<kamite::native::RealEnv>>},
    {"htCiClose", 0x334698u, &callEntry<&f334698<kamite::native::RealEnv>>, &g_held<&f334698<kamite::native::RealEnv>>},
    {"htCiSeek", 0x334738u, &callEntry<&f334738<kamite::native::RealEnv>>, &g_held<&f334738<kamite::native::RealEnv>>},
    {"htCiTell", 0x3347D0u, &callEntry<&f3347D0<kamite::native::RealEnv>>, &g_held<&f3347D0<kamite::native::RealEnv>>},
    {"htCiReqRd", 0x334808u, &callEntry<&f334808<kamite::native::RealEnv>>, &g_held<&f334808<kamite::native::RealEnv>>},
    {"func_00334A90", 0x334A90u, &callEntry<&f334A90<kamite::native::RealEnv>>, &g_held<&f334A90<kamite::native::RealEnv>>},
    {"func_00334AC8", 0x334AC8u, &leafEntry<&f334AC8<kamite::native::RealEnv>>, &g_held<&f334AC8<kamite::native::RealEnv>>},
    {"htCiGetNumTr", 0x334AD0u, &callEntry<&f334AD0<kamite::native::RealEnv>>, &g_held<&f334AD0<kamite::native::RealEnv>>},
    {"Forward334310_334B20", 0x334B20u, &leafEntry<&f334B20<kamite::native::RealEnv>>, &g_held<&f334B20<kamite::native::RealEnv>>},
    {"htci_getnumtr_upper", 0x334B38u, &leafEntry<&f334B38<kamite::native::RealEnv>>, &g_held<&f334B38<kamite::native::RealEnv>>},
    {"htci_getnumtr_lower", 0x334B58u, &leafEntry<&f334B58<kamite::native::RealEnv>>, &g_held<&f334B58<kamite::native::RealEnv>>},
    {"htci_filesize_upper", 0x334B88u, &callEntry<&f334B88<kamite::native::RealEnv>>, &g_held<&f334B88<kamite::native::RealEnv>>},
    {"htci_filesize_lower", 0x334BA8u, &callEntry<&f334BA8<kamite::native::RealEnv>>, &g_held<&f334BA8<kamite::native::RealEnv>>},
    {"func_00334BD8", 0x334BD8u, &callEntry<&f334BD8<kamite::native::RealEnv>>, &g_held<&f334BD8<kamite::native::RealEnv>>},
    {"htci_is_inc_colon", 0x334CA0u, &callEntry<&f334CA0<kamite::native::RealEnv>>, &g_held<&f334CA0<kamite::native::RealEnv>>},
    {"htci_is_bgn_host", 0x334D10u, &callEntry<&f334D10<kamite::native::RealEnv>>, &g_held<&f334D10<kamite::native::RealEnv>>},
    {"htci_conv_fname", 0x334D68u, &callEntry<&f334D68<kamite::native::RealEnv>>, &g_held<&f334D68<kamite::native::RealEnv>>},
    {"func_00334E80", 0x334E80u, &leafEntry<&f334E80<kamite::native::RealEnv>>, &g_held<&f334E80<kamite::native::RealEnv>>},
    {"func_00334E98", 0x334E98u, &callEntry<&f334E98<kamite::native::RealEnv>>, &g_held<&f334E98<kamite::native::RealEnv>>},
    {"func_00334EF0", 0x334EF0u, &callEntry<&f334EF0<kamite::native::RealEnv>>, &g_held<&f334EF0<kamite::native::RealEnv>>},
    {"htci_load_flist", 0x334F90u, &callEntry<&f334F90<kamite::native::RealEnv>>, &g_held<&f334F90<kamite::native::RealEnv>>},
    {"func_003350F0", 0x3350F0u, &callEntry<&f3350F0<kamite::native::RealEnv>>, &g_held<&f3350F0<kamite::native::RealEnv>>},
    {"htci_get_finf", 0x3351C0u, &leafEntry<&f3351C0<kamite::native::RealEnv>>, &g_held<&f3351C0<kamite::native::RealEnv>>},
    {"htCiSetOpenMode", 0x335218u, &leafEntry<&f335218<kamite::native::RealEnv>>, &g_held<&f335218<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003DA394_335348", 0x335348u, &leafEntry<&f335348<kamite::native::RealEnv>>, &g_held<&f335348<kamite::native::RealEnv>>},
    {"lsc_Alloc", 0x335360u, &loopEntry<&f335360<kamite::native::RealEnv>>, &g_held<&f335360<kamite::native::RealEnv>>},
    {"func_003353C0", 0x3353C0u, &callEntry<&f3353C0<kamite::native::RealEnv>>, &g_held<&f3353C0<kamite::native::RealEnv>>},
    {"LSC_Create", 0x3353F8u, &callEntry<&f3353F8<kamite::native::RealEnv>>, &g_held<&f3353F8<kamite::native::RealEnv>>},
    {"func_00335500", 0x335500u, &callEntry<&f335500<kamite::native::RealEnv>>, &g_held<&f335500<kamite::native::RealEnv>>},
    {"LSC_Destroy", 0x335530u, &callEntry<&f335530<kamite::native::RealEnv>>, &g_held<&f335530<kamite::native::RealEnv>>},
    {"func_00335580", 0x335580u, &callEntry<&f335580<kamite::native::RealEnv>>, &g_held<&f335580<kamite::native::RealEnv>>},
    {"func_003355C0", 0x3355C0u, &leafEntry<&f3355C0<kamite::native::RealEnv>>, &g_held<&f3355C0<kamite::native::RealEnv>>},
    {"func_003355C8", 0x3355C8u, &callEntry<&f3355C8<kamite::native::RealEnv>>, &g_held<&f3355C8<kamite::native::RealEnv>>},
    {"Tramp_003356B0_00335610", 0x335610u, &leafEntry<&f335610<kamite::native::RealEnv>>, &g_held<&f335610<kamite::native::RealEnv>>},
    {"func_00335638", 0x335638u, &callEntry<&f335638<kamite::native::RealEnv>>, &g_held<&f335638<kamite::native::RealEnv>>},
    {"LSC_EntryFileRange", 0x3356B0u, &callEntry<&f3356B0<kamite::native::RealEnv>>, &g_held<&f3356B0<kamite::native::RealEnv>>},
    {"func_00335848", 0x335848u, &callEntry<&f335848<kamite::native::RealEnv>>, &g_held<&f335848<kamite::native::RealEnv>>},
    {"LSC_ResetEntry", 0x335878u, &leafEntry<&f335878<kamite::native::RealEnv>>, &g_held<&f335878<kamite::native::RealEnv>>},
    {"func_003358B8", 0x3358B8u, &callEntry<&f3358B8<kamite::native::RealEnv>>, &g_held<&f3358B8<kamite::native::RealEnv>>},
    {"LSC_Start", 0x3358E8u, &callEntry<&f3358E8<kamite::native::RealEnv>>, &g_held<&f3358E8<kamite::native::RealEnv>>},
    {"func_00335950", 0x335950u, &callEntry<&f335950<kamite::native::RealEnv>>, &g_held<&f335950<kamite::native::RealEnv>>},
    {"LSC_Stop", 0x335980u, &callEntry<&f335980<kamite::native::RealEnv>>, &g_held<&f335980<kamite::native::RealEnv>>},
    {"_InitSys", 0x335A18u, &callEntry<&f335A18<kamite::native::RealEnv>>, &g_held<&f335A18<kamite::native::RealEnv>>},
    {"LSC_ExecServer", 0x335A40u, &callEntry<&f335A40<kamite::native::RealEnv>>, &g_held<&f335A40<kamite::native::RealEnv>>},
    {"func_00335AA0", 0x335AA0u, &callEntry<&f335AA0<kamite::native::RealEnv>>, &g_held<&f335AA0<kamite::native::RealEnv>>},
    {"func_00335AD8", 0x335AD8u, &callEntry<&f335AD8<kamite::native::RealEnv>>, &g_held<&f335AD8<kamite::native::RealEnv>>},
    {"func_00335B08", 0x335B08u, &callEntry<&f335B08<kamite::native::RealEnv>>, &g_held<&f335B08<kamite::native::RealEnv>>},
    {"func_00335B40", 0x335B40u, &callEntry<&f335B40<kamite::native::RealEnv>>, &g_held<&f335B40<kamite::native::RealEnv>>},
    {"func_00335B88", 0x335B88u, &callEntry<&f335B88<kamite::native::RealEnv>>, &g_held<&f335B88<kamite::native::RealEnv>>},
    {"LSC_SetFlowLimit", 0x335BC8u, &leafEntry<&f335BC8<kamite::native::RealEnv>>, &g_held<&f335BC8<kamite::native::RealEnv>>},
    {"LSC_CallStatFunc", 0x335C30u, &callEntry<&f335C30<kamite::native::RealEnv>>, &g_held<&f335C30<kamite::native::RealEnv>>},
    {"func_00335C68", 0x335C68u, &callEntry<&f335C68<kamite::native::RealEnv>>, &g_held<&f335C68<kamite::native::RealEnv>>},
    {"func_00335CA8", 0x335CA8u, &leafEntry<&f335CA8<kamite::native::RealEnv>>, &g_held<&f335CA8<kamite::native::RealEnv>>},
    {"func_00335CD8", 0x335CD8u, &leafEntry<&f335CD8<kamite::native::RealEnv>>, &g_held<&f335CD8<kamite::native::RealEnv>>},
    {"func_00335CE0", 0x335CE0u, &leafEntry<&f335CE0<kamite::native::RealEnv>>, &g_held<&f335CE0<kamite::native::RealEnv>>},
    {"Forward33B658_335CE8", 0x335CE8u, &leafEntry<&f335CE8<kamite::native::RealEnv>>, &g_held<&f335CE8<kamite::native::RealEnv>>},
    {"Forward33B670_335D00", 0x335D00u, &leafEntry<&f335D00<kamite::native::RealEnv>>, &g_held<&f335D00<kamite::native::RealEnv>>},
    {"func_00335D18", 0x335D18u, &leafEntry<&f335D18<kamite::native::RealEnv>>, &g_held<&f335D18<kamite::native::RealEnv>>},
    {"func_00335DD0", 0x335DD0u, &leafEntry<&f335DD0<kamite::native::RealEnv>>, &g_held<&f335DD0<kamite::native::RealEnv>>},
    {"func_00335DD8", 0x335DD8u, &leafEntry<&f335DD8<kamite::native::RealEnv>>, &g_held<&f335DD8<kamite::native::RealEnv>>},
    {"LSC_Init", 0x335DE0u, &callEntry<&f335DE0<kamite::native::RealEnv>>, &g_held<&f335DE0<kamite::native::RealEnv>>},
    {"lsc_StatWait", 0x335F20u, &callEntry<&f335F20<kamite::native::RealEnv>>, &g_held<&f335F20<kamite::native::RealEnv>>},
    {"lsc_StatRead", 0x336048u, &callEntry<&f336048<kamite::native::RealEnv>>, &g_held<&f336048<kamite::native::RealEnv>>},
    {"lsc_StatEnd", 0x336110u, &callEntry<&f336110<kamite::native::RealEnv>>, &g_held<&f336110<kamite::native::RealEnv>>},
    {"Forward33B658_3362E8", 0x3362E8u, &leafEntry<&f3362E8<kamite::native::RealEnv>>, &g_held<&f3362E8<kamite::native::RealEnv>>},
    {"Forward33B670_336300", 0x336300u, &leafEntry<&f336300<kamite::native::RealEnv>>, &g_held<&f336300<kamite::native::RealEnv>>},
    {"mfCiGetInterface", 0x336318u, &leafEntry<&f336318<kamite::native::RealEnv>>, &g_held<&f336318<kamite::native::RealEnv>>},
    {"Forward3A9228_336360", 0x336360u, &leafEntry<&f336360<kamite::native::RealEnv>>, &g_held<&f336360<kamite::native::RealEnv>>},
    {"mfci_str_to_uint_ptr", 0x336378u, &loopEntry<&f336378<kamite::native::RealEnv>>, &g_held<&f336378<kamite::native::RealEnv>>},
    {"MemFile_readMapHeader", 0x3363F8u, &callEntry<&f3363F8<kamite::native::RealEnv>>, &g_held<&f3363F8<kamite::native::RealEnv>>},
    {"func_00336498", 0x336498u, &leafEntry<&f336498<kamite::native::RealEnv>>, &g_held<&f336498<kamite::native::RealEnv>>},
    {"mfCiExecServer", 0x3364A0u, &callEntry<&f3364A0<kamite::native::RealEnv>>, &g_held<&f3364A0<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003DECFC_D_003DED00_3364F8", 0x3364F8u, &leafEntry<&f3364F8<kamite::native::RealEnv>>, &g_held<&f3364F8<kamite::native::RealEnv>>},
    {"mfCiGetFileSize", 0x336510u, &callEntry<&f336510<kamite::native::RealEnv>>, &g_held<&f336510<kamite::native::RealEnv>>},
    {"Forward3A52F0_336588", 0x336588u, &leafEntry<&f336588<kamite::native::RealEnv>>, &g_held<&f336588<kamite::native::RealEnv>>},
    {"mfci_reset_hn", 0x3365A8u, &callEntry<&f3365A8<kamite::native::RealEnv>>, &g_held<&f3365A8<kamite::native::RealEnv>>},
    {"mfCiOpen", 0x336618u, &callEntry<&f336618<kamite::native::RealEnv>>, &g_held<&f336618<kamite::native::RealEnv>>},
    {"mfCiClose", 0x3366B8u, &callEntry<&f3366B8<kamite::native::RealEnv>>, &g_held<&f3366B8<kamite::native::RealEnv>>},
    {"mfCiSeek", 0x336700u, &callEntry<&f336700<kamite::native::RealEnv>>, &g_held<&f336700<kamite::native::RealEnv>>},
    {"mfCiTell", 0x3367C0u, &callEntry<&f3367C0<kamite::native::RealEnv>>, &g_held<&f3367C0<kamite::native::RealEnv>>},
    {"mfCiReqRd", 0x3367F8u, &callEntry<&f3367F8<kamite::native::RealEnv>>, &g_held<&f3367F8<kamite::native::RealEnv>>},
    {"mfCiStopTr", 0x336980u, &callEntry<&f336980<kamite::native::RealEnv>>, &g_held<&f336980<kamite::native::RealEnv>>},
    {"mfCiGetStat", 0x3369D0u, &callEntry<&f3369D0<kamite::native::RealEnv>>, &g_held<&f3369D0<kamite::native::RealEnv>>},
    {"mfCiGetSctLen", 0x336A08u, &callEntry<&f336A08<kamite::native::RealEnv>>, &g_held<&f336A08<kamite::native::RealEnv>>},
    {"mfCiSetSctLen", 0x336A40u, &leafEntry<&f336A40<kamite::native::RealEnv>>, &g_held<&f336A40<kamite::native::RealEnv>>},
    {"mfCiGetNumTr", 0x336AC0u, &callEntry<&f336AC0<kamite::native::RealEnv>>, &g_held<&f336AC0<kamite::native::RealEnv>>},
    {"mfCiOptFn1", 0x336B00u, &callEntry<&f336B00<kamite::native::RealEnv>>, &g_held<&f336B00<kamite::native::RealEnv>>},
    {"ADXT_AttachDolbyProLogicII", 0x336BA8u, &callEntry<&f336BA8<kamite::native::RealEnv>>, &g_held<&f336BA8<kamite::native::RealEnv>>},
    {"func_00336CE0", 0x336CE0u, &callEntry<&f336CE0<kamite::native::RealEnv>>, &g_held<&f336CE0<kamite::native::RealEnv>>},
    {"ADXT_SetOutPos", 0x336D08u, &callEntry<&f336D08<kamite::native::RealEnv>>, &g_held<&f336D08<kamite::native::RealEnv>>},
    {"PL2LINK_DetachDolbyProLogicII", 0x336DB0u, &callEntry<&f336DB0<kamite::native::RealEnv>>, &g_held<&f336DB0<kamite::native::RealEnv>>},
    {"Forward3406D0_336E20", 0x336E20u, &leafEntry<&f336E20<kamite::native::RealEnv>>, &g_held<&f336E20<kamite::native::RealEnv>>},
    {"PL2LINK_Encode", 0x336E38u, &leafEntry<&f336E38<kamite::native::RealEnv>>, &g_held<&f336E38<kamite::native::RealEnv>>},
    {"Forward340A20_336E58", 0x336E58u, &leafEntry<&f336E58<kamite::native::RealEnv>>, &g_held<&f336E58<kamite::native::RealEnv>>},
    {"Forward33F130_336E70", 0x336E70u, &leafEntry<&f336E70<kamite::native::RealEnv>>, &g_held<&f336E70<kamite::native::RealEnv>>},
    {"PS2RNA_SetupVoice", 0x336E88u, &leafEntry<&f336E88<kamite::native::RealEnv>>, &g_held<&f336E88<kamite::native::RealEnv>>},
    {"ps2rna_finish_psj", 0x337240u, &callEntry<&f337240<kamite::native::RealEnv>>, &g_held<&f337240<kamite::native::RealEnv>>},
    {"ps2rna_get_psj", 0x337320u, &loopEntry<&f337320<kamite::native::RealEnv>>, &g_held<&f337320<kamite::native::RealEnv>>},
    {"func_00337398", 0x337398u, &leafEntry<&f337398<kamite::native::RealEnv>>, &g_held<&f337398<kamite::native::RealEnv>>},
    {"func_00337A00", 0x337A00u, &callEntry<&f337A00<kamite::native::RealEnv>>, &g_held<&f337A00<kamite::native::RealEnv>>},
    {"PS2RNA_FinishIopSnd", 0x337AC8u, &callEntry<&f337AC8<kamite::native::RealEnv>>, &g_held<&f337AC8<kamite::native::RealEnv>>},
    {"PS2RNA_SetStmType", 0x337B30u, &leafEntry<&f337B30<kamite::native::RealEnv>>, &g_held<&f337B30<kamite::native::RealEnv>>},
    {"PS2RNA_SetSpu2CoreNo", 0x337B80u, &leafEntry<&f337B80<kamite::native::RealEnv>>, &g_held<&f337B80<kamite::native::RealEnv>>},
    {"PS2RNA_ResetSpu2CoreNo", 0x337BC8u, &leafEntry<&f337BC8<kamite::native::RealEnv>>, &g_held<&f337BC8<kamite::native::RealEnv>>},
    {"PollUrpcOnce", 0x337C00u, &callEntry<&f337C00<kamite::native::RealEnv>>, &g_held<&f337C00<kamite::native::RealEnv>>},
    {"PS2RNA_ShutdownDolby", 0x337C88u, &callEntry<&f337C88<kamite::native::RealEnv>>, &g_held<&f337C88<kamite::native::RealEnv>>},
    {"PS2RNA_Finish", 0x337D20u, &callEntry<&f337D20<kamite::native::RealEnv>>, &g_held<&f337D20<kamite::native::RealEnv>>},
    {"PS2RNA_Destroy", 0x3381B0u, &callEntry<&f3381B0<kamite::native::RealEnv>>, &g_held<&f3381B0<kamite::native::RealEnv>>},
    {"PS2RNA_SetTransSw", 0x3382A0u, &callEntry<&f3382A0<kamite::native::RealEnv>>, &g_held<&f3382A0<kamite::native::RealEnv>>},
    {"PS2RNA_SetPlaySw", 0x338338u, &leafEntry<&f338338<kamite::native::RealEnv>>, &g_held<&f338338<kamite::native::RealEnv>>},
    {"PS2RNA_SetDiscardSw", 0x338378u, &leafEntry<&f338378<kamite::native::RealEnv>>, &g_held<&f338378<kamite::native::RealEnv>>},
    {"PS2RNA_GetNumData", 0x3383B0u, &callEntry<&f3383B0<kamite::native::RealEnv>>, &g_held<&f3383B0<kamite::native::RealEnv>>},
    {"PS2RNA_GetNumRoom", 0x338418u, &callEntry<&f338418<kamite::native::RealEnv>>, &g_held<&f338418<kamite::native::RealEnv>>},
    {"PS2RNA_ExecServer", 0x338638u, &callEntry<&f338638<kamite::native::RealEnv>>, &g_held<&f338638<kamite::native::RealEnv>>},
    {"PS2RNA_SetNumChan", 0x3386E0u, &leafEntry<&f3386E0<kamite::native::RealEnv>>, &g_held<&f3386E0<kamite::native::RealEnv>>},
    {"PS2RNA_SetSfreq", 0x338710u, &callEntry<&f338710<kamite::native::RealEnv>>, &g_held<&f338710<kamite::native::RealEnv>>},
    {"PS2RNA_SetOutVol", 0x338788u, &leafEntry<&f338788<kamite::native::RealEnv>>, &g_held<&f338788<kamite::native::RealEnv>>},
    {"PS2RNA_SetOutPan", 0x3387C8u, &leafEntry<&f3387C8<kamite::native::RealEnv>>, &g_held<&f3387C8<kamite::native::RealEnv>>},
    {"PS2RNA_SetOutBalance", 0x338818u, &leafEntry<&f338818<kamite::native::RealEnv>>, &g_held<&f338818<kamite::native::RealEnv>>},
    {"PS2RNA_SetBitPerSmpl", 0x338848u, &callEntry<&f338848<kamite::native::RealEnv>>, &g_held<&f338848<kamite::native::RealEnv>>},
    {"func_003388B0", 0x3388B0u, &callEntry<&f3388B0<kamite::native::RealEnv>>, &g_held<&f3388B0<kamite::native::RealEnv>>},
    {"RefreshEntryIfActive", 0x3388F8u, &callEntry<&f3388F8<kamite::native::RealEnv>>, &g_held<&f3388F8<kamite::native::RealEnv>>},
    {"Obj0000_PostInc_D_003E3A80_338960", 0x338960u, &leafEntry<&f338960<kamite::native::RealEnv>>, &g_held<&f338960<kamite::native::RealEnv>>},
    {"Obj0000_Decrement_D_003E3A80_338978", 0x338978u, &leafEntry<&f338978<kamite::native::RealEnv>>, &g_held<&f338978<kamite::native::RealEnv>>},
    {"SJCRS_Init", 0x338990u, &leafEntry<&f338990<kamite::native::RealEnv>>, &g_held<&f338990<kamite::native::RealEnv>>},
    {"SJCRS_Finish", 0x3389C8u, &leafEntry<&f3389C8<kamite::native::RealEnv>>, &g_held<&f3389C8<kamite::native::RealEnv>>},
    {"Forward33B658_3389F8", 0x3389F8u, &leafEntry<&f3389F8<kamite::native::RealEnv>>, &g_held<&f3389F8<kamite::native::RealEnv>>},
    {"Forward33B670_338A10", 0x338A10u, &leafEntry<&f338A10<kamite::native::RealEnv>>, &g_held<&f338A10<kamite::native::RealEnv>>},
    {"Forward340AE8_338A28", 0x338A28u, &leafEntry<&f338A28<kamite::native::RealEnv>>, &g_held<&f338A28<kamite::native::RealEnv>>},
    {"func_00338A48", 0x338A48u, &callEntry<&f338A48<kamite::native::RealEnv>>, &g_held<&f338A48<kamite::native::RealEnv>>},
    {"SJMEM_Init", 0x338A90u, &callEntry<&f338A90<kamite::native::RealEnv>>, &g_held<&f338A90<kamite::native::RealEnv>>},
    {"ResetBufferOnFirstEnterA", 0x338AC0u, &callEntry<&f338AC0<kamite::native::RealEnv>>, &g_held<&f338AC0<kamite::native::RealEnv>>},
    {"SJMEM_Finish", 0x338B10u, &callEntry<&f338B10<kamite::native::RealEnv>>, &g_held<&f338B10<kamite::native::RealEnv>>},
    {"func_00338B90", 0x338B90u, &callEntry<&f338B90<kamite::native::RealEnv>>, &g_held<&f338B90<kamite::native::RealEnv>>},
    {"sjmem_Create", 0x338BD8u, &callEntry<&f338BD8<kamite::native::RealEnv>>, &g_held<&f338BD8<kamite::native::RealEnv>>},
    {"SJMEM_Destroy", 0x338CA0u, &callEntry<&f338CA0<kamite::native::RealEnv>>, &g_held<&f338CA0<kamite::native::RealEnv>>},
    {"func_00338CD0", 0x338CD0u, &callEntry<&f338CD0<kamite::native::RealEnv>>, &g_held<&f338CD0<kamite::native::RealEnv>>},
    {"func_00338D58", 0x338D58u, &callEntry<&f338D58<kamite::native::RealEnv>>, &g_held<&f338D58<kamite::native::RealEnv>>},
    {"sjmem_GetUuid", 0x338D90u, &callEntry<&f338D90<kamite::native::RealEnv>>, &g_held<&f338D90<kamite::native::RealEnv>>},
    {"SJMEM_EntryErrFunc", 0x338DE8u, &callEntry<&f338DE8<kamite::native::RealEnv>>, &g_held<&f338DE8<kamite::native::RealEnv>>},
    {"sjmem_EntryErrFunc", 0x338E38u, &leafEntry<&f338E38<kamite::native::RealEnv>>, &g_held<&f338E38<kamite::native::RealEnv>>},
    {"SJMEM_Reset", 0x338E98u, &callEntry<&f338E98<kamite::native::RealEnv>>, &g_held<&f338E98<kamite::native::RealEnv>>},
    {"sjmem_Reset", 0x338EC8u, &leafEntry<&f338EC8<kamite::native::RealEnv>>, &g_held<&f338EC8<kamite::native::RealEnv>>},
    {"SJMEM_GetChunk", 0x338F78u, &callEntry<&f338F78<kamite::native::RealEnv>>, &g_held<&f338F78<kamite::native::RealEnv>>},
    {"SJMEM_PutChunk", 0x3390B8u, &callEntry<&f3390B8<kamite::native::RealEnv>>, &g_held<&f3390B8<kamite::native::RealEnv>>},
    {"SJMEM_UngetChunk", 0x3391A8u, &callEntry<&f3391A8<kamite::native::RealEnv>>, &g_held<&f3391A8<kamite::native::RealEnv>>},
    {"func_003392F8", 0x3392F8u, &callEntry<&f3392F8<kamite::native::RealEnv>>, &g_held<&f3392F8<kamite::native::RealEnv>>},
    {"sjmem_IsGetChunk", 0x339360u, &callEntry<&f339360<kamite::native::RealEnv>>, &g_held<&f339360<kamite::native::RealEnv>>},
    {"func_00339430", 0x339430u, &leafEntry<&f339430<kamite::native::RealEnv>>, &g_held<&f339430<kamite::native::RealEnv>>},
    {"Forward340AE8_339438", 0x339438u, &leafEntry<&f339438<kamite::native::RealEnv>>, &g_held<&f339438<kamite::native::RealEnv>>},
    {"func_00339458", 0x339458u, &callEntry<&f339458<kamite::native::RealEnv>>, &g_held<&f339458<kamite::native::RealEnv>>},
    {"SJRBF_Init", 0x3394A0u, &callEntry<&f3394A0<kamite::native::RealEnv>>, &g_held<&f3394A0<kamite::native::RealEnv>>},
    {"ResetBufferOnFirstEnterB", 0x3394D0u, &callEntry<&f3394D0<kamite::native::RealEnv>>, &g_held<&f3394D0<kamite::native::RealEnv>>},
    {"SJRBF_Finish", 0x339520u, &callEntry<&f339520<kamite::native::RealEnv>>, &g_held<&f339520<kamite::native::RealEnv>>},
    {"func_003395A0", 0x3395A0u, &callEntry<&f3395A0<kamite::native::RealEnv>>, &g_held<&f3395A0<kamite::native::RealEnv>>},
    {"SJRBF_Destroy", 0x3396C8u, &callEntry<&f3396C8<kamite::native::RealEnv>>, &g_held<&f3396C8<kamite::native::RealEnv>>},
    {"func_003396F8", 0x3396F8u, &callEntry<&f3396F8<kamite::native::RealEnv>>, &g_held<&f3396F8<kamite::native::RealEnv>>},
    {"func_00339780", 0x339780u, &leafEntry<&f339780<kamite::native::RealEnv>>, &g_held<&f339780<kamite::native::RealEnv>>},
    {"func_00339788", 0x339788u, &leafEntry<&f339788<kamite::native::RealEnv>>, &g_held<&f339788<kamite::native::RealEnv>>},
    {"SJRBF_Reset", 0x339798u, &callEntry<&f339798<kamite::native::RealEnv>>, &g_held<&f339798<kamite::native::RealEnv>>},
    {"sjrbf_Reset", 0x3397C8u, &leafEntry<&f3397C8<kamite::native::RealEnv>>, &g_held<&f3397C8<kamite::native::RealEnv>>},
    {"SJRBF_GetChunk", 0x339898u, &callEntry<&f339898<kamite::native::RealEnv>>, &g_held<&f339898<kamite::native::RealEnv>>},
    {"SJRBF_PutChunk", 0x339A98u, &callEntry<&f339A98<kamite::native::RealEnv>>, &g_held<&f339A98<kamite::native::RealEnv>>},
    {"SJRBF_UngetChunk", 0x339C68u, &callEntry<&f339C68<kamite::native::RealEnv>>, &g_held<&f339C68<kamite::native::RealEnv>>},
    {"func_00339E98", 0x339E98u, &callEntry<&f339E98<kamite::native::RealEnv>>, &g_held<&f339E98<kamite::native::RealEnv>>},
    {"func_00339FF8", 0x339FF8u, &leafEntry<&f339FF8<kamite::native::RealEnv>>, &g_held<&f339FF8<kamite::native::RealEnv>>},
    {"func_0033A000", 0x33A000u, &leafEntry<&f33A000<kamite::native::RealEnv>>, &g_held<&f33A000<kamite::native::RealEnv>>},
    {"func_0033A008", 0x33A008u, &leafEntry<&f33A008<kamite::native::RealEnv>>, &g_held<&f33A008<kamite::native::RealEnv>>},
    {"SJRBF_GetFlowCnt", 0x33A010u, &leafEntry<&f33A010<kamite::native::RealEnv>>, &g_held<&f33A010<kamite::native::RealEnv>>},
    {"Forward340AE8_33A028", 0x33A028u, &leafEntry<&f33A028<kamite::native::RealEnv>>, &g_held<&f33A028<kamite::native::RealEnv>>},
    {"func_0033A048", 0x33A048u, &callEntry<&f33A048<kamite::native::RealEnv>>, &g_held<&f33A048<kamite::native::RealEnv>>},
    {"SJUNI_Init", 0x33A090u, &callEntry<&f33A090<kamite::native::RealEnv>>, &g_held<&f33A090<kamite::native::RealEnv>>},
    {"ResetBufferOnFirstEnterC", 0x33A0C0u, &callEntry<&f33A0C0<kamite::native::RealEnv>>, &g_held<&f33A0C0<kamite::native::RealEnv>>},
    {"SJUNI_Finish", 0x33A110u, &callEntry<&f33A110<kamite::native::RealEnv>>, &g_held<&f33A110<kamite::native::RealEnv>>},
    {"func_0033A190", 0x33A190u, &callEntry<&f33A190<kamite::native::RealEnv>>, &g_held<&f33A190<kamite::native::RealEnv>>},
    {"SJUNI_Destroy", 0x33A2D0u, &callEntry<&f33A2D0<kamite::native::RealEnv>>, &g_held<&f33A2D0<kamite::native::RealEnv>>},
    {"sjuni_Destroy", 0x33A300u, &callEntry<&f33A300<kamite::native::RealEnv>>, &g_held<&f33A300<kamite::native::RealEnv>>},
    {"func_0033A388", 0x33A388u, &callEntry<&f33A388<kamite::native::RealEnv>>, &g_held<&f33A388<kamite::native::RealEnv>>},
    {"sjuni_GetUuid", 0x33A3C0u, &callEntry<&f33A3C0<kamite::native::RealEnv>>, &g_held<&f33A3C0<kamite::native::RealEnv>>},
    {"SJUNI_EntryErrFunc", 0x33A418u, &callEntry<&f33A418<kamite::native::RealEnv>>, &g_held<&f33A418<kamite::native::RealEnv>>},
    {"sjuni_EntryErrFunc", 0x33A468u, &leafEntry<&f33A468<kamite::native::RealEnv>>, &g_held<&f33A468<kamite::native::RealEnv>>},
    {"SJUNI_Reset", 0x33A4C8u, &callEntry<&f33A4C8<kamite::native::RealEnv>>, &g_held<&f33A4C8<kamite::native::RealEnv>>},
    {"sjuni_Reset", 0x33A4F8u, &loopEntry<&f33A4F8<kamite::native::RealEnv>>, &g_held<&f33A4F8<kamite::native::RealEnv>>},
    {"func_0033A5D0", 0x33A5D0u, &callEntry<&f33A5D0<kamite::native::RealEnv>>, &g_held<&f33A5D0<kamite::native::RealEnv>>},
    {"func_0033A6D0", 0x33A6D0u, &callEntry<&f33A6D0<kamite::native::RealEnv>>, &g_held<&f33A6D0<kamite::native::RealEnv>>},
    {"SJUNI_PutChunk", 0x33A880u, &callEntry<&f33A880<kamite::native::RealEnv>>, &g_held<&f33A880<kamite::native::RealEnv>>},
    {"SJUNI_UngetChunk", 0x33A9F8u, &callEntry<&f33A9F8<kamite::native::RealEnv>>, &g_held<&f33A9F8<kamite::native::RealEnv>>},
    {"func_0033AB68", 0x33AB68u, &callEntry<&f33AB68<kamite::native::RealEnv>>, &g_held<&f33AB68<kamite::native::RealEnv>>},
    {"SJ_SplitChunk", 0x33ACA0u, &leafEntry<&f33ACA0<kamite::native::RealEnv>>, &g_held<&f33ACA0<kamite::native::RealEnv>>},
    {"sj_hexstr_to_val", 0x33AD08u, &leafEntry<&f33AD08<kamite::native::RealEnv>>, &g_held<&f33AD08<kamite::native::RealEnv>>},
    {"SJ_GetTagContent", 0x33ADC0u, &callEntry<&f33ADC0<kamite::native::RealEnv>>, &g_held<&f33ADC0<kamite::native::RealEnv>>},
    {"SJ_SearchTag", 0x33ADF8u, &callEntry<&f33ADF8<kamite::native::RealEnv>>, &g_held<&f33ADF8<kamite::native::RealEnv>>},
    {"SJUNI_CreateRmt", 0x33AED0u, &callEntry<&f33AED0<kamite::native::RealEnv>>, &g_held<&f33AED0<kamite::native::RealEnv>>},
    {"SJRMT_Destroy", 0x33AF28u, &leafEntry<&f33AF28<kamite::native::RealEnv>>, &g_held<&f33AF28<kamite::native::RealEnv>>},
    {"SJRMT_GetNumData", 0x33AF70u, &callEntry<&f33AF70<kamite::native::RealEnv>>, &g_held<&f33AF70<kamite::native::RealEnv>>},
    {"SJRMT_Init", 0x33AFC0u, &callEntry<&f33AFC0<kamite::native::RealEnv>>, &g_held<&f33AFC0<kamite::native::RealEnv>>},
    {"Forward332778_33B200", 0x33B200u, &leafEntry<&f33B200<kamite::native::RealEnv>>, &g_held<&f33B200<kamite::native::RealEnv>>},
    {"SJX_Finish", 0x33B3B0u, &callEntry<&f33B3B0<kamite::native::RealEnv>>, &g_held<&f33B3B0<kamite::native::RealEnv>>},
    {"SJX_Create", 0x33B428u, &callEntry<&f33B428<kamite::native::RealEnv>>, &g_held<&f33B428<kamite::native::RealEnv>>},
    {"SJX_Destroy", 0x33B520u, &callEntry<&f33B520<kamite::native::RealEnv>>, &g_held<&f33B520<kamite::native::RealEnv>>},
    {"Forward33B568_33B658", 0x33B658u, &leafEntry<&f33B658<kamite::native::RealEnv>>, &g_held<&f33B658<kamite::native::RealEnv>>},
    {"Forward33B5C8_33B670", 0x33B670u, &leafEntry<&f33B670<kamite::native::RealEnv>>, &g_held<&f33B670<kamite::native::RealEnv>>},
    {"Forward33B568_33B688", 0x33B688u, &leafEntry<&f33B688<kamite::native::RealEnv>>, &g_held<&f33B688<kamite::native::RealEnv>>},
    {"Forward33B568_33B6A0", 0x33B6A0u, &leafEntry<&f33B6A0<kamite::native::RealEnv>>, &g_held<&f33B6A0<kamite::native::RealEnv>>},
    {"Forward33B5C8_33B6B8", 0x33B6B8u, &leafEntry<&f33B6B8<kamite::native::RealEnv>>, &g_held<&f33B6B8<kamite::native::RealEnv>>},
    {"Forward33B5C8_33B6D0", 0x33B6D0u, &leafEntry<&f33B6D0<kamite::native::RealEnv>>, &g_held<&f33B6D0<kamite::native::RealEnv>>},
    {"SVM_CallErr1", 0x33B790u, &callEntry<&f33B790<kamite::native::RealEnv>>, &g_held<&f33B790<kamite::native::RealEnv>>},
    {"func_0033B810", 0x33B810u, &callEntry<&f33B810<kamite::native::RealEnv>>, &g_held<&f33B810<kamite::native::RealEnv>>},
    {"SVM_DelCbSvr", 0x33B938u, &callEntry<&f33B938<kamite::native::RealEnv>>, &g_held<&f33B938<kamite::native::RealEnv>>},
    {"func_0033B978", 0x33B978u, &leafEntry<&f33B978<kamite::native::RealEnv>>, &g_held<&f33B978<kamite::native::RealEnv>>},
    {"func_0033BA10", 0x33BA10u, &callEntry<&f33BA10<kamite::native::RealEnv>>, &g_held<&f33BA10<kamite::native::RealEnv>>},
    {"SVM_SetCbBdr", 0x33BB80u, &callEntry<&f33BB80<kamite::native::RealEnv>>, &g_held<&f33BB80<kamite::native::RealEnv>>},
    {"SVM_GotoSvrBorder", 0x33BBD8u, &callEntry<&f33BBD8<kamite::native::RealEnv>>, &g_held<&f33BBD8<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_007588A0_Pair_33BC18", 0x33BC18u, &leafEntry<&f33BC18<kamite::native::RealEnv>>, &g_held<&f33BC18<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_007588A8_XY_33BC30", 0x33BC30u, &leafEntry<&f33BC30<kamite::native::RealEnv>>, &g_held<&f33BC30<kamite::native::RealEnv>>},
    {"SVM_ExecSvrFunc", 0x33BC48u, &callEntry<&f33BC48<kamite::native::RealEnv>>, &g_held<&f33BC48<kamite::native::RealEnv>>},
    {"Forward33BC48_33BD18", 0x33BD18u, &leafEntry<&f33BD18<kamite::native::RealEnv>>, &g_held<&f33BD18<kamite::native::RealEnv>>},
    {"Forward33BC48_33BD30", 0x33BD30u, &leafEntry<&f33BD30<kamite::native::RealEnv>>, &g_held<&f33BD30<kamite::native::RealEnv>>},
    {"Forward33BC48_33BD48", 0x33BD48u, &leafEntry<&f33BD48<kamite::native::RealEnv>>, &g_held<&f33BD48<kamite::native::RealEnv>>},
    {"Forward33BC48_33BD60", 0x33BD60u, &leafEntry<&f33BD60<kamite::native::RealEnv>>, &g_held<&f33BD60<kamite::native::RealEnv>>},
    {"Forward33BC48_33BD78", 0x33BD78u, &leafEntry<&f33BD78<kamite::native::RealEnv>>, &g_held<&f33BD78<kamite::native::RealEnv>>},
    {"Forward33BC48_33BD90", 0x33BD90u, &leafEntry<&f33BD90<kamite::native::RealEnv>>, &g_held<&f33BD90<kamite::native::RealEnv>>},
    {"Forward33BC48_33BDA8", 0x33BDA8u, &leafEntry<&f33BDA8<kamite::native::RealEnv>>, &g_held<&f33BDA8<kamite::native::RealEnv>>},
    {"Forward33BC48_33BDC0", 0x33BDC0u, &leafEntry<&f33BDC0<kamite::native::RealEnv>>, &g_held<&f33BDC0<kamite::native::RealEnv>>},
    {"svm_reset_variable", 0x33BDD8u, &callEntry<&f33BDD8<kamite::native::RealEnv>>, &g_held<&f33BDD8<kamite::native::RealEnv>>},
    {"SVM_Init", 0x33BE80u, &callEntry<&f33BE80<kamite::native::RealEnv>>, &g_held<&f33BE80<kamite::native::RealEnv>>},
    {"SVM_TestAndSet", 0x33BF18u, &callEntry<&f33BF18<kamite::native::RealEnv>>, &g_held<&f33BF18<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_007588C0_Fields_0_1_33BF88", 0x33BF88u, &leafEntry<&f33BF88<kamite::native::RealEnv>>, &g_held<&f33BF88<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_007588C8_Args_0_1_33BFA0", 0x33BFA0u, &leafEntry<&f33BFA0<kamite::native::RealEnv>>, &g_held<&f33BFA0<kamite::native::RealEnv>>},
    {"ADXAMP_Destroy", 0x33C038u, &callEntry<&f33C038<kamite::native::RealEnv>>, &g_held<&f33C038<kamite::native::RealEnv>>},
    {"ADXAMP_Start", 0x33C088u, &callEntry<&f33C088<kamite::native::RealEnv>>, &g_held<&f33C088<kamite::native::RealEnv>>},
    {"func_0033C228", 0x33C228u, &leafEntry<&f33C228<kamite::native::RealEnv>>, &g_held<&f33C228<kamite::native::RealEnv>>},
    {"func_0033C238", 0x33C238u, &leafEntry<&f33C238<kamite::native::RealEnv>>, &g_held<&f33C238<kamite::native::RealEnv>>},
    {"func_0033C240", 0x33C240u, &callEntry<&f33C240<kamite::native::RealEnv>>, &g_held<&f33C240<kamite::native::RealEnv>>},
    {"ADXB_SetAc3DecSmpl", 0x33C270u, &leafEntry<&f33C270<kamite::native::RealEnv>>, &g_held<&f33C270<kamite::native::RealEnv>>},
    {"func_0033C290", 0x33C290u, &callEntry<&f33C290<kamite::native::RealEnv>>, &g_held<&f33C290<kamite::native::RealEnv>>},
    {"ADXB_ExecOneAc3", 0x33C2C0u, &callEntry<&f33C2C0<kamite::native::RealEnv>>, &g_held<&f33C2C0<kamite::native::RealEnv>>},
    {"ADXB_DecodeHeaderAc3", 0x33C2F0u, &leafEntry<&f33C2F0<kamite::native::RealEnv>>, &g_held<&f33C2F0<kamite::native::RealEnv>>},
    {"ADXB_CheckAc3", 0x33C3A0u, &leafEntry<&f33C3A0<kamite::native::RealEnv>>, &g_held<&f33C3A0<kamite::native::RealEnv>>},
    {"func_0033C428", 0x33C428u, &callEntry<&f33C428<kamite::native::RealEnv>>, &g_held<&f33C428<kamite::native::RealEnv>>},
    {"ADXB_SetAhxDecSmpl", 0x33C458u, &callEntry<&f33C458<kamite::native::RealEnv>>, &g_held<&f33C458<kamite::native::RealEnv>>},
    {"ADXB_ExecOneAhx", 0x33C4C0u, &callEntry<&f33C4C0<kamite::native::RealEnv>>, &g_held<&f33C4C0<kamite::native::RealEnv>>},
    {"func_0033C4E8", 0x33C4E8u, &callEntry<&f33C4E8<kamite::native::RealEnv>>, &g_held<&f33C4E8<kamite::native::RealEnv>>},
    {"func_0033C520", 0x33C520u, &leafEntry<&f33C520<kamite::native::RealEnv>>, &g_held<&f33C520<kamite::native::RealEnv>>},
    {"SKG_GenerateKey", 0x33C548u, &callEntry<&f33C548<kamite::native::RealEnv>>, &g_held<&f33C548<kamite::native::RealEnv>>},
    {"func_0033C708", 0x33C708u, &leafEntry<&f33C708<kamite::native::RealEnv>>, &g_held<&f33C708<kamite::native::RealEnv>>},
    {"GetD003E9D5C_33C718", 0x33C718u, &leafEntry<&f33C718<kamite::native::RealEnv>>, &g_held<&f33C718<kamite::native::RealEnv>>},
    {"ADXB_Init", 0x33C728u, &callEntry<&f33C728<kamite::native::RealEnv>>, &g_held<&f33C728<kamite::native::RealEnv>>},
    {"adxb_DefGetWr", 0x33C770u, &leafEntry<&f33C770<kamite::native::RealEnv>>, &g_held<&f33C770<kamite::native::RealEnv>>},
    {"adxb_DefAddWr", 0x33C7A0u, &leafEntry<&f33C7A0<kamite::native::RealEnv>>, &g_held<&f33C7A0<kamite::native::RealEnv>>},
    {"adxb_ResetAinf", 0x33C7C0u, &leafEntry<&f33C7C0<kamite::native::RealEnv>>, &g_held<&f33C7C0<kamite::native::RealEnv>>},
    {"ADXB_Create", 0x33C7F8u, &callEntry<&f33C7F8<kamite::native::RealEnv>>, &g_held<&f33C7F8<kamite::native::RealEnv>>},
    {"ADXB_Destroy", 0x33C918u, &callEntry<&f33C918<kamite::native::RealEnv>>, &g_held<&f33C918<kamite::native::RealEnv>>},
    {"ADXB_DecodeHeaderAdx", 0x33C960u, &callEntry<&f33C960<kamite::native::RealEnv>>, &g_held<&f33C960<kamite::native::RealEnv>>},
    {"ADXB_SetDefPrm", 0x33CC50u, &leafEntry<&f33CC50<kamite::native::RealEnv>>, &g_held<&f33CC50<kamite::native::RealEnv>>},
    {"Obj33C8_SetFields_78_7C", 0x33CE68u, &leafEntry<&f33CE68<kamite::native::RealEnv>>, &g_held<&f33CE68<kamite::native::RealEnv>>},
    {"GetField_F_33CE80", 0x33CE80u, &leafEntry<&f33CE80<kamite::native::RealEnv>>, &g_held<&f33CE80<kamite::native::RealEnv>>},
    {"Obj33C8_GetShort_98", 0x33CE88u, &leafEntry<&f33CE88<kamite::native::RealEnv>>, &g_held<&f33CE88<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_14", 0x33CE90u, &leafEntry<&f33CE90<kamite::native::RealEnv>>, &g_held<&f33CE90<kamite::native::RealEnv>>},
    {"func_0033CE98", 0x33CE98u, &callEntry<&f33CE98<kamite::native::RealEnv>>, &g_held<&f33CE98<kamite::native::RealEnv>>},
    {"Obj33C8_GetByte_D", 0x33CEE8u, &leafEntry<&f33CEE8<kamite::native::RealEnv>>, &g_held<&f33CEE8<kamite::native::RealEnv>>},
    {"ADXB_GetOutBps", 0x33CEF0u, &leafEntry<&f33CEF0<kamite::native::RealEnv>>, &g_held<&f33CEF0<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_10", 0x33CF50u, &leafEntry<&f33CF50<kamite::native::RealEnv>>, &g_held<&f33CF50<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_18", 0x33CF58u, &leafEntry<&f33CF58<kamite::native::RealEnv>>, &g_held<&f33CF58<kamite::native::RealEnv>>},
    {"Obj33C8_GetShort_24", 0x33CF60u, &leafEntry<&f33CF60<kamite::native::RealEnv>>, &g_held<&f33CF60<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_28", 0x33CF68u, &leafEntry<&f33CF68<kamite::native::RealEnv>>, &g_held<&f33CF68<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_2C_OrZeroIfNull", 0x33CF70u, &leafEntry<&f33CF70<kamite::native::RealEnv>>, &g_held<&f33CF70<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_30", 0x33CF88u, &leafEntry<&f33CF88<kamite::native::RealEnv>>, &g_held<&f33CF88<kamite::native::RealEnv>>},
    {"Obj33C8_GetField_34", 0x33CF90u, &leafEntry<&f33CF90<kamite::native::RealEnv>>, &g_held<&f33CF90<kamite::native::RealEnv>>},
    {"ADXB_GetAinfLen", 0x33CF98u, &leafEntry<&f33CF98<kamite::native::RealEnv>>, &g_held<&f33CF98<kamite::native::RealEnv>>},
    {"ADXB_GetDefOutVol", 0x33CFA0u, &leafEntry<&f33CFA0<kamite::native::RealEnv>>, &g_held<&f33CFA0<kamite::native::RealEnv>>},
    {"ADXB_GetDefPan", 0x33CFA8u, &leafEntry<&f33CFA8<kamite::native::RealEnv>>, &g_held<&f33CFA8<kamite::native::RealEnv>>},
    {"ADXB_TakeSnapshot", 0x33CFB8u, &callEntry<&f33CFB8<kamite::native::RealEnv>>, &g_held<&f33CFB8<kamite::native::RealEnv>>},
    {"ADXB_RestoreSnapshot", 0x33CFF8u, &callEntry<&f33CFF8<kamite::native::RealEnv>>, &g_held<&f33CFF8<kamite::native::RealEnv>>},
    {"Forward33C548_33D040", 0x33D040u, &callEntry<&f33D040<kamite::native::RealEnv>>, &g_held<&f33D040<kamite::native::RealEnv>>},
    {"func_0033D090", 0x33D090u, &callEntry<&f33D090<kamite::native::RealEnv>>, &g_held<&f33D090<kamite::native::RealEnv>>},
    {"func_0033D190", 0x33D190u, &leafEntry<&f33D190<kamite::native::RealEnv>>, &g_held<&f33D190<kamite::native::RealEnv>>},
    {"ADXB_EntryData", 0x33D198u, &leafEntry<&f33D198<kamite::native::RealEnv>>, &g_held<&f33D198<kamite::native::RealEnv>>},
    {"func_0033D218", 0x33D218u, &leafEntry<&f33D218<kamite::native::RealEnv>>, &g_held<&f33D218<kamite::native::RealEnv>>},
    {"ADXB_Stop", 0x33D230u, &callEntry<&f33D230<kamite::native::RealEnv>>, &g_held<&f33D230<kamite::native::RealEnv>>},
    {"ADXB_Reset", 0x33D278u, &callEntry<&f33D278<kamite::native::RealEnv>>, &g_held<&f33D278<kamite::native::RealEnv>>},
    {"func_0033D2B8", 0x33D2B8u, &leafEntry<&f33D2B8<kamite::native::RealEnv>>, &g_held<&f33D2B8<kamite::native::RealEnv>>},
    {"func_0033D2C0", 0x33D2C0u, &leafEntry<&f33D2C0<kamite::native::RealEnv>>, &g_held<&f33D2C0<kamite::native::RealEnv>>},
    {"ADXB_EvokeExpandMono", 0x33D2D0u, &callEntry<&f33D2D0<kamite::native::RealEnv>>, &g_held<&f33D2D0<kamite::native::RealEnv>>},
    {"ADXB_EvokeExpandSte", 0x33D320u, &callEntry<&f33D320<kamite::native::RealEnv>>, &g_held<&f33D320<kamite::native::RealEnv>>},
    {"ADXB_EvokeExpandPl2", 0x33D378u, &callEntry<&f33D378<kamite::native::RealEnv>>, &g_held<&f33D378<kamite::native::RealEnv>>},
    {"ADXB_EvokeDecode", 0x33D3D0u, &leafEntry<&f33D3D0<kamite::native::RealEnv>>, &g_held<&f33D3D0<kamite::native::RealEnv>>},
    {"memcpy2", 0x33D4D8u, &loopEntry<&f33D4D8<kamite::native::RealEnv>>, &g_held<&f33D4D8<kamite::native::RealEnv>>},
    {"ADXB_CopyExtraBufMono", 0x33D578u, &leafEntry<&f33D578<kamite::native::RealEnv>>, &g_held<&f33D578<kamite::native::RealEnv>>},
    {"ADXB_EndDecode", 0x33D598u, &callEntry<&f33D598<kamite::native::RealEnv>>, &g_held<&f33D598<kamite::native::RealEnv>>},
    {"ADXB_ExecOneAdx", 0x33D720u, &callEntry<&f33D720<kamite::native::RealEnv>>, &g_held<&f33D720<kamite::native::RealEnv>>},
    {"ADXB_ExecHndl", 0x33D870u, &callEntry<&f33D870<kamite::native::RealEnv>>, &g_held<&f33D870<kamite::native::RealEnv>>},
    {"adxb_dec_cb_proc", 0x33D958u, &callEntry<&f33D958<kamite::native::RealEnv>>, &g_held<&f33D958<kamite::native::RealEnv>>},
    {"ADX_DecodeInfoSpsd", 0x33D9C0u, &leafEntry<&f33D9C0<kamite::native::RealEnv>>, &g_held<&f33D9C0<kamite::native::RealEnv>>},
    {"ADXB_DecodeHeaderSpsd", 0x33DAE0u, &callEntry<&f33DAE0<kamite::native::RealEnv>>, &g_held<&f33DAE0<kamite::native::RealEnv>>},
    {"func_0033DBD8", 0x33DBD8u, &callEntry<&f33DBD8<kamite::native::RealEnv>>, &g_held<&f33DBD8<kamite::native::RealEnv>>},
    {"ADXB_CheckSpsd", 0x33DD50u, &callEntry<&f33DD50<kamite::native::RealEnv>>, &g_held<&f33DD50<kamite::native::RealEnv>>},
    {"ADXB_DecodeHeaderWav", 0x33DFA8u, &callEntry<&f33DFA8<kamite::native::RealEnv>>, &g_held<&f33DFA8<kamite::native::RealEnv>>},
    {"func_0033E0A8", 0x33E0A8u, &callEntry<&f33E0A8<kamite::native::RealEnv>>, &g_held<&f33E0A8<kamite::native::RealEnv>>},
    {"ADXB_ExecOneWav8", 0x33E220u, &callEntry<&f33E220<kamite::native::RealEnv>>, &g_held<&f33E220<kamite::native::RealEnv>>},
    {"ADXB_ExecOneWav4", 0x33E3B8u, &callEntry<&f33E3B8<kamite::native::RealEnv>>, &g_held<&f33E3B8<kamite::native::RealEnv>>},
    {"func_0033E558", 0x33E558u, &callEntry<&f33E558<kamite::native::RealEnv>>, &g_held<&f33E558<kamite::native::RealEnv>>},
    {"ADXB_ExecOneWav", 0x33E5C0u, &leafEntry<&f33E5C0<kamite::native::RealEnv>>, &g_held<&f33E5C0<kamite::native::RealEnv>>},
    {"ADXCRS_Init", 0x33E618u, &leafEntry<&f33E618<kamite::native::RealEnv>>, &g_held<&f33E618<kamite::native::RealEnv>>},
    {"ADXCRS_Finish", 0x33E648u, &leafEntry<&f33E648<kamite::native::RealEnv>>, &g_held<&f33E648<kamite::native::RealEnv>>},
    {"Forward33B658_33E678", 0x33E678u, &leafEntry<&f33E678<kamite::native::RealEnv>>, &g_held<&f33E678<kamite::native::RealEnv>>},
    {"Forward33B670_33E690", 0x33E690u, &leafEntry<&f33E690<kamite::native::RealEnv>>, &g_held<&f33E690<kamite::native::RealEnv>>},
    {"NoOp_33E6A8", 0x33E6A8u, &leafEntry<&f33E6A8<kamite::native::RealEnv>>, &g_held<&f33E6A8<kamite::native::RealEnv>>},
    {"NoOp_33E6B0", 0x33E6B0u, &leafEntry<&f33E6B0<kamite::native::RealEnv>>, &g_held<&f33E6B0<kamite::native::RealEnv>>},
    {"ADX_GetCoefficient", 0x33E6B8u, &callEntry<&f33E6B8<kamite::native::RealEnv>>, &g_held<&f33E6B8<kamite::native::RealEnv>>},
    {"func_0033F0B8", 0x33F0B8u, &callEntry<&f33F0B8<kamite::native::RealEnv>>, &g_held<&f33F0B8<kamite::native::RealEnv>>},
    {"func_0033F0F0", 0x33F0F0u, &callEntry<&f33F0F0<kamite::native::RealEnv>>, &g_held<&f33F0F0<kamite::native::RealEnv>>},
    {"func_0033F130", 0x33F130u, &callEntry<&f33F130<kamite::native::RealEnv>>, &g_held<&f33F130<kamite::native::RealEnv>>},
    {"func_0033F1A8", 0x33F1A8u, &callEntry<&f33F1A8<kamite::native::RealEnv>>, &g_held<&f33F1A8<kamite::native::RealEnv>>},
    {"Forward3B0640_33F3D0", 0x33F3D0u, &leafEntry<&f33F3D0<kamite::native::RealEnv>>, &g_held<&f33F3D0<kamite::native::RealEnv>>},
    {"ADXF_Init", 0x33F3F0u, &callEntry<&f33F3F0<kamite::native::RealEnv>>, &g_held<&f33F3F0<kamite::native::RealEnv>>},
    {"_InitSys", 0x33F590u, &callEntry<&f33F590<kamite::native::RealEnv>>, &g_held<&f33F590<kamite::native::RealEnv>>},
    {"ADXMNG_CallMainServerFunctions", 0x33F690u, &callEntry<&f33F690<kamite::native::RealEnv>>, &g_held<&f33F690<kamite::native::RealEnv>>},
    {"ADXMNG_CallVintServerFunctions", 0x33F720u, &callEntry<&f33F720<kamite::native::RealEnv>>, &g_held<&f33F720<kamite::native::RealEnv>>},
    {"ADXM_ExecSvrAll", 0x33F7B8u, &callEntry<&f33F7B8<kamite::native::RealEnv>>, &g_held<&f33F7B8<kamite::native::RealEnv>>},
    {"adxmng_DecideFramework", 0x33F850u, &callEntry<&f33F850<kamite::native::RealEnv>>, &g_held<&f33F850<kamite::native::RealEnv>>},
    {"ADXPD_Init", 0x33F888u, &leafEntry<&f33F888<kamite::native::RealEnv>>, &g_held<&f33F888<kamite::native::RealEnv>>},
    {"ADXPD_Create", 0x33F8B8u, &callEntry<&f33F8B8<kamite::native::RealEnv>>, &g_held<&f33F8B8<kamite::native::RealEnv>>},
    {"ADXPD_SetCoef", 0x33F988u, &leafEntry<&f33F988<kamite::native::RealEnv>>, &g_held<&f33F988<kamite::native::RealEnv>>},
    {"ADXPD_SetDly", 0x33F9B0u, &leafEntry<&f33F9B0<kamite::native::RealEnv>>, &g_held<&f33F9B0<kamite::native::RealEnv>>},
    {"ADXPD_GetDly", 0x33F9D8u, &leafEntry<&f33F9D8<kamite::native::RealEnv>>, &g_held<&f33F9D8<kamite::native::RealEnv>>},
    {"Obj33F8_StoreS16Trio_34_FA00", 0x33FA00u, &leafEntry<&f33FA00<kamite::native::RealEnv>>, &g_held<&f33FA00<kamite::native::RealEnv>>},
    {"Obj33F8_LoadU16Trio_34_FA10", 0x33FA10u, &leafEntry<&f33FA10<kamite::native::RealEnv>>, &g_held<&f33FA10<kamite::native::RealEnv>>},
    {"ADXPD_Destroy", 0x33FA30u, &leafEntry<&f33FA30<kamite::native::RealEnv>>, &g_held<&f33FA30<kamite::native::RealEnv>>},
    {"Obj33F8_GetWord_C_FA68", 0x33FA68u, &leafEntry<&f33FA68<kamite::native::RealEnv>>, &g_held<&f33FA68<kamite::native::RealEnv>>},
    {"func_0033FA70", 0x33FA70u, &leafEntry<&f33FA70<kamite::native::RealEnv>>, &g_held<&f33FA70<kamite::native::RealEnv>>},
    {"ADXPD_EntrySte", 0x33FAA0u, &leafEntry<&f33FAA0<kamite::native::RealEnv>>, &g_held<&f33FAA0<kamite::native::RealEnv>>},
    {"func_0033FAD0", 0x33FAD0u, &leafEntry<&f33FAD0<kamite::native::RealEnv>>, &g_held<&f33FAD0<kamite::native::RealEnv>>},
    {"ADXPD_Start", 0x33FB00u, &leafEntry<&f33FB00<kamite::native::RealEnv>>, &g_held<&f33FB00<kamite::native::RealEnv>>},
    {"ADXPD_Stop", 0x33FB20u, &leafEntry<&f33FB20<kamite::native::RealEnv>>, &g_held<&f33FB20<kamite::native::RealEnv>>},
    {"ADXPD_Reset", 0x33FB48u, &leafEntry<&f33FB48<kamite::native::RealEnv>>, &g_held<&f33FB48<kamite::native::RealEnv>>},
    {"Obj33F8_GetWord_10_FB60", 0x33FB60u, &leafEntry<&f33FB60<kamite::native::RealEnv>>, &g_held<&f33FB60<kamite::native::RealEnv>>},
    {"Obj33F8_SetFlag_D003EB850_FB68", 0x33FB68u, &leafEntry<&f33FB68<kamite::native::RealEnv>>, &g_held<&f33FB68<kamite::native::RealEnv>>},
    {"Obj33F8_Tramp_0033B658_FC70", 0x33FC70u, &leafEntry<&f33FC70<kamite::native::RealEnv>>, &g_held<&f33FC70<kamite::native::RealEnv>>},
    {"Obj33F8_Tramp_0033B670_FC88", 0x33FC88u, &leafEntry<&f33FC88<kamite::native::RealEnv>>, &g_held<&f33FC88<kamite::native::RealEnv>>},
    {"Obj33F8_NoOp_FCA0", 0x33FCA0u, &leafEntry<&f33FCA0<kamite::native::RealEnv>>, &g_held<&f33FCA0<kamite::native::RealEnv>>},
    {"Obj33F8_NoOp_FCA8", 0x33FCA8u, &leafEntry<&f33FCA8<kamite::native::RealEnv>>, &g_held<&f33FCA8<kamite::native::RealEnv>>},
    {"Obj33F8_Tramp_0033F130_FCB0", 0x33FCB0u, &leafEntry<&f33FCB0<kamite::native::RealEnv>>, &g_held<&f33FCB0<kamite::native::RealEnv>>},
    {"searchCfgInfo", 0x33FCD0u, &callEntry<&f33FCD0<kamite::native::RealEnv>>, &g_held<&f33FCD0<kamite::native::RealEnv>>},
    {"CRICFG_Read", 0x33FD70u, &callEntry<&f33FD70<kamite::native::RealEnv>>, &g_held<&f33FD70<kamite::native::RealEnv>>},
};
}
