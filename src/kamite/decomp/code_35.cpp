// Written by tools/decomp (decomp.h): the decomp's C at 0x350000 to 0x35FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00350040.c

// func_00350040
template <class Env>
bool f350040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0034ff98.c

// sfmps_ReprocessHdr
template <class Env>
bool f350048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t pp{};
    uint32_t ctx_{};
    uint32_t st{};
    uint32_t sub_{};
    int32_t r1_{};
    int32_t r2_{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    pp = static_cast<uint32_t>(c.arg(1));
    ctx_ = static_cast<uint32_t>(c.arg(2));
    sub_ = (ctx_ + 0x30u);
    st = c.u32(pp);
    c.call(0x366E18u, 0x35008Cu, {I(st), I(sub_), I(c.s32((sub_ + 0x160u))), I(sp), I((sp + 0x4u))}); // MPS_DecHd
    t1 = static_cast<int32_t>(c.v0());
    r1_ = t1;
    c.call(0x366E18u, 0x3500A8u, {I(st), I((ctx_ + 0xE0u)), I(c.s32((sub_ + 0x164u))), I(sp), I((sp + 0x4u))}); // MPS_DecHd
    t2 = static_cast<int32_t>(c.v0());
    r2_ = t2;
    if (((r1_ != 0) || (r2_ != 0)))
    {
        c.call(0x34DD70u, 0x3500C8u, {I(hn), I((-16773875))}); // SFLIB_SetErr
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// sfmps_GetHd
template <class Env>
bool f3500E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32((s0 + 0x36B0u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x350138u, 0x35010Cu, {I(s0)}); // func_00350138
    t1 = static_cast<int32_t>(c.v0());
    if (t1 > 0)
    {
        result = 0;
        goto done;
    }
    result = (add(c.s32((s0 + 0x36B0u)), 2208));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00350138
template <class Env>
bool f350138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x1F7Cu));
    result = c.s32((p + 0x20u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00350150.c

// SFD_SetMpvParaTbl
template <class Env>
bool f350150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cfg{};
    uint32_t buf{};
    uint32_t frmBuf{};
    int32_t i{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    cfg = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    frmBuf = static_cast<uint32_t>(c.arg(2));
    c.copy(0x766BA8u, cfg, 0x24u);
    c.put32(0x766BB8u, 0x0u);
    c.put32(0x766BC8u, 0x0u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((0x766BD0u + static_cast<uint32_t>(i) * 4u), ((add(c.s32((buf + static_cast<uint32_t>(i) * 4u)), 63)) & (-64)));
        }
        i = add(i, 1);
    }
    n = c.s32((cfg + 0x1Cu));
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (i < n)
            {
                c.put32((0x766BD8u + static_cast<uint32_t>(i) * 4u), static_cast<uint32_t>(((add(static_cast<int32_t>(c.u32((frmBuf + static_cast<uint32_t>(i) * 4u))), 63)) & (-64))));
            }
            else
            {
                c.put32((0x766BD8u + static_cast<uint32_t>(i) * 4u), 0x0u);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00350248.c

// SFD_CalcYccPlane
template <class Env>
bool f350248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    int32_t w{};
    int32_t h{};
    uint32_t out{};
    int32_t mw{};
    int32_t mh{};
    int32_t bw{};
    int32_t bh{};
    uint32_t p{};
    buf = static_cast<uint32_t>(c.arg(0));
    w = static_cast<int32_t>(c.arg(1));
    h = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    mw = (quotient((add(w, 15)), 16));
    bw = (quotient((add((mul(mw, 16)), 63)), 64));
    bh = (quotient((add((mul(mw, 8)), 63)), 64));
    mh = (quotient((add(h, 15)), 16));
    c.put16((out + 0xEu), static_cast<int16_t>((mul(bw, 64))));
    c.put16((out + 0xCu), static_cast<int16_t>((mul(bh, 64))));
    c.put32((out + 0x8u), static_cast<int32_t>(buf));
    p = (buf + static_cast<uint32_t>((mul((mul(bw, mh)), 1024))));
    c.put32(out, static_cast<int32_t>(p));
    c.put32((out + 0x4u), static_cast<int32_t>((p + static_cast<uint32_t>((mul((mul(bh, mh)), 512))))));
done:
    return c.leave();
}

// ---- src/cod/0032e620.c

// SFD_SetMpvCond
template <class Env>
bool f3502D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t val{};
    uint32_t mpv{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    mpv = 0x0u;
    if (hn != 0x0u)
    {
        c.call(0x34DEC8u, 0x350308u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x34DD70u, {I(0x0u), I((-16776831))}); // SFLIB_SetErr
            goto done;
        }
        mpv = c.u32(c.u32((hn + 0x1FC0u)));
    }
    c.call(0x36C450u, 0x350350u, {I(mpv), I(id), I((id != 5 ? val : 0))}); // MPV_SetCond
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.tail(0x34DD70u, {I(hn), I((-16773358))}); // SFLIB_SetErr
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/00325468.c

// SFMPV_SaveCond
template <class Env>
bool f350390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t arr{};
    uint32_t nbytes{};
    uint32_t h{};
    int32_t n{};
    int32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    obj = static_cast<uint32_t>(c.arg(0));
    arr = static_cast<uint32_t>(c.arg(1));
    nbytes = static_cast<uint32_t>(c.arg(2));
    h = c.u32(c.u32((obj + 0x1FC0u)));
    if (h == 0x0u)
    {
        result = 0;
        goto done;
    }
    n = static_cast<int32_t>((nbytes >> 2));
    if (static_cast<uint32_t>(n) >= 0x11u)
    {
        n = 16;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x36C568u, 0x3503ECu, {I(h), I(i), I((arr + static_cast<uint32_t>(i) * 4u))}); // MPV_GetCond
        }
        i = add(i, 1);
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e140.c

// SFMPV_RestoreCond
template <class Env>
bool f350418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t cond{};
    int32_t count{};
    uint32_t w{};
    uint32_t mpv{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    cond = static_cast<uint32_t>(c.arg(1));
    count = static_cast<int32_t>(c.arg(2));
    w = c.u32((hn + 0x1FC0u));
    mpv = c.u32(w);
    if (mpv == 0x0u)
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < count)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x36C450u, 0x350464u, {I(mpv), I(i), I(c.s32((cond + static_cast<uint32_t>(i) * 4u)))}); // MPV_SetCond
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/003504a0.c

// SFD_SetPicUsrBuf
template <class Env>
bool f3504A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t buf{};
    int32_t num{};
    int32_t size{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    c.call(0x34DEC8u, 0x3504CCu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776827))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x350528u, {I(hn), I(buf), I(num), I(size)}); // func_00350528
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00350528.c

// func_00350528
template <class Env>
bool f350528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t buf{};
    int32_t num{};
    int32_t size{};
    uint32_t usr{};
    int32_t i{};
    int32_t result{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    usr = (c.u32((hn + 0x1FC0u)) + 0x1080u);
    if ((((buf == 0x0u) || (num == 0)) || (size == 0)))
    {
        c.call(0x354B40u, 0x350558u, {I(usr)}); // sfmpv_InitPicUsr
        result = 0;
        goto done;
    }
    if (num < (add(c.s32((hn + 0x2Cu)), 4)))
    {
        c.tail(0x34DD70u, {I(hn), I((-16773347))}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.put32(usr, buf);
    c.put32((usr + 0x4u), num);
    c.put32((usr + 0x8u), size);
    c.put32((usr + 0xCu), buf);
    c.put32((usr + 0x10u), 0);
    buf = buf + static_cast<uint32_t>(size);
    c.put32((usr + 0x14u), buf);
    c.put32((usr + 0x18u), 0);
    buf = buf + static_cast<uint32_t>(size);
    num = sub(num, 2);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (num <= 16 ? num : 16))) break;
        c.loop();
        {
            c.put32(((usr + static_cast<uint32_t>((add(i, 2))) * 8u) + 0xCu), buf);
            c.put32(((usr + static_cast<uint32_t>((add(i, 2))) * 8u) + 0x10u), 0);
            buf = buf + static_cast<uint32_t>(size);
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

// ---- src/cod/003506d8.c

// func_003506D8
template <class Env>
bool f3506D8(Env &env, R5900Context *ctx)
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

// ---- src/cod/0031f4e0.c

// func_003506E0
template <class Env>
bool f3506E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x36C220u, 0x3506F0u, {}); // MPV_Finish
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003507b0.c

// sfmpv_SetCondY16
template <class Env>
bool f3507B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t r{};
    int32_t cond{};
    int32_t t1{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x3507C8u, {I(p), I(28)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    c.call(0x34DB20u, 0x3507D8u, {I(p)}); // SFHDS_GetColType
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    cond = 1;
    if (r != 0)
    {
        if (r <= 0)
        {
            if (r == (-1))
            {
                goto done;
            }
        }
        cond = 0;
    }
    c.tail(0x3502D8u, {I(p), I(5), I(cond)}); // SFD_SetMpvCond
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// sfmpv_ProcessAuxShc
template <class Env>
bool f350820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    uint32_t mpv{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    w = c.u32((hn + 0x1FC0u));
    mpv = c.u32(w);
    c.call(0x35A1C8u, 0x350848u, {I(hn), I(93)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    c.put32(sp, static_cast<uint32_t>(t1));
    c.call(0x35A1C8u, 0x350858u, {I(hn), I(94)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    c.put32((sp + 0x4u), t2);
    if (c.u32(sp) == 0x0u)
    {
        goto done;
    }
    if (c.s32((sp + 0x4u)) == 0)
    {
        goto done;
    }
    if (c.u32((w + 0x78u)) != 0xC0u)
    {
        goto done;
    }
    c.call(0x36A668u, 0x35088Cu, {I(mpv), I(sp), I((sp + 0x10u))}); // MPV_DecodePicAtr
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        goto done;
    }
    c.put32((w + 0x74u), 2u);
    c.put32((w + 0x78u), 0xC8u);
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// sfmpv_GetTermDst
template <class Env>
bool f3508C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34CA98u, {I(hn), I(c.s32((hn + 0x1FCCu)))}); // SFBUF_GetTermFlg
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003508d8.c

// sfmpv_ChkPrepFlg
template <class Env>
bool f3508D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t b{};
    int32_t f14{};
    int32_t f10{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    p = static_cast<uint32_t>(c.arg(0));
    b = (p + 0x1FB8u);
    f14 = c.s32((b + 0x14u));
    f10 = c.s32((b + 0x10u));
    c.call(0x34CA30u, 0x35090Cu, {I(p), I(f14)}); // SFBUF_GetPrepFlg
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        goto done;
    }
    c.call(0x34CA30u, 0x350920u, {I(p), I(f10)}); // SFBUF_GetPrepFlg
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        goto done;
    }
    c.call(0x350988u, 0x350930u, {I(p)}); // sfmpv_IsPrepEnd
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        goto done;
    }
    c.call(0x34CA00u, 0x350944u, {I(p), I(f14), I(1)}); // SFBUF_SetPrepFlg
    c.tail(0x350B38u, {I(p)}); // sfmpv_FixedStartTtu
done:
    return c.leave();
}

// ---- src/cod/003472e8.c

// sfmpv_IsPrepEnd
template <class Env>
bool f350988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x3554E8u, 0x35099Cu, {I(h)}); // func_003554E8
    t1 = static_cast<int32_t>(c.v0());
    t5 = t1 != 0;
    if (t5 == 0)
    {
        c.call(0x3509E8u, 0x3509ACu, {I(h)}); // sfmpv_IsPrepFrmEnough
        t2 = static_cast<int32_t>(c.v0());
        t4 = t2 != 0;
        if (t4 != 0)
        {
            c.call(0x350A50u, 0x3509BCu, {I(h)}); // sfmpv_IsVbvEnough
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        t5 = (t4 != 0);
    }
    if ((t5 != 0))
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

// ---- src/cod/003451d8.c

// sfmpv_IsPrepFrmEnough
template <class Env>
bool f3509E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t h{};
    int32_t lim{};
    int32_t e{};
    int32_t pos{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    h = a0;
    lim = c.s32((h + 0xA68u));
    e = c.s32((h + 0x2Cu));
    if (lim == (-1))
    {
        lim = e;
    }
    if (e < lim)
    {
        lim = e;
    }
    c.call(0x355508u, 0x350A18u, {I(a0)}); // SFMPVF_GetNumFrm
    t1 = static_cast<int32_t>(c.v0());
    pos = t1;
    if (c.s32((h + 0x58u)) == 2)
    {
        pos = (add(pos, c.s32((h + 0x968u))));
    }
    if (pos < lim)
    {
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// sfmpv_FixedStartTtu
template <class Env>
bool f350B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t ptr{};
    a0 = static_cast<uint32_t>(c.arg(0));
    ptr = (a0 + 0xE48u);
    if (c.s32((ptr + 0x24u)) == 0x7FFFFFFF)
    {
        goto done;
    }
    c.put32(ptr, 1);
done:
    return c.leave();
}

// ---- src/cod/00350b60.c

// sfmpv_ChkTermFlg
template <class Env>
bool f350B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t err{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    err = (hn + 0x950u);
    c.call(0x355508u, 0x350B7Cu, {I(hn)}); // SFMPVF_GetNumFrm
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != (-1))
    {
        c.call(0x350BE8u, 0x350B94u, {I(hn), I(r)}); // sfmpv_IsFinalFrmGotten
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            goto done;
        }
    }
    c.call(0x350C58u, 0x350BA8u, {I(hn), I(1)}); // sfmpv_SetTermDst
    if (c.s32(err) != 0)
    {
        goto done;
    }
    c.tail(0x35A000u, {I(hn), I(5), I(0)}); // SFSET_SetCond
done:
    return c.leave();
}

// ---- src/cod/00350be8.c

// sfmpv_IsFinalFrmGotten
template <class Env>
bool f350BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    int64_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.call(0x3554E8u, 0x350C04u, {I(self)}); // func_003554E8
    t1 = static_cast<int64_t>(c.v0());
    if (t1 == INT64_C(0))
    {
        result = 0;
        goto done;
    }
    if (mode == 0)
    {
        result = 1;
        goto done;
    }
    if ((((c.s32((self + 0x58u)) != 1) || (mode != 1)) || (c.s32((self + 0x968u)) <= c.s32((self + 0x96Cu)))))
    {
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322a38.c

// sfmpv_SetTermDst
template <class Env>
bool f350C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x34CA68u, {I(a0), I(c.s32((static_cast<uint32_t>(a0) + 0x1FCCu))), I(a1)}); // SFBUF_SetTermFlg
done:
    return c.leave();
}

// ---- src/cod/00350c78.c

// sfmpv_DecodeSomePic
template <class Env>
bool f350C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t r{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    r = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(c.s32((self + 0x60u)) == 0)) break;
        {
            c.call(0x350D08u, 0x350CB0u, {I(self), I(sp), I((sp + 0x4u)), I((sp + 0x8u))}); // sfmpv_GetActiveSize
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r != 0)
            {
                break;
            }
            c.call(0x3514B8u, 0x350CD0u, {I(self), I(c.s32(sp)), I(c.s32((sp + 0x4u))), I(c.s32((sp + 0x8u))), I((sp + 0xCu))}); // sfmpv_DecodeOneUnit
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
            if (r != 0)
            {
                break;
            }
            if (c.s32((sp + 0xCu)) == 0)
            {
                break;
            }
        }
        c.loop();
    }
    c.call(0x3545F8u, 0x350CECu, {I(self)}); // sfmpv_UpdateFlowCnt
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00351108.c

// sfmpv_CalcDistance
template <class Env>
bool f351108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    uint32_t p{};
    int32_t d{};
    int32_t result{};
    r = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (((p >= c.u32(r)) && (p < (c.u32(r) + static_cast<uint32_t>(c.s32((r + 0x4u)))))))
    {
        d = static_cast<int32_t>(p - c.u32(r));
    }
    else
    {
        if (((p >= c.u32((r + 0x8u))) && (p < (c.u32((r + 0x8u)) + static_cast<uint32_t>(c.s32((r + 0xCu)))))))
        {
            d = (add(static_cast<int32_t>(p - c.u32((r + 0x8u))), c.s32((r + 0x4u))));
        }
        else
        {
            d = 0;
        }
    }
    result = d;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// sfmpv_CheckViBufSiz
template <class Env>
bool f351170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    int32_t size{};
    int32_t used{};
    int32_t need{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.u32((hn + 0x1FC8u)));
    c.call(0x34C7B0u, 0x351194u, {I(hn), I(ch)}); // SFBUF_GetRingBufSiz
    t1 = static_cast<int32_t>(c.v0());
    size = t1;
    c.call(0x34CAD0u, 0x3511A4u, {I(hn), I(ch)}); // SFBUF_RingGetDataSiz
    t2 = static_cast<int32_t>(c.v0());
    used = t2;
    need = c.s32((hn + 0x28u));
    size = sub(size, used);
    if (size < need)
    {
        c.tail(0x34DD70u, {I(hn), I((-16773348))}); // SFLIB_SetErr
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327a00.c

// sfmpv_PeekChnk
template <class Env>
bool f351780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s0 = a1;
    c.call(0x34C2B8u, 0x35179Cu, {I(a0), I(c.s32((a0 + 0x1FC8u))), I(sp)}); // SFBUF_RingGetRead
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32(s0, 0);
        c.put32((s0 + 0x4u), 0);
    }
    else
    {
        c.put32(s0, c.s32(sp));
        c.put32((s0 + 0x4u), c.s32((sp + 0x4u)));
    }
done:
    return c.leave();
}

// ---- src/cod/003517d0.c

// sfmpv_FixedForSeek
template <class Env>
bool f3517D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t mpv{};
    uint32_t cur{};
    int32_t ch{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    mpv = (hn + 0x1FB8u);
    cur = (hn + 0xDC4u);
    ch = static_cast<int32_t>(c.u32((mpv + 0x10u)));
    if (c.s32((mpv + 0x20u)) < 0)
    {
        c.call(0x34C7D0u, 0x351804u, {I(hn), I(ch)}); // SFBUF_GetRTot
        t1 = static_cast<int32_t>(c.v0());
        c.put32((mpv + 0x20u), (add(t1, 4)));
    }
    if (c.s32((cur + 0x24u)) < 0)
    {
        c.copy(cur, (hn + 0xD98u), 0x2Cu);
    }
done:
    return c.leave();
}

// ---- src/cod/00351888.c

// sfmpv_Concat
template <class Env>
bool f351888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x3518D8u, 0x3518A4u, {I(p), I(n)}); // sfmpv_ConcatSub
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == (-1))
    {
        result = (-1);
        goto done;
    }
    c.call(0x351AB0u, 0x3518BCu, {I(p), I(n)}); // sfmpv_DiscardSec
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324108.c

// sfmpv_ConcatSub
template <class Env>
bool f3518D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t s1{};
    uint32_t s2{};
    int32_t a1{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t t4{};
    int32_t t5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    s1 = (s0 + 0xD30u);
    s2 = c.u32((s0 + 0x1FC0u));
    c.call(0x35A1C8u, 0x351900u, {I(s0), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x3519A8u, 0x351910u, {I(s0)}); // sfmpv_CalcVideoTotTime
        t2 = static_cast<int32_t>(c.v0());
        a1 = t2;
    }
    else
    {
        c.call(0x351A08u, 0x351920u, {I(s0)}); // sfmpv_CalcAudioTotTime
        t3 = static_cast<int32_t>(c.v0());
        a1 = t3;
        if (a1 < 0)
        {
            result = (-1);
            goto done;
        }
    }
    if (a1 > 0)
    {
        c.call(0x34CDF8u, 0x35193Cu, {I(s0), I(a1)}); // SFCON_UpdateConcatTime
        c.put32((s2 + 0x88u), (add(c.s32((s2 + 0x88u)), 1)));
        c.call(0x356358u, 0x351950u, {I(s0)}); // SFMPVP_IsSceMpegUsed
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            c.call(0x356C58u, 0x351960u, {I(s0)}); // func_00356C58
            t5 = static_cast<int32_t>(c.v0());
            c.put32((s1 + 0x160u), (add(t5, 1)));
        }
    }
    c.call(0x35A4D0u, 0x351978u, {I((s1 + 0x3Cu)), I(0x7FFFFFFF)}); // SFTIM_InitTtu
    c.call(0x35A4D0u, 0x351984u, {I((s1 + 0x68u)), I((-1))}); // SFTIM_InitTtu
    c.put32((s2 + 0x78u), 192);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// sfmpv_CalcVideoTotTime
template <class Env>
bool f3519A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t first{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    first = (hn + 0xD6Cu);
    if (c.s32((hn + 0xD98u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x352AA0u, 0x3519D4u, {I((hn + 0xD9Cu)), I(sp)}); // sfmpv_NextTc
    c.put32((sp + 0x18u), 0);
    c.call(0x35B0E8u, 0x3519E8u, {I(sp), I((sp + 0x20u)), I((sp + 0x24u))}); // SFTIM_Tc2Time
    result = (sub(c.s32((sp + 0x20u)), c.s32((first + 0x24u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346410.c

// sfmpv_AddRtotSj
template <class Env>
bool f351B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t n{};
    hn = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x34C8F0u, 0x351B94u, {I(hn), I(static_cast<int32_t>(c.u32((hn + 0x1FC8u)))), I(n)}); // SFBUF_AddRtotSj
    c.put64((hn + 0x9A8u), add(c.s64((hn + 0x9A8u)), static_cast<int64_t>(n)));
done:
    return c.leave();
}

// ---- src/cod/00351bb8.c

// sfmpv_IsTerm
template <class Env>
bool f351BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t code{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    code = static_cast<int32_t>(c.arg(2));
    if (code == 128)
    {
        result = 1;
        goto done;
    }
    if (n < 5)
    {
        c.call(0x351C00u, 0x351BE0u, {I(p)}); // sfmpv_GetTermSrc
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 1)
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

// ---- src/cod/00349e30.c

// sfmpv_GetTermSrc
template <class Env>
bool f351C00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34CA98u, {I(hn), I(c.u32((hn + 0x1FC8u)))}); // SFBUF_GetTermFlg
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00351c18.c

// sfmpv_ChkMpvErr
template <class Env>
bool f351C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t st{};
    int32_t n{};
    int32_t code{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    st = static_cast<int32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    code = static_cast<int32_t>(c.arg(3));
    switch (st)
    {
        case 0:;
        result = 0;
        goto done;
        case (-2):;
        if (n > 0)
        {
            result = 0;
            goto done;
        }
        c.tail(0x34DD70u, {I(hn), I(st)}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
        case (-3):;
        if (n > 0)
        {
            result = 0;
            goto done;
        }
        c.tail(0x34DD70u, {I(hn), I(st)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        default:;
        c.tail(0x34DD70u, {I(hn), I(code)}); // SFLIB_SetErr
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003520b0.c

// sfmpv_InitComplementPts
template <class Env>
bool f3520B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x10u);
    c.put32(p, 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put64(q_, INT64_C(-1));
    c.put32((q_ + 0xCu), (-1));
    c.put32((q_ + 0x8u), 0);
done:
    return c.leave();
}

// ---- src/cod/00327c30.c

// sfmpv_CalcFrmTtu
template <class Env>
bool f352520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t s1{};
    uint32_t s0{};
    int32_t diff{};
    int32_t t1v{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s1 = static_cast<uint32_t>(a1);
    s0 = static_cast<uint32_t>((add(a0, 3376)));
    c.call(0x35B0E8u, 0x35254Cu, {I((add(a1, 16))), I(sp), I((sp + 0x4u))}); // SFTIM_Tc2Time
    diff = (sub(c.s32(sp), c.s32((s0 + 0x60u))));
    t1v = c.s32((sp + 0x4u));
    c.put32((s1 + 0xCu), 1);
    c.put32((s1 + 0x30u), diff);
    c.put32((s1 + 0x34u), t1v);
    if (diff >= c.s32((s0 + 0x8Cu)))
    {
        t1 = static_cast<uint32_t>((add(a0, 3480)));
        c.copy(t1, static_cast<uint32_t>((add(a1, 12))), 0x2Cu);
    }
done:
    return c.leave();
}

// ---- src/cod/003525f0.c

// sfmpv_ReformTc
template <class Env>
bool f3525F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t info{};
    int64_t time{};
    int32_t update{};
    int32_t cond{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    hn = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    time = static_cast<int64_t>(c.arg(2));
    update = static_cast<int32_t>(c.arg(3));
    c.call(0x35A1C8u, 0x352624u, {I(hn), I(52)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    cond = t1;
    if (cond == 0)
    {
        t4 = (((time >= INT64_C(0)) || (c.s32((info + 0x30u)) == 0)) || (static_cast<int32_t>(c.s8((info + 0x57u))) != 0));
        if (t4 == 0)
        {
            t3 = update != 0;
            if (t3 != 0)
            {
                c.call(0x3526D0u, 0x352660u, {I(hn), I(info)}); // sfmpv_DetectTcErr
                t2 = static_cast<int32_t>(c.v0());
                t3 = t2 != 0;
            }
            t4 = (t3 != 0);
        }
        if ((t4 != 0))
        {
            c.call(0x35A000u, 0x352678u, {I(hn), I(52), I(1)}); // SFSET_SetCond
            cond = 1;
        }
    }
    if (cond == 1)
    {
        c.tail(0x352790u, {I(hn), I(info), I(time), I(update)}); // sfmpv_DoReformTc
    }
done:
    return c.leave();
}

// ---- src/cod/003526d0.c

// sfmpv_DetectTcErr
template <class Env>
bool f3526D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t info{};
    int32_t len{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    if (c.s32((hn + 0xD98u)) == 0)
    {
        result = 0;
        goto done;
    }
    c.copy(sp, (hn + 0xD4Cu), 0x20u);
    c.call(0x35B0E8u, 0x35273Cu, {I(sp), I((sp + 0x20u)), I((sp + 0x24u))}); // SFTIM_Tc2Time
    c.call(0x35B0E8u, 0x35274Cu, {I((hn + 0xD9Cu)), I((sp + 0x28u)), I((sp + 0x24u))}); // SFTIM_Tc2Time
    c.call(0x35A1C8u, 0x352758u, {I(hn), I(53)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    len = (mul(t1, c.s32((sp + 0x24u))));
    if (c.s32((sp + 0x20u)) > c.s32((sp + 0x28u)))
    {
        if (c.s32((sp + 0x20u)) < (add(c.s32((sp + 0x28u)), len)))
        {
            result = 0;
            goto done;
        }
        result = 1;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328bb0.c

// sfmpv_DoReformTc
template <class Env>
bool f352790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t info{};
    int64_t time{};
    int32_t update{};
    uint32_t tim{};
    int32_t drop{};
    int32_t rate{};
    int32_t ofs{};
    hn = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    time = static_cast<int64_t>(c.arg(2));
    update = static_cast<int32_t>(c.arg(3));
    tim = (hn + 0xD30u);
    drop = c.s32((info + 0x1Cu));
    rate = c.s32((info + 0x10u));
    ofs = c.s32((info + 0x14u));
    if (((update != 0) && (time >= INT64_C(0))))
    {
        c.tail(0x352888u, {I(time), I(rate), I(drop), I(ofs), I((tim + 0x1Cu))}); // sfmpv_Pts2Tc
        goto done;
    }
    if (c.s32((tim + 0x68u)) == 0)
    {
        if (c.u32((hn + 0x36B0u)) != 0x0u)
        {
            goto done;
        }
        c.put32((tim + 0x1Cu), rate);
        c.put32((tim + 0x20u), 0);
        c.put32((tim + 0x24u), 0);
        c.put32((tim + 0x28u), 0);
        c.put32((tim + 0x2Cu), 0);
        c.put32((tim + 0x30u), 0);
        goto done;
    }
    if (update != 0)
    {
        c.call(0x352AA0u, 0x352828u, {I((tim + 0x6Cu)), I((tim + 0x1Cu))}); // sfmpv_NextTc
        c.put16((tim + 0x4B2u), c.s16((tim + 0x3Au)));
        c.put16(((tim + static_cast<uint32_t>(ofs) * 4u) + 0x4B2u), c.s16((tim + 0x3Au)));
        goto done;
    }
    c.put32((tim + 0x1Cu), c.s32((tim + 0x6Cu)));
    c.put32((tim + 0x20u), c.s32((tim + 0x70u)));
    c.put32((tim + 0x24u), c.s32((tim + 0x74u)));
    c.put32((tim + 0x28u), c.s32((tim + 0x78u)));
    c.put32((tim + 0x2Cu), c.s32((tim + 0x7Cu)));
    c.put32((tim + 0x30u), c.s32((tim + 0x80u)));
done:
    return c.leave();
}

// ---- src/cod/00352888.c

// sfmpv_Pts2Tc
template <class Env>
bool f352888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t time{};
    int32_t rate{};
    int32_t drop{};
    int32_t ofs{};
    uint32_t tc{};
    int32_t fps1000{};
    int32_t fps{};
    int32_t frames{};
    int64_t t1{};
    int32_t hour{};
    int32_t min_{};
    int32_t sec{};
    int32_t frame{};
    uint32_t df{};
    int32_t inHour{};
    int32_t tens{};
    time = static_cast<int64_t>(c.arg(0));
    rate = static_cast<int32_t>(c.arg(1));
    drop = static_cast<int32_t>(c.arg(2));
    ofs = static_cast<int32_t>(c.arg(3));
    tc = static_cast<uint32_t>(c.arg(4));
    fps1000 = c.s32((0x459920u + static_cast<uint32_t>(rate) * 4u));
    fps = c.s32((0x4596C8u + static_cast<uint32_t>(rate) * 4u));
    c.call(0x36C990u, 0x3528E4u, {I(time), I(static_cast<int64_t>((mul(fps1000, 2)))), I(INT64_C(90000000))}); // UTY_MulDivRound64
    t1 = static_cast<int64_t>(c.v0());
    frames = static_cast<int32_t>(t1);
    c.put32(tc, rate);
    c.put32((tc + 0x4u), drop);
    c.put16((tc + 0x1Eu), static_cast<int16_t>((frames & 1)));
    frames = frames >> 1;
    frames = sub(frames, ofs);
    if (frames < 0)
    {
        frames = 0;
    }
    if (((drop != 0) && ((fps1000 == 0x7512) || (fps1000 == 0xEA24))))
    {
        df = (fps1000 == 0x7512 ? 0x4596F0u : 0x459710u);
        inHour = (remainder(frames, c.s32(df)));
        hour = (quotient(frames, c.s32(df)));
        tens = (quotient(inHour, c.s32((df + 0x4u))));
        frames = (remainder(inHour, c.s32((df + 0x4u))));
        if (frames < c.s32((df + 0x8u)))
        {
            min_ = 0;
            sec = (quotient(frames, c.s32((df + 0x14u))));
            frame = (remainder(frames, c.s32((df + 0x14u))));
        }
        else
        {
            frames = sub(frames, c.s32((df + 0x8u)));
            min_ = (add((quotient(frames, c.s32((df + 0xCu)))), 1));
            frames = (remainder(frames, c.s32((df + 0xCu))));
            if (frames < c.s32((df + 0x10u)))
            {
                sec = 0;
                frame = (add(frames, c.s32((df + 0x1Cu))));
            }
            else
            {
                frames = sub(frames, c.s32((df + 0x10u)));
                sec = (add((quotient(frames, c.s32((df + 0x14u)))), 1));
                frame = (remainder(frames, c.s32((df + 0x14u))));
            }
        }
        min_ = add(min_, (mul(c.s32((df + 0x18u)), tens)));
    }
    else
    {
        frame = (remainder(frames, fps));
        sec = (quotient(frames, fps));
        min_ = (quotient(sec, 60));
        sec = remainder(sec, 60);
        hour = (quotient(min_, 60));
        min_ = remainder(min_, 60);
    }
    c.put32((tc + 0x8u), hour);
    c.put32((tc + 0xCu), min_);
    c.put32((tc + 0x10u), sec);
    c.put32((tc + 0x14u), frame);
done:
    return c.leave();
}

// ---- src/cod/00352aa0.c

// sfmpv_NextTc
template <class Env>
bool f352AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t dst{};
    int32_t rate{};
    int32_t hour{};
    int32_t min_{};
    int32_t sec{};
    int32_t fields{};
    int32_t frame{};
    int32_t fps{};
    src = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    rate = c.s32(src);
    hour = c.s32((src + 0x8u));
    min_ = c.s32((src + 0xCu));
    sec = c.s32((src + 0x10u));
    fields = (add(static_cast<int32_t>(c.s16((src + 0x1Cu))), static_cast<int32_t>(c.s16((src + 0x1Eu)))));
    frame = (add((add(c.s32((src + 0x14u)), c.s32((src + 0x18u)))), 1));
    fps = c.s32((0x4596C8u + static_cast<uint32_t>(rate) * 4u));
    frame = add(frame, (quotient(fields, 2)));
    fields = remainder(fields, 2);
    sec = add(sec, (quotient(frame, fps)));
    frame = remainder(frame, fps);
    min_ = add(min_, (quotient(sec, 60)));
    sec = remainder(sec, 60);
    hour = add(hour, (quotient(min_, 60)));
    min_ = remainder(min_, 60);
    if ((((c.s32((src + 0x4u)) != 0) && (sec == 0)) && ((remainder(min_, 10)) != 0)))
    {
        if (((frame == 0) || (frame == 1)))
        {
            frame = 2;
        }
    }
    c.put32(dst, rate);
    c.put32((dst + 0x4u), c.s32((src + 0x4u)));
    c.put32((dst + 0x8u), hour);
    c.put32((dst + 0xCu), min_);
    c.put32((dst + 0x10u), sec);
    c.put32((dst + 0x14u), frame);
    c.put16((dst + 0x1Eu), static_cast<int16_t>(fields));
done:
    return c.leave();
}

// ---- src/cod/003525f0.c

// sfmpv_SetHeadTtu
template <class Env>
bool f352B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t pic{};
    uint32_t rec{};
    hn = static_cast<uint32_t>(c.arg(0));
    pic = static_cast<uint32_t>(c.arg(1));
    rec = (hn + 0xD6Cu);
    if (c.s32(rec) == 0)
    {
        c.copy(sp, (hn + 0xD4Cu), 0x20u);
        c.put32((sp + 0x18u), 0);
        c.call(0x35B0E8u, 0x352C0Cu, {I(sp), I((sp + 0x20u)), I((sp + 0x24u))}); // SFTIM_Tc2Time
        c.copy((rec + 0x4u), sp, 0x20u);
        c.put32((rec + 0x24u), c.s32((sp + 0x20u)));
        c.put32((rec + 0x28u), c.s32((sp + 0x24u)));
        c.put32(rec, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00352c78.c

// sfmpv_SetDecTtu
template <class Env>
bool f352C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t pic{};
    uint32_t start{};
    uint32_t longest{};
    uint32_t last{};
    hn = static_cast<uint32_t>(c.arg(0));
    pic = static_cast<uint32_t>(c.arg(1));
    c.copy(sp, (hn + 0xD4Cu), 0x20u);
    start = (hn + 0xD6Cu);
    longest = (hn + 0xD98u);
    last = (hn + 0xDF0u);
    c.call(0x35B0E8u, 0x352CD8u, {I(sp), I((sp + 0x20u)), I((sp + 0x24u))}); // SFTIM_Tc2Time
    c.copy((last + 0x4u), sp, 0x20u);
    c.put32((last + 0x24u), (sub(c.s32((sp + 0x20u)), c.s32((start + 0x24u)))));
    c.put32((last + 0x28u), c.s32((sp + 0x24u)));
    c.put32(last, 1);
    if (c.s32((last + 0x24u)) >= c.s32((longest + 0x24u)))
    {
        c.copy(longest, last, 0x2Cu);
    }
done:
    return c.leave();
}

// ---- src/cod/00352dc0.c

// sfmpv_ReadTcode
template <class Env>
bool f352DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(a1, 0))), c.s32(static_cast<uint32_t>((add(a0, 16)))));
    c.put32(static_cast<uint32_t>((add(a1, 4))), c.s32(static_cast<uint32_t>((add(a0, 28)))));
    c.put32(static_cast<uint32_t>((add(a1, 8))), c.s32(static_cast<uint32_t>((add(a0, 32)))));
    c.put32(static_cast<uint32_t>((add(a1, 12))), c.s32(static_cast<uint32_t>((add(a0, 36)))));
    c.put32(static_cast<uint32_t>((add(a1, 16))), c.s32(static_cast<uint32_t>((add(a0, 40)))));
    c.put32(static_cast<uint32_t>((add(a1, 20))), c.s32(static_cast<uint32_t>((add(a0, 44)))));
    c.put32(static_cast<uint32_t>((add(a1, 24))), c.s32(static_cast<uint32_t>((add(a0, 20)))));
    c.put16(static_cast<uint32_t>((add(a1, 28))), static_cast<int16_t>(static_cast<int8_t>(c.u8(static_cast<uint32_t>((add(a0, 84)))))));
    c.put16(static_cast<uint32_t>((add(a1, 30))), 0);
done:
    return c.leave();
}

// ---- src/cod/00352f40.c

// sfmpv_SetMpvHd
template <class Env>
bool f352F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t rate{};
    uint32_t para{};
    uint32_t m{};
    uint32_t tim{};
    int32_t len{};
    uint32_t w{};
    uint32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    rate = static_cast<int32_t>(c.arg(1));
    para = static_cast<uint32_t>(c.arg(2));
    c.call(0x3553C8u, 0x352F68u, {I(hn)}); // sfmpv_GetHd
    t1 = static_cast<uint32_t>(c.v0());
    m = t1;
    if (((m == 0x0u) || (c.s32(m) != 0)))
    {
        goto done;
    }
    len = c.s32((para + 0x4u));
    if (len > 512)
    {
        len = 512;
    }
    w = (m + 0x38u);
    c.put32((w + 0x200u), len);
    tim = (hn + 0xD30u);
    c.call(0x366960u, 0x352FA8u, {I(w), I(c.u32(para)), I(len)}); // MEM_Copy
    if (rate == 0x3FFFF)
    {
        c.put32((m + 0x4u), 0);
        c.put32((m + 0x8u), 0);
    }
    else
    {
        c.put32((m + 0x8u), 1);
        c.put32((m + 0x4u), (mul(rate, 50)));
    }
    c.copy((m + 0xCu), (tim + 0x3Cu), 0x2Cu);
    c.put32(m, 1);
done:
    return c.leave();
}

// ---- src/cod/00333278.c

// sfmpv_SetMvInf
template <class Env>
bool f353060(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mv{};
    int32_t bitRate{};
    uint32_t pic{};
    int32_t vbv{};
    int32_t t{};
    mv = static_cast<uint32_t>(c.arg(0));
    bitRate = static_cast<int32_t>(c.arg(1));
    pic = static_cast<uint32_t>(c.arg(2));
    vbv = static_cast<int32_t>(c.arg(3));
    t = c.s32((pic + 0x10u));
    c.put32(mv, c.s32(pic));
    c.put32((mv + 0x4u), c.s32((pic + 0x4u)));
    c.put32((mv + 0x8u), c.s32((pic + 0x8u)));
    c.put32((mv + 0xCu), c.s32((pic + 0xCu)));
    c.put32((mv + 0x14u), t);
    c.put32((mv + 0x10u), bitRate);
    c.put32((mv + 0x20u), vbv);
done:
    return c.leave();
}

// ---- src/cod/003381b0.c

// sfmpv_IsSkip
template <class Env>
bool f353250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ck{};
    uint32_t w{};
    uint32_t pic{};
    int32_t picType{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    hn = static_cast<uint32_t>(c.arg(0));
    ck = static_cast<uint32_t>(c.arg(1));
    w = c.u32((hn + 0x1FC0u));
    pic = (w + 0x8Cu);
    c.call(0x35A1C8u, 0x353284u, {I(hn), I(47)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 1;
        goto done;
    }
    c.call(0x35A1C8u, 0x353298u, {I(hn), I(39)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((pic + 0x58u))) != 0)
    {
        result = c.s32((w + 0x16Cu));
        goto done;
    }
    picType = static_cast<int32_t>(c.u32((pic + 0x18u)));
    c.call(0x3534B0u, 0x3532C0u, {I(hn)}); // sfmpv_IsSeekSkip
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        r = 1;
    }
    else
    {
        c.call(0x353500u, 0x3532D4u, {I(hn), I(picType)}); // sfmpv_IsPtypeSkip
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            r = 1;
        }
        else
        {
            c.call(0x353550u, 0x3532E8u, {I(hn), I(picType), I(ck)}); // sfmpv_IsEmptyBpic
            t5 = static_cast<int32_t>(c.v0());
            if (t5 != 0)
            {
                r = 1;
            }
            else
            {
                c.call(0x353348u, 0x3532F8u, {I(hn), I(picType)}); // sfmpv_IsDefect
                t6 = static_cast<int32_t>(c.v0());
                if (t6 != 0)
                {
                    r = 1;
                }
                else
                {
                    c.call(0x353630u, 0x35330Cu, {I(hn), I(picType)}); // sfmpv_IsLate
                    t7 = static_cast<int32_t>(c.v0());
                    r = static_cast<int32_t>(t7 != 0);
                }
            }
        }
    }
    c.call(0x3533A8u, 0x353320u, {I(hn), I(pic), I(r)}); // sfmpv_UpdateDefect
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00353348.c

// sfmpv_IsDefect
template <class Env>
bool f353348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t req{};
    uint32_t stat{};
    int32_t ok{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    req = static_cast<int32_t>(c.arg(1));
    stat = c.u32((c.u32((hn + 0x1FC0u)) + 0x74u));
    ok = 0;
    switch (stat)
    {
        case 2u:;
        if (static_cast<uint32_t>((sub(req, 2))) < 2u)
        {
            ok = 1;
        }
        break;
        case 3u:;
        ok = static_cast<int32_t>(static_cast<uint32_t>(req) == stat);
        break;
        case 4u:;
        break;
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003533a8.c

// sfmpv_UpdateDefect
template <class Env>
bool f3533A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ply{};
    uint32_t frm{};
    int32_t mode{};
    uint32_t s{};
    uint32_t dec{};
    int32_t stat{};
    int32_t v{};
    int32_t t1{};
    ply = static_cast<uint32_t>(c.arg(0));
    frm = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    s = c.u32((ply + 0x1FC0u));
    dec = c.u32(s);
    stat = c.s32((s + 0x74u));
    if (c.s32((s + 0x110u)) != 0)
    {
        c.call(0x36A300u, 0x3533F4u, {I(dec), I(sp), I((sp + 0x4u))}); // MPV_GetLinkFlg
        if (c.s32(sp) == 1)
        {
            stat = 5;
        }
        else
        {
            if (c.s32((ply + 0xE48u)) == 0)
            {
                c.call(0x35A1C8u, 0x353424u, {I(ply), I(73)}); // GetArrayElemA0C_35A1C8
                t1 = static_cast<int32_t>(c.v0());
                v = t1;
                if (v == 1)
                {
                    c.put32((sp + 0x4u), v);
                }
            }
            if (c.s32((sp + 0x4u)) == 1)
            {
                stat = 2;
            }
        }
    }
    if (mode == 1)
    {
        if (static_cast<uint32_t>((sub(c.s32((frm + 0x18u)), 1))) < 2u)
        {
            stat = 2;
        }
    }
    else
    {
        if (stat == 2)
        {
            stat = 3;
        }
        else
        {
            if (stat == 3)
            {
                stat = 5;
            }
        }
    }
    c.put32((s + 0x74u), stat);
done:
    return c.leave();
}

// ---- src/cod/003534b0.c

// sfmpv_IsSeekSkip
template <class Env>
bool f3534B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t r{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x36B4u);
    q_ = (a0 + 0xDF0u);
    r = (a0 + 0xE48u);
    v = c.s32((p + 0x4u));
    if (v < 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32(r) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x366918u, 0x3534F0u, {I(v), I(c.s32((p + 0x8u))), I(c.s32((q_ + 0x24u))), I(c.s32((q_ + 0x28u)))}); // UTY_CmpTime
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00353500.c

// sfmpv_IsPtypeSkip
template <class Env>
bool f353500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t ptype{};
    uint32_t c_{};
    int32_t v{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ptype = static_cast<uint32_t>(c.arg(1));
    c_ = (p + 0xA0Cu);
    switch (ptype)
    {
        case 1u:;
        v = c.s32((c_ + 0x8u));
        break;
        case 2u:;
        v = c.s32((c_ + 0xCu));
        break;
        case 3u:;
        v = c.s32((c_ + 0x10u));
        break;
        default:;
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(v == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00353550.c

// sfmpv_IsEmptyBpic
template <class Env>
bool f353550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ptype{};
    uint32_t ck{};
    int32_t r{};
    uint32_t cnt{};
    uint32_t mv{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    ptype = static_cast<int32_t>(c.arg(1));
    ck = static_cast<uint32_t>(c.arg(2));
    c.call(0x35A1C8u, 0x35357Cu, {I(hn), I(7)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    mv = (hn + 0x90Cu);
    cnt = (hn + 0x950u);
    if (ptype == 3)
    {
        c.call(0x369478u, 0x3535B0u, {I(c.u32(ck)), I(c.s32((ck + 0x4u))), I((mul(c.s32((mv + 0x8u)), c.s32((mv + 0xCu)))))}); // MPV_IsEmptyBpic
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        if (r != 0)
        {
            c.put32((cnt + 0x10u), add(c.s32((cnt + 0x10u)), 1));
        }
    }
    else
    {
        if (ptype == 2)
        {
            c.call(0x369920u, 0x3535F8u, {I(c.u32(ck)), I(c.s32((ck + 0x4u))), I((mul(c.s32((mv + 0x8u)), c.s32((mv + 0xCu)))))}); // MPV_IsEmptyPpic
            t3 = static_cast<int32_t>(c.v0());
            r = t3;
            if (r != 0)
            {
                c.put32((cnt + 0x14u), add(c.s32((cnt + 0x14u)), 1));
            }
        }
        else
        {
            r = 0;
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f218.c

// sfmpv_GetDtime
template <class Env>
bool f3537A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    a0 = a0 + static_cast<uint32_t>(2572);
    c.put32(a3, c.s32((a0 + 0xACu)));
    c.put32(a2, c.s32((a0 + 0xA8u)));
done:
    return c.leave();
}

// ---- src/cod/003537c0.c

// sfmpv_SkipFrm
template <class Env>
bool f3537C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    uint32_t w{};
    uint32_t mpv{};
    uint32_t pic{};
    int32_t start{};
    int32_t r{};
    int32_t dt{};
    int32_t ret{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    w = c.u32((hn + 0x1FC0u));
    mpv = c.u32(w);
    c.call(0x3538B0u, 0x3537F8u, {I(hn)}); // sfmpv_SetSkipTtu
    c.call(0x33A010u, 0x35380Cu, {I(sj), I(0), I(1)}); // SJRBF_GetFlowCnt
    t1 = static_cast<int32_t>(c.v0());
    start = t1;
    pic = (w + 0x8Cu);
    c.call(0x369FB8u, 0x35381Cu, {I(mpv), I(sj)}); // func_00369FB8
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.call(0x33A010u, 0x353830u, {I(sj), I(0), I(1)}); // SJRBF_GetFlowCnt
    t3 = static_cast<int32_t>(c.v0());
    dt = (sub(t3, start));
    c.call(0x351C18u, 0x35384Cu, {I(hn), I(r), I(dt), I((-16773369))}); // sfmpv_ChkMpvErr
    t4 = static_cast<int32_t>(c.v0());
    ret = t4;
    c.call(0x351B70u, 0x35385Cu, {I(hn), I(dt)}); // sfmpv_AddRtotSj
    if (ret == 0)
    {
        if (static_cast<int32_t>(static_cast<int8_t>(c.u32((pic + 0x58u)))) == 0)
        {
            c.put32((w + 0x16Cu), 1);
        }
        c.call(0x358768u, 0x353884u, {I(hn), I(1), I(static_cast<int32_t>(c.u32((pic + 0x18u))))}); // SFPLY_AddSkipPic
        result = 0;
        goto done;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00353500.c

// sfmpv_SetSkipTtu
template <class Env>
bool f3538B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t cur{};
    uint32_t nxt{};
    hn = static_cast<uint32_t>(c.arg(0));
    cur = (hn + 0xDF0u);
    nxt = (cur + 0x2Cu);
    if (c.s32((cur + 0x24u)) < c.s32((hn + 0xE6Cu)))
    {
        c.copy(nxt, cur, 0x2Cu);
    }
done:
    return c.leave();
}

// ---- src/cod/00353928.c

// sfmpv_SetFrmPara
template <class Env>
bool f353BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t pic{};
    uint32_t out{};
    uint32_t pfrm{};
    uint32_t work{};
    uint32_t err{};
    uint32_t frm{};
    uint32_t t1{};
    int32_t result{};
    int32_t mbw{};
    int32_t mbh{};
    int32_t yw{};
    int32_t cw{};
    int32_t yofs{};
    int32_t cofs{};
    int32_t yp{};
    int32_t cp{};
    uint32_t cur{};
    uint32_t ref{};
    uint32_t plane{};
    hn = static_cast<uint32_t>(c.arg(0));
    pic = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    pfrm = static_cast<uint32_t>(c.arg(3));
    work = c.u32((hn + 0x1FC0u));
    err = (hn + 0x950u);
    if (c.u32((work + 0x168u)) != 0x0u)
    {
        c.put32(pfrm, c.u32((work + 0x168u)));
    }
    else
    {
        c.call(0x3555A8u, 0x353C28u, {I(hn)}); // SFMPVF_AllocFrm
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(pfrm, t1);
        if (c.u32(pfrm) == 0x0u)
        {
            c.put32((err + 0x2Cu), 1);
            result = (-1);
            goto done;
        }
    }
    frm = c.u32(pfrm);
    c.copy((frm + 0x5Cu), pic, 0x80u);
    c.put64((frm + 0xE0u), c.s64((work + 0x1120u)));
    if (c.s32((hn + 0x38u)) == 3)
    {
        if ((((c.u32((pic + 0x18u)) == 1u) || (c.u32((pic + 0x18u)) == 2u)) && (c.u32((work + 0x168u)) == 0x0u)))
        {
            c.call(0x3556A0u, 0x353D34u, {I(c.u32((work + 0x160u)))}); // SFMPVF_EndRefFrm
            c.put32((work + 0x160u), c.u32((work + 0x164u)));
            c.put32((work + 0x164u), c.u32(pfrm));
        }
        mbw = (quotient((add(c.s32(pic), 15)), 16));
        yw = (quotient((add((mul(mbw, 16)), 63)), 64));
        cw = (quotient((add((mul(mbw, 8)), 63)), 64));
        mbh = (quotient((add(c.s32((pic + 0x4u)), 15)), 16));
        cur = c.u32((c.u32((work + 0x160u)) + 0x8u));
        ref = c.u32((c.u32((work + 0x164u)) + 0x8u));
        yofs = (mul((mul(yw, mbh)), 1024));
        cofs = (mul((mul(cw, mbh)), 512));
        yp = (mul(yw, 64));
        cp = (mul(cw, 64));
        c.put16((out + 0xEu), static_cast<int16_t>(yp));
        c.put16((out + 0xCu), static_cast<int16_t>(cp));
        c.put32((out + 0x8u), cur);
        c.put32(out, (cur + static_cast<uint32_t>(yofs)));
        c.put32((out + 0x4u), ((cur + static_cast<uint32_t>(yofs)) + static_cast<uint32_t>(cofs)));
        c.put16((out + 0x1Eu), static_cast<int16_t>(yp));
        c.put16((out + 0x1Cu), static_cast<int16_t>(cp));
        c.put32((out + 0x18u), ref);
        c.put32((out + 0x10u), (ref + static_cast<uint32_t>(yofs)));
        c.put32((out + 0x14u), ((ref + static_cast<uint32_t>(yofs)) + static_cast<uint32_t>(cofs)));
    }
    else
    {
        if (((c.u32((pic + 0x18u)) == 1u) || (c.u32((pic + 0x18u)) == 2u)))
        {
            c.put32((work + 0x164u), frm);
            c.put32((work + 0x138u), c.s32((work + 0x138u)) ^ 1);
            c.put32((work + 0x13Cu), c.s32((work + 0x13Cu)) ^ 1);
        }
        plane = (work + 0x140u);
        c.copy(out, (plane + static_cast<uint32_t>(c.s32((work + 0x138u))) * 16u), 0x10u);
        c.copy((out + 0x10u), (plane + static_cast<uint32_t>(c.s32((work + 0x13Cu))) * 16u), 0x10u);
    }
    c.put32((out + 0x20u), c.u32((c.u32(pfrm) + 0x8u)));
    c.put32((out + 0x24u), (c.u32(pfrm) + 0x5Cu));
    c.put32((out + 0x28u), 0);
    c.put32((out + 0x2Cu), 0);
    c.put32((err + 0x2Cu), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfmpv_ReadRefErrCnt
template <class Env>
bool f353EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t work{};
    uint32_t x{};
    uint32_t y{};
    hn = static_cast<uint32_t>(c.arg(0));
    work = static_cast<uint32_t>(c.arg(1));
    x = static_cast<uint32_t>(c.arg(2));
    y = static_cast<uint32_t>(c.arg(3));
    if (c.s32((hn + 0x38u)) == 3)
    {
        switch (c.u32((work + 0xA4u)))
        {
            case 1u:;
            break;
            case 2u:;
            c.put32(x, c.s32((c.u32((work + 0x160u)) + 0x40u)));
            c.put32(y, c.s32((c.u32((work + 0x160u)) + 0x44u)));
            goto done;
            case 3u:;
            c.put32(x, (add(c.s32((c.u32((work + 0x160u)) + 0x40u)), c.s32((c.u32((work + 0x164u)) + 0x40u)))));
            c.put32(y, (add(c.s32((c.u32((work + 0x160u)) + 0x44u)), c.s32((c.u32((work + 0x164u)) + 0x44u)))));
            goto done;
        }
    }
    c.put32(x, 0);
    c.put32(y, 0);
done:
    return c.leave();
}

// sfmpv_SetStartTtu
template <class Env>
bool f353F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t rec{};
    uint32_t start{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    rec = (hn + 0xE48u);
    start = (hn + 0xD6Cu);
    if (c.s32(rec) == 0)
    {
        c.copy(sp, (hn + 0xDF4u), 0x20u);
        c.call(0x353348u, 0x353FD8u, {I(hn), I(3)}); // sfmpv_IsDefect
        t1 = static_cast<int32_t>(c.v0());
        t3 = t1 == 0;
        if (t3 != 0)
        {
            c.call(0x353500u, 0x353FECu, {I(hn), I(3u)}); // sfmpv_IsPtypeSkip
            t2 = static_cast<int32_t>(c.v0());
            t3 = t2 == 0;
        }
        if ((t3 != 0))
        {
            c.put32((sp + 0x18u), 0);
        }
        c.call(0x35B0E8u, 0x354008u, {I(sp), I((sp + 0x20u)), I((sp + 0x24u))}); // SFTIM_Tc2Time
        c.copy((rec + 0x4u), sp, 0x20u);
        c.put32((rec + 0x24u), (sub(c.s32((sp + 0x20u)), c.s32((start + 0x24u)))));
        c.put32((rec + 0x28u), c.s32((sp + 0x24u)));
        c.put32(rec, 1);
    }
done:
    return c.leave();
}

// sfmpv_SetFrmTime
template <class Env>
bool f354080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ft{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    ft = static_cast<uint32_t>(c.arg(1));
    c.copy((ft + 0xCu), (hn + 0xDF0u), 0x2Cu);
    c.call(0x356358u, 0x3540F4u, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x356C58u, 0x354104u, {I(hn)}); // func_00356C58
        t2 = static_cast<int32_t>(c.v0());
        c.put32((ft + 0xE8u), t2);
    }
    c.tail(0x354128u, {I(hn), I(ft)}); // sfmpv_CalcFrmTime
done:
    return c.leave();
}

// sfmpv_CalcFrmTime
template <class Env>
bool f354128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ft{};
    uint32_t w{};
    uint32_t rec{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    ft = static_cast<uint32_t>(c.arg(1));
    w = (hn + 0xD30u);
    rec = (ft + 0xCu);
    c.put32((ft + 0x3Cu), c.s32((rec + 0x28u)));
    c.put32((ft + 0x38u), (add((sub(c.s32((rec + 0x24u)), c.s32((hn + 0xE6Cu)))), c.s32((w + 0x164u)))));
    c.put32((ft + 0x4Cu), c.s32((rec + 0x24u)));
    c.put32((ft + 0x50u), (add(c.s32((rec + 0x24u)), c.s32((w + 0x164u)))));
    c.call(0x356358u, 0x354184u, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x36C920u, 0x3541C8u, {I(c.s32((ft + 0x3Cu))), I((mul((sub(c.s32((ft + 0xE8u)), c.s32((w + 0x160u)))), 1000))), I(c.s32((0x459920u + static_cast<uint32_t>(c.s32((ft + 0x6Cu))) * 4u)))}); // UTY_MulDiv
        t2 = static_cast<int32_t>(c.v0());
        c.put32((ft + 0x4Cu), t2);
        t3 = (add(c.s32((ft + 0x4Cu)), c.s32((w + 0x164u))));
        c.put32((ft + 0x50u), t3);
        c.put32((ft + 0x38u), t3);
    }
    if (c.s32((w + 0x284u)) < c.s32((ft + 0x38u)))
    {
        c.put32((w + 0x284u), c.s32((ft + 0x38u)));
        c.put32((w + 0x288u), c.s32((ft + 0x3Cu)));
    }
done:
    return c.leave();
}

// sfmpv_ChangePicUd
template <class Env>
bool f354210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ft{};
    uint32_t sj{};
    uint32_t work{};
    hn = static_cast<uint32_t>(c.arg(0));
    ft = static_cast<uint32_t>(c.arg(1));
    sj = static_cast<uint32_t>(c.arg(2));
    work = c.u32((hn + 0x1FC0u));
    if (((c.u32((ft + 0x74u)) == 1u) || (c.u32((ft + 0x74u)) == 2u)))
    {
        c.call(0x354430u, 0x35424Cu, {I((work + 0x1094u)), I(c.u32((ft + 0x54u)))}); // sfmpv_CopyPicUsrInf
    }
    c.call(0x3542B8u, 0x354260u, {I(sj), I(sp), I((sp + 0x4u)), I((sp + 0x8u))}); // sfmpv_PeekNextPicUd
    if (c.s32(sp) == 3)
    {
        c.call(0x3A5148u, 0x354284u, {I(c.u32(c.u32((ft + 0x54u)))), I(c.u32((sp + 0x4u))), I(static_cast<uint32_t>(c.s32((sp + 0x8u))))}); // func_003A5148
        c.put32((c.u32((ft + 0x54u)) + 0x4u), c.s32((sp + 0x8u)));
    }
    else
    {
        c.call(0x354430u, 0x3542A0u, {I(c.u32((ft + 0x54u))), I((work + 0x1094u))}); // sfmpv_CopyPicUsrInf
    }
done:
    return c.leave();
}

// ---- src/cod/00354430.c

// sfmpv_CopyPicUsrInf
template <class Env>
bool f354430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A5148u, 0x354458u, {I(c.u32(dst)), I(c.u32(src)), I(static_cast<uint32_t>(c.s32((src + 0x4u))))}); // func_003A5148
    c.put32((dst + 0x4u), c.s32((src + 0x4u)));
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// sfmpv_RingAddRead
template <class Env>
bool f3545D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x34C390u, 0x3545ECu, {I(a0), I(c.s32((static_cast<uint32_t>(a0) + 0x1FC8u))), I(a1)}); // SFBUF_RingAddRead
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// sfmpv_UpdateFlowCnt
template <class Env>
bool f3545F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t sj{};
    int64_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34C890u, 0x354614u, {I(hn), I(static_cast<int32_t>(c.u32((hn + 0x1FC8u)))), I(sp)}); // SFBUF_RingGetSj
    sj = c.s32(sp);
    if (sj != 0)
    {
        c.call(0x34CAF8u, 0x354630u, {I(sj), I((sp + 0x4u)), I((sp + 0x8u))}); // SFBUF_GetFlowCnt
        c.call(0x34CCB0u, 0x35463Cu, {I(c.s64((hn + 0x9A0u))), I(c.s32((sp + 0x4u)))}); // SFBUF_UpdateFlowCnt
        t1 = static_cast<int64_t>(c.v0());
        c.put64((hn + 0x9A0u), t1);
    }
done:
    return c.leave();
}

// ---- src/cod/00354650.c

// SFMPV_Create
template <class Env>
bool f354650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    int32_t r{};
    uint32_t mpv{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    hn = static_cast<uint32_t>(c.arg(0));
    w = (hn + 0x23A8u);
    c.call(0x35A1C8u, 0x354674u, {I(hn), I(5)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 0)
    {
        result = r;
        goto done;
    }
    c.put32((hn + 0x1FC0u), w);
    c.call(0x3547B0u, 0x354688u, {I(hn), I(w)}); // sfmpv_InitInf
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.call(0x3563B8u, 0x354698u, {I(hn)}); // func_003563B8
    c.call(0x36C248u, 0x3546A0u, {}); // MPV_Create
    t3 = static_cast<uint32_t>(c.v0());
    mpv = t3;
    if (mpv == 0x0u)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16773366))}); // SFLIB_SetErr
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    c.call(0x369E98u, 0x3546E8u, {I(mpv), I(0x354B98u), I(hn)}); // MPV_SetErrFunc
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        c.call(0x354D68u, 0x3546F8u, {I(mpv)}); // func_00354D68
        c.tail(0x34DD70u, {I(0x0u), I((-16773365))}); // SFLIB_SetErr
        t6 = static_cast<int32_t>(c.v0());
        result = t6;
        goto done;
    }
    c.call(0x35A1C8u, 0x354728u, {I(hn), I(0)}); // GetArrayElemA0C_35A1C8
    t7 = static_cast<int32_t>(c.v0());
    c.call(0x36C450u, 0x354738u, {I(mpv), I(1), I(t7)}); // MPV_SetCond
    c.call(0x35A1C8u, 0x354744u, {I(hn), I(1)}); // GetArrayElemA0C_35A1C8
    t8 = static_cast<int32_t>(c.v0());
    c.call(0x36C450u, 0x354754u, {I(mpv), I(2), I(t8)}); // MPV_SetCond
    c.call(0x36C450u, 0x354764u, {I(mpv), I(6), I(c.s32((hn + 0x38u)))}); // MPV_SetCond
    c.put32(w, mpv);
    c.call(0x358A38u, 0x35476Cu, {}); // ReturnK_003EE2BC_00358A38_358A38
    t9 = static_cast<int32_t>(c.v0());
    if (t9 != 0)
    {
        c.call(0x350528u, 0x354790u, {I(hn), I(static_cast<uint32_t>(c.s32(0x766C18u))), I(c.s32(0x766C1Cu)), I(c.s32(0x766C20u))}); // func_00350528
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003298f0.c

// sfmpv_InitInf
template <class Env>
bool f3547B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    w = static_cast<uint32_t>(c.arg(1));
    c.call(0x3549A8u, 0x3547C4u, {}); // sfmpv_CheckMpvPara
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16773355))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.copy((w + 0x4u), 0x766BA8u, 0x24u);
    c.copy((w + 0x28u), 0x766BD0u, 0x8u);
    c.copy((w + 0x30u), 0x766BD8u, 0x40u);
    c.put32((w + 0x74u), 5u);
    c.put32((w + 0x78u), 0xC0u);
    c.put32((w + 0x13Cu), 1);
    c.put32(w, 0x0u);
    c.put32((w + 0x70u), 0x0u);
    c.put32((w + 0x138u), 0);
    c.put32((w + 0x7Cu), 0);
    c.put32((w + 0x80u), 0);
    c.put32((w + 0x160u), 0x0u);
    c.put32((w + 0x164u), 0x0u);
    c.put32((w + 0x168u), 0x0u);
    c.put32((w + 0x16Cu), 0);
    c.put32((w + 0x170u), 0);
    c.put32((w + 0x174u), 0);
    c.call(0x354A70u, 0x354930u, {I((w + 0x180u)), I((w + 0x30u)), I(16)}); // sfmpv_InitFrmObj
    c.put32((w + 0x84u), 0);
    c.put32((w + 0x88u), 0);
    c.call(0x354B20u, 0x354940u, {I((w + 0x8Cu))}); // sfmpv_InitPicAtr
    c.put32((w + 0x10Cu), (-1));
    c.put32((w + 0x110u), 0);
    c.put32((w + 0x114u), 0x7FFFFFFF);
    c.call(0x3520B0u, 0x354960u, {I((w + 0x118u))}); // sfmpv_InitComplementPts
    c.call(0x354B40u, 0x354968u, {I((w + 0x1080u))}); // sfmpv_InitPicUsr
    i = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((w + static_cast<uint32_t>(i) * 240u) + 0x1D4u), ((w + static_cast<uint32_t>((add(i, 2))) * 8u) + 0x108Cu));
        }
        i = sub(i, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003549a8.c

// sfmpv_CheckMpvPara
template <class Env>
bool f3549A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once2{};
    if (static_cast<uint32_t>((sub(c.s32(0x766BC4u), 1))) < 0x10u)
    {
        goto L1_ok;
    }
    L2_err:;
    result = (-1);
    goto done;
    L1_ok:;
    if (c.s32(0x766BB8u) != 0)
    {
        if (c.s32(0x766BC8u) != 0)
        {
            goto L3_ret0;
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((0x766BD0u + static_cast<uint32_t>(i) * 4u)) == 0)
            {
                c.loop();
                goto L2_err;
            }
        }
        i = add(i, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < c.s32(0x766BC4u))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if (c.s32((0x766BD8u + static_cast<uint32_t>(i) * 4u)) == 0)
            {
                c.loop();
                goto L2_err;
            }
        }
        i = add(i, 1);
    }
    L3_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00354a70.c

// sfmpv_InitFrmObj
template <class Env>
bool f354A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t buf{};
    int32_t n{};
    uint32_t p{};
    int32_t cnt{};
    uint32_t t1{};
    s = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (n > 0)
    {
        p = buf;
        cnt = n;
        for (;;)
        {
            {
                c.put32(s, 0);
                c.put32((s + 0x4u), 0);
                cnt = sub(cnt, 1);
                c.call(0x35A4D0u, 0x354AC0u, {I((s + 0xCu)), I(0)}); // SFTIM_InitTtu
                t1 = p;
                p = t1 + 4u;
                c.put32((s + 0x8u), c.u32(t1));
                c.put32((s + 0x38u), 0);
                c.put32((s + 0x3Cu), 1);
                c.put32((s + 0x40u), 0);
                c.put32((s + 0x44u), 0);
                c.put32((s + 0x48u), 0);
                c.put32((s + 0x4Cu), 0);
                c.put32((s + 0x50u), 0);
                c.put32((s + 0x58u), (-1));
                c.call(0x354B20u, 0x354AF4u, {I((s + 0x5Cu))}); // sfmpv_InitPicAtr
                c.put32((s + 0xE8u), 0);
                s = s + 240u;
            }
            if (!(cnt != 0)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00322a38.c

// sfmpv_InitPicAtr
template <class Env>
bool f354B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x366C50u, {I(a0), I((-1)), I(32)}); // UTY_MemsetDword
done:
    return c.leave();
}

// ---- src/cod/00354b40.c

// sfmpv_InitPicUsr
template <class Env>
bool f354B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t usr{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    usr = static_cast<uint32_t>(c.arg(0));
    c.put32(usr, 0x0u);
    c.put32((usr + 0x4u), 0);
    c.put32((usr + 0x8u), 0);
    c.put32((usr + 0xCu), 0x0u);
    c.put32((usr + 0x10u), 0);
    c.put32((usr + 0x14u), 0x0u);
    c.put32((usr + 0x18u), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((usr + static_cast<uint32_t>((add(i, 2))) * 8u) + 0xCu), 0x0u);
            c.put32(((usr + static_cast<uint32_t>((add(i, 2))) * 8u) + 0x10u), 0);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// sfmpv_ErrFn
template <class Env>
bool f354B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t code{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    if (code >= (-3))
    {
        if (code < (-1))
        {
            goto done;
        }
        if (code == 0)
        {
            goto done;
        }
    }
    c.tail(0x34DD70u, {I(hn), I(code)}); // SFLIB_SetErr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00354bd8.c

// SFMPV_Destroy
template <class Env>
bool f354BD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    uint32_t mpv{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    w = c.u32((hn + 0x1FC0u));
    mpv = c.u32(w);
    if (mpv == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.copy(0x766BA8u, (w + 0x4u), 0x24u);
    c.copy(0x766BD0u, (w + 0x28u), 0x8u);
    c.copy(0x766BD8u, (w + 0x30u), 0x40u);
    c.put32(0x766C18u, static_cast<int32_t>(c.u32((w + 0x1080u))));
    c.put32(0x766C1Cu, c.s32((w + 0x1084u)));
    c.put32(0x766C20u, c.s32((w + 0x1088u)));
    c.call(0x3567E0u, 0x354D18u, {I(hn)}); // SFMPVP_Destroy
    c.call(0x354D68u, 0x354D20u, {I(mpv)}); // func_00354D68
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(hn), I((-16773364))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32(w, 0x0u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_00354D68
template <class Env>
bool f354D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x36C3D0u, {}); // MPV_Destroy
done:
    return c.leave();
}

// ---- src/cod/00354d80.c

// SFMPV_RequestStop
template <class Env>
bool f354D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t w{};
    int32_t result{};
    w = static_cast<uint32_t>(c.arg(0));
    if (c.u32(c.u32((w + 0x1FC0u))) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x36A070u, 0x354DA0u, {I(c.u32(c.u32((w + 0x1FC0u))))}); // MPV_RequestStop
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00354db0.c

// func_00354DB0
template <class Env>
bool f354DB0(Env &env, R5900Context *ctx)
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

// ---- src/cod/00354db8.c

// func_00354DB8
template <class Env>
bool f354DB8(Env &env, R5900Context *ctx)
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

// ---- src/cod/00354dc0.c

// func_00354DC0
template <class Env>
bool f354DC0(Env &env, R5900Context *ctx)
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

// ---- src/cod/00322a38.c

// func_00354DC8
template <class Env>
bool f354DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773363))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_00354DE8
template <class Env>
bool f354DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773363))}); // SFLIB_SetErr
done:
    return c.leave();
}

// ---- src/cod/00354e08.c

// SFMPV_GetRead
template <class Env>
bool f354E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t out{};
    uint32_t frmId{};
    uint32_t tim{};
    uint32_t frm{};
    uint32_t inf{};
    int32_t ok{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t id{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    frmId = static_cast<uint32_t>(c.arg(2));
    tim = (hn + 0xD30u);
    c.call(0x3556C8u, 0x354E38u, {I(hn)}); // SFMPVF_HoldFrm
    t1 = static_cast<uint32_t>(c.v0());
    frm = t1;
    if (frm == 0x0u)
    {
        c.put32(out, 0x0u);
        result = static_cast<int32_t>(frm);
        goto done;
    }
    c.call(0x354EC8u, 0x354E54u, {I(hn), I(frm), I(out)}); // sfmpv_SetFrmInf
    inf = c.u32(out);
    c.put32((tim + 0x27Cu), c.s32((inf + 0x14u)));
    c.put32((tim + 0x280u), c.s32((inf + 0x18u)));
    c.call(0x35B678u, 0x354E74u, {I(hn), I(inf)}); // SFTIM_IsGetFrmTime
    t2 = static_cast<int32_t>(c.v0());
    ok = t2;
    if (ok == 0)
    {
        c.put32(out, 0x0u);
        result = ok;
        goto done;
    }
    if (c.s32((hn + 0x58u)) == 2)
    {
        c.call(0x3557B0u, 0x354E9Cu, {I(hn)}); // SFMPVF_IssueFrmId
        t3 = static_cast<int32_t>(c.v0());
        id = t3;
        c.put32((frm + 0x58u), id);
        c.put32(frmId, id);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003550d0.c

// SFMPV_AddRead
template <class Env>
bool f3550D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t first{};
    int32_t second{};
    int32_t third{};
    int32_t result_{};
    int32_t t1{};
    int32_t result{};
    first = static_cast<int32_t>(c.arg(0));
    second = static_cast<int32_t>(c.arg(1));
    third = static_cast<int32_t>(c.arg(2));
    c.call(0x34DF68u, 0x3550F8u, {I(sp)}); // Thunk_func_0033B658
    c.call(0x355130u, 0x355108u, {I(first), I(second), I(third)}); // sfmpv_AddReadSub
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    c.call(0x34DF80u, 0x355114u, {I(sp)}); // Thunk_func_0033B670
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00355258.c

// func_00355258
template <class Env>
bool f355258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t inf{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    inf = static_cast<uint32_t>(c.arg(1));
    result = (inf - 0x8u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// SFMPV_Seek
template <class Env>
bool f355260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    int32_t r{};
    int32_t v1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    w = c.u32((hn + 0x1FC0u));
    c.call(0x3552D0u, 0x355284u, {I(hn), I(w), I(sp)}); // sfmpv_ReprocessShc
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    r = 2;
    v1 = c.s32(sp);
    c.put32((w + 0x74u), static_cast<uint32_t>(r));
    t3 = v1 == 0;
    if (t3 == 0)
    {
        c.call(0x35A1C8u, 0x3552A8u, {I(hn), I(48)}); // GetArrayElemA0C_35A1C8
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 0;
    }
    if ((t3 != 0))
    {
        c.put32((w + 0x78u), 0xC0u);
    }
    else
    {
        c.put32((w + 0x78u), 0xC8u);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003552d0.c

// sfmpv_ReprocessShc
template <class Env>
bool f3552D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t mpv{};
    uint32_t done_{};
    uint32_t dec{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    mpv = static_cast<uint32_t>(c.arg(1));
    done_ = static_cast<uint32_t>(c.arg(2));
    c.put32(done_, 0);
    c.call(0x3553C8u, 0x3552F8u, {I(hn)}); // sfmpv_GetHd
    t1 = static_cast<uint32_t>(c.v0());
    dec = t1;
    if (dec == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.s32(dec) == 0)
    {
        result = 0;
        goto done;
    }
    c.copy((hn + 0xD6Cu), (dec + 0xCu), 0x2Cu);
    c.put32(sp, (dec + 0x38u));
    c.put32((sp + 0x4u), c.s32((c.u32(sp) + 0x200u)));
    c.call(0x36A668u, 0x355388u, {I(c.u32(mpv)), I(sp), I((sp + 0x10u))}); // MPV_DecodePicAtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x34DD70u, 0x3553A0u, {I(hn), I((-16773349))}); // SFLIB_SetErr
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    c.put32(done_, 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// sfmpv_GetHd
template <class Env>
bool f3553C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t inner{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    node = c.u32((self + 0x36B0u));
    inner = c.u32((self + 0x1FC0u));
    if (node == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (c.s32((inner + 0x88u)) <= 0)
    {
        result = (node + 0xAD0u);
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// SFMPVF_SearchFrmObjFromId
template <class Env>
bool f355450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t i{};
    uint32_t frm{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    frm = (c.u32((hn + 0x1FC0u)) + 0x180u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((frm + 0x58u)) == id)
            {
                result = frm;
                goto done;
            }
            frm = frm + 240u;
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

// ---- src/cod/00355490.c

// SFMPVF_SearchVfrmData
template <class Env>
bool f355490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t frm{};
    uint32_t w{};
    uint32_t e{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    frm = static_cast<uint32_t>(c.arg(1));
    w = c.u32((hn + 0x1FC0u));
    i = 0;
    e = (w + 0x180u);
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((w + 0x178u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (e == frm)
            {
                result = ((hn + static_cast<uint32_t>(i) * 136u) + 0x16B0u);
                goto done;
            }
        }
        i = add(i, 1);
        e = e + 240u;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cc4a0.c

// SFMPVF_TermDec
template <class Env>
bool f3554D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t inner{};
    o = static_cast<uint32_t>(c.arg(0));
    inner = c.u32((o + 0x1FC0u));
    c.put32((inner + 0x7Cu), 1);
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_003554E8
template <class Env>
bool f3554E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x1FC0u));
    result = c.s32((p + 0x7Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003554F8
template <class Env>
bool f3554F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = c.u32((a0 + 0x1FC0u));
    c.put32((p + 0x80u), a1);
done:
    return c.leave();
}

// ---- src/cod/00355508.c

// SFMPVF_GetNumFrm
template <class Env>
bool f355508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    uint32_t frm{};
    int32_t i{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DF68u, 0x355520u, {I(sp)}); // Thunk_func_0033B658
    w = c.u32((hn + 0x1FC0u));
    n = 0;
    frm = (w + 0x180u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((w + 0x178u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((c.s32(frm) == 2) || (c.s32(frm) == 4)) && (c.s32((frm + 0x58u)) == (-1))))
            {
                n = add(n, 1);
            }
        }
        i = add(i, 1);
        frm = frm + 240u;
    }
    if (((c.s32((w + 0x7Cu)) == 1) && (n == 0)))
    {
        n = (-1);
    }
    c.call(0x34DF80u, 0x355594u, {I(sp)}); // Thunk_func_0033B670
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFMPVF_AllocFrm
template <class Env>
bool f3555A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t w{};
    uint32_t frm{};
    int32_t i{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DF68u, 0x3555C0u, {I(sp)}); // Thunk_func_0033B658
    w = c.u32((hn + 0x1FC0u));
    n = c.s32((w + 0x178u));
    frm = (w + 0x180u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        {
            if (c.s64(frm) == INT64_C(0))
            {
                c.put32(frm, 1);
                break;
            }
        }
        i = add(i, 1);
        frm = frm + 240u;
        c.loop();
    }
    if (i == n)
    {
        frm = 0x0u;
    }
    c.call(0x34DF80u, 0x35561Cu, {I(sp)}); // Thunk_func_0033B670
    result = frm;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4d0.c

// func_00355630
template <class Env>
bool f355630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 != 0x0u)
    {
        c.put32(a0, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// SFMPVF_StbyFrm
template <class Env>
bool f355640(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t frm{};
    frm = static_cast<uint32_t>(c.arg(0));
    if (frm != 0)
    {
        c.put32(frm, 2);
    }
done:
    return c.leave();
}

// SFMPVF_RefStbyFrm
template <class Env>
bool f355658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t frm{};
    frm = static_cast<uint32_t>(c.arg(0));
    if (frm != 0)
    {
        c.put32(frm, 4);
    }
done:
    return c.leave();
}

// ---- src/cod/00355670.c

// SFMPVF_EndDrawFrm
template <class Env>
bool f355670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t frm{};
    frm = static_cast<uint32_t>(c.arg(0));
    if (frm != 0x0u)
    {
        switch (c.s32(frm))
        {
            case 4:;
            c.put32(frm, 3);
            break;
            default:;
            c.put32(frm, 0);
            break;
        }
        c.put32((frm + 0x58u), (-1));
    }
done:
    return c.leave();
}

// ---- src/cod/00306fc0.c

// SFMPVF_EndRefFrm
template <class Env>
bool f3556A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (p != 0x0u)
    {
        if (c.s32(p) == 4)
        {
            c.put32(p, 2);
        }
        else
        {
            c.put32(p, 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003556c8.c

// SFMPVF_HoldFrm
template <class Env>
bool f3556C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t best{};
    uint32_t frm{};
    uint32_t w{};
    int32_t i{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    best = 0x0u;
    c.call(0x34DF68u, 0x3556F8u, {I(sp)}); // Thunk_func_0033B658
    w = c.u32((hn + 0x1FC0u));
    n = c.s32((w + 0x178u));
    frm = (w + 0x180u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((c.s32(frm) == 2) || (c.s32(frm) == 4)) && (c.s32((frm + 0x58u)) == (-1))))
            {
                c.call(0x355790u, 0x355744u, {I(best), I(frm)}); // sfmpvf_IsChkFirst
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    best = frm;
                }
            }
        }
        i = add(i, 1);
        frm = frm + 240u;
    }
    c.call(0x34DF80u, 0x35575Cu, {I(sp)}); // Thunk_func_0033B670
    result = best;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// sfmpvf_IsChkFirst
template <class Env>
bool f355790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t best{};
    uint32_t cand{};
    int32_t result{};
    best = static_cast<uint32_t>(c.arg(0));
    cand = static_cast<uint32_t>(c.arg(1));
    if (best == 0x0u)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(c.s32((best + 0x38u)) > c.s32((cand + 0x38u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003557c8.c

// getFIFOindex
template <class Env>
bool f3557C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t addr{};
    uint32_t f{};
    int32_t end{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    addr = static_cast<int32_t>(c.arg(1));
    f = a0;
    end = ((add((add((shl(c.s32((f + 0x8u)), 4)), c.s32((f + 0x4u)))), 16)) & 0xFFFFFFF);
    if (addr == end)
    {
        result = 0;
        goto done;
    }
    result = (quotient((sub(addr, c.s32(f))), 2048));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00355818.c

// setD3_CHCR
template <class Env>
bool f355818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t chcr{};
    chcr = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x35582Cu, {}); // DIntr
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B000u, chcr);
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    c.tail(0x3B63F0u, {}); // EIntr
done:
    return c.leave();
}

// ---- src/cod/00353500.c

// func_00355880
template <class Env>
bool f355880(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t chcr{};
    chcr = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B63A0u, 0x355894u, {}); // DIntr
    c.put32(0x1000F590u, (c.u32(0x1000F520u) | 0x10000u));
    c.put32(0x1000B400u, chcr);
    c.put32(0x1000F590u, (c.u32(0x1000F520u) & 0xFFFEFFFFu));
    c.tail(0x3B63F0u, {}); // EIntr
done:
    return c.leave();
}

// ---- src/cod/000000.c

// scTag2
template <class Env>
bool f3558E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    c.put64(a0, (((static_cast<uint64_t>(a1) << 32) | (static_cast<uint64_t>(a2) << 28)) | static_cast<uint64_t>(a3)));
done:
    return c.leave();
}

// ---- src/cod/00355910.c

// viBufCreate
template <class Env>
bool f355910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    uint32_t base{};
    uint32_t tagp{};
    int32_t nblk{};
    uint32_t ent{};
    int32_t nent{};
    int32_t t1{};
    int32_t result{};
    b = static_cast<uint32_t>(c.arg(0));
    base = static_cast<uint32_t>(c.arg(1));
    tagp = static_cast<uint32_t>(c.arg(2));
    nblk = static_cast<int32_t>(c.arg(3));
    ent = static_cast<uint32_t>(c.arg(4));
    nent = static_cast<int32_t>(c.arg(5));
    c.put32(b, base);
    c.put32((b + 0x4u), ((tagp & 0xFFFFFFFu) | 0x20000000u));
    c.put32((b + 0x50u), ent);
    c.put32((b + 0x54u), nent);
    c.put32((b + 0x8u), nblk);
    c.put32((b + 0x18u), (shl(nblk, 11)));
    c.put32((sp + 0x8u), 1);
    c.put32((sp + 0x4u), 1);
    c.call(0x3AFCA0u, 0x355964u, {I(sp)}); // CreateSema
    t1 = static_cast<int32_t>(c.v0());
    c.put32((b + 0x40u), t1);
    c.call(0x355988u, 0x355970u, {I(b)}); // viBufReset
    c.put64((b + 0x48u), INT64_C(0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00355988.c

// viBufReset
template <class Env>
bool f355988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    uint32_t e{};
    int32_t i{};
    uint32_t madr{};
    uint32_t tadr{};
    uint32_t qwc{};
    [[maybe_unused]] uint32_t once1{};
    int32_t result{};
    b = static_cast<uint32_t>(c.arg(0));
    c.put32((b + 0x44u), 1);
    c.put32((b + 0xCu), 0);
    c.put32((b + 0x10u), 0);
    c.put32((b + 0x14u), 0);
    c.put32((b + 0x58u), 0);
    c.put32((b + 0x5Cu), 0);
    i = 0;
    if (c.s32((b + 0x54u)) > 0)
    {
        e = c.u32((b + 0x50u));
        for (;;)
        {
            {
                c.put32((e + 0x10u), 0);
                c.put32((e + 0x14u), 0);
                c.put64(e, INT64_C(-1));
                c.put64((e + 0x8u), INT64_C(-1));
                i = add(i, 1);
                e = e + 24u;
            }
            if (!(i < c.s32((b + 0x54u)))) break;
            c.loop();
        }
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.s32((b + 0x8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.call(0x3558E8u, 0x355A38u, {I((c.u32((b + 0x4u)) + static_cast<uint32_t>((mul(i, 16))))), I(static_cast<uint32_t>(((add((shl(i, 11)), static_cast<int32_t>(c.u32(b)))) & 0xFFFFFFF))), I(3u), I(0x80u)}); // scTag2
        }
        i = add(i, 1);
    }
    c.call(0x3558E8u, 0x355A6Cu, {I((c.u32((b + 0x4u)) + static_cast<uint32_t>((mul(i, 16))))), I((c.u32((b + 0x4u)) & 0xFFFFFFFu)), I(2u), I(0u)}); // scTag2
    qwc = 0x1000B420u;
    madr = static_cast<uint32_t>((static_cast<int32_t>(c.u32(b)) & 0xFFFFFFF));
    tadr = (c.u32((b + 0x4u)) & 0xFFFFFFFu);
    c.put32(qwc, 0u);
    c.put32(0x1000B410u, madr);
    c.put32(0x1000B430u, tadr);
    c.call(0x355880u, 0x355AA8u, {I(5u)}); // func_00355880
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00355ac8.c

// viBufBeginPut
template <class Env>
bool f355AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    uint32_t d0{};
    uint32_t n0{};
    uint32_t d1{};
    uint32_t n1{};
    int32_t ofs{};
    int32_t n{};
    int32_t m{};
    int32_t t{};
    int32_t rd{};
    int32_t rdofs{};
    int32_t wr{};
    int32_t size{};
    int32_t nblk{};
    uint32_t base{};
    int32_t result{};
    int32_t t1{};
    b = static_cast<uint32_t>(c.arg(0));
    d0 = static_cast<uint32_t>(c.arg(1));
    n0 = static_cast<uint32_t>(c.arg(2));
    d1 = static_cast<uint32_t>(c.arg(3));
    n1 = static_cast<uint32_t>(c.arg(4));
    c.call(0x3AFCE0u, 0x355B00u, {I(c.s32((b + 0x40u)))}); // WaitSema
    rd = c.s32((b + 0xCu));
    rdofs = c.s32((b + 0x10u));
    wr = c.s32((b + 0x14u));
    size = c.s32((b + 0x18u));
    nblk = c.s32((b + 0x8u));
    ofs = (remainder((add((shl((add(rd, rdofs)), 11)), wr)), size));
    t = (sub((shl((sub(nblk, rdofs)), 11)), 0x1000));
    m = (sub(t, wr));
    n = (sub(size, ofs));
    if (n >= m)
    {
        c.put32(n0, m);
        c.put32(d0, (c.u32(b) + static_cast<uint32_t>(ofs)));
        c.put32(d1, 0x0u);
        c.put32(n1, 0);
    }
    else
    {
        c.put32(n0, n);
        base = c.u32(b);
        c.put32(d0, (base + static_cast<uint32_t>(ofs)));
        c.put32(d1, base);
        c.put32(n1, (sub(m, (sub(c.s32((b + 0x18u)), ofs)))));
    }
    c.tail(0x3AFCC0u, {I(c.s32((b + 0x40u)))}); // SignalSema
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00355bb8.c

// viBufEndPut
template <class Env>
bool f355BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    int32_t n{};
    b = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x3AFCE0u, 0x355BD8u, {I(c.s32((b + 0x40u)))}); // WaitSema
    c.put32((b + 0x14u), add(c.s32((b + 0x14u)), n));
    c.put64((b + 0x48u), (add(static_cast<int64_t>(n), c.s64((b + 0x48u)))));
    c.tail(0x3AFCC0u, {I(c.s32((b + 0x40u)))}); // SignalSema
done:
    return c.leave();
}

// ---- src/cod/003562a0.c

// viBufDelete
template <class Env>
bool f3562A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    int32_t result{};
    b = static_cast<uint32_t>(c.arg(0));
    c.call(0x355880u, 0x3562B8u, {I(5u)}); // func_00355880
    c.put32(0x1000B420u, 0u);
    c.put32(0x1000B410u, 0u);
    c.put32(0x1000B430u, 0u);
    c.call(0x3AFCB0u, 0x3562E4u, {I(c.s32((b + 0x40u)))}); // DeleteSema
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346410.c

// viBufFlush
template <class Env>
bool f3562F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    b = static_cast<uint32_t>(c.arg(0));
    c.call(0x3AFCE0u, 0x356310u, {I(c.s32((b + 0x40u)))}); // WaitSema
    c.put32((b + 0x14u), (mul((quotient((add(c.s32((b + 0x14u)), 2051)), 2048)), 2048)));
    c.tail(0x3AFCC0u, {I(c.s32((b + 0x40u)))}); // SignalSema
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003EE2F4_356348
template <class Env>
bool f356348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3EE2F4u, a0);
done:
    return c.leave();
}

// ---- src/cod/002cda38.c

// SFMPVP_IsSceMpegUsed
template <class Env>
bool f356358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((c.u32((hn + 0x1FC0u)) + 0x1128u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00353500.c

// SFMPVP_Init
template <class Env>
bool f356368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3EE2F4u) != 0)
    {
        c.call(0x39A8E8u, 0x356384u, {}); // sceMpegInit
        c.tail(0x366B80u, {I(0x766C28u), I(0), I(72)}); // UTY_MemsetByte
    }
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_003565D0
template <class Env>
bool f3565D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.u32((a0 + 0x1FC0u));
    result = c.s32((v1 + 0x11FCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00356648.c

// sfmpvp_PutVibuf
template <class Env>
bool f356648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    uint32_t src{};
    int32_t len{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    b = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    c.call(0x355AC8u, 0x35667Cu, {I(b), I(sp), I((sp + 0x4u)), I((sp + 0x8u)), I((sp + 0xCu))}); // viBufBeginPut
    c.call(0x3569E0u, 0x3566BCu, {I(((c.u32(sp) & 0xFFFFFFFu) | 0x20000000u)), I(c.s32((sp + 0x4u))), I(((c.u32((sp + 0x8u)) & 0xFFFFFFFu) | 0x20000000u)), I(c.s32((sp + 0xCu))), I(src), I(len), I(0x0u), I(0)}); // copy2area
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    c.call(0x355BB8u, 0x3566CCu, {I(b), I(n)}); // viBufEndPut
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// mpegNodata
template <class Env>
bool f3566E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t cb{};
    uint32_t hn{};
    uint32_t vid{};
    uint32_t vb{};
    int32_t result{};
    mp = static_cast<uint32_t>(c.arg(0));
    cb = static_cast<uint32_t>(c.arg(1));
    hn = static_cast<uint32_t>(c.arg(2));
    vid = (c.u32((hn + 0x1FC0u)) + 0x1128u);
    vb = (vid + 0x70u);
    if (c.s32((vid + 0x18u)) == 1)
    {
        c.call(0x39AA38u, 0x356720u, {I((vid + 0x28u))}); // sceMpegGetPictureAbort
        result = 1;
        goto done;
    }
    c.call(0x355C88u, 0x356730u, {I(vb)}); // viBufAddDMA
    if (((c.s32((vid + 0x14u)) != 0) && (c.s32((vb + 0x10u)) == 0)))
    {
        c.put32((vid + 0x18u), 1);
        c.call(0x356648u, 0x356760u, {I(vb), I(0x459748u), I(16)}); // sfmpvp_PutVibuf
        c.put32((vb + 0x14u), c.s32((vb + 0x18u)));
        c.call(0x355C88u, 0x356770u, {I(vb)}); // viBufAddDMA
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_00356790
template <class Env>
bool f356790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t hn{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    hn = static_cast<uint32_t>(c.arg(2));
    c.call(0x355E88u, 0x3567A4u, {I((c.u32((hn + 0x1FC0u)) + 0x1198u))}); // viBufStopDMA
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003567B8
template <class Env>
bool f3567B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t hn{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    hn = static_cast<uint32_t>(c.arg(2));
    c.call(0x355F88u, 0x3567CCu, {I((c.u32((hn + 0x1FC0u)) + 0x1198u))}); // viBufRestartDMA
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// SFMPVP_Destroy
template <class Env>
bool f3567E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t hn{};
    uint32_t work{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    hn = a0;
    c.call(0x356358u, 0x3567F8u, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    work = c.u32((hn + 0x1FC0u));
    c.call(0x3562A0u, 0x35680Cu, {I((work + 0x1198u))}); // viBufDelete
    c.call(0x358A38u, 0x356814u, {}); // ReturnK_003EE2BC_00358A38_358A38
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        c.tail(0x39A998u, {I((work + 0x1150u))}); // func_0039A998
        goto done;
    }
    c.call(0x39AA48u, 0x356840u, {I((work + 0x1150u))}); // sceMpegReset
    c.tail(0x356868u, {I(hn)}); // sfmpvp_SaveMpvp
done:
    return c.leave();
}

// ---- src/cod/00322a38.c

// sfmpvp_SaveMpvp
template <class Env>
bool f356868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x3669B0u, {I(static_cast<int32_t>(0x766C28u)), I((add(c.s32((static_cast<uint32_t>(a0) + 0x1FC0u)), 0x1150))), I(72)}); // UTY_MemcpyByte
done:
    return c.leave();
}

// sfmpvp_RestoreMpvp
template <class Env>
bool f356890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x3669B0u, {I((add(c.s32((static_cast<uint32_t>(a0) + 0x1FC0u)), 0x1150))), I(static_cast<int32_t>(0x766C28u)), I(72)}); // UTY_MemcpyByte
done:
    return c.leave();
}

// ---- src/cod/003568b8.c

// SFMPVP_Put
template <class Env>
bool f3568B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t src{};
    int32_t len{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    c.call(0x356358u, 0x3568DCu, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = len;
        goto done;
    }
    c.tail(0x356648u, {I((c.u32((hn + 0x1FC0u)) + 0x1198u)), I(src), I(len)}); // sfmpvp_PutVibuf
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFMPVP_Unput
template <class Env>
bool f356928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x356358u, 0x356944u, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = n;
        goto done;
    }
    c.tail(0x355C08u, {I((c.u32((hn + 0x1FC0u)) + 0x1198u)), I(n)}); // viBufUnput
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00356988.c

// SFMPVP_Flush
template <class Env>
bool f356988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t arg{};
    uint32_t vid{};
    hn = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    vid = (c.u32((hn + 0x1FC0u)) + 0x1128u);
    if (c.s32((vid + 0x1Cu)) != 1)
    {
        c.call(0x3562F8u, 0x3569C0u, {I((vid + 0x70u))}); // viBufFlush
        c.put32((vid + 0x1Cu), 1);
        c.put32((vid + 0x20u), arg);
    }
done:
    return c.leave();
}

// ---- src/cod/003569e0.c

// copy2area
template <class Env>
bool f3569E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d0{};
    int32_t n0{};
    uint32_t d1{};
    int32_t n1{};
    uint32_t src{};
    int32_t len{};
    uint32_t src2{};
    int32_t len2{};
    int32_t tot{};
    int32_t rem{};
    int32_t result{};
    d0 = static_cast<uint32_t>(c.arg(0));
    n0 = static_cast<int32_t>(c.arg(1));
    d1 = static_cast<uint32_t>(c.arg(2));
    n1 = static_cast<int32_t>(c.arg(3));
    src = static_cast<uint32_t>(c.arg(4));
    len = static_cast<int32_t>(c.arg(5));
    src2 = static_cast<uint32_t>(c.arg(6));
    len2 = static_cast<int32_t>(c.arg(7));
    tot = (add(len, len2));
    if ((add(n0, n1)) < tot)
    {
        result = 0;
        goto done;
    }
    if (len >= n0)
    {
        c.call(0x3A5148u, 0x356A54u, {I(d0), I(src), I(static_cast<uint32_t>(n0))}); // func_003A5148
        c.call(0x3A5148u, 0x356A64u, {I(d1), I((src + static_cast<uint32_t>(n0))), I(static_cast<uint32_t>((sub(len, n0))))}); // func_003A5148
        c.call(0x3A5148u, 0x356A78u, {I(((d1 + static_cast<uint32_t>(len)) - static_cast<uint32_t>(n0))), I(src2), I(static_cast<uint32_t>(len2))}); // func_003A5148
    }
    else
    {
        rem = (sub(n0, len));
        if (len2 >= rem)
        {
            c.call(0x3A5148u, 0x356A94u, {I(d0), I(src), I(static_cast<uint32_t>(len))}); // func_003A5148
            c.call(0x3A5148u, 0x356AA4u, {I((d0 + static_cast<uint32_t>(len))), I(src2), I(static_cast<uint32_t>(rem))}); // func_003A5148
            c.call(0x3A5148u, 0x356AB8u, {I(d1), I(((src2 + static_cast<uint32_t>(n0)) - static_cast<uint32_t>(len))), I(static_cast<uint32_t>((sub(len2, rem))))}); // func_003A5148
        }
        else
        {
            c.call(0x3A5148u, 0x356AC8u, {I(d0), I(src), I(static_cast<uint32_t>(len))}); // func_003A5148
            c.call(0x3A5148u, 0x356AD8u, {I((d0 + static_cast<uint32_t>(len))), I(src2), I(static_cast<uint32_t>(len2))}); // func_003A5148
        }
    }
    result = tot;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00356b10.c

// SFMPVP_DecodeFrmSj
template <class Env>
bool f356B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t a1{};
    uint32_t out{};
    uint32_t hn{};
    uint32_t w{};
    uint32_t vid{};
    uint32_t cfg{};
    int32_t r{};
    int32_t nmb{};
    int32_t mode{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    hn = static_cast<uint32_t>(c.arg(3));
    c.call(0x356358u, 0x356B4Cu, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.tail(0x369FB0u, {}); // ReturnK_Neg1_369FB0
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    w = c.u32((hn + 0x1FC0u));
    c.call(0x369FB8u, 0x356B90u, {I(obj), I(a1), I(out)}); // func_00369FB8
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    vid = (w + 0x1128u);
    cfg = (w + 0x4u);
    c.call(0x355F88u, 0x356BA8u, {I((vid + 0x70u))}); // viBufRestartDMA
    c.call(0x355C88u, 0x356BB0u, {I((vid + 0x70u))}); // viBufAddDMA
    mode = c.s32((hn + 0x38u));
    c.put32((vid + 0x14u), 1);
    nmb = (mul((quotient(c.s32((cfg + 0x8u)), 16)), (quotient(c.s32((cfg + 0xCu)), 16))));
    if (mode == 2)
    {
        c.call(0x39A9A8u, 0x356BFCu, {I((vid + 0x28u)), I(c.u32((out + 0x20u))), I(nmb)}); // sceMpegGetPicture
    }
    else
    {
        c.call(0x39A9F0u, 0x356C10u, {I((vid + 0x28u)), I(c.u32((out + 0x20u))), I(nmb)}); // sceMpegGetPictureRAW8
    }
    c.put32((vid + 0x14u), 0);
    c.call(0x355E88u, 0x356C1Cu, {I((vid + 0x70u))}); // viBufStopDMA
    c.call(0x356E80u, 0x356C24u, {I(hn)}); // sfmpvp_ConsumePsc
    if (c.s32((vid + 0x18u)) != 0)
    {
        result = (-3);
        goto done;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00356C58
template <class Env>
bool f356C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.u32((a0 + 0x1FC0u));
    result = c.s32((v1 + 0x1158u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f218.c

// sfmpvp_ConsumePsc
template <class Env>
bool f356E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (c.u32((a0 + 0x1FC0u)) + 0x1128u);
    v = (sub(c.s32((p + 0xCu)), 1));
    c.put32((p + 0xCu), v);
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00356e98.c

// SFMPVP_IsPscEnough
template <class Env>
bool f356E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ctl{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x356358u, 0x356EACu, {I(hn)}); // SFMPVP_IsSceMpegUsed
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 1;
        goto done;
    }
    ctl = (c.u32((hn + 0x1FC0u)) + 0x1128u);
    if (c.s32((ctl + 0x20u)) == 1)
    {
        result = 1;
        goto done;
    }
    if (c.s32((ctl + 0xCu)) < 3)
    {
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00356ef8.c

// SFD_GetPaStat
template <class Env>
bool f356EF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t t1{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x356F0Cu, {I(obj)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x34DD70u, 0x356F24u, {I(0x0u), I((-16776895))}); // SFLIB_SetErr
        result = 0;
        goto done;
    }
    result = c.s32((obj + 0x50u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00356f48.c

// SFD_Pause
template <class Env>
bool f356F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t sw{};
    uint32_t mode{};
    uint32_t repause{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x356F64u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776894))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    repause = 2u;
    mode = 1u;
    if (c.s32((hn + 0x50u)) != 0)
    {
        mode = repause;
    }
    if (sw == 0)
    {
        if (c.s32((hn + 0x50u)) == 0)
        {
            result = 0;
            goto done;
        }
        mode = 0u;
    }
    c.put32((hn + 0x50u), sw);
    c.call(0x356FD8u, 0x356FB8u, {I(hn), I(mode)}); // SFPL2_Pause
    t3 = static_cast<int32_t>(c.v0());
    ret = t3;
    c.put32((hn + 0x44u), 1);
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ef00.c

// sfpl2_PauseExec
template <class Env>
bool f357068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t x{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    x = static_cast<uint32_t>((sub(c.s32((a0 + 0x4Cu)), 3)));
    if (x >= 2u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35B4A0u, 0x35709Cu, {}); // SFTIM_Pause
    c.tail(0x3570D0u, {I(a0), I(a1)}); // sfpl2_TrPause
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d6f0.c

// sfpl2_TrPause
template <class Env>
bool f3570D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t n{};
    h = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x35C2D0u, 0x3570ECu, {I(h), I(7), I(8), I(n), I(0)}); // SFTRN_CallTrtTrif
    for (;;)
    {
        {
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/003570f8.c

// SFD_Standby
template <class Env>
bool f3570F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x35710Cu, {I(h)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000143u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x357140u, {I(h)}); // SFPL2_Standby
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357140.c

// SFPL2_Standby
template <class Env>
bool f357140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x4Cu), 3);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003570f8.c

// SFD_SetSpeed
template <class Env>
bool f357150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x35716Cu, {I(h)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000144u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x35BA48u, 0x35719Cu, {I(h), I(n)}); // func_0035BA48
    c.call(0x34B6D0u, 0x3571A8u, {I(h), I(n)}); // SFAOAP_SetSpeed
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00201a50.c

// SFPLY_Init
template <class Env>
bool f3571D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3571F8u, 0x3571E0u, {}); // sfply_ChkCondDfl
    c.put32(0x3EE304u, 0);
done:
    return c.leave();
}

// ---- src/cod/003571f8.c

// sfply_ChkCondDfl
template <class Env>
bool f3571F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x4598E0u) == 0x5A5A5A5A)
    {
        goto done;
    }
    c.tail(0x34DD70u, {I(0x0u), I((-16776703))}); // SFLIB_SetErr
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_00357240
template <class Env>
bool f357240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x35A620u, {}); // SFTIM_VbIn
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SFD_IsHnSvrWait
template <class Env>
bool f357258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.s32((a0 + 0x48u));
    if (static_cast<uint32_t>((sub(v1, 1))) >= 4u)
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(c.s32((a0 + 0x44u))) < 1u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357280.c

// SFD_IsSvrWait
template <class Env>
bool f357280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t o{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    p = 0x3EE2C4u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = p;
            p = t1 + 4u;
            o = c.u32(t1);
            c.call(0x34DEC8u, 0x3572B4u, {I(o)}); // Obj34D8_SetGlobalEE0B8_IfField48
            t2 = static_cast<int32_t>(c.v0());
            if (t2 == 0)
            {
                c.call(0x357258u, 0x3572C4u, {I(o)}); // SFD_IsHnSvrWait
                t3 = static_cast<int32_t>(c.v0());
                r = t3;
                if (r == 0)
                {
                    result = r;
                    goto done;
                }
            }
        }
        i = add(i, 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c54e8.c

// SFD_ExecOne
template <class Env>
bool f3572F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x35730Cu, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000138u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x357350u, 0x357338u, {I(a0)}); // sfply_ExecOne
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357350.c

// sfply_ExecOne
template <class Env>
bool f357350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t state{};
    int64_t t2_{};
    int64_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int64_t t7{};
    uint32_t t8{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    state = c.s32((s1 + 0x48u));
    if (static_cast<uint32_t>((sub(state, 1))) >= 4u)
    {
        goto done;
    }
    if (c.s32((s1 + 0x44u)) == 0)
    {
        goto done;
    }
    c.put32((s1 + 0x44u), 0);
    c.call(0x35BA58u, 0x357394u, {}); // func_0035BA58
    t1 = static_cast<int64_t>(c.v0());
    t2_ = t1;
    if (static_cast<uint32_t>((sub(state, 2))) < 3u)
    {
        c.call(0x357468u, 0x3573B0u, {I(s1)}); // func_00357468
    }
    state = c.s32((s1 + 0x48u));
    switch (state)
    {
        case 0:;
        break;
        case 1:;
        c.call(0x3574A8u, 0x3573E0u, {I(s1)}); // sfply_StatStop
        t2 = static_cast<int32_t>(c.v0());
        state = t2;
        break;
        case 2:;
        c.call(0x3574D8u, 0x3573F0u, {I(s1)}); // sfply_StatPrep
        t3 = static_cast<int32_t>(c.v0());
        state = t3;
        break;
        case 3:;
        c.call(0x357870u, 0x357400u, {I(s1)}); // sfply_StatStby
        t4 = static_cast<int32_t>(c.v0());
        state = t4;
        break;
        case 4:;
        c.call(0x357910u, 0x357410u, {I(s1)}); // sfply_StatPlay
        t5 = static_cast<int32_t>(c.v0());
        state = t5;
        break;
        case 5:;
        break;
        case 6:;
        c.call(0x357980u, 0x357420u, {I(s1)}); // func_00357980
        t6 = static_cast<int32_t>(c.v0());
        state = t6;
        break;
    }
    c.put32((s1 + 0x48u), state);
    t8 = (s1 + 0x3760u);
    c.call(0x35BA58u, 0x357430u, {}); // func_0035BA58
    t7 = static_cast<int64_t>(c.v0());
    c.tail(0x35BB60u, {I(t8), I((sub(t7, t2_)))}); // SFTMR_AddTsum
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_00357468
template <class Env>
bool f357468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x357490u, 0x35747Cu, {}); // func_00357490
    c.tail(0x359800u, {I(a0)}); // SFSEE_ExecServer
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_00357490
template <class Env>
bool f357490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x35C238u, {I(a0), I(2)}); // SFTRN_CallTrSetup
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// sfply_StatStop
template <class Env>
bool f3574A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t v{};
    int32_t r{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    v = c.s32((hn + 0x4Cu));
    r = c.s32((hn + 0x48u));
    switch (v)
    {
        case 2:;
        case 3:;
        case 4:;
        case 6:;
        r = 2;
        break;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324040.c

// sfply_StatPrep
template <class Env>
bool f3574D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t ret{};
    int32_t sel{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    ret = c.s32((a0 + 0x48u));
    sel = c.s32((a0 + 0x4Cu));
    c.call(0x357598u, 0x3574FCu, {I(a0)}); // sfply_IsPrepEnd
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = ret;
        goto done;
    }
    c.call(0x357648u, 0x35750Cu, {I(a0)}); // sfply_AdjustPrepEnd
    switch (sel)
    {
        case 2:;
        ret = 2;
        break;
        case 4:;
        case 6:;
        c.call(0x357988u, 0x357560u, {I(a0)}); // sfply_IsStartSync
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.call(0x358940u, 0x357570u, {I(a0)}); // sfply_TrStart
            ret = 4;
            break;
        }
        case 3:;
        ret = 3;
        break;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357598.c

// sfply_IsPrepEnd
template <class Env>
bool f357598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t video{};
    int32_t audio{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x3575BCu, {I(hn), I(5)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        video = 1;
    }
    else
    {
        c.call(0x35C338u, 0x3575D0u, {I(hn), I(6)}); // Obj35C0_GetIndexed_1F30_C338
        t2 = static_cast<int32_t>(c.v0());
        video = t2;
        c.call(0x35C368u, 0x3575E0u, {I(hn), I(6)}); // Obj35C0_GetIndexed_1F34_C368
        t3 = static_cast<int32_t>(c.v0());
        video = video | t3;
    }
    c.call(0x35A1C8u, 0x3575F0u, {I(hn), I(6)}); // GetArrayElemA0C_35A1C8
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        audio = 1;
    }
    else
    {
        c.call(0x35C338u, 0x357608u, {I(hn), I(7)}); // Obj35C0_GetIndexed_1F30_C338
        t5 = static_cast<int32_t>(c.v0());
        audio = t5;
        c.call(0x35C368u, 0x357618u, {I(hn), I(7)}); // Obj35C0_GetIndexed_1F34_C368
        t6 = static_cast<int32_t>(c.v0());
        audio = audio | t6;
    }
    if (((video != 0) && (audio != 0)))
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

// ---- src/cod/00201a50.c

// sfply_AdjustPrepEnd
template <class Env>
bool f357648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x357678u, 0x35765Cu, {I(p)}); // sfply_FixAvPlay
    c.call(0x357720u, 0x357664u, {I(p)}); // sfply_AdjustSyncMode
    c.tail(0x3577A8u, {I(p)}); // sfply_AdjustEtrg
done:
    return c.leave();
}

// ---- src/cod/00357678.c

// sfply_FixAvPlay
template <class Env>
bool f357678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t s{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    p = static_cast<uint32_t>(c.arg(0));
    s = (p + 0xA0Cu);
    t2 = c.s32((s + 0x14u)) == 1;
    if (t2 != 0)
    {
        c.call(0x34C7F0u, 0x3576A8u, {I(p), I(1)}); // SFBUF_GetWTot
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == 0;
    }
    t4 = (t2 != 0);
    if (t4 != 0)
    {
        c.call(0x34C7D0u, 0x3576BCu, {I(p), I(1)}); // SFBUF_GetRTot
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 == 0;
    }
    if ((t4 != 0))
    {
        c.put32((s + 0x14u), 0);
    }
    t6 = c.s32((s + 0x18u)) == 1;
    if (t6 != 0)
    {
        c.call(0x34C7F0u, 0x3576E0u, {I(p), I(2)}); // SFBUF_GetWTot
        t5 = static_cast<int32_t>(c.v0());
        t6 = t5 == 0;
    }
    t8 = (t6 != 0);
    if (t8 != 0)
    {
        c.call(0x34C7D0u, 0x3576F4u, {I(p), I(2)}); // SFBUF_GetRTot
        t7 = static_cast<int32_t>(c.v0());
        t8 = t7 == 0;
    }
    if ((t8 != 0))
    {
        c.put32((s + 0x18u), 0);
    }
    c.tail(0x3597D0u, {I(p), I(c.s32((s + 0x14u))), I(c.s32((s + 0x18u)))}); // SFSEE_FixAvPlay
done:
    return c.leave();
}

// ---- src/cod/003577a8.c

// sfply_AdjustEtrg
template <class Env>
bool f3577A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t f{};
    uint32_t st{};
    int32_t val{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    p = static_cast<uint32_t>(c.arg(0));
    f = (p + 0xA0Cu);
    st = 0u;
    if (c.s32((f + 0x18u)) == 1)
    {
        st = 1u;
    }
    if (c.s32((f + 0x14u)) == 1)
    {
        st = st | 2u;
    }
    switch (st)
    {
        case 1u:;
        val = 1;
        break;
        case 2u:;
        val = 2;
        break;
        case 3u:;
        c.call(0x35A1C8u, 0x357818u, {I(p), I(25)}); // GetArrayElemA0C_35A1C8
        t1 = static_cast<int32_t>(c.v0());
        val = t1;
        if (val == 0)
        {
            c.call(0x360C40u, 0x35782Cu, {}); // Obj0000_Get_D_003EEA70_LT_2_360C40
            t2 = static_cast<int32_t>(c.v0());
            t4 = t2 != 0;
            if (t4 == 0)
            {
                c.call(0x35A1C8u, 0x357840u, {I(p), I(72)}); // GetArrayElemA0C_35A1C8
                t3 = static_cast<int32_t>(c.v0());
                t4 = t3 == 0;
            }
            if ((t4 != 0))
            {
                val = 3;
            }
        }
        break;
        default:;
        val = 3;
        break;
    }
    c.tail(0x35A000u, {I(p), I(25), I(val)}); // SFSET_SetCond
done:
    return c.leave();
}

// ---- src/cod/0034c990.c

// sfply_StatStby
template <class Env>
bool f357870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t o{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    o = static_cast<int32_t>(c.arg(0));
    r = c.s32(static_cast<uint32_t>((add(o, 72))));
    switch (c.s32(static_cast<uint32_t>((add(o, 76)))))
    {
        case 2:;
        r = 2;
        break;
        case 3:;
        r = 3;
        break;
        case 4:;
        case 6:;
        c.call(0x357988u, 0x3578E8u, {I(o)}); // sfply_IsStartSync
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x358940u, 0x3578F8u, {I(o)}); // sfply_TrStart
            r = 4;
        }
        break;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325240.c

// sfply_StatPlay
template <class Env>
bool f357910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t mode{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x357ED8u, 0x357924u, {I(a0)}); // sfply_ChkFin
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = c.s32(static_cast<uint32_t>((add(a0, 72))));
        goto done;
    }
    c.call(0x3579F0u, 0x357934u, {I(a0)}); // sfply_ChkBpa
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = c.s32(static_cast<uint32_t>((add(a0, 72))));
        goto done;
    }
    mode = c.s32(static_cast<uint32_t>((add(a0, 76))));
    ret = c.s32(static_cast<uint32_t>((add(a0, 72))));
    if (mode >= 2)
    {
        if (mode >= 5)
        {
            if (mode == 6)
            {
                ret = 6;
            }
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357980.c

// func_00357980
template <class Env>
bool f357980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x48u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// sfply_IsStartSync
template <class Env>
bool f357988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t v0{};
    int32_t v1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = a0;
    a2 = (add(a1, 2572));
    v0 = 1;
    v1 = c.s32(static_cast<uint32_t>((add(a2, 56))));
    if (v1 == 0)
    {
        result = v0;
        goto done;
    }
    a1 = (add(a1, 3376));
    v1 = c.s32(static_cast<uint32_t>((add(a2, 20))));
    if (v1 == 0)
    {
        result = v0;
        goto done;
    }
    v1 = c.s32(static_cast<uint32_t>((add(a1, 688))));
    if (v1 != 0)
    {
        result = v0;
        goto done;
    }
    v1 = c.s32(static_cast<uint32_t>((add(a1, 716))));
    a1 = c.s32(static_cast<uint32_t>((add(a2, 180))));
    v1 = static_cast<int32_t>(v1 < a1);
    if (v1 == 0)
    {
        result = v0;
        goto done;
    }
    c.call(0x357FC8u, 0x3579DCu, {I(a0)}); // sfply_IsEtrg
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    v0 = static_cast<int32_t>(0u < static_cast<uint32_t>(v0));
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// sfply_ChkBpa
template <class Env>
bool f3579F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t s1{};
    int32_t s2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    s1 = (a0 + 0x950u);
    s2 = 0;
    c.call(0x34DF68u, 0x357A14u, {I(sp)}); // Thunk_func_0033B658
    if (c.s32((s1 + 0x20u)) == 0)
    {
        c.call(0x357AA0u, 0x357A2Cu, {I(s0)}); // sfply_IsBpaOn
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32((s1 + 0x20u), 1);
            c.put32((s1 + 0x24u), (add(c.s32((s1 + 0x24u)), 1)));
            c.call(0x356FD8u, 0x357A50u, {I(s0), I(1)}); // SFPL2_Pause
            t2 = static_cast<int32_t>(c.v0());
            s2 = t2;
        }
    }
    else
    {
        c.call(0x357C20u, 0x357A60u, {I(s0)}); // sfply_IsBpaOff
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            c.put32((s1 + 0x20u), 0);
            c.call(0x356FD8u, 0x357A74u, {I(s0), I(0)}); // SFPL2_Pause
            t4 = static_cast<int32_t>(c.v0());
            s2 = t4;
        }
    }
    c.call(0x34DF80u, 0x357A80u, {I(sp)}); // Thunk_func_0033B670
    result = s2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003298f0.c

// sfply_IsBpaOn
template <class Env>
bool f357AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t err{};
    uint32_t tim{};
    int32_t rate{};
    int32_t now{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    int32_t t11{};
    int32_t t12{};
    int32_t t13{};
    int32_t t14{};
    int32_t t15{};
    int32_t t16{};
    hn = static_cast<uint32_t>(c.arg(0));
    err = (hn + 0x950u);
    c.call(0x35A1C8u, 0x357AC0u, {I(hn), I(67)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35A1C8u, 0x357AD0u, {I(hn), I(15)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((hn + 0x50u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((hn + 0x48u)) != 4)
    {
        result = 0;
        goto done;
    }
    c.call(0x357D00u, 0x357AFCu, {I(hn)}); // sfply_IsAnyoneTerm
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35A1C8u, 0x357B10u, {I(hn), I(5)}); // GetArrayElemA0C_35A1C8
    t4 = static_cast<int32_t>(c.v0());
    if (((t4 == 1) && (c.s32((err + 0x28u)) == 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x35A1C8u, 0x357B34u, {I(hn), I(6)}); // GetArrayElemA0C_35A1C8
    t5 = static_cast<int32_t>(c.v0());
    t7 = t5 == 1;
    if (t7 != 0)
    {
        c.call(0x34CAD0u, 0x357B48u, {I(hn), I(2)}); // SFBUF_RingGetDataSiz
        t6 = static_cast<int32_t>(c.v0());
        t7 = t6 > 0;
    }
    if ((t7 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35C380u, 0x357B5Cu, {I(hn), I(1)}); // Obj35C0_IsIndexedSet_1F3C_C380
    t8 = static_cast<int32_t>(c.v0());
    t10 = t8 != 0;
    if (t10 != 0)
    {
        c.call(0x34CAD0u, 0x357B6Cu, {I(hn), I(0)}); // SFBUF_RingGetDataSiz
        t9 = static_cast<int32_t>(c.v0());
        t10 = t9 > 0;
    }
    if ((t10 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35A1C8u, 0x357B80u, {I(hn), I(5)}); // GetArrayElemA0C_35A1C8
    t11 = static_cast<int32_t>(c.v0());
    t13 = t11 == 1;
    if (t13 != 0)
    {
        c.call(0x357DA0u, 0x357B94u, {I(hn)}); // sfply_EnoughViData
        t12 = static_cast<int32_t>(c.v0());
        t13 = t12 != 0;
    }
    if ((t13 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35AB98u, 0x357BACu, {I(hn), I(sp), I((sp + 0x4u))}); // SFTIM_GetTime
    tim = (hn + 0xD30u);
    rate = c.s32((tim + 0x288u));
    now = c.s32((tim + 0x284u));
    c.call(0x35A1C8u, 0x357BC4u, {I(hn), I(68)}); // GetArrayElemA0C_35A1C8
    t14 = static_cast<int32_t>(c.v0());
    c.call(0x36C920u, 0x357BD8u, {I(t14), I(rate), I(0xF4240)}); // UTY_MulDiv
    t15 = static_cast<int32_t>(c.v0());
    now = sub(now, t15);
    if (((c.s32(sp) <= 0) || (now <= 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x35AEC8u, 0x357C04u, {I(c.s32(sp)), I(c.s32((sp + 0x4u))), I(now), I(rate)}); // func_0035AEC8
    t16 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t16 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357c20.c

// sfply_IsBpaOff
template <class Env>
bool f357C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t tm{};
    int32_t rate{};
    int32_t now{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x357D00u, 0x357C38u, {I(o)}); // sfply_IsAnyoneTerm
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x35A1C8u, 0x357C4Cu, {I(o), I(5)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 == 1;
    if (t4 != 0)
    {
        c.call(0x357DA0u, 0x357C60u, {I(o)}); // sfply_EnoughViData
        t3 = static_cast<int32_t>(c.v0());
        t4 = t3 != 0;
    }
    if ((t4 != 0))
    {
        result = 1;
        goto done;
    }
    c.call(0x35A1C8u, 0x357C74u, {I(o), I(6)}); // GetArrayElemA0C_35A1C8
    t5 = static_cast<int32_t>(c.v0());
    t7 = t5 == 1;
    if (t7 != 0)
    {
        c.call(0x357E58u, 0x357C88u, {I(o)}); // sfply_EnoughAiData
        t6 = static_cast<int32_t>(c.v0());
        t7 = t6 != 0;
    }
    if ((t7 != 0))
    {
        result = 1;
        goto done;
    }
    c.call(0x35AB98u, 0x357CA8u, {I(o), I(sp), I((sp + 0x4u))}); // SFTIM_GetTime
    tm = (o + 0xD30u);
    rate = c.s32((tm + 0x288u));
    now = c.s32((tm + 0x284u));
    c.call(0x35A1C8u, 0x357CC0u, {I(o), I(69)}); // GetArrayElemA0C_35A1C8
    t8 = static_cast<int32_t>(c.v0());
    c.call(0x36C920u, 0x357CD4u, {I(t8), I(rate), I(0xF4240)}); // UTY_MulDiv
    t9 = static_cast<int32_t>(c.v0());
    c.call(0x35AEC8u, 0x357CE8u, {I(c.s32(sp)), I(c.s32((sp + 0x4u))), I((sub(now, t9))), I(rate)}); // func_0035AEC8
    t10 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t10 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357da0.c

// sfply_EnoughViData
template <class Env>
bool f357DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t st{};
    uint32_t obj{};
    uint32_t vt{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    st = ((hn + static_cast<uint32_t>((mul(c.s32((hn + 0x1FC8u)), 116)))) + 0x1320u);
    obj = c.u32((st + 0x4u));
    vt = c.u32(obj);
    c.callAt(c.u32((vt + 0x24u)), 0x357DECu, {I(obj), I(1)});
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    if (n < (quotient((mul(c.s32((st + 0xCu)), 80)), 100)))
    {
        c.call(0x35A1C8u, 0x357E30u, {I(hn), I(70)}); // GetArrayElemA0C_35A1C8
        t2 = static_cast<int32_t>(c.v0());
        if (n < t2)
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

// ---- src/cod/0032d3a8.c

// sfply_EnoughAiData
template <class Env>
bool f357E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t buf{};
    uint32_t sj{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    buf = ((hn + static_cast<uint32_t>(c.s32((hn + 0x200Cu))) * 116u) + 0x1320u);
    sj = c.u32((buf + 0x4u));
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x357E9Cu, {I(sj), I(1)});
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    if (n < (quotient((mul((mul(c.s32((buf + 0xCu)), 5)), 16)), 100)))
    {
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348158.c

// sfply_ChkFin
template <class Env>
bool f357ED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t result{};
    int32_t t8{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x357F58u, 0x357EECu, {I(hn)}); // sfply_IsEtime
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 0;
    if (t3 == 0)
    {
        c.call(0x357FC8u, 0x357EFCu, {I(hn)}); // sfply_IsEtrg
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    t5 = (t3 != 0);
    if (t5 == 0)
    {
        c.call(0x358090u, 0x357F0Cu, {I(hn)}); // sfply_IsStagnant
        t4 = static_cast<int32_t>(c.v0());
        t5 = t4 != 0;
    }
    t7 = (t5 != 0);
    if (t7 == 0)
    {
        c.call(0x3580E8u, 0x357F1Cu, {I(hn)}); // sfply_IsPlayTimeAutoStop
        t6 = static_cast<int32_t>(c.v0());
        t7 = t6 != 0;
    }
    if (((t7 != 0) || (c.s32((hn + 0x60u)) != 0)))
    {
        c.tail(0x3581E0u, {I(hn)}); // sfply_Fin
        t8 = static_cast<int32_t>(c.v0());
        result = t8;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// sfply_IsEtime
template <class Env>
bool f357F58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t cond{};
    int32_t time{};
    int32_t unit{};
    int32_t cmp{};
    int32_t t{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    cond = (hn + 0xA0Cu);
    time = c.s32((cond + 0x50u));
    unit = c.s32((cond + 0x54u));
    if (time == (-4))
    {
        result = 0;
        goto done;
    }
    c.call(0x35AB98u, 0x357F8Cu, {I(hn), I(sp), I((sp + 0x4u))}); // SFTIM_GetTime
    cmp = 0;
    t = c.s32(sp);
    if (t < 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x366918u, 0x357FACu, {I(t), I(c.s32((sp + 0x4u))), I(time), I(unit)}); // UTY_CmpTime
    t1 = static_cast<int32_t>(c.v0());
    cmp = t1;
    result = static_cast<int32_t>(static_cast<uint32_t>(cmp) < 1u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00357fc8.c

// sfply_IsEtrg
template <class Env>
bool f357FC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t p{};
    int32_t a6{};
    int32_t a7{};
    uint32_t cond{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    p = (hn + 0xA0Cu);
    if (((c.s32((p + 0x18u)) == 0) && (c.s32((p + 0x14u)) == 0)))
    {
        result = 1;
        goto done;
    }
    c.call(0x35C368u, 0x358008u, {I(hn), I(6)}); // Obj35C0_GetIndexed_1F34_C368
    t1 = static_cast<int32_t>(c.v0());
    a6 = t1;
    c.call(0x35C368u, 0x358018u, {I(hn), I(7)}); // Obj35C0_GetIndexed_1F34_C368
    t2 = static_cast<int32_t>(c.v0());
    a7 = t2;
    c.call(0x35A1C8u, 0x358028u, {I(hn), I(25)}); // GetArrayElemA0C_35A1C8
    t3 = static_cast<int32_t>(c.v0());
    cond = static_cast<uint32_t>(t3);
    r = 0;
    switch (cond)
    {
        case 0u:;
        r = (a7 & a6);
        break;
        case 1u:;
        r = a7;
        break;
        case 2u:;
        r = a6;
        break;
        case 3u:;
        r = (a7 | a6);
        break;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358090.c

// sfply_IsStagnant
template <class Env>
bool f358090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t tmr{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    tmr = (hn + 0x950u);
    if ((((c.s32((hn + 0x48u)) != 4) || (c.s32((hn + 0x50u)) == 1)) || (c.s32((tmr + 0x20u)) == 1)))
    {
        result = 0;
        goto done;
    }
    c.call(0x35A8A8u, 0x3580D8u, {I(hn)}); // SFTIM_IsStagnant
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003580e8.c

// sfply_IsPlayTimeAutoStop
template <class Env>
bool f3580E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t limit{};
    uint32_t sub_{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    sub_ = (self + 0x950u);
    if (c.s32((self + 0x48u)) != 4)
    {
        goto L1_fail;
    }
    if (((c.s32((self + 0x50u)) == 1) || (c.s32((sub_ + 0x20u)) == 1)))
    {
        result = 0;
        goto done;
    }
    c.call(0x35AAC8u, 0x358134u, {I(self), I(sp), I((sp + 0x4u))}); // SFTIM_GetTimeSub
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        L1_fail:;
        result = 0;
        goto done;
    }
    if (c.s32(sp) >= 0)
    {
        c.call(0x35A1C8u, 0x358158u, {I(self), I(54)}); // GetArrayElemA0C_35A1C8
        t2 = static_cast<int32_t>(c.v0());
        limit = t2;
        if (limit == (-1))
        {
            limit = (sub((mul((quotient(0x7FFFFFFF, c.s32(0x3EE278u))), 1000)), 1000));
            c.call(0x35A000u, 0x3581B0u, {I(self), I(54), I(limit)}); // SFSET_SetCond
        }
        c.call(0x35AEC8u, 0x3581C4u, {I(limit), I(1000), I(c.s32(sp)), I(c.s32((sp + 0x4u)))}); // func_0035AEC8
        t3 = static_cast<int32_t>(c.v0());
        result = static_cast<int32_t>(t3 != 0);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348158.c

// sfply_Fin
template <class Env>
bool f3581E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x358A48u, 0x3581F4u, {I(hn)}); // sfply_TrStop
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (v0 != 0)
    {
        result = v0;
        goto done;
    }
    c.put32((hn + 0x4Cu), 6);
    c.call(0x358FF8u, 0x358208u, {I(hn)}); // SFPLY_MeasureFps
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358228.c

// SFD_Create
template <class Env>
bool f358228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t tbl{};
    uint32_t hn{};
    int32_t i{};
    int32_t t1{};
    uint32_t result{};
    int32_t t2{};
    uint32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    tbl = 0x3EE2C4u;
    c.call(0x3582C0u, 0x358254u, {I(a0)}); // sfply_ChkCrePara
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x358328u, 0x358264u, {}); // sfply_SearchFreeHn
    t2 = static_cast<int32_t>(c.v0());
    i = t2;
    if (i == (-1))
    {
        c.call(0x34DD70u, 0x358284u, {I(0x0u), I((-16776698))}); // SFLIB_SetErr
        result = 0x0u;
        goto done;
    }
    c.call(0x358368u, 0x358298u, {I(a0), I(a1)}); // func_00358368
    t3 = static_cast<uint32_t>(c.v0());
    hn = t3;
    c.put32((tbl + static_cast<uint32_t>(i) * 4u), hn);
    result = hn;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// sfply_ChkCrePara
template <class Env>
bool f3582C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t v1{};
    int32_t v0{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    v1 = a0;
    v0 = c.s32(static_cast<uint32_t>((add(v1, 4))));
    if (v0 == 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776700))}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    v0 = c.s32(static_cast<uint32_t>((add(v1, 64))));
    if (static_cast<uint32_t>(v0) < 0x37D0u)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776699))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// sfply_SearchFreeHn
template <class Env>
bool f358328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((0x3EE2C4u + static_cast<uint32_t>(i) * 4u)) == 0)
            {
                result = i;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358598.c

// sfply_InitMvInf
template <class Env>
bool f358598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mv{};
    mv = static_cast<uint32_t>(c.arg(0));
    c.call(0x366C50u, 0x3585B4u, {I(mv), I(0), I(16)}); // UTY_MemsetDword
    c.put32(mv, 0);
    c.put32((mv + 0x4u), 0);
    c.put32((mv + 0x8u), 0);
    c.put32((mv + 0xCu), 0);
    c.put32((mv + 0x10u), 0);
    c.put32((mv + 0x14u), 0);
    c.put32((mv + 0x18u), 0);
    c.put32((mv + 0x1Cu), 1);
    c.put32((mv + 0x20u), 0);
    c.put32((mv + 0x24u), (-1));
    c.put32((mv + 0x28u), (-1));
    c.put32((mv + 0x2Cu), (-1));
done:
    return c.leave();
}

// ---- src/cod/00358678.c

// sfply_InitFlowCnt
template <class Env>
bool f358678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put64(a0, INT64_C(0));
    c.put64((a0 + 0x8u), INT64_C(0));
    c.put64((a0 + 0x10u), INT64_C(0));
done:
    return c.leave();
}

// ---- src/cod/00358688.c

// sfply_InitTmrInf
template <class Env>
bool f358688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t b{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    s = static_cast<uint32_t>(c.arg(0));
    c.call(0x366C50u, 0x3586B0u, {I(s), I(0), I(56)}); // UTY_MemsetDword
    b = s;
    i = 4;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = b;
            b = t1 + 32u;
            c.call(0x35BB40u, 0x3586C4u, {I(t1)}); // func_0035BB40
        }
        i = sub(i, 1);
    }
    c.call(0x35BB40u, 0x3586D4u, {I((s + 0xA0u))}); // func_0035BB40
    c.put64((s + 0xC0u), INT64_C(0));
    c.put64((s + 0xC8u), INT64_C(0));
    c.put64((s + 0xD0u), INT64_C(0));
    c.put32((s + 0xD8u), 0);
    c.put32((s + 0xDCu), 0);
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_003587D0
template <class Env>
bool f3587D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x35C238u, {I(a0), I(3)}); // SFTRN_CallTrSetup
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003587e8.c

// SFD_Destroy
template <class Env>
bool f3587E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t i{};
    uint32_t p{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x3587FCu, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000131u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x3589C0u, 0x358828u, {I(a0)}); // SFPLY_Stop
    c.call(0x34D098u, 0x358830u, {I((a0 + 0x78u))}); // SFHDS_FinishFhd
    c.call(0x34BD58u, 0x358838u, {I(a0)}); // SFBUF_DestroySj
    c.call(0x358888u, 0x358840u, {I(a0)}); // sfply_TrDestroy
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    p = 0x3EE2C4u;
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(p) == static_cast<int32_t>(a0))
            {
                c.put32(p, 0);
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003471b8.c

// sfply_TrDestroy
template <class Env>
bool f358888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(static_cast<uint32_t>((add(a0, 72))), 0);
    c.put32(static_cast<uint32_t>((add(a0, 76))), 0);
    c.tail(0x35C238u, {I(a0), I(4)}); // SFTRN_CallTrSetup
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348158.c

// SFD_Start
template <class Env>
bool f3588B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x3588C4u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776910))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x35A1C8u, 0x3588F0u, {I(hn), I(47)}); // GetArrayElemA0C_35A1C8
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        c.call(0x357140u, 0x358904u, {I(hn)}); // SFPL2_Standby
        t4 = static_cast<int32_t>(c.v0());
        r = t4;
    }
    else
    {
        c.call(0x358930u, 0x358918u, {I(hn)}); // sfply_Start
        t5 = static_cast<int32_t>(c.v0());
        r = t5;
    }
    c.put32((hn + 0x44u), 1);
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358930.c

// sfply_Start
template <class Env>
bool f358930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x4Cu), 4);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d6f0.c

// sfply_TrStart
template <class Env>
bool f358940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C2D0u, 0x35895Cu, {I(h), I(7), I(6), I(0), I(0)}); // SFTRN_CallTrtTrif
    for (;;)
    {
        {
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0034e140.c

// SFD_Stop
template <class Env>
bool f358968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x35897Cu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776909))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x3589C0u, 0x3589A8u, {I(hn)}); // SFPLY_Stop
    c.put32((hn + 0x44u), 1);
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// SFPLY_Stop
template <class Env>
bool f3589C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    uint32_t s0{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (c.s32((s0 + 0x48u)) == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x358A48u, 0x3589E8u, {I(s0)}); // sfply_TrStop
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.put32((s0 + 0x4Cu), 0);
    c.put32((s0 + 0x48u), 0);
    c.call(0x358A28u, 0x3589FCu, {I(1)}); // Obj0000_Set_D_003EE2BC_358A28
    c.call(0x358AA8u, 0x358A04u, {I(s0)}); // sfply_ResetHn
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.call(0x358A28u, 0x358A10u, {I(0)}); // Obj0000_Set_D_003EE2BC_358A28
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003EE2BC_358A28
template <class Env>
bool f358A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3EE2BCu, a0);
done:
    return c.leave();
}

// ReturnK_003EE2BC_00358A38_358A38
template <class Env>
bool f358A38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3EE2BCu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// sfply_TrStop
template <class Env>
bool f358A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    uint32_t s0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    r = 0;
    if (c.s32((s0 + 0x48u)) != 4)
    {
        goto L1_set_fields;
    }
    c.call(0x35C2D0u, 0x358A7Cu, {I(s0), I(7), I(7), I(0), I(0)}); // SFTRN_CallTrtTrif
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    L1_set_fields:;
    c.put32((s0 + 0x48u), 1);
    c.put32((s0 + 0x4Cu), 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358aa8.c

// sfply_ResetHn
template <class Env>
bool f358AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2E0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t isMem{};
    int32_t wlen{};
    uint32_t errCb{};
    uint32_t errCbObj{};
    uint32_t usrTimeFn{};
    uint32_t extClockFn{};
    int32_t extArg1{};
    int32_t extArg2{};
    uint32_t usrIsSkipFn{};
    int32_t speed{};
    uint32_t seek{};
    int32_t byteRate{};
    int32_t fileSize{};
    int32_t totTime0{};
    int32_t totTime1{};
    int32_t seekPos{};
    uint32_t vpts{};
    int32_t vptsLen{};
    int32_t condSize{};
    int32_t ret{};
    uint32_t vi{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    hn = static_cast<uint32_t>(c.arg(0));
    wlen = 0;
    c.copy(sp, hn, 0x44u);
    isMem = c.s32((hn + 0xA2Cu));
    if (isMem != 0)
    {
        c.call(0x358E78u, 0x358BA8u, {I(hn), I((sp + 0x50u))}); // SFD_GetWritePtr
        wlen = c.s32((sp + 0x64u));
    }
    c.call(0x34D098u, 0x358BB8u, {I((hn + 0x78u))}); // SFHDS_FinishFhd
    c.call(0x34BD58u, 0x358BC0u, {I(hn)}); // SFBUF_DestroySj
    errCb = c.u32((hn + 0x9F8u));
    errCbObj = c.u32((hn + 0x9FCu));
    c.copy((sp + 0x240u), (hn + 0x12E0u), 0xCu);
    seek = c.u32((hn + 0x36B0u));
    usrTimeFn = c.u32((hn + 0xD40u));
    extClockFn = c.u32((hn + 0x1004u));
    extArg1 = c.s32((hn + 0x1014u));
    extArg2 = c.s32((hn + 0x1018u));
    usrIsSkipFn = c.u32((hn + 0xD48u));
    speed = c.s32((hn + 0xFDCu));
    if (seek != 0x0u)
    {
        byteRate = c.s32((seek + 0xDD0u));
        fileSize = c.s32((seek + 0xDC4u));
        totTime0 = c.s32((seek + 0xDC8u));
        totTime1 = c.s32((seek + 0xDCCu));
        seekPos = c.s32((seek + 0xDD4u));
    }
    else
    {
        seekPos = 0;
        totTime1 = 0;
        totTime0 = 0;
        fileSize = 0;
        byteRate = 0;
    }
    vi = (hn + 0x13BCu);
    vptsLen = (mul(c.s32((vi + 0x4u)), 16));
    vpts = c.u32(vi);
    c.call(0x350390u, 0x358C80u, {I(hn), I((sp + 0x200u)), I(64)}); // SFMPV_SaveCond
    t1 = static_cast<int32_t>(c.v0());
    condSize = t1;
    c.call(0x358888u, 0x358C8Cu, {I(hn)}); // sfply_TrDestroy
    t2 = static_cast<int32_t>(c.v0());
    ret = t2;
    if (ret != 0)
    {
        result = ret;
        goto done;
    }
    c.call(0x366960u, 0x358CA8u, {I((sp + 0x70u)), I((hn + 0xB9Cu)), I(400)}); // MEM_Copy
    c.call(0x358368u, 0x358CB4u, {I(sp), I(0)}); // func_00358368
    t3 = static_cast<uint32_t>(c.v0());
    hn = t3;
    if (hn == 0x0u)
    {
        c.call(0x34DD70u, 0x358CD0u, {I(0x0u), I((-16776702))}); // SFLIB_SetErr
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    c.call(0x366960u, 0x358CE4u, {I((hn + 0xA0Cu)), I((sp + 0x70u)), I(400)}); // MEM_Copy
    c.call(0x366960u, 0x358CF4u, {I((hn + 0xB9Cu)), I((sp + 0x70u)), I(400)}); // MEM_Copy
    c.call(0x350418u, 0x358D04u, {I(hn), I((sp + 0x200u)), I(condSize)}); // SFMPV_RestoreCond
    if (isMem != 0)
    {
        c.call(0x358E78u, 0x358D18u, {I(hn), I((sp + 0x50u))}); // SFD_GetWritePtr
        t5 = static_cast<int32_t>(c.v0());
        ret = t5;
        if (ret != 0)
        {
            result = ret;
            goto done;
        }
        c.call(0x358EE8u, 0x358D30u, {I(hn), I(wlen), I(c.s32((sp + 0x64u)))}); // SFD_AddWritePtr
        t6 = static_cast<int32_t>(c.v0());
        ret = t6;
        if (ret != 0)
        {
            result = ret;
            goto done;
        }
        c.call(0x358F68u, 0x358D40u, {I(hn)}); // SFD_TermSupply
    }
    if (errCb != 0x0u)
    {
        c.call(0x34DE20u, 0x358D54u, {I(hn), I(errCb), I(errCbObj)}); // SFD_SetErrFn
    }
    if (usrTimeFn != 0x0u)
    {
        c.call(0x35AEE0u, 0x358D64u, {I(hn), I(usrTimeFn)}); // SFD_SetUsrTimeFn
    }
    if (extClockFn != 0x0u)
    {
        c.call(0x35AF68u, 0x358D7Cu, {I(hn), I(extClockFn), I(extArg1), I(extArg2)}); // SFD_SetExtClockFn
    }
    if (usrIsSkipFn != 0x0u)
    {
        c.call(0x35AE70u, 0x358D90u, {I(hn), I(usrIsSkipFn)}); // SFD_SetUsrIsSkipFn
    }
    if (speed != 1000)
    {
        c.call(0x357150u, 0x358DA8u, {I(hn), I(speed)}); // SFD_SetSpeed
    }
    if (c.s32((sp + 0x240u)) != 0)
    {
        c.copy((hn + 0x12E0u), (sp + 0x240u), 0xCu);
        if (c.u32(0x3EE2F8u) != 0x0u)
        {
            c.callAt(c.u32(0x3EE2F8u), 0x358DE0u, {I((sp + 0x240u))});
        }
    }
    if (seek != 0x0u)
    {
        c.call(0x359758u, 0x358DF4u, {I(hn), I(seek)}); // SFD_EntrySeek
        c.call(0x359BE8u, 0x358E00u, {I(hn), I(byteRate)}); // SFD_SetByteRate
        c.call(0x359AF0u, 0x358E0Cu, {I(hn), I(fileSize)}); // SFD_SetFileSize
        c.call(0x359B60u, 0x358E1Cu, {I(hn), I(totTime0), I(totTime1)}); // SFD_SetTotTime
        c.call(0x359C58u, 0x358E28u, {I(hn), I(seekPos)}); // SFD_SetSeekPos
    }
    if (vpts != 0x0u)
    {
        c.call(0x3592E8u, 0x358E40u, {I(hn), I(vpts), I(vptsLen)}); // SFD_SetVideoPts
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358e78.c

// SFD_GetWritePtr
template <class Env>
bool f358E78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x358E94u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776908))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x35C2D0u, {I(hn), I(0), I(9), I(p), I(0)}); // SFTRN_CallTrtTrif
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d1b8.c

// SFD_AddWritePtr
template <class Env>
bool f358EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t p{};
    int32_t n{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    c.call(0x34DEC8u, 0x358F0Cu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776907))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x35C2D0u, {I(hn), I(0), I(10), I(p), I(n)}); // SFTRN_CallTrtTrif
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358f68.c

// SFD_TermSupply
template <class Env>
bool f358F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x358F84u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776907))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    id = c.s32((hn + 0x1F44u));
    c.call(0x34CA98u, 0x358FC0u, {I(hn), I(id)}); // SFBUF_GetTermFlg
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x34CA68u, 0x358FD8u, {I(hn), I(id), I(1)}); // SFBUF_SetTermFlg
    c.put32((hn + 0x44u), 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359080.c

// SFD_GetIdFrm
template <class Env>
bool f359080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    uint32_t count{};
    int32_t n{};
    uint32_t fn{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int64_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint32_t>(c.arg(1));
    count = static_cast<uint32_t>(c.arg(2));
    c.put32(count, 0);
    c.put32(slot, (-1));
    c.call(0x34DEC8u, 0x3590B0u, {I(self)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x34DD70u, 0x3590C4u, {I(0x0u), I((-16776902))}); // SFLIB_SetErr
        result = 0;
        goto done;
    }
    c.call(0x359218u, 0x3590DCu, {I(self), I(2)}); // SetFieldIfUnset_359218
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35C2D0u, 0x3590FCu, {I(self), I(6), I(11), I(count), I(slot)}); // SFTRN_CallTrtTrif
    fn = c.u32(0x3EE304u);
    if (fn == 0x0u)
    {
        n = c.s32(count);
    }
    else
    {
        c.callAt(fn, 0x359118u, {I(self), I(c.s32(count))});
        n = c.s32(count);
    }
    if (n == 0)
    {
        result = 0;
        goto done;
    }
    n = c.s32((self + 0x968u));
    if (n == 0)
    {
        c.call(0x35BA58u, 0x359138u, {}); // func_0035BA58
        t3 = static_cast<int64_t>(c.v0());
        c.put64((self + 0x3780u), t3);
        n = c.s32((self + 0x968u));
    }
    c.put32((self + 0x968u), 1);
    c.put32((self + 0x968u), (add(n, c.s32((self + 0x968u)))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359168.c

// SFD_RelIdFrm
template <class Env>
bool f359168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x359184u, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF00013Bu)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x359218u, 0x3591B4u, {I(a0), I(2)}); // SetFieldIfUnset_359218
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    if (r == 0)
    {
        c.put32((a0 + 0x96Cu), add(c.s32((a0 + 0x96Cu)), 1));
        c.tail(0x35C2D0u, {I(static_cast<int32_t>(a0)), I(6), I(12), I(0), I(a1)}); // SFTRN_CallTrtTrif
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/SetFieldIfUnset_359218.c

// SetFieldIfUnset_359218
template <class Env>
bool f359218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v1 = c.s32((a0 + 0x58u));
    if (v1 == 0)
    {
        c.put32((a0 + 0x58u), a1);
        result = 0;
        goto done;
    }
    if (v1 == a1)
    {
        result = 0;
        goto done;
    }
    c.tail(0x34DD70u, {I(a0), I((-16776697))}); // SFLIB_SetErr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359270.c

// SFD_SetSupplySj
template <class Env>
bool f359270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t q_{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x35928Cu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000139u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x34BFF8u, {I(hn), I(q_)}); // SFBUF_SetSupplySj
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003592d0.c

// func_003592D0
template <class Env>
bool f3592D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x10u), 0);
done:
    return c.leave();
}

// ---- src/cod/003592e8.c

// SFD_SetVideoPts
template <class Env>
bool f3592E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ptr{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    ptr = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    if (((ptr == 0x0u) || (n <= 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x34DEC8u, 0x35931Cu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776859))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x359370u, 0x359354u, {I((hn + 0x13BCu)), I(ptr), I(n)}); // sfpts_SetupPtsQue
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// sfpts_SetupPtsQue
template <class Env>
bool f359370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t que{};
    uint32_t ptr{};
    int32_t n{};
    int32_t top{};
    int32_t size{};
    que = static_cast<uint32_t>(c.arg(0));
    ptr = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    top = ((add(static_cast<int32_t>(ptr), 7)) & (-8));
    size = (sub(n, (sub(top, static_cast<int32_t>(ptr)))));
    c.call(0x3A52F0u, 0x3593B0u, {I(static_cast<uint32_t>(top)), I(0), I(static_cast<uint32_t>(size))}); // func_003A52F0
    c.put32(que, static_cast<uint32_t>(top));
    c.put32((que + 0x4u), (quotient(size, 16)));
    c.put32((que + 0x8u), 0);
    c.put32((que + 0xCu), 0);
    c.put32((que + 0x10u), 0);
done:
    return c.leave();
}

// ---- src/cod/00336a40.c

// SFPTS_WritePtsQue
template <class Env>
bool f3593F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t item{};
    uint32_t full{};
    uint32_t que{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    item = static_cast<uint32_t>(c.arg(2));
    full = static_cast<uint32_t>(c.arg(3));
    c.put32(full, 0);
    if (c.s64(item) < INT64_C(0))
    {
        result = 0;
        goto done;
    }
    que = ((hn + static_cast<uint32_t>(ch) * 116u) + 0x1348u);
    if (c.u32(que) == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x359480u, 0x359444u, {I(que), I(item), I(full)}); // sfpts_WritePtsQueSub
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == (-1))
    {
        c.tail(0x34DD70u, {I(hn), I((-16776159))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359480.c

// sfpts_WritePtsQueSub
template <class Env>
bool f359480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t que{};
    uint32_t item{};
    uint32_t full{};
    int32_t t{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    que = static_cast<uint32_t>(c.arg(0));
    item = static_cast<uint32_t>(c.arg(1));
    full = static_cast<uint32_t>(c.arg(2));
    if (c.s32((que + 0x8u)) == c.s32((que + 0x4u)))
    {
        c.put32(full, 1);
        result = (-1);
        goto done;
    }
    t = c.s32((que + 0xCu));
    t1 = (c.u32(que) + static_cast<uint32_t>(t) * 16u);
    c.copy(t1, item, 0x10u);
    c.put32((que + 0xCu), ((add(t, 1)) < c.s32((que + 0x4u)) ? (add(t, 1)) : (sub((add(t, 1)), c.s32((que + 0x4u))))));
    t2 = add(c.s32((que + 0x8u)), 1);
    c.put32((que + 0x8u), t2);
    if (t2 >= c.s32((que + 0x4u)))
    {
        c.put32(full, 1);
    }
    else
    {
        c.put32(full, 0);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e140.c

// SFPTS_ReadPtsQue
template <class Env>
bool f359518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t pos{};
    uint32_t out{};
    uint32_t tracks{};
    uint32_t track{};
    uint32_t que{};
    uint32_t buf{};
    uint32_t base{};
    int32_t size{};
    uint32_t at{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    tracks = (hn + 0x1310u);
    track = (tracks + static_cast<uint32_t>(ch) * 116u);
    c.put64(out, INT64_C(-1));
    que = (track + 0x38u);
    buf = (track + 0x10u);
    base = c.u32((buf + 0x8u));
    size = c.s32((buf + 0xCu));
    if (c.u32(que) == 0x0u)
    {
        result = 0;
        goto done;
    }
    at = (pos - static_cast<uint32_t>(size));
    if (pos < (base + static_cast<uint32_t>(size)))
    {
        at = pos;
    }
    c.call(0x359590u, 0x35957Cu, {I(que), I(at), I(out), I(base), I(static_cast<uint32_t>(size))}); // sfpts_ReadPtsQueSub
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359590.c

// sfpts_ReadPtsQueSub
template <class Env>
bool f359590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t que{};
    uint32_t pos{};
    uint32_t out{};
    uint32_t base{};
    uint32_t size{};
    int32_t n{};
    int32_t h{};
    int32_t t1{};
    que = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    base = static_cast<uint32_t>(c.arg(3));
    size = static_cast<uint32_t>(c.arg(4));
    if (c.s32((que + 0x8u)) == 0)
    {
        goto done;
    }
    c.call(0x359628u, 0x3595C0u, {I(que), I(pos), I(base), I(size)}); // sfpts_SearchPtsQue
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    if (n == (-1))
    {
        goto done;
    }
    h = (add(c.s32((que + 0x10u)), n));
    if (h >= c.s32((que + 0x4u)))
    {
        h = sub(h, c.s32((que + 0x4u)));
    }
    c.put32((que + 0x10u), h);
    c.put32((que + 0x8u), sub(c.s32((que + 0x8u)), n));
    c.copy(out, (c.u32(que) + static_cast<uint32_t>(h) * 16u), 0x10u);
done:
    return c.leave();
}

// ---- src/cod/00359628.c

// sfpts_SearchPtsQue
template <class Env>
bool f359628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t que{};
    uint32_t pos{};
    uint32_t base{};
    uint32_t size{};
    uint32_t end{};
    int32_t cap{};
    int32_t h{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t it{};
    uint32_t s{};
    uint32_t e{};
    int32_t result{};
    que = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    base = static_cast<uint32_t>(c.arg(2));
    size = static_cast<uint32_t>(c.arg(3));
    end = (base + size);
    cap = c.s32((que + 0x4u));
    h = c.s32((que + 0x10u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((que + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            it = (c.u32(que) + static_cast<uint32_t>(h) * 16u);
            s = c.u32((it + 0x8u));
            e = (s + c.u32((it + 0xCu)));
            if (e <= end)
            {
                if (((pos >= s) && (pos < e)))
                {
                    result = i;
                    goto done;
                }
            }
            else
            {
                if ((((pos >= s) && (pos < end)) || ((pos >= base) && (pos < (e - size)))))
                {
                    result = i;
                    c.loop();
                    goto done;
                }
            }
            h = ((add(h, 1)) >= cap ? (sub((add(h, 1)), cap)) : (add(h, 1)));
        }
        i = add(i, 1);
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// SFPTS_IsPtsQueFull
template <class Env>
bool f3596F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t que{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    que = ((hn + static_cast<uint32_t>(ch) * 116u) + 0x1348u);
    if (c.u32(que) == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s32((que + 0x8u)) >= c.s32((que + 0x4u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359730.c

// SFSEE_InitHn
template <class Env>
bool f359730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t see{};
    uint32_t sub_{};
    see = static_cast<uint32_t>(c.arg(0));
    sub_ = (see + 0x4u);
    c.put32(sub_, 0);
    c.put32((sub_ + 0x4u), (-3));
    c.put32((sub_ + 0x8u), 1);
    c.put32(see, 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00359270.c

// SFD_EntrySeek
template <class Env>
bool f359758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x359774u, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000151u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32((a0 + 0x36B0u), a1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003597d0.c

// SFSEE_FixAvPlay
template <class Env>
bool f3597D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    p = c.u32((a0 + 0x36B0u));
    if (p != 0x0u)
    {
        if (c.s32((p + 0xDB8u)) < 0)
        {
            c.put32((p + 0xDB8u), a1);
        }
        if (c.s32((p + 0xDBCu)) < 0)
        {
            c.put32((p + 0xDBCu), a2);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00328048.c

// SFSEE_ExecServer
template <class Env>
bool f359800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    if (c.s32((obj + 0x36B0u)) != 0)
    {
        c.call(0x359848u, 0x359824u, {}); // sfsee_ExecHeadAnaly
        c.tail(0x359CB8u, {I(obj)}); // sfsee_ExecFinAnaly
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// sfsee_IsAudioAnalyzing
template <class Env>
bool f3599B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t s0{};
    int32_t s1{};
    int32_t s2{};
    int32_t r{};
    int32_t v0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s2 = a1;
    s1 = a2;
    c.call(0x35C380u, 0x3599D8u, {I(a0), I(3)}); // Obj35C0_IsIndexedSet_1F3C_C380
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    s0 = a0;
    if (r != 0)
    {
        c.call(0x35A1C8u, 0x3599ECu, {I(s0), I(6)}); // GetArrayElemA0C_35A1C8
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        if (r == 1)
        {
            c.put32(static_cast<uint32_t>(s1), r);
            v0 = c.s32(static_cast<uint32_t>(s2));
            result = static_cast<int32_t>(static_cast<uint32_t>(v0) < 1u);
            goto done;
        }
    }
    c.put32(static_cast<uint32_t>(s1), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfsee_IsVideoAnalyzing
template <class Env>
bool f359A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t s2{};
    uint32_t s0{};
    uint32_t s1{};
    int32_t v1{};
    int32_t v0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s2 = a1;
    s0 = a0;
    s1 = a2;
    c.call(0x35C380u, 0x359A58u, {I(s0), I(2)}); // Obj35C0_IsIndexedSet_1F3C_C380
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        goto L1_fail;
    }
    c.call(0x35A1C8u, 0x359A6Cu, {I(s0), I(5)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    v1 = t2;
    if (v1 != 1)
    {
        goto L1_fail;
    }
    c.put32(s1, v1);
    v0 = static_cast<int32_t>(!(c.s32(s2) != 0));
    goto L2_done;
    L1_fail:;
    c.put32(s1, 0);
    v0 = 0;
    L2_done:;
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d6f0.c

// sfsee_IsMpsStream
template <class Env>
bool f359AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t result{};
    uint32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C380u, 0x359AC0u, {I(h), I(1)}); // Obj35C0_IsIndexedSet_1F3C_C380
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFD_SetFileSize
template <class Env>
bool f359AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t size{};
    int32_t ret{};
    uint32_t obj{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x359B0Cu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776871))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    ret = 0;
    obj = c.u32((hn + 0x36B0u));
    if (!(obj != 0))
    {
        result = ret;
        goto done;
    }
    c.put32((obj + 0xDC4u), size);
    c.call(0x359DF0u, 0x359B48u, {I(hn)}); // sfsee_UpdateEByteRate
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325468.c

// SFD_SetTotTime
template <class Env>
bool f359B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t x{};
    int32_t y{};
    int32_t r{};
    uint32_t q_{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    c.call(0x34DEC8u, 0x359B84u, {I(p)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776870))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    q_ = c.u32((p + 0x36B0u));
    if (q_ == 0x0u)
    {
        result = r;
        goto done;
    }
    c.put32((q_ + 0xDC8u), x);
    c.put32((q_ + 0xDCCu), y);
    c.call(0x359DF0u, 0x359BC8u, {I(p)}); // sfsee_UpdateEByteRate
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFD_SetByteRate
template <class Env>
bool f359BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t rate{};
    int32_t ret{};
    uint32_t obj{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    rate = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x359C04u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776869))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    ret = 0;
    obj = c.u32((hn + 0x36B0u));
    if (!(obj != 0))
    {
        result = ret;
        goto done;
    }
    c.put32((obj + 0xDD0u), rate);
    c.call(0x359DF0u, 0x359C40u, {I(hn)}); // sfsee_UpdateEByteRate
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFD_SetSeekPos
template <class Env>
bool f359C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t pos{};
    uint32_t obj{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x359C74u, {I(hn), I(pos)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776868))}); // SFLIB_SetErr
        goto done;
    }
    obj = c.u32((hn + 0x36B0u));
    if (obj != 0x0u)
    {
        c.put32((obj + 0xDD4u), pos);
    }
done:
    return c.leave();
}

// ---- src/cod/003381b0.c

// sfsee_ExecFinAnaly
template <class Env>
bool f359CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t obj{};
    uint32_t sub_{};
    uint32_t rec{};
    int32_t updated{};
    int32_t t1{};
    int32_t pos{};
    int32_t tot{};
    int32_t t2{};
    int32_t time{};
    hn = static_cast<uint32_t>(c.arg(0));
    sub_ = (hn + 0x36B4u);
    rec = (hn + 0xDC4u);
    obj = c.u32((hn + 0x36B0u));
    c.call(0x34CD48u, 0x359CE8u, {I(hn)}); // SFCON_IsEndcodeSkip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    updated = 0;
    if (c.s32((obj + 0xDACu)) <= 0)
    {
        pos = 0;
        if (c.s32((sub_ + 0x4u)) != (-3))
        {
            pos = c.s32((obj + 0xDD4u));
        }
        if (pos >= 0)
        {
            c.call(0x359DA8u, 0x359D20u, {I(hn)}); // sfsee_GetInSjReadTot
            t2 = static_cast<int32_t>(c.v0());
            tot = t2;
            if (tot != (-1))
            {
                c.put32((obj + 0xDACu), (add(pos, tot)));
                updated = 1;
            }
        }
    }
    if (c.s32((obj + 0xDB0u)) <= 0)
    {
        time = c.s32((rec + 0x24u));
        if (time > 0)
        {
            c.put32((obj + 0xDB0u), time);
            updated = 1;
            c.put32((obj + 0xDB4u), c.s32((rec + 0x28u)));
        }
    }
    if (updated == 0)
    {
        goto done;
    }
    c.tail(0x359DF0u, {I(hn)}); // sfsee_UpdateEByteRate
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// sfsee_GetInSjReadTot
template <class Env>
bool f359DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t v1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = (a0 + 0x1F30u);
    a2 = (-1);
    v1 = c.s32((a1 + 0x14u));
    v0 = (mul((add((mul((sub((mul(v1, 8)), v1)), 4)), v1)), 4));
    a0 = (a0 + static_cast<uint32_t>(v0));
    v1 = c.s32((a0 + 0x1360u));
    v0 = (mul((add((mul(v1, 16)), v1)), 4));
    a1 = (a1 + static_cast<uint32_t>(v0));
    v0 = c.s32((a1 + 0x20u));
    if (v0 < 0)
    {
        result = a2;
        goto done;
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// sfsee_UpdateEByteRate
template <class Env>
bool f359DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t s0{};
    int32_t v0{};
    int32_t fa0{};
    int32_t fa1{};
    int32_t fa2{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    s0 = c.s32((static_cast<uint32_t>(a0) + 0x36B0u));
    v0 = c.s32((static_cast<uint32_t>(s0) + 0xDD0u));
    if (v0 > 0)
    {
        c.put32((static_cast<uint32_t>(s0) + 0xDA8u), v0);
        goto done;
    }
    fa0 = c.s32((static_cast<uint32_t>(s0) + 0xDC4u));
    fa2 = c.s32((static_cast<uint32_t>(s0) + 0xDC8u));
    fa1 = c.s32((static_cast<uint32_t>(s0) + 0xDCCu));
    if (((fa0 <= 0) || (fa2 <= 0)))
    {
        v0 = c.s32((static_cast<uint32_t>(s0) + 0x4u));
        if (v0 > 0)
        {
            c.put32((static_cast<uint32_t>(s0) + 0xDA8u), v0);
            goto done;
        }
        if (fa0 <= 0)
        {
            fa0 = c.s32((static_cast<uint32_t>(s0) + 0xDACu));
        }
        if (fa2 <= 0)
        {
            fa2 = c.s32((static_cast<uint32_t>(s0) + 0xDB0u));
            fa1 = c.s32((static_cast<uint32_t>(s0) + 0xDB4u));
        }
        if (fa0 <= 0)
        {
            c.put32((static_cast<uint32_t>(s0) + 0xDA8u), v0);
            goto done;
        }
        if (fa2 <= 0)
        {
            c.put32((static_cast<uint32_t>(s0) + 0xDA8u), v0);
            goto done;
        }
    }
    c.call(0x36C920u, 0x359E60u, {I(fa0), I(fa1), I(fa2)}); // UTY_MulDiv
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    c.put32((static_cast<uint32_t>(s0) + 0xDA8u), v0);
done:
    return c.leave();
}

// ---- src/cod/002b62f8.c

// SFD_GetHnStat
template <class Env>
bool f359E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x359E94u, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x34DD70u, 0x359EACu, {I(0x0u), I((-16776943))}); // SFLIB_SetErr
    }
    result = c.s32((static_cast<uint32_t>(a0) + 0x48u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// SFD_SetCond
template <class Env>
bool f359EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t val{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    if (!(hn != 0))
    {
        c.call(0x359F78u, 0x359EF0u, {I(id), I(val)}); // sfset_SetCondAll
        c.put32((0x3EE0C0u + static_cast<uint32_t>(id) * 4u), val);
    }
    else
    {
        c.call(0x34DEC8u, 0x359F10u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x34DD70u, {I(0x0u), I((-16776942))}); // SFLIB_SetErr
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        else
        {
            c.call(0x35A000u, 0x359F48u, {I(hn), I(id), I(val)}); // SFSET_SetCond
            c.call(0x35A050u, 0x359F58u, {I(hn), I(id), I(val)}); // sfset_SetUsrCond
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359f78.c

// sfset_SetCondAll
template <class Env>
bool f359F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t i{};
    uint32_t hn{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            hn = c.u32((0x3EE2C4u + static_cast<uint32_t>(i) * 4u));
            c.call(0x34DEC8u, 0x359FBCu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                c.call(0x35A000u, 0x359FD4u, {I(hn), I(a0), I(a1)}); // SFSET_SetCond
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0035a000.c

// SFSET_SetCond
template <class Env>
bool f35A000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x35A0A0u, 0x35A024u, {}); // sfset_IsCondValid
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((a0 + static_cast<uint32_t>((add(a1, 643))) * 4u), a2);
    }
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// sfset_SetUsrCond
template <class Env>
bool f35A050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t val{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    c.call(0x35A0A0u, 0x35A074u, {}); // sfset_IsCondValid
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32(((hn + static_cast<uint32_t>(id) * 4u) + 0xB9Cu), val);
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// sfset_IsCondValid
template <class Env>
bool f35A0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (((a1 == 6) && (a2 == 1)))
    {
        c.call(0x35C380u, 0x35A0DCu, {I(a0), I(3)}); // Obj35C0_IsIndexedSet_1F3C_C380
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            result = 0;
            goto done;
        }
    }
    if (((a1 == 5) && (a2 == 1)))
    {
        c.call(0x35C380u, 0x35A104u, {I(a0), I(2)}); // Obj35C0_IsIndexedSet_1F3C_C380
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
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

// ---- src/cod/0035a128.c

// SFD_GetCond
template <class Env>
bool f35A128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    uint32_t out{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    if (!(hn != 0))
    {
        c.put32(out, c.s32((0x3EE0C0u + static_cast<uint32_t>(id) * 4u)));
    }
    else
    {
        c.call(0x34DEC8u, 0x35A170u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x34DD70u, {I(0x0u), I((-16776941))}); // SFLIB_SetErr
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        else
        {
            c.call(0x35A1C8u, 0x35A1A4u, {I(hn), I(id)}); // GetArrayElemA0C_35A1C8
            t3 = static_cast<int32_t>(c.v0());
            c.put32(out, t3);
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035a1c8.c

// GetArrayElemA0C_35A1C8
template <class Env>
bool f35A1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = c.s32(((static_cast<uint32_t>(a0) + static_cast<uint32_t>((mul(a1, 4)))) + 0xA0Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b8f8.c

// SFD_GetTrHn
template <class Env>
bool f35A1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t a{};
    uint32_t b{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.call(0x34DEC8u, 0x35A204u, {I(h)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000117u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x35A260u, 0x35A240u, {I(h), I(a), I(b)}); // SFSET_GetTrHn
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00306fc0.c

// SFSET_GetTrHn
template <class Env>
bool f35A260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    int32_t i{};
    uint32_t out{};
    uint32_t p{};
    base = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    p = c.u32(((base + static_cast<uint32_t>((mul(i, 68)))) + 0x1F38u));
    if (p == 0x0u)
    {
        c.put32(out, 0);
    }
    else
    {
        c.put32(out, c.s32(p));
    }
done:
    return c.leave();
}

// ---- src/cod/0035a298.c

// SFTIM_Init
template <class Env>
bool f35A298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    c.put32(p, 0);
    for (;;)
    {
        {
        }
        break;
    }
    c.put32((p + 0x8u), a);
    for (;;)
    {
        {
        }
        break;
    }
    c.put32((p + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/0035a2a8.c

// func_0035A2A8
template <class Env>
bool f35A2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0035a4d0.c

// SFTIM_InitTtu
template <class Env>
bool f35A4D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, 0);
    c.call(0x35A518u, 0x35A4F4u, {I((a0 + 0x4u))}); // SFTIM_InitTcode
    c.put32((a0 + 0x24u), a1);
    c.put32((a0 + 0x28u), 1);
done:
    return c.leave();
}

// ---- src/cod/0035a518.c

// SFTIM_InitTcode
template <class Env>
bool f35A518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x10u), 0);
    c.put32((a0 + 0x14u), 0);
    c.put32((a0 + 0x18u), 0);
    c.put16((a0 + 0x1Cu), 0);
    c.put16((a0 + 0x1Eu), 0);
done:
    return c.leave();
}

// ---- src/cod/0035a540.c

// SFTIM_UpdateItime
template <class Env>
bool f35A540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t t{};
    int32_t prev{};
    int32_t d{};
    int32_t lo{};
    int32_t hi{};
    int32_t avg{};
    int32_t q_{};
    o = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int32_t>(c.arg(1));
    prev = c.s32((o + 0x294u));
    if (prev == (-5))
    {
        c.put32((o + 0x294u), t);
        goto done;
    }
    d = (sub(t, prev));
    if (d == 0)
    {
        goto done;
    }
    lo = c.s32((o + 0x29Cu));
    hi = c.s32((o + 0x2A0u));
    avg = c.s32((o + 0x298u));
    if (!(d < lo))
    {
        lo = d;
    }
    if (!(hi < d))
    {
        hi = d;
    }
    c.put32((o + 0x294u), t);
    c.put32((o + 0x29Cu), lo);
    c.put32((o + 0x2A0u), hi);
    if (avg == 0x7FFFFFFF)
    {
        c.put32((o + 0x298u), d);
        goto done;
    }
    if (!(d < avg))
    {
        c.put32((o + 0x298u), d);
        goto done;
    }
    q_ = (quotient((sub(avg, d)), 8));
    if (q_ != 0)
    {
        c.put32((o + 0x298u), (sub(avg, q_)));
        goto done;
    }
    c.put32((o + 0x298u), d);
done:
    return c.leave();
}

// ---- src/cod/0035a5e0.c

// SFTIM_GetNextItime
template <class Env>
bool f35A5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t base{};
    int32_t hi{};
    int32_t sum{};
    int32_t result_{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    base = c.s32((a0 + 0x294u));
    hi = (add(base, c.s32((a0 + 0x298u))));
    sum = (add(base, c.s32((a0 + 0x29Cu))));
    if (a1 < hi)
    {
        result_ = hi;
    }
    else
    {
        if (a1 < sum)
        {
            result_ = sum;
        }
        else
        {
            result_ = 0x7FFFFFFF;
        }
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035a620.c

// SFTIM_VbIn
template <class Env>
bool f35A620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    uint32_t hn{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    c.put32(0x3EE270u, add(c.s32(0x3EE270u), 1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            hn = c.u32((0x3EE2C4u + static_cast<uint32_t>(i) * 4u));
            c.call(0x34DEC8u, 0x35A66Cu, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != (-1))
            {
                c.call(0x35A6A8u, 0x35A67Cu, {I(hn)}); // sftim_HnVbIn
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0035a6a8.c

// sftim_HnVbIn
template <class Env>
bool f35A6A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A6F8u, 0x35A6BCu, {I(p)}); // sftim_CntupHnVbIn
    c.call(0x35A1C8u, 0x35A6C8u, {I(p), I(71)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        goto done;
    }
    c.tail(0x35B058u, {I(p)}); // sftim_UpdateTime
done:
    return c.leave();
}

// ---- src/cod/0034beb8.c

// sftim_CntupHnVbIn
template <class Env>
bool f35A6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t t{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    t = static_cast<uint32_t>((add(a0, 3376)));
    c.call(0x35A768u, 0x35A714u, {I(a0)}); // sftim_IsTimeIncre
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put32((t + 0x2A8u), add(c.s32((t + 0x2A8u)), c.s32((t + 0x2ACu))));
    }
    c.call(0x35A7A0u, 0x35A738u, {I(a0), I((add(a0, 3376)))}); // sftim_IsVbinStIncre
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put32((t + 0x2CCu), add(c.s32((t + 0x2CCu)), c.s32((t + 0x2ACu))));
    }
done:
    return c.leave();
}

// ---- src/cod/00306fc0.c

// sftim_IsTimeIncre
template <class Env>
bool f35A768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = (p + 0x950u);
    if (c.s32((p + 0x48u)) != 4)
    {
        result = 0;
        goto done;
    }
    if (c.s32((p + 0x50u)) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s32((q_ + 0x20u)) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325240.c

// sftim_ResetVtimeTmr
template <class Env>
bool f35A7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x35A1C8u, 0x35A7E0u, {I(a0), I(71)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.put32(static_cast<uint32_t>((add(a1, 720))), c.s32(static_cast<uint32_t>((add(a1, 680)))));
    }
    else
    {
        c.put32(static_cast<uint32_t>((add(a1, 720))), c.s32(static_cast<uint32_t>((add(a1, 732)))));
    }
done:
    return c.leave();
}

// ---- src/cod/0035a810.c

// sftim_GetVtimeTmr
template <class Env>
bool f35A810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t dp{};
    int32_t t{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    dp = 0x3EE270u;
    c.call(0x35A1C8u, 0x35A844u, {I(a0), I(71)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        t = c.s32(static_cast<uint32_t>((add(a1, 720))));
        c.put32(a2, (sub(c.s32(static_cast<uint32_t>((add(a1, 680)))), t)));
        c.put32(a3, c.s32((dp + 0x8u)));
    }
    else
    {
        c.put32(a2, (sub(c.s32(static_cast<uint32_t>((add(a1, 732)))), c.s32(static_cast<uint32_t>((add(a1, 720)))))));
        c.put32(a3, c.s32(static_cast<uint32_t>((add(a1, 736)))));
    }
done:
    return c.leave();
}

// ---- src/cod/0035a8a8.c

// SFTIM_IsStagnant
template <class Env>
bool f35A8A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A8E8u, 0x35A8BCu, {I(h)}); // sftim_IsAudioStagnant
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret != 0)
    {
        c.call(0x34DD70u, 0x35A8D0u, {I(h), I(0xFF000222u)}); // SFLIB_SetErr
        result = 1;
        goto done;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// sftim_IsAudioStagnant
template <class Env>
bool f35A8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t hn{};
    int32_t s1{};
    int32_t v0{};
    int32_t v1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    hn = a0;
    c.call(0x35A1C8u, 0x35A904u, {I(hn), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35A1C8u, 0x35A918u, {I(hn), I(51)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    s1 = t2;
    if (!(s1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35A810u, 0x35A938u, {I(hn), I((hn + 0xD30u)), I(sp), I((sp + 0x4u))}); // sftim_GetVtimeTmr
    v0 = c.s32(sp);
    v1 = c.s32((sp + 0x4u));
    v0 = (quotient(v0, v1));
    result = static_cast<int32_t>(s1 < v0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358090.c

// SFTIM_GetVideoStartSample
template <class Env>
bool f35A9C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t p1{};
    uint32_t p2{};
    int32_t smp{};
    int32_t den{};
    int32_t t{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    p1 = static_cast<uint32_t>((add(a0, 280)));
    p2 = static_cast<uint32_t>((add(a0, 236)));
    t = c.s32(p1);
    c.put32(a2, t);
    if (t != 0)
    {
        smp = c.s32((p1 + 0x24u));
        den = c.s32((p1 + 0x28u));
    }
    else
    {
        t = c.s32((p2 + 0x24u));
        if (t >= 0)
        {
            smp = t;
            den = c.s32((p2 + 0x28u));
        }
        else
        {
            result = (-1);
            goto done;
        }
    }
    c.call(0x36C920u, 0x35AA20u, {I(smp), I(a1), I(den)}); // UTY_MulDiv
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32(0x3EE314u, smp);
    c.put32(0x3EE318u, r);
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_0035AA40
template <class Env>
bool f35AA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x144u), a1);
    c.put32((a0 + 0x148u), a2);
done:
    return c.leave();
}

// ---- src/cod/0034d7a8.c

// SFD_GetTime
template <class Env>
bool f35AA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t time{};
    uint32_t tunit{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    tunit = static_cast<uint32_t>(c.arg(2));
    c.call(0x34DEC8u, 0x35AA74u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776927))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x35AAC8u, {I(hn), I(time), I(tunit)}); // SFTIM_GetTimeSub
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00358090.c

// SFTIM_GetTimeSub
template <class Env>
bool f35AAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t tp{};
    uint32_t unit{};
    uint32_t tim{};
    uint32_t q_{};
    int32_t r{};
    int32_t u{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    tp = static_cast<uint32_t>(c.arg(1));
    unit = static_cast<uint32_t>(c.arg(2));
    tim = static_cast<uint32_t>((add(a0, 3376)));
    q_ = static_cast<uint32_t>((add(a0, 3656)));
    c.call(0x35AB80u, 0x35AAFCu, {I(a0)}); // func_0035AB80
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    u = c.s32(unit);
    if (u == 1)
    {
        result = r;
        goto done;
    }
    if (u == c.s32((tim + 0x148u)))
    {
        c.put32(tp, (add(c.s32(tp), c.s32((tim + 0x144u)))));
    }
    else
    {
        if (c.s32(q_) != 0)
        {
            c.call(0x36C920u, 0x35AB44u, {I(c.s32((q_ + 0x24u))), I(u), I(c.s32((q_ + 0x28u)))}); // UTY_MulDiv
            t2 = static_cast<int32_t>(c.v0());
            c.put32(tp, (add(c.s32(tp), t2)));
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0035AB80
template <class Env>
bool f35AB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x35AB98u, {}); // SFTIM_GetTime
done:
    return c.leave();
}

// ---- src/cod/002cda38.c

// SFTIM_GetTime
template <class Env>
bool f35AB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t p{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    p = (a0 + 0xD30u);
    c.put32(a1, c.s32((p + 0x28Cu)));
    c.put32(a2, c.s32((p + 0x290u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003571f8.c

// sftim_GetTimeNone
template <class Env>
bool f35AC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t tim{};
    uint32_t tunit{};
    int32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    tim = static_cast<uint32_t>(c.arg(1));
    tunit = static_cast<uint32_t>(c.arg(2));
    c.call(0x35AE18u, 0x35AC74u, {I(p)}); // SFTIM_ChkRegularTime
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(tim, (-2));
    c.put32(tunit, 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// sftim_GetTimeVsync
template <class Env>
bool f35ACA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t time{};
    uint32_t unit{};
    uint32_t tim{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    time = static_cast<uint32_t>(c.arg(1));
    unit = static_cast<uint32_t>(c.arg(2));
    c.call(0x35AE18u, 0x35ACC4u, {I(hn), I(time), I(unit)}); // SFTIM_ChkRegularTime
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    tim = (hn + 0xD30u);
    if (r == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(time, c.s32((tim + 0x2A8u)));
    c.put32(unit, c.s32(0x3EE278u));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_0035AD00
template <class Env>
bool f35AD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x35AE18u, 0x35AD10u, {}); // SFTIM_ChkRegularTime
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035ae18.c

// SFTIM_ChkRegularTime
template <class Env>
bool f35AE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    v = c.s32((a0 + 0x48u));
    if (((((v == 4) || (v == (-4))) || (v == 6)) || (v == (-6))))
    {
        result = 1;
        goto done;
    }
    c.put32(a1, (-1));
    c.put32(a2, 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359270.c

// SFD_SetUsrIsSkipFn
template <class Env>
bool f35AE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x35AE8Cu, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000124u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32((a0 + 0xD48u), a1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002af628.c

// func_0035AEC8
template <class Env>
bool f35AEC8(Env &env, R5900Context *ctx)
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
    c.tail(0x366918u, {I(a0), I(a1), I(a2), I(a3)}); // UTY_CmpTime
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00359270.c

// SFD_SetUsrTimeFn
template <class Env>
bool f35AEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x35AEFCu, {I(a0)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF000123u), I(4)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x35B0D8u, 0x35AF34u, {I(a0), I(a1)}); // SFTIM_SetTimeFn
    if (a1 != 0)
    {
        c.call(0x35A000u, 0x35AF4Cu, {I(a0), I(15), I(4)}); // SFSET_SetCond
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035af68.c

// SFD_SetExtClockFn
template <class Env>
bool f35AF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t func{};
    int32_t obj{};
    int32_t arg{};
    uint32_t cb{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    func = static_cast<int32_t>(c.arg(1));
    obj = static_cast<int32_t>(c.arg(2));
    arg = static_cast<int32_t>(c.arg(3));
    c.call(0x34DEC8u, 0x35AF98u, {I(h)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776919))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    cb = (h + 0xD30u);
    if (func != 0)
    {
        c.put32((cb + 0x2D4u), func);
        c.put32((cb + 0x2E4u), obj);
        c.put32((cb + 0x2E8u), arg);
        c.call(0x35A000u, 0x35AFECu, {I(h), I(15), I(5)}); // SFSET_SetCond
        c.call(0x35A000u, 0x35AFFCu, {I(h), I(71), I(0)}); // SFSET_SetCond
    }
    else
    {
        c.call(0x35A000u, 0x35B018u, {I(h), I(71), I(1)}); // SFSET_SetCond
        c.call(0x35A000u, 0x35B028u, {I(h), I(15), I(1)}); // SFSET_SetCond
        c.put32((cb + 0x2E8u), arg);
        c.put32((cb + 0x2E4u), obj);
        c.put32((cb + 0x2D4u), 0);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// sftim_UpdateTime
template <class Env>
bool f35B058(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t s1{};
    int32_t s0{};
    int32_t v0{};
    int32_t v1{};
    a0 = static_cast<int32_t>(c.arg(0));
    s1 = a0;
    s0 = (add(s1, 3376));
    c.call(0x35ABC0u, 0x35B07Cu, {I(s1), I(sp), I((sp + 0x4u))}); // SFTIM_GetNowTime
    if (((c.s32(static_cast<uint32_t>((add(s0, 652)))) != c.s32(sp)) || (c.s32(static_cast<uint32_t>((add(s0, 656)))) != c.s32((sp + 0x4u)))))
    {
        c.call(0x35A7C8u, 0x35B0A8u, {I(s1), I(s0)}); // sftim_ResetVtimeTmr
        v0 = c.s32(sp);
        v1 = c.s32((sp + 0x4u));
        c.put32(static_cast<uint32_t>((add(s0, 652))), v0);
        c.put32(static_cast<uint32_t>((add(s0, 656))), v1);
    }
    c.put32(static_cast<uint32_t>((add(s1, 68))), 1);
done:
    return c.leave();
}

// ---- src/cod/0035b0d8.c

// SFTIM_SetTimeFn
template <class Env>
bool f35B0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(((a0 + static_cast<uint32_t>((shl(a2, 2)))) + 0xD30u), a1);
done:
    return c.leave();
}

// ---- src/cod/0035b0e8.c

// SFTIM_Tc2Time
template <class Env>
bool f35B0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tc{};
    uint32_t sec{};
    uint32_t flag{};
    uint32_t fn{};
    int32_t arg{};
    tc = static_cast<uint32_t>(c.arg(0));
    sec = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint32_t>(c.arg(2));
    arg = c.s32((0x459920u + static_cast<uint32_t>(c.s32(tc)) * 4u));
    fn = c.u32(((0x459948u + static_cast<uint32_t>(c.s32(tc)) * 8u) + static_cast<uint32_t>(c.s32((tc + 0x4u))) * 4u));
    if (fn == 0x0u)
    {
        c.call(0x34DD70u, 0x35B154u, {I(0), I(0xFF000221u)}); // SFLIB_SetErr
        c.put32(sec, 0);
        c.put32(flag, 1);
        goto done;
    }
    c.callAt(fn, 0x35B174u, {I(arg), I(tc), I(sec), I(flag)});
done:
    return c.leave();
}

// ---- src/cod/0035b188.c

// sftim_Tc2TimeN
template <class Env>
bool f35B188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t h{};
    int32_t m{};
    int32_t s{};
    int32_t t{};
    int32_t f{};
    int32_t acc_{};
    int32_t r{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    h = (mul(c.s32((a1 + 0x8u)), a0));
    m = (mul(c.s32((a1 + 0xCu)), a0));
    s = (add(c.s32((a1 + 0x14u)), c.s32((a1 + 0x18u))));
    t = static_cast<int32_t>(c.s16((a1 + 0x1Eu)));
    f = (mul(c.s32((a1 + 0x10u)), a0));
    r = (add(f, (mul(t, 500))));
    acc_ = (add((mul(h, 3600)), (mul(m, 60))));
    acc_ = (add(acc_, (mul(s, 1000))));
    c.put32(a2, (add(r, acc_)));
    c.put32(a3, a0);
done:
    return c.leave();
}

// ---- src/cod/0035b218.c

// sftim_Tc2Time23N
template <class Env>
bool f35B218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t tc{};
    int32_t a1{};
    int32_t a2{};
    uint32_t out{};
    tc = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.call(0x35B188u, 0x35B238u, {I(0x5DC0), I(a1), I(a2), I(out)}); // sftim_Tc2TimeN
    c.put32(out, tc);
done:
    return c.leave();
}

// sftim_Tc2Time29N
template <class Env>
bool f35B250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t tc{};
    int32_t a1{};
    int32_t a2{};
    uint32_t out{};
    tc = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.call(0x35B188u, 0x35B270u, {I(0x7530), I(a1), I(a2), I(out)}); // sftim_Tc2TimeN
    c.put32(out, tc);
done:
    return c.leave();
}

// sftim_Tc2Time59N
template <class Env>
bool f35B288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t tc{};
    int32_t a1{};
    int32_t a2{};
    uint32_t out{};
    tc = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.call(0x35B188u, 0x35B2A8u, {I(0xEA60), I(a1), I(a2), I(out)}); // sftim_Tc2TimeN
    c.put32(out, tc);
done:
    return c.leave();
}

// ---- src/cod/0035b2c0.c

// sftim_Tc2Time23D
template <class Env>
bool f35B2C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t v1{};
    int32_t s{};
    int32_t new_var3{};
    int32_t new_var{};
    int32_t new_var2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    s = (mul(static_cast<int32_t>(c.s16((a1 + 0x1Eu))), 500));
    new_var = c.s32((a1 + 0xCu));
    new_var2 = (add((mul(c.s32((a1 + 0x8u)), 0x15114)), (mul(new_var, 1438))));
    new_var3 = (add(c.s32((a1 + 0x14u)), c.s32((a1 + 0x18u))));
    v1 = (shl((add((mul(c.s32((a1 + 0x10u)), 12)), (quotient(new_var, 10)))), 1));
    v1 = add(v1, new_var2);
    v1 = add(v1, new_var3);
    c.put32(a2, (add((mul(v1, 1000)), s)));
    c.put32(a3, a0);
done:
    return c.leave();
}

// sftim_Tc2Time29D
template <class Env>
bool f35B360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t s{};
    uint32_t out2{};
    uint32_t out3{};
    int32_t d{};
    int32_t t5_{};
    int32_t t4_{};
    int32_t t0_{};
    a0 = static_cast<int32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    out2 = static_cast<uint32_t>(c.arg(2));
    out3 = static_cast<uint32_t>(c.arg(3));
    d = c.s32((s + 0xCu));
    t5_ = (add((mul(c.s32((s + 0x8u)), 0x1A574)), (mul(d, 1798))));
    t4_ = (add(c.s32((s + 0x14u)), c.s32((s + 0x18u))));
    t0_ = (add((add((mul((add((mul(c.s32((s + 0x10u)), 15)), (quotient(d, 10)))), 2)), t5_)), t4_));
    c.put32(out2, (add((mul(t0_, 1000)), (mul(static_cast<int32_t>(c.s16((s + 0x1Eu))), 500)))));
    c.put32(out3, a0);
done:
    return c.leave();
}

// sftim_Tc2Time59D
template <class Env>
bool f35B3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t f8{};
    int32_t fC{};
    int32_t f10{};
    int32_t f14{};
    int32_t f18{};
    int32_t f1E{};
    int32_t v1{};
    int32_t r{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    f8 = c.s32((a1 + 0x8u));
    fC = c.s32((a1 + 0xCu));
    f10 = c.s32((a1 + 0x10u));
    f14 = c.s32((a1 + 0x14u));
    f18 = c.s32((a1 + 0x18u));
    f1E = static_cast<int32_t>(c.s16((a1 + 0x1Eu)));
    v1 = (add((mul((add((mul(f10, 30)), (quotient(fC, 10)))), 2)), (add((mul(f8, 0x34B54)), (mul(fC, 3598))))));
    v1 = (add(v1, (add(f14, f18))));
    r = (add((mul(v1, 1000)), (mul(f1E, 500))));
    c.put32(a2, r);
    c.put32(a3, a0);
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// SFTIM_Pause
template <class Env>
bool f35B4A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    if (static_cast<uint32_t>(a1) < 2u)
    {
        goto done;
    }
    if (a1 != 2)
    {
        goto done;
    }
    c.call(0x35B5B8u, 0x35B4D0u, {I(s0), I(sp), I((sp + 0x4u))}); // SFTIM_GetTimeOneFrmVideo
    c.call(0x35B500u, 0x35B4E0u, {I(s0), I(c.s32(sp)), I(c.s32((sp + 0x4u)))}); // sftim_AddHnVbIn
    c.call(0x35B568u, 0x35B4F0u, {I(s0), I(c.s32(sp)), I(c.s32((sp + 0x4u)))}); // sftim_AddExtClock
done:
    return c.leave();
}

// ---- src/cod/0032f068.c

// sftim_AddHnVbIn
template <class Env>
bool f35B500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0xD30u);
    c.call(0x36C920u, 0x35B524u, {I(c.s32(0x3EE278u))}); // UTY_MulDiv
    t1 = static_cast<int32_t>(c.v0());
    s1 = t1;
    c.call(0x34DF68u, 0x35B530u, {I(sp)}); // Thunk_func_0033B658
    c.put32((s0 + 0x2A8u), (add(c.s32((s0 + 0x2A8u)), s1)));
    c.put32((s0 + 0x2CCu), (add(c.s32((s0 + 0x2CCu)), s1)));
    c.call(0x34DF80u, 0x35B550u, {I(sp)}); // Thunk_func_0033B670
done:
    return c.leave();
}

// ---- src/cod/00322c18.c

// sftim_AddExtClock
template <class Env>
bool f35B568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s1{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = (a0 + 0xD30u);
    c.call(0x36C920u, 0x35B584u, {I(c.s32((s0 + 0x2E0u)))}); // UTY_MulDiv
    t1 = static_cast<int32_t>(c.v0());
    s1 = t1;
    c.call(0x34DF68u, 0x35B590u, {I(sp)}); // Thunk_func_0033B658
    c.put32((s0 + 0x2DCu), (add(c.s32((s0 + 0x2DCu)), s1)));
    c.call(0x34DF80u, 0x35B5A4u, {I(sp)}); // Thunk_func_0033B670
done:
    return c.leave();
}

// ---- src/cod/00306fc0.c

// SFTIM_GetTimeOneFrmVideo
template <class Env>
bool f35B5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o1{};
    uint32_t o2{};
    int32_t i{};
    int32_t v{};
    p = static_cast<uint32_t>(c.arg(0));
    o1 = static_cast<uint32_t>(c.arg(1));
    o2 = static_cast<uint32_t>(c.arg(2));
    i = c.s32((p + 0x920u));
    if (i == 0)
    {
        c.put32(o1, 0);
        c.put32(o2, 0x7512);
        goto done;
    }
    v = c.s32((0x459920u + static_cast<uint32_t>(i) * 4u));
    c.put32(o1, 1000);
    c.put32(o2, v);
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// SFD_GetFps
template <class Env>
bool f35B5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t fps{};
    int32_t rate{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    fps = static_cast<uint32_t>(c.arg(1));
    c.put32(fps, (-1));
    c.call(0x34DEC8u, 0x35B61Cu, {I(hn), I(fps)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776933))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    rate = c.s32((hn + 0x920u));
    if (rate != 0)
    {
        c.put32(fps, c.s32((0x459920u + static_cast<uint32_t>(rate) * 4u)));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327830.c

// SFTIM_IsGetFrmTime
template <class Env>
bool f35B678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t inf{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    inf = static_cast<uint32_t>(c.arg(1));
    if (inf == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.tail(0x35B6B0u, {I(hn), I(c.s32((inf + 0x14u))), I(c.s32((inf + 0x18u)))}); // SFTIM_IsGetFrmTimeTunit
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035b6b0.c

// SFTIM_IsGetFrmTimeTunit
template <class Env>
bool f35B6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a1{};
    int32_t a2{};
    uint32_t t{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    t = (p + 0xA0Cu);
    if (c.s32((t + 0x38u)) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x35B6F8u, 0x35B6D4u, {I(p), I(a1), I(a2), I(sp), I(c.s32((t + 0xB0u)))}); // SFTIM_IsExecTime
    result = c.s32(sp);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325240.c

// sftim_IsTakeOffExecTime
template <class Env>
bool f35B848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t a3{};
    uint32_t t0_{};
    uint32_t dp{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t0_ = static_cast<uint32_t>((add(a0, 3376)));
    dp = 0x3EE270u;
    if (c.s32((t0_ + 0x2CCu)) < 0)
    {
        c.put32((t0_ + 0x2CCu), 0);
        c.put32(a3, 1);
    }
    else
    {
        c.call(0x366918u, 0x35B894u, {I(a1), I(a2), I(c.s32((t0_ + 0x2CCu))), I(c.s32((dp + 0x8u)))}); // UTY_CmpTime
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32(a3, 1);
        }
        else
        {
            c.put32(a3, 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0035b8c0.c

// sftim_IsGrExecTime
template <class Env>
bool f35B8C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t p{};
    uint32_t out{};
    float cur{};
    float t{};
    uint32_t tim{};
    float f1{};
    int32_t lim{};
    int32_t cnt{};
    p = static_cast<int32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    cur = c.argF(0);
    t = c.argF(1);
    tim = static_cast<uint32_t>((add(p, 3376)));
    f1 = toFloat(c.s32(static_cast<uint32_t>((add(p, 2756)))));
    if (flt((fadd(t, f1)), cur))
    {
        c.put32(out, 0);
        goto done;
    }
    if (fle(cur, (fsub(t, f1))))
    {
        c.put32(out, 1);
        if (feq(c.f32((tim + 0x2C8u)), cur))
        {
            goto done;
        }
        if (feq(c.f32((tim + 0x2C0u)), cur))
        {
            goto done;
        }
        c.putF((tim + 0x2C0u), cur);
        c.put32((tim + 0x2BCu), (add(c.s32((tim + 0x2BCu)), 1)));
        goto done;
    }
    lim = 0;
    if (c.s32(0x3EE278u) == 0xEA24)
    {
        if (c.s32(static_cast<uint32_t>((add(p, 2336)))) < 3)
        {
            lim = static_cast<int32_t>(c.s32((tim + 0x2ACu)) == 1000);
        }
    }
    cnt = c.s32((tim + 0x2BCu));
    if (lim >= cnt)
    {
        c.put32(out, c.s32((tim + 0x2C4u)));
    }
    else
    {
        if (flt(t, cur))
        {
            c.put32(out, 0);
        }
        else
        {
            c.put32(out, 1);
        }
    }
    c.put32((tim + 0x2BCu), 0);
    c.putF((tim + 0x2C8u), cur);
    c.put32((tim + 0x2C4u), c.s32(out));
done:
    return c.leave();
}

// ---- src/cod/00325578.c

// SFTIM_IsVideoTerm
template <class Env>
bool f35B9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t nDec{};
    int32_t unit{};
    int32_t time{};
    int32_t r{};
    uint32_t tim{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    nDec = c.s32((hn + 0x950u));
    tim = (hn + 0xD30u);
    time = c.s32((tim + 0x27Cu));
    unit = c.s32((tim + 0x280u));
    if (nDec == 0)
    {
        result = 1;
        goto done;
    }
    if (time == (-5))
    {
        result = 0;
        goto done;
    }
    c.call(0x35AB98u, 0x35B9F4u, {I(hn), I(sp), I((sp + 0x4u))}); // SFTIM_GetTime
    c.call(0x366918u, 0x35BA30u, {I((add(time, (quotient((mul(unit, 2000)), 0xEA24))))), I(unit), I(c.s32(sp)), I(c.s32((sp + 0x4u)))}); // UTY_CmpTime
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    result = static_cast<int32_t>(r != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035ba48.c

// func_0035BA48
template <class Env>
bool f35BA48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0xFDCu), a1);
done:
    return c.leave();
}

// ---- src/cod/0035ba50.c

// func_0035BA50
template <class Env>
bool f35BA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0xFDCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035bb08.c

// SFTMR_GetTmrUnit
template <class Env>
bool f35BB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t result{};
    if (c.s64(0x766C80u) == INT64_C(0))
    {
        c.call(0x35BA58u, 0x35BB2Cu, {}); // func_0035BA58
    }
    result = c.s64(0x766C80u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334e80.c

// func_0035BB40
template <class Env>
bool f35BB40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put64((p + 0x8u), INT64_C(9223372036854775807));
    c.put64(p, INT64_C(0));
    c.put64((p + 0x10u), INT64_C(0));
    c.put32((p + 0x18u), 0);
done:
    return c.leave();
}

// ---- src/cod/00333278.c

// SFTMR_AddTsum
template <class Env>
bool f35BB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    c.put64(a0, add(c.s64(a0), a1));
    c.put64((a0 + 0x8u), (a1 < c.s64((a0 + 0x8u)) ? a1 : c.s64((a0 + 0x8u))));
    c.put64((a0 + 0x10u), (c.s64((a0 + 0x10u)) < a1 ? a1 : c.s64((a0 + 0x10u))));
    c.put32((a0 + 0x18u), add(c.s32((a0 + 0x18u)), 1));
done:
    return c.leave();
}

// ---- src/cod/0035bba0.c

// SFTRN_Init
template <class Env>
bool f35BBA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    int32_t result{};
    int32_t t1{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.copy(dst, src, 0x3Cu);
    c.tail(0x35BC50u, {I(src), I(0)}); // sftrn_CallTrEntry
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035bc38.c

// sftrn_CallTrEntry1_35BC38
template <class Env>
bool f35BC38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x35BC50u, {I(a0), I(1)}); // sftrn_CallTrEntry
done:
    return c.leave();
}

// ---- src/cod/0034be00.c

// SFTRN_InitHn
template <class Env>
bool f35BCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t s3{};
    uint32_t q_{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s3 = c.u32(a2);
    q_ = s3;
    p = a1;
    i = 8;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + 0x8u), 0);
            c.call(0x35BD88u, 0x35BD20u, {I(p), I(c.s32(q_))}); // sftrn_InitTrData
            p = p + static_cast<uint32_t>(68);
            q_ = q_ + 4u;
        }
        i = sub(i, 1);
    }
    c.call(0x35BDD0u, 0x35BD34u, {I(a0), I(s3)}); // sftrn_BuildAll
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(a0), I((-16776446))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035bd88.c

// sftrn_InitTrData
template <class Env>
bool f35BD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    int32_t i{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = a0;
    c.put32((p + 0x4u), 0);
    c.put32(p, 0);
    c.put32((p + 0xCu), a1);
    c.put32((p + 0x10u), 8);
    i = 2;
    q_ = (p + 0x1Cu);
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(q_, 8);
            q_ = q_ - 4u;
        }
        i = sub(i, 1);
    }
    c.put32((p + 0x20u), (-1));
done:
    return c.leave();
}

// ---- src/cod/0035bdd0.c

// sftrn_BuildAll
template <class Env>
bool f35BDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfd{};
    uint32_t c_{};
    int32_t result{};
    sfd = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    if (c.s32((c_ + 0x4u)) != 0)
    {
        c.call(0x35C140u, 0x35BDFCu, {I(sfd), I(0), I(0)}); // Obj35C0_Set_a1_0_a2_C140
        c.call(0x35BEF0u, 0x35BE08u, {I(sfd), I(c_)}); // sftrn_BuildSystem
    }
    else
    {
        if (c.s32((c_ + 0x8u)) != 0)
        {
            c.call(0x35C140u, 0x35BE24u, {I(sfd), I(0), I(1)}); // Obj35C0_Set_a1_0_a2_C140
            c.call(0x35BFE0u, 0x35BE30u, {I(sfd), I(c_)}); // sftrn_BuildVideo
            c.call(0x35A000u, 0x35BE40u, {I(sfd), I(6), I(0)}); // SFSET_SetCond
            c.put32((sfd + 0xBB4u), 0);
        }
        else
        {
            if (c.s32((c_ + 0xCu)) != 0)
            {
                c.call(0x35C140u, 0x35BE5Cu, {I(sfd), I(0), I(2)}); // Obj35C0_Set_a1_0_a2_C140
                c.call(0x35C080u, 0x35BE68u, {I(sfd), I(c_)}); // sftrn_BuildAudio
                c.call(0x35A000u, 0x35BE78u, {I(sfd), I(5), I(0)}); // SFSET_SetCond
                c.put32((sfd + 0xBB0u), 0);
            }
            else
            {
                if (c.s32((c_ + 0x20u)) != 0)
                {
                    c.call(0x35C140u, 0x35BE94u, {I(sfd), I(0), I(7)}); // Obj35C0_Set_a1_0_a2_C140
                    c.call(0x35C120u, 0x35BEA0u, {I(sfd), I(c_)}); // sftrn_BuildUsr
                    c.call(0x35A000u, 0x35BEB0u, {I(sfd), I(6), I(0)}); // SFSET_SetCond
                    c.call(0x35A000u, 0x35BEC0u, {I(sfd), I(5), I(0)}); // SFSET_SetCond
                    c.put32((sfd + 0xBB4u), 0);
                    c.put32((sfd + 0xBB0u), 0);
                }
                else
                {
                    result = (-1);
                    goto done;
                }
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

// ---- src/cod/0035bef0.c

// sftrn_BuildSystem
template <class Env>
bool f35BEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t s{};
    h = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    c.call(0x35C200u, 0x35BF14u, {I(h), I(0), I(1)}); // sftrn_ConnBufTrn
    if (c.u32((s + 0x8u)) != 0x0u)
    {
        c.call(0x35C160u, 0x35BF34u, {I(h), I(1), I(1)}); // Obj35C0_Set_a1_0_a2_C160
        c.call(0x35BFE0u, 0x35BF40u, {I(h), I(s)}); // sftrn_BuildVideo
    }
    else
    {
        c.call(0x35A000u, 0x35BF50u, {I(h), I(5), I(0)}); // SFSET_SetCond
        c.put32((h + 0xBB0u), 0);
    }
    if (c.u32((s + 0xCu)) != 0x0u)
    {
        c.call(0x35C180u, 0x35BF6Cu, {I(h), I(1), I(2)}); // sftrn_ConnTrnBufA
        c.call(0x35C080u, 0x35BF78u, {I(h), I(s)}); // sftrn_BuildAudio
    }
    else
    {
        c.call(0x35A000u, 0x35BF8Cu, {I(h), I(6), I(0)}); // SFSET_SetCond
        c.put32((h + 0xBB4u), 0);
    }
    if (c.s32((s + 0x20u)) != 0)
    {
        c.call(0x35C1A0u, 0x35BFA8u, {I(h), I(1), I(7)}); // sftrn_ConnTrnBufU
        c.tail(0x35C120u, {I(h), I(s)}); // sftrn_BuildUsr
    }
done:
    return c.leave();
}

// ---- src/cod/0035c0.c

// sftrn_BuildUsr
template <class Env>
bool f35C120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x35C200u, {I(a0), I(7), I(8)}); // sftrn_ConnBufTrn
done:
    return c.leave();
}

// Obj35C0_Set_a1_0_a2_C140
template <class Env>
bool f35C140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x35C1C0u, {I(a0), I(a1), I(0), I(a2)}); // sftrn_ConnTrnBuf
done:
    return c.leave();
}

// Obj35C0_Set_a1_0_a2_C160
template <class Env>
bool f35C160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x35C1C0u, {I(a0), I(a1), I(0), I(a2)}); // sftrn_ConnTrnBuf
done:
    return c.leave();
}

// sftrn_ConnTrnBufA
template <class Env>
bool f35C180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x35C1C0u, {I(a0), I(a1), I(1), I(a2)}); // sftrn_ConnTrnBuf
done:
    return c.leave();
}

// sftrn_ConnTrnBufU
template <class Env>
bool f35C1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x35C1C0u, {I(a0), I(a1), I(2), I(a2)}); // sftrn_ConnTrnBuf
done:
    return c.leave();
}

// sftrn_ConnTrnBuf
template <class Env>
bool f35C1C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t q_{};
    int32_t r{};
    uint32_t w{};
    base = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    q_ = (base + static_cast<uint32_t>((mul(a1, 68))));
    r = (add((mul(a2, 4)), static_cast<int32_t>(q_)));
    w = (base + static_cast<uint32_t>((mul(a3, 116))));
    c.put32(static_cast<uint32_t>((add(r, 0x1F44))), a3);
    c.put32((w + 0x135Cu), a1);
done:
    return c.leave();
}

// sftrn_ConnBufTrn
template <class Env>
bool f35C200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t o2{};
    int32_t o1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    o2 = (mul(a2, 68));
    o1 = (mul(a1, 116));
    c.put32(((a0 + static_cast<uint32_t>(o2)) + 0x1F40u), a1);
    c.put32(((a0 + static_cast<uint32_t>(o1)) + 0x1360u), a2);
done:
    return c.leave();
}

// SFTRN_CallTrSetup
template <class Env>
bool f35C238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t e{};
    int32_t i{};
    int32_t ret{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t tbl{};
    uint32_t fn{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    e = static_cast<uint32_t>((add(a0, 0x1F30)));
    ret = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 9)) break;
        {
            tbl = c.u32((e + 0xCu));
            e = e + static_cast<uint32_t>(68);
            if (tbl != 0)
            {
                fn = static_cast<uint32_t>(c.s32((tbl + static_cast<uint32_t>(a1) * 4u)));
                c.callAt(fn, 0x35C2A4u, {I(a0), I(0), I(0), I(0)});
                t1 = static_cast<int32_t>(c.v0());
                ret = t1;
                if (ret != 0)
                {
                    break;
                }
            }
        }
        i = add(i, 1);
        c.loop();
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFTRN_CallTrtTrif
template <class Env>
bool f35C2D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    uint32_t tbl{};
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    p = (static_cast<uint32_t>(a0) + static_cast<uint32_t>((mul(a1, 68))));
    tbl = c.u32((p + 0x1F3Cu));
    if (tbl == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.callAt(c.u32((tbl + static_cast<uint32_t>(a2) * 4u)), 0x35C314u, {I(a0), I(a3), I(t0_), I(0)});
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35C0_SetIndexed_1F30_C320
template <class Env>
bool f35C320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a0 = a0 + static_cast<uint32_t>((mul(a1, 68)));
    c.put32((a0 + 0x1F30u), a2);
done:
    return c.leave();
}

// Obj35C0_GetIndexed_1F30_C338
template <class Env>
bool f35C338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a0 = a0 + static_cast<uint32_t>((mul(a1, 68)));
    result = c.s32((a0 + 0x1F30u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35C0_SetIndexed_1F34_C350
template <class Env>
bool f35C350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a0 = a0 + static_cast<uint32_t>((mul(a1, 68)));
    c.put32((a0 + 0x1F34u), a2);
done:
    return c.leave();
}

// Obj35C0_GetIndexed_1F34_C368
template <class Env>
bool f35C368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a0 = a0 + static_cast<uint32_t>((mul(a1, 68)));
    result = c.s32((a0 + 0x1F34u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35C0_IsIndexedSet_1F3C_C380
template <class Env>
bool f35C380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a0 = a0 + static_cast<uint32_t>((mul(a1, 68)));
    result = static_cast<int32_t>(c.s32((a0 + 0x1F3Cu)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFTST_Create
template <class Env>
bool f35C3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x35C3BCu, {I(hn), I(0), I(0x1C0u)}); // func_003A52F0
    c.put32(hn, 1);
    c.put32((hn + 0x4u), 0);
    c.put32((hn + 0x8u), 0);
    c.put32((hn + 0xCu), 1);
    c.put32((hn + 0x10u), 10);
    c.call(0x35C480u, 0x35C3E0u, {I(hn)}); // sftst_ResetHist
    c.put64((hn + 0x108u), INT64_C(0));
    c.put64((hn + 0x110u), INT64_C(1));
    c.put64((hn + 0x118u), INT64_C(0));
    c.put64((hn + 0x120u), INT64_C(1));
    c.put64((hn + 0x128u), INT64_C(0));
    c.put64((hn + 0x130u), INT64_C(1));
    c.put64((hn + 0x138u), INT64_C(16683));
    c.put64((hn + 0x140u), INT64_C(1000000));
    c.put64((hn + 0x148u), INT64_C(200000));
    c.put64((hn + 0x150u), INT64_C(1000000));
    c.put64((hn + 0x158u), INT64_C(0));
    c.put64((hn + 0x160u), INT64_C(1000000));
    c.put64((hn + 0x168u), INT64_C(0));
    c.put64((hn + 0x170u), INT64_C(1000000));
    c.put64((hn + 0x178u), INT64_C(-1));
    c.put64((hn + 0x180u), INT64_C(0));
    c.put64((hn + 0x188u), INT64_C(0));
    c.put32((hn + 0x190u), 0);
    c.put32((hn + 0x194u), 0);
    c.put32((hn + 0x198u), 0);
    c.put32((hn + 0x19Cu), 0);
    c.put32((hn + 0x1A0u), 0);
    c.put32((hn + 0x1A4u), 0);
    c.put32((hn + 0x1A8u), 0);
    c.put32((hn + 0x1ACu), 0);
    c.put32((hn + 0x1B0u), 0);
    c.put32((hn + 0x1B4u), 0);
    c.put32((hn + 0x1B8u), 0);
    c.tail(0x35CB20u, {}); // sftst_DebInit
done:
    return c.leave();
}

// sftst_ResetHist
template <class Env>
bool f35C480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x35C4A0u, {I((hn + 0x18u)), I(0), I(0xF0u)}); // func_003A52F0
    c.put32((hn + 0x14u), 0);
    c.put32((hn + 0x19Cu), add(c.s32((hn + 0x19Cu)), 1));
done:
    return c.leave();
}

// Obj35C0_SetField_0_C4C0
template <class Env>
bool f35C4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    int32_t used{};
    tst = static_cast<uint32_t>(c.arg(0));
    used = static_cast<int32_t>(c.arg(1));
    c.put32(tst, used);
done:
    return c.leave();
}

// Obj35C0_CopyPair_138_C4C8
template <class Env>
bool f35C4C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    uint32_t p{};
    tst = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.put64((tst + 0x138u), c.s64(p));
    c.put64((tst + 0x140u), c.s64((p + 0x8u)));
done:
    return c.leave();
}

// Obj35C0_CopyPair_148_C4E0
template <class Env>
bool f35C4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    uint32_t p{};
    tst = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.put64((tst + 0x148u), c.s64(p));
    c.put64((tst + 0x150u), c.s64((p + 0x8u)));
done:
    return c.leave();
}

// Obj35C0_CopyPair_158_C4F8
template <class Env>
bool f35C4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    uint32_t p{};
    tst = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.put64((tst + 0x158u), c.s64(p));
    c.put64((tst + 0x160u), c.s64((p + 0x8u)));
done:
    return c.leave();
}

// Obj35C0_CopyPair_168_C510
template <class Env>
bool f35C510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    uint32_t p{};
    tst = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.put64((tst + 0x168u), c.s64(p));
    c.put64((tst + 0x170u), c.s64((p + 0x8u)));
done:
    return c.leave();
}

// Obj35C0_SetField10_IfPositive_C528
template <class Env>
bool f35C528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    int32_t n{};
    tst = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (n > 0)
    {
        c.put32((tst + 0x10u), n);
    }
done:
    return c.leave();
}

// Obj35C0_SetField_4_C538
template <class Env>
bool f35C538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x4u), a1);
done:
    return c.leave();
}

// Obj35C0_SetField_C_C540
template <class Env>
bool f35C540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0xCu), a1);
done:
    return c.leave();
}

// ---- src/cod/0035a4d0.c

// sftst_UpdateMovAve
template <class Env>
bool f35CA08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t diff{};
    uint32_t pos{};
    int32_t slot{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    diff = static_cast<int32_t>(c.arg(1));
    pos = (hn + 0x14u);
    slot = c.s32(pos);
    c.put32(((hn + static_cast<uint32_t>((remainder(slot, c.s32((hn + 0x10u))))) * 4u) + 0x18u), diff);
    c.put32(pos, (add(slot, 1)));
    c.call(0x35CAC8u, 0x35CA4Cu, {I(hn)}); // sftst_CalcMovAve
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32((hn + 0x1A4u), r);
    c.put32((hn + 0x1A8u), r);
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// sftst_ModifyHist
template <class Env>
bool f35CA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t adj{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    adj = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((hn + 0x10u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = (hn + static_cast<uint32_t>(i) * 4u);
            c.put32((t1 + 0x18u), sub(c.s32((t1 + 0x18u)), adj));
        }
        i = add(i, 1);
    }
    c.call(0x35CAC8u, 0x35CAB0u, {I(hn)}); // sftst_CalcMovAve
    t2 = static_cast<int32_t>(c.v0());
    c.put32((hn + 0x1A8u), t2);
done:
    return c.leave();
}

// ---- src/cod/0035cac8.c

// sftst_CalcMovAve
template <class Env>
bool f35CAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t n{};
    int32_t sum{};
    uint32_t p{};
    int32_t i{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    n = c.s32((a0 + 0x10u));
    sum = 0;
    if (n > 0)
    {
        p = (a0 + 0x18u);
        i = n;
        for (;;)
        {
            {
                t1 = p;
                p = t1 + 4u;
                sum = add(sum, c.s32(t1));
            }
            t2 = sub(i, 1);
            i = t2;
            if (!(t2 != 0)) break;
            c.loop();
        }
    }
    result = (quotient(sum, n));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035cb20.c

// sftst_DebInit
template <class Env>
bool f35CB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.copy(sp, 0x459990u, 0x112u);
    if (c.s32(0x3EE320u) != 0)
    {
        c.call(0x3A52F0u, 0x35CC38u, {I(static_cast<uint32_t>(c.s32(0x3EE320u))), I(0), I(static_cast<uint32_t>(c.s32(0x3EE31Cu)))}); // func_003A52F0
        c.put32(0x3EE328u, c.s32(0x3EE320u));
        c.call(0x3A57C4u, 0x35CC4Cu, {I(c.s32(0x3EE320u)), I(sp)}); // func_003A57C4
        c.call(0x3A58DCu, 0x35CC54u, {I(sp)}); // strlen
        t1 = static_cast<int32_t>(c.v0());
        c.put32(0x3EE328u, (add(c.s32(0x3EE328u), t1)));
        c.put32(0x3EE32Cu, c.s32(0x3EE328u));
    }
done:
    return c.leave();
}

// ---- src/cod/0035ce60.c

// SFD_SetUsrSj
template <class Env>
bool f35CE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t idx{};
    uint32_t sj{};
    int32_t a3{};
    uint32_t usr{};
    int32_t ch{};
    uint32_t p{};
    uint32_t e{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    sj = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    usr = (hn + 0x2150u);
    c.call(0x34DEC8u, 0x35CE98u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776815))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    ch = c.s32((usr + 0x10u));
    e = c.u32((usr + 0x8u));
    if (ch == 8)
    {
        c.tail(0x34DD70u, {I(hn), I((-16775678))}); // SFLIB_SetErr
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    p = ((e + static_cast<uint32_t>((mul(idx, 16)))) + 0x4u);
    c.call(0x35D1B0u, 0x35CF34u, {I(p), I(static_cast<int32_t>(sj)), I(a3), I(0), I(0)}); // Obj35D0_SetFields_0_4_8_C_D1B0
    c.call(0x34C208u, 0x35CF48u, {I(hn), I(ch), I(idx), I(p)}); // SFBUF_SetUoch
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035cf70.c

// func_0035CF70
template <class Env>
bool f35CF70(Env &env, R5900Context *ctx)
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

// ---- src/cod/0035cf78.c

// func_0035CF78
template <class Env>
bool f35CF78(Env &env, R5900Context *ctx)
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

// ---- src/cod/0035cf80.c

// SFUO_ExecServer
template <class Env>
bool f35CF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35CFC8u, 0x35CF98u, {I(h)}); // func_0035CFC8
    c.call(0x35D0D8u, 0x35CFA0u, {I(h)}); // Obj35D0_ReturnZero_D0D8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.call(0x35D050u, 0x35CFACu, {I(h)}); // func_0035D050
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// func_0035CFC8
template <class Env>
bool f35CFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t s0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    s0 = a0;
    c.call(0x35C368u, 0x35CFE8u, {I(s0), I(8)}); // Obj35C0_GetIndexed_1F34_C368
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        goto done;
    }
    c.call(0x34CA98u, 0x35CFF8u, {I(s0), I(c.s32(static_cast<uint32_t>((add(s0, 0x2160)))))}); // SFBUF_GetTermFlg
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        goto done;
    }
    c.call(0x35D048u, 0x35D008u, {I(s0)}); // Obj35D0_ReturnOne_D048
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        goto done;
    }
    c.tail(0x35C350u, {I(s0), I(8), I(1)}); // Obj35C0_SetIndexed_1F34_C350
done:
    return c.leave();
}

// ---- src/cod/0035d0.c

// Obj35D0_ReturnOne_D048
template <class Env>
bool f35D048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003264c8.c

// func_0035D050
template <class Env>
bool f35D050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C338u, 0x35D070u, {I(hn), I(8)}); // Obj35C0_GetIndexed_1F30_C338
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        goto done;
    }
    c.call(0x34CA30u, 0x35D080u, {I(hn), I(c.s32((hn + 0x2160u)))}); // SFBUF_GetPrepFlg
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        goto done;
    }
    c.call(0x35D0D0u, 0x35D090u, {I(hn)}); // Obj35D0_ReturnOne_D0D0
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        goto done;
    }
    c.tail(0x35C320u, {I(hn), I(8), I(1)}); // Obj35C0_SetIndexed_1F30_C320
done:
    return c.leave();
}

// ---- src/cod/0035d0.c

// Obj35D0_ReturnOne_D0D0
template <class Env>
bool f35D0D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D0D8
template <class Env>
bool f35D0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFUO_Create
template <class Env>
bool f35D0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x2150u);
    c.put32((p + 0x8u), (a0 + 0x3678u));
    c.call(0x35D110u, 0x35D100u, {I(static_cast<int32_t>(a0)), I(static_cast<int32_t>((a0 + 0x3678u))), I(c.s32((p + 0x10u)))}); // sfuo_InitInf
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfuo_InitInf
template <class Env>
bool f35D110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t i{};
    int32_t p{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(static_cast<uint32_t>(a1), 0);
    p = (add(a1, 4));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x35D188u, 0x35D148u, {I(static_cast<uint32_t>(p))}); // sfuo_InitUoch
            c.call(0x34C208u, 0x35D164u, {I(a0), I(a2), I(i), I(p)}); // SFBUF_SetUoch
            p = add(p, 16);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// sfuo_InitUoch
template <class Env>
bool f35D188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x35D1B0u, {I(a0), I(0), I(0), I(0), I(0)}); // Obj35D0_SetFields_0_4_8_C_D1B0
done:
    return c.leave();
}

// Obj35D0_SetFields_0_4_8_C_D1B0
template <class Env>
bool f35D1B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), a2);
    c.put32((a0 + 0x8u), a3);
    c.put32((a0 + 0xCu), a4);
done:
    return c.leave();
}

// Obj35D0_ReturnZero_D1C8
template <class Env>
bool f35D1C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D1D0
template <class Env>
bool f35D1D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D1D8
template <class Env>
bool f35D1D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D1E0
template <class Env>
bool f35D1E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D1E8
template <class Env>
bool f35D1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_SendEvent_FF000601_D1F0
template <class Env>
bool f35D1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD70u, {I(hn), I((-16775679))}); // SFLIB_SetErr
done:
    return c.leave();
}

// Obj35D0_SendEvent_FF000601_D210
template <class Env>
bool f35D210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD70u, {I(hn), I((-16775679))}); // SFLIB_SetErr
done:
    return c.leave();
}

// Obj35D0_SendEvent_FF000601_D230
template <class Env>
bool f35D230(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD70u, {I(hn), I((-16775679))}); // SFLIB_SetErr
done:
    return c.leave();
}

// Obj35D0_SendEvent_FF000601_D250
template <class Env>
bool f35D250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD70u, {I(hn), I((-16775679))}); // SFLIB_SetErr
done:
    return c.leave();
}

// Obj35D0_ReturnZero_D270
template <class Env>
bool f35D270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D278
template <class Env>
bool f35D278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D280
template <class Env>
bool f35D280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFVOM_ExecServer
template <class Env>
bool f35D288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x35D2A4u, {I(hn), I(5)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35D2E0u, 0x35D2B4u, {I(hn)}); // func_0035D2E0
    c.call(0x35D430u, 0x35D2BCu, {I(hn)}); // Obj35D0_ReturnZero_D430
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.call(0x35D3A8u, 0x35D2C8u, {I(hn)}); // func_0035D3A8
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003264c8.c

// func_0035D2E0
template <class Env>
bool f35D2E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C368u, 0x35D300u, {I(hn), I(6)}); // Obj35C0_GetIndexed_1F34_C368
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 1;
    if (t3 != 0)
    {
        c.call(0x34CA98u, 0x35D310u, {I(hn), I(c.s32((hn + 0x20D8u)))}); // SFBUF_GetTermFlg
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 1;
    }
    t5 = (t3 != 0);
    if (t5 != 0)
    {
        c.call(0x35D360u, 0x35D320u, {I(hn)}); // sfvom_IsTerm
        t4 = static_cast<int32_t>(c.v0());
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        c.tail(0x35C350u, {I(hn), I(6), I(1)}); // Obj35C0_SetIndexed_1F34_C350
    }
done:
    return c.leave();
}

// ---- src/cod/0035d0.c

// sfvom_IsTerm
template <class Env>
bool f35D360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x35D378u, {I(hn), I(15)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x35B9B0u, 0x35D390u, {I(hn)}); // SFTIM_IsVideoTerm
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t2 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003264c8.c

// func_0035D3A8
template <class Env>
bool f35D3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C338u, 0x35D3C8u, {I(hn), I(6)}); // Obj35C0_GetIndexed_1F30_C338
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 1;
    if (t3 != 0)
    {
        c.call(0x34CA30u, 0x35D3D8u, {I(hn), I(c.s32((hn + 0x20D8u)))}); // SFBUF_GetPrepFlg
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 == 1;
    }
    t5 = (t3 != 0);
    if (t5 != 0)
    {
        c.call(0x35D428u, 0x35D3E8u, {I(hn)}); // Obj35D0_ReturnOne_D428
        t4 = static_cast<int32_t>(c.v0());
        t5 = t4 != 0;
    }
    if ((t5 != 0))
    {
        c.tail(0x35C320u, {I(hn), I(6), I(1)}); // Obj35C0_SetIndexed_1F30_C320
    }
done:
    return c.leave();
}

// ---- src/cod/0035d0.c

// Obj35D0_ReturnOne_D428
template <class Env>
bool f35D428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D430
template <class Env>
bool f35D430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D438
template <class Env>
bool f35D438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D440
template <class Env>
bool f35D440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D448
template <class Env>
bool f35D448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D450
template <class Env>
bool f35D450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D458
template <class Env>
bool f35D458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_ReturnZero_D460
template <class Env>
bool f35D460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_SendEvent_FF000701_D468
template <class Env>
bool f35D468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD70u, {I(hn), I((-16775423))}); // SFLIB_SetErr
done:
    return c.leave();
}

// Obj35D0_SendEvent_FF000701_D488
template <class Env>
bool f35D488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD70u, {I(hn), I((-16775423))}); // SFLIB_SetErr
done:
    return c.leave();
}

// SfdPlay_callTrackInSetup
template <class Env>
bool f35D4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t out{};
    int32_t arg{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    if (static_cast<uint32_t>((sub(c.s32((hn + 0x48u)), 3))) >= 2u)
    {
        c.put32(out, 0);
        ret = 0;
    }
    else
    {
        c.call(0x34C930u, 0x35D4E0u, {I(hn), I(c.s32((hn + 0x20D8u))), I(static_cast<int32_t>(out)), I(arg)}); // SfdTrack_callIfIdle
        t1 = static_cast<int32_t>(c.v0());
        ret = t1;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_Thunk_0034C990_Via20D8_D4F0
template <class Env>
bool f35D4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x34C990u, {I(a0), I(c.s32((a0 + 0x20D8u))), I(a1), I(a2)}); // SFBUF_VfrmAddRead
done:
    return c.leave();
}

// Obj35D0_ReturnZero_D518
template <class Env>
bool f35D518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj35D0_GetStringPtr_D00459BF0
template <class Env>
bool f35D520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x459BF0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00331ce0.c

// SFH_Init
template <class Env>
bool f35D538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t t{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    t = c.s32(0x766C9Cu);
    if (t <= 0)
    {
        c.put32(0x766C9Cu, (add(t, 1)));
        c.call(0x35D520u, 0x35D578u, {}); // Obj35D0_GetStringPtr_D00459BF0
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(0x766C88u, t1);
        c.call(0x35D758u, 0x35D588u, {I(a0), I(a1)}); // initLibWork
        c.tail(0x35D718u, {I(0x766C90u), I(a0), I(a1)}); // Obj35D0_SetFields_a1_Clear4_a2_D718
    }
done:
    return c.leave();
}

// ---- src/cod/0035d0.c

// SFH_Finish
template <class Env>
bool f35D5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x766C9Cu, sub(c.s32(0x766C9Cu), 1));
    if (c.s32(0x766C9Cu) > 0)
    {
        goto done;
    }
    c.tail(0x35D708u, {I(0x766C90u)}); // Obj35D0_ClearFields_0_4_8_D708
done:
    return c.leave();
}

// ---- src/cod/0035d610.c

// SFH_Create
template <class Env>
bool f35D610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t obj{};
    uint32_t tbl{};
    int32_t num{};
    int32_t cnt{};
    int32_t i{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    obj = 0x0u;
    num = c.s32(0x766C90u);
    cnt = c.s32(0x766C94u);
    tbl = c.u32(0x766C98u);
    if (cnt >= num)
    {
        result = 0x0u;
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        {
            obj = (tbl + static_cast<uint32_t>(i) * 16u);
            c.call(0x35D7A8u, 0x35D684u, {I(obj)}); // Obj35D0_IsField0Zero_D7A8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                break;
            }
        }
        i = add(i, 1);
        c.loop();
    }
    c.call(0x35D740u, 0x35D69Cu, {I(obj), I(a), I(b)}); // Obj35D0_SetFields_1_a1_a2_D740
    c.put32(0x766C94u, add(c.s32(0x766C94u), 1));
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035d0.c

// SFH_Destroy
template <class Env>
bool f35D6D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x35D728u, 0x35D6E8u, {I(o)}); // Obj35D0_ClearFields_0_4_8_C_D728
    c.put32(0x766C94u, sub(c.s32(0x766C94u), 1));
done:
    return c.leave();
}

// Obj35D0_ClearFields_0_4_8_D708
template <class Env>
bool f35D708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
done:
    return c.leave();
}

// Obj35D0_SetFields_a1_Clear4_a2_D718
template <class Env>
bool f35D718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), a2);
done:
    return c.leave();
}

// Obj35D0_ClearFields_0_4_8_C_D728
template <class Env>
bool f35D728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0xCu), 0);
done:
    return c.leave();
}

// Obj35D0_SetFields_1_a1_a2_D740
template <class Env>
bool f35D740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(a0, 1);
    c.put32((a0 + 0x4u), a1);
    c.put32((a0 + 0x8u), a2);
done:
    return c.leave();
}

// initLibWork
template <class Env>
bool f35D758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t w{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    n = static_cast<int32_t>(c.arg(0));
    w = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x35D728u, 0x35D78Cu, {I((w + static_cast<uint32_t>((mul(i, 16)))))}); // Obj35D0_ClearFields_0_4_8_C_D728
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Obj35D0_IsField0Zero_D7A8
template <class Env>
bool f35D7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(!(c.s32(a0) != 0));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// isEffectiveVer
template <class Env>
bool f35D7B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t t1{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    c.call(0x35D800u, 0x35D7CCu, {I(o)}); // isEffectiveObj
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((o + 0xCu)) == 107)
    {
        goto L1_ok;
    }
    if (c.s32((o + 0xCu)) < 110)
    {
        result = 0;
        goto done;
    }
    L1_ok:;
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035d800.c

// isEffectiveObj
template <class Env>
bool f35D800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t lo{};
    int32_t r{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    lo = static_cast<int32_t>(c.s32(o) < (-1));
    for (;;)
    {
        {
        }
        break;
    }
    r = static_cast<int32_t>(c.s32(o) < 2);
    if (r != 0)
    {
        r = 0;
        if (lo == 0)
        {
            goto L2_out;
        }
    }
    r = 1;
    L2_out:;
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035d828.c

// SFH_IsSfdHeader
template <class Env>
bool f35D828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t out{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    h = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    c.put32(out, 0);
    p = (c.u32((h + 0x4u)) + 0x20u);
    c.call(0x35D7A8u, 0x35D85Cu, {I(h)}); // Obj35D0_IsField0Zero_D7A8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    if (c.u32((h + 0x8u)) < 0x800u)
    {
        c.put32(h, (-1));
        result = 0;
        goto done;
    }
    c.call(0x3A50B4u, 0x35D8A0u, {I(p), I(0x459C28u), I(24)}); // func_003A50B4
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put32(h, (-1));
        result = 0;
        goto done;
    }
    c.put32(h, 2);
    c.call(0x35DB38u, 0x35D8CCu, {I(h), I(sp), I((sp + 0x4u))}); // SFH_AnlyHdrToolVer
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32((h + 0xCu), (add((mul(c.s32(sp), 100)), c.s32((sp + 0x4u)))));
    c.put32(out, 1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035d918.c

// SFH_IsExistStmId
template <class Env>
bool f35D918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint8_t id{};
    uint32_t out{};
    uint32_t tbl{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    o = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint8_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    tbl = c.u32((o + 0x4u));
    c.put32(out, 0);
    c.call(0x35D7B8u, 0x35D940u, {I(o)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35DA58u, 0x35D954u, {I(tbl), I(static_cast<int32_t>(id))}); // searchStmId
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 != 0x0u)
    {
        c.put32(out, 1);
    }
    else
    {
        c.put32(out, 0);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035d988.c

// SFH_IsEffFtrInf
template <class Env>
bool f35D988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t id{};
    uint32_t out{};
    int32_t b{};
    uint32_t p{};
    int32_t kind{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    h = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    b = (id & 255);
    if (c.s32((h + 0xCu)) < 110)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35D9C4u, {I(b)}); // chkStmId
    t1 = static_cast<int32_t>(c.v0());
    kind = t1;
    switch (kind)
    {
        case 192:;
        c.call(0x35E0F0u, 0x35D9F8u, {I(h), I(b)}); // getElemInfPtr
        t2 = static_cast<uint32_t>(c.v0());
        p = t2;
        if (p == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x35E968u, 0x35DA10u, {I(b), I(p)}); // isEnableAudFtr
        t3 = static_cast<int32_t>(c.v0());
        c.put32(out, t3);
        break;
        case 224:;
        c.call(0x35E0F0u, 0x35DA20u, {I(h), I(b)}); // getElemInfPtr
        t4 = static_cast<uint32_t>(c.v0());
        p = t4;
        if (p == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x35E9A8u, 0x35DA38u, {I(b), I(p)}); // isEnableVidFtr
        t5 = static_cast<int32_t>(c.v0());
        c.put32(out, t5);
        break;
        default:;
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035da58.c

// searchStmId
template <class Env>
bool f35DA58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfh{};
    int32_t id{};
    uint32_t found{};
    uint32_t p{};
    uint32_t base{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    sfh = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    found = 0x0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 26)) break;
        {
            base = (sfh + static_cast<uint32_t>((mul(i, 64))));
            p = (base + 0x180u);
            if (static_cast<int32_t>(c.u8((p + 0x18u))) == id)
            {
                found = p;
                break;
            }
        }
        i = add(i, 1);
        c.loop();
    }
    result = found;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035daa0.c

// SFH_AnlyHdrToolInf
template <class Env>
bool f35DAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t out{};
    uint32_t name{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    c.put8(out, 0);
    name = (c.u32((hn + 0x4u)) + 0x60u);
    c.call(0x35D800u, 0x35DAC4u, {I(hn)}); // isEffectiveObj
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x3A52F0u, 0x35DADCu, {I(out), I(0), I(0x21u)}); // func_003A52F0
    c.copy(out, name, 0x20u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035db38.c

// SFH_AnlyHdrToolVer
template <class Env>
bool f35DB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t maj{};
    uint32_t min_{};
    uint32_t v{};
    int32_t hmaj{};
    int32_t hmin{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    maj = static_cast<uint32_t>(c.arg(1));
    min_ = static_cast<uint32_t>(c.arg(2));
    c.put32(maj, 0);
    v = (c.u32((hn + 0x4u)) + 0x20u);
    c.put32(min_, 0);
    c.call(0x35DAA0u, 0x35DB70u, {I(hn), I(sp)}); // SFH_AnlyHdrToolInf
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    hmaj = static_cast<int32_t>(c.u8((v + 0x18u)));
    hmin = static_cast<int32_t>(c.u8((v + 0x19u)));
    c.call(0x35DD50u, 0x35DB8Cu, {I(sp), I((sp + 0x30u)), I((sp + 0x34u))}); // getToolVer
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    if ((add((mul(hmaj, 100)), hmin)) >= (add((mul(c.s32((sp + 0x30u)), 100)), c.s32((sp + 0x34u)))))
    {
        c.put32(maj, hmaj);
        c.put32(min_, hmin);
    }
    else
    {
        c.put32(maj, c.s32((sp + 0x30u)));
        c.put32(min_, c.s32((sp + 0x34u)));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035dc10.c

// SFH_AnlyHdrSiz
template <class Env>
bool f35DC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0x80u);
    c.call(0x35D7B8u, 0x35DC34u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, c.s32(s0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f068.c

// SFH_AnlyPackType
template <class Env>
bool f35DC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, (-1));
    s0 = (c.u32((a0 + 0x4u)) + 0x80u);
    c.call(0x35D7B8u, 0x35DC88u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, static_cast<int32_t>(c.u8((s0 + 0x4u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFH_AnlyPketSizLen
template <class Env>
bool f35DCB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0x80u);
    c.call(0x35D7B8u, 0x35DCD4u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, static_cast<int32_t>(c.s16((s0 + 0x8u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyPackSiz
template <class Env>
bool f35DD00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0x80u);
    c.call(0x35D7B8u, 0x35DD24u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, c.s32((s0 + 0xCu)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035dd50.c

// getToolVer
template <class Env>
bool f35DD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t str{};
    uint32_t maj{};
    uint32_t min_{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    str = static_cast<uint32_t>(c.arg(0));
    maj = static_cast<uint32_t>(c.arg(1));
    min_ = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A93F8u, 0x35DD74u, {I(str), I(0x459C48u)}); // strstr
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35DDB0u, 0x35DD8Cu, {I((p + 0x4u)), I(maj)}); // convAsciiToDigit
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x35DDB0u, 0x35DD98u, {I((add(t2, 1))), I(min_)}); // convAsciiToDigit
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333278.c

// convAsciiToDigit
template <class Env>
bool f35DDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t n{};
    int32_t c_{};
    uint32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    n = 0;
    c_ = static_cast<int32_t>(c.s8(a0));
    if (c_ == 46)
    {
        goto L1_out;
    }
    if ((((c_ == 32) || (c_ == 0)) || (static_cast<uint32_t>((sub(c_, 48))) >= 0xAu)))
    {
        goto L1_out;
    }
    for (;;)
    {
        {
            n = (sub((add((mul(n, 10)), c_)), 48));
            t1 = a0 + 1u;
            a0 = t1;
            c_ = static_cast<int32_t>(c.s8(t1));
            if (c_ == 46)
            {
                goto L1_out;
            }
            if ((((c_ == 32) || (c_ == 0)) || (static_cast<uint32_t>((sub(c_, 48))) >= 0xAu)))
            {
                goto L1_out;
            }
        }
        c.loop();
    }
    L1_out:;
    c.put32(a1, n);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// SFH_AnlyNumElemTot
template <class Env>
bool f35DE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35DE5Cu, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, static_cast<int32_t>(c.u8(s0)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyNumElemAud
template <class Env>
bool f35DE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35DEACu, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, static_cast<int32_t>(c.u8((s0 + 0x1u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyNumElemVid
template <class Env>
bool f35DED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35DEFCu, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, static_cast<int32_t>(c.u8((s0 + 0x2u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyNumElemPrv
template <class Env>
bool f35DF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35DF4Cu, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, static_cast<int32_t>(c.u8((s0 + 0x3u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFH_AnlyByteRate
template <class Env>
bool f35DF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    uint32_t s2{};
    uint32_t s1{};
    int32_t v0{};
    int32_t v1{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s0 = a0;
    s2 = a1;
    c.put32(s2, 0);
    s1 = (c.u32((s0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35DFA4u, {}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (v0 == 0)
    {
        result = v0;
        goto done;
    }
    v0 = c.s32((s0 + 0xCu));
    v1 = static_cast<int32_t>(v0 < 110);
    if (v1 != 0)
    {
        result = 0;
        goto done;
    }
    c.put32(s2, c.s32((s1 + 0x4u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// SFH_AnlyMaxPlyLenAud
template <class Env>
bool f35DFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35E004u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, c.s32((s0 + 0x8u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyMaxPlyLenVid
template <class Env>
bool f35E030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35E054u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, c.s32((s0 + 0xCu)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFH_AnlyMaxFrmNum
template <class Env>
bool f35E080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32(a1, 0);
    s0 = (c.u32((a0 + 0x4u)) + 0xB0u);
    c.call(0x35D7B8u, 0x35E0A4u, {I(a0)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (!(v0 != 0))
    {
        result = 0;
        goto done;
    }
    c.put32(a1, c.s32((s0 + 0x10u)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035e0f0.c

// getElemInfPtr
template <class Env>
bool f35E0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t id{};
    uint32_t tbl{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    o = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    tbl = c.u32((o + 0x4u));
    c.call(0x35D7B8u, 0x35E10Cu, {I(o)}); // isEffectiveVer
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0x0u;
        goto done;
    }
    c.tail(0x35DA58u, {I(tbl), I(id)}); // searchStmId
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// SFH_AnlyElemLayer
template <class Env>
bool f35E1B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t s2{};
    int32_t s0{};
    uint32_t s1{};
    int32_t v0{};
    int32_t v1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s2 = a2;
    s0 = (a1 & 255);
    c.put32(s2, 0);
    c.call(0x35E0F0u, 0x35E1E0u, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (!(s1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E1F4u, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    v0 = t2;
    if (v0 != 192)
    {
        result = 0;
        goto done;
    }
    v1 = static_cast<int32_t>(c.u8((s1 + 0x19u)));
    if (v1 != 1)
    {
        result = 0;
        goto done;
    }
    v1 = static_cast<int32_t>(c.u8((s1 + 0x1Au)));
    c.put32(s2, v1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// SFH_AnlyElemChNum
template <class Env>
bool f35E238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    uint32_t s1{};
    int32_t r{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s0 = (a1 & 255);
    c.put32(a2, 0);
    c.call(0x35E0F0u, 0x35E260u, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (!(s1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E274u, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 192)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, static_cast<int32_t>(c.u8((s1 + 0x1Bu))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyElemSmpHz
template <class Env>
bool f35E2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t s1{};
    int32_t s0{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s0 = (a1 & 255);
    c.put32(a2, 0);
    c.call(0x35E0F0u, 0x35E2D0u, {I(static_cast<uint32_t>(a0)), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (s1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E2E4u, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 192)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, c.s32((s1 + 0x1Cu)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyElemCodecVid
template <class Env>
bool f35E318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    int32_t s1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32(a2, (-1));
    s0 = (a1 & 255);
    c.call(0x35E0F0u, 0x35E344u, {I(static_cast<uint32_t>(a0)), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = static_cast<int32_t>(t1);
    if (s1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E358u, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 224)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, static_cast<int32_t>(c.u8((static_cast<uint32_t>(s1) + 0x19u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyElemBitRate
template <class Env>
bool f35E388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t s1{};
    int32_t s0{};
    int32_t v1{};
    int32_t a0t{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s0 = (a1 & 255);
    c.put32(a2, 0);
    c.call(0x35E0F0u, 0x35E3B0u, {I(static_cast<uint32_t>(a0)), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (s1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E3C4u, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 224)
    {
        result = 0;
        goto done;
    }
    v1 = static_cast<int32_t>(c.u16((s1 + 0x1Au)));
    a0t = (v1 ^ 0xFFFF);
    v1 = (a0t != 0 ? v1 : 0);
    c.put32(a2, v1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// SFH_AnlyElemPicSz
template <class Env>
bool f35E400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t out1{};
    uint32_t out2{};
    int32_t s0{};
    uint32_t s1{};
    uint32_t p{};
    uint32_t b0{};
    uint32_t b1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    out1 = static_cast<uint32_t>(c.arg(2));
    out2 = static_cast<uint32_t>(c.arg(3));
    s0 = (a1 & 255);
    c.put32(out1, 0);
    c.put32(out2, 0);
    c.call(0x35E0F0u, 0x35E434u, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (!(s1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E448u, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 224)
    {
        result = 0;
        goto done;
    }
    p = (s1 + 0x1Cu);
    b0 = static_cast<uint32_t>(c.u8(p));
    c.put32(out1, static_cast<int32_t>(b0));
    b0 = b0 << 4;
    b0 = b0 | static_cast<uint32_t>((static_cast<int32_t>(c.u8((p + 0x1u))) >> 4));
    c.put32(out1, static_cast<int32_t>(b0));
    b1 = static_cast<uint32_t>(c.u8((p + 0x1u)));
    c.put32(out2, static_cast<int32_t>(b1));
    b1 = b1 << 8;
    b1 = b1 | static_cast<uint32_t>(c.u8((p + 0x2u)));
    b1 = b1 & 0xFFFu;
    c.put32(out2, static_cast<int32_t>(b1));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// SFH_AnlyElemPicRate
template <class Env>
bool f35E4B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    int32_t s1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32(a2, 0);
    s0 = (a1 & 255);
    c.call(0x35E0F0u, 0x35E4D8u, {I(static_cast<uint32_t>(a0)), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = static_cast<int32_t>(t1);
    if (s1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9E8u, 0x35E4ECu, {I(s0)}); // chkStmId
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 224)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E8F8u, 0x35E500u, {I(static_cast<int32_t>(c.u8((static_cast<uint32_t>(s1) + 0x1Fu))))}); // getPicRate
    t3 = static_cast<int32_t>(c.v0());
    c.put32(a2, t3);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFH_AnlyFtrColType
template <class Env>
bool f35E520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    int32_t s1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32(a2, (-1));
    s0 = (a1 & 255);
    c.call(0x35E0F0u, 0x35E54Cu, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = static_cast<int32_t>(t1);
    if (s1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E564u, {I(s0), I(static_cast<uint32_t>(s1))}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, static_cast<int32_t>(c.u8((static_cast<uint32_t>(s1) + 0x21u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyFtrPicType
template <class Env>
bool f35E590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    int32_t s1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32(a2, (-1));
    s0 = (a1 & 255);
    c.call(0x35E0F0u, 0x35E5BCu, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = static_cast<int32_t>(t1);
    if (s1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E5D4u, {I(s0), I(static_cast<uint32_t>(s1))}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, static_cast<int32_t>(c.u8((static_cast<uint32_t>(s1) + 0x22u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyFtrFixFlg
template <class Env>
bool f35E600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    int32_t s0{};
    int32_t s1{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.put32(a2, 0);
    s0 = (a1 & 255);
    c.call(0x35E0F0u, 0x35E628u, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = static_cast<int32_t>(t1);
    if (s1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E640u, {I(s0), I(static_cast<uint32_t>(s1))}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, (static_cast<int32_t>(c.u8((static_cast<uint32_t>(s1) + 0x23u))) & 1));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e140.c

// SFH_AnlyFtrShcFixFlg
template <class Env>
bool f35E670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t out{};
    uint32_t p{};
    uint8_t k{};
    uint8_t b{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    k = static_cast<uint8_t>((a1 & 255));
    c.put32(out, 0);
    c.call(0x35E0F0u, 0x35E698u, {I(a0), I(static_cast<int32_t>(k))}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E6B0u, {I(static_cast<int32_t>(k)), I(p)}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    b = static_cast<uint8_t>((static_cast<int32_t>(c.u8((p + 0x23u))) & 16));
    c.put32(out, static_cast<int32_t>(static_cast<int32_t>(b) != 0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFH_AnlyFtrExpand
template <class Env>
bool f35E6E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t s1{};
    int32_t s0{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s0 = (a1 & 255);
    c.put32(a2, 0);
    c.call(0x35E0F0u, 0x35E710u, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (s1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E728u, {I(s0), I(s1)}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, static_cast<int32_t>(c.u8((s1 + 0x24u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325468.c

// SFH_AnlyFtrGopN
template <class Env>
bool f35E758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    uint32_t arg2{};
    int32_t b{};
    uint32_t p{};
    int32_t v{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    arg2 = static_cast<uint32_t>(c.arg(2));
    b = (arg1 & 255);
    c.put32(arg2, (-1));
    c.call(0x35E0F0u, 0x35E788u, {I(arg0), I(b)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E7A0u, {I(b), I(p)}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    v = static_cast<int32_t>(c.u8((p + 0x25u)));
    c.put32(arg2, v);
    if (v >= 64)
    {
        c.put32(arg2, (-1));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFH_AnlyFtrGopM
template <class Env>
bool f35E7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    uint32_t arg2{};
    int32_t b{};
    uint32_t p{};
    int32_t v{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    arg2 = static_cast<uint32_t>(c.arg(2));
    b = (arg1 & 255);
    c.put32(arg2, (-1));
    c.call(0x35E0F0u, 0x35E810u, {I(arg0), I(b)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E828u, {I(b), I(p)}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    v = static_cast<int32_t>(c.u8((p + 0x26u)));
    c.put32(arg2, v);
    if (v >= 64)
    {
        c.put32(arg2, (-1));
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035e8.c

// SFH_AnlyFtrFxType
template <class Env>
bool f35E868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t s1{};
    int32_t s0{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s0 = (a1 & 255);
    c.put32(a2, (-1));
    c.call(0x35E0F0u, 0x35E89Cu, {I(a0), I(s0)}); // getElemInfPtr
    t1 = static_cast<uint32_t>(c.v0());
    s1 = t1;
    if (s1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E9A8u, 0x35E8B4u, {I(s0), I(s1)}); // isEnableVidFtr
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((static_cast<uint32_t>(a0) + 0xCu)) < 210)
    {
        result = 0;
        goto done;
    }
    c.put32(a2, static_cast<int32_t>(c.u8((s1 + 0x27u))));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035e8f8.c

// getPicRate
template <class Env>
bool f35E8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    switch (a0)
    {
        case 1:;
        result = 0x5DA8;
        goto done;
        case 2:;
        result = 0x5DC0;
        goto done;
        case 3:;
        result = 0x61A8;
        goto done;
        case 4:;
        result = 0x7512;
        goto done;
        case 5:;
        result = 0x7530;
        goto done;
        case 6:;
        result = 0xC350;
        goto done;
        case 7:;
        result = 0xEA24;
        goto done;
        case 8:;
        result = 0xEA60;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035e8.c

// isEnableAudFtr
template <class Env>
bool f35E968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t e{};
    int32_t nz{};
    int32_t lt{};
    int32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    c.call(0x35E9E8u, 0x35E97Cu, {I(static_cast<uint32_t>(id))}); // chkStmId
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 192)
    {
        result = 0;
        goto done;
    }
    nz = static_cast<int32_t>(static_cast<int32_t>(c.u8((e + 0x20u))) != 0);
    lt = static_cast<int32_t>(static_cast<int32_t>(c.u8((e + 0x20u))) < 2);
    result = static_cast<int32_t>(((lt != 0) && (nz != 0)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// isEnableVidFtr
template <class Env>
bool f35E9A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t id{};
    uint32_t e{};
    int32_t nz{};
    int32_t lt{};
    int32_t t1{};
    int32_t result{};
    id = static_cast<int32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    c.call(0x35E9E8u, 0x35E9BCu, {I(static_cast<uint32_t>(id))}); // chkStmId
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 224)
    {
        result = 0;
        goto done;
    }
    nz = static_cast<int32_t>(static_cast<int32_t>(c.u8((e + 0x20u))) != 0);
    lt = static_cast<int32_t>(static_cast<int32_t>(c.u8((e + 0x20u))) < 2);
    result = static_cast<int32_t>(((lt != 0) && (nz != 0)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// chkStmId
template <class Env>
bool f35E9E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t id{};
    int32_t result{};
    id = static_cast<uint32_t>(c.arg(0));
    if ((id - 0xC0u) < 0x20u)
    {
        result = 192;
        goto done;
    }
    if ((id - 0xE0u) < 0x10u)
    {
        result = 224;
        goto done;
    }
    if (id == 0xBDu)
    {
        goto L1_bd;
    }
    if (id != 0xBFu)
    {
        result = 0;
        goto done;
    }
    L1_bd:;
    result = 189;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFX_SetClipping
template <class Env>
bool f35EA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t b{};
    int32_t c_{};
    int32_t d{};
    int32_t e{};
    int32_t f{};
    self = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    d = static_cast<int32_t>(c.arg(3));
    e = static_cast<int32_t>(c.arg(4));
    f = static_cast<int32_t>(c.arg(5));
    c.put32((b + 0x44u), e);
    c.put32((b + 0x48u), f);
    c.tail(0x35FD98u, {I(b), I(c_), I(d)}); // SFX_ShiftYccPtrByPix
done:
    return c.leave();
}

// Obj35E8_StepCounter_EA60
template <class Env>
bool f35EA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t v0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v1 = c.s32((a0 + 0xCu));
    v0 = c.s32((a0 + 0x10u));
    a1 = c.s32((a0 + 0x4u));
    c.put32((a0 + 0x10u), sub(int32_t{0}, v0));
    c.put32((a0 + 0x4u), (add(a1, (mul(v0, (sub(v1, 1)))))));
done:
    return c.leave();
}

// sfxcnv_IsCnvUpHalf
template <class Env>
bool f35EA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    int32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((a + 0x4u)))
    {
        case 17:;
        case 49:;
        case 65:;
        case 81:;
        case 97:;
        case 113:;
        case 241:;
        case 273:;
        case 0x1001:;
        result = 0;
        goto done;
        case 33:;
        case 257:;
        result = 1;
        goto done;
        default:;
        c.call(0x35FBD8u, 0x35EB50u, {I(0x0u), I(0x0u), I(0x459C70u)}); // SFXLIB_Error
        result = 0;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFX_DecideTableAlph3
template <class Env>
bool f35EB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    int32_t mode{};
    int32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    if (c.s32((a + 0x4u)) == 81)
    {
        result = 4;
        goto done;
    }
    if (c.s32((a + 0x4u)) == 97)
    {
        result = 5;
        goto done;
    }
    if (c.s32((b + 0x94u)) == 81)
    {
        result = 4;
        goto done;
    }
    mode = 5;
    result = mode;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFX_MakeTable
template <class Env>
bool f35EB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    int32_t mode{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    mode = static_cast<int32_t>(c.arg(2));
    c.tail(0x35EBB0u, {I(a), I(b), I(mode)}); // func_0035EBB0
done:
    return c.leave();
}

// ---- src/cod/0035ebb0.c

// func_0035EBB0
template <class Env>
bool f35EBB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x35ED08u, 0x35EBD8u, {I(a0), I(a2)}); // sfxcnv_IsNeedUpdateTbl
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 1)
    {
        result = r;
        goto done;
    }
    c.put32((a0 + 0x34u), a2);
    switch (a2)
    {
        case 11:;
        case 13:;
        c.tail(0x35EDA8u, {I(a0), I(a1)}); // sfxcnv_MakeZTbl
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
        case 2:;
        c.tail(0x35EE98u, {I(a0), I(a1)}); // func_0035EE98
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
        case 4:;
        c.tail(0x35EEB8u, {I(a0), I(a1)}); // func_0035EEB8
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
        case 5:;
        c.tail(0x35EED8u, {I(a0), I(a1)}); // func_0035EED8
        t5 = static_cast<int32_t>(c.v0());
        result = t5;
        goto done;
        case 21:;
        c.tail(0x35EEF8u, {I(a0), I(a1)}); // sfxcnv_MakeColAdjTbl
        t6 = static_cast<int32_t>(c.v0());
        result = t6;
        goto done;
        case 1:;
        c.tail(0x35EDC8u, {I(a0), I(a1)}); // func_0035EDC8
        t7 = static_cast<int32_t>(c.v0());
        result = t7;
        goto done;
        case 0:;
        case 3:;
        case 6:;
        case 7:;
        case 100:;
        default:;
        c.tail(0x35FBD8u, {I(a0), I(a1), I(0x459CA0u)}); // SFXLIB_Error
        t8 = static_cast<int32_t>(c.v0());
        result = t8;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035ed08.c

// sfxcnv_IsNeedUpdateTbl
template <class Env>
bool f35ED08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfx{};
    uint32_t mode{};
    int32_t need{};
    int32_t result{};
    int32_t t1{};
    sfx = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    need = 1;
    if (c.s32((sfx + 0x34u)) == 100)
    {
        result = 0;
        goto done;
    }
    if (static_cast<uint32_t>(c.s32((sfx + 0x34u))) == mode)
    {
        switch (mode)
        {
            case 0u:;
            break;
            case 1u:;
            need = 0;
            break;
            case 2u:;
            c.call(0x36CC78u, 0x35ED88u, {I(static_cast<uint32_t>(c.s32((sfx + 0x30u))))}); // func_0036CC78
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 1)
            {
                need = 0;
            }
            break;
            case 4u:;
            case 5u:;
            case 0x15u:;
            need = 0;
            break;
            case 0x64u:;
            break;
        }
    }
    result = need;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035e8.c

// sfxcnv_MakeZTbl
template <class Env>
bool f35EDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c.tail(0x3603D8u, {I(c.s32((a + 0x24u))), I(c.s32((b + 0x4Cu))), I(c.u32((a + 0x38u)))}); // SFXZ_MakeCnvZTbl
done:
    return c.leave();
}

// func_0035EDC8
template <class Env>
bool f35EDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    a = static_cast<uint32_t>(c.arg(0));
    c.tail(0x35EDE0u, {I(c.u32((a + 0x38u)))}); // SFXCNV_MakeCcirFromY
done:
    return c.leave();
}

// SFXCNV_MakeCcirFromY
template <class Env>
bool f35EDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    t = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 16)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((t + static_cast<uint32_t>(i)), 0u);
        }
        i = add(i, 1);
    }
    i = 16;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 236)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8((t + static_cast<uint32_t>(i)), static_cast<uint8_t>(toInt((fmul(toFloat((sub(i, 16))), 0.582f)))));
        }
        i = add(i, 1);
    }
    i = 236;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put8((t + static_cast<uint32_t>(i)), 0x80u);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// func_0035EE98
template <class Env>
bool f35EE98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c.tail(0x36CBC0u, {I(c.s32((a + 0x30u))), I(c.s32((b + 0x4Cu))), I(c.u32((a + 0x38u)))}); // SFXA_MakeAlpLumiTbl
done:
    return c.leave();
}

// func_0035EEB8
template <class Env>
bool f35EEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c.tail(0x36CC08u, {I(c.s32((a + 0x30u))), I(c.s32((b + 0x4Cu))), I(c.u32((a + 0x38u)))}); // SFXA_MakeAlp3110Tbl
done:
    return c.leave();
}

// func_0035EED8
template <class Env>
bool f35EED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c.tail(0x36CC40u, {I(c.s32((a + 0x30u))), I(c.s32((b + 0x4Cu))), I(c.u32((a + 0x38u)))}); // SFXA_MakeAlp3211Tbl
done:
    return c.leave();
}

// Obj35E8_SetField_68
template <class Env>
bool f35EF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x68u), a1);
done:
    return c.leave();
}

// Obj35E8_SetField_6C
template <class Env>
bool f35EF38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x6Cu), a1);
done:
    return c.leave();
}

// Obj35E8_SetIndirect_30_18
template <class Env>
bool f35EF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(c.s32((a0 + 0x30u)), 24))), a1);
done:
    return c.leave();
}

// Obj35E8_SetIndirect_30_20
template <class Env>
bool f35EF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(c.s32((a0 + 0x30u)), 32))), a1);
done:
    return c.leave();
}

// Obj35E8_SetIndirect_30_1C
template <class Env>
bool f35EF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(static_cast<uint32_t>((add(c.s32((a0 + 0x30u)), 28))), a1);
done:
    return c.leave();
}

// Obj35E8_SetField_70
template <class Env>
bool f35EF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x70u), a1);
done:
    return c.leave();
}

// func_0035EF78
template <class Env>
bool f35EF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    int32_t c_{};
    int32_t type{};
    int32_t t1{};
    int32_t t2{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    type = c.s32((a + 0x4u));
    if (type == 0)
    {
        c.call(0x35F830u, 0x35EFB4u, {I(b), I(0x459ED8u)}); // func_0035F830
        t1 = static_cast<int32_t>(c.v0());
        c.put32((a + 0x4u), t1);
    }
    switch (type)
    {
        case 17:;
        if (c.s32((b + 0x90u)) != 1)
        {
            c.tail(0x35F1D0u, {I(a), I(b), I(c_), I(0)}); // sfxcnv_ExecCnvFrmByCbFunc
            goto done;
        }
        case 0x1001:;
        c.call(0x35EB98u, 0x35F08Cu, {I(a), I(b), I(21)}); // SFX_MakeTable
        c.tail(0x35F1D0u, {I(a), I(b), I(c_), I(1)}); // sfxcnv_ExecCnvFrmByCbFunc
        goto done;
        case 33:;
        c.call(0x35EB98u, 0x35F0C4u, {I(a), I(b), I(1)}); // SFX_MakeTable
        c.tail(0x35F3C8u, {I(a), I(b), I(c_)}); // sfxcnv_ExecFullAlphaByCbFunc
        goto done;
        case 49:;
        c.call(0x35EB98u, 0x35F100u, {I(a), I(b), I(2)}); // SFX_MakeTable
        c.tail(0x35F1D0u, {I(a), I(b), I(c_), I(1)}); // sfxcnv_ExecCnvFrmByCbFunc
        goto done;
        case 65:;
        case 81:;
        case 97:;
        c.call(0x35EB60u, 0x35F13Cu, {I(a), I(b)}); // SFX_DecideTableAlph3
        t2 = static_cast<int32_t>(c.v0());
        c.call(0x35EB98u, 0x35F14Cu, {I(a), I(b), I(t2)}); // SFX_MakeTable
        c.tail(0x35F1D0u, {I(a), I(b), I(c_), I(1)}); // sfxcnv_ExecCnvFrmByCbFunc
        goto done;
        case 257:;
        c.tail(0x35F1D0u, {I(a), I(b), I(c_), I(0)}); // sfxcnv_ExecCnvFrmByCbFunc
        goto done;
        case 113:;
        case 241:;
        case 273:;
        default:;
        c.tail(0x35FBD8u, {I(a), I(b), I(0x459EE0u)}); // SFXLIB_Error
        goto done;
    }
done:
    return c.leave();
}

// ---- src/cod/0035f288.c

// sfxcnv_MakeCftSrcBuf
template <class Env>
bool f35F288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfx{};
    uint32_t src{};
    uint32_t inf{};
    sfx = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    inf = static_cast<uint32_t>(c.arg(2));
    switch (c.u32(src))
    {
        case 1u:;
        c.put32(inf, c.u32(src));
        c.put32((inf + 0x4u), c.u32((src + 0x4u)));
        c.put32((inf + 0x8u), c.s32((src + 0x44u)));
        c.put32((inf + 0xCu), c.s32((src + 0xCu)));
        c.put32((inf + 0x10u), c.s32((src + 0x8u)));
        break;
        case 2u:;
        c.put32(inf, 1u);
        c.put32((inf + 0x4u), c.u32((src + 0x4u)));
        c.put32((inf + 0x8u), c.s32((src + 0x44u)));
        c.put32((inf + 0xCu), c.s32((src + 0xCu)));
        c.put32((inf + 0x10u), c.s32((src + 0x8u)));
        break;
        case 3u:;
        c.put32(inf, c.u32(src));
        c.put32((inf + 0x4u), c.u32((src + 0x4u)));
        c.put32((inf + 0x8u), c.s32((src + 0x44u)));
        c.put32((inf + 0x14u), c.u32((src + 0x14u)));
        c.put32((inf + 0xCu), c.s32((src + 0xCu)));
        c.put32((inf + 0x24u), c.u32((src + 0x24u)));
        c.put32((inf + 0x10u), c.s32((src + 0x8u)));
        c.put32((inf + 0x18u), (quotient(c.s32((src + 0x44u)), 2)));
        c.put32((inf + 0x1Cu), c.s32((src + 0x1Cu)));
        c.put32((inf + 0x20u), c.s32((src + 0x18u)));
        c.put32((inf + 0x28u), (quotient(c.s32((src + 0x44u)), 2)));
        c.put32((inf + 0x2Cu), c.s32((src + 0x2Cu)));
        c.put32((inf + 0x30u), c.s32((src + 0x28u)));
        break;
        default:;
        c.tail(0x35FBD8u, {I(sfx), I(src), I(0x459F20u)}); // SFXLIB_Error
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00347868.c

// SFX_Make1PlaneCftDstBuf
template <class Env>
bool f35F578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t a3{};
    int32_t a4{};
    int32_t a5{};
    int32_t a6{};
    int32_t a7{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int32_t>(c.arg(5));
    a6 = static_cast<int32_t>(c.arg(6));
    a7 = static_cast<int32_t>(c.arg(7));
    c.call(0x35EA30u, 0x35F5B4u, {I(a0), I(a1), I(a4), I(a5), I(a6), I(a7)}); // SFX_SetClipping
    c.call(0x35F5F0u, 0x35F5CCu, {I(a0), I(static_cast<uint32_t>(a1)), I(static_cast<uint32_t>(a2)), I(a3), I(0)}); // sfxcnv_MakeDstBufInf
    c.put32(a3, 1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035f5f0.c

// sfxcnv_MakeDstBufInf
template <class Env>
bool f35F5F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t inf{};
    uint32_t buf{};
    uint32_t tbl{};
    int32_t idx{};
    int32_t pitch{};
    int32_t t1{};
    stm = static_cast<uint32_t>(c.arg(0));
    inf = static_cast<uint32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    tbl = static_cast<uint32_t>(c.arg(3));
    idx = static_cast<int32_t>(c.arg(4));
    c.put32(((tbl + static_cast<uint32_t>(idx) * 16u) + 0x4u), buf);
    c.put32(((tbl + static_cast<uint32_t>(idx) * 16u) + 0x8u), c.s32((inf + 0x44u)));
    c.call(0x35EA88u, 0x35F630u, {I(stm)}); // sfxcnv_IsCnvUpHalf
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.put32(((tbl + static_cast<uint32_t>(idx) * 16u) + 0xCu), (quotient(c.s32((inf + 0x48u)), 2)));
    }
    else
    {
        c.put32(((tbl + static_cast<uint32_t>(idx) * 16u) + 0xCu), c.s32((inf + 0x48u)));
    }
    if (c.s32((stm + 0x8u)) != 0)
    {
        pitch = c.s32((stm + 0x8u));
    }
    else
    {
        pitch = c.s32((inf + 0x44u));
    }
    c.put32(((tbl + static_cast<uint32_t>(idx) * 16u) + 0x10u), pitch);
done:
    return c.leave();
}

// ---- src/cod/0035f698.c

// func_0035F698
template <class Env>
bool f35F698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    uint32_t inf{};
    int32_t c_{};
    uint32_t fn{};
    uint32_t dec{};
    stm = static_cast<uint32_t>(c.arg(0));
    inf = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    fn = 0x0u;
    c.put32((stm + 0x50u), 0);
    dec = 0x0u;
    if (c.s32(inf) == 1)
    {
        dec = 0x3634E0u;
    }
    c.call(0x35EF30u, 0x35F6E8u, {I(stm), I(dec)}); // Obj35E8_SetField_68
    if (c.s32(inf) == 1)
    {
        fn = 0x366840u;
    }
    else
    {
        if (c.s32(inf) == 2)
        {
            fn = 0x366678u;
        }
    }
    c.call(0x35EF38u, 0x35F71Cu, {I(stm), I(fn)}); // Obj35E8_SetField_6C
    c.call(0x35EF40u, 0x35F72Cu, {I(stm), I(0x365EC0u)}); // Obj35E8_SetIndirect_30_18
    c.call(0x35EF50u, 0x35F73Cu, {I(stm), I(0x366368u)}); // Obj35E8_SetIndirect_30_20
    c.call(0x35EF60u, 0x35F74Cu, {I(stm), I(0x366110u)}); // Obj35E8_SetIndirect_30_1C
    c.call(0x35EF70u, 0x35F75Cu, {I(stm), I(0x3665C0u)}); // Obj35E8_SetField_70
    c.tail(0x35EF78u, {I(stm), I(inf), I(c_)}); // func_0035EF78
done:
    return c.leave();
}

// ---- src/cod/00359270.c

// func_0035F788
template <class Env>
bool f35F788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x50u), 0);
    c.call(0x35EF30u, 0x35F7B8u, {I(a0), I(0x365D18u)}); // Obj35E8_SetField_68
    c.call(0x35EF38u, 0x35F7C8u, {I(a0), I(0x366730u)}); // Obj35E8_SetField_6C
    c.call(0x35EF40u, 0x35F7D8u, {I(a0), I(0x365EC0u)}); // Obj35E8_SetIndirect_30_18
    c.call(0x35EF50u, 0x35F7E8u, {I(a0), I(0x366368u)}); // Obj35E8_SetIndirect_30_20
    c.call(0x35EF60u, 0x35F7F8u, {I(a0), I(0x366110u)}); // Obj35E8_SetIndirect_30_1C
    c.call(0x35EF70u, 0x35F808u, {I(a0), I(0x3665C0u)}); // Obj35E8_SetField_70
    c.tail(0x35EF78u, {I(a0), I(a1), I(a2)}); // func_0035EF78
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035f830.c

// func_0035F830
template <class Env>
bool f35F830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 17;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003451d8.c

// SFX_Init
template <class Env>
bool f35F838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    if (c.s32(0x3EE330u) <= 0)
    {
        c.call(0x35F8A8u, 0x35F85Cu, {}); // Obj0000_Get_D_00459FA8_35F8A8
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(0x766CA0u, t1);
        c.call(0x35F8B8u, 0x35F86Cu, {}); // sfx_InitLibWork
        c.call(0x35FE60u, 0x35F874u, {}); // func_0035FE60
        c.call(0x35FE90u, 0x35F87Cu, {}); // SFXZ_Init
        c.call(0x36CA50u, 0x35F884u, {}); // SFXA_Init
        c.put32(0x3EE334u, 0);
        c.put32(0x3EE330u, (add(c.s32(0x3EE330u), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_00459FA8_35F8A8
template <class Env>
bool f35F8A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x459FA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035f8b8.c

// sfx_InitLibWork
template <class Env>
bool f35F8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A52F0u, 0x35F8DCu, {I(0x3EE338u), I(0), I(1224)}); // func_003A52F0
    c.put32(0x3EE33Cu, 8);
    c.call(0x35FC18u, 0x35F8ECu, {I(1)}); // Obj0000_Set_D_003EE34C_35FC18
    c.tail(0x360CA0u, {}); // CFT_Init
done:
    return c.leave();
}

// ---- src/cod/0035f900.c

// SFX_Finish
template <class Env>
bool f35F900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3EE330u) > 0)
    {
        c.call(0x35FEE8u, 0x35F924u, {}); // func_0035FEE8
        c.call(0x36CAA8u, 0x35F92Cu, {}); // func_0036CAA8
        c.call(0x35FE78u, 0x35F934u, {}); // func_0035FE78
        c.call(0x360CC8u, 0x35F93Cu, {}); // func_00360CC8
        c.put32(0x3EE330u, sub(c.s32(0x3EE330u), 1));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003EE340_Args_0_1_35F958
template <class Env>
bool f35F958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x3EE340u, a0);
    c.put32(0x3EE344u, a1);
done:
    return c.leave();
}

// ---- src/cod/0035f970.c

// SFX_Create
template <class Env>
bool f35F970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t work{};
    int32_t size{};
    int32_t a2{};
    int32_t a3{};
    uint32_t hn{};
    uint32_t zhn{};
    uint32_t ahn{};
    uint32_t t1{};
    uint32_t result{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    work = static_cast<int32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x35FA88u, 0x35F9A0u, {}); // sfx_SearchFreeHn
    t1 = static_cast<uint32_t>(c.v0());
    hn = t1;
    if (hn == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x35FB78u, 0x35F9BCu, {I(size), I(a2), I(a3)}); // func_0035FB78
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 1)
    {
        c.call(0x35FBD8u, 0x35F9E0u, {I(0x0u), I(0x0u), I(0x459FE0u)}); // SFXLIB_Error
        result = 0x0u;
        goto done;
    }
    c.call(0x35FAD8u, 0x35F9F0u, {I(hn), I(work), I(size)}); // StageBuf_init
    c.call(0x35FEF0u, 0x35F9F8u, {}); // func_0035FEF0
    t3 = static_cast<uint32_t>(c.v0());
    zhn = t3;
    if (zhn == 0x0u)
    {
        c.call(0x35FBD8u, 0x35FA3Cu, {I(0x0u), I(0x0u), I(0x45A010u)}); // SFXLIB_Error
        c.call(0x35FB88u, 0x35FA44u, {I(static_cast<int32_t>(hn))}); // SFX_Destroy
        result = 0x0u;
        goto done;
    }
    c.put32((hn + 0x24u), zhn);
    c.call(0x36CAB0u, 0x35FA14u, {}); // func_0036CAB0
    t4 = static_cast<uint32_t>(c.v0());
    ahn = t4;
    if (ahn == 0x0u)
    {
        c.call(0x35FBD8u, 0x35FA3Cu, {I(0x0u), I(0x0u), I(0x45A030u)}); // SFXLIB_Error
        c.call(0x35FB88u, 0x35FA44u, {I(static_cast<int32_t>(hn))}); // SFX_Destroy
        result = 0x0u;
        goto done;
    }
    c.put32(0x3EE338u, add(c.s32(0x3EE338u), 1));
    c.put32((hn + 0x30u), ahn);
    result = hn;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035fa88.c

// sfx_SearchFreeHn
template <class Env>
bool f35FA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    n = c.s32(0x3EE33Cu);
    p = 0x3EE350u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((p + static_cast<uint32_t>(i) * 148u)) == 0)
            {
                result = (p + static_cast<uint32_t>(i) * 148u);
                goto done;
            }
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

// ---- src/cod/003363f8.c

// StageBuf_init
template <class Env>
bool f35FAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t buf{};
    int32_t size{};
    int32_t base{};
    self = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<int32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x35FB04u, {I(self), I(0), I(0x94u)}); // func_003A52F0
    base = ((sub((add(buf, 32)), 1)) & (-32));
    c.put32((self + 0x4u), 0);
    c.put32((self + 0x8u), 0);
    c.put32((self + 0xCu), 0);
    c.put32((self + 0x28u), 1);
    c.put32((self + 0x2Cu), 0);
    c.put32((self + 0x34u), 0);
    c.put32((self + 0x38u), base);
    c.put32((self + 0x3Cu), (add(base, 1024)));
    c.put32((self + 0x40u), (add(base, 2048)));
    c.put32((self + 0x44u), (add(base, 3072)));
    c.put32((self + 0x50u), buf);
    c.put32((self + 0x54u), size);
    c.put32((self + 0x58u), (-1));
    c.put32((self + 0x64u), 0);
    c.put32(self, 1);
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_0035FB78
template <class Env>
bool f35FB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t size{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    size = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    result = static_cast<int32_t>(size >= 0x181F);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFX_Destroy
template <class Env>
bool f35FB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t s0{};
    int32_t arg{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (!(a0 != 0))
    {
        goto done;
    }
    arg = c.s32(static_cast<uint32_t>((add(a0, 36))));
    s0 = c.s32(static_cast<uint32_t>((add(a0, 48))));
    c.put32(static_cast<uint32_t>(a0), 0);
    c.call(0x35FFB0u, 0x35FBACu, {I(arg)}); // sfd_ReleaseHn
    c.call(0x36CB98u, 0x35FBB4u, {I(s0)}); // sfxalp_ReleaseHn
    c.put32(0x3EE338u, (sub(c.s32(0x3EE338u), 1)));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003EE34C_35FC18
template <class Env>
bool f35FC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3EE34Cu, a0);
done:
    return c.leave();
}

// Obj0000_Get_D_003EE34C_35FC28
template <class Env>
bool f35FC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3EE34Cu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c708.c

// SetField_1_35FC58
template <class Env>
bool f35FC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x4u), a1);
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_0035FC60
template <class Env>
bool f35FC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32((a0 + 0x8u), a1);
    c.put32((a0 + 0xCu), a2);
done:
    return c.leave();
}

// ---- src/cod/0033c708.c

// SetField_4_35FC78
template <class Env>
bool f35FC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x10u), a1);
done:
    return c.leave();
}

// ---- src/cod/0035fc88.c

// SFX_SetTagInf
template <class Env>
bool f35FC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t data{};
    int32_t len{};
    uint32_t rec{};
    uint32_t sfxz{};
    uint32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    rec = (hn + 0x14u);
    c.put32((rec + 0x4u), data);
    c.put32((rec + 0x8u), len);
    sfxz = c.u32((hn + 0x24u));
    c.put32(sp, data);
    c.put32((sp + 0x4u), len);
    c.call(0x33ADF8u, 0x35FCD8u, {I(sp), I(0x45A050u), I(0x45A058u), I((sp + 0x10u))}); // SJ_SearchTag
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        c.call(0x35FFD8u, 0x35FCF0u, {I(sfxz), I(0x0u), I(0)}); // SFXZ_SetTagInf
    }
    else
    {
        c.call(0x35FFD8u, 0x35FD04u, {I(sfxz), I(c.u32((sp + 0x10u))), I(c.s32((sp + 0x14u)))}); // SFXZ_SetTagInf
    }
    c.put32(rec, 1);
done:
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// SFX_GetTagInf
template <class Env>
bool f35FD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t o1{};
    uint32_t o2{};
    uint32_t p{};
    int32_t u{};
    base = static_cast<uint32_t>(c.arg(0));
    o1 = static_cast<uint32_t>(c.arg(1));
    o2 = static_cast<uint32_t>(c.arg(2));
    p = (base + 0x14u);
    if (c.s32(p) == 1)
    {
        u = c.s32((p + 0x4u));
        c.put32(o2, c.s32((p + 0x8u)));
        c.put32(o1, u);
    }
    else
    {
        c.put32(o1, 0);
        c.put32(o2, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0035fd58.c

// Forward36CC80_35FD58
template <class Env>
bool f35FD58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x36CC80u, {I(c.s32((a0 + 0x30u)))}); // SFXA_SetLumiPrm
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035fd78.c

// func_0035FD78
template <class Env>
bool f35FD78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x64u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// func_0035FE20
template <class Env>
bool f35FE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t k{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    k = static_cast<int32_t>(c.arg(2));
    c.put32((p + 0x8u), (sub(c.s32((p + 0x8u)), n)));
    c.put32(p, (add((add(c.s32(p), (mul(n, c.s32((p + 0x4u)))))), k)));
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0035FE60
template <class Env>
bool f35FE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x360740u, {}); // SUD_Init
done:
    return c.leave();
}

// func_0035FE78
template <class Env>
bool f35FE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3607A0u, {}); // SUD_Finish
done:
    return c.leave();
}

// ---- src/cod/0035fee8.c

// func_0035FEE8
template <class Env>
bool f35FEE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0032f938.c

// func_0035FEF0
template <class Env>
bool f35FEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    int32_t t1{};
    uint32_t result{};
    c.call(0x35FF48u, 0x35FF04u, {}); // sfxzmv_SearchFreeHn
    t1 = static_cast<int32_t>(c.v0());
    s0 = static_cast<uint32_t>(t1);
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x35FF98u, 0x35FF18u, {I(static_cast<int32_t>(s0))}); // sfxzmv_InitHn
    c.put32(0x3EE800u, add(c.s32(0x3EE800u), 1));
    c.put32(s0, 1);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035ff48.c

// sfxzmv_SearchFreeHn
template <class Env>
bool f35FF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    n = c.s32(0x3EE808u);
    p = 0x3EE80Cu;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((p + static_cast<uint32_t>(i) * 76u)) == 0)
            {
                result = (p + static_cast<uint32_t>(i) * 76u);
                goto done;
            }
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

// ---- src/cod/0035ff98.c

// sfxzmv_InitHn
template <class Env>
bool f35FF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x3Cu), 0);
    c.put32((a0 + 0x40u), 0);
    c.put32((a0 + 0x44u), 0);
    c.put32((a0 + 0x48u), 0);
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/0035ffb0.c

// sfd_ReleaseHn
template <class Env>
bool f35FFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn != 0x0u)
    {
        c.put32(hn, 0);
        c.put32(0x3EE800u, (sub(c.s32(0x3EE800u), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/0035ffd8.c

// SFXZ_SetTagInf
template <class Env>
bool f35FFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t state{};
    uint32_t data{};
    int32_t len{};
    uint32_t input{};
    state = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    input = (state + 0x8u);
    c.put32(input, 1);
    c.put32((input + 0x4u), data);
    c.put32((input + 0x8u), len);
    c.tail(0x360000u, {I(state)}); // sfxzmv_SetTagGrp
done:
    return c.leave();
}
}

extern const Function kCode35[460] = {
    {"func_00350040", 0x350040u, &leafEntry<&f350040<kamite::native::RealEnv>>, &g_held<&f350040<kamite::native::RealEnv>>},
    {"sfmps_ReprocessHdr", 0x350048u, &callEntry<&f350048<kamite::native::RealEnv>>, &g_held<&f350048<kamite::native::RealEnv>>},
    {"sfmps_GetHd", 0x3500E8u, &callEntry<&f3500E8<kamite::native::RealEnv>>, &g_held<&f3500E8<kamite::native::RealEnv>>},
    {"func_00350138", 0x350138u, &leafEntry<&f350138<kamite::native::RealEnv>>, &g_held<&f350138<kamite::native::RealEnv>>},
    {"SFD_SetMpvParaTbl", 0x350150u, &loopEntry<&f350150<kamite::native::RealEnv>>, &g_held<&f350150<kamite::native::RealEnv>>},
    {"SFD_CalcYccPlane", 0x350248u, &leafEntry<&f350248<kamite::native::RealEnv>>, &g_held<&f350248<kamite::native::RealEnv>>},
    {"SFD_SetMpvCond", 0x3502D8u, &callEntry<&f3502D8<kamite::native::RealEnv>>, &g_held<&f3502D8<kamite::native::RealEnv>>},
    {"SFMPV_SaveCond", 0x350390u, &callEntry<&f350390<kamite::native::RealEnv>>, &g_held<&f350390<kamite::native::RealEnv>>},
    {"SFMPV_RestoreCond", 0x350418u, &callEntry<&f350418<kamite::native::RealEnv>>, &g_held<&f350418<kamite::native::RealEnv>>},
    {"SFD_SetPicUsrBuf", 0x3504A0u, &callEntry<&f3504A0<kamite::native::RealEnv>>, &g_held<&f3504A0<kamite::native::RealEnv>>},
    {"func_00350528", 0x350528u, &callEntry<&f350528<kamite::native::RealEnv>>, &g_held<&f350528<kamite::native::RealEnv>>},
    {"func_003506D8", 0x3506D8u, &leafEntry<&f3506D8<kamite::native::RealEnv>>, &g_held<&f3506D8<kamite::native::RealEnv>>},
    {"func_003506E0", 0x3506E0u, &callEntry<&f3506E0<kamite::native::RealEnv>>, &g_held<&f3506E0<kamite::native::RealEnv>>},
    {"sfmpv_SetCondY16", 0x3507B0u, &callEntry<&f3507B0<kamite::native::RealEnv>>, &g_held<&f3507B0<kamite::native::RealEnv>>},
    {"sfmpv_ProcessAuxShc", 0x350820u, &callEntry<&f350820<kamite::native::RealEnv>>, &g_held<&f350820<kamite::native::RealEnv>>},
    {"sfmpv_GetTermDst", 0x3508C0u, &leafEntry<&f3508C0<kamite::native::RealEnv>>, &g_held<&f3508C0<kamite::native::RealEnv>>},
    {"sfmpv_ChkPrepFlg", 0x3508D8u, &callEntry<&f3508D8<kamite::native::RealEnv>>, &g_held<&f3508D8<kamite::native::RealEnv>>},
    {"sfmpv_IsPrepEnd", 0x350988u, &callEntry<&f350988<kamite::native::RealEnv>>, &g_held<&f350988<kamite::native::RealEnv>>},
    {"sfmpv_IsPrepFrmEnough", 0x3509E8u, &callEntry<&f3509E8<kamite::native::RealEnv>>, &g_held<&f3509E8<kamite::native::RealEnv>>},
    {"sfmpv_FixedStartTtu", 0x350B38u, &leafEntry<&f350B38<kamite::native::RealEnv>>, &g_held<&f350B38<kamite::native::RealEnv>>},
    {"sfmpv_ChkTermFlg", 0x350B60u, &callEntry<&f350B60<kamite::native::RealEnv>>, &g_held<&f350B60<kamite::native::RealEnv>>},
    {"sfmpv_IsFinalFrmGotten", 0x350BE8u, &callEntry<&f350BE8<kamite::native::RealEnv>>, &g_held<&f350BE8<kamite::native::RealEnv>>},
    {"sfmpv_SetTermDst", 0x350C58u, &leafEntry<&f350C58<kamite::native::RealEnv>>, &g_held<&f350C58<kamite::native::RealEnv>>},
    {"sfmpv_DecodeSomePic", 0x350C78u, &callEntry<&f350C78<kamite::native::RealEnv>>, &g_held<&f350C78<kamite::native::RealEnv>>},
    {"sfmpv_CalcDistance", 0x351108u, &leafEntry<&f351108<kamite::native::RealEnv>>, &g_held<&f351108<kamite::native::RealEnv>>},
    {"sfmpv_CheckViBufSiz", 0x351170u, &callEntry<&f351170<kamite::native::RealEnv>>, &g_held<&f351170<kamite::native::RealEnv>>},
    {"sfmpv_PeekChnk", 0x351780u, &callEntry<&f351780<kamite::native::RealEnv>>, &g_held<&f351780<kamite::native::RealEnv>>},
    {"sfmpv_FixedForSeek", 0x3517D0u, &callEntry<&f3517D0<kamite::native::RealEnv>>, &g_held<&f3517D0<kamite::native::RealEnv>>},
    {"sfmpv_Concat", 0x351888u, &callEntry<&f351888<kamite::native::RealEnv>>, &g_held<&f351888<kamite::native::RealEnv>>},
    {"sfmpv_ConcatSub", 0x3518D8u, &callEntry<&f3518D8<kamite::native::RealEnv>>, &g_held<&f3518D8<kamite::native::RealEnv>>},
    {"sfmpv_CalcVideoTotTime", 0x3519A8u, &callEntry<&f3519A8<kamite::native::RealEnv>>, &g_held<&f3519A8<kamite::native::RealEnv>>},
    {"sfmpv_AddRtotSj", 0x351B70u, &callEntry<&f351B70<kamite::native::RealEnv>>, &g_held<&f351B70<kamite::native::RealEnv>>},
    {"sfmpv_IsTerm", 0x351BB8u, &callEntry<&f351BB8<kamite::native::RealEnv>>, &g_held<&f351BB8<kamite::native::RealEnv>>},
    {"sfmpv_GetTermSrc", 0x351C00u, &leafEntry<&f351C00<kamite::native::RealEnv>>, &g_held<&f351C00<kamite::native::RealEnv>>},
    {"sfmpv_ChkMpvErr", 0x351C18u, &leafEntry<&f351C18<kamite::native::RealEnv>>, &g_held<&f351C18<kamite::native::RealEnv>>},
    {"sfmpv_InitComplementPts", 0x3520B0u, &leafEntry<&f3520B0<kamite::native::RealEnv>>, &g_held<&f3520B0<kamite::native::RealEnv>>},
    {"sfmpv_CalcFrmTtu", 0x352520u, &callEntry<&f352520<kamite::native::RealEnv>>, &g_held<&f352520<kamite::native::RealEnv>>},
    {"sfmpv_ReformTc", 0x3525F0u, &callEntry<&f3525F0<kamite::native::RealEnv>>, &g_held<&f3525F0<kamite::native::RealEnv>>},
    {"sfmpv_DetectTcErr", 0x3526D0u, &callEntry<&f3526D0<kamite::native::RealEnv>>, &g_held<&f3526D0<kamite::native::RealEnv>>},
    {"sfmpv_DoReformTc", 0x352790u, &callEntry<&f352790<kamite::native::RealEnv>>, &g_held<&f352790<kamite::native::RealEnv>>},
    {"sfmpv_Pts2Tc", 0x352888u, &callEntry<&f352888<kamite::native::RealEnv>>, &g_held<&f352888<kamite::native::RealEnv>>},
    {"sfmpv_NextTc", 0x352AA0u, &leafEntry<&f352AA0<kamite::native::RealEnv>>, &g_held<&f352AA0<kamite::native::RealEnv>>},
    {"sfmpv_SetHeadTtu", 0x352B98u, &callEntry<&f352B98<kamite::native::RealEnv>>, &g_held<&f352B98<kamite::native::RealEnv>>},
    {"sfmpv_SetDecTtu", 0x352C78u, &callEntry<&f352C78<kamite::native::RealEnv>>, &g_held<&f352C78<kamite::native::RealEnv>>},
    {"sfmpv_ReadTcode", 0x352DC0u, &leafEntry<&f352DC0<kamite::native::RealEnv>>, &g_held<&f352DC0<kamite::native::RealEnv>>},
    {"sfmpv_SetMpvHd", 0x352F40u, &callEntry<&f352F40<kamite::native::RealEnv>>, &g_held<&f352F40<kamite::native::RealEnv>>},
    {"sfmpv_SetMvInf", 0x353060u, &leafEntry<&f353060<kamite::native::RealEnv>>, &g_held<&f353060<kamite::native::RealEnv>>},
    {"sfmpv_IsSkip", 0x353250u, &callEntry<&f353250<kamite::native::RealEnv>>, &g_held<&f353250<kamite::native::RealEnv>>},
    {"sfmpv_IsDefect", 0x353348u, &leafEntry<&f353348<kamite::native::RealEnv>>, &g_held<&f353348<kamite::native::RealEnv>>},
    {"sfmpv_UpdateDefect", 0x3533A8u, &callEntry<&f3533A8<kamite::native::RealEnv>>, &g_held<&f3533A8<kamite::native::RealEnv>>},
    {"sfmpv_IsSeekSkip", 0x3534B0u, &callEntry<&f3534B0<kamite::native::RealEnv>>, &g_held<&f3534B0<kamite::native::RealEnv>>},
    {"sfmpv_IsPtypeSkip", 0x353500u, &leafEntry<&f353500<kamite::native::RealEnv>>, &g_held<&f353500<kamite::native::RealEnv>>},
    {"sfmpv_IsEmptyBpic", 0x353550u, &callEntry<&f353550<kamite::native::RealEnv>>, &g_held<&f353550<kamite::native::RealEnv>>},
    {"sfmpv_GetDtime", 0x3537A8u, &leafEntry<&f3537A8<kamite::native::RealEnv>>, &g_held<&f3537A8<kamite::native::RealEnv>>},
    {"sfmpv_SkipFrm", 0x3537C0u, &callEntry<&f3537C0<kamite::native::RealEnv>>, &g_held<&f3537C0<kamite::native::RealEnv>>},
    {"sfmpv_SetSkipTtu", 0x3538B0u, &leafEntry<&f3538B0<kamite::native::RealEnv>>, &g_held<&f3538B0<kamite::native::RealEnv>>},
    {"sfmpv_SetFrmPara", 0x353BD8u, &callEntry<&f353BD8<kamite::native::RealEnv>>, &g_held<&f353BD8<kamite::native::RealEnv>>},
    {"sfmpv_ReadRefErrCnt", 0x353EE0u, &leafEntry<&f353EE0<kamite::native::RealEnv>>, &g_held<&f353EE0<kamite::native::RealEnv>>},
    {"sfmpv_SetStartTtu", 0x353F68u, &callEntry<&f353F68<kamite::native::RealEnv>>, &g_held<&f353F68<kamite::native::RealEnv>>},
    {"sfmpv_SetFrmTime", 0x354080u, &callEntry<&f354080<kamite::native::RealEnv>>, &g_held<&f354080<kamite::native::RealEnv>>},
    {"sfmpv_CalcFrmTime", 0x354128u, &callEntry<&f354128<kamite::native::RealEnv>>, &g_held<&f354128<kamite::native::RealEnv>>},
    {"sfmpv_ChangePicUd", 0x354210u, &callEntry<&f354210<kamite::native::RealEnv>>, &g_held<&f354210<kamite::native::RealEnv>>},
    {"sfmpv_CopyPicUsrInf", 0x354430u, &callEntry<&f354430<kamite::native::RealEnv>>, &g_held<&f354430<kamite::native::RealEnv>>},
    {"sfmpv_RingAddRead", 0x3545D8u, &callEntry<&f3545D8<kamite::native::RealEnv>>, &g_held<&f3545D8<kamite::native::RealEnv>>},
    {"sfmpv_UpdateFlowCnt", 0x3545F8u, &callEntry<&f3545F8<kamite::native::RealEnv>>, &g_held<&f3545F8<kamite::native::RealEnv>>},
    {"SFMPV_Create", 0x354650u, &callEntry<&f354650<kamite::native::RealEnv>>, &g_held<&f354650<kamite::native::RealEnv>>},
    {"sfmpv_InitInf", 0x3547B0u, &callEntry<&f3547B0<kamite::native::RealEnv>>, &g_held<&f3547B0<kamite::native::RealEnv>>},
    {"sfmpv_CheckMpvPara", 0x3549A8u, &loopEntry<&f3549A8<kamite::native::RealEnv>>, &g_held<&f3549A8<kamite::native::RealEnv>>},
    {"sfmpv_InitFrmObj", 0x354A70u, &callEntry<&f354A70<kamite::native::RealEnv>>, &g_held<&f354A70<kamite::native::RealEnv>>},
    {"sfmpv_InitPicAtr", 0x354B20u, &leafEntry<&f354B20<kamite::native::RealEnv>>, &g_held<&f354B20<kamite::native::RealEnv>>},
    {"sfmpv_InitPicUsr", 0x354B40u, &loopEntry<&f354B40<kamite::native::RealEnv>>, &g_held<&f354B40<kamite::native::RealEnv>>},
    {"sfmpv_ErrFn", 0x354B98u, &leafEntry<&f354B98<kamite::native::RealEnv>>, &g_held<&f354B98<kamite::native::RealEnv>>},
    {"SFMPV_Destroy", 0x354BD8u, &callEntry<&f354BD8<kamite::native::RealEnv>>, &g_held<&f354BD8<kamite::native::RealEnv>>},
    {"func_00354D68", 0x354D68u, &leafEntry<&f354D68<kamite::native::RealEnv>>, &g_held<&f354D68<kamite::native::RealEnv>>},
    {"SFMPV_RequestStop", 0x354D80u, &callEntry<&f354D80<kamite::native::RealEnv>>, &g_held<&f354D80<kamite::native::RealEnv>>},
    {"func_00354DB0", 0x354DB0u, &leafEntry<&f354DB0<kamite::native::RealEnv>>, &g_held<&f354DB0<kamite::native::RealEnv>>},
    {"func_00354DB8", 0x354DB8u, &leafEntry<&f354DB8<kamite::native::RealEnv>>, &g_held<&f354DB8<kamite::native::RealEnv>>},
    {"func_00354DC0", 0x354DC0u, &leafEntry<&f354DC0<kamite::native::RealEnv>>, &g_held<&f354DC0<kamite::native::RealEnv>>},
    {"func_00354DC8", 0x354DC8u, &leafEntry<&f354DC8<kamite::native::RealEnv>>, &g_held<&f354DC8<kamite::native::RealEnv>>},
    {"func_00354DE8", 0x354DE8u, &leafEntry<&f354DE8<kamite::native::RealEnv>>, &g_held<&f354DE8<kamite::native::RealEnv>>},
    {"SFMPV_GetRead", 0x354E08u, &callEntry<&f354E08<kamite::native::RealEnv>>, &g_held<&f354E08<kamite::native::RealEnv>>},
    {"SFMPV_AddRead", 0x3550D0u, &callEntry<&f3550D0<kamite::native::RealEnv>>, &g_held<&f3550D0<kamite::native::RealEnv>>},
    {"func_00355258", 0x355258u, &leafEntry<&f355258<kamite::native::RealEnv>>, &g_held<&f355258<kamite::native::RealEnv>>},
    {"SFMPV_Seek", 0x355260u, &callEntry<&f355260<kamite::native::RealEnv>>, &g_held<&f355260<kamite::native::RealEnv>>},
    {"sfmpv_ReprocessShc", 0x3552D0u, &callEntry<&f3552D0<kamite::native::RealEnv>>, &g_held<&f3552D0<kamite::native::RealEnv>>},
    {"sfmpv_GetHd", 0x3553C8u, &leafEntry<&f3553C8<kamite::native::RealEnv>>, &g_held<&f3553C8<kamite::native::RealEnv>>},
    {"SFMPVF_SearchFrmObjFromId", 0x355450u, &loopEntry<&f355450<kamite::native::RealEnv>>, &g_held<&f355450<kamite::native::RealEnv>>},
    {"SFMPVF_SearchVfrmData", 0x355490u, &loopEntry<&f355490<kamite::native::RealEnv>>, &g_held<&f355490<kamite::native::RealEnv>>},
    {"SFMPVF_TermDec", 0x3554D8u, &leafEntry<&f3554D8<kamite::native::RealEnv>>, &g_held<&f3554D8<kamite::native::RealEnv>>},
    {"func_003554E8", 0x3554E8u, &leafEntry<&f3554E8<kamite::native::RealEnv>>, &g_held<&f3554E8<kamite::native::RealEnv>>},
    {"func_003554F8", 0x3554F8u, &leafEntry<&f3554F8<kamite::native::RealEnv>>, &g_held<&f3554F8<kamite::native::RealEnv>>},
    {"SFMPVF_GetNumFrm", 0x355508u, &callEntry<&f355508<kamite::native::RealEnv>>, &g_held<&f355508<kamite::native::RealEnv>>},
    {"SFMPVF_AllocFrm", 0x3555A8u, &callEntry<&f3555A8<kamite::native::RealEnv>>, &g_held<&f3555A8<kamite::native::RealEnv>>},
    {"func_00355630", 0x355630u, &leafEntry<&f355630<kamite::native::RealEnv>>, &g_held<&f355630<kamite::native::RealEnv>>},
    {"SFMPVF_StbyFrm", 0x355640u, &leafEntry<&f355640<kamite::native::RealEnv>>, &g_held<&f355640<kamite::native::RealEnv>>},
    {"SFMPVF_RefStbyFrm", 0x355658u, &leafEntry<&f355658<kamite::native::RealEnv>>, &g_held<&f355658<kamite::native::RealEnv>>},
    {"SFMPVF_EndDrawFrm", 0x355670u, &leafEntry<&f355670<kamite::native::RealEnv>>, &g_held<&f355670<kamite::native::RealEnv>>},
    {"SFMPVF_EndRefFrm", 0x3556A0u, &leafEntry<&f3556A0<kamite::native::RealEnv>>, &g_held<&f3556A0<kamite::native::RealEnv>>},
    {"SFMPVF_HoldFrm", 0x3556C8u, &callEntry<&f3556C8<kamite::native::RealEnv>>, &g_held<&f3556C8<kamite::native::RealEnv>>},
    {"sfmpvf_IsChkFirst", 0x355790u, &leafEntry<&f355790<kamite::native::RealEnv>>, &g_held<&f355790<kamite::native::RealEnv>>},
    {"getFIFOindex", 0x3557C8u, &leafEntry<&f3557C8<kamite::native::RealEnv>>, &g_held<&f3557C8<kamite::native::RealEnv>>},
    {"setD3_CHCR", 0x355818u, &callEntry<&f355818<kamite::native::RealEnv>>, &g_held<&f355818<kamite::native::RealEnv>>},
    {"func_00355880", 0x355880u, &callEntry<&f355880<kamite::native::RealEnv>>, &g_held<&f355880<kamite::native::RealEnv>>},
    {"scTag2", 0x3558E8u, &leafEntry<&f3558E8<kamite::native::RealEnv>>, &g_held<&f3558E8<kamite::native::RealEnv>>},
    {"viBufCreate", 0x355910u, &callEntry<&f355910<kamite::native::RealEnv>>, &g_held<&f355910<kamite::native::RealEnv>>},
    {"viBufReset", 0x355988u, &callEntry<&f355988<kamite::native::RealEnv>>, &g_held<&f355988<kamite::native::RealEnv>>},
    {"viBufBeginPut", 0x355AC8u, &callEntry<&f355AC8<kamite::native::RealEnv>>, &g_held<&f355AC8<kamite::native::RealEnv>>},
    {"viBufEndPut", 0x355BB8u, &callEntry<&f355BB8<kamite::native::RealEnv>>, &g_held<&f355BB8<kamite::native::RealEnv>>},
    {"viBufDelete", 0x3562A0u, &callEntry<&f3562A0<kamite::native::RealEnv>>, &g_held<&f3562A0<kamite::native::RealEnv>>},
    {"viBufFlush", 0x3562F8u, &callEntry<&f3562F8<kamite::native::RealEnv>>, &g_held<&f3562F8<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EE2F4_356348", 0x356348u, &leafEntry<&f356348<kamite::native::RealEnv>>, &g_held<&f356348<kamite::native::RealEnv>>},
    {"SFMPVP_IsSceMpegUsed", 0x356358u, &leafEntry<&f356358<kamite::native::RealEnv>>, &g_held<&f356358<kamite::native::RealEnv>>},
    {"SFMPVP_Init", 0x356368u, &callEntry<&f356368<kamite::native::RealEnv>>, &g_held<&f356368<kamite::native::RealEnv>>},
    {"func_003565D0", 0x3565D0u, &leafEntry<&f3565D0<kamite::native::RealEnv>>, &g_held<&f3565D0<kamite::native::RealEnv>>},
    {"sfmpvp_PutVibuf", 0x356648u, &callEntry<&f356648<kamite::native::RealEnv>>, &g_held<&f356648<kamite::native::RealEnv>>},
    {"mpegNodata", 0x3566E8u, &callEntry<&f3566E8<kamite::native::RealEnv>>, &g_held<&f3566E8<kamite::native::RealEnv>>},
    {"func_00356790", 0x356790u, &callEntry<&f356790<kamite::native::RealEnv>>, &g_held<&f356790<kamite::native::RealEnv>>},
    {"func_003567B8", 0x3567B8u, &callEntry<&f3567B8<kamite::native::RealEnv>>, &g_held<&f3567B8<kamite::native::RealEnv>>},
    {"SFMPVP_Destroy", 0x3567E0u, &callEntry<&f3567E0<kamite::native::RealEnv>>, &g_held<&f3567E0<kamite::native::RealEnv>>},
    {"sfmpvp_SaveMpvp", 0x356868u, &leafEntry<&f356868<kamite::native::RealEnv>>, &g_held<&f356868<kamite::native::RealEnv>>},
    {"sfmpvp_RestoreMpvp", 0x356890u, &leafEntry<&f356890<kamite::native::RealEnv>>, &g_held<&f356890<kamite::native::RealEnv>>},
    {"SFMPVP_Put", 0x3568B8u, &callEntry<&f3568B8<kamite::native::RealEnv>>, &g_held<&f3568B8<kamite::native::RealEnv>>},
    {"SFMPVP_Unput", 0x356928u, &callEntry<&f356928<kamite::native::RealEnv>>, &g_held<&f356928<kamite::native::RealEnv>>},
    {"SFMPVP_Flush", 0x356988u, &callEntry<&f356988<kamite::native::RealEnv>>, &g_held<&f356988<kamite::native::RealEnv>>},
    {"copy2area", 0x3569E0u, &callEntry<&f3569E0<kamite::native::RealEnv>>, &g_held<&f3569E0<kamite::native::RealEnv>>},
    {"SFMPVP_DecodeFrmSj", 0x356B10u, &callEntry<&f356B10<kamite::native::RealEnv>>, &g_held<&f356B10<kamite::native::RealEnv>>},
    {"func_00356C58", 0x356C58u, &leafEntry<&f356C58<kamite::native::RealEnv>>, &g_held<&f356C58<kamite::native::RealEnv>>},
    {"sfmpvp_ConsumePsc", 0x356E80u, &leafEntry<&f356E80<kamite::native::RealEnv>>, &g_held<&f356E80<kamite::native::RealEnv>>},
    {"SFMPVP_IsPscEnough", 0x356E98u, &callEntry<&f356E98<kamite::native::RealEnv>>, &g_held<&f356E98<kamite::native::RealEnv>>},
    {"SFD_GetPaStat", 0x356EF8u, &callEntry<&f356EF8<kamite::native::RealEnv>>, &g_held<&f356EF8<kamite::native::RealEnv>>},
    {"SFD_Pause", 0x356F48u, &callEntry<&f356F48<kamite::native::RealEnv>>, &g_held<&f356F48<kamite::native::RealEnv>>},
    {"sfpl2_PauseExec", 0x357068u, &callEntry<&f357068<kamite::native::RealEnv>>, &g_held<&f357068<kamite::native::RealEnv>>},
    {"sfpl2_TrPause", 0x3570D0u, &callEntry<&f3570D0<kamite::native::RealEnv>>, &g_held<&f3570D0<kamite::native::RealEnv>>},
    {"SFD_Standby", 0x3570F8u, &callEntry<&f3570F8<kamite::native::RealEnv>>, &g_held<&f3570F8<kamite::native::RealEnv>>},
    {"SFPL2_Standby", 0x357140u, &leafEntry<&f357140<kamite::native::RealEnv>>, &g_held<&f357140<kamite::native::RealEnv>>},
    {"SFD_SetSpeed", 0x357150u, &callEntry<&f357150<kamite::native::RealEnv>>, &g_held<&f357150<kamite::native::RealEnv>>},
    {"SFPLY_Init", 0x3571D0u, &callEntry<&f3571D0<kamite::native::RealEnv>>, &g_held<&f3571D0<kamite::native::RealEnv>>},
    {"sfply_ChkCondDfl", 0x3571F8u, &leafEntry<&f3571F8<kamite::native::RealEnv>>, &g_held<&f3571F8<kamite::native::RealEnv>>},
    {"func_00357240", 0x357240u, &leafEntry<&f357240<kamite::native::RealEnv>>, &g_held<&f357240<kamite::native::RealEnv>>},
    {"SFD_IsHnSvrWait", 0x357258u, &leafEntry<&f357258<kamite::native::RealEnv>>, &g_held<&f357258<kamite::native::RealEnv>>},
    {"SFD_IsSvrWait", 0x357280u, &callEntry<&f357280<kamite::native::RealEnv>>, &g_held<&f357280<kamite::native::RealEnv>>},
    {"SFD_ExecOne", 0x3572F8u, &callEntry<&f3572F8<kamite::native::RealEnv>>, &g_held<&f3572F8<kamite::native::RealEnv>>},
    {"sfply_ExecOne", 0x357350u, &callEntry<&f357350<kamite::native::RealEnv>>, &g_held<&f357350<kamite::native::RealEnv>>},
    {"func_00357468", 0x357468u, &callEntry<&f357468<kamite::native::RealEnv>>, &g_held<&f357468<kamite::native::RealEnv>>},
    {"func_00357490", 0x357490u, &leafEntry<&f357490<kamite::native::RealEnv>>, &g_held<&f357490<kamite::native::RealEnv>>},
    {"sfply_StatStop", 0x3574A8u, &leafEntry<&f3574A8<kamite::native::RealEnv>>, &g_held<&f3574A8<kamite::native::RealEnv>>},
    {"sfply_StatPrep", 0x3574D8u, &callEntry<&f3574D8<kamite::native::RealEnv>>, &g_held<&f3574D8<kamite::native::RealEnv>>},
    {"sfply_IsPrepEnd", 0x357598u, &callEntry<&f357598<kamite::native::RealEnv>>, &g_held<&f357598<kamite::native::RealEnv>>},
    {"sfply_AdjustPrepEnd", 0x357648u, &callEntry<&f357648<kamite::native::RealEnv>>, &g_held<&f357648<kamite::native::RealEnv>>},
    {"sfply_FixAvPlay", 0x357678u, &callEntry<&f357678<kamite::native::RealEnv>>, &g_held<&f357678<kamite::native::RealEnv>>},
    {"sfply_AdjustEtrg", 0x3577A8u, &callEntry<&f3577A8<kamite::native::RealEnv>>, &g_held<&f3577A8<kamite::native::RealEnv>>},
    {"sfply_StatStby", 0x357870u, &callEntry<&f357870<kamite::native::RealEnv>>, &g_held<&f357870<kamite::native::RealEnv>>},
    {"sfply_StatPlay", 0x357910u, &callEntry<&f357910<kamite::native::RealEnv>>, &g_held<&f357910<kamite::native::RealEnv>>},
    {"func_00357980", 0x357980u, &leafEntry<&f357980<kamite::native::RealEnv>>, &g_held<&f357980<kamite::native::RealEnv>>},
    {"sfply_IsStartSync", 0x357988u, &callEntry<&f357988<kamite::native::RealEnv>>, &g_held<&f357988<kamite::native::RealEnv>>},
    {"sfply_ChkBpa", 0x3579F0u, &callEntry<&f3579F0<kamite::native::RealEnv>>, &g_held<&f3579F0<kamite::native::RealEnv>>},
    {"sfply_IsBpaOn", 0x357AA0u, &callEntry<&f357AA0<kamite::native::RealEnv>>, &g_held<&f357AA0<kamite::native::RealEnv>>},
    {"sfply_IsBpaOff", 0x357C20u, &callEntry<&f357C20<kamite::native::RealEnv>>, &g_held<&f357C20<kamite::native::RealEnv>>},
    {"sfply_EnoughViData", 0x357DA0u, &callEntry<&f357DA0<kamite::native::RealEnv>>, &g_held<&f357DA0<kamite::native::RealEnv>>},
    {"sfply_EnoughAiData", 0x357E58u, &callEntry<&f357E58<kamite::native::RealEnv>>, &g_held<&f357E58<kamite::native::RealEnv>>},
    {"sfply_ChkFin", 0x357ED8u, &callEntry<&f357ED8<kamite::native::RealEnv>>, &g_held<&f357ED8<kamite::native::RealEnv>>},
    {"sfply_IsEtime", 0x357F58u, &callEntry<&f357F58<kamite::native::RealEnv>>, &g_held<&f357F58<kamite::native::RealEnv>>},
    {"sfply_IsEtrg", 0x357FC8u, &callEntry<&f357FC8<kamite::native::RealEnv>>, &g_held<&f357FC8<kamite::native::RealEnv>>},
    {"sfply_IsStagnant", 0x358090u, &callEntry<&f358090<kamite::native::RealEnv>>, &g_held<&f358090<kamite::native::RealEnv>>},
    {"sfply_IsPlayTimeAutoStop", 0x3580E8u, &callEntry<&f3580E8<kamite::native::RealEnv>>, &g_held<&f3580E8<kamite::native::RealEnv>>},
    {"sfply_Fin", 0x3581E0u, &callEntry<&f3581E0<kamite::native::RealEnv>>, &g_held<&f3581E0<kamite::native::RealEnv>>},
    {"SFD_Create", 0x358228u, &callEntry<&f358228<kamite::native::RealEnv>>, &g_held<&f358228<kamite::native::RealEnv>>},
    {"sfply_ChkCrePara", 0x3582C0u, &leafEntry<&f3582C0<kamite::native::RealEnv>>, &g_held<&f3582C0<kamite::native::RealEnv>>},
    {"sfply_SearchFreeHn", 0x358328u, &loopEntry<&f358328<kamite::native::RealEnv>>, &g_held<&f358328<kamite::native::RealEnv>>},
    {"sfply_InitMvInf", 0x358598u, &callEntry<&f358598<kamite::native::RealEnv>>, &g_held<&f358598<kamite::native::RealEnv>>},
    {"sfply_InitFlowCnt", 0x358678u, &leafEntry<&f358678<kamite::native::RealEnv>>, &g_held<&f358678<kamite::native::RealEnv>>},
    {"sfply_InitTmrInf", 0x358688u, &callEntry<&f358688<kamite::native::RealEnv>>, &g_held<&f358688<kamite::native::RealEnv>>},
    {"func_003587D0", 0x3587D0u, &leafEntry<&f3587D0<kamite::native::RealEnv>>, &g_held<&f3587D0<kamite::native::RealEnv>>},
    {"SFD_Destroy", 0x3587E8u, &callEntry<&f3587E8<kamite::native::RealEnv>>, &g_held<&f3587E8<kamite::native::RealEnv>>},
    {"sfply_TrDestroy", 0x358888u, &leafEntry<&f358888<kamite::native::RealEnv>>, &g_held<&f358888<kamite::native::RealEnv>>},
    {"SFD_Start", 0x3588B0u, &callEntry<&f3588B0<kamite::native::RealEnv>>, &g_held<&f3588B0<kamite::native::RealEnv>>},
    {"sfply_Start", 0x358930u, &leafEntry<&f358930<kamite::native::RealEnv>>, &g_held<&f358930<kamite::native::RealEnv>>},
    {"sfply_TrStart", 0x358940u, &callEntry<&f358940<kamite::native::RealEnv>>, &g_held<&f358940<kamite::native::RealEnv>>},
    {"SFD_Stop", 0x358968u, &callEntry<&f358968<kamite::native::RealEnv>>, &g_held<&f358968<kamite::native::RealEnv>>},
    {"SFPLY_Stop", 0x3589C0u, &callEntry<&f3589C0<kamite::native::RealEnv>>, &g_held<&f3589C0<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EE2BC_358A28", 0x358A28u, &leafEntry<&f358A28<kamite::native::RealEnv>>, &g_held<&f358A28<kamite::native::RealEnv>>},
    {"ReturnK_003EE2BC_00358A38_358A38", 0x358A38u, &leafEntry<&f358A38<kamite::native::RealEnv>>, &g_held<&f358A38<kamite::native::RealEnv>>},
    {"sfply_TrStop", 0x358A48u, &callEntry<&f358A48<kamite::native::RealEnv>>, &g_held<&f358A48<kamite::native::RealEnv>>},
    {"sfply_ResetHn", 0x358AA8u, &callEntry<&f358AA8<kamite::native::RealEnv>>, &g_held<&f358AA8<kamite::native::RealEnv>>},
    {"SFD_GetWritePtr", 0x358E78u, &callEntry<&f358E78<kamite::native::RealEnv>>, &g_held<&f358E78<kamite::native::RealEnv>>},
    {"SFD_AddWritePtr", 0x358EE8u, &callEntry<&f358EE8<kamite::native::RealEnv>>, &g_held<&f358EE8<kamite::native::RealEnv>>},
    {"SFD_TermSupply", 0x358F68u, &callEntry<&f358F68<kamite::native::RealEnv>>, &g_held<&f358F68<kamite::native::RealEnv>>},
    {"SFD_GetIdFrm", 0x359080u, &callEntry<&f359080<kamite::native::RealEnv>>, &g_held<&f359080<kamite::native::RealEnv>>},
    {"SFD_RelIdFrm", 0x359168u, &callEntry<&f359168<kamite::native::RealEnv>>, &g_held<&f359168<kamite::native::RealEnv>>},
    {"SetFieldIfUnset_359218", 0x359218u, &leafEntry<&f359218<kamite::native::RealEnv>>, &g_held<&f359218<kamite::native::RealEnv>>},
    {"SFD_SetSupplySj", 0x359270u, &callEntry<&f359270<kamite::native::RealEnv>>, &g_held<&f359270<kamite::native::RealEnv>>},
    {"func_003592D0", 0x3592D0u, &leafEntry<&f3592D0<kamite::native::RealEnv>>, &g_held<&f3592D0<kamite::native::RealEnv>>},
    {"SFD_SetVideoPts", 0x3592E8u, &callEntry<&f3592E8<kamite::native::RealEnv>>, &g_held<&f3592E8<kamite::native::RealEnv>>},
    {"sfpts_SetupPtsQue", 0x359370u, &callEntry<&f359370<kamite::native::RealEnv>>, &g_held<&f359370<kamite::native::RealEnv>>},
    {"SFPTS_WritePtsQue", 0x3593F0u, &callEntry<&f3593F0<kamite::native::RealEnv>>, &g_held<&f3593F0<kamite::native::RealEnv>>},
    {"sfpts_WritePtsQueSub", 0x359480u, &leafEntry<&f359480<kamite::native::RealEnv>>, &g_held<&f359480<kamite::native::RealEnv>>},
    {"SFPTS_ReadPtsQue", 0x359518u, &callEntry<&f359518<kamite::native::RealEnv>>, &g_held<&f359518<kamite::native::RealEnv>>},
    {"sfpts_ReadPtsQueSub", 0x359590u, &callEntry<&f359590<kamite::native::RealEnv>>, &g_held<&f359590<kamite::native::RealEnv>>},
    {"sfpts_SearchPtsQue", 0x359628u, &loopEntry<&f359628<kamite::native::RealEnv>>, &g_held<&f359628<kamite::native::RealEnv>>},
    {"SFPTS_IsPtsQueFull", 0x3596F0u, &leafEntry<&f3596F0<kamite::native::RealEnv>>, &g_held<&f3596F0<kamite::native::RealEnv>>},
    {"SFSEE_InitHn", 0x359730u, &leafEntry<&f359730<kamite::native::RealEnv>>, &g_held<&f359730<kamite::native::RealEnv>>},
    {"SFD_EntrySeek", 0x359758u, &callEntry<&f359758<kamite::native::RealEnv>>, &g_held<&f359758<kamite::native::RealEnv>>},
    {"SFSEE_FixAvPlay", 0x3597D0u, &leafEntry<&f3597D0<kamite::native::RealEnv>>, &g_held<&f3597D0<kamite::native::RealEnv>>},
    {"SFSEE_ExecServer", 0x359800u, &callEntry<&f359800<kamite::native::RealEnv>>, &g_held<&f359800<kamite::native::RealEnv>>},
    {"sfsee_IsAudioAnalyzing", 0x3599B0u, &callEntry<&f3599B0<kamite::native::RealEnv>>, &g_held<&f3599B0<kamite::native::RealEnv>>},
    {"sfsee_IsVideoAnalyzing", 0x359A30u, &callEntry<&f359A30<kamite::native::RealEnv>>, &g_held<&f359A30<kamite::native::RealEnv>>},
    {"sfsee_IsMpsStream", 0x359AB0u, &callEntry<&f359AB0<kamite::native::RealEnv>>, &g_held<&f359AB0<kamite::native::RealEnv>>},
    {"SFD_SetFileSize", 0x359AF0u, &callEntry<&f359AF0<kamite::native::RealEnv>>, &g_held<&f359AF0<kamite::native::RealEnv>>},
    {"SFD_SetTotTime", 0x359B60u, &callEntry<&f359B60<kamite::native::RealEnv>>, &g_held<&f359B60<kamite::native::RealEnv>>},
    {"SFD_SetByteRate", 0x359BE8u, &callEntry<&f359BE8<kamite::native::RealEnv>>, &g_held<&f359BE8<kamite::native::RealEnv>>},
    {"SFD_SetSeekPos", 0x359C58u, &callEntry<&f359C58<kamite::native::RealEnv>>, &g_held<&f359C58<kamite::native::RealEnv>>},
    {"sfsee_ExecFinAnaly", 0x359CB8u, &callEntry<&f359CB8<kamite::native::RealEnv>>, &g_held<&f359CB8<kamite::native::RealEnv>>},
    {"sfsee_GetInSjReadTot", 0x359DA8u, &leafEntry<&f359DA8<kamite::native::RealEnv>>, &g_held<&f359DA8<kamite::native::RealEnv>>},
    {"sfsee_UpdateEByteRate", 0x359DF0u, &callEntry<&f359DF0<kamite::native::RealEnv>>, &g_held<&f359DF0<kamite::native::RealEnv>>},
    {"SFD_GetHnStat", 0x359E80u, &callEntry<&f359E80<kamite::native::RealEnv>>, &g_held<&f359E80<kamite::native::RealEnv>>},
    {"SFD_SetCond", 0x359EC0u, &callEntry<&f359EC0<kamite::native::RealEnv>>, &g_held<&f359EC0<kamite::native::RealEnv>>},
    {"sfset_SetCondAll", 0x359F78u, &callEntry<&f359F78<kamite::native::RealEnv>>, &g_held<&f359F78<kamite::native::RealEnv>>},
    {"SFSET_SetCond", 0x35A000u, &callEntry<&f35A000<kamite::native::RealEnv>>, &g_held<&f35A000<kamite::native::RealEnv>>},
    {"sfset_SetUsrCond", 0x35A050u, &callEntry<&f35A050<kamite::native::RealEnv>>, &g_held<&f35A050<kamite::native::RealEnv>>},
    {"sfset_IsCondValid", 0x35A0A0u, &callEntry<&f35A0A0<kamite::native::RealEnv>>, &g_held<&f35A0A0<kamite::native::RealEnv>>},
    {"SFD_GetCond", 0x35A128u, &callEntry<&f35A128<kamite::native::RealEnv>>, &g_held<&f35A128<kamite::native::RealEnv>>},
    {"GetArrayElemA0C_35A1C8", 0x35A1C8u, &leafEntry<&f35A1C8<kamite::native::RealEnv>>, &g_held<&f35A1C8<kamite::native::RealEnv>>},
    {"SFD_GetTrHn", 0x35A1E0u, &callEntry<&f35A1E0<kamite::native::RealEnv>>, &g_held<&f35A1E0<kamite::native::RealEnv>>},
    {"SFSET_GetTrHn", 0x35A260u, &leafEntry<&f35A260<kamite::native::RealEnv>>, &g_held<&f35A260<kamite::native::RealEnv>>},
    {"SFTIM_Init", 0x35A298u, &leafEntry<&f35A298<kamite::native::RealEnv>>, &g_held<&f35A298<kamite::native::RealEnv>>},
    {"func_0035A2A8", 0x35A2A8u, &leafEntry<&f35A2A8<kamite::native::RealEnv>>, &g_held<&f35A2A8<kamite::native::RealEnv>>},
    {"SFTIM_InitTtu", 0x35A4D0u, &callEntry<&f35A4D0<kamite::native::RealEnv>>, &g_held<&f35A4D0<kamite::native::RealEnv>>},
    {"SFTIM_InitTcode", 0x35A518u, &leafEntry<&f35A518<kamite::native::RealEnv>>, &g_held<&f35A518<kamite::native::RealEnv>>},
    {"SFTIM_UpdateItime", 0x35A540u, &leafEntry<&f35A540<kamite::native::RealEnv>>, &g_held<&f35A540<kamite::native::RealEnv>>},
    {"SFTIM_GetNextItime", 0x35A5E0u, &leafEntry<&f35A5E0<kamite::native::RealEnv>>, &g_held<&f35A5E0<kamite::native::RealEnv>>},
    {"SFTIM_VbIn", 0x35A620u, &callEntry<&f35A620<kamite::native::RealEnv>>, &g_held<&f35A620<kamite::native::RealEnv>>},
    {"sftim_HnVbIn", 0x35A6A8u, &callEntry<&f35A6A8<kamite::native::RealEnv>>, &g_held<&f35A6A8<kamite::native::RealEnv>>},
    {"sftim_CntupHnVbIn", 0x35A6F8u, &callEntry<&f35A6F8<kamite::native::RealEnv>>, &g_held<&f35A6F8<kamite::native::RealEnv>>},
    {"sftim_IsTimeIncre", 0x35A768u, &leafEntry<&f35A768<kamite::native::RealEnv>>, &g_held<&f35A768<kamite::native::RealEnv>>},
    {"sftim_ResetVtimeTmr", 0x35A7C8u, &callEntry<&f35A7C8<kamite::native::RealEnv>>, &g_held<&f35A7C8<kamite::native::RealEnv>>},
    {"sftim_GetVtimeTmr", 0x35A810u, &callEntry<&f35A810<kamite::native::RealEnv>>, &g_held<&f35A810<kamite::native::RealEnv>>},
    {"SFTIM_IsStagnant", 0x35A8A8u, &callEntry<&f35A8A8<kamite::native::RealEnv>>, &g_held<&f35A8A8<kamite::native::RealEnv>>},
    {"sftim_IsAudioStagnant", 0x35A8E8u, &callEntry<&f35A8E8<kamite::native::RealEnv>>, &g_held<&f35A8E8<kamite::native::RealEnv>>},
    {"SFTIM_GetVideoStartSample", 0x35A9C8u, &callEntry<&f35A9C8<kamite::native::RealEnv>>, &g_held<&f35A9C8<kamite::native::RealEnv>>},
    {"func_0035AA40", 0x35AA40u, &leafEntry<&f35AA40<kamite::native::RealEnv>>, &g_held<&f35AA40<kamite::native::RealEnv>>},
    {"SFD_GetTime", 0x35AA50u, &callEntry<&f35AA50<kamite::native::RealEnv>>, &g_held<&f35AA50<kamite::native::RealEnv>>},
    {"SFTIM_GetTimeSub", 0x35AAC8u, &callEntry<&f35AAC8<kamite::native::RealEnv>>, &g_held<&f35AAC8<kamite::native::RealEnv>>},
    {"func_0035AB80", 0x35AB80u, &leafEntry<&f35AB80<kamite::native::RealEnv>>, &g_held<&f35AB80<kamite::native::RealEnv>>},
    {"SFTIM_GetTime", 0x35AB98u, &leafEntry<&f35AB98<kamite::native::RealEnv>>, &g_held<&f35AB98<kamite::native::RealEnv>>},
    {"sftim_GetTimeNone", 0x35AC58u, &callEntry<&f35AC58<kamite::native::RealEnv>>, &g_held<&f35AC58<kamite::native::RealEnv>>},
    {"sftim_GetTimeVsync", 0x35ACA0u, &callEntry<&f35ACA0<kamite::native::RealEnv>>, &g_held<&f35ACA0<kamite::native::RealEnv>>},
    {"func_0035AD00", 0x35AD00u, &callEntry<&f35AD00<kamite::native::RealEnv>>, &g_held<&f35AD00<kamite::native::RealEnv>>},
    {"SFTIM_ChkRegularTime", 0x35AE18u, &leafEntry<&f35AE18<kamite::native::RealEnv>>, &g_held<&f35AE18<kamite::native::RealEnv>>},
    {"SFD_SetUsrIsSkipFn", 0x35AE70u, &callEntry<&f35AE70<kamite::native::RealEnv>>, &g_held<&f35AE70<kamite::native::RealEnv>>},
    {"func_0035AEC8", 0x35AEC8u, &leafEntry<&f35AEC8<kamite::native::RealEnv>>, &g_held<&f35AEC8<kamite::native::RealEnv>>},
    {"SFD_SetUsrTimeFn", 0x35AEE0u, &callEntry<&f35AEE0<kamite::native::RealEnv>>, &g_held<&f35AEE0<kamite::native::RealEnv>>},
    {"SFD_SetExtClockFn", 0x35AF68u, &callEntry<&f35AF68<kamite::native::RealEnv>>, &g_held<&f35AF68<kamite::native::RealEnv>>},
    {"sftim_UpdateTime", 0x35B058u, &callEntry<&f35B058<kamite::native::RealEnv>>, &g_held<&f35B058<kamite::native::RealEnv>>},
    {"SFTIM_SetTimeFn", 0x35B0D8u, &leafEntry<&f35B0D8<kamite::native::RealEnv>>, &g_held<&f35B0D8<kamite::native::RealEnv>>},
    {"SFTIM_Tc2Time", 0x35B0E8u, &callEntry<&f35B0E8<kamite::native::RealEnv>>, &g_held<&f35B0E8<kamite::native::RealEnv>>},
    {"sftim_Tc2TimeN", 0x35B188u, &leafEntry<&f35B188<kamite::native::RealEnv>>, &g_held<&f35B188<kamite::native::RealEnv>>},
    {"sftim_Tc2Time23N", 0x35B218u, &callEntry<&f35B218<kamite::native::RealEnv>>, &g_held<&f35B218<kamite::native::RealEnv>>},
    {"sftim_Tc2Time29N", 0x35B250u, &callEntry<&f35B250<kamite::native::RealEnv>>, &g_held<&f35B250<kamite::native::RealEnv>>},
    {"sftim_Tc2Time59N", 0x35B288u, &callEntry<&f35B288<kamite::native::RealEnv>>, &g_held<&f35B288<kamite::native::RealEnv>>},
    {"sftim_Tc2Time23D", 0x35B2C0u, &leafEntry<&f35B2C0<kamite::native::RealEnv>>, &g_held<&f35B2C0<kamite::native::RealEnv>>},
    {"sftim_Tc2Time29D", 0x35B360u, &leafEntry<&f35B360<kamite::native::RealEnv>>, &g_held<&f35B360<kamite::native::RealEnv>>},
    {"sftim_Tc2Time59D", 0x35B3F8u, &leafEntry<&f35B3F8<kamite::native::RealEnv>>, &g_held<&f35B3F8<kamite::native::RealEnv>>},
    {"SFTIM_Pause", 0x35B4A0u, &callEntry<&f35B4A0<kamite::native::RealEnv>>, &g_held<&f35B4A0<kamite::native::RealEnv>>},
    {"sftim_AddHnVbIn", 0x35B500u, &callEntry<&f35B500<kamite::native::RealEnv>>, &g_held<&f35B500<kamite::native::RealEnv>>},
    {"sftim_AddExtClock", 0x35B568u, &callEntry<&f35B568<kamite::native::RealEnv>>, &g_held<&f35B568<kamite::native::RealEnv>>},
    {"SFTIM_GetTimeOneFrmVideo", 0x35B5B8u, &leafEntry<&f35B5B8<kamite::native::RealEnv>>, &g_held<&f35B5B8<kamite::native::RealEnv>>},
    {"SFD_GetFps", 0x35B5F8u, &callEntry<&f35B5F8<kamite::native::RealEnv>>, &g_held<&f35B5F8<kamite::native::RealEnv>>},
    {"SFTIM_IsGetFrmTime", 0x35B678u, &leafEntry<&f35B678<kamite::native::RealEnv>>, &g_held<&f35B678<kamite::native::RealEnv>>},
    {"SFTIM_IsGetFrmTimeTunit", 0x35B6B0u, &callEntry<&f35B6B0<kamite::native::RealEnv>>, &g_held<&f35B6B0<kamite::native::RealEnv>>},
    {"sftim_IsTakeOffExecTime", 0x35B848u, &callEntry<&f35B848<kamite::native::RealEnv>>, &g_held<&f35B848<kamite::native::RealEnv>>},
    {"sftim_IsGrExecTime", 0x35B8C0u, &leafEntry<&f35B8C0<kamite::native::RealEnv>>, &g_held<&f35B8C0<kamite::native::RealEnv>>},
    {"SFTIM_IsVideoTerm", 0x35B9B0u, &callEntry<&f35B9B0<kamite::native::RealEnv>>, &g_held<&f35B9B0<kamite::native::RealEnv>>},
    {"func_0035BA48", 0x35BA48u, &leafEntry<&f35BA48<kamite::native::RealEnv>>, &g_held<&f35BA48<kamite::native::RealEnv>>},
    {"func_0035BA50", 0x35BA50u, &leafEntry<&f35BA50<kamite::native::RealEnv>>, &g_held<&f35BA50<kamite::native::RealEnv>>},
    {"SFTMR_GetTmrUnit", 0x35BB08u, &callEntry<&f35BB08<kamite::native::RealEnv>>, &g_held<&f35BB08<kamite::native::RealEnv>>},
    {"func_0035BB40", 0x35BB40u, &leafEntry<&f35BB40<kamite::native::RealEnv>>, &g_held<&f35BB40<kamite::native::RealEnv>>},
    {"SFTMR_AddTsum", 0x35BB60u, &leafEntry<&f35BB60<kamite::native::RealEnv>>, &g_held<&f35BB60<kamite::native::RealEnv>>},
    {"SFTRN_Init", 0x35BBA0u, &leafEntry<&f35BBA0<kamite::native::RealEnv>>, &g_held<&f35BBA0<kamite::native::RealEnv>>},
    {"sftrn_CallTrEntry1_35BC38", 0x35BC38u, &leafEntry<&f35BC38<kamite::native::RealEnv>>, &g_held<&f35BC38<kamite::native::RealEnv>>},
    {"SFTRN_InitHn", 0x35BCD0u, &callEntry<&f35BCD0<kamite::native::RealEnv>>, &g_held<&f35BCD0<kamite::native::RealEnv>>},
    {"sftrn_InitTrData", 0x35BD88u, &loopEntry<&f35BD88<kamite::native::RealEnv>>, &g_held<&f35BD88<kamite::native::RealEnv>>},
    {"sftrn_BuildAll", 0x35BDD0u, &callEntry<&f35BDD0<kamite::native::RealEnv>>, &g_held<&f35BDD0<kamite::native::RealEnv>>},
    {"sftrn_BuildSystem", 0x35BEF0u, &callEntry<&f35BEF0<kamite::native::RealEnv>>, &g_held<&f35BEF0<kamite::native::RealEnv>>},
    {"sftrn_BuildUsr", 0x35C120u, &leafEntry<&f35C120<kamite::native::RealEnv>>, &g_held<&f35C120<kamite::native::RealEnv>>},
    {"Obj35C0_Set_a1_0_a2_C140", 0x35C140u, &leafEntry<&f35C140<kamite::native::RealEnv>>, &g_held<&f35C140<kamite::native::RealEnv>>},
    {"Obj35C0_Set_a1_0_a2_C160", 0x35C160u, &leafEntry<&f35C160<kamite::native::RealEnv>>, &g_held<&f35C160<kamite::native::RealEnv>>},
    {"sftrn_ConnTrnBufA", 0x35C180u, &leafEntry<&f35C180<kamite::native::RealEnv>>, &g_held<&f35C180<kamite::native::RealEnv>>},
    {"sftrn_ConnTrnBufU", 0x35C1A0u, &leafEntry<&f35C1A0<kamite::native::RealEnv>>, &g_held<&f35C1A0<kamite::native::RealEnv>>},
    {"sftrn_ConnTrnBuf", 0x35C1C0u, &leafEntry<&f35C1C0<kamite::native::RealEnv>>, &g_held<&f35C1C0<kamite::native::RealEnv>>},
    {"sftrn_ConnBufTrn", 0x35C200u, &leafEntry<&f35C200<kamite::native::RealEnv>>, &g_held<&f35C200<kamite::native::RealEnv>>},
    {"SFTRN_CallTrSetup", 0x35C238u, &callEntry<&f35C238<kamite::native::RealEnv>>, &g_held<&f35C238<kamite::native::RealEnv>>},
    {"SFTRN_CallTrtTrif", 0x35C2D0u, &callEntry<&f35C2D0<kamite::native::RealEnv>>, &g_held<&f35C2D0<kamite::native::RealEnv>>},
    {"Obj35C0_SetIndexed_1F30_C320", 0x35C320u, &leafEntry<&f35C320<kamite::native::RealEnv>>, &g_held<&f35C320<kamite::native::RealEnv>>},
    {"Obj35C0_GetIndexed_1F30_C338", 0x35C338u, &leafEntry<&f35C338<kamite::native::RealEnv>>, &g_held<&f35C338<kamite::native::RealEnv>>},
    {"Obj35C0_SetIndexed_1F34_C350", 0x35C350u, &leafEntry<&f35C350<kamite::native::RealEnv>>, &g_held<&f35C350<kamite::native::RealEnv>>},
    {"Obj35C0_GetIndexed_1F34_C368", 0x35C368u, &leafEntry<&f35C368<kamite::native::RealEnv>>, &g_held<&f35C368<kamite::native::RealEnv>>},
    {"Obj35C0_IsIndexedSet_1F3C_C380", 0x35C380u, &leafEntry<&f35C380<kamite::native::RealEnv>>, &g_held<&f35C380<kamite::native::RealEnv>>},
    {"SFTST_Create", 0x35C3A0u, &callEntry<&f35C3A0<kamite::native::RealEnv>>, &g_held<&f35C3A0<kamite::native::RealEnv>>},
    {"sftst_ResetHist", 0x35C480u, &callEntry<&f35C480<kamite::native::RealEnv>>, &g_held<&f35C480<kamite::native::RealEnv>>},
    {"Obj35C0_SetField_0_C4C0", 0x35C4C0u, &leafEntry<&f35C4C0<kamite::native::RealEnv>>, &g_held<&f35C4C0<kamite::native::RealEnv>>},
    {"Obj35C0_CopyPair_138_C4C8", 0x35C4C8u, &leafEntry<&f35C4C8<kamite::native::RealEnv>>, &g_held<&f35C4C8<kamite::native::RealEnv>>},
    {"Obj35C0_CopyPair_148_C4E0", 0x35C4E0u, &leafEntry<&f35C4E0<kamite::native::RealEnv>>, &g_held<&f35C4E0<kamite::native::RealEnv>>},
    {"Obj35C0_CopyPair_158_C4F8", 0x35C4F8u, &leafEntry<&f35C4F8<kamite::native::RealEnv>>, &g_held<&f35C4F8<kamite::native::RealEnv>>},
    {"Obj35C0_CopyPair_168_C510", 0x35C510u, &leafEntry<&f35C510<kamite::native::RealEnv>>, &g_held<&f35C510<kamite::native::RealEnv>>},
    {"Obj35C0_SetField10_IfPositive_C528", 0x35C528u, &leafEntry<&f35C528<kamite::native::RealEnv>>, &g_held<&f35C528<kamite::native::RealEnv>>},
    {"Obj35C0_SetField_4_C538", 0x35C538u, &leafEntry<&f35C538<kamite::native::RealEnv>>, &g_held<&f35C538<kamite::native::RealEnv>>},
    {"Obj35C0_SetField_C_C540", 0x35C540u, &leafEntry<&f35C540<kamite::native::RealEnv>>, &g_held<&f35C540<kamite::native::RealEnv>>},
    {"sftst_UpdateMovAve", 0x35CA08u, &callEntry<&f35CA08<kamite::native::RealEnv>>, &g_held<&f35CA08<kamite::native::RealEnv>>},
    {"sftst_ModifyHist", 0x35CA68u, &callEntry<&f35CA68<kamite::native::RealEnv>>, &g_held<&f35CA68<kamite::native::RealEnv>>},
    {"sftst_CalcMovAve", 0x35CAC8u, &loopEntry<&f35CAC8<kamite::native::RealEnv>>, &g_held<&f35CAC8<kamite::native::RealEnv>>},
    {"sftst_DebInit", 0x35CB20u, &callEntry<&f35CB20<kamite::native::RealEnv>>, &g_held<&f35CB20<kamite::native::RealEnv>>},
    {"SFD_SetUsrSj", 0x35CE60u, &callEntry<&f35CE60<kamite::native::RealEnv>>, &g_held<&f35CE60<kamite::native::RealEnv>>},
    {"func_0035CF70", 0x35CF70u, &leafEntry<&f35CF70<kamite::native::RealEnv>>, &g_held<&f35CF70<kamite::native::RealEnv>>},
    {"func_0035CF78", 0x35CF78u, &leafEntry<&f35CF78<kamite::native::RealEnv>>, &g_held<&f35CF78<kamite::native::RealEnv>>},
    {"SFUO_ExecServer", 0x35CF80u, &callEntry<&f35CF80<kamite::native::RealEnv>>, &g_held<&f35CF80<kamite::native::RealEnv>>},
    {"func_0035CFC8", 0x35CFC8u, &callEntry<&f35CFC8<kamite::native::RealEnv>>, &g_held<&f35CFC8<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnOne_D048", 0x35D048u, &leafEntry<&f35D048<kamite::native::RealEnv>>, &g_held<&f35D048<kamite::native::RealEnv>>},
    {"func_0035D050", 0x35D050u, &callEntry<&f35D050<kamite::native::RealEnv>>, &g_held<&f35D050<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnOne_D0D0", 0x35D0D0u, &leafEntry<&f35D0D0<kamite::native::RealEnv>>, &g_held<&f35D0D0<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D0D8", 0x35D0D8u, &leafEntry<&f35D0D8<kamite::native::RealEnv>>, &g_held<&f35D0D8<kamite::native::RealEnv>>},
    {"SFUO_Create", 0x35D0E0u, &callEntry<&f35D0E0<kamite::native::RealEnv>>, &g_held<&f35D0E0<kamite::native::RealEnv>>},
    {"sfuo_InitInf", 0x35D110u, &callEntry<&f35D110<kamite::native::RealEnv>>, &g_held<&f35D110<kamite::native::RealEnv>>},
    {"sfuo_InitUoch", 0x35D188u, &leafEntry<&f35D188<kamite::native::RealEnv>>, &g_held<&f35D188<kamite::native::RealEnv>>},
    {"Obj35D0_SetFields_0_4_8_C_D1B0", 0x35D1B0u, &leafEntry<&f35D1B0<kamite::native::RealEnv>>, &g_held<&f35D1B0<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D1C8", 0x35D1C8u, &leafEntry<&f35D1C8<kamite::native::RealEnv>>, &g_held<&f35D1C8<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D1D0", 0x35D1D0u, &leafEntry<&f35D1D0<kamite::native::RealEnv>>, &g_held<&f35D1D0<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D1D8", 0x35D1D8u, &leafEntry<&f35D1D8<kamite::native::RealEnv>>, &g_held<&f35D1D8<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D1E0", 0x35D1E0u, &leafEntry<&f35D1E0<kamite::native::RealEnv>>, &g_held<&f35D1E0<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D1E8", 0x35D1E8u, &leafEntry<&f35D1E8<kamite::native::RealEnv>>, &g_held<&f35D1E8<kamite::native::RealEnv>>},
    {"Obj35D0_SendEvent_FF000601_D1F0", 0x35D1F0u, &leafEntry<&f35D1F0<kamite::native::RealEnv>>, &g_held<&f35D1F0<kamite::native::RealEnv>>},
    {"Obj35D0_SendEvent_FF000601_D210", 0x35D210u, &leafEntry<&f35D210<kamite::native::RealEnv>>, &g_held<&f35D210<kamite::native::RealEnv>>},
    {"Obj35D0_SendEvent_FF000601_D230", 0x35D230u, &leafEntry<&f35D230<kamite::native::RealEnv>>, &g_held<&f35D230<kamite::native::RealEnv>>},
    {"Obj35D0_SendEvent_FF000601_D250", 0x35D250u, &leafEntry<&f35D250<kamite::native::RealEnv>>, &g_held<&f35D250<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D270", 0x35D270u, &leafEntry<&f35D270<kamite::native::RealEnv>>, &g_held<&f35D270<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D278", 0x35D278u, &leafEntry<&f35D278<kamite::native::RealEnv>>, &g_held<&f35D278<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D280", 0x35D280u, &leafEntry<&f35D280<kamite::native::RealEnv>>, &g_held<&f35D280<kamite::native::RealEnv>>},
    {"SFVOM_ExecServer", 0x35D288u, &callEntry<&f35D288<kamite::native::RealEnv>>, &g_held<&f35D288<kamite::native::RealEnv>>},
    {"func_0035D2E0", 0x35D2E0u, &callEntry<&f35D2E0<kamite::native::RealEnv>>, &g_held<&f35D2E0<kamite::native::RealEnv>>},
    {"sfvom_IsTerm", 0x35D360u, &callEntry<&f35D360<kamite::native::RealEnv>>, &g_held<&f35D360<kamite::native::RealEnv>>},
    {"func_0035D3A8", 0x35D3A8u, &callEntry<&f35D3A8<kamite::native::RealEnv>>, &g_held<&f35D3A8<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnOne_D428", 0x35D428u, &leafEntry<&f35D428<kamite::native::RealEnv>>, &g_held<&f35D428<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D430", 0x35D430u, &leafEntry<&f35D430<kamite::native::RealEnv>>, &g_held<&f35D430<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D438", 0x35D438u, &leafEntry<&f35D438<kamite::native::RealEnv>>, &g_held<&f35D438<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D440", 0x35D440u, &leafEntry<&f35D440<kamite::native::RealEnv>>, &g_held<&f35D440<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D448", 0x35D448u, &leafEntry<&f35D448<kamite::native::RealEnv>>, &g_held<&f35D448<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D450", 0x35D450u, &leafEntry<&f35D450<kamite::native::RealEnv>>, &g_held<&f35D450<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D458", 0x35D458u, &leafEntry<&f35D458<kamite::native::RealEnv>>, &g_held<&f35D458<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D460", 0x35D460u, &leafEntry<&f35D460<kamite::native::RealEnv>>, &g_held<&f35D460<kamite::native::RealEnv>>},
    {"Obj35D0_SendEvent_FF000701_D468", 0x35D468u, &leafEntry<&f35D468<kamite::native::RealEnv>>, &g_held<&f35D468<kamite::native::RealEnv>>},
    {"Obj35D0_SendEvent_FF000701_D488", 0x35D488u, &leafEntry<&f35D488<kamite::native::RealEnv>>, &g_held<&f35D488<kamite::native::RealEnv>>},
    {"SfdPlay_callTrackInSetup", 0x35D4A8u, &callEntry<&f35D4A8<kamite::native::RealEnv>>, &g_held<&f35D4A8<kamite::native::RealEnv>>},
    {"Obj35D0_Thunk_0034C990_Via20D8_D4F0", 0x35D4F0u, &leafEntry<&f35D4F0<kamite::native::RealEnv>>, &g_held<&f35D4F0<kamite::native::RealEnv>>},
    {"Obj35D0_ReturnZero_D518", 0x35D518u, &leafEntry<&f35D518<kamite::native::RealEnv>>, &g_held<&f35D518<kamite::native::RealEnv>>},
    {"Obj35D0_GetStringPtr_D00459BF0", 0x35D520u, &leafEntry<&f35D520<kamite::native::RealEnv>>, &g_held<&f35D520<kamite::native::RealEnv>>},
    {"SFH_Init", 0x35D538u, &callEntry<&f35D538<kamite::native::RealEnv>>, &g_held<&f35D538<kamite::native::RealEnv>>},
    {"SFH_Finish", 0x35D5C8u, &leafEntry<&f35D5C8<kamite::native::RealEnv>>, &g_held<&f35D5C8<kamite::native::RealEnv>>},
    {"SFH_Create", 0x35D610u, &callEntry<&f35D610<kamite::native::RealEnv>>, &g_held<&f35D610<kamite::native::RealEnv>>},
    {"SFH_Destroy", 0x35D6D8u, &callEntry<&f35D6D8<kamite::native::RealEnv>>, &g_held<&f35D6D8<kamite::native::RealEnv>>},
    {"Obj35D0_ClearFields_0_4_8_D708", 0x35D708u, &leafEntry<&f35D708<kamite::native::RealEnv>>, &g_held<&f35D708<kamite::native::RealEnv>>},
    {"Obj35D0_SetFields_a1_Clear4_a2_D718", 0x35D718u, &leafEntry<&f35D718<kamite::native::RealEnv>>, &g_held<&f35D718<kamite::native::RealEnv>>},
    {"Obj35D0_ClearFields_0_4_8_C_D728", 0x35D728u, &leafEntry<&f35D728<kamite::native::RealEnv>>, &g_held<&f35D728<kamite::native::RealEnv>>},
    {"Obj35D0_SetFields_1_a1_a2_D740", 0x35D740u, &leafEntry<&f35D740<kamite::native::RealEnv>>, &g_held<&f35D740<kamite::native::RealEnv>>},
    {"initLibWork", 0x35D758u, &callEntry<&f35D758<kamite::native::RealEnv>>, &g_held<&f35D758<kamite::native::RealEnv>>},
    {"Obj35D0_IsField0Zero_D7A8", 0x35D7A8u, &leafEntry<&f35D7A8<kamite::native::RealEnv>>, &g_held<&f35D7A8<kamite::native::RealEnv>>},
    {"isEffectiveVer", 0x35D7B8u, &callEntry<&f35D7B8<kamite::native::RealEnv>>, &g_held<&f35D7B8<kamite::native::RealEnv>>},
    {"isEffectiveObj", 0x35D800u, &leafEntry<&f35D800<kamite::native::RealEnv>>, &g_held<&f35D800<kamite::native::RealEnv>>},
    {"SFH_IsSfdHeader", 0x35D828u, &callEntry<&f35D828<kamite::native::RealEnv>>, &g_held<&f35D828<kamite::native::RealEnv>>},
    {"SFH_IsExistStmId", 0x35D918u, &callEntry<&f35D918<kamite::native::RealEnv>>, &g_held<&f35D918<kamite::native::RealEnv>>},
    {"SFH_IsEffFtrInf", 0x35D988u, &callEntry<&f35D988<kamite::native::RealEnv>>, &g_held<&f35D988<kamite::native::RealEnv>>},
    {"searchStmId", 0x35DA58u, &loopEntry<&f35DA58<kamite::native::RealEnv>>, &g_held<&f35DA58<kamite::native::RealEnv>>},
    {"SFH_AnlyHdrToolInf", 0x35DAA0u, &callEntry<&f35DAA0<kamite::native::RealEnv>>, &g_held<&f35DAA0<kamite::native::RealEnv>>},
    {"SFH_AnlyHdrToolVer", 0x35DB38u, &callEntry<&f35DB38<kamite::native::RealEnv>>, &g_held<&f35DB38<kamite::native::RealEnv>>},
    {"SFH_AnlyHdrSiz", 0x35DC10u, &callEntry<&f35DC10<kamite::native::RealEnv>>, &g_held<&f35DC10<kamite::native::RealEnv>>},
    {"SFH_AnlyPackType", 0x35DC60u, &callEntry<&f35DC60<kamite::native::RealEnv>>, &g_held<&f35DC60<kamite::native::RealEnv>>},
    {"SFH_AnlyPketSizLen", 0x35DCB0u, &callEntry<&f35DCB0<kamite::native::RealEnv>>, &g_held<&f35DCB0<kamite::native::RealEnv>>},
    {"SFH_AnlyPackSiz", 0x35DD00u, &callEntry<&f35DD00<kamite::native::RealEnv>>, &g_held<&f35DD00<kamite::native::RealEnv>>},
    {"getToolVer", 0x35DD50u, &callEntry<&f35DD50<kamite::native::RealEnv>>, &g_held<&f35DD50<kamite::native::RealEnv>>},
    {"convAsciiToDigit", 0x35DDB0u, &loopEntry<&f35DDB0<kamite::native::RealEnv>>, &g_held<&f35DDB0<kamite::native::RealEnv>>},
    {"SFH_AnlyNumElemTot", 0x35DE38u, &callEntry<&f35DE38<kamite::native::RealEnv>>, &g_held<&f35DE38<kamite::native::RealEnv>>},
    {"SFH_AnlyNumElemAud", 0x35DE88u, &callEntry<&f35DE88<kamite::native::RealEnv>>, &g_held<&f35DE88<kamite::native::RealEnv>>},
    {"SFH_AnlyNumElemVid", 0x35DED8u, &callEntry<&f35DED8<kamite::native::RealEnv>>, &g_held<&f35DED8<kamite::native::RealEnv>>},
    {"SFH_AnlyNumElemPrv", 0x35DF28u, &callEntry<&f35DF28<kamite::native::RealEnv>>, &g_held<&f35DF28<kamite::native::RealEnv>>},
    {"SFH_AnlyByteRate", 0x35DF78u, &callEntry<&f35DF78<kamite::native::RealEnv>>, &g_held<&f35DF78<kamite::native::RealEnv>>},
    {"SFH_AnlyMaxPlyLenAud", 0x35DFE0u, &callEntry<&f35DFE0<kamite::native::RealEnv>>, &g_held<&f35DFE0<kamite::native::RealEnv>>},
    {"SFH_AnlyMaxPlyLenVid", 0x35E030u, &callEntry<&f35E030<kamite::native::RealEnv>>, &g_held<&f35E030<kamite::native::RealEnv>>},
    {"SFH_AnlyMaxFrmNum", 0x35E080u, &callEntry<&f35E080<kamite::native::RealEnv>>, &g_held<&f35E080<kamite::native::RealEnv>>},
    {"getElemInfPtr", 0x35E0F0u, &callEntry<&f35E0F0<kamite::native::RealEnv>>, &g_held<&f35E0F0<kamite::native::RealEnv>>},
    {"SFH_AnlyElemLayer", 0x35E1B8u, &callEntry<&f35E1B8<kamite::native::RealEnv>>, &g_held<&f35E1B8<kamite::native::RealEnv>>},
    {"SFH_AnlyElemChNum", 0x35E238u, &callEntry<&f35E238<kamite::native::RealEnv>>, &g_held<&f35E238<kamite::native::RealEnv>>},
    {"SFH_AnlyElemSmpHz", 0x35E2A8u, &callEntry<&f35E2A8<kamite::native::RealEnv>>, &g_held<&f35E2A8<kamite::native::RealEnv>>},
    {"SFH_AnlyElemCodecVid", 0x35E318u, &callEntry<&f35E318<kamite::native::RealEnv>>, &g_held<&f35E318<kamite::native::RealEnv>>},
    {"SFH_AnlyElemBitRate", 0x35E388u, &callEntry<&f35E388<kamite::native::RealEnv>>, &g_held<&f35E388<kamite::native::RealEnv>>},
    {"SFH_AnlyElemPicSz", 0x35E400u, &callEntry<&f35E400<kamite::native::RealEnv>>, &g_held<&f35E400<kamite::native::RealEnv>>},
    {"SFH_AnlyElemPicRate", 0x35E4B0u, &callEntry<&f35E4B0<kamite::native::RealEnv>>, &g_held<&f35E4B0<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrColType", 0x35E520u, &callEntry<&f35E520<kamite::native::RealEnv>>, &g_held<&f35E520<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrPicType", 0x35E590u, &callEntry<&f35E590<kamite::native::RealEnv>>, &g_held<&f35E590<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrFixFlg", 0x35E600u, &callEntry<&f35E600<kamite::native::RealEnv>>, &g_held<&f35E600<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrShcFixFlg", 0x35E670u, &callEntry<&f35E670<kamite::native::RealEnv>>, &g_held<&f35E670<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrExpand", 0x35E6E8u, &callEntry<&f35E6E8<kamite::native::RealEnv>>, &g_held<&f35E6E8<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrGopN", 0x35E758u, &callEntry<&f35E758<kamite::native::RealEnv>>, &g_held<&f35E758<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrGopM", 0x35E7E0u, &callEntry<&f35E7E0<kamite::native::RealEnv>>, &g_held<&f35E7E0<kamite::native::RealEnv>>},
    {"SFH_AnlyFtrFxType", 0x35E868u, &callEntry<&f35E868<kamite::native::RealEnv>>, &g_held<&f35E868<kamite::native::RealEnv>>},
    {"getPicRate", 0x35E8F8u, &leafEntry<&f35E8F8<kamite::native::RealEnv>>, &g_held<&f35E8F8<kamite::native::RealEnv>>},
    {"isEnableAudFtr", 0x35E968u, &callEntry<&f35E968<kamite::native::RealEnv>>, &g_held<&f35E968<kamite::native::RealEnv>>},
    {"isEnableVidFtr", 0x35E9A8u, &callEntry<&f35E9A8<kamite::native::RealEnv>>, &g_held<&f35E9A8<kamite::native::RealEnv>>},
    {"chkStmId", 0x35E9E8u, &leafEntry<&f35E9E8<kamite::native::RealEnv>>, &g_held<&f35E9E8<kamite::native::RealEnv>>},
    {"SFX_SetClipping", 0x35EA30u, &leafEntry<&f35EA30<kamite::native::RealEnv>>, &g_held<&f35EA30<kamite::native::RealEnv>>},
    {"Obj35E8_StepCounter_EA60", 0x35EA60u, &leafEntry<&f35EA60<kamite::native::RealEnv>>, &g_held<&f35EA60<kamite::native::RealEnv>>},
    {"sfxcnv_IsCnvUpHalf", 0x35EA88u, &callEntry<&f35EA88<kamite::native::RealEnv>>, &g_held<&f35EA88<kamite::native::RealEnv>>},
    {"SFX_DecideTableAlph3", 0x35EB60u, &leafEntry<&f35EB60<kamite::native::RealEnv>>, &g_held<&f35EB60<kamite::native::RealEnv>>},
    {"SFX_MakeTable", 0x35EB98u, &leafEntry<&f35EB98<kamite::native::RealEnv>>, &g_held<&f35EB98<kamite::native::RealEnv>>},
    {"func_0035EBB0", 0x35EBB0u, &callEntry<&f35EBB0<kamite::native::RealEnv>>, &g_held<&f35EBB0<kamite::native::RealEnv>>},
    {"sfxcnv_IsNeedUpdateTbl", 0x35ED08u, &callEntry<&f35ED08<kamite::native::RealEnv>>, &g_held<&f35ED08<kamite::native::RealEnv>>},
    {"sfxcnv_MakeZTbl", 0x35EDA8u, &leafEntry<&f35EDA8<kamite::native::RealEnv>>, &g_held<&f35EDA8<kamite::native::RealEnv>>},
    {"func_0035EDC8", 0x35EDC8u, &leafEntry<&f35EDC8<kamite::native::RealEnv>>, &g_held<&f35EDC8<kamite::native::RealEnv>>},
    {"SFXCNV_MakeCcirFromY", 0x35EDE0u, &loopEntry<&f35EDE0<kamite::native::RealEnv>>, &g_held<&f35EDE0<kamite::native::RealEnv>>},
    {"func_0035EE98", 0x35EE98u, &leafEntry<&f35EE98<kamite::native::RealEnv>>, &g_held<&f35EE98<kamite::native::RealEnv>>},
    {"func_0035EEB8", 0x35EEB8u, &leafEntry<&f35EEB8<kamite::native::RealEnv>>, &g_held<&f35EEB8<kamite::native::RealEnv>>},
    {"func_0035EED8", 0x35EED8u, &leafEntry<&f35EED8<kamite::native::RealEnv>>, &g_held<&f35EED8<kamite::native::RealEnv>>},
    {"Obj35E8_SetField_68", 0x35EF30u, &leafEntry<&f35EF30<kamite::native::RealEnv>>, &g_held<&f35EF30<kamite::native::RealEnv>>},
    {"Obj35E8_SetField_6C", 0x35EF38u, &leafEntry<&f35EF38<kamite::native::RealEnv>>, &g_held<&f35EF38<kamite::native::RealEnv>>},
    {"Obj35E8_SetIndirect_30_18", 0x35EF40u, &leafEntry<&f35EF40<kamite::native::RealEnv>>, &g_held<&f35EF40<kamite::native::RealEnv>>},
    {"Obj35E8_SetIndirect_30_20", 0x35EF50u, &leafEntry<&f35EF50<kamite::native::RealEnv>>, &g_held<&f35EF50<kamite::native::RealEnv>>},
    {"Obj35E8_SetIndirect_30_1C", 0x35EF60u, &leafEntry<&f35EF60<kamite::native::RealEnv>>, &g_held<&f35EF60<kamite::native::RealEnv>>},
    {"Obj35E8_SetField_70", 0x35EF70u, &leafEntry<&f35EF70<kamite::native::RealEnv>>, &g_held<&f35EF70<kamite::native::RealEnv>>},
    {"func_0035EF78", 0x35EF78u, &callEntry<&f35EF78<kamite::native::RealEnv>>, &g_held<&f35EF78<kamite::native::RealEnv>>},
    {"sfxcnv_MakeCftSrcBuf", 0x35F288u, &leafEntry<&f35F288<kamite::native::RealEnv>>, &g_held<&f35F288<kamite::native::RealEnv>>},
    {"SFX_Make1PlaneCftDstBuf", 0x35F578u, &callEntry<&f35F578<kamite::native::RealEnv>>, &g_held<&f35F578<kamite::native::RealEnv>>},
    {"sfxcnv_MakeDstBufInf", 0x35F5F0u, &callEntry<&f35F5F0<kamite::native::RealEnv>>, &g_held<&f35F5F0<kamite::native::RealEnv>>},
    {"func_0035F698", 0x35F698u, &callEntry<&f35F698<kamite::native::RealEnv>>, &g_held<&f35F698<kamite::native::RealEnv>>},
    {"func_0035F788", 0x35F788u, &callEntry<&f35F788<kamite::native::RealEnv>>, &g_held<&f35F788<kamite::native::RealEnv>>},
    {"func_0035F830", 0x35F830u, &leafEntry<&f35F830<kamite::native::RealEnv>>, &g_held<&f35F830<kamite::native::RealEnv>>},
    {"SFX_Init", 0x35F838u, &callEntry<&f35F838<kamite::native::RealEnv>>, &g_held<&f35F838<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_00459FA8_35F8A8", 0x35F8A8u, &leafEntry<&f35F8A8<kamite::native::RealEnv>>, &g_held<&f35F8A8<kamite::native::RealEnv>>},
    {"sfx_InitLibWork", 0x35F8B8u, &callEntry<&f35F8B8<kamite::native::RealEnv>>, &g_held<&f35F8B8<kamite::native::RealEnv>>},
    {"SFX_Finish", 0x35F900u, &callEntry<&f35F900<kamite::native::RealEnv>>, &g_held<&f35F900<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EE340_Args_0_1_35F958", 0x35F958u, &leafEntry<&f35F958<kamite::native::RealEnv>>, &g_held<&f35F958<kamite::native::RealEnv>>},
    {"SFX_Create", 0x35F970u, &callEntry<&f35F970<kamite::native::RealEnv>>, &g_held<&f35F970<kamite::native::RealEnv>>},
    {"sfx_SearchFreeHn", 0x35FA88u, &loopEntry<&f35FA88<kamite::native::RealEnv>>, &g_held<&f35FA88<kamite::native::RealEnv>>},
    {"StageBuf_init", 0x35FAD8u, &callEntry<&f35FAD8<kamite::native::RealEnv>>, &g_held<&f35FAD8<kamite::native::RealEnv>>},
    {"func_0035FB78", 0x35FB78u, &leafEntry<&f35FB78<kamite::native::RealEnv>>, &g_held<&f35FB78<kamite::native::RealEnv>>},
    {"SFX_Destroy", 0x35FB88u, &callEntry<&f35FB88<kamite::native::RealEnv>>, &g_held<&f35FB88<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EE34C_35FC18", 0x35FC18u, &leafEntry<&f35FC18<kamite::native::RealEnv>>, &g_held<&f35FC18<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003EE34C_35FC28", 0x35FC28u, &leafEntry<&f35FC28<kamite::native::RealEnv>>, &g_held<&f35FC28<kamite::native::RealEnv>>},
    {"SetField_1_35FC58", 0x35FC58u, &leafEntry<&f35FC58<kamite::native::RealEnv>>, &g_held<&f35FC58<kamite::native::RealEnv>>},
    {"func_0035FC60", 0x35FC60u, &leafEntry<&f35FC60<kamite::native::RealEnv>>, &g_held<&f35FC60<kamite::native::RealEnv>>},
    {"SetField_4_35FC78", 0x35FC78u, &leafEntry<&f35FC78<kamite::native::RealEnv>>, &g_held<&f35FC78<kamite::native::RealEnv>>},
    {"SFX_SetTagInf", 0x35FC88u, &callEntry<&f35FC88<kamite::native::RealEnv>>, &g_held<&f35FC88<kamite::native::RealEnv>>},
    {"SFX_GetTagInf", 0x35FD20u, &leafEntry<&f35FD20<kamite::native::RealEnv>>, &g_held<&f35FD20<kamite::native::RealEnv>>},
    {"Forward36CC80_35FD58", 0x35FD58u, &leafEntry<&f35FD58<kamite::native::RealEnv>>, &g_held<&f35FD58<kamite::native::RealEnv>>},
    {"func_0035FD78", 0x35FD78u, &leafEntry<&f35FD78<kamite::native::RealEnv>>, &g_held<&f35FD78<kamite::native::RealEnv>>},
    {"func_0035FE20", 0x35FE20u, &leafEntry<&f35FE20<kamite::native::RealEnv>>, &g_held<&f35FE20<kamite::native::RealEnv>>},
    {"func_0035FE60", 0x35FE60u, &leafEntry<&f35FE60<kamite::native::RealEnv>>, &g_held<&f35FE60<kamite::native::RealEnv>>},
    {"func_0035FE78", 0x35FE78u, &leafEntry<&f35FE78<kamite::native::RealEnv>>, &g_held<&f35FE78<kamite::native::RealEnv>>},
    {"func_0035FEE8", 0x35FEE8u, &leafEntry<&f35FEE8<kamite::native::RealEnv>>, &g_held<&f35FEE8<kamite::native::RealEnv>>},
    {"func_0035FEF0", 0x35FEF0u, &callEntry<&f35FEF0<kamite::native::RealEnv>>, &g_held<&f35FEF0<kamite::native::RealEnv>>},
    {"sfxzmv_SearchFreeHn", 0x35FF48u, &loopEntry<&f35FF48<kamite::native::RealEnv>>, &g_held<&f35FF48<kamite::native::RealEnv>>},
    {"sfxzmv_InitHn", 0x35FF98u, &leafEntry<&f35FF98<kamite::native::RealEnv>>, &g_held<&f35FF98<kamite::native::RealEnv>>},
    {"sfd_ReleaseHn", 0x35FFB0u, &leafEntry<&f35FFB0<kamite::native::RealEnv>>, &g_held<&f35FFB0<kamite::native::RealEnv>>},
    {"SFXZ_SetTagInf", 0x35FFD8u, &leafEntry<&f35FFD8<kamite::native::RealEnv>>, &g_held<&f35FFD8<kamite::native::RealEnv>>},
};
}
