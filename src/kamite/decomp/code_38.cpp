// Written by tools/decomp (decomp.h): the decomp's C at 0x380000 to 0x38FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00380048.c

// func_00380048
template <class Env>
bool f380048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pad{};
    uint8_t kind{};
    uint32_t st{};
    self = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(kind) == 8)
    {
        st = ((self + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((self + 0x5u))), 72)))) + 0x49u);
    }
    else
    {
        st = (self + 0x319u);
        if (static_cast<int32_t>(kind) != 9)
        {
            st = (static_cast<int32_t>(kind) == 10 ? (self + 0x371u) : (self + 0x471u));
        }
    }
    if ((c.s32((pad + 0x34u)) & 64) != 0)
    {
        c.put8((self + 0x2u), 1u);
        c.put8(st, 0u);
        goto done;
    }
    if (static_cast<int32_t>(c.u8(st)) == 2)
    {
        c.call(0x2E0DE8u, 0x3800E4u, {I16(3), I16(20), I(10), I(c.u32((0x3F28B0u + static_cast<uint32_t>((sub(static_cast<int32_t>(kind), 8))) * 4u)))}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x380114u, {I16(3), I16(20), I(10), I(c.u32((0x3F28A0u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8(st)), 1))) * 4u)))}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x38012Cu, {I16(3), I16(21), I(10), I(0x45C328u)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00380638.c

// func_00380638
template <class Env>
bool f380638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    int32_t difference{};
    object = static_cast<uint32_t>(c.arg(0));
    difference = (sub(c.s32((object + 0xCu)), c.s32((object + 0x8u))));
    c.call(0x2E0DE8u, 0x38066Cu, {I16(3), I16(static_cast<int16_t>((add(difference, 7)))), I(12), I(0x45C3E0u)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00380678.c

// func_00380678
template <class Env>
bool f380678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    int16_t x{};
    int16_t y{};
    uint32_t arg3{};
    uint32_t arg4{};
    unused = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int16_t>(c.arg(1));
    y = static_cast<int16_t>(c.arg(2));
    arg3 = static_cast<uint32_t>(c.arg(3));
    arg4 = static_cast<uint32_t>(c.arg(4));
    c.put16(sp, x);
    c.put16((sp + 0x2u), y);
    c.put16((sp + 0x4u), static_cast<int16_t>((add(static_cast<int32_t>(x), 200))));
    c.put16((sp + 0x6u), y);
    c.put16((sp + 0x8u), x);
    c.put16((sp + 0xAu), static_cast<int16_t>((add(static_cast<int32_t>(y), 8))));
    c.put16((sp + 0xCu), static_cast<int16_t>((add(static_cast<int32_t>(x), 200))));
    c.put16((sp + 0xEu), static_cast<int16_t>((add(static_cast<int32_t>(y), 8))));
    c.call(0x31CB80u, 0x3806C8u, {I(sp), I(arg3), I(arg4)}); // func_0031CB80
done:
    return c.leave();
}

// ---- src/cod/00137aa0.c

// InitObjectFull_3806D8
template <class Env>
bool f3806D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x380E10u, 0x3806ECu, {I(a0)}); // func_00380E10
    c.call(0x381D38u, 0x3806FCu, {I(a0), I((a0 + 0x348u)), I((a0 + 0x318u))}); // func_00381D38
    c.call(0x384C60u, 0x380704u, {I(a0)}); // UpdateChildAndFreeSoundHandle
    c.call(0x385A20u, 0x38070Cu, {I(a0)}); // func_00385A20
done:
    return c.leave();
}

// ---- src/cod/00380720.c

// func_00380720
template <class Env>
bool f380720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a{};
    int32_t b{};
    uint32_t hh{};
    uint32_t mm{};
    uint32_t ss{};
    uint32_t cc{};
    int32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    hh = static_cast<uint32_t>(c.arg(3));
    mm = static_cast<uint32_t>(c.arg(4));
    ss = static_cast<uint32_t>(c.arg(5));
    cc = static_cast<uint32_t>(c.arg(6));
    if (a <= 0)
    {
        v = 0;
        if (b <= 0)
        {
            goto L1_done;
        }
    }
    v = toInt((fmul((fdiv(toFloat(b), toFloat(a))), 1e+02f)));
    L1_done:;
    c.put32(hh, (quotient(v, 0x57E40)));
    c.put32(mm, (sub((quotient(v, 0x1770)), (mul(c.s32(hh), 60)))));
    c.put32(ss, (sub((sub((quotient(v, 100)), (mul(c.s32(hh), 3600)))), (mul(c.s32(mm), 60)))));
    c.put32(cc, (remainder(v, 100)));
done:
    return c.leave();
}

// ---- src/cod/003807e0.c

// func_003807E0
template <class Env>
bool f3807E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int16_t x{};
    int16_t i{};
    [[maybe_unused]] uint32_t once0{};
    int16_t v{};
    uint16_t u{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 128)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = static_cast<int16_t>(c.u16((0x3F2060u + static_cast<uint32_t>(i) * 2u)));
            u = c.u16((0x3F2060u + static_cast<uint32_t>(i) * 2u));
            if (static_cast<int32_t>(x) == static_cast<int32_t>(v))
            {
                result = static_cast<int32_t>(i);
                goto done;
            }
            if (static_cast<int32_t>(x) < static_cast<int32_t>(v))
            {
                if (static_cast<int32_t>(x) < static_cast<int32_t>(static_cast<int16_t>((sub(static_cast<int32_t>(u), (static_cast<int32_t>(static_cast<int16_t>((sub(static_cast<int32_t>(u), static_cast<int32_t>(c.u16((0x3F2060u + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 2u))))))) >> 1))))))
                {
                    result = static_cast<int32_t>(static_cast<int16_t>((sub(static_cast<int32_t>(i), 1))));
                    goto done;
                }
                result = static_cast<int32_t>(i);
                c.loop();
                goto done;
            }
        }
        i = static_cast<int16_t>(i + 1);
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344bc0.c

// func_00380870
template <class Env>
bool f380870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t v0{};
    uint32_t v1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = (a0 << 8);
    v0 = (a0 << 24);
    v1 = (a0 >> 8);
    a1 = (a1 & 0xFF0000u);
    v1 = (v1 & 0xFF00u);
    v0 = (v0 | a1);
    a0 = (a0 >> 24);
    v0 = (v0 | v1);
    result = (v0 | a0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003808a0.c

// func_003808A0
template <class Env>
bool f3808A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    uint32_t slot{};
    uint32_t snd{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    float t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    slot = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
    snd = (slot + 0x10u);
    if (static_cast<int32_t>(c.u8((slot + 0x1u))) != 0)
    {
        if ((c.s32((arg + 0x34u)) & 240) != 0)
        {
            c.put8((slot + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x380D68u, 0x380904u, {I(self), I(snd)}); // func_00380D68
        if ((c.s32((arg + 0x34u)) & 64) != 0)
        {
            c.put8(self, 0u);
            c.put32((slot + 0xCu), 0);
            result = 1;
            goto done;
        }
        if ((c.s32((arg + 0x34u)) & 4) != 0)
        {
            c.put8((self + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x3u))) ^ 1));
        }
        if ((c.s32((arg + 0x34u)) & 32) != 0)
        {
            if ((c.s32((arg + 0x2Cu)) & 2) != 0)
            {
                c.call(0x380DC0u, 0x380960u, {I(self)}); // func_00380DC0
            }
            c.call(0x380B70u, 0x38096Cu, {I(self), I(slot)}); // func_00380B70
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.call(0x381478u, 0x380AA4u, {I(self)}); // func_00381478
                c.call(0x380678u, 0x380AC8u, {I(self), I(24), I((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 120))), I((-2147458976)), I(0xFFF8)}); // func_00380678
                result = 1;
                goto done;
            }
        }
        c.call(0x380F80u, 0x380980u, {I(self), I(snd), I(slot)}); // MenuCtl_pollStreamAndRefresh
        t2 = static_cast<int32_t>(c.v0());
        v = t2;
        if (v != 0)
        {
            c.put8((slot + 0x1u), static_cast<uint8_t>(v));
        }
        if ((c.s32((arg + 0x34u)) & 128) != 0)
        {
            c.call(0x380F10u, 0x3809A4u, {I(self), I(snd), I(slot)}); // func_00380F10
        }
        if ((c.s32((arg + 0x34u)) & 16) != 0)
        {
            c.call(0x380E88u, 0x3809C0u, {I(self), I(snd), I(slot)}); // func_00380E88
        }
        if ((c.s32((arg + 0x34u)) & 1) != 0)
        {
            c.call(0x380E10u, 0x3809D8u, {I(self)}); // func_00380E10
        }
        c.call(0x381010u, 0x3809E8u, {I(self), I(arg), I8(4u)}); // func_00381010
        c.call(0x381070u, 0x3809F4u, {I(self), I(arg)}); // func_00381070
        slot = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
        if (c.s32((snd + 0x30u)) != 0)
        {
            c.call(0x329F98u, 0x380A18u, {I(c.s32((snd + 0x30u)))}); // GuardedCall_00329FD0_329F98
            t3 = static_cast<int32_t>(c.v0());
            c.put32((slot + 0xCu), t3);
        }
        else
        {
            c.put32((slot + 0xCu), (-1));
        }
        if (c.s32((slot + 0xCu)) >= 0)
        {
            c.call(0x32A160u, 0x380A40u, {I(c.s32((snd + 0x30u))), I((snd + 0x10u)), I(sp)}); // func_0032A160
            c.call(0x32B6E0u, 0x380A48u, {I(c.s32((snd + 0x30u)))}); // func_0032B6E0
            t4 = static_cast<int32_t>(c.v0());
            c.put32((snd + 0x14u), t4);
            c.call(0x32AE10u, 0x380A54u, {I(c.s32((snd + 0x30u)))}); // func_0032AE10
            t5 = c.f0();
            c.putF((snd + 0x18u), t5);
            c.call(0x32D0C0u, 0x380A60u, {I(c.s32((snd + 0x30u)))}); // func_0032D0C0
            t6 = static_cast<int32_t>(c.v0());
            c.put32((snd + 0x1Cu), t6);
            if (static_cast<int32_t>(c.u8((self + 0x3u))) != 0)
            {
                c.call(0x32AD10u, 0x380A78u, {I(c.s32((snd + 0x30u)))}); // func_0032AD10
                t7 = static_cast<int32_t>(c.v0());
                c.put32((snd + 0x24u), t7);
                c.call(0x326160u, 0x380A88u, {I(c.s32((snd + 0x30u))), I(0)}); // ADXPS2_GetNumDataSjtmp
                t8 = static_cast<int32_t>(c.v0());
                c.put32((snd + 0x28u), t8);
                c.call(0x3261A8u, 0x380A98u, {I(c.s32((snd + 0x30u))), I(0)}); // ADXPS2_GetNumDataSjiop
                t9 = static_cast<int32_t>(c.v0());
                c.put32((snd + 0x2Cu), t9);
            }
        }
    }
    c.call(0x381478u, 0x380AA4u, {I(self)}); // func_00381478
    c.call(0x380678u, 0x380AC8u, {I(self), I(24), I((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 120))), I((-2147458976)), I(0xFFF8)}); // func_00380678
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126770.c

// func_00380AE8
template <class Env>
bool f380AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t info{};
    uint32_t page{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    ctl = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    page = static_cast<uint32_t>(c.arg(2));
    c.call(0x380E88u, 0x380AFCu, {I(ctl), I(info), I(page)}); // func_00380E88
    c.call(0x31C890u, 0x380B08u, {I(0x231E4u)}); // func_0031C890
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((info + 0x34u), t1);
    if (c.u32((info + 0x34u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x380B1Cu, {I(0x45C470u)}); // func_003A6A20
        result = 1;
        goto done;
    }
    c.call(0x329438u, 0x380B38u, {I(2), I(c.u32((info + 0x34u))), I(0x231E4)}); // func_00329438
    t2 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x30u), t2);
    if (c.s32((info + 0x30u)) == 0)
    {
        c.call(0x3A6A20u, 0x380B54u, {I(0x45C4A0u)}); // func_003A6A20
        c.call(0x31C900u, 0x380B5Cu, {I(c.u32((info + 0x34u)))}); // func_0031C900
        result = 2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00380d68.c

// func_00380D68
template <class Env>
bool f380D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t info{};
    uint32_t buf{};
    int32_t t1{};
    unused = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    if (c.s32((info + 0x30u)) == 0)
    {
        goto done;
    }
    c.call(0x329F98u, 0x380D8Cu, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 5)
    {
        goto done;
    }
    c.call(0x3298C0u, 0x380DA0u, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // ADXT_Destroy
    buf = c.u32((info + 0x34u));
    c.put32((info + 0x30u), 0);
    c.call(0x31C900u, 0x380DACu, {I(buf)}); // func_0031C900
done:
    return c.leave();
}

// ---- src/cod/00380dc0.c

// func_00380DC0
template <class Env>
bool f380DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x380E10u, 0x380DD4u, {I(self)}); // func_00380E10
    c.call(0x381D38u, 0x380DE4u, {I(self), I((self + 0x348u)), I((self + 0x318u))}); // func_00381D38
    c.call(0x383438u, 0x380DF0u, {I(self), I((self + 0x370u))}); // func_00383438
    c.call(0x380E88u, 0x380E00u, {I(self), I((self + 0x484u)), I((self + 0x470u))}); // func_00380E88
done:
    return c.leave();
}

// ---- src/cod/00380e10.c

// func_00380E10
template <class Env>
bool f380E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t s{};
    uint32_t b{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            s = ((self + static_cast<uint32_t>(i) * 72u) + 0x48u);
            b = (s + 0x10u);
            if (c.s32((b + 0x30u)) != 0)
            {
                c.call(0x329EA8u, 0x380E3Cu, {I(static_cast<uint32_t>(c.s32((b + 0x30u))))}); // ADXT_Stop
                if (c.u8(s) != 0)
                {
                    c.put8(s, 0u);
                    c.call(0x32B300u, 0x380E54u, {I(static_cast<uint32_t>(c.s32((b + 0x30u)))), I(0)}); // func_0032B300
                }
                c.call(0x3298C0u, 0x380E5Cu, {I(static_cast<uint32_t>(c.s32((b + 0x30u))))}); // ADXT_Destroy
                c.put32((b + 0x30u), 0);
                c.call(0x31C900u, 0x380E68u, {I(c.s32((b + 0x34u)))}); // func_0031C900
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001f83e8.c

// func_00380E88
template <class Env>
bool f380E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (c.s32((a1 + 0x30u)) != 0)
    {
        c.call(0x380EB0u, 0x380EA4u, {}); // func_00380EB0
    }
done:
    return c.leave();
}

// ---- src/cod/0014ea28.c

// func_00380EB0
template <class Env>
bool f380EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t t{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x329EA8u, 0x380ED0u, {I(c.s32((static_cast<uint32_t>(a1) + 0x30u)))}); // ADXT_Stop
    if (static_cast<int32_t>(c.u8(static_cast<uint32_t>(a2))) != 0)
    {
        c.put8(static_cast<uint32_t>(a2), 0);
        c.call(0x32B300u, 0x380EE8u, {I(c.s32((static_cast<uint32_t>(a1) + 0x30u))), I(0)}); // func_0032B300
    }
    c.call(0x3298C0u, 0x380EF0u, {I(c.s32((static_cast<uint32_t>(a1) + 0x30u)))}); // ADXT_Destroy
    t = c.s32((static_cast<uint32_t>(a1) + 0x34u));
    c.put32((static_cast<uint32_t>(a1) + 0x30u), 0);
    c.call(0x31C900u, 0x380EFCu, {I(t)}); // func_0031C900
done:
    return c.leave();
}

// ---- src/cod/00380f10.c

// func_00380F10
template <class Env>
bool f380F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    uint32_t obj{};
    uint32_t flag{};
    uint32_t p{};
    int32_t r{};
    int32_t t1{};
    unused = static_cast<int32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint32_t>(c.arg(2));
    p = c.u32((obj + 0x30u));
    if (p == 0x0u)
    {
        goto done;
    }
    c.call(0x329F98u, 0x380F38u, {I(p)}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 0)
    {
        goto done;
    }
    if (r == 5)
    {
        goto done;
    }
    if (r == 6)
    {
        goto done;
    }
    c.put8(flag, static_cast<uint8_t>(static_cast<int32_t>(c.u8(flag)) ^ 1));
    c.call(0x32B300u, 0x380F6Cu, {I(c.u32((obj + 0x30u))), I(static_cast<int32_t>(c.u8(flag)))}); // func_0032B300
done:
    return c.leave();
}

// ---- src/cod/00308f40.c

// MenuCtl_pollStreamAndRefresh
template <class Env>
bool f380F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t info{};
    uint32_t list_{};
    int32_t st{};
    int32_t t1{};
    int32_t result{};
    ctl = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    list_ = static_cast<uint32_t>(c.arg(2));
    if (c.s32((info + 0x30u)) == 0)
    {
        goto L1_none;
    }
    c.call(0x32B0B0u, 0x380FB4u, {I(c.s32((info + 0x30u)))}); // func_0032B0B0
    t1 = static_cast<int32_t>(c.v0());
    st = t1;
    if (st == 0)
    {
        goto L1_none;
    }
    c.call(0x32B118u, 0x380FC8u, {I(c.s32((info + 0x30u)))}); // ADXT_ClearErrCode_32B118
    c.call(0x380EB0u, 0x380FD8u, {I(ctl), I(info), I(list_)}); // func_00380EB0
    result = (st != (-1) ? 4 : 3);
    goto done;
    L1_none:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00381010.c

// func_00381010
template <class Env>
bool f381010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint8_t m{};
    int32_t v{};
    uint32_t w{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    m = static_cast<uint8_t>(c.arg(2));
    if ((c.s32((a1 + 0x38u)) & 0x1000) != 0)
    {
        v = static_cast<int32_t>(c.u8((a0 + 0x4u)));
        if (v != 0)
        {
            c.put8((a0 + 0x4u), static_cast<uint8_t>((sub(v, 1))));
        }
        else
        {
            c.put8((a0 + 0x4u), m);
        }
    }
    if ((c.s32((a1 + 0x38u)) & 0x4000) != 0)
    {
        w = static_cast<uint32_t>(c.u8((a0 + 0x4u)));
        if (w < static_cast<uint32_t>(m))
        {
            c.put8((a0 + 0x4u), static_cast<uint8_t>((w + 1u)));
        }
        else
        {
            c.put8((a0 + 0x4u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002cbdc0.c

// func_003810F8
template <class Env>
bool f3810F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v{};
    uint32_t w{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((c.s32((a1 + 0x38u)) & 0x8000) != 0)
    {
        v = static_cast<int32_t>(c.u8((a0 + 0x5u)));
        c.put8((a0 + 0x5u), static_cast<uint8_t>((v == 0 ? 9 : (sub(v, 1)))));
    }
    if ((c.s32((a1 + 0x38u)) & 0x2000) != 0)
    {
        w = static_cast<uint32_t>(c.u8((a0 + 0x5u)));
        if (w < 9u)
        {
            c.put8((a0 + 0x5u), static_cast<uint8_t>((w + 1u)));
        }
        else
        {
            c.put8((a0 + 0x5u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0018f488.c

// AdjustRowScrollPosition
template <class Env>
bool f381150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    uint32_t q_{};
    int16_t step{};
    int32_t f{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    p = (a0 + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((a0 + 0x5u))), 72)), 72))));
    q_ = (p + 0x10u);
    step = 1;
    if ((c.s32((a1 + 0x2Cu)) & 2) != 0)
    {
        step = 10;
    }
    f = c.s32((a1 + 0x38u));
    if (f < 0)
    {
        if (static_cast<int32_t>(c.s16((p + 0x4u))) >= (sub(static_cast<int32_t>(step), 960)))
        {
            c.put16((p + 0x4u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((p + 0x4u))), static_cast<int32_t>(step)))));
        }
        else
        {
            c.put16((p + 0x4u), (-960));
        }
        goto L1_call1;
    }
    if ((f & 0x40000000) != 0)
    {
        if (static_cast<int32_t>(c.s16((p + 0x4u))) <= sub(int32_t{0}, static_cast<int32_t>(step)))
        {
            c.put16((p + 0x4u), static_cast<int16_t>((add(static_cast<int32_t>(step), static_cast<int32_t>(c.s16((p + 0x4u)))))));
        }
        else
        {
            c.put16((p + 0x4u), 0);
        }
        L1_call1:;
        c.call(0x3807E0u, 0x381200u, {I(a0), I(static_cast<int32_t>(c.s16((p + 0x4u))))}); // func_003807E0
        t1 = static_cast<int32_t>(c.v0());
        c.put16((p + 0x6u), static_cast<int16_t>(t1));
    }
    else
    {
        if ((f & 0x8000) != 0)
        {
            if (static_cast<int32_t>(c.s16((p + 0x6u))) >= static_cast<int32_t>(step))
            {
                c.put16((p + 0x6u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((p + 0x6u))), static_cast<int32_t>(step)))));
            }
            else
            {
                c.put16((p + 0x6u), 0);
            }
            c.put16((p + 0x4u), static_cast<int16_t>(c.u16((0x3F2060u + static_cast<uint32_t>(c.s16((p + 0x6u))) * 2u))));
        }
        else
        {
            if ((f & 0x2000) == 0)
            {
                goto done;
            }
            if (static_cast<int32_t>(c.s16((p + 0x6u))) <= (sub(127, static_cast<int32_t>(step))))
            {
                c.put16((p + 0x6u), static_cast<int16_t>((add(static_cast<int32_t>(step), static_cast<int32_t>(c.s16((p + 0x6u)))))));
            }
            else
            {
                c.put16((p + 0x6u), 127);
            }
            c.put16((p + 0x4u), static_cast<int16_t>(c.u16((0x3F2060u + static_cast<uint32_t>(c.s16((p + 0x6u))) * 2u))));
        }
    }
    if (c.s32((q_ + 0x30u)) != 0)
    {
        c.call(0x32A9F0u, 0x381298u, {I(c.s32((q_ + 0x30u))), I(static_cast<int32_t>(c.s16((p + 0x4u))))}); // ADXT_SetOutVol
    }
done:
    return c.leave();
}

// ---- src/cod/003812b0.c

// func_003812B0
template <class Env>
bool f3812B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pad{};
    uint8_t right{};
    uint32_t e{};
    uint32_t info{};
    uint32_t v{};
    int32_t ch{};
    self = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    right = static_cast<uint8_t>(c.arg(2));
    e = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
    info = (e + 0x10u);
    if (right != 0)
    {
        v = (e + 0xAu);
        ch = 1;
    }
    else
    {
        v = (e + 0x8u);
        ch = 0;
    }
    if ((c.u32((pad + 0x38u)) & 0x8000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(v)) == (-128))
        {
            c.put16(v, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(v)) >= (-14))
            {
                c.put16(v, static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(v)), 1))));
            }
            else
            {
                c.put16(v, (-128));
            }
        }
        if (c.s32((info + 0x30u)) != 0)
        {
            c.call(0x32A6D0u, 0x381354u, {I(c.s32((info + 0x30u))), I(ch), I(static_cast<int32_t>(c.s16(v)))}); // func_0032A6D0
        }
    }
    if ((c.u32((pad + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(v)) == (-128))
        {
            c.put16(v, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(v)) < 15)
            {
                c.put16(v, static_cast<int16_t>((add(static_cast<int32_t>(c.s16(v)), 1))));
            }
            else
            {
                c.put16(v, (-128));
            }
        }
        if (c.s32((info + 0x30u)) != 0)
        {
            c.call(0x32A6D0u, 0x3813ACu, {I(c.s32((info + 0x30u))), I(ch), I(static_cast<int32_t>(c.s16(v)))}); // func_0032A6D0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003813c8.c

// func_003813C8
template <class Env>
bool f3813C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ctrl{};
    uint32_t item{};
    int32_t c_{};
    uint32_t obj{};
    self = static_cast<uint32_t>(c.arg(0));
    ctrl = static_cast<uint32_t>(c.arg(1));
    item = ((self + (static_cast<uint32_t>(c.u8((self + 0x5u))) * 0x48u)) + 0x58u);
    if ((c.s32((ctrl + 0x38u)) & 0x8000) != 0)
    {
        c_ = c.s32((item + 0x20u));
        if (c_ < (-14))
        {
            c.put32((item + 0x20u), 15);
        }
        else
        {
            c.put32((item + 0x20u), (sub(c_, 1)));
        }
        obj = c.u32((item + 0x30u));
        if (obj != 0x0u)
        {
            c.call(0x32A8C0u, 0x381428u, {I(obj), I(c.s32((item + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
    if ((c.s32((ctrl + 0x38u)) & 0x2000) != 0)
    {
        c_ = c.s32((item + 0x20u));
        if (c_ < 15)
        {
            c.put32((item + 0x20u), (add(c_, 1)));
        }
        else
        {
            c.put32((item + 0x20u), (-15));
        }
        obj = c.u32((item + 0x30u));
        if (obj != 0x0u)
        {
            c.call(0x32A8C0u, 0x381464u, {I(obj), I(c.s32((item + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001e4010.c

// func_00381940
template <class Env>
bool f381940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    uint32_t s1{};
    uint32_t s2{};
    uint32_t s3{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    s2 = (s0 + 0x318u);
    s3 = (s0 + 0x348u);
    if (c.s32(static_cast<uint32_t>((sub(c.s32((s0 + 0x3Cu)), 16)))) == 0)
    {
        if ((c.s32((s1 + 0x34u)) & 240) != 0)
        {
            c.put8(s0, 0);
            result = 1;
            goto done;
        }
        c.call(0x2E0DE8u, 0x3819A0u, {I16(14), I16(10), I(14), I(0x45C760u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x3819B8u, {I16(13), I16(12), I(8), I(0x45C780u)}); // func_002E0DE8
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((s2 + 0x1u))) != 0)
    {
        if ((c.s32((s1 + 0x34u)) & 240) != 0)
        {
            c.put8((s2 + 0x1u), 0);
        }
    }
    else
    {
        c.call(0x381CE0u, 0x3819ECu, {I(s0), I(s3)}); // func_00381CE0
        if ((c.s32((s1 + 0x34u)) & 64) != 0)
        {
            c.put8(s0, 0);
            c.put32((s2 + 0x2Cu), 0);
            result = 1;
            goto done;
        }
        if ((c.s32((s1 + 0x34u)) & 32) != 0)
        {
            if ((c.s32((s1 + 0x2Cu)) & 2) != 0)
            {
                c.call(0x380DC0u, 0x381A2Cu, {I(s0)}); // func_00380DC0
            }
            c.call(0x381BC8u, 0x381A38u, {I(s0), I(s2)}); // func_00381BC8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                goto L1_done;
            }
        }
        if ((c.s32((s1 + 0x34u)) & 128) != 0)
        {
            c.call(0x381DC0u, 0x381A5Cu, {I(s0), I(s3), I(s2)}); // func_00381DC0
        }
        if ((c.s32((s1 + 0x34u)) & 16) != 0)
        {
            c.call(0x381D38u, 0x381A78u, {I(s0), I(s3), I(s2)}); // func_00381D38
        }
        c.call(0x381010u, 0x381A88u, {I(s0), I(s1), I(3)}); // func_00381010
        c.call(0x381E30u, 0x381A94u, {I(s0), I(s1)}); // func_00381E30
        c.call(0x381EA0u, 0x381AA0u, {I(s0), I(s1)}); // func_00381EA0
        if (c.s32((s3 + 0x20u)) != 0)
        {
            c.call(0x32DC58u, 0x381AB4u, {I(c.s32((s3 + 0x20u)))}); // func_0032DC58
            t2 = static_cast<int32_t>(c.v0());
            c.put32((s2 + 0x2Cu), t2);
        }
        else
        {
            c.put32((s2 + 0x2Cu), (-1));
        }
        if (c.s32((s2 + 0x2Cu)) >= 0)
        {
            c.call(0x32DCD0u, 0x381AD8u, {I(c.s32((s3 + 0x20u))), I(0)}); // func_0032DCD0
            t3 = static_cast<int32_t>(c.v0());
            v = t3;
            if (v != 0)
            {
                c.call(0x32A160u, 0x381AECu, {I(v), I((s3 + 0x14u)), I(sp)}); // func_0032A160
            }
        }
    }
    L1_done:;
    c.call(0x382898u, 0x381AF4u, {I(s0)}); // func_00382898
    c.call(0x380678u, 0x381B18u, {I(s0), I(24), I((add((mul(static_cast<int32_t>(c.u8((s0 + 0x4u))), 8)), 120))), I((-2147458976)), I(0xFFF8)}); // func_00380678
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00160e78.c

// func_00381B38
template <class Env>
bool f381B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = static_cast<uint32_t>(a1);
    c.call(0x381D38u, 0x381B4Cu, {}); // func_00381D38
    c.call(0x31C890u, 0x381B58u, {I(0x8C6D0)}); // func_0031C890
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32((s0 + 0x24u), r);
    if (r == 0)
    {
        c.call(0x3A6A20u, 0x381B6Cu, {I(0x45C7A0u)}); // func_003A6A20
        result = 1;
        goto done;
    }
    c.call(0x32D340u, 0x381B8Cu, {I(4), I(2), I(r), I(0x8C6D0)}); // func_0032D340
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.put32((s0 + 0x20u), r);
    if (r == 0)
    {
        c.call(0x3A6A20u, 0x381BA8u, {I(0x45C7D0u)}); // func_003A6A20
        c.call(0x31C900u, 0x381BB0u, {I(c.s32((s0 + 0x24u)))}); // func_0031C900
        result = 2;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00381bc8.c

// func_00381BC8
template <class Env>
bool f381BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t snd{};
    uint32_t info{};
    int32_t r{};
    int32_t len{};
    uint32_t src{};
    uint32_t d{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    snd = static_cast<uint32_t>(c.arg(1));
    info = (snd + 0x30u);
    c.call(0x381B38u, 0x381BF8u, {I(self), I(info), I(snd)}); // func_00381B38
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.put8((snd + 0x1u), static_cast<uint8_t>(r));
        result = 1;
        goto done;
    }
    c.call(0x32DE88u, 0x381C14u, {I(c.u32((info + 0x20u))), I(1)}); // func_0032DE88
    c.call(0x32DEF8u, 0x381C20u, {I(c.u32((info + 0x20u))), I(1)}); // func_0032DEF8
    c.call(0x32DF70u, 0x381C30u, {I(c.u32((info + 0x20u))), I(1), I(1)}); // func_0032DF70
    c.call(0x3821D8u, 0x381C3Cu, {I(self), I(snd)}); // func_003821D8
    c.call(0x3825A8u, 0x381C48u, {I(self), I(snd)}); // func_003825A8
    d = 0x77BF80u;
    c.put64(d, c.s64(0x45C7F0u));
    c.put16((d + 0x8u), c.u16(0x45C7F8u));
    c.put8((d + 0xAu), c.u8(0x45C7FAu));
    len = static_cast<int32_t>(c.u32((c.u32((self + 0x3Cu)) - 0x10u)));
    if (len == 0)
    {
        src = 0x45C800u;
    }
    else
    {
        c.put8((c.u32((self + 0x3Cu)) + static_cast<uint32_t>(len)), 0);
        src = c.u32((self + 0x3Cu));
    }
    c.call(0x3A53A8u, 0x381CA0u, {I(d), I(src)}); // func_003A53A8
    c.call(0x32D9B8u, 0x381CB0u, {I(c.u32((info + 0x20u))), I(0x77BF80u), I(0)}); // func_0032D9B8
    c.put8(snd, 0u);
    c.call(0x32E040u, 0x381CC0u, {I(c.u32((info + 0x20u))), I(0)}); // func_0032E040
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00381ce0.c

// func_00381CE0
template <class Env>
bool f381CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t info{};
    uint32_t buf{};
    int32_t t1{};
    unused = static_cast<uint32_t>(c.arg(0));
    info = static_cast<uint32_t>(c.arg(1));
    if (c.u32((info + 0x20u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x32DC58u, 0x381D04u, {I(c.u32((info + 0x20u)))}); // func_0032DC58
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 5)
    {
        goto done;
    }
    c.call(0x32D6F0u, 0x381D18u, {I(c.u32((info + 0x20u)))}); // func_0032D6F0
    buf = c.u32((info + 0x24u));
    c.put32((info + 0x20u), 0x0u);
    c.call(0x31C900u, 0x381D24u, {I(buf)}); // func_0031C900
done:
    return c.leave();
}

// ---- src/cod/001f83e8.c

// func_00381D38
template <class Env>
bool f381D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (c.s32((a1 + 0x20u)) != 0)
    {
        c.call(0x381D60u, 0x381D54u, {}); // func_00381D60
    }
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_00381D60
template <class Env>
bool f381D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t t{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x32DB70u, 0x381D80u, {I(c.s32((static_cast<uint32_t>(a1) + 0x20u)))}); // func_0032DB70
    if (static_cast<int32_t>(c.u8(static_cast<uint32_t>(a2))) != 0)
    {
        c.put8(static_cast<uint32_t>(a2), 0);
        c.call(0x32E040u, 0x381D98u, {I(c.s32((static_cast<uint32_t>(a1) + 0x20u))), I(0)}); // func_0032E040
    }
    c.call(0x32D6F0u, 0x381DA0u, {I(c.s32((static_cast<uint32_t>(a1) + 0x20u)))}); // func_0032D6F0
    t = c.s32((static_cast<uint32_t>(a1) + 0x24u));
    c.put32((static_cast<uint32_t>(a1) + 0x20u), 0);
    c.call(0x31C900u, 0x381DACu, {I(t)}); // func_0031C900
done:
    return c.leave();
}

// ---- src/cod/00381dc0.c

// func_00381DC0
template <class Env>
bool f381DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    uint32_t obj{};
    uint32_t flag{};
    uint32_t p{};
    int32_t r{};
    int32_t t1{};
    unused = static_cast<int32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint32_t>(c.arg(2));
    p = c.u32((obj + 0x20u));
    if (p == 0x0u)
    {
        goto done;
    }
    c.call(0x32DC58u, 0x381DE8u, {I(p)}); // func_0032DC58
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 0)
    {
        goto done;
    }
    if (r == 3)
    {
        goto done;
    }
    if (r == 4)
    {
        goto done;
    }
    c.put8(flag, static_cast<uint8_t>(static_cast<int32_t>(c.u8(flag)) ^ 1));
    c.call(0x32E040u, 0x381E1Cu, {I(c.u32((obj + 0x20u))), I(static_cast<int32_t>(c.u8(flag)))}); // func_0032E040
done:
    return c.leave();
}

// ---- src/cod/001ae630.c

// func_00381E30
template <class Env>
bool f381E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t e{};
    uint32_t c_{};
    o = static_cast<uint32_t>(c.arg(0));
    e = static_cast<uint32_t>(c.arg(1));
    c_ = (o + 0x348u);
    o = (o + 0x318u);
    if (c.s32((c_ + 0x8u)) <= 0)
    {
        goto done;
    }
    if ((c.s32((e + 0x38u)) & 4) != 0)
    {
        if (static_cast<int32_t>(c.u8((o + 0x2u))) == 0)
        {
            c.put8((o + 0x2u), static_cast<uint8_t>(c.s32((c_ + 0x8u))));
        }
        else
        {
            c.put8((o + 0x2u), static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((o + 0x2u))), 1))));
        }
    }
    if ((c.s32((e + 0x38u)) & 8) != 0)
    {
        if (static_cast<int32_t>(c.u8((o + 0x2u))) < c.s32((c_ + 0x8u)))
        {
            c.put8((o + 0x2u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((o + 0x2u))), 1))));
        }
        else
        {
            c.put8((o + 0x2u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00381ea0.c

// func_00381EA0
template <class Env>
bool f381EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pad{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    state = static_cast<uint8_t>(c.s8((self + 0x4u)));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x381F18u, 0x381EE8u, {I(self), I(pad)}); // MixChan_stepPad
        break;
        case 1:;
        case 2:;
        c.call(0x3822D0u, 0x381EF8u, {I(self), I(pad), I8(static_cast<uint8_t>((sub(static_cast<int32_t>(state), 1))))}); // func_003822D0
        break;
        case 3:;
        c.call(0x382660u, 0x381F08u, {I(self), I(pad)}); // MenuCtl_toggleSndMute
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00381f18.c

// MixChan_stepPad
template <class Env>
bool f381F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mix{};
    uint32_t pad{};
    uint32_t c_{};
    int16_t step{};
    int32_t btn{};
    int32_t t1{};
    mix = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    c_ = (mix + 0x318u);
    step = 1;
    if ((c.u32((pad + 0x2Cu)) & 2u) != 0u)
    {
        step = 10;
    }
    btn = c.s32((pad + 0x38u));
    if (btn < 0)
    {
        if (static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u))) >= (sub(static_cast<int32_t>(step), 960)))
        {
            c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u))), static_cast<int32_t>(step)))));
        }
        else
        {
            c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u), (-960));
        }
        goto L1_reidx;
    }
    if ((btn & 0x40000000) != 0)
    {
        if (static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u))) <= sub(int32_t{0}, static_cast<int32_t>(step)))
        {
            c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u), static_cast<int16_t>((add(static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u))), static_cast<int32_t>(step)))));
        }
        else
        {
            c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u), 0);
        }
        L1_reidx:;
        c.call(0x3807E0u, 0x381FE0u, {I(mix), I(static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u))))}); // func_003807E0
        t1 = static_cast<int32_t>(c.v0());
        c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu), static_cast<int16_t>(t1));
    }
    else
    {
        if ((btn & 0x8000) != 0)
        {
            if (static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu))) >= static_cast<int32_t>(step))
            {
                c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu), static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu))), static_cast<int32_t>(step)))));
            }
            else
            {
                c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu), 0);
            }
            c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u), c.s16((0x3F2060u + static_cast<uint32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu))) * 2u)));
        }
        else
        {
            if ((btn & 0x2000) == 0)
            {
                goto done;
            }
            if (static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu))) <= (sub(127, static_cast<int32_t>(step))))
            {
                c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu), static_cast<int16_t>((add(static_cast<int32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu))), static_cast<int32_t>(step)))));
            }
            else
            {
                c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu), 127);
            }
            c.put16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0x4u), c.s16((0x3F2060u + static_cast<uint32_t>(c.s16(((c_ + c.u8((c_ + 0x2u)) * 2u) + 0xEu))) * 2u)));
        }
    }
    c.call(0x3820C0u, 0x3820A8u, {I(mix), I(c_)}); // func_003820C0
done:
    return c.leave();
}

// ---- src/cod/003820c0.c

// func_003820C0
template <class Env>
bool f3820C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t snd{};
    uint32_t info{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    snd = static_cast<uint32_t>(c.arg(1));
    info = (snd + 0x30u);
    if (static_cast<int32_t>(c.u8((snd + 0x2u))) == 0)
    {
        j = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(j < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((snd + static_cast<uint32_t>((add(1, j))) * 2u) + 0xEu), c.s16((snd + 0xEu)));
                c.put16(((snd + static_cast<uint32_t>((add(1, j))) * 2u) + 0x4u), c.s16((snd + 0x4u)));
            }
            j = add(j, 1);
        }
    }
    if (c.u32((info + 0x20u)) == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((snd + 0x2u))) != 0)
    {
        if (static_cast<int32_t>(c.u8(((info + c.u8((snd + 0x2u))) + 0x18u))) == 0)
        {
            c.call(0x32EC78u, 0x382158u, {I(c.u32((info + 0x20u))), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x4u))))}); // AIXP_SetTrackVol
        }
        goto done;
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.s32((info + 0x8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (static_cast<int32_t>(c.u8(((info + static_cast<uint32_t>((add(i, 1)))) + 0x18u))) == 0)
            {
                c.call(0x32EC78u, 0x3821A0u, {I(c.u32((info + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x4u))))}); // AIXP_SetTrackVol
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/003821d8.c

// func_003821D8
template <class Env>
bool f3821D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ch{};
    uint32_t list_{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<uint32_t>(c.arg(1));
    list_ = (ch + 0x30u);
    c.call(0x382850u, 0x382200u, {I(self), I(list_)}); // func_00382850
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((list_ + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u8(((ch + static_cast<uint32_t>((add(i, 1)))) + 0x48u)) != 0)
                {
                    c.call(0x32EC78u, 0x382240u, {I(c.u32((list_ + 0x20u))), I(i), I((-960))}); // AIXP_SetTrackVol
                }
                else
                {
                    c.call(0x32EC78u, 0x382258u, {I(c.u32((list_ + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((ch + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x4u))))}); // AIXP_SetTrackVol
                }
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
            if (!(i < c.s32((list_ + 0x8u)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x32EC78u, 0x38229Cu, {I(c.u32((list_ + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((ch + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x4u))))}); // AIXP_SetTrackVol
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003822d0.c

// func_003822D0
template <class Env>
bool f3822D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ctrl{};
    uint8_t flag{};
    uint32_t sub_{};
    uint32_t slot{};
    self = static_cast<uint32_t>(c.arg(0));
    ctrl = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint8_t>(c.arg(2));
    sub_ = (self + 0x318u);
    if (static_cast<int32_t>(flag) != 0)
    {
        slot = (sub_ + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((sub_ + 0x2u))), 2)), 34))));
    }
    else
    {
        slot = (sub_ + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((sub_ + 0x2u))), 2)), 24))));
    }
    if ((c.s32((ctrl + 0x38u)) & 0x8000) != 0)
    {
        if (static_cast<int32_t>(c.s16(slot)) == (-128))
        {
            c.put16(slot, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(slot)) >= (-14))
            {
                c.put16(slot, static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(slot)), 1))));
            }
            else
            {
                c.put16(slot, (-128));
            }
        }
        c.call(0x3823E0u, 0x38236Cu, {I(self), I(sub_), I8(flag)}); // func_003823E0
    }
    if ((c.s32((ctrl + 0x38u)) & 0x2000) != 0)
    {
        if (static_cast<int32_t>(c.s16(slot)) == (-128))
        {
            c.put16(slot, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(slot)) < 15)
            {
                c.put16(slot, static_cast<int16_t>((add(static_cast<int32_t>(c.s16(slot)), 1))));
            }
            else
            {
                c.put16(slot, (-128));
            }
        }
        c.call(0x3823E0u, 0x3823BCu, {I(self), I(sub_), I8(flag)}); // func_003823E0
    }
done:
    return c.leave();
}

// ---- src/cod/002bd078.c

// func_003823E0
template <class Env>
bool f3823E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint8_t flag{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t e{};
    uint32_t c_{};
    uint32_t h{};
    uint32_t t{};
    int32_t mode{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint8_t>(c.arg(2));
    c_ = (p + 0x30u);
    if (static_cast<int32_t>(flag) != 0)
    {
        q_ = (p + 0x22u);
        mode = 1;
        e = (p + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((p + 0x2u))), 2)), 34))));
    }
    else
    {
        q_ = (p + 0x18u);
        mode = 0;
        e = (p + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((p + 0x2u))), 2)), 24))));
    }
    if (static_cast<int32_t>(c.u8((p + 0x2u))) == 0)
    {
        r = (q_ + 0x2u);
        j = 3;
        once0 = 0u;
        for (;;)
        {
            if (!(j >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(r, c.u16(q_));
                r = r + 2u;
            }
            j = sub(j, 1);
        }
    }
    else
    {
        c.call(0x382520u, 0x382478u, {I(a0), I(p)}); // func_00382520
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put16(q_, c.u16(e));
        }
    }
    h = c.u32((c_ + 0x20u));
    if (h != 0x0u)
    {
        if (static_cast<int32_t>(c.u8((p + 0x2u))) != 0)
        {
            c.call(0x32DCD0u, 0x3824A8u, {I(h), I((sub(static_cast<int32_t>(c.u8((p + 0x2u))), 1)))}); // func_0032DCD0
            t2 = static_cast<int32_t>(c.v0());
            t = static_cast<uint32_t>(t2);
            c.call(0x32A6D0u, 0x3824B8u, {I(t), I(mode), I16(static_cast<int16_t>(c.u16(e)))}); // func_0032A6D0
        }
        else
        {
            if (c.s32((c_ + 0x8u)) > 0)
            {
                i = 0;
                for (;;)
                {
                    {
                        c.call(0x32DCD0u, 0x3824DCu, {I(c.u32((c_ + 0x20u))), I(i)}); // func_0032DCD0
                        t3 = static_cast<int32_t>(c.v0());
                        t = static_cast<uint32_t>(t3);
                        i = add(i, 1);
                        c.call(0x32A6D0u, 0x3824F0u, {I(t), I(mode), I16(static_cast<int16_t>(c.u16((q_ + 0x2u))))}); // func_0032A6D0
                        q_ = q_ + 2u;
                    }
                    if (!(i < c.s32((c_ + 0x8u)))) break;
                    c.loop();
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00382520.c

// func_00382520
template <class Env>
bool f382520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctx_{};
    uint32_t mix{};
    uint8_t right{};
    uint32_t trk{};
    uint32_t vol{};
    uint32_t sel{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    ctx_ = static_cast<uint32_t>(c.arg(0));
    mix = static_cast<uint32_t>(c.arg(1));
    right = static_cast<uint8_t>(c.arg(2));
    trk = (mix + 0x30u);
    if (right != 0)
    {
        vol = (mix + 0x22u);
        sel = ((mix + c.u8((mix + 0x2u)) * 2u) + 0x22u);
    }
    else
    {
        vol = (mix + 0x18u);
        sel = ((mix + c.u8((mix + 0x2u)) * 2u) + 0x18u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((trk + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((i != (sub(static_cast<int32_t>(c.u8((mix + 0x2u))), 1))) && (static_cast<int32_t>(c.s16((vol + static_cast<uint32_t>((add(i, 1))) * 2u))) != static_cast<int32_t>(c.s16(sel)))))
            {
                result = 0;
                c.loop();
                goto done;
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

// ---- src/cod/003825a8.c

// func_003825A8
template <class Env>
bool f3825A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t v{};
    uint32_t trk{};
    uint32_t adxt{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    unused = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    trk = (v + 0x30u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((trk + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x32DCD0u, 0x3825F8u, {I(c.u32((trk + 0x20u))), I(i)}); // func_0032DCD0
            t1 = static_cast<uint32_t>(c.v0());
            adxt = t1;
            c.call(0x32A6D0u, 0x382614u, {I(adxt), I(0), I(static_cast<int32_t>(c.s16(((v + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x18u))))}); // func_0032A6D0
            c.call(0x32A6D0u, 0x382628u, {I(adxt), I(1), I(static_cast<int32_t>(c.s16(((v + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x22u))))}); // func_0032A6D0
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00382660.c

// MenuCtl_toggleSndMute
template <class Env>
bool f382660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pad{};
    uint32_t snd{};
    uint32_t info{};
    uint32_t t1{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t k{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    snd = (self + 0x318u);
    info = (self + 0x348u);
    if ((c.s32((pad + 0x34u)) & 0xA000) == 0)
    {
        goto done;
    }
    t1 = (info + c.u8((snd + 0x2u)));
    c.put8((t1 + 0x18u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t1 + 0x18u))) ^ 1));
    if (static_cast<int32_t>(c.u8((snd + 0x2u))) == 0)
    {
        j = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(j < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put8(((self + static_cast<uint32_t>((add(1, j)))) + 0x360u), c.u8(((info + c.u8((snd + 0x2u))) + 0x18u)));
            }
            j = add(j, 1);
        }
    }
    else
    {
        c.call(0x3827F0u, 0x3826F0u, {I(self), I(snd)}); // func_003827F0
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((info + 0x18u), c.u8(((info + c.u8((snd + 0x2u))) + 0x18u)));
        }
    }
    if (c.u32((info + 0x20u)) == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((snd + 0x2u))) != 0)
    {
        if (c.u8(((info + c.u8((snd + 0x2u))) + 0x18u)) != 0)
        {
            c.call(0x32EC78u, 0x38273Cu, {I(c.u32((info + 0x20u))), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I((-960))}); // AIXP_SetTrackVol
        }
        else
        {
            c.call(0x32EC78u, 0x382754u, {I(c.u32((info + 0x20u))), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x4u))))}); // AIXP_SetTrackVol
        }
        goto done;
    }
    if (c.u8(((info + c.u8((snd + 0x2u))) + 0x18u)) != 0)
    {
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < c.s32((info + 0x8u)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x32EC78u, 0x382788u, {I(c.u32((info + 0x20u))), I(i), I((-960))}); // AIXP_SetTrackVol
            }
            i = add(i, 1);
        }
    }
    else
    {
        k = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(k < c.s32((info + 0x8u)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.call(0x32EC78u, 0x3827C4u, {I(c.u32((info + 0x20u))), I(k), I(static_cast<int32_t>(c.s16(((snd + static_cast<uint32_t>((add(k, 1))) * 2u) + 0x4u))))}); // AIXP_SetTrackVol
            }
            k = add(k, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003827f0.c

// func_003827F0
template <class Env>
bool f3827F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t snd{};
    uint32_t info{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    snd = static_cast<uint32_t>(c.arg(1));
    info = (snd + 0x30u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((info + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (i == (sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1)))
            {
                goto cont1;
            }
            if (static_cast<int32_t>(c.u8(((info + static_cast<uint32_t>((add(i, 1)))) + 0x18u))) != static_cast<int32_t>(c.u8(((info + c.u8((snd + 0x2u))) + 0x18u))))
            {
                result = 0;
                goto done;
            }
        }
        cont1:;
        i = add(i, 1);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00382850.c

// func_00382850
template <class Env>
bool f382850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t list_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    list_ = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((list_ + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8(((list_ + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
            {
                result = 1;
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

// ---- src/cod/00382898.c

// func_00382898
template <class Env>
bool f382898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t snd{};
    uint32_t info{};
    int32_t color{};
    uint32_t s{};
    uint32_t t1{};
    int32_t len{};
    self = static_cast<uint32_t>(c.arg(0));
    snd = (self + 0x318u);
    info = (self + 0x348u);
    c.call(0x2E0DE8u, 0x3828DCu, {I16(17), I16(3), I(13), I(0x45C808u)}); // func_002E0DE8
    s = (self + 0x3Cu);
    {
        len = static_cast<int32_t>(c.u32((c.u32(s) - 0x10u)));
        if (len == 0)
        {
            t1 = 0x45C800u;
            goto end1;
        }
        c.put8((c.u32(s) + static_cast<uint32_t>(len)), 0);
        t1 = c.u32(s);
        goto end1;
    }
end1:;
    c.call(0x2E0DE8u, 0x382918u, {I16(3), I16(5), I(8), I(0x45C820u), I(t1)}); // func_002E0DE8
    switch (c.s32((snd + 0x2Cu)))
    {
        case (-1):;
        if (static_cast<int32_t>(c.u8((snd + 0x1u))) != 0)
        {
            if (static_cast<int32_t>(c.u8((snd + 0x1u))) == 1)
            {
                c.call(0x2E0DE8u, 0x382984u, {I16(15), I16(22), I(14), I(0x45C830u)}); // func_002E0DE8
            }
            else
            {
                c.call(0x2E0DE8u, 0x3829A0u, {I16(15), I16(22), I(14), I(0x45C850u)}); // func_002E0DE8
            }
            c.call(0x2E0DE8u, 0x3829B8u, {I16(19), I16(23), I(8), I(0x45C870u)}); // func_002E0DE8
        }
        case 0:;
        case 3:;
        color = 15;
        break;
        case 4:;
        color = 10;
        break;
        default:;
        color = 13;
        break;
    }
    c.call(0x2E0DE8u, 0x3829DCu, {I16(3), I16(7), I(8), I(0x45C888u)}); // func_002E0DE8
    if (c.s32((snd + 0x2Cu)) >= 0)
    {
        c.call(0x2E0DE8u, 0x382A10u, {I16(12), I16(7), I(color), I(0x45C898u), I(c.u32((0x3F2858u + static_cast<uint32_t>(c.s32((snd + 0x2Cu))) * 4u)))}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x382A30u, {I16(12), I16(7), I(color), I(0x45C8A0u)}); // func_002E0DE8
    }
    c.call(0x2E0DE8u, 0x382A58u, {I16(20), I16(7), I(14), I(c.u32((0x3F2840u + c.u8(snd) * 4u)))}); // func_002E0DE8
    c.call(0x380720u, 0x382A84u, {I(self), I(c.s32((info + 0x4u))), I(c.s32(info)), I(sp), I((sp + 0x4u)), I((sp + 0x8u)), I((sp + 0xCu))}); // func_00380720
    c.call(0x2E0DE8u, 0x382AACu, {I16(3), I16(9), I(8), I(0x45C8A8u), I(c.s32(sp)), I(c.s32((sp + 0x4u))), I(c.s32((sp + 0x8u))), I(c.s32((sp + 0xCu)))}); // func_002E0DE8
    c.call(0x380720u, 0x382ACCu, {I(self), I(c.s32((info + 0x4u))), I(c.s32((info + 0x14u))), I(sp), I((sp + 0x4u)), I((sp + 0x8u)), I((sp + 0xCu))}); // func_00380720
    c.call(0x2E0DE8u, 0x382AF4u, {I16(3), I16(10), I(8), I(0x45C8C8u), I(c.s32(sp)), I(c.s32((sp + 0x4u))), I(c.s32((sp + 0x8u))), I(c.s32((sp + 0xCu)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x382B10u, {I16(32), I16(7), I(8), I(0x45C8E8u), I(c.s32((info + 0x4u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x382B2Cu, {I16(32), I16(8), I(8), I(0x45C8F8u), I(c.s32((info + 0x8u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x382B48u, {I16(32), I16(9), I(8), I(0x45C908u), I(c.s32((info + 0xCu)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x382B64u, {I16(32), I16(10), I(8), I(0x45C918u), I(c.s32((info + 0x10u)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x382B7Cu, {I16(3), I16(13), I(13), I(0x45C928u)}); // func_002E0DE8
    if (static_cast<int32_t>(c.u8((snd + 0x2u))) == 0)
    {
        c.call(0x2E0DE8u, 0x382BB4u, {I16(3), I16(15), I(8), I(0x45C948u), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x4u)))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0xEu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382BDCu, {I16(3), I16(16), I(8), I(0x45C960u), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x18u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382C04u, {I16(3), I16(17), I(8), I(0x45C970u), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x22u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382C3Cu, {I16(3), I16(18), I(8), I(0x45C980u), I(c.u32((0x3F2870u + c.u8(((info + c.u8((snd + 0x2u))) + 0x18u)) * 4u)))}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x382C74u, {I16(3), I16(15), I(8), I(0x45C990u), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x4u)))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0xEu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382CA0u, {I16(3), I16(16), I(8), I(0x45C9B0u), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x18u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382CCCu, {I16(3), I16(17), I(8), I(0x45C9C0u), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x2u)) * 2u) + 0x22u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382D08u, {I16(3), I16(18), I(8), I(0x45C9D0u), I((sub(static_cast<int32_t>(c.u8((snd + 0x2u))), 1))), I(c.u32((0x3F2870u + c.u8(((info + c.u8((snd + 0x2u))) + 0x18u)) * 4u)))}); // func_002E0DE8
    }
done:
    return c.leave();
}

// ---- src/cod/00382d30.c

// func_00382D30
template <class Env>
bool f382D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    uint32_t s2{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    s2 = (self + 0x370u);
    if (c.u32((s2 + 0xFCu)) == 0x0u)
    {
        if ((c.s32((arg + 0x34u)) & 240) != 0)
        {
            c.put8(self, 0u);
            result = 1;
            goto done;
        }
        c.call(0x2E0DE8u, 0x382D84u, {I16(14), I16(10), I(14), I(0x45CA00u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x382D9Cu, {I16(13), I16(12), I(8), I(0x45CA20u)}); // func_002E0DE8
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((s2 + 0x1u))) != 0)
    {
        if ((c.s32((arg + 0x34u)) & 240) != 0)
        {
            c.put8((s2 + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x382F00u, 0x382DD0u, {I(self), I(s2)}); // func_00382F00
        if (((static_cast<int32_t>(c.u8((self + 0x4u))) != 0) || (static_cast<int32_t>(c.u8((self + 0x2u))) == 0)))
        {
            if ((((c.s32((arg + 0x34u)) & 64) != 0) && (static_cast<int32_t>(c.u8((self + 0x2u))) == 0)))
            {
                c.put8(self, 0u);
                c.put32((s2 + 0x30u), 0);
                result = 1;
                goto done;
            }
            if ((c.s32((arg + 0x34u)) & 32) != 0)
            {
                if ((c.s32((arg + 0x2Cu)) & 2) != 0)
                {
                    c.call(0x380DC0u, 0x382E38u, {I(self)}); // func_00380DC0
                }
                c.call(0x382F40u, 0x382E44u, {I(self), I(s2)}); // func_00382F40
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.call(0x384198u, 0x382EC0u, {I(self)}); // func_00384198
                    c.call(0x380678u, 0x382EE4u, {I(self), I(24), I((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160))), I((-2147458976)), I(0xFFF8)}); // func_00380678
                    result = 1;
                    goto done;
                }
            }
            c.call(0x3833B0u, 0x382E54u, {I(self), I(s2)}); // func_003833B0
            if ((c.s32((arg + 0x34u)) & 128) != 0)
            {
                c.call(0x3833F8u, 0x382E6Cu, {I(self), I(s2)}); // func_003833F8
            }
            if ((c.s32((arg + 0x34u)) & 16) != 0)
            {
                c.call(0x383438u, 0x382E84u, {I(self), I(s2)}); // func_00383438
            }
            c.call(0x381010u, 0x382E94u, {I(self), I(arg), I8(4u)}); // func_00381010
            c.call(0x383478u, 0x382EA0u, {I(self), I(arg)}); // func_00383478
        }
        c.call(0x383518u, 0x382EACu, {I(self), I(arg)}); // func_00383518
        c.call(0x3835A0u, 0x382EB8u, {I(self), I(s2)}); // func_003835A0
    }
    c.call(0x384198u, 0x382EC0u, {I(self)}); // func_00384198
    c.call(0x380678u, 0x382EE4u, {I(self), I(24), I((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160))), I((-2147458976)), I(0xFFF8)}); // func_00380678
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00382f00.c

// func_00382F00
template <class Env>
bool f382F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((a1 + 0x3u))) & 1) != 0)
    {
        c.call(0x381CE0u, 0x382F20u, {I(a0), I((a1 + 0xA4u))}); // func_00381CE0
    }
    else
    {
        c.call(0x380D68u, 0x382F30u, {I(a0), I((a1 + 0x34u))}); // func_00380D68
    }
done:
    return c.leave();
}

// ---- src/cod/00124c30.c

// func_00382F40
template <class Env>
bool f382F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s3{};
    uint32_t s0{};
    uint32_t t{};
    uint32_t s2{};
    uint32_t s5{};
    uint32_t s1{};
    uint32_t s4{};
    int32_t v{};
    int32_t nv{};
    int32_t nv2{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s3 = a0;
    s0 = a1;
    t = c.u32((s0 + 0xF8u));
    if (((((c.s32(t) == 0) && (c.s32((t + 0x4u)) == 0)) && (c.s32((t + 0x8u)) == 0)) && (c.s32((t + 0xCu)) == 0)))
    {
        result = 1;
        goto done;
    }
    s2 = (s0 + 0x34u);
    s5 = (s0 + 0x6Cu);
    s1 = (s0 + 0xA4u);
    s4 = (s0 + 0xCCu);
    if ((static_cast<int32_t>(c.s8((s0 + 0x3u))) & 1) != 0)
    {
        c.call(0x381D38u, 0x382FCCu, {I(s3), I(s1), I(s0)}); // func_00381D38
    }
    else
    {
        c.call(0x380E88u, 0x382FE4u, {I(s3), I(s2), I(s0)}); // func_00380E88
    }
    if ((static_cast<int32_t>(c.u8((s0 + 0x3u))) & 2) != 0)
    {
        c.call(0x381B38u, 0x383000u, {I(s3), I(s1), I(s0)}); // func_00381B38
        t1 = static_cast<int32_t>(c.v0());
        v = t1;
        if (v != 0)
        {
            c.put8((s0 + 0x1u), static_cast<uint8_t>(v));
            result = 1;
            goto done;
        }
        c.call(0x32DE88u, 0x383014u, {I(c.s32((s1 + 0x20u))), I(1)}); // func_0032DE88
        c.call(0x32DEF8u, 0x383020u, {I(c.s32((s1 + 0x20u))), I(1)}); // func_0032DEF8
        c.call(0x32DF70u, 0x383030u, {I(c.s32((s1 + 0x20u))), I(1), I(1)}); // func_0032DF70
        c.put8(s0, 0u);
        c.call(0x32E040u, 0x383040u, {I(c.s32((s1 + 0x20u))), I(0)}); // func_0032E040
        c.put32(s1, c.s32(s4));
        c.put32((s1 + 0x4u), c.s32((s4 + 0x4u)));
        c.put32((s1 + 0x8u), c.s32((s4 + 0x8u)));
        c.put32((s1 + 0xCu), c.s32((s4 + 0xCu)));
        nv2 = c.s32((s4 + 0x10u));
        c.put32((s1 + 0x10u), nv2);
        c.call(0x383170u, 0x383078u, {I(s3), I(s0), I(1)}); // func_00383170
        c.call(0x3832C8u, 0x383088u, {I(s3), I(s0), I(1)}); // func_003832C8
        c.call(0x32DA28u, 0x383098u, {I(c.s32((s1 + 0x20u))), I(255), I(static_cast<int32_t>(c.u8((s3 + 0x6u))))}); // func_0032DA28
        nv = static_cast<int32_t>(c.u8((s0 + 0x3u)));
        nv2 = static_cast<int32_t>(c.u8((s3 + 0x6u)));
        nv = nv | 1;
    }
    else
    {
        c.call(0x380AE8u, 0x3830B4u, {I(s3), I(s2), I(s0)}); // func_00380AE8
        t2 = static_cast<int32_t>(c.v0());
        v = t2;
        if (v != 0)
        {
            c.put8((s0 + 0x1u), static_cast<uint8_t>(v));
            result = 1;
            goto done;
        }
        c.call(0x32B188u, 0x3830D0u, {I(c.s32((s2 + 0x30u))), I(1)}); // func_0032B188
        c.put8(s0, 0u);
        c.call(0x32B300u, 0x3830E0u, {I(static_cast<uint32_t>(c.s32((s2 + 0x30u)))), I(0)}); // func_0032B300
        c.put32(s2, c.s32(s5));
        c.put32((s2 + 0x4u), c.s32((s5 + 0x4u)));
        c.put32((s2 + 0x8u), c.s32((s5 + 0x8u)));
        c.put32((s2 + 0xCu), c.s32((s5 + 0xCu)));
        c.call(0x383170u, 0x383110u, {I(s3), I(s0), I(0)}); // func_00383170
        c.call(0x3832C8u, 0x383120u, {I(s3), I(s0), I(0)}); // func_003832C8
        c.call(0x32BB48u, 0x383130u, {I(c.s32((s2 + 0x30u))), I(255), I(static_cast<int32_t>(c.u8((s3 + 0x6u))))}); // func_0032BB48
        nv = static_cast<int32_t>(c.u8((s0 + 0x3u)));
        nv2 = static_cast<int32_t>(c.u8((s3 + 0x6u)));
        nv = nv & 254;
    }
    c.put8((s0 + 0x2u), static_cast<uint8_t>(nv2));
    c.put8((s0 + 0x3u), static_cast<uint8_t>(nv));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00383170.c

// func_00383170
template <class Env>
bool f383170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t c_{};
    uint8_t enable{};
    uint32_t l{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<uint32_t>(c.arg(1));
    enable = static_cast<uint8_t>(c.arg(2));
    if (enable != 0)
    {
        l = (c_ + 0xA4u);
        c.call(0x383280u, 0x3831A0u, {I(a0), I(l)}); // func_00383280
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < c.s32((l + 0x8u)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (c.u8(((l + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
                    {
                        c.call(0x32EC78u, 0x3831E0u, {I(c.u32((l + 0x20u))), I(i), I((-960))}); // AIXP_SetTrackVol
                    }
                    else
                    {
                        c.call(0x32EC78u, 0x3831F8u, {I(c.u32((l + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((c_ + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x8u))))}); // AIXP_SetTrackVol
                    }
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
                if (!(i < c.s32((l + 0x8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x32EC78u, 0x38323Cu, {I(c.u32((l + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((c_ + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x8u))))}); // AIXP_SetTrackVol
                }
                i = add(i, 1);
            }
        }
    }
    else
    {
        c.call(0x32A9F0u, 0x383264u, {I(c.u32((c_ + 0x64u))), I(static_cast<int32_t>(c.s16((c_ + 0x8u))))}); // ADXT_SetOutVol
    }
done:
    return c.leave();
}

// ---- src/cod/00382850.c

// func_00383280
template <class Env>
bool f383280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t list_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    list_ = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((list_ + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8(((list_ + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
            {
                result = 1;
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

// ---- src/cod/003832c8.c

// func_003832C8
template <class Env>
bool f3832C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t m{};
    uint8_t multi{};
    uint32_t g{};
    uint32_t info{};
    int32_t i{};
    uint32_t h{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    ctl = static_cast<uint32_t>(c.arg(0));
    m = static_cast<uint32_t>(c.arg(1));
    multi = static_cast<uint8_t>(c.arg(2));
    if (multi != 0)
    {
        g = (m + 0xA4u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((g + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x32DCD0u, 0x383320u, {I(c.u32((g + 0x20u))), I(i)}); // func_0032DCD0
                t1 = static_cast<uint32_t>(c.v0());
                h = t1;
                c.call(0x32A6D0u, 0x38333Cu, {I(h), I(0), I(static_cast<int32_t>(c.s16(((m + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x1Cu))))}); // func_0032A6D0
                c.call(0x32A6D0u, 0x383350u, {I(h), I(1), I(static_cast<int32_t>(c.s16(((m + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x26u))))}); // func_0032A6D0
            }
            i = add(i, 1);
        }
    }
    else
    {
        info = (m + 0x34u);
        c.call(0x32A6D0u, 0x38337Cu, {I(c.u32((info + 0x30u))), I(0), I(static_cast<int32_t>(c.s16((m + 0x1Cu))))}); // func_0032A6D0
        c.call(0x32A6D0u, 0x38338Cu, {I(c.u32((info + 0x30u))), I(1), I(static_cast<int32_t>(c.s16((m + 0x26u))))}); // func_0032A6D0
    }
done:
    return c.leave();
}

// ---- src/cod/003833b0.c

// func_003833B0
template <class Env>
bool f3833B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result_{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (((static_cast<int32_t>(c.u8((a1 + 0x3u))) ^ 1) & 1) != 0)
    {
        c.call(0x380F80u, 0x3833DCu, {I(a0), I((a1 + 0x34u)), I(a1)}); // MenuCtl_pollStreamAndRefresh
        t1 = static_cast<int32_t>(c.v0());
        result_ = t1;
        if (result_ != 0)
        {
            c.put8((a1 + 0x1u), static_cast<uint8_t>(result_));
        }
    }
done:
    return c.leave();
}

// func_003833F8
template <class Env>
bool f3833F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((a1 + 0x3u))) & 1) != 0)
    {
        c.call(0x381DC0u, 0x383418u, {I(a0), I((a1 + 0xA4u)), I(a1)}); // func_00381DC0
    }
    else
    {
        c.call(0x380F10u, 0x383428u, {I(a0), I((a1 + 0x34u)), I(a1)}); // func_00380F10
    }
done:
    return c.leave();
}

// func_00383438
template <class Env>
bool f383438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((a1 + 0x3u))) & 1) != 0)
    {
        c.call(0x381D38u, 0x383458u, {I(a0), I((a1 + 0xA4u)), I(a1)}); // func_00381D38
    }
    else
    {
        c.call(0x380E88u, 0x383468u, {I(a0), I((a1 + 0x34u)), I(a1)}); // func_00380E88
    }
done:
    return c.leave();
}

// ---- src/cod/00146978.c

// func_00383478
template <class Env>
bool f383478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t s{};
    uint8_t b{};
    uint32_t p{};
    int32_t lim{};
    int32_t f{};
    int32_t cur{};
    uint32_t q_{};
    o = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    p = (o + 0x370u);
    if ((static_cast<int32_t>(c.u8((p + 0x3u))) & 1) != 0)
    {
        q_ = (o + 0x414u);
        if (c.s32((q_ + 0x20u)) != 0)
        {
            lim = c.s32((q_ + 0x8u));
            goto L1_have;
        }
    }
    else
    {
        if (c.s32((p + 0x64u)) != 0)
        {
            lim = 0;
            goto L1_have;
        }
    }
    lim = 0;
    if ((static_cast<int32_t>(c.u8((p + 0x3u))) & 2) != 0)
    {
        lim = c.s32((p + 0xD4u));
    }
    L1_have:;
    f = c.s32((s + 0x38u));
    if ((f & 4) != 0)
    {
        cur = static_cast<int32_t>(c.u8((p + 0x4u)));
        if (cur != 0)
        {
            c.put8((p + 0x4u), static_cast<int8_t>((sub(cur, 1))));
        }
        else
        {
            c.put8((p + 0x4u), static_cast<int8_t>(lim));
        }
        goto done;
    }
    if ((f & 8) != 0)
    {
        b = c.u8((p + 0x4u));
        cur = static_cast<int32_t>(b);
        if (cur < lim)
        {
            c.put8((p + 0x4u), static_cast<int8_t>((add(cur, 1))));
        }
        else
        {
            c.put8((p + 0x4u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00383518.c

// func_00383518
template <class Env>
bool f383518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    int32_t arg1{};
    arg = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((arg + 0x4u))))
    {
        case 0:;
        c.call(0x383690u, 0x383554u, {I(arg)}); // PhaseObj_updatePhase
        break;
        case 1:;
        c.call(0x383878u, 0x383564u, {I(arg)}); // ListCtl_stepSlot
        break;
        case 2:;
        case 3:;
        c.call(0x383B60u, 0x383580u, {I(arg), I(arg1), I(static_cast<int32_t>(static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((arg + 0x4u))), 2)))))}); // func_00383B60
        break;
        case 4:;
        c.call(0x383E40u, 0x383590u, {I(arg)}); // func_00383E40
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/003835a0.c

// func_003835A0
template <class Env>
bool f3835A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t v{};
    uint32_t a{};
    int32_t t1{};
    int32_t h{};
    int32_t t2{};
    uint32_t b{};
    int32_t t3{};
    int32_t t4{};
    float t5{};
    int32_t t6{};
    unused = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((v + 0x3u))) & 1) != 0)
    {
        a = (v + 0xA4u);
        if (c.u32((a + 0x20u)) != 0x0u)
        {
            c.call(0x32DC58u, 0x3835D8u, {I(c.u32((a + 0x20u)))}); // func_0032DC58
            t1 = static_cast<int32_t>(c.v0());
            c.put32((v + 0x30u), t1);
        }
        else
        {
            c.put32((v + 0x30u), (-1));
        }
        if (c.s32((v + 0x30u)) < 0)
        {
            goto done;
        }
        c.call(0x32DCD0u, 0x3835FCu, {I(c.u32((a + 0x20u))), I(0)}); // func_0032DCD0
        t2 = static_cast<int32_t>(c.v0());
        h = t2;
        if (h != 0)
        {
            c.call(0x32A160u, 0x383610u, {I(h), I((a + 0x14u)), I(sp)}); // func_0032A160
        }
    }
    else
    {
        b = (v + 0x34u);
        if (c.s32((b + 0x30u)) != 0)
        {
            c.call(0x329F98u, 0x383630u, {I(static_cast<uint32_t>(c.s32((b + 0x30u))))}); // GuardedCall_00329FD0_329F98
            t3 = static_cast<int32_t>(c.v0());
            c.put32((v + 0x30u), t3);
        }
        else
        {
            c.put32((v + 0x30u), (-1));
        }
        if (c.s32((v + 0x30u)) < 0)
        {
            goto done;
        }
        c.call(0x32A160u, 0x383654u, {I(c.s32((b + 0x30u))), I((b + 0x10u)), I(sp)}); // func_0032A160
        c.call(0x32B6E0u, 0x38365Cu, {I(c.s32((b + 0x30u)))}); // func_0032B6E0
        t4 = static_cast<int32_t>(c.v0());
        c.put32((b + 0x14u), t4);
        c.call(0x32AE10u, 0x383668u, {I(c.s32((b + 0x30u)))}); // func_0032AE10
        t5 = c.f0();
        c.putF((b + 0x18u), t5);
        c.call(0x32D0C0u, 0x383674u, {I(c.s32((b + 0x30u)))}); // func_0032D0C0
        t6 = static_cast<int32_t>(c.v0());
        c.put32((b + 0x1Cu), t6);
    }
done:
    return c.leave();
}

// ---- src/cod/0016fd68.c

// PhaseObj_updatePhase
template <class Env>
bool f383690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2u))))
    {
        case 0:;
        c.call(0x383708u, 0x3836D8u, {I(self)}); // func_00383708
        break;
        case 1:;
        c.call(0x3837E8u, 0x3836E8u, {I(self)}); // func_003837E8
        break;
        case 2:;
        c.call(0x383848u, 0x3836F8u, {I(self)}); // func_00383848
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/003835a0.c

// func_00383708
template <class Env>
bool f383708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pad{};
    uint32_t w{};
    uint32_t list_{};
    uint32_t buf{};
    int32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    w = (self + 0x370u);
    list_ = c.u32((w + 0xFCu));
    if ((c.u32((pad + 0x38u)) & 0x8000u) != 0)
    {
        c.put8((self + 0x6u), static_cast<uint8_t>((sub((static_cast<int32_t>(c.u8((self + 0x6u))) == 0 ? c.s32((list_ + 0x8u)) : static_cast<int32_t>(c.u8((self + 0x6u)))), 1))));
    }
    else
    {
        if ((c.u32((pad + 0x38u)) & 0x2000u) != 0)
        {
            if (static_cast<int32_t>(c.u8((self + 0x6u))) < (sub(c.s32((list_ + 0x8u)), 1)))
            {
                c.put8((self + 0x6u), static_cast<uint8_t>(c.u8((self + 0x6u)) + 1));
            }
            else
            {
                c.put8((self + 0x6u), 0u);
            }
        }
        else
        {
            goto done;
        }
    }
    c.put8((w + 0x4u), 0u);
    c.call(0x323918u, 0x383788u, {I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // func_00323918
    t1 = static_cast<int32_t>(c.v0());
    c.put32((w + 0xF4u), t1);
    c.call(0x31C8B8u, 0x383798u, {I(0x800u), I(0x40u)}); // func_0031C8B8
    t2 = static_cast<uint32_t>(c.v0());
    buf = t2;
    c.put32((w + 0xF8u), t2);
    if (t2 == 0x0u)
    {
        c.call(0x3A6A20u, 0x3837ACu, {I(0x45CA58u)}); // func_003A6A20
        c.put8((w + 0x1u), 1u);
    }
    else
    {
        c.call(0x323E80u, 0x3837C8u, {I(c.s32((w + 0xF4u))), I(1), I(static_cast<int32_t>(buf))}); // func_00323E80
        c.put8((self + 0x2u), 1u);
    }
done:
    return c.leave();
}

// func_003837E8
template <class Env>
bool f3837E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t w{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    w = (self + 0x370u);
    c.call(0x3244C8u, 0x383808u, {I(c.s32((w + 0xF4u)))}); // func_003244C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 3)
    {
        goto done;
    }
    c.call(0x37FD28u, 0x383820u, {I(self), I(w)}); // func_0037FD28
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.put8((self + 0x2u), 0u);
    }
    else
    {
        c.put8((self + 0x2u), 2u);
    }
done:
    return c.leave();
}

// ---- src/cod/00383848.c

// func_00383848
template <class Env>
bool f383848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x37FE78u, 0x383860u, {I(self), I((self + 0x370u))}); // func_0037FE78
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x2u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/001612c8.c

// func_00383A20
template <class Env>
bool f383A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    uint32_t h{};
    int32_t n{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t s{};
    uint32_t t{};
    uint32_t u{};
    uint32_t v{};
    uint32_t d1{};
    uint32_t d2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<int32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((p + 0x4u))) == 0)
    {
        i = 0;
        d1 = (p + 0xAu);
        d2 = (p + 0x14u);
        L1_copy:;
        t1 = d2;
        d2 = t1 + 2u;
        c.put16(t1, c.u16((p + 0x12u)));
        t2 = d1;
        d1 = t2 + 2u;
        c.put16(t2, c.u16((p + 0x8u)));
        t3 = add(i, 1);
        i = t3;
        if (t3 < 4)
        {
            c.loop();
            goto L1_copy;
        }
    }
    if ((static_cast<int32_t>(c.u8((p + 0x3u))) & 1) != 0)
    {
        q_ = (p + 0xA4u);
        h = c.u32((q_ + 0x20u));
        if (h == 0x0u)
        {
            goto done;
        }
        if (static_cast<int32_t>(c.u8((p + 0x4u))) != 0)
        {
            n = static_cast<int32_t>(c.u8((p + 0x4u)));
            t = p;
            t = t + static_cast<uint32_t>(n);
            if (static_cast<int32_t>(c.u8((t + 0xBCu))) != 0)
            {
                goto done;
            }
            u = p;
            u = u + static_cast<uint32_t>((mul(n, 2)));
            c.call(0x32EC78u, 0x383AC8u, {I(h), I((sub(n, 1))), I(static_cast<int32_t>(c.s16((u + 0x8u))))}); // AIXP_SetTrackVol
        }
        else
        {
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < c.s32((q_ + 0x8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    r = (p + 0xBCu);
                    s = (p + 0x8u);
                    k = (add(j, 1));
                    if (static_cast<int32_t>(c.u8((r + static_cast<uint32_t>(k)))) == 0)
                    {
                        v = s;
                        v = v + static_cast<uint32_t>((mul(static_cast<int32_t>(c.u8((p + 0x4u))), 2)));
                        c.call(0x32EC78u, 0x383B10u, {I(c.u32((q_ + 0x20u))), I(j), I(static_cast<int32_t>(c.s16(v)))}); // AIXP_SetTrackVol
                    }
                }
                j = add(j, 1);
            }
        }
    }
    else
    {
        if (c.s32((p + 0x64u)) != 0)
        {
            c.call(0x32A9F0u, 0x383B40u, {I(c.u32((p + 0x64u))), I(static_cast<int32_t>(c.s16((p + 0x8u))))}); // ADXT_SetOutVol
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00383b60.c

// func_00383B60
template <class Env>
bool f383B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ctrl{};
    uint8_t flag{};
    uint32_t sub_{};
    uint32_t slot{};
    self = static_cast<uint32_t>(c.arg(0));
    ctrl = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint8_t>(c.arg(2));
    sub_ = (self + 0x370u);
    if (static_cast<int32_t>(flag) != 0)
    {
        slot = (sub_ + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((sub_ + 0x4u))), 2)), 38))));
    }
    else
    {
        slot = (sub_ + static_cast<uint32_t>((add((mul(static_cast<int32_t>(c.u8((sub_ + 0x4u))), 2)), 28))));
    }
    if ((c.s32((ctrl + 0x38u)) & 0x8000) != 0)
    {
        if (static_cast<int32_t>(c.s16(slot)) == (-128))
        {
            c.put16(slot, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(slot)) >= (-14))
            {
                c.put16(slot, static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(slot)), 1))));
            }
            else
            {
                c.put16(slot, (-128));
            }
        }
        c.call(0x383C70u, 0x383BFCu, {I(self), I(sub_), I8(flag)}); // func_00383C70
    }
    if ((c.s32((ctrl + 0x38u)) & 0x2000) != 0)
    {
        if (static_cast<int32_t>(c.s16(slot)) == (-128))
        {
            c.put16(slot, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(slot)) < 15)
            {
                c.put16(slot, static_cast<int16_t>((add(static_cast<int32_t>(c.s16(slot)), 1))));
            }
            else
            {
                c.put16(slot, (-128));
            }
        }
        c.call(0x383C70u, 0x383C4Cu, {I(self), I(sub_), I8(flag)}); // func_00383C70
    }
done:
    return c.leave();
}

// ---- src/cod/0012cf70.c

// func_00383C70
template <class Env>
bool f383C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint8_t flag{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t c_{};
    uint32_t h{};
    uint32_t t{};
    int32_t mode{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    flag = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(flag) != 0)
    {
        q_ = (p + 0x26u);
        mode = 1;
    }
    else
    {
        q_ = (p + 0x1Cu);
        mode = 0;
    }
    if (static_cast<int32_t>(c.u8((p + 0x4u))) == 0)
    {
        r = (q_ + 0x2u);
        j = 3;
        once0 = 0u;
        for (;;)
        {
            if (!(j >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(r, c.u16(q_));
                r = r + 2u;
            }
            j = sub(j, 1);
        }
    }
    else
    {
        c.call(0x383DD0u, 0x383CE0u, {I(a0), I(p)}); // MixChannel_isUniform
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put16(q_, c.u16((q_ + c.u8((p + 0x4u)) * 2u)));
        }
    }
    if ((static_cast<int32_t>(c.u8((p + 0x3u))) & 1) != 0)
    {
        c_ = (p + 0xA4u);
        h = c.u32((c_ + 0x20u));
        if (h != 0x0u)
        {
            if (static_cast<int32_t>(c.u8((p + 0x4u))) != 0)
            {
                c.call(0x32DCD0u, 0x383D2Cu, {I(h), I((sub(static_cast<int32_t>(c.u8((p + 0x4u))), 1)))}); // func_0032DCD0
                t2 = static_cast<int32_t>(c.v0());
                t = static_cast<uint32_t>(t2);
                c.call(0x32A6D0u, 0x383D48u, {I(t), I(mode), I16(static_cast<int16_t>(c.u16((q_ + c.u8((p + 0x4u)) * 2u))))}); // func_0032A6D0
            }
            else
            {
                if (c.s32((c_ + 0x8u)) > 0)
                {
                    i = 0;
                    for (;;)
                    {
                        {
                            c.call(0x32DCD0u, 0x383D6Cu, {I(c.u32((c_ + 0x20u))), I(i)}); // func_0032DCD0
                            t3 = static_cast<int32_t>(c.v0());
                            t = static_cast<uint32_t>(t3);
                            i = add(i, 1);
                            c.call(0x32A6D0u, 0x383D80u, {I(t), I(mode), I16(static_cast<int16_t>(c.u16((q_ + 0x2u))))}); // func_0032A6D0
                            q_ = q_ + 2u;
                        }
                        if (!(i < c.s32((c_ + 0x8u)))) break;
                        c.loop();
                    }
                }
            }
        }
    }
    else
    {
        h = c.u32((p + 0x64u));
        if (h != 0x0u)
        {
            c.call(0x32A6D0u, 0x383DB0u, {I(h), I(mode), I16(static_cast<int16_t>(c.u16(q_)))}); // func_0032A6D0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00383dd0.c

// MixChannel_isUniform
template <class Env>
bool f383DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    uint32_t mix{};
    uint8_t useB{};
    uint32_t level{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    owner = static_cast<uint32_t>(c.arg(0));
    mix = static_cast<uint32_t>(c.arg(1));
    useB = static_cast<uint8_t>(c.arg(2));
    level = (mix + 0x1Cu);
    if (useB != 0)
    {
        level = (mix + 0x26u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((mix + 0xACu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (i != (sub(static_cast<int32_t>(c.u8((mix + 0x4u))), 1)))
            {
                if (static_cast<int32_t>(c.s16((level + static_cast<uint32_t>((add(i, 1))) * 2u))) != static_cast<int32_t>(c.s16((level + c.u8((mix + 0x4u)) * 2u))))
                {
                    result = 0;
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

// ---- src/cod/00383eb0.c

// func_00383EB0
template <class Env>
bool f383EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ctrl{};
    uint32_t sub_{};
    int32_t c_{};
    uint32_t obj{};
    self = static_cast<uint32_t>(c.arg(0));
    ctrl = static_cast<uint32_t>(c.arg(1));
    sub_ = (self + 0x3A4u);
    if ((c.s32((ctrl + 0x38u)) & 0x8000) != 0)
    {
        c_ = c.s32((sub_ + 0x20u));
        if (c_ < (-14))
        {
            c.put32((sub_ + 0x20u), 15);
        }
        else
        {
            c.put32((sub_ + 0x20u), (sub(c_, 1)));
        }
        obj = c.u32((sub_ + 0x30u));
        if (obj != 0x0u)
        {
            c.call(0x32A8C0u, 0x383F00u, {I(obj), I(c.s32((sub_ + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
    if ((c.s32((ctrl + 0x38u)) & 0x2000) != 0)
    {
        c_ = c.s32((sub_ + 0x20u));
        if (c_ < 15)
        {
            c.put32((sub_ + 0x20u), (add(c_, 1)));
        }
        else
        {
            c.put32((sub_ + 0x20u), (-15));
        }
        obj = c.u32((sub_ + 0x30u));
        if (obj != 0x0u)
        {
            c.call(0x32A8C0u, 0x383F3Cu, {I(obj), I(c.s32((sub_ + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00383f50.c

// MenuCtl2_toggleSndMute
template <class Env>
bool f383F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pad{};
    uint32_t snd{};
    uint32_t info{};
    uint32_t info2{};
    uint32_t mute{};
    uint32_t mute2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t k{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    snd = (self + 0x370u);
    info = (self + 0x414u);
    info2 = (self + 0x43Cu);
    if ((c.s32((pad + 0x34u)) & 0xA000) == 0)
    {
        goto done;
    }
    mute = (info + 0x18u);
    mute2 = (info2 + 0x18u);
    t1 = (mute + c.u8((snd + 0x4u)));
    c.put8(t1, static_cast<uint8_t>(static_cast<int32_t>(c.u8(t1)) ^ 1));
    t2 = (mute2 + c.u8((snd + 0x4u)));
    c.put8(t2, static_cast<uint8_t>(static_cast<int32_t>(c.u8(t2)) ^ 1));
    if (static_cast<int32_t>(c.u8((snd + 0x4u))) == 0)
    {
        j = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(j < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put8(((self + static_cast<uint32_t>((add(1, j)))) + 0x42Cu), c.u8(((info + c.u8((snd + 0x4u))) + 0x18u)));
                c.put8(((self + static_cast<uint32_t>((add(1, j)))) + 0x454u), c.u8(((info2 + c.u8((snd + 0x4u))) + 0x18u)));
            }
            j = add(j, 1);
        }
    }
    else
    {
        c.call(0x384138u, 0x38401Cu, {I(self), I(snd)}); // MixChannel_isUniformC
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            c.put8((info + 0x18u), c.u8((mute + c.u8((snd + 0x4u)))));
            c.put8((info2 + 0x18u), c.u8((mute2 + c.u8((snd + 0x4u)))));
        }
    }
    if (c.u32((info + 0x20u)) == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((snd + 0x4u))) != 0)
    {
        if (c.u8(((info + c.u8((snd + 0x4u))) + 0x18u)) != 0)
        {
            c.call(0x32EC78u, 0x384078u, {I(c.u32((info + 0x20u))), I((sub(static_cast<int32_t>(c.u8((snd + 0x4u))), 1))), I((-960))}); // AIXP_SetTrackVol
        }
        else
        {
            c.call(0x32EC78u, 0x384090u, {I(c.u32((info + 0x20u))), I((sub(static_cast<int32_t>(c.u8((snd + 0x4u))), 1))), I(static_cast<int32_t>(c.s16(((snd + c.u8((snd + 0x4u)) * 2u) + 0x8u))))}); // AIXP_SetTrackVol
        }
        goto done;
    }
    if (c.u8(((info + c.u8((snd + 0x4u))) + 0x18u)) != 0)
    {
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < c.s32((info + 0x8u)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x32EC78u, 0x3840C8u, {I(c.u32((info + 0x20u))), I(i), I((-960))}); // AIXP_SetTrackVol
            }
            i = add(i, 1);
        }
    }
    else
    {
        k = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(k < c.s32((info + 0x8u)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.call(0x32EC78u, 0x384104u, {I(c.u32((info + 0x20u))), I(k), I(static_cast<int32_t>(c.s16(((snd + static_cast<uint32_t>((add(k, 1))) * 2u) + 0x8u))))}); // AIXP_SetTrackVol
            }
            k = add(k, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00376ea0.c

// MixChannel_isUniformC
template <class Env>
bool f384138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    uint32_t mix{};
    uint32_t level{};
    int32_t i{};
    int32_t next{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    owner = static_cast<uint32_t>(c.arg(0));
    mix = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((mix + 0xACu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            level = (mix + 0xBCu);
            next = (add(i, 1));
            if (i != (sub(static_cast<int32_t>(c.u8((mix + 0x4u))), 1)))
            {
                if (static_cast<int32_t>(c.u8((level + static_cast<uint32_t>(next)))) != static_cast<int32_t>(c.u8((level + c.u8((mix + 0x4u))))))
                {
                    result = 0;
                    goto done;
                }
            }
        }
        i = next;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0037aec0.c

// func_00384350
template <class Env>
bool f384350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t s0{};
    int32_t col{};
    int32_t t{};
    uint32_t p{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    s0 = static_cast<uint32_t>(c.arg(1));
    p = 0x3F28D0u;
    if ((static_cast<int32_t>(c.u8((s0 + 0x3u))) & 1) != 0)
    {
        switch (c.s32((s0 + 0x30u)))
        {
            case 0:;
            col = 15;
            break;
            case (-1):;
            if (static_cast<int32_t>(c.u8((s0 + 0x1u))) != 0)
            {
                if (static_cast<int32_t>(c.u8((s0 + 0x1u))) == 1)
                {
                    c.call(0x2E0DE8u, 0x3843E8u, {I16(15), I16(22), I(14), I(0x45CB48u)}); // func_002E0DE8
                }
                else
                {
                    c.call(0x2E0DE8u, 0x384404u, {I16(15), I16(22), I(14), I(0x45CB68u)}); // func_002E0DE8
                }
                c.call(0x2E0DE8u, 0x38441Cu, {I16(19), I16(23), I(8), I(0x45CB88u)}); // func_002E0DE8
            }
            case 3:;
            col = 15;
            break;
            case 4:;
            col = 10;
            break;
            default:;
            col = 13;
            break;
        }
        if (c.s32((s0 + 0x30u)) >= 0)
        {
            p = c.u32((0x3F2858u + static_cast<uint32_t>(c.s32((s0 + 0x30u))) * 4u));
        }
    }
    else
    {
        switch (c.s32((s0 + 0x30u)))
        {
            case 0:;
            col = 15;
            break;
            case (-1):;
            if (static_cast<int32_t>(c.u8((s0 + 0x1u))) != 0)
            {
                c.call(0x2E0DE8u, 0x3844B0u, {I16(15), I16(22), I(14), I(c.u32((0x3F2848u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((s0 + 0x1u))), 1))) * 4u)))}); // func_002E0DE8
                c.call(0x2E0DE8u, 0x3844C8u, {I16(19), I16(23), I(8), I(0x45CB88u)}); // func_002E0DE8
            }
            case 5:;
            col = 15;
            break;
            case 6:;
            col = 10;
            c.call(0x32B0B0u, 0x3844DCu, {I(c.s32((s0 + 0x64u)))}); // func_0032B0B0
            t1 = static_cast<int32_t>(c.v0());
            t = t1;
            c.call(0x2E0DE8u, 0x3844F8u, {I16(20), I16(7), I(13), I(0x45CBA0u), I(t)}); // func_002E0DE8
            break;
            default:;
            col = 13;
            break;
        }
        if (c.s32((s0 + 0x30u)) >= 0)
        {
            p = c.u32((0x3F2820u + static_cast<uint32_t>(c.s32((s0 + 0x30u))) * 4u));
        }
    }
    c.call(0x2E0DE8u, 0x384534u, {I16(3), I16(12), I(8), I(0x45CBB0u)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x384550u, {I16(16), I16(12), I(col), I(0x45CBC0u), I(p)}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x384578u, {I16(24), I16(12), I(14), I(c.u32((0x3F2840u + c.u8(s0) * 4u)))}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00384828.c

// func_00384828
template <class Env>
bool f384828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t s1{};
    int32_t s2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.s8((a1 + 0x3u))) & 2) != 0)
    {
        s0 = (a1 + 0xCCu);
        s2 = c.s32((a1 + 0xCCu));
        s1 = c.s32((s0 + 0x4u));
        c.call(0x2E0DE8u, 0x384878u, {I16(32), I16(15), I(8), I(0x45CBC8u), I(c.s32((s0 + 0x8u)))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x384894u, {I16(32), I16(16), I(8), I(0x45CBD8u), I(c.s32((s0 + 0xCu)))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x3848B0u, {I16(32), I16(17), I(8), I(0x45CBE8u), I(c.s32((s0 + 0x10u)))}); // func_002E0DE8
    }
    else
    {
        s0 = (a1 + 0x6Cu);
        s2 = c.s32((a1 + 0x6Cu));
        s1 = c.s32((s0 + 0x4u));
        c.call(0x2E0DE8u, 0x3848E0u, {I16(32), I16(15), I(8), I(0x45CC18u), I(c.s32((s0 + 0x8u)))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x3848FCu, {I16(32), I16(16), I(8), I(0x45CC28u), I(c.s32((s0 + 0xCu)))}); // func_002E0DE8
    }
    c.call(0x380720u, 0x38491Cu, {I(a0), I(s1), I(s2), I(sp), I((sp + 0x4u)), I((sp + 0x8u)), I((sp + 0xCu))}); // func_00380720
    c.call(0x2E0DE8u, 0x384944u, {I16(3), I16(16), I(8), I(0x45CC60u), I(c.s32(sp)), I(c.s32((sp + 0x4u))), I(c.s32((sp + 0x8u))), I(c.s32((sp + 0xCu)))}); // func_002E0DE8
    c.call(0x2E0DE8u, 0x384960u, {I16(32), I16(14), I(8), I(0x45CCA0u), I(s1)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00384980.c

// func_00384980
template <class Env>
bool f384980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint8_t b{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    b = c.u8((a1 + 0x3u));
    if ((static_cast<int32_t>(b) & 1) != 0)
    {
        if (c.s32((a1 + 0xC4u)) != 0)
        {
            c.call(0x3849F8u, 0x3849D8u, {I(a0), I(a1), I(static_cast<int32_t>(c.u8((a1 + 0x4u))))}); // func_003849F8
            goto done;
        }
    }
    else
    {
        if (c.s32((a1 + 0x64u)) != 0)
        {
            c.call(0x3849F8u, 0x3849BCu, {I(a0), I(a1), I(0)}); // func_003849F8
            goto done;
        }
    }
    if ((static_cast<int32_t>(c.u8((a1 + 0x3u))) & 2) != 0)
    {
        c.call(0x3849F8u, 0x3849D8u, {I(a0), I(a1), I(static_cast<int32_t>(c.u8((a1 + 0x4u))))}); // func_003849F8
        goto done;
    }
    c.call(0x3849F8u, 0x3849E8u, {I(a0), I(a1), I(0)}); // func_003849F8
done:
    return c.leave();
}

// ---- src/cod/0037b3f0.c

// func_003849F8
template <class Env>
bool f3849F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t p{};
    uint8_t idx{};
    int32_t n{};
    a0 = static_cast<int32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(idx) == 0)
    {
        c.call(0x2E0DE8u, 0x384A38u, {I16(3), I16(21), I(8), I(0x45CCB0u), I(static_cast<int32_t>(c.s16((p + 0x8u)))), I(static_cast<int32_t>(c.s16((p + 0x12u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x384A54u, {I16(3), I16(22), I(8), I(0x45CCD0u), I(static_cast<int32_t>(c.s16((p + 0x1Cu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x384A70u, {I16(3), I16(23), I(8), I(0x45CCE0u), I(static_cast<int32_t>(c.s16((p + 0x26u))))}); // func_002E0DE8
    }
    else
    {
        n = (sub(static_cast<int32_t>(idx), 1));
        c.call(0x2E0DE8u, 0x384AACu, {I16(3), I16(21), I(8), I(0x45CCF0u), I(n), I(static_cast<int32_t>(c.s16(((p + idx * 2u) + 0x8u)))), I(static_cast<int32_t>(c.s16(((p + idx * 2u) + 0x12u))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x384AD0u, {I16(3), I16(22), I(8), I(0x45CD10u), I(n), I(static_cast<int32_t>(c.s16(((p + idx * 2u) + 0x1Cu))))}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x384AF4u, {I16(3), I16(23), I(8), I(0x45CD28u), I(n), I(static_cast<int32_t>(c.s16(((p + idx * 2u) + 0x26u))))}); // func_002E0DE8
    }
done:
    return c.leave();
}

// ---- src/cod/00384b10.c

// func_00384B10
template <class Env>
bool f384B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ctx_{};
    uint32_t self{};
    uint32_t t{};
    uint32_t st{};
    ctx_ = static_cast<int32_t>(c.arg(0));
    self = static_cast<uint32_t>(c.arg(1));
    t = (self + 0xA4u);
    if ((static_cast<int32_t>(c.s8((self + 0x3u))) & 1) != 0)
    {
        if (c.s32((t + 0x20u)) != 0)
        {
            c.call(0x384BC8u, 0x384B3Cu, {I(ctx_), I(self), I(t)}); // MenuSndTest_printMuteRow
            goto done;
        }
    }
    else
    {
        st = (self + 0x34u);
        if (c.s32((st + 0x30u)) != 0)
        {
            c.call(0x384B98u, 0x384B5Cu, {I(ctx_), I(c.s32((st + 0x20u)))}); // func_00384B98
            goto done;
        }
    }
    if ((static_cast<int32_t>(c.s8((self + 0x3u))) & 2) != 0)
    {
        c.call(0x384BC8u, 0x384B78u, {I(ctx_), I(self), I((self + 0xCCu))}); // MenuSndTest_printMuteRow
    }
    else
    {
        c.call(0x384B98u, 0x384B88u, {I(ctx_), I(c.s32((self + 0x8Cu)))}); // func_00384B98
    }
done:
    return c.leave();
}

// ---- src/cod/00384b98.c

// func_00384B98
template <class Env>
bool f384B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t unused{};
    int32_t value{};
    unused = static_cast<int32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    c.call(0x2E0DE8u, 0x384BBCu, {I16(3), I16(24), I(8), I(0x45CD40u), I(value)}); // func_002E0DE8
done:
    return c.leave();
}

// ---- src/cod/00308f40.c

// MenuSndTest_printMuteRow
template <class Env>
bool f384BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t cur{};
    uint32_t info{};
    unused = static_cast<uint32_t>(c.arg(0));
    cur = static_cast<uint32_t>(c.arg(1));
    info = static_cast<uint32_t>(c.arg(2));
    if (static_cast<int32_t>(c.u8((cur + 0x4u))) != 0)
    {
        c.call(0x2E0DE8u, 0x384C14u, {I16(3), I16(24), I(8), I(0x45CD50u), I((sub(static_cast<int32_t>(c.u8((cur + 0x4u))), 1))), I(c.u32((0x3F2870u + c.u8(((info + c.u8((cur + 0x4u))) + 0x18u)) * 4u)))}); // func_002E0DE8
    }
    else
    {
        c.call(0x2E0DE8u, 0x384C54u, {I16(3), I16(24), I(8), I(0x45CD60u), I(c.u32((0x3F2870u + c.u8(((info + c.u8((cur + 0x4u))) + 0x18u)) * 4u)))}); // func_002E0DE8
    }
done:
    return c.leave();
}

// ---- src/cod/001b87a8.c

// UpdateChildAndFreeSoundHandle
template <class Env>
bool f384C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x370u);
    c.call(0x383438u, 0x384C78u, {I(a0), I(p)}); // func_00383438
    if (c.s32((p + 0xFCu)) != 0)
    {
        c.call(0x31C900u, 0x384C8Cu, {I(c.s32((p + 0xFCu)))}); // func_0031C900
        c.put32((p + 0xFCu), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/00384ca0.c

// func_00384CA0
template <class Env>
bool f384CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    uint32_t s1{};
    uint32_t s2{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    float t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    s1 = (self + 0x470u);
    s2 = (self + 0x484u);
    if (c.u32((s1 + 0x84u)) == 0x0u)
    {
        if ((c.s32((arg + 0x34u)) & 240) != 0)
        {
            c.put8(self, 0u);
            result = 1;
            goto done;
        }
        c.call(0x2E0DE8u, 0x384CFCu, {I16(14), I16(10), I(14), I(0x45CD90u)}); // func_002E0DE8
        c.call(0x2E0DE8u, 0x384D14u, {I16(13), I16(12), I(8), I(0x45CDB0u)}); // func_002E0DE8
        result = 1;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((s1 + 0x1u))) != 0)
    {
        if ((c.s32((arg + 0x34u)) & 240) != 0)
        {
            c.put8((s1 + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x380D68u, 0x384D48u, {I(self), I(s2)}); // func_00380D68
        if (((static_cast<int32_t>(c.u8((self + 0x4u))) != 0) || (static_cast<int32_t>(c.u8((self + 0x2u))) == 0)))
        {
            if ((c.s32((arg + 0x34u)) & 64) != 0)
            {
                c.put8(self, 0u);
                c.put32((s1 + 0xCu), 0);
                result = 1;
                goto done;
            }
            if ((c.s32((arg + 0x34u)) & 32) != 0)
            {
                if ((c.s32((arg + 0x2Cu)) & 2) != 0)
                {
                    c.call(0x380DC0u, 0x384DA0u, {I(self)}); // func_00380DC0
                }
                c.call(0x384EC8u, 0x384DACu, {I(self), I(s1)}); // func_00384EC8
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.call(0x3854B0u, 0x384E80u, {I(self)}); // func_003854B0
                    c.call(0x380678u, 0x384EA4u, {I(self), I(24), I((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160))), I((-2147458976)), I(0xFFF8)}); // func_00380678
                    result = 1;
                    goto done;
                }
            }
            c.call(0x380F80u, 0x384DC0u, {I(self), I(s2), I(s1)}); // MenuCtl_pollStreamAndRefresh
            t2 = static_cast<int32_t>(c.v0());
            v = t2;
            if (v != 0)
            {
                c.put8((s1 + 0x1u), static_cast<uint8_t>(v));
            }
            if ((c.s32((arg + 0x34u)) & 128) != 0)
            {
                c.call(0x380F10u, 0x384DE4u, {I(self), I(s2), I(s1)}); // func_00380F10
            }
            if ((c.s32((arg + 0x34u)) & 16) != 0)
            {
                c.call(0x380E88u, 0x384E00u, {I(self), I(s2), I(s1)}); // func_00380E88
            }
            c.call(0x381010u, 0x384E10u, {I(self), I(arg), I8(4u)}); // func_00381010
        }
        c.call(0x384FA8u, 0x384E1Cu, {I(self), I(arg)}); // func_00384FA8
        if (c.s32((s2 + 0x30u)) != 0)
        {
            c.call(0x329F98u, 0x384E30u, {I(c.s32((s2 + 0x30u)))}); // GuardedCall_00329FD0_329F98
            t3 = static_cast<int32_t>(c.v0());
            c.put32((s1 + 0xCu), t3);
        }
        else
        {
            c.put32((s1 + 0xCu), (-1));
        }
        if (c.s32((s1 + 0xCu)) >= 0)
        {
            c.call(0x32A160u, 0x384E54u, {I(c.s32((s2 + 0x30u))), I((s2 + 0x10u)), I(sp)}); // func_0032A160
            c.call(0x32B6E0u, 0x384E5Cu, {I(c.s32((s2 + 0x30u)))}); // func_0032B6E0
            t4 = static_cast<int32_t>(c.v0());
            c.put32((s2 + 0x14u), t4);
            c.call(0x32AE10u, 0x384E68u, {I(c.s32((s2 + 0x30u)))}); // func_0032AE10
            t5 = c.f0();
            c.putF((s2 + 0x18u), t5);
            c.call(0x32D0C0u, 0x384E74u, {I(c.s32((s2 + 0x30u)))}); // func_0032D0C0
            t6 = static_cast<int32_t>(c.v0());
            c.put32((s2 + 0x1Cu), t6);
        }
    }
    c.call(0x3854B0u, 0x384E80u, {I(self)}); // func_003854B0
    c.call(0x380678u, 0x384EA4u, {I(self), I(24), I((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160))), I((-2147458976)), I(0xFFF8)}); // func_00380678
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00384ec8.c

// func_00384EC8
template <class Env>
bool f384EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t list_{};
    uint32_t work{};
    uint32_t info{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    ctl = static_cast<uint32_t>(c.arg(0));
    list_ = static_cast<uint32_t>(c.arg(1));
    work = (list_ + 0x14u);
    info = (list_ + 0x4Cu);
    c.call(0x380AE8u, 0x384EFCu, {I(ctl), I(work), I(list_)}); // func_00380AE8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.put8((list_ + 0x1u), static_cast<uint8_t>(r));
        result = 1;
        goto done;
    }
    c.call(0x32B188u, 0x384F10u, {I(c.s32((work + 0x30u))), I(1)}); // func_0032B188
    c.put32(work, c.s32((list_ + 0x4Cu)));
    c.put32((work + 0x4u), c.s32((info + 0x4u)));
    c.put32((work + 0x8u), c.s32((info + 0x8u)));
    c.put32((work + 0xCu), c.s32((info + 0xCu)));
    c.call(0x32A9F0u, 0x384F3Cu, {I(static_cast<uint32_t>(c.s32((work + 0x30u)))), I(static_cast<int32_t>(c.s16((list_ + 0x4u))))}); // ADXT_SetOutVol
    c.call(0x32A6D0u, 0x384F4Cu, {I(c.s32((work + 0x30u))), I(0), I(static_cast<int32_t>(c.s16((list_ + 0x8u))))}); // func_0032A6D0
    c.call(0x32A6D0u, 0x384F5Cu, {I(c.s32((work + 0x30u))), I(1), I(static_cast<int32_t>(c.s16((list_ + 0xAu))))}); // func_0032A6D0
    c.put8(list_, 0u);
    c.call(0x32B300u, 0x384F6Cu, {I(static_cast<uint32_t>(c.s32((work + 0x30u)))), I(0)}); // func_0032B300
    c.call(0x32BDC0u, 0x384F7Cu, {I(c.s32((work + 0x30u))), I(static_cast<int32_t>(c.u32((list_ + 0x84u)))), I(static_cast<int32_t>(c.u8((ctl + 0x7u))))}); // func_0032BDC0
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00384fa8.c

// func_00384FA8
template <class Env>
bool f384FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t b{};
    p = static_cast<uint32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((p + 0x4u))))
    {
        case 0:;
        c.call(0x385030u, 0x384FE4u, {I(p)}); // StateObj_runStep
        break;
        case 1:;
        c.call(0x3851C0u, 0x384FF4u, {I(p)}); // func_003851C0
        break;
        case 2:;
        case 3:;
        c.call(0x385308u, 0x385010u, {I(p), I(b), I(static_cast<int32_t>(static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((p + 0x4u))), 2)))))}); // func_00385308
        break;
        case 4:;
        c.call(0x385410u, 0x385020u, {I(p)}); // func_00385410
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001bded8.c

// StateObj_runStep
template <class Env>
bool f385030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x2u))))
    {
        case 0:;
        c.call(0x385078u, 0x38505Cu, {I(self)}); // func_00385078
        break;
        case 1:;
        c.call(0x385138u, 0x38506Cu, {I(self)}); // func_00385138
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00385078.c

// func_00385078
template <class Env>
bool f385078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t pad{};
    uint32_t list_{};
    uint32_t info{};
    int32_t r{};
    int32_t t1{};
    ctl = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    list_ = (ctl + 0x470u);
    info = (ctl + 0x4BCu);
    if ((c.u32((pad + 0x38u)) & 0x8000u) != 0)
    {
        c.put8((ctl + 0x7u), static_cast<uint8_t>(((static_cast<int32_t>(c.u8((ctl + 0x7u))) == 0 ? c.u32((list_ + 0x10u)) : static_cast<uint32_t>(c.u8((ctl + 0x7u)))) - 1u)));
    }
    else
    {
        if ((c.u32((pad + 0x38u)) & 0x2000u) != 0)
        {
            if (static_cast<uint32_t>(c.u8((ctl + 0x7u))) < (c.u32((list_ + 0x10u)) - 1u))
            {
                c.put8((ctl + 0x7u), static_cast<uint8_t>(c.u8((ctl + 0x7u)) + 1));
            }
            else
            {
                c.put8((ctl + 0x7u), 0u);
            }
        }
        else
        {
            goto done;
        }
    }
    c.call(0x380AE8u, 0x3850FCu, {I(ctl), I(info), I(list_)}); // func_00380AE8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.put8((list_ + 0x1u), static_cast<uint8_t>(r));
    }
    else
    {
        c.call(0x32BDC0u, 0x385118u, {I(c.s32((info + 0x30u))), I(static_cast<int32_t>(c.u32((list_ + 0x84u)))), I(static_cast<int32_t>(c.u8((ctl + 0x7u))))}); // func_0032BDC0
        c.put8((ctl + 0x2u), 1u);
    }
done:
    return c.leave();
}

// func_00385138
template <class Env>
bool f385138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ctl{};
    uint32_t info{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    ctl = static_cast<uint32_t>(c.arg(0));
    info = (ctl + 0x4BCu);
    c.call(0x329F98u, 0x385158u, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 2)
    {
        goto done;
    }
    c.call(0x32A4A8u, 0x38516Cu, {I(c.s32((info + 0x30u)))}); // func_0032A4A8
    t2 = static_cast<int32_t>(c.v0());
    c.put32(info, t2);
    c.call(0x32A530u, 0x385178u, {I(c.s32((info + 0x30u)))}); // func_0032A530
    t3 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x4u), t3);
    c.call(0x32A5B8u, 0x385184u, {I(static_cast<uint32_t>(c.s32((info + 0x30u))))}); // func_0032A5B8
    t4 = static_cast<int32_t>(c.v0());
    c.put32((info + 0x8u), t4);
    c.call(0x32A648u, 0x385190u, {I(c.s32((info + 0x30u)))}); // func_0032A648
    t5 = static_cast<int32_t>(c.v0());
    c.put32((info + 0xCu), t5);
    c.call(0x380EB0u, 0x3851A4u, {I(ctl), I(info), I((ctl + 0x470u))}); // func_00380EB0
    c.put8((ctl + 0x2u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00385308.c

// func_00385308
template <class Env>
bool f385308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t pad{};
    uint8_t which{};
    uint32_t snd{};
    uint32_t v{};
    int32_t idx{};
    p = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<uint32_t>(c.arg(1));
    which = static_cast<uint8_t>(c.arg(2));
    snd = (p + 0x484u);
    if (which != 0)
    {
        v = (p + 0x47Au);
        idx = 1;
    }
    else
    {
        v = (p + 0x478u);
        idx = 0;
    }
    if ((c.u32((pad + 0x38u)) & 0x8000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(v)) == (-128))
        {
            c.put16(v, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(v)) >= (-14))
            {
                c.put16(v, static_cast<int16_t>((sub(static_cast<int32_t>(c.s16(v)), 1))));
            }
            else
            {
                c.put16(v, (-128));
            }
        }
        if (c.u32((snd + 0x30u)) != 0x0u)
        {
            c.call(0x32A6D0u, 0x385398u, {I(c.u32((snd + 0x30u))), I(idx), I(static_cast<int32_t>(c.s16(v)))}); // func_0032A6D0
        }
    }
    if ((c.u32((pad + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(v)) == (-128))
        {
            c.put16(v, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(v)) < 15)
            {
                c.put16(v, static_cast<int16_t>((add(static_cast<int32_t>(c.s16(v)), 1))));
            }
            else
            {
                c.put16(v, (-128));
            }
        }
        if (c.u32((snd + 0x30u)) != 0x0u)
        {
            c.call(0x32A6D0u, 0x3853F0u, {I(c.u32((snd + 0x30u))), I(idx), I(static_cast<int32_t>(c.s16(v)))}); // func_0032A6D0
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00385410.c

// func_00385410
template <class Env>
bool f385410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t ctrl{};
    uint32_t sub_{};
    int32_t c_{};
    uint32_t obj{};
    self = static_cast<uint32_t>(c.arg(0));
    ctrl = static_cast<uint32_t>(c.arg(1));
    sub_ = (self + 0x484u);
    if ((c.s32((ctrl + 0x38u)) & 0x8000) != 0)
    {
        c_ = c.s32((sub_ + 0x20u));
        if (c_ < (-14))
        {
            c.put32((sub_ + 0x20u), 15);
        }
        else
        {
            c.put32((sub_ + 0x20u), (sub(c_, 1)));
        }
        obj = c.u32((sub_ + 0x30u));
        if (obj != 0x0u)
        {
            c.call(0x32A8C0u, 0x385460u, {I(obj), I(c.s32((sub_ + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
    if ((c.s32((ctrl + 0x38u)) & 0x2000) != 0)
    {
        c_ = c.s32((sub_ + 0x20u));
        if (c_ < 15)
        {
            c.put32((sub_ + 0x20u), (add(c_, 1)));
        }
        else
        {
            c.put32((sub_ + 0x20u), (-15));
        }
        obj = c.u32((sub_ + 0x30u));
        if (obj != 0x0u)
        {
            c.call(0x32A8C0u, 0x38549Cu, {I(obj), I(c.s32((sub_ + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00145410.c

// func_00385A20
template <class Env>
bool f385A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = (a0 + 0x470u);
    c.call(0x380E88u, 0x385A3Cu, {I(a0), I((a0 + 0x484u)), I(p)}); // func_00380E88
    if (c.s32((p + 0x84u)) != 0)
    {
        c.call(0x31C900u, 0x385A50u, {I(c.s32((p + 0x84u)))}); // func_0031C900
        c.put32((p + 0x84u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/003866b8.c

// func_003866B8
template <class Env>
bool f3866B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t name{};
    uint32_t ext{};
    uint32_t text{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    unused = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    ext = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A93A8u, 0x3866D4u, {I(name), I(46)}); // func_003A93A8
    t1 = static_cast<uint32_t>(c.v0());
    text = t1;
    if (text == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x3A5678u, 0x3866E4u, {I((text + 0x1u)), I(ext)}); // func_003A5678
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t2 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_00386D48
template <class Env>
bool f386D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x386D70u, 0x386D58u, {}); // sdeIssLumpProcess
    c.call(0x37BE98u, 0x386D60u, {}); // SdeVoiceExecute
done:
    return c.leave();
}

// ---- src/cod/00318418.c

// sdeIssLumpProcess
template <class Env>
bool f386D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    uint32_t p{};
    uint16_t v{};
    base = 0x76A790u;
    p = (base + 0x22u);
    v = c.u16(p);
    if ((static_cast<int32_t>(v) & 1) != 0)
    {
        c.put16((base + 0x22u), static_cast<uint16_t>((static_cast<int32_t>(v) & 0xFFFE)));
        c.call(0x37D9B0u, 0x386DA4u, {I(1), I(1)}); // SeqNode_setSubByKind
        v = c.u16((base + 0x22u));
    }
    if ((static_cast<int32_t>(v) & 2) != 0)
    {
        c.put16((base + 0x22u), static_cast<uint16_t>((static_cast<int32_t>(v) & 0xFFFD)));
        c.call(0x37D9B0u, 0x386DC4u, {I(1), I(2)}); // SeqNode_setSubByKind
    }
done:
    return c.leave();
}

// ---- src/cod/00386de0.c

// SdeStrTblGet
template <class Env>
bool f386DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blkNo{};
    int16_t reqNo{};
    uint32_t row{};
    uint32_t bank{};
    uint32_t src{};
    uint32_t tag{};
    int32_t result{};
    blkNo = static_cast<int16_t>(c.arg(0));
    reqNo = static_cast<int16_t>(c.arg(1));
    row = static_cast<uint32_t>(c.arg(2));
    bank = (0x76E510u + static_cast<uint32_t>(blkNo) * 32u);
    if (static_cast<int32_t>(reqNo) >= static_cast<int32_t>(static_cast<int16_t>(c.s32(bank))))
    {
        c.call(0x386F38u, 0x386E40u, {I16(blkNo), I16(reqNo), I(row)}); // strTblSetError
        result = (-1);
        goto done;
    }
    src = c.u32((bank + 0x4u));
    src = src + (static_cast<uint32_t>(static_cast<int32_t>(reqNo)) * 96u);
    if ((static_cast<int32_t>(c.u16((src + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x386F38u, 0x386E40u, {I16(blkNo), I16(reqNo), I(row)}); // strTblSetError
        result = (-1);
        goto done;
    }
    c.copy(row, src, 0x60u);
    tag = (c.u32((bank + 0xCu)) + static_cast<uint32_t>(c.s16((row + 0x4u))) * 32u);
    c.put32((row + 0x40u), c.s32(tag));
    c.put32((row + 0x44u), c.s32((tag + 0x4u)));
    c.put32((row + 0x48u), c.s32((tag + 0x8u)));
    c.put32((row + 0x4Cu), c.s32((tag + 0xCu)));
    c.put32((row + 0x50u), c.s32((tag + 0x10u)));
    c.put32((row + 0x54u), c.s32((tag + 0x14u)));
    c.put16(row, blkNo);
    c.put16((row + 0x2u), reqNo);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00386f38.c

// strTblSetError
template <class Env>
bool f386F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blkNo{};
    int16_t reqNo{};
    uint32_t row{};
    blkNo = static_cast<int16_t>(c.arg(0));
    reqNo = static_cast<int16_t>(c.arg(1));
    row = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x386F70u, {I(row), I(0), I(0x60u)}); // func_003A52F0
    c.put16((row + 0x2u), reqNo);
    c.put16(row, blkNo);
    c.put16((row + 0xEu), 0x8000u);
done:
    return c.leave();
}

// ---- src/cod/00386fa0.c

// SdeStrOpen
template <class Env>
bool f386FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t id{};
    uint32_t req{};
    uint32_t n{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    id = static_cast<int16_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    c.call(0x387430u, 0x386FC8u, {I16(id)}); // SdeStrStatusGetByWorkId
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((req + 0xEu))) & 0x8000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x377998u, 0x386FE8u, {}); // SdeStrExeOpen
    t2 = static_cast<uint32_t>(c.v0());
    n = t2;
    if (n == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(n, 1);
    c.call(0x377FF8u, 0x387004u, {}); // SdeSndIdNew
    t3 = static_cast<int32_t>(c.v0());
    c.put32((n + 0x4u), t3);
    c.put8((n + 0x8u), c.u8((req + 0x6u)));
    c.put8((n + 0x9u), 2u);
    c.put16((n + 0xAu), (-1));
    c.put16((n + 0xCu), id);
    c.copy((n + 0x10u), req, 0x60u);
    result = c.s32((n + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003870e0.c

// SdeStrPlay
template <class Env>
bool f3870E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t id{};
    int32_t st{};
    uint32_t node{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    id = static_cast<int16_t>(c.arg(0));
    c.call(0x387430u, 0x3870FCu, {I(static_cast<int32_t>(id))}); // SdeStrStatusGetByWorkId
    t1 = static_cast<int32_t>(c.v0());
    st = t1;
    if ((st & 8) != 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x377998u, 0x387110u, {}); // SdeStrExeOpen
    t2 = static_cast<uint32_t>(c.v0());
    node = t2;
    if (node == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16((node + 0xCu), id);
    c.put16(node, 1);
    c.put8((node + 0x8u), 16);
    c.put8((node + 0x9u), 2);
    c.put16((node + 0xAu), 2);
    c.put32((node + 0x4u), 0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00387270.c

// SdeStrFadeSet2
template <class Env>
bool f387270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t id{};
    int16_t prm{};
    int16_t val{};
    int32_t mask{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    id = static_cast<int16_t>(c.arg(0));
    prm = static_cast<int16_t>(c.arg(1));
    val = static_cast<int16_t>(c.arg(2));
    mask = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(id) == (-1))
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x387328u, 0x3872D4u, {I16(static_cast<int16_t>(i)), I16(prm), I16(val), I(mask)}); // strFadeSetOne
                t1 = static_cast<int32_t>(c.v0());
                if (t1 == (-1))
                {
                    result = (-1);
                    goto done;
                }
            }
            i = add(i, 1);
        }
        result = 0;
        goto done;
    }
    c.call(0x387328u, 0x387308u, {I16(id), I16(prm), I16(val), I(mask)}); // strFadeSetOne
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00387328.c

// strFadeSetOne
template <class Env>
bool f387328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t id{};
    int16_t prm{};
    int16_t val{};
    int32_t mask{};
    uint32_t c_{};
    uint32_t t1{};
    uint32_t i{};
    int32_t bit{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    id = static_cast<int16_t>(c.arg(0));
    prm = static_cast<int16_t>(c.arg(1));
    val = static_cast<int16_t>(c.arg(2));
    mask = static_cast<int32_t>(c.arg(3));
    c.call(0x377998u, 0x387360u, {}); // SdeStrExeOpen
    t1 = static_cast<uint32_t>(c.v0());
    c_ = t1;
    if (c_ == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(c_, 1);
    c.put8((c_ + 0x8u), 0x10u);
    c.put8((c_ + 0x9u), 2u);
    c.put16((c_ + 0xCu), id);
    c.put32((c_ + 0x4u), 0);
    c.put16((c_ + 0xAu), 0);
    if (static_cast<int32_t>(static_cast<uint16_t>((add(static_cast<int32_t>(val), 1)))) < 2)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((c_ + i * 8u) + 0x22u), 0);
                c.put16(((c_ + i * 8u) + 0x26u), 1);
            }
            i = i + 1u;
        }
        c.put32((c_ + 0x40u), 15);
        result = 0;
        goto done;
    }
    bit = 1;
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 4u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if ((mask & bit) != 0)
            {
                c.put16(((c_ + i * 8u) + 0x22u), prm);
                c.put16(((c_ + i * 8u) + 0x26u), val);
            }
            bit = shl(bit, 1);
        }
        i = i + 1u;
    }
    c.put32((c_ + 0x40u), mask);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00387430.c

// SdeStrStatusGetByWorkId
template <class Env>
bool f387430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t idx{};
    uint16_t flags{};
    int32_t result_{};
    int32_t t{};
    int32_t t1{};
    int32_t result{};
    idx = static_cast<int16_t>(c.arg(0));
    c.call(0x3779D0u, 0x38744Cu, {I(static_cast<int32_t>(idx))}); // SdeStrExeSearchByWorkId
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    flags = c.u16((0x76E910u + static_cast<uint32_t>((mul(static_cast<int32_t>(idx), 160)))));
    if (static_cast<int32_t>(flags) != 0)
    {
        result_ = ((static_cast<int32_t>(flags) & 2) != 0 ? 6 : 2);
        result_ = ((static_cast<int32_t>(flags) & 4) != 0 ? (result_ | 8) : result_);
        t = result_;
        result_ = ((static_cast<int32_t>(flags) & 16) | t);
        result_ = ((static_cast<int32_t>(flags) & 0x8000) != 0 ? (result_ | 32) : result_);
        result = result_;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// Tramp_flush__7ostream_3892C0
template <class Env>
bool f3892C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x389268u, 0x3892D0u, {I(a0)}); // flush__7ostream
done:
    return c.leave();
}

// ---- src/cod/00389398.c

// _skip_ws__7istream
template <class Env>
bool f389398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t ch{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3875A8u, 0x3893B4u, {I(c.u32(c.u32(a0)))}); // skip_ws__FP9streambuf
    t1 = static_cast<int32_t>(c.v0());
    ch = t1;
    if (ch == (-1))
    {
        t2 = c.u32(a0);
        c.put8((t2 + 0x1Au), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t2 + 0x1Au))) | 3));
        result = 0;
        goto done;
    }
    c.call(0x38B460u, 0x3893ECu, {I(c.u32(c.u32(a0))), I(static_cast<int32_t>(static_cast<int8_t>(ch)))}); // sputbackc__9streambufc
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00389470.c

// func_00389470
template <class Env>
bool f389470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00389478.c

// func_00389478
template <class Env>
bool f389478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00389480.c

// func_00389480
template <class Env>
bool f389480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00389488.c

// func_00389488
template <class Env>
bool f389488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fb020.c

// skip__7istreami
template <class Env>
bool f389770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    uint32_t b{};
    int64_t f{};
    int32_t old{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    b = c.u32(self);
    f = c.s64((b + 0x10u));
    old = static_cast<int32_t>((f & INT64_C(1)));
    if (i != 0)
    {
        c.put64((b + 0x10u), (f | INT64_C(1)));
    }
    else
    {
        c.put64((b + 0x10u), (f & INT64_C(-2)));
    }
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003607a0.c

// func_003897A8
template <class Env>
bool f3897A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put64((p + 0x10u), ((c.u64((p + 0x10u)) & UINT64_C(0xFFFFFFFFFFFFFF8F)) | UINT64_C(0x20)));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003897C8
template <class Env>
bool f3897C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put64((p + 0x10u), ((c.u64((p + 0x10u)) & UINT64_C(0xFFFFFFFFFFFFFF8F)) | UINT64_C(0x40)));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003897E8
template <class Env>
bool f3897E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put64((p + 0x10u), ((c.u64((p + 0x10u)) & UINT64_C(0xFFFFFFFFFFFFFF8F)) | UINT64_C(0x10)));
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// Tramp___as__22_IO_ostream_withassignR7ostream_389808
template <class Env>
bool f389808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x38F1A0u, 0x389818u, {I(a0), I(a1)}); // __as__22_IO_ostream_withassignR7ostream
done:
    return c.leave();
}

// ---- src/cod/00389828.c

// _IO_ostream_withassign__tf
template <class Env>
bool f389828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786708u;
    if (c.u32(s0) == 0x0u)
    {
        c.call(0x38A7E0u, 0x38984Cu, {}); // func_0038A7E0
        c.call(0x31EE80u, 0x389868u, {I(s0), I(0x45D188u), I(0x45D1A8u), I(1)}); // __rtti_class
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// Tramp___as__22_IO_istream_withassignR7istream_389960
template <class Env>
bool f389960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x38F140u, 0x389970u, {I(a0), I(a1)}); // __as__22_IO_istream_withassignR7istream
done:
    return c.leave();
}

// ---- src/cod/00389980.c

// _IO_istream_withassign__tf
template <class Env>
bool f389980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786728u;
    if (c.u32(s0) == 0x0u)
    {
        c.call(0x38A340u, 0x3899A4u, {}); // func_0038A340
        c.call(0x31EE80u, 0x3899C0u, {I(s0), I(0x45D1B0u), I(0x45D1D0u), I(1)}); // __rtti_class
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00386f38.c

// func_00389D50
template <class Env>
bool f389D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.callAt(a1, 0x389D60u, {I(a0)});
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ff6e0.c

// func_00389D70
template <class Env>
bool f389D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.callAt(a1, 0x389D88u, {I(c.s32(a0))});
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00389DA0
template <class Env>
bool f389DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387AB8u, 0x389DB0u, {}); // __rs__7istreamRc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00389DC0
template <class Env>
bool f389DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387AB8u, 0x389DD0u, {}); // __rs__7istreamRc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00389DE0
template <class Env>
bool f389DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387B78u, 0x389DF0u, {}); // __rs__7istreamPc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00389E00
template <class Env>
bool f389E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387B78u, 0x389E10u, {}); // __rs__7istreamPc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00389e20.c

// func_00389E20
template <class Env>
bool f389E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32(static_cast<uint32_t>((add(c.s32(a0), 0))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00389f30.c

// func_00389F30
template <class Env>
bool f389F30(Env &env, R5900Context *ctx)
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

// ---- src/cod/00389fd8.c

// func_00389FD8
template <class Env>
bool f389FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp_read__7istreamPci_38A178
template <class Env>
bool f38A178(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387890u, 0x38A188u, {}); // read__7istreamPci
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp_read__7istreamPci_38A198
template <class Env>
bool f38A198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387890u, 0x38A1A8u, {}); // read__7istreamPci
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp_read__7istreamPci_38A1B8
template <class Env>
bool f38A1B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x387890u, 0x38A1C8u, {}); // read__7istreamPci
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038a1d8.c

// func_0038A1D8
template <class Env>
bool f38A1D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x38A8D8u, 0x38A1ECu, {I(a0), I(a1), I(a2), I8(static_cast<int8_t>(a3))}); // getline__7istreamPcic
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward38AA60_38A1F8
template <class Env>
bool f38A1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x38AA60u, 0x38A20Cu, {I(a0), I(a1), I(a2), I(static_cast<int32_t>(static_cast<int8_t>(a3)))}); // get__7istreamPcic
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0038A218
template <class Env>
bool f38A218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x387610u, 0x38A228u, {}); // get__7istreamRc
done:
    return c.leave();
}

// ---- src/cod/0038a1d8.c

// func_0038A238
template <class Env>
bool f38A238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x38A8D8u, 0x38A24Cu, {I(a0), I(a1), I(a2), I8(static_cast<int8_t>(a3))}); // getline__7istreamPcic
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0038A258
template <class Env>
bool f38A258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x387610u, 0x38A268u, {}); // get__7istreamRc
done:
    return c.leave();
}

// ---- src/cod/0038a1d8.c

// Forward38AA60_38A278
template <class Env>
bool f38A278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x38AA60u, 0x38A28Cu, {I(a0), I(a1), I(a2), I(static_cast<int32_t>(static_cast<int8_t>(a3)))}); // get__7istreamPcic
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038a340.c

// istream__tf
template <class Env>
bool f38A340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786738u;
    if (c.u32(s0) == 0x0u)
    {
        c.call(0x38C0D8u, 0x38A364u, {}); // func_0038C0D8
        c.call(0x31EE80u, 0x38A380u, {I(s0), I(0x45D1F8u), I(0x45D208u), I(1)}); // __rtti_class
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038a438.c

// func_0038A438
template <class Env>
bool f38A438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32(static_cast<uint32_t>((add(c.s32(a0), 0))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ff6e0.c

// func_0038A448
template <class Env>
bool f38A448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.callAt(a1, 0x38A460u, {I(c.s32(a0))});
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/ostream___ls_38a478.c

// __ls__7ostreamPFR7ostream_R7ostream
template <class Env>
bool f38A478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.callAt(a1, 0x38A488u, {I(a0)});
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp___ls__7ostreamd_38A498
template <class Env>
bool f38A498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x388D18u, 0x38A4A8u, {}); // __ls__7ostreamd
done:
    return c.leave();
}

// ---- edits/38A4B8.c

// func_0038A4B8
template <class Env>
bool f38A4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    uint64_t t1{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x31EDD0u, 0x38A4CCu, {I(a0)}); // fptodp
    t1 = static_cast<uint64_t>(c.v0());
    c.call(0x388D18u, 0x38A4D8u, {I(a0), I(t1)}); // __ls__7ostreamd
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0038A4E8
template <class Env>
bool f38A4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x388A00u, 0x38A4F8u, {}); // __ls__7ostreami
done:
    return c.leave();
}

// ---- src/cod/0038a1d8.c

// Forward388A00_38A528
template <class Env>
bool f38A528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x388A00u, 0x38A53Cu, {I(a0), I(static_cast<int32_t>(static_cast<int16_t>(a1)))}); // __ls__7ostreami
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp_ostream___ls_38A548
template <class Env>
bool f38A548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x388E30u, 0x38A558u, {}); // __ls__7ostreamPCc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp_ostream___ls_38A568
template <class Env>
bool f38A568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x388E30u, 0x38A578u, {}); // __ls__7ostreamPCc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038a1d8.c

// func_0038A588
template <class Env>
bool f38A588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x3885B0u, 0x38A59Cu, {I(a0), I(static_cast<int32_t>(static_cast<int8_t>(a1)))}); // __ls__7ostreamc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038A5A8
template <class Env>
bool f38A5A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x3885B0u, 0x38A5BCu, {I(a0), I(static_cast<int32_t>(static_cast<int8_t>(a1)))}); // __ls__7ostreamc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp_write__7ostreamPCci_38A5C8
template <class Env>
bool f38A5C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x389490u, 0x38A5D8u, {}); // write__7ostreamPCci
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp_write__7ostreamPCci_38A5E8
template <class Env>
bool f38A5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x389490u, 0x38A5F8u, {}); // write__7ostreamPCci
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp_write__7ostreamPCci_38A608
template <class Env>
bool f38A608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x389490u, 0x38A618u, {}); // write__7ostreamPCci
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038a628.c

// func_0038A628
template <class Env>
bool f38A628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int8_t flag{};
    uint32_t p{};
    uint32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int8_t>(c.arg(1));
    p = c.u32(obj);
    c.call(0x38EB28u, 0x38A64Cu, {I(static_cast<int32_t>(flag)), I(c.s32(p))}); // _IO_putc
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038A660
template <class Env>
bool f38A660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int8_t flag{};
    uint32_t p{};
    uint32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int8_t>(c.arg(1));
    p = c.u32(obj);
    c.call(0x38EB28u, 0x38A684u, {I(static_cast<int32_t>(flag)), I(c.s32(p))}); // _IO_putc
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038A698
template <class Env>
bool f38A698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int8_t flag{};
    uint32_t p{};
    uint32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int8_t>(c.arg(1));
    p = c.u32(obj);
    c.call(0x38EB28u, 0x38A6BCu, {I(static_cast<int32_t>(flag)), I(c.s32(p))}); // _IO_putc
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038a7e0.c

// ostream__tf
template <class Env>
bool f38A7E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x786718u;
    if (c.u32(s0) == 0x0u)
    {
        c.call(0x38C0D8u, 0x38A804u, {}); // func_0038C0D8
        c.call(0x31EE80u, 0x38A820u, {I(s0), I(0x45D210u), I(0x45D208u), I(1)}); // __rtti_class
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp__IO_un_link_38B030
template <class Env>
bool f38B030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.call(0x38C1A8u, 0x38B040u, {I(fp)}); // _IO_un_link
done:
    return c.leave();
}

// Tramp__IO_link_in_38B050
template <class Env>
bool f38B050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.call(0x38C208u, 0x38B060u, {I(fp)}); // _IO_link_in
done:
    return c.leave();
}

// ---- src/cod/0038b070.c

// func_0038B070
template <class Env>
bool f38B070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t result{};
    int32_t t1{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.call(0x38C2F0u, 0x38B080u, {I(fp)}); // _IO_switch_to_get_mode
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038B090
template <class Env>
bool f38B090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38C3A0u, 0x38B0A0u, {}); // _IO_free_backup_area
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b0d8.c

// func_0038B0D8
template <class Env>
bool f38B0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b070.c

// func_0038B0E0
template <class Env>
bool f38B0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38C860u, 0x38B0F0u, {}); // _IO_default_uflow
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b100.c

// func_0038B100
template <class Env>
bool f38B100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b1f0.c

// func_0038B1F0
template <class Env>
bool f38B1F0(Env &env, R5900Context *ctx)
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

// ---- src/cod/0038b070.c

// func_0038B1F8
template <class Env>
bool f38B1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38D168u, 0x38B208u, {}); // func_0038D168
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038B328
template <class Env>
bool f38B328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38E490u, 0x38B338u, {}); // _IO_seekpos
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// setb__9streambufPcT1i
template <class Env>
bool f38B348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38C768u, 0x38B358u, {}); // func_0038C768
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp__IO_default_doallocate_38B368
template <class Env>
bool f38B368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x38CBF0u, 0x38B378u, {I(a0)}); // _IO_default_doallocate
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// doallocbuf__9streambuf
template <class Env>
bool f38B388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x38C7F0u, 0x38B398u, {I(a0)}); // func_0038C7F0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b438.c

// func_0038B438
template <class Env>
bool f38B438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b070.c

// func_0038B440
template <class Env>
bool f38B440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x38E3F0u, 0x38B450u, {I(a0)}); // _IO_seekoff
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b460.c

// sputbackc__9streambufc
template <class Env>
bool f38B460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x38CD18u, 0x38B474u, {I(a0), I(static_cast<int32_t>(static_cast<int8_t>(a1)))}); // _IO_sputbackc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b070.c

// Tramp__IO_sungetc_38B480
template <class Env>
bool f38B480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x38CD98u, 0x38B490u, {I(a0)}); // _IO_sungetc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b4e0.c

// func_0038B4E0
template <class Env>
bool f38B4E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put16((a0 + 0x48u), static_cast<int16_t>((add(a1, 1))));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b070.c

// Tramp__IO_flush_all_38B4F0
template <class Env>
bool f38B4F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38CE58u, 0x38B500u, {}); // _IO_flush_all
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp__IO_flush_all_linebuffered_38B510
template <class Env>
bool f38B510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38CED8u, 0x38B520u, {}); // _IO_flush_all_linebuffered
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b530.c

// func_0038B530
template <class Env>
bool f38B530(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t name{};
    uint32_t t1{};
    int32_t result{};
    name = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A4FB8u, 0x38B540u, {}); // Obj0000_Get_D_003FA62C_3A4FB8
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(t1, 5);
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b558.c

// func_0038B558
template <class Env>
bool f38B558(Env &env, R5900Context *ctx)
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

// ---- src/cod/0038b560.c

// func_0038B560
template <class Env>
bool f38B560(Env &env, R5900Context *ctx)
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

// ---- src/cod/0038b568.c

// func_0038B568
template <class Env>
bool f38B568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b570.c

// func_0038B570
template <class Env>
bool f38B570(Env &env, R5900Context *ctx)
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

// ---- src/cod/0031db70.c

// func_0038B578
template <class Env>
bool f38B578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x38CFC0u, 0x38B58Cu, {I(obj)}); // _IO_init_marker
    result = obj;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0038B5E8
template <class Env>
bool f38B5E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38D070u, 0x38B5F8u, {}); // func_0038D070
done:
    return c.leave();
}

// Tramp__IO_marker_delta_38B608
template <class Env>
bool f38B608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38D080u, 0x38B618u, {}); // _IO_marker_delta
done:
    return c.leave();
}

// func_0038B628
template <class Env>
bool f38B628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38D0B8u, 0x38B638u, {}); // func_0038D0B8
done:
    return c.leave();
}

// func_0038B648
template <class Env>
bool f38B648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38D140u, 0x38B658u, {}); // func_0038D140
done:
    return c.leave();
}

// ---- src/cod/0038b668.c

// func_0038B668
template <class Env>
bool f38B668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (((c.s32(static_cast<uint32_t>((add(c.s32(a0), 0)))) >> 2) ^ 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b680.c

// func_0038B680
template <class Env>
bool f38B680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (((c.s32(static_cast<uint32_t>((add(c.s32(a0), 0)))) >> 3) ^ 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031ee80.c

// is_open__3ios
template <class Env>
bool f38B698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t r{};
    uint32_t q_{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    r = 0;
    q_ = c.u32(p);
    if (q_ != 0x0u)
    {
        r = static_cast<int32_t>((c.s32(q_) & 12) != 12);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0038B6C0
template <class Env>
bool f38B6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38CFA0u, 0x38B6D0u, {}); // func_0038CFA0
done:
    return c.leave();
}

// ---- src/cod/0038b6e0.c

// func_0038B6E0
template <class Env>
bool f38B6E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0037cee0.c

// init__3iosP9streambufP7ostream
template <class Env>
bool f38B7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t{};
    int32_t sb{};
    int32_t tie{};
    t = static_cast<uint32_t>(c.arg(0));
    sb = static_cast<int32_t>(c.arg(1));
    tie = static_cast<int32_t>(c.arg(2));
    if (sb == 0)
    {
        c.put8((t + 0x1Au), 4);
    }
    else
    {
        c.put8((t + 0x1Au), 0);
    }
    c.put32(t, sb);
    c.put32((t + 0x4u), tie);
    c.put16((t + 0x18u), 32);
    c.put64((t + 0x10u), INT64_C(17));
    c.put32((t + 0x1Cu), 6);
    c.put8((t + 0x1Bu), 0);
    c.put32((t + 0x8u), 0);
    c.put32((t + 0x20u), 0);
done:
    return c.leave();
}

// ---- src/cod/0038b7f0.c

// func_0038B7F0
template <class Env>
bool f38B7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x2Cu)) : c.s32((a0 + 0x8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b810.c

// cur_ptr__7filebuf
template <class Env>
bool f38B810(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t base{};
    int32_t end{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(p) & 256) != 0)
    {
        base = c.s32((p + 0x24u));
    }
    else
    {
        base = c.s32((p + 0xCu));
    }
    if ((c.s32(p) & 256) != 0)
    {
        end = c.s32((p + 0x2Cu));
    }
    else
    {
        end = c.s32((p + 0x8u));
    }
    if (base != end)
    {
        if ((c.s32(p) & 256) != 0)
        {
            result = static_cast<uint32_t>(c.s32((p + 0x24u)));
            goto done;
        }
        result = static_cast<uint32_t>(c.s32((p + 0x4u)));
        goto done;
    }
    result = static_cast<uint32_t>(c.s32((p + 0x14u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00376978.c

// is_reading__7filebuf
template <class Env>
bool f38B858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    a = ((c.s32(p) & 256) != 0 ? c.s32((p + 0x24u)) : c.s32((p + 0xCu)));
    b = ((c.s32(p) & 256) != 0 ? c.s32((p + 0x2Cu)) : c.s32((p + 0x8u)));
    result = static_cast<int32_t>((a ^ b) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b8.c

// Obj38B8_GetSignedField38_OrMinus1
template <class Env>
bool f38B888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t x{};
    int32_t sign{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.s32((a0 + 0x38u));
    sign = static_cast<int32_t>((static_cast<uint32_t>((~x)) >> 31));
    result = (sign != 0 ? x : (-1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_IsField38_NonNegative
template <class Env>
bool f38B8A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((a0 + 0x38u)) >= 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// stossc__9streambuf
template <class Env>
bool f38B900(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    p = static_cast<uint32_t>(c.arg(0));
    a = c.s32((p + 0x4u));
    if (static_cast<uint32_t>(a) < static_cast<uint32_t>(c.s32((p + 0x8u))))
    {
        c.put32((p + 0x4u), (add(a, 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/0038b9f0.c

// func_0038B9F0
template <class Env>
bool f38B9F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x38EAE0u, 0x38BA00u, {I(a0)}); // _IO_getc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b8.c

// sputc__9streambufi
template <class Env>
bool f38BA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sb{};
    int32_t c_{};
    int32_t result{};
    int32_t t1{};
    sb = static_cast<uint32_t>(c.arg(0));
    c_ = static_cast<int32_t>(c.arg(1));
    c.call(0x38EB28u, 0x38BA28u, {I(c_), I(sb)}); // _IO_putc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sgetn__9streambufPcl
template <class Env>
bool f38BA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sb{};
    uint32_t s{};
    int64_t n{};
    int64_t result{};
    uint32_t t1{};
    sb = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int64_t>(c.arg(2));
    c.call(0x38C9E8u, 0x38BA50u, {I(sb), I(s), I(static_cast<uint32_t>(n))}); // _IO_sgetn
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int64_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/38BA68.c

// func_0038BA68
template <class Env>
bool f38BA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stream{};
    int32_t pad{};
    int64_t result{};
    int64_t t1{};
    stream = static_cast<uint32_t>(c.arg(0));
    pad = static_cast<int32_t>(c.arg(1));
    c.call(0x38E138u, 0x38BA7Cu, {I(stream), I(static_cast<int32_t>(static_cast<int8_t>(pad)))}); // _IO_padn
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b8.c

// sputn__9streambufPCcl
template <class Env>
bool f38BA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sb{};
    uint32_t s{};
    int64_t n{};
    uint32_t vt{};
    int64_t result{};
    int64_t t1{};
    sb = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int64_t>(c.arg(2));
    vt = c.u32((sb + 0x50u));
    c.callAt(c.u32((vt + 0x34u)), 0x38BAA4u, {I((sb + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x30u)))))), I(s), I(n)});
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField14MinusField10
template <class Env>
bool f38BAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (sub(c.s32((a0 + 0x14u)), c.s32((a0 + 0x10u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField8MinusField4
template <class Env>
bool f38BAC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (sub(c.s32((a0 + 0x8u)), c.s32((a0 + 0x4u))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// allocate__9streambuf
template <class Env>
bool f38BAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sb{};
    int32_t result{};
    uint32_t vt{};
    int32_t t1{};
    sb = static_cast<uint32_t>(c.arg(0));
    if (((c.u32((sb + 0x1Cu)) != 0x0u) || (((c.s32(sb) >> 1) & 1) != 0)))
    {
        result = 0;
        goto done;
    }
    else
    {
        vt = c.u32((sb + 0x50u));
        c.callAt(c.u32((vt + 0x64u)), 0x38BB38u, {I((sb + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x60u))))))});
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038BB48
template <class Env>
bool f38BB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    if (arg1 != 0)
    {
        c.put32(arg0, c.s32(arg0) | 512);
    }
    else
    {
        c.put32(arg0, c.s32(arg0) & (-513));
    }
done:
    return c.leave();
}

// func_0038BB70
template <class Env>
bool f38BB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    if (arg1 != 0)
    {
        c.put32(arg0, c.s32(arg0) | 2);
    }
    else
    {
        c.put32(arg0, c.s32(arg0) & (-3));
    }
done:
    return c.leave();
}

// Obj38B8_GetFlag0_Bit9
template <class Env>
bool f38BB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) >> 9) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetFlag0_Bit1
template <class Env>
bool f38BBA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) >> 1) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_f.c

// func_0038BBB8
template <class Env>
bool f38BBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    int32_t result{};
    int32_t t1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x38E490u, 0x38BBC8u, {I(this_)}); // _IO_seekpos
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038BBD8
template <class Env>
bool f38BBD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    int32_t result{};
    int32_t t1{};
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x38E3F0u, 0x38BBE8u, {I(this_)}); // _IO_seekoff
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038b8.c

// Obj38B8_GetFlag0_Mask800
template <class Env>
bool f38BBF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (c.s32(a0) & 2048);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_IsField30_NonZero
template <class Env>
bool f38BC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((a0 + 0x30u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_IsField24_NonZero
template <class Env>
bool f38BC18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((a0 + 0x24u)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField2C
template <class Env>
bool f38BC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x2Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField24
template <class Env>
bool f38BC30(Env &env, R5900Context *ctx)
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

// Obj38B8_GetMode100Or_8_2C
template <class Env>
bool f38BC38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x8u)) : c.s32((a0 + 0x2Cu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField28
template <class Env>
bool f38BC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x28u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetMode100Or_C_24
template <class Env>
bool f38BC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0xCu)) : c.s32((a0 + 0x24u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetMode100Or_2C_8
template <class Env>
bool f38BC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x2Cu)) : c.s32((a0 + 0x8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetMode100Or_24_C
template <class Env>
bool f38BCA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x24u)) : c.s32((a0 + 0xCu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetMode100Mask
template <class Env>
bool f38BCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (c.s32(a0) & 256);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetPtrField4B
template <class Env>
bool f38BCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x4Bu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// setg__9streambufPcT1T1
template <class Env>
bool f38BCD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sb{};
    uint32_t eb{};
    uint32_t g{};
    uint32_t eg{};
    sb = static_cast<uint32_t>(c.arg(0));
    eb = static_cast<uint32_t>(c.arg(1));
    g = static_cast<uint32_t>(c.arg(2));
    eg = static_cast<uint32_t>(c.arg(3));
    if ((c.s32(sb) & 256) != 0)
    {
        c.call(0x38C3A0u, 0x38BD14u, {I(sb)}); // _IO_free_backup_area
    }
    c.put32((sb + 0xCu), eb);
    c.put32((sb + 0x4u), g);
    c.put32((sb + 0x8u), eg);
done:
    return c.leave();
}

// func_0038BD40
template <class Env>
bool f38BD40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c.put32((p + 0x14u), a);
    c.put32((p + 0x10u), a);
    c.put32((p + 0x18u), b);
done:
    return c.leave();
}

// Obj38B8_AddField14
template <class Env>
bool f38BD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v = (add(c.s32((a0 + 0x14u)), a1));
    c.put32((a0 + 0x14u), v);
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038bd60.c

// gbump__9streambufi
template <class Env>
bool f38BD60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if ((c.s32(a0) & 256) != 0)
    {
        c.put32((a0 + 0x24u), add(c.s32((a0 + 0x24u)), a1));
    }
    else
    {
        c.put32((a0 + 0x4u), add(c.s32((a0 + 0x4u)), a1));
    }
done:
    return c.leave();
}

// ---- src/cod/0038b8.c

// Obj38B8_MaskedSetField0
template <class Env>
bool f38BD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(a0, ((c.s32(a0) & (~a2)) | (a1 & a2)));
done:
    return c.leave();
}

// Obj38B8_OrField0
template <class Env>
bool f38BDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(a0, c.s32(a0) | a1);
done:
    return c.leave();
}

// Obj38B8_ExchangeField0
template <class Env>
bool f38BDC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t old{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    old = c.s32(a0);
    c.put32(a0, a1);
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField0
template <class Env>
bool f38BDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32(a0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_WriteByteAndAdvance14
template <class Env>
bool f38BDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t p{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = static_cast<uint32_t>(c.s32((a0 + 0x14u)));
    t1 = p;
    p = t1 + 1u;
    c.put8(t1, static_cast<int8_t>(a1));
    c.put32((a0 + 0x14u), static_cast<int32_t>(p));
done:
    return c.leave();
}

// Obj38B8_GetField20MinusField1C
template <class Env>
bool f38BDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (sub(c.s32((a0 + 0x20u)), c.s32((a0 + 0x1Cu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField20
template <class Env>
bool f38BE00(Env &env, R5900Context *ctx)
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

// Obj38B8_GetField1C
template <class Env>
bool f38BE08(Env &env, R5900Context *ctx)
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

// Obj38B8_GetMode100Or_C_24_v2
template <class Env>
bool f38BE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x24u)) : c.s32((a0 + 0xCu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField10
template <class Env>
bool f38BE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField18
template <class Env>
bool f38BE38(Env &env, R5900Context *ctx)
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

// Obj38B8_GetMode100Or_2C_8_v2
template <class Env>
bool f38BE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x2Cu)) : c.s32((a0 + 0x8u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField14
template <class Env>
bool f38BE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x14u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetMode100Or_24_4
template <class Env>
bool f38BE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = ((c.s32(a0) & 256) != 0 ? c.s32((a0 + 0x24u)) : c.s32((a0 + 0x4u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetPtrField34
template <class Env>
bool f38BE88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x34u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetPtrField50
template <class Env>
bool f38BE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (a0 + 0x50u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_ReturnOne
template <class Env>
bool f38BEE8(Env &env, R5900Context *ctx)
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

// Obj38B8_SetField8
template <class Env>
bool f38BEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x8u), a1);
done:
    return c.leave();
}

// Obj38B8_GetSelfPtr
template <class Env>
bool f38BEF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_AndNotByte1A
template <class Env>
bool f38BF00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x1Au), static_cast<int8_t>(static_cast<uint8_t>((static_cast<int32_t>(c.s8((a0 + 0x1Au))) & (~a1)))));
done:
    return c.leave();
}

// ---- src/cod/0038bf18.c

// sync_with_stdio__3iosi_38BF18
template <class Env>
bool f38BF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38AFB0u, 0x38BF28u, {I(1)}); // sync_with_stdio__3iosi
done:
    return c.leave();
}

// ---- src/cod/0038b8.c

// func_0038BF38
template <class Env>
bool f38BF38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t v{};
    uint32_t t{};
    int32_t old{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.arg(1));
    t = static_cast<uint32_t>(static_cast<int32_t>(v < 1u));
    old = c.s32(p);
    c.put32(p, static_cast<int32_t>(v));
    c.put8((p + 0x1Au), static_cast<uint8_t>((t << 2)));
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetField0_v2
template <class Env>
bool f38BF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32(a0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_SetByte1B
template <class Env>
bool f38BF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x1Bu), static_cast<int8_t>(static_cast<uint8_t>(a1)));
done:
    return c.leave();
}

// Obj38B8_GetByte1B
template <class Env>
bool f38BF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Bu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetByte1A_Mask6
template <class Env>
bool f38BF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>((static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) & 6));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038BF78
template <class Env>
bool f38BF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    result = ((static_cast<int32_t>(c.u8((p + 0x1Au))) & 6) != 0 ? 0u : 0xFFFFFFFFu);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetByte1A
template <class Env>
bool f38BF90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetByte1A_Mask4
template <class Env>
bool f38BF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>((static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) & 4));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetByte1A_Mask6_v2
template <class Env>
bool f38BFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>((static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) & 6));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_GetByte1A_Mask1
template <class Env>
bool f38BFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>((static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) & 1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_IsByte1A_Zero
template <class Env>
bool f38BFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) == 0));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj38B8_OrByte1A
template <class Env>
bool f38BFD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x1Au), static_cast<int8_t>(static_cast<uint8_t>((static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) | a1))));
done:
    return c.leave();
}

// Obj38B8_OrByte1A_v2
template <class Env>
bool f38BFE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x1Au), static_cast<int8_t>(static_cast<uint8_t>((static_cast<int32_t>(static_cast<uint8_t>(c.s8((a0 + 0x1Au)))) | a1))));
done:
    return c.leave();
}

// ---- src/cod/0038c010.c

// func_0038C010
template <class Env>
bool f38C010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0032f4d0.c

// func_0038C018
template <class Env>
bool f38C018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v0 = c.s32(static_cast<uint32_t>((add(a0, 8))));
    c.put32(static_cast<uint32_t>((add(a0, 8))), a1);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c028.c

// func_0038C028
template <class Env>
bool f38C028(Env &env, R5900Context *ctx)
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

// ---- src/cod/0035a298.c

// func_0038C030
template <class Env>
bool f38C030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint64_t m{};
    uint64_t old{};
    uint64_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    m = static_cast<uint64_t>(c.arg(1));
    old = c.u64((p + 0x10u));
    c.put64((p + 0x10u), (old & (~m)));
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003607a0.c

// setf__3iosUlUl
template <class Env>
bool f38C048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint64_t f{};
    uint64_t m{};
    uint64_t old{};
    uint64_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint64_t>(c.arg(1));
    m = static_cast<uint64_t>(c.arg(2));
    old = c.u64((p + 0x10u));
    c.put64((p + 0x10u), ((old & (~m)) | (f & m)));
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0035a298.c

// func_0038C068
template <class Env>
bool f38C068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint64_t f{};
    uint64_t old{};
    uint64_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint64_t>(c.arg(1));
    old = c.u64((p + 0x10u));
    c.put64((p + 0x10u), (old | f));
    result = old;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c088.c

// func_0038C088
template <class Env>
bool f38C088(Env &env, R5900Context *ctx)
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

// ---- src/cod/0032f4d0.c

// func_0038C090
template <class Env>
bool f38C090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int64_t a1{};
    int64_t v0{};
    int64_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    v0 = c.s64(static_cast<uint32_t>((add(a0, 16))));
    c.put64(static_cast<uint32_t>((add(a0, 16))), a1);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c0a0.c

// func_0038C0A0
template <class Env>
bool f38C0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s64((a0 + 0x10u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4d0.c

// func_0038C0A8
template <class Env>
bool f38C0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int16_t a1{};
    int16_t v0{};
    int16_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int16_t>(c.arg(1));
    v0 = c.s16(static_cast<uint32_t>((add(a0, 24))));
    c.put16(static_cast<uint32_t>((add(a0, 24))), a1);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c0b8.c

// func_0038C0B8
template <class Env>
bool f38C0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s16((a0 + 0x18u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f4d0.c

// func_0038C0C0
template <class Env>
bool f38C0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v0 = c.s32(static_cast<uint32_t>((add(a0, 4))));
    c.put32(static_cast<uint32_t>((add(a0, 4))), a1);
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c0d0.c

// func_0038C0D0
template <class Env>
bool f38C0D0(Env &env, R5900Context *ctx)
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

// ---- src/cod/0038c128.c

// _ios_fields__tf
template <class Env>
bool f38C128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460DB8u) == 0)
    {
        c.call(0x31EEC8u, 0x38C154u, {I(0x460DB8u), I(0x45D378u)}); // func_0031EEC8
    }
    result = 0x460DB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031edd0.c

// _IO_FILE__tf
template <class Env>
bool f38C168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x460DB0u) == 0)
    {
        c.call(0x31EEC8u, 0x38C194u, {I(0x460DB0u), I(0x45D388u)}); // func_0031EEC8
    }
    result = 0x460DB0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a97a0.c

// _IO_un_link
template <class Env>
bool f38C1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t f{};
    int32_t flags{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    fp = static_cast<uint32_t>(c.arg(0));
    flags = c.s32(fp);
    if ((flags & 128) != 0)
    {
        f = 0x3F50F8u;
        ended0 = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(c.u32(f) != 0x0u)) break;
            {
                if (c.u32(f) == fp)
                {
                    c.put32(f, c.u32((fp + 0x34u)));
                    break;
                }
            }
            f = (c.u32(f) + 0x34u);
            if (ended0 != 0u) c.loop();
            ended0 = 1u;
        }
        c.put32(fp, (flags & (-129)));
    }
done:
    return c.leave();
}

// ---- src/cod/0038c208.c

// _IO_link_in
template <class Env>
bool f38C208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t old{};
    fp = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(fp) & 128) == 0)
    {
        old = c.u32(0x3F50F8u);
        c.put32(0x3F50F8u, fp);
        c.put32((fp + 0x34u), old);
        c.put32(fp, c.s32(fp) | 128);
    }
done:
    return c.leave();
}

// ---- src/cod/001a7f20.c

// _IO_switch_to_main_get_area
template <class Env>
bool f38C280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t tmp{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.put32(fp, (c.s32(fp) & (-257)));
    tmp = c.s32((fp + 0x8u));
    c.put32((fp + 0x8u), c.s32((fp + 0x2Cu)));
    c.put32((fp + 0x2Cu), tmp);
    tmp = c.s32((fp + 0xCu));
    c.put32((fp + 0xCu), c.s32((fp + 0x24u)));
    c.put32((fp + 0x24u), tmp);
    c.put32((fp + 0x4u), c.s32((fp + 0xCu)));
done:
    return c.leave();
}

// _IO_switch_to_backup_area
template <class Env>
bool f38C2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t tmp{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.put32(fp, (c.s32(fp) | 256));
    tmp = c.s32((fp + 0x8u));
    c.put32((fp + 0x8u), c.s32((fp + 0x2Cu)));
    c.put32((fp + 0x2Cu), tmp);
    tmp = c.s32((fp + 0xCu));
    c.put32((fp + 0xCu), c.s32((fp + 0x24u)));
    c.put32((fp + 0x24u), tmp);
    c.put32((fp + 0x4u), c.s32((fp + 0x8u)));
done:
    return c.leave();
}

// ---- src/cod/0038c3a0.c

// _IO_free_backup_area
template <class Env>
bool f38C3A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    fp = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(fp) & 256) != 0)
    {
        c.call(0x38C280u, 0x38C3C8u, {I(fp)}); // _IO_switch_to_main_get_area
    }
    c.call(0x3A7CC0u, 0x38C3D0u, {I(static_cast<uint32_t>(c.s32((fp + 0x24u))))}); // free
    c.put32((fp + 0x24u), 0);
    c.put32((fp + 0x2Cu), 0);
    c.put32((fp + 0x28u), 0);
done:
    return c.leave();
}

// ---- src/cod/0038c3f0.c

// func_0038C3F0
template <class Env>
bool f38C3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    int32_t ch{};
    int32_t result{};
    int32_t t1{};
    f = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    c.callAt(c.u32((c.u32((f + 0x50u)) + 0x14u)), 0x38C408u, {I(f), I(ch)});
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c418.c

// save_for_backup
template <class Env>
bool f38C418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t least_mark{};
    int32_t t1{};
    int32_t needed_size{};
    int32_t current_Bsize{};
    int32_t avail{};
    int32_t delta{};
    uint32_t mark{};
    uint32_t new_buffer{};
    uint32_t t2{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.call(0x38C238u, 0x38C440u, {I(fp)}); // _IO_least_marker
    t1 = static_cast<int32_t>(c.v0());
    least_mark = t1;
    needed_size = (sub(static_cast<int32_t>(c.u32((fp + 0x8u)) - c.u32((fp + 0xCu))), least_mark));
    current_Bsize = static_cast<int32_t>(c.u32((fp + 0x2Cu)) - c.u32((fp + 0x24u)));
    if (needed_size > current_Bsize)
    {
        avail = 100;
        c.call(0x3A7C70u, 0x38C478u, {I(static_cast<uint32_t>((add(avail, needed_size))))}); // func_003A7C70
        t2 = static_cast<uint32_t>(c.v0());
        new_buffer = t2;
        if (new_buffer == 0x0u)
        {
            result = (-1);
            goto done;
        }
        if (least_mark < 0)
        {
            c.call(0x3A5148u, 0x38C4A4u, {I((new_buffer + static_cast<uint32_t>(avail))), I((c.u32((fp + 0x2Cu)) + static_cast<uint32_t>(least_mark))), I(static_cast<uint32_t>(sub(int32_t{0}, least_mark)))}); // func_003A5148
            c.call(0x3A5148u, 0x38C4B8u, {I(((new_buffer + static_cast<uint32_t>(avail)) - static_cast<uint32_t>(least_mark))), I(c.u32((fp + 0xCu))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((fp + 0x8u)) - c.u32((fp + 0xCu)))))}); // func_003A5148
        }
        else
        {
            c.call(0x3A5148u, 0x38C4D4u, {I((new_buffer + static_cast<uint32_t>(avail))), I((c.u32((fp + 0xCu)) + static_cast<uint32_t>(least_mark))), I(static_cast<uint32_t>(needed_size))}); // func_003A5148
        }
        if (c.u32((fp + 0x24u)) != 0)
        {
            c.call(0x3A7CC0u, 0x38C4E8u, {I(c.u32((fp + 0x24u)))}); // free
        }
        c.put32((fp + 0x24u), new_buffer);
        c.put32((fp + 0x2Cu), ((new_buffer + static_cast<uint32_t>(avail)) + static_cast<uint32_t>(needed_size)));
    }
    else
    {
        avail = (sub(current_Bsize, needed_size));
        if (least_mark < 0)
        {
            c.call(0x3A51F4u, 0x38C51Cu, {I((c.u32((fp + 0x24u)) + static_cast<uint32_t>(avail))), I((c.u32((fp + 0x2Cu)) + static_cast<uint32_t>(least_mark))), I(static_cast<uint32_t>(sub(int32_t{0}, least_mark)))}); // func_003A51F4
            c.call(0x3A5148u, 0x38C550u, {I(((c.u32((fp + 0x24u)) + static_cast<uint32_t>(avail)) - static_cast<uint32_t>(least_mark))), I(c.u32((fp + 0xCu))), I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((fp + 0x8u)) - c.u32((fp + 0xCu)))))}); // func_003A5148
        }
        else
        {
            if (needed_size > 0)
            {
                c.call(0x3A5148u, 0x38C550u, {I((c.u32((fp + 0x24u)) + static_cast<uint32_t>(avail))), I((c.u32((fp + 0xCu)) + static_cast<uint32_t>(least_mark))), I(static_cast<uint32_t>(needed_size))}); // func_003A5148
            }
        }
    }
    c.put32((fp + 0x28u), (c.u32((fp + 0x24u)) + static_cast<uint32_t>(avail)));
    delta = static_cast<int32_t>(c.u32((fp + 0x8u)) - c.u32((fp + 0xCu)));
    mark = c.u32((fp + 0x30u));
    once0 = 0u;
    for (;;)
    {
        if (!(mark != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((mark + 0x8u), sub(c.s32((mark + 0x8u)), delta));
        }
        mark = c.u32(mark);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c5b8.c

// __underflow
template <class Env>
bool f38C5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    fp = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(fp) & 2048) != 0)
    {
        c.call(0x38C2F0u, 0x38C5E0u, {I(fp)}); // _IO_switch_to_get_mode
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == (-1))
        {
            result = (-1);
            goto done;
        }
    }
    if (c.u32((fp + 0x4u)) < c.u32((fp + 0x8u)))
    {
        result = static_cast<int32_t>(c.u8(c.u32((fp + 0x4u))));
        goto done;
    }
    if ((c.s32(fp) & 256) != 0)
    {
        c.call(0x38C280u, 0x38C618u, {I(fp)}); // _IO_switch_to_main_get_area
        if (c.u32((fp + 0x4u)) < c.u32((fp + 0x8u)))
        {
            result = static_cast<int32_t>(c.u8(c.u32((fp + 0x4u))));
            goto done;
        }
    }
    if (c.u32((fp + 0x30u)) != 0x0u)
    {
        c.call(0x38C418u, 0x38C644u, {I(fp)}); // save_for_backup
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            result = (-1);
            goto done;
        }
    }
    else
    {
        if (c.u32((fp + 0x24u)) != 0x0u)
        {
            c.call(0x38C3A0u, 0x38C664u, {I(fp)}); // _IO_free_backup_area
        }
    }
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x1Cu)), 0x38C674u, {I(fp)});
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c688.c

// func_0038C688
template <class Env>
bool f38C688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    fp = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(fp) & 2048) != 0)
    {
        c.call(0x38C2F0u, 0x38C6B0u, {I(fp)}); // _IO_switch_to_get_mode
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == (-1))
        {
            result = (-1);
            goto done;
        }
    }
    if (c.u32((fp + 0x4u)) < c.u32((fp + 0x8u)))
    {
        t2 = c.u32((fp + 0x4u));
        c.put32((fp + 0x4u), t2 + 1u);
        result = static_cast<int32_t>(c.u8(t2));
        goto done;
    }
    if ((c.s32(fp) & 256) != 0)
    {
        c.call(0x38C280u, 0x38C6F4u, {I(fp)}); // _IO_switch_to_main_get_area
        if (c.u32((fp + 0x4u)) < c.u32((fp + 0x8u)))
        {
            t3 = c.u32((fp + 0x4u));
            c.put32((fp + 0x4u), t3 + 1u);
            result = static_cast<int32_t>(c.u8(t3));
            goto done;
        }
    }
    if (c.u32((fp + 0x30u)) != 0x0u)
    {
        c.call(0x38C418u, 0x38C728u, {I(fp)}); // save_for_backup
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            result = (-1);
            goto done;
        }
    }
    else
    {
        if (c.u32((fp + 0x24u)) != 0x0u)
        {
            c.call(0x38C3A0u, 0x38C748u, {I(fp)}); // _IO_free_backup_area
        }
    }
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x24u)), 0x38C758u, {I(fp)});
    t5 = static_cast<int32_t>(c.v0());
    result = t5;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c768.c

// func_0038C768
template <class Env>
bool f38C768(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t f{};
    o = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    if (((c.s32((o + 0x1Cu)) != 0) && ((c.s32(o) & 1) == 0)))
    {
        c.call(0x3A7CC0u, 0x38C7B0u, {I(static_cast<uint32_t>(c.s32((o + 0x1Cu))))}); // free
    }
    f = c.s32(o);
    c.put32((o + 0x1Cu), a1);
    c.put32((o + 0x20u), a2);
    if (a3 != 0)
    {
        c.put32(o, (f & (-2)));
    }
    else
    {
        c.put32(o, (f | 1));
    }
done:
    return c.leave();
}

// ---- src/cod/0038c7f0.c

// func_0038C7F0
template <class Env>
bool f38C7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t t1{};
    fp = static_cast<uint32_t>(c.arg(0));
    if (c.u32((fp + 0x1Cu)) != 0)
    {
        goto done;
    }
    if (!((c.s32(fp) & 2) != 0))
    {
        c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x64u)), 0x38C82Cu, {I(fp)});
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != (-1))
        {
            goto done;
        }
    }
    c.tail(0x38C768u, {I(fp), I((fp + 0x4Bu)), I((fp + 0x4Cu)), I(0)}); // func_0038C768
done:
    return c.leave();
}

// ---- src/cod/0038c860.c

// _IO_default_uflow
template <class Env>
bool f38C860(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t ch{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x1Cu)), 0x38C880u, {I(fp)});
    t1 = static_cast<int32_t>(c.v0());
    ch = t1;
    if (ch == (-1))
    {
        result = (-1);
        goto done;
    }
    t2 = c.u32((fp + 0x4u));
    c.put32((fp + 0x4u), t2 + 1u);
    result = static_cast<int32_t>(c.u8(t2));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c8b0.c

// _IO_default_xsputn
template <class Env>
bool f38C8B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    uint32_t data{};
    uint32_t n{};
    uint32_t s{};
    uint32_t more{};
    uint32_t result{};
    int64_t count{};
    uint32_t p{};
    int64_t i{};
    [[maybe_unused]] uint32_t once1{};
    int64_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    f = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    s = data;
    more = n;
    if (more <= 0u)
    {
        result = 0u;
        goto done;
    }
    for (;;)
    {
        {
            count = static_cast<int64_t>(static_cast<int32_t>(c.u32((f + 0x18u)) - c.u32((f + 0x14u))));
            if (count > INT64_C(0))
            {
                if (static_cast<uint32_t>(count) > more)
                {
                    count = static_cast<int64_t>(more);
                }
                if (count > INT64_C(20))
                {
                    c.call(0x3A5148u, 0x38C93Cu, {I(c.u32((f + 0x14u))), I(s), I(static_cast<uint32_t>(count))}); // func_003A5148
                    s = s + static_cast<uint32_t>(count);
                    c.put32((f + 0x14u), c.u32((f + 0x14u)) + static_cast<uint32_t>(count));
                }
                else
                {
                    if (count <= INT64_C(0))
                    {
                        count = INT64_C(0);
                    }
                    else
                    {
                        p = c.u32((f + 0x14u));
                        i = count;
                        once1 = 0u;
                        for (;;)
                        {
                            t1 = sub(i, INT64_C(1));
                            i = t1;
                            if (!(t1 >= INT64_C(0))) break;
                            if (once1 != 0u) c.loop();
                            once1 = 1u;
                            {
                                t2 = p;
                                p = t2 + 1u;
                                t3 = s;
                                s = t3 + 1u;
                                c.put8(t2, c.s8(t3));
                            }
                        }
                        c.put32((f + 0x14u), p);
                    }
                }
                more = static_cast<uint32_t>(sub(static_cast<int64_t>(more), count));
            }
            t6 = more == 0u;
            if (t6 == 0)
            {
                t4 = s;
                s = t4 + 1u;
                c.call(0x38C3F0u, 0x38C9B4u, {I(f), I(static_cast<int32_t>(static_cast<uint8_t>(c.s8(t4))))}); // func_0038C3F0
                t5 = static_cast<int32_t>(c.v0());
                t6 = t5 == (-1);
            }
            if ((t6 != 0))
            {
                break;
            }
            more = more - 1u;
        }
        c.loop();
    }
    result = (n - more);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c9e8.c

// _IO_sgetn
template <class Env>
bool f38C9E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t data{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    fp = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x3Cu)), 0x38CA00u, {I(fp), I(data), I(n)});
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038ca10.c

// _IO_default_xsgetn
template <class Env>
bool f38CA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t data{};
    uint32_t n{};
    uint32_t more{};
    uint32_t s{};
    int64_t count{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t result{};
    fp = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    more = n;
    s = data;
    for (;;)
    {
        {
            count = static_cast<int64_t>(static_cast<int32_t>(c.u32((fp + 0x8u)) - c.u32((fp + 0x4u))));
            if (count > INT64_C(0))
            {
                if (static_cast<uint32_t>(count) > more)
                {
                    count = static_cast<int64_t>(more);
                }
                if (count > INT64_C(20))
                {
                    c.call(0x3A5148u, 0x38CA90u, {I(s), I(c.u32((fp + 0x4u))), I(static_cast<uint32_t>(count))}); // func_003A5148
                    s = s + static_cast<uint32_t>(count);
                    c.put32((fp + 0x4u), c.u32((fp + 0x4u)) + static_cast<uint32_t>(count));
                }
                else
                {
                    if (count <= INT64_C(0))
                    {
                        count = INT64_C(0);
                    }
                    else
                    {
                        p = c.u32((fp + 0x4u));
                        i = static_cast<int32_t>(count);
                        once1 = 0u;
                        for (;;)
                        {
                            t1 = sub(i, 1);
                            i = t1;
                            if (!(t1 >= 0)) break;
                            if (once1 != 0u) c.loop();
                            once1 = 1u;
                            {
                                t2 = s;
                                s = t2 + 1u;
                                t3 = p;
                                p = t3 + 1u;
                                c.put8(t2, c.s8(t3));
                            }
                        }
                        c.put32((fp + 0x4u), p);
                    }
                }
                more = static_cast<uint32_t>(sub(static_cast<int64_t>(more), count));
            }
            t5 = more == 0u;
            if (t5 == 0)
            {
                c.call(0x38C5B8u, 0x38CAF4u, {I(fp)}); // __underflow
                t4 = static_cast<int32_t>(c.v0());
                t5 = t4 == (-1);
            }
            if ((t5 != 0))
            {
                break;
            }
        }
        c.loop();
    }
    result = (n - more);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038cb28.c

// _IO_default_setbuf
template <class Env>
bool f38CB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t p{};
    int64_t len{};
    int32_t t1{};
    uint32_t result{};
    fp = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int64_t>(c.arg(2));
    c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x5Cu)), 0x38CB54u, {I(fp)});
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == (-1))
    {
        result = 0x0u;
        goto done;
    }
    if (((p == 0x0u) || (len == INT64_C(0))))
    {
        c.put32(fp, c.s32(fp) | 2);
        c.call(0x38C768u, 0x38CB8Cu, {I(fp), I((fp + 0x4Bu)), I((fp + 0x4Cu)), I(0)}); // func_0038C768
    }
    else
    {
        c.put32(fp, c.s32(fp) & (-3));
        c.call(0x38C768u, 0x38CBBCu, {I(fp), I(p), I((p + static_cast<uint32_t>(len))), I(0)}); // func_0038C768
    }
    c.put32((fp + 0x18u), 0x0u);
    c.put32((fp + 0x14u), 0x0u);
    c.put32((fp + 0x10u), 0x0u);
    c.put32((fp + 0x8u), 0x0u);
    c.put32((fp + 0x4u), 0x0u);
    c.put32((fp + 0xCu), 0x0u);
    result = fp;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038cbf0.c

// _IO_default_doallocate
template <class Env>
bool f38CBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t buf{};
    uint32_t t1{};
    int32_t result{};
    fp = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            c.call(0x3A7C70u, 0x38CC08u, {I(0x400u)}); // func_003A7C70
            t1 = static_cast<uint32_t>(c.v0());
            buf = t1;
            if (buf == 0x0u)
            {
                result = (-1);
                goto done;
            }
        }
        break;
    }
    c.call(0x38C768u, 0x38CC28u, {I(fp), I(buf), I((buf + 0x400u)), I(1)}); // func_0038C768
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bbc0.c

// _IO_init
template <class Env>
bool f38CC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t flags{};
    fp = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32(fp, static_cast<int32_t>((static_cast<uint32_t>(flags) | 0xFBAD0000u)));
    c.put32((fp + 0x1Cu), 0);
    c.put32((fp + 0x20u), 0);
    c.put32((fp + 0xCu), 0);
    c.put32((fp + 0x4u), 0);
    c.put32((fp + 0x8u), 0);
    c.put32((fp + 0x10u), 0);
    c.put32((fp + 0x14u), 0);
    c.put32((fp + 0x18u), 0);
    c.put32((fp + 0x34u), 0);
    c.put32((fp + 0x24u), 0);
    c.put32((fp + 0x28u), 0);
    c.put32((fp + 0x2Cu), 0);
    c.put32((fp + 0x30u), 0);
    c.put16((fp + 0x48u), 0);
done:
    return c.leave();
}

// ---- src/cod/0038cc88.c

// func_0038CC88
template <class Env>
bool f38CC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t dummy{};
    uint32_t mark{};
    [[maybe_unused]] uint32_t once0{};
    fp = static_cast<uint32_t>(c.arg(0));
    dummy = static_cast<int32_t>(c.arg(1));
    if (((c.u32((fp + 0x1Cu)) != 0) && (!((c.s32(fp) & 1) != 0))))
    {
        c.call(0x3A7CC0u, 0x38CCBCu, {I(c.u32((fp + 0x1Cu)))}); // free
        c.put32((fp + 0x20u), 0x0u);
        c.put32((fp + 0x1Cu), 0x0u);
    }
    mark = c.u32((fp + 0x30u));
    once0 = 0u;
    for (;;)
    {
        if (!(mark != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((mark + 0x4u), 0x0u);
        }
        mark = c.u32(mark);
    }
    if (c.u32((fp + 0x24u)) != 0)
    {
        c.call(0x3A7CC0u, 0x38CCFCu, {I(c.u32((fp + 0x24u)))}); // free
        c.put32((fp + 0x24u), 0x0u);
    }
    c.tail(0x38C1A8u, {I(fp)}); // _IO_un_link
done:
    return c.leave();
}

// ---- src/cod/0038b810.c

// _IO_adjust_column
template <class Env>
bool f38CE10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t start{};
    uint32_t line{};
    int32_t count{};
    uint32_t ptr{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t result{};
    start = static_cast<uint32_t>(c.arg(0));
    line = static_cast<uint32_t>(c.arg(1));
    count = static_cast<int32_t>(c.arg(2));
    ptr = (line + static_cast<uint32_t>(count));
    once0 = 0u;
    for (;;)
    {
        if (!(ptr > line)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = ptr - 1u;
            ptr = t1;
            if (static_cast<int32_t>(c.s8(t1)) == 10)
            {
                result = (sub(static_cast<int32_t>((line + static_cast<uint32_t>(count)) - ptr), 1));
                goto done;
            }
        }
    }
    result = static_cast<int32_t>((start + static_cast<uint32_t>(count)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038ced8.c

// _IO_flush_all_linebuffered
template <class Env>
bool f38CED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    [[maybe_unused]] uint32_t once0{};
    fp = c.u32(0x3F50F8u);
    once0 = 0u;
    for (;;)
    {
        if (!(fp != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((c.s32(fp) & 8) == 0) && ((c.s32(fp) & 512) != 0)))
            {
                c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x14u)), 0x38CF20u, {I(fp), I((-1))});
            }
        }
        fp = c.u32((fp + 0x34u));
    }
done:
    return c.leave();
}

// ---- src/cod/0038cf40.c

// _IO_unbuffer_all
template <class Env>
bool f38CF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    [[maybe_unused]] uint32_t once0{};
    fp = c.u32(0x3F50F8u);
    once0 = 0u;
    for (;;)
    {
        if (!(fp != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (!((c.s32(fp) & 2) != 0))
            {
                c.callAt(c.u32((c.u32((fp + 0x50u)) + 0x54u)), 0x38CF84u, {I(fp), I(0), I(0)});
            }
        }
        fp = c.u32((fp + 0x34u));
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_0038CFA0
template <class Env>
bool f38CFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x38CE58u, 0x38CFB0u, {}); // _IO_flush_all
    c.tail(0x38CF40u, {}); // _IO_unbuffer_all
done:
    return c.leave();
}

// ---- src/cod/0038cfc0.c

// _IO_init_marker
template <class Env>
bool f38CFC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t marker{};
    uint32_t fp{};
    marker = static_cast<uint32_t>(c.arg(0));
    fp = static_cast<uint32_t>(c.arg(1));
    c.put32((marker + 0x4u), fp);
    if ((c.s32(fp) & 2048) != 0)
    {
        c.call(0x38C2F0u, 0x38CFF4u, {I(fp)}); // _IO_switch_to_get_mode
    }
    if ((c.s32(fp) & 256) != 0)
    {
        c.put32((marker + 0x8u), static_cast<int32_t>(c.u32((fp + 0x4u)) - c.u32((fp + 0x8u))));
    }
    else
    {
        c.put32((marker + 0x8u), static_cast<int32_t>(c.u32((fp + 0x4u)) - c.u32((fp + 0xCu))));
    }
    c.put32(marker, c.u32((fp + 0x30u)));
    c.put32((fp + 0x30u), marker);
done:
    return c.leave();
}

// ---- src/cod/0038d070.c

// func_0038D070
template <class Env>
bool f38D070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = (sub(c.s32((a0 + 0x8u)), c.s32(static_cast<uint32_t>((add(a1, 8))))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002fb020.c

// _IO_marker_delta
template <class Env>
bool f38D080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mark{};
    int32_t cur_pos{};
    int32_t result{};
    mark = static_cast<uint32_t>(c.arg(0));
    if (c.u32((mark + 0x4u)) == 0x0u)
    {
        result = (-1);
        goto done;
    }
    if ((c.s32(c.u32((mark + 0x4u))) & 256) != 0)
    {
        cur_pos = static_cast<int32_t>(c.u32((c.u32((mark + 0x4u)) + 0x4u)) - c.u32((c.u32((mark + 0x4u)) + 0x8u)));
    }
    else
    {
        cur_pos = static_cast<int32_t>(c.u32((c.u32((mark + 0x4u)) + 0x4u)) - c.u32((c.u32((mark + 0x4u)) + 0xCu)));
    }
    result = (sub(c.s32((mark + 0x8u)), cur_pos));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038d0b8.c

// func_0038D0B8
template <class Env>
bool f38D0B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t mark{};
    int32_t delta{};
    int32_t result{};
    fp = static_cast<uint32_t>(c.arg(0));
    mark = static_cast<uint32_t>(c.arg(1));
    delta = static_cast<int32_t>(c.arg(2));
    if (c.u32((mark + 0x4u)) != fp)
    {
        result = (-1);
        goto done;
    }
    if (c.s32((mark + 0x8u)) >= 0)
    {
        if ((c.s32(fp) & 256) != 0)
        {
            c.call(0x38C280u, 0x38D0F8u, {I(fp)}); // _IO_switch_to_main_get_area
        }
        c.put32((fp + 0x4u), (c.u32((fp + 0xCu)) + static_cast<uint32_t>(c.s32((mark + 0x8u)))));
    }
    else
    {
        if (!((c.s32(fp) & 256) != 0))
        {
            c.call(0x38C2B8u, 0x38D118u, {I(fp)}); // _IO_switch_to_backup_area
        }
        c.put32((fp + 0x4u), (c.u32((fp + 0x8u)) + static_cast<uint32_t>(c.s32((mark + 0x8u)))));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031db50.c

// func_0038D140
template <class Env>
bool f38D140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    fp = static_cast<uint32_t>(c.arg(0));
    if (c.u32((fp + 0x30u)) != 0x0u)
    {
        c.put32((fp + 0x30u), 0x0u);
    }
    if (c.u32((fp + 0x24u)) != 0x0u)
    {
        c.tail(0x38C3A0u, {I(fp)}); // _IO_free_backup_area
    }
done:
    return c.leave();
}

// ---- src/cod/0038c8b0.c

// func_0038E030
template <class Env>
bool f38E030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tab{};
    uint32_t fmt{};
    int32_t c_{};
    int32_t n{};
    int32_t v{};
    uint32_t t1{};
    uint32_t t2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    uint32_t t3{};
    int32_t t4{};
    tab = static_cast<uint32_t>(c.arg(0));
    fmt = static_cast<uint32_t>(c.arg(1));
    t1 = fmt;
    fmt = t1 + 1u;
    c_ = static_cast<int32_t>(c.u8(t1));
    if (c_ == 94)
    {
        v = 1;
        t2 = fmt;
        fmt = t2 + 1u;
        c_ = static_cast<int32_t>(c.u8(t2));
    }
    else
    {
        v = 0;
    }
    n = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(n < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((tab + static_cast<uint32_t>(n)), static_cast<int8_t>(v));
        }
        n = add(n, 1);
    }
    if (c_ == 0)
    {
        result = (fmt - 0x1u);
        goto done;
    }
    v = (sub(1, v));
    for (;;)
    {
        {
            c.put8((tab + static_cast<uint32_t>(c_)), static_cast<int8_t>(v));
            L3_doswitch:;
            t3 = fmt;
            fmt = t3 + 1u;
            n = static_cast<int32_t>(c.u8(t3));
            switch (n)
            {
                case 0:;
                result = (fmt - 0x1u);
                goto done;
                case 45:;
                n = static_cast<int32_t>(c.u8(fmt));
                if (((n == 93) || (n < c_)))
                {
                    c_ = 45;
                    break;
                }
                fmt = fmt + 1u;
                for (;;)
                {
                    {
                        t4 = add(c_, 1);
                        c_ = t4;
                        c.put8((tab + static_cast<uint32_t>(t4)), static_cast<int8_t>(v));
                    }
                    if (!(c_ < n)) break;
                    c.loop();
                }
                c.loop();
                goto L3_doswitch;
                case 93:;
                result = fmt;
                goto done;
                default:;
                c_ = n;
                break;
            }
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038e258.c

// _IO_getline_info
template <class Env>
bool f38E258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t buf{};
    uint32_t n{};
    int32_t delim{};
    int32_t extract_delim{};
    uint32_t eof{};
    uint32_t ptr{};
    [[maybe_unused]] uint32_t once0{};
    int64_t len{};
    int32_t c_{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    uint32_t t3{};
    uint32_t t{};
    uint32_t t4{};
    uint32_t old_len{};
    fp = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    delim = static_cast<int32_t>(c.arg(3));
    extract_delim = static_cast<int32_t>(c.arg(4));
    eof = static_cast<uint32_t>(c.arg(5));
    ptr = buf;
    if (eof != 0)
    {
        c.put32(eof, 0);
    }
    once0 = 0u;
    for (;;)
    {
        if (!(n != 0u)) break;
        {
            len = static_cast<int64_t>(static_cast<int32_t>(c.u32((fp + 0x8u)) - c.u32((fp + 0x4u))));
            if (len <= INT64_C(0))
            {
                c.call(0x38C688u, 0x38E3A0u, {I(fp)}); // func_0038C688
                t1 = static_cast<int32_t>(c.v0());
                c_ = t1;
                if (c_ == (-1))
                {
                    if (eof != 0)
                    {
                        c.put32(eof, c_);
                    }
                    break;
                }
                if (c_ == delim)
                {
                    if (extract_delim > 0)
                    {
                        t2 = ptr;
                        ptr = t2 + 1u;
                        c.put8(t2, static_cast<int8_t>(c_));
                    }
                    else
                    {
                        if (extract_delim < 0)
                        {
                            c.call(0x38CD18u, 0x38E2DCu, {I(fp), I(c_)}); // _IO_sputbackc
                        }
                    }
                    result = static_cast<uint32_t>(static_cast<int32_t>(ptr - buf));
                    c.loop();
                    goto done;
                }
                t3 = ptr;
                ptr = t3 + 1u;
                c.put8(t3, static_cast<int8_t>(c_));
                n = n - 1u;
            }
            else
            {
                if (static_cast<uint32_t>(len) >= n)
                {
                    len = static_cast<int64_t>(n);
                }
                c.call(0x3A4FC8u, 0x38E314u, {I(c.u32((fp + 0x4u))), I(delim), I(static_cast<uint32_t>(len))}); // func_003A4FC8
                t4 = static_cast<uint32_t>(c.v0());
                t = t4;
                if (t != 0x0u)
                {
                    old_len = static_cast<uint32_t>(static_cast<int32_t>(ptr - buf));
                    len = static_cast<int64_t>(static_cast<int32_t>(t - c.u32((fp + 0x4u))));
                    if (extract_delim >= 0)
                    {
                        t = t + 1u;
                        if (extract_delim > 0)
                        {
                            len = add(len, INT64_C(1));
                        }
                    }
                    c.call(0x3A5148u, 0x38E350u, {I(ptr), I(c.u32((fp + 0x4u))), I(static_cast<uint32_t>(len))}); // func_003A5148
                    c.put32((fp + 0x4u), t);
                    result = static_cast<uint32_t>((add(static_cast<int64_t>(old_len), len)));
                    c.loop();
                    goto done;
                }
                c.call(0x3A5148u, 0x38E36Cu, {I(ptr), I(c.u32((fp + 0x4u))), I(static_cast<uint32_t>(len))}); // func_003A5148
                c.put32((fp + 0x4u), c.u32((fp + 0x4u)) + static_cast<uint32_t>(len));
                ptr = ptr + static_cast<uint32_t>(len);
                n = static_cast<uint32_t>(sub(static_cast<int64_t>(n), len));
            }
        }
        c.loop();
    }
    result = static_cast<uint32_t>(static_cast<int32_t>(ptr - buf));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038c768.c

// _IO_seekoff
template <class Env>
bool f38E3F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int64_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    int32_t t1{};
    o = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    if (c.s32((o + 0x24u)) != 0)
    {
        if (((a2 == 1) && ((c.s32(o) & 256) != 0)))
        {
            a1 = sub(a1, static_cast<int64_t>((sub(c.s32((o + 0x8u)), c.s32((o + 0x4u))))));
        }
        c.call(0x38C3A0u, 0x38E454u, {I(o)}); // _IO_free_backup_area
    }
    c.callAt(c.u32((static_cast<uint32_t>(c.s32((o + 0x50u))) + 0x44u)), 0x38E470u, {I(o), I(a1), I(a2), I(a3)});
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038e490.c

// _IO_seekpos
template <class Env>
bool f38E490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t vt{};
    uint32_t fn{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (c.s32((a0 + 0x24u)) != 0)
    {
        c.call(0x38C3A0u, 0x38E4C0u, {I(a0)}); // _IO_free_backup_area
    }
    vt = c.s32((a0 + 0x50u));
    fn = static_cast<uint32_t>(c.s32((static_cast<uint32_t>(vt) + 0x4Cu)));
    c.callAt(fn, 0x38E4D8u, {I(a0), I(a1), I(a2)});
done:
    return c.leave();
}

// ---- src/cod/0038eab0.c

// func_0038EAB0
template <class Env>
bool f38EAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t c_{};
    uint32_t fp{};
    int32_t result_{};
    int32_t result{};
    int32_t t1{};
    c_ = static_cast<int32_t>(c.arg(0));
    fp = static_cast<uint32_t>(c.arg(1));
    if (c_ == (-1))
    {
        result = (-1);
        goto done;
    }
    c.call(0x38CD18u, 0x38EAD0u, {I(fp), I(static_cast<int32_t>(static_cast<uint8_t>(c_)))}); // _IO_sputbackc
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038eae0.c

// _IO_getc
template <class Env>
bool f38EAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t p{};
    int32_t c_{};
    int32_t t1{};
    int32_t result{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((arg0 + 0x4u));
    if (p >= c.u32((arg0 + 0x8u)))
    {
        c.call(0x38C688u, 0x38EB04u, {I(arg0)}); // func_0038C688
        t1 = static_cast<int32_t>(c.v0());
        c_ = t1;
    }
    else
    {
        c_ = static_cast<int32_t>(c.u8(p));
        c.put32((arg0 + 0x4u), (p + 0x1u));
    }
    result = c_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f83e8.c

// _IO_putc
template <class Env>
bool f38EB28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t c_{};
    uint32_t fp{};
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    c_ = static_cast<int32_t>(c.arg(0));
    fp = static_cast<uint32_t>(c.arg(1));
    p = c.u32((fp + 0x14u));
    if (p < c.u32((fp + 0x18u)))
    {
        c.put8(p, static_cast<int8_t>(c_));
        c.put32((fp + 0x14u), (p + 0x1u));
        result = static_cast<int32_t>(static_cast<uint8_t>(c_));
        goto done;
    }
    c.call(0x38C3F0u, 0x38EB50u, {I(fp), I(static_cast<int32_t>(static_cast<uint8_t>(c_)))}); // func_0038C3F0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// Tramp__IO_file_init_38EB78
template <class Env>
bool f38EB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x392718u, 0x38EB88u, {}); // _IO_file_init
done:
    return c.leave();
}

// ---- src/cod/0038b070.c

// func_0038EF20
template <class Env>
bool f38EF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x392830u, 0x38EF30u, {}); // func_00392830
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038EF40
template <class Env>
bool f38EF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x392998u, 0x38EF50u, {}); // _IO_file_attach
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp__IO_file_doallocate_38EF80
template <class Env>
bool f38EF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x38F3D8u, 0x38EF90u, {}); // _IO_file_doallocate
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// overflow__7filebufi
template <class Env>
bool f38EFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x392CD0u, 0x38EFB0u, {}); // func_00392CD0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038EFC0
template <class Env>
bool f38EFC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x392BA0u, 0x38EFD0u, {}); // func_00392BA0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Tramp__IO_file_sync_38EFE0
template <class Env>
bool f38EFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x392E48u, 0x38EFF0u, {}); // _IO_file_sync
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/38F000.c

// func_0038F000
template <class Env>
bool f38F000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t result{};
    int64_t t1{};
    c.call(0x392F00u, 0x38F010u, {}); // func_00392F00
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f020.c

// close__7filebuf
template <class Env>
bool f38F020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x392758u, 0x38F034u, {I(a0)}); // _IO_file_close_it
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = a0;
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f0.c

// func_0038F050
template <class Env>
bool f38F050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x393230u, 0x38F060u, {}); // func_00393230
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038F070
template <class Env>
bool f38F070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x393258u, 0x38F080u, {}); // func_00393258
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/38F090.c

// func_0038F090
template <class Env>
bool f38F090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t result{};
    int64_t t1{};
    c.call(0x3932B8u, 0x38F0A0u, {}); // func_003932B8
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f0.c

// func_0038F0B0
template <class Env>
bool f38F0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x393278u, 0x38F0C0u, {}); // func_00393278
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0038F0D0
template <class Env>
bool f38F0D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x393298u, 0x38F0E0u, {}); // func_00393298
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/38F120.c

// func_0038F120
template <class Env>
bool f38F120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t result{};
    int64_t t1{};
    c.call(0x38B138u, 0x38F130u, {}); // xsgetn__9streambufPcl
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// Binit
template <class Env>
bool f38F4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put16((p + 0xCu), 1);
    c.put32((p + 0x4u), 3);
    c.put32((p + 0x8u), 8);
    c.put32((p + 0x10u), 0);
    c.put16((p + 0xEu), 0);
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f4.c

// Balloc
template <class Env>
bool f38F4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t k{};
    int32_t x{};
    int32_t m{};
    uint32_t rv{};
    uint32_t t1{};
    uint32_t result{};
    k = static_cast<int32_t>(c.arg(0));
    x = (k > 2 ? k : 3);
    m = (shl(1, x));
    c.call(0x3A7C70u, 0x38F51Cu, {I((0x14u + (static_cast<uint32_t>(m) * 4u)))}); // func_003A7C70
    t1 = static_cast<uint32_t>(c.v0());
    rv = t1;
    c.put32((rv + 0x4u), x);
    c.put32((rv + 0x8u), m);
    c.put32((rv + 0x10u), 0u);
    c.put16((rv + 0xEu), 0);
    c.put16((rv + 0xCu), 0);
    result = rv;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f5.c

// Bfree_38F548
template <class Env>
bool f38F548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    v = static_cast<uint32_t>(c.arg(0));
    if (((v != 0) && (!(c.s16((v + 0xCu)) != 0))))
    {
        c.tail(0x3A7CC0u, {I(v)}); // free
    }
done:
    return c.leave();
}

// Bcopy
template <class Env>
bool f38F570(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t b{};
    uint32_t dst{};
    uint32_t src{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    c_ = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    dst = (c_ + 0x14u);
    src = (b + 0x14u);
    i = c.s32((b + 0x10u));
    c.put32((c_ + 0x10u), i);
    c.put16((c_ + 0xEu), c.u16((b + 0xEu)));
    i = sub(i, 1);
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = dst;
            dst = t1 + 4u;
            t2 = src;
            src = t2 + 4u;
            c.put32(t1, c.u32(t2));
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// Brealloc
template <class Env>
bool f38F5B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    int32_t k{};
    uint32_t rv{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    b = static_cast<uint32_t>(c.arg(0));
    k = static_cast<int32_t>(c.arg(1));
    if (!(b != 0))
    {
        c.call(0x38F4E8u, 0x38F5DCu, {I(k)}); // Balloc
        t1 = static_cast<uint32_t>(c.v0());
        result = t1;
        goto done;
    }
    if (c.s32((b + 0x4u)) >= k)
    {
        result = b;
        goto done;
    }
    c.call(0x38F4E8u, 0x38F5FCu, {I(k)}); // Balloc
    t2 = static_cast<uint32_t>(c.v0());
    rv = t2;
    c.call(0x38F570u, 0x38F60Cu, {I(rv), I(b)}); // Bcopy
    c.call(0x38F548u, 0x38F614u, {I(b)}); // Bfree_38F548
    result = rv;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f6.c

// multadd
template <class Env>
bool f38F630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    int32_t m{};
    int32_t a{};
    int32_t i{};
    int32_t wds{};
    uint32_t x{};
    uint32_t y{};
    uint32_t z{};
    uint32_t carry{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t result{};
    b = static_cast<uint32_t>(c.arg(0));
    m = static_cast<int32_t>(c.arg(1));
    a = static_cast<int32_t>(c.arg(2));
    wds = c.s32((b + 0x10u));
    x = (b + 0x14u);
    i = 0;
    carry = static_cast<uint32_t>(a);
    for (;;)
    {
        {
            y = (((c.u32(x) & 0xFFFFu) * static_cast<uint32_t>(m)) + carry);
            z = (((c.u32(x) >> 16) * static_cast<uint32_t>(m)) + (y >> 16));
            carry = (z >> 16);
            t1 = x;
            x = t1 + 4u;
            c.put32(t1, ((z << 16) + (y & 0xFFFFu)));
        }
        t2 = add(i, 1);
        i = t2;
        if (!(t2 < wds)) break;
        c.loop();
    }
    if (carry != 0)
    {
        if (wds >= c.s32((b + 0x8u)))
        {
            c.call(0x38F5B8u, 0x38F6CCu, {I(b), I((add(c.s32((b + 0x4u)), 1)))}); // Brealloc
            t3 = static_cast<uint32_t>(c.v0());
            b = t3;
        }
        t4 = wds;
        wds = add(t4, 1);
        c.put32(((b + static_cast<uint32_t>(t4) * 4u) + 0x14u), carry);
        c.put32((b + 0x10u), wds);
    }
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f700.c

// func_0038F700
template <class Env>
bool f38F700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result_{};
    uint32_t s{};
    int32_t nd0{};
    int32_t nd{};
    uint32_t y9{};
    int32_t i{};
    int32_t k{};
    int32_t x{};
    int32_t y{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t result{};
    result_ = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    nd0 = static_cast<int32_t>(c.arg(2));
    nd = static_cast<int32_t>(c.arg(3));
    y9 = static_cast<uint32_t>(c.arg(4));
    x = (quotient((add(nd, 8)), 9));
    k = 0;
    y = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(x > y)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
        }
        y = shl(y, 1);
        k = add(k, 1);
    }
    c.call(0x38F5B8u, 0x38F790u, {I(result_), I(k)}); // Brealloc
    t1 = static_cast<uint32_t>(c.v0());
    result_ = t1;
    c.put32((result_ + 0x14u), y9);
    c.put32((result_ + 0x10u), 1);
    i = 9;
    if (9 < nd0)
    {
        s = s + static_cast<uint32_t>(9);
        for (;;)
        {
            {
                t2 = s;
                s = t2 + 1u;
                c.call(0x38F630u, 0x38F7C4u, {I(result_), I(10), I((sub(static_cast<int32_t>(c.s8(t2)), 48)))}); // multadd
                t3 = static_cast<uint32_t>(c.v0());
                result_ = t3;
            }
            t4 = add(i, 1);
            i = t4;
            if (!(t4 < nd0)) break;
            c.loop();
        }
        s = s + 1u;
    }
    else
    {
        s = s + static_cast<uint32_t>(10);
    }
    once2 = 0u;
    for (;;)
    {
        if (!(i < nd)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            t5 = s;
            s = t5 + 1u;
            c.call(0x38F630u, 0x38F808u, {I(result_), I(10), I((sub(static_cast<int32_t>(c.s8(t5)), 48)))}); // multadd
            t6 = static_cast<uint32_t>(c.v0());
            result_ = t6;
        }
        i = add(i, 1);
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f8.c

// hi0bits
template <class Env>
bool f38F838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t x{};
    int32_t k{};
    int32_t result{};
    x = static_cast<uint32_t>(c.arg(0));
    k = 0;
    if (!((x & 0xFFFF0000u) != 0))
    {
        k = 16;
        x = x << 16;
    }
    if (!((x & 0xFF000000u) != 0))
    {
        k = add(k, 8);
        x = x << 8;
    }
    if (!((x & 0xF0000000u) != 0))
    {
        k = add(k, 4);
        x = x << 4;
    }
    if (!((x & 0xC0000000u) != 0))
    {
        k = add(k, 2);
        x = x << 2;
    }
    if (!((x & 0x80000000u) != 0))
    {
        k = add(k, 1);
        if (!((x & 0x40000000u) != 0))
        {
            result = 32;
            goto done;
        }
    }
    result = k;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// lo0bits
template <class Env>
bool f38F8C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t y{};
    int32_t k{};
    uint32_t x{};
    int32_t result{};
    y = static_cast<uint32_t>(c.arg(0));
    x = c.u32(y);
    if ((x & 7u) != 0)
    {
        if ((x & 1u) != 0)
        {
            result = 0;
            goto done;
        }
        if ((x & 2u) != 0)
        {
            c.put32(y, (x >> 1));
            result = 1;
            goto done;
        }
        c.put32(y, (x >> 2));
        result = 2;
        goto done;
    }
    k = 0;
    if (!((x & 0xFFFFu) != 0))
    {
        k = 16;
        x = x >> 16;
    }
    if (!((x & 0xFFu) != 0))
    {
        k = add(k, 8);
        x = x >> 8;
    }
    if (!((x & 0xFu) != 0))
    {
        k = add(k, 4);
        x = x >> 4;
    }
    if (!((x & 3u) != 0))
    {
        k = add(k, 2);
        x = x >> 2;
    }
    if (!((x & 1u) != 0))
    {
        k = add(k, 1);
        x = x >> 1;
        if (!(x != 0))
        {
            result = 32;
            goto done;
        }
    }
    c.put32(y, x);
    result = k;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038f980.c

// _i2b
template <class Env>
bool f38F980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result_{};
    int32_t i{};
    uint32_t t1{};
    uint32_t result{};
    result_ = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    c.call(0x38F5B8u, 0x38F998u, {I(result_), I(1)}); // Brealloc
    t1 = static_cast<uint32_t>(c.v0());
    result_ = t1;
    c.put32((result_ + 0x14u), static_cast<uint32_t>(i));
    c.put32((result_ + 0x10u), 1);
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038fb.c

// pow5mult
template <class Env>
bool f38FBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t b{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    b = static_cast<uint32_t>(c.arg(0));
    k = static_cast<int32_t>(c.arg(1));
    once0 = 0u;
    for (;;)
    {
        if (!(k >= 7)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x38F630u, 0x38FC18u, {I(b), I(0x3D09), I(0)}); // multadd
            t1 = static_cast<uint32_t>(c.v0());
            b = t1;
            k = sub(k, 6);
        }
    }
    if (!(k != 0))
    {
        result = b;
        goto done;
    }
    c.call(0x38F630u, 0x38FC58u, {I(b), I(c.s32((0x3F5160u + static_cast<uint32_t>((sub(k, 1))) * 4u))), I(0)}); // multadd
    t2 = static_cast<uint32_t>(c.v0());
    b = t2;
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038fde8.c

// cmp
template <class Env>
bool f38FDE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t xa{};
    uint32_t xa0{};
    uint32_t xb{};
    uint32_t xb0{};
    int32_t i{};
    int32_t j{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    i = c.s32((a + 0x10u));
    j = c.s32((b + 0x10u));
    t1 = sub(i, j);
    i = t1;
    if (t1 != 0)
    {
        result = i;
        goto done;
    }
    xa0 = (a + 0x14u);
    xa = (xa0 + static_cast<uint32_t>(j) * 4u);
    xb0 = (b + 0x14u);
    xb = (xb0 + static_cast<uint32_t>(j) * 4u);
    for (;;)
    {
        {
            t2 = xa - 4u;
            xa = t2;
            t3 = xb - 4u;
            xb = t3;
            if (c.u32(t2) != c.u32(t3))
            {
                result = (c.u32(xa) < c.u32(xb) ? (-1) : 1);
                c.loop();
                goto done;
            }
            if (xa <= xa0)
            {
                break;
            }
        }
        c.loop();
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0038fe50.c

// diff_38FE50
template <class Env>
bool f38FE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t c_{};
    uint32_t a{};
    uint32_t b{};
    int32_t i{};
    int32_t wa{};
    int32_t wb{};
    int32_t borrow{};
    int32_t y{};
    uint32_t xa{};
    uint32_t xae{};
    uint32_t xb{};
    uint32_t xbe{};
    uint32_t xc{};
    int32_t z{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    uint32_t tmp{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t7{};
    c_ = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.call(0x38FDE8u, 0x38FE80u, {I(a), I(b)}); // cmp
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (!(i != 0))
    {
        c.call(0x38F5B8u, 0x38FE94u, {I(c_), I(0)}); // Brealloc
        t2 = static_cast<uint32_t>(c.v0());
        c_ = t2;
        c.put32((c_ + 0x10u), 1);
        c.put32((c_ + 0x14u), 0u);
        result = c_;
        goto done;
    }
    if (i < 0)
    {
        tmp = a;
        a = b;
        b = tmp;
        i = 1;
    }
    else
    {
        i = 0;
    }
    c.call(0x38F5B8u, 0x38FECCu, {I(c_), I(c.s32((a + 0x4u)))}); // Brealloc
    t3 = static_cast<uint32_t>(c.v0());
    c_ = t3;
    c.put16((c_ + 0xEu), static_cast<int16_t>(i));
    wa = c.s32((a + 0x10u));
    xa = (a + 0x14u);
    xae = (xa + static_cast<uint32_t>(wa) * 4u);
    wb = c.s32((b + 0x10u));
    xb = (b + 0x14u);
    xbe = (xb + static_cast<uint32_t>(wb) * 4u);
    xc = (c_ + 0x14u);
    borrow = 0;
    for (;;)
    {
        {
            y = static_cast<int32_t>((((c.u32(xa) & 0xFFFFu) - (c.u32(xb) & 0xFFFFu)) + static_cast<uint32_t>(borrow)));
            borrow = (y >> 16);
            t4 = xa;
            xa = t4 + 4u;
            t5 = xb;
            xb = t5 + 4u;
            z = static_cast<int32_t>((((c.u32(t4) >> 16) - (c.u32(t5) >> 16)) + static_cast<uint32_t>(borrow)));
            borrow = (z >> 16);
            c.put16((xc + 0x2u), static_cast<uint16_t>(z));
            c.put16(xc, static_cast<uint16_t>(y));
            xc = xc + 4u;
        }
        if (!(xb < xbe)) break;
        c.loop();
    }
    once1 = 0u;
    for (;;)
    {
        if (!(xa < xae)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            y = static_cast<int32_t>(((c.u32(xa) & 0xFFFFu) + static_cast<uint32_t>(borrow)));
            borrow = (y >> 16);
            t6 = xa;
            xa = t6 + 4u;
            z = static_cast<int32_t>(((c.u32(t6) >> 16) + static_cast<uint32_t>(borrow)));
            borrow = (z >> 16);
            c.put16((xc + 0x2u), static_cast<uint16_t>(z));
            c.put16(xc, static_cast<uint16_t>(y));
            xc = xc + 4u;
        }
    }
    once2 = 0u;
    for (;;)
    {
        t7 = xc - 4u;
        xc = t7;
        if (!(!(c.u32(t7) != 0))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            wa = sub(wa, 1);
        }
    }
    c.put32((c_ + 0x10u), wa);
    result = c_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode38[326] = {
    {"func_00380048", 0x380048u, &callEntry<&f380048<kamite::native::RealEnv>>, &g_held<&f380048<kamite::native::RealEnv>>},
    {"func_00380638", 0x380638u, &callEntry<&f380638<kamite::native::RealEnv>>, &g_held<&f380638<kamite::native::RealEnv>>},
    {"func_00380678", 0x380678u, &callEntry<&f380678<kamite::native::RealEnv>>, &g_held<&f380678<kamite::native::RealEnv>>},
    {"InitObjectFull_3806D8", 0x3806D8u, &callEntry<&f3806D8<kamite::native::RealEnv>>, &g_held<&f3806D8<kamite::native::RealEnv>>},
    {"func_00380720", 0x380720u, &leafEntry<&f380720<kamite::native::RealEnv>>, &g_held<&f380720<kamite::native::RealEnv>>},
    {"func_003807E0", 0x3807E0u, &loopEntry<&f3807E0<kamite::native::RealEnv>>, &g_held<&f3807E0<kamite::native::RealEnv>>},
    {"func_00380870", 0x380870u, &leafEntry<&f380870<kamite::native::RealEnv>>, &g_held<&f380870<kamite::native::RealEnv>>},
    {"func_003808A0", 0x3808A0u, &callEntry<&f3808A0<kamite::native::RealEnv>>, &g_held<&f3808A0<kamite::native::RealEnv>>},
    {"func_00380AE8", 0x380AE8u, &callEntry<&f380AE8<kamite::native::RealEnv>>, &g_held<&f380AE8<kamite::native::RealEnv>>},
    {"func_00380D68", 0x380D68u, &callEntry<&f380D68<kamite::native::RealEnv>>, &g_held<&f380D68<kamite::native::RealEnv>>},
    {"func_00380DC0", 0x380DC0u, &callEntry<&f380DC0<kamite::native::RealEnv>>, &g_held<&f380DC0<kamite::native::RealEnv>>},
    {"func_00380E10", 0x380E10u, &callEntry<&f380E10<kamite::native::RealEnv>>, &g_held<&f380E10<kamite::native::RealEnv>>},
    {"func_00380E88", 0x380E88u, &callEntry<&f380E88<kamite::native::RealEnv>>, &g_held<&f380E88<kamite::native::RealEnv>>},
    {"func_00380EB0", 0x380EB0u, &callEntry<&f380EB0<kamite::native::RealEnv>>, &g_held<&f380EB0<kamite::native::RealEnv>>},
    {"func_00380F10", 0x380F10u, &callEntry<&f380F10<kamite::native::RealEnv>>, &g_held<&f380F10<kamite::native::RealEnv>>},
    {"MenuCtl_pollStreamAndRefresh", 0x380F80u, &callEntry<&f380F80<kamite::native::RealEnv>>, &g_held<&f380F80<kamite::native::RealEnv>>},
    {"func_00381010", 0x381010u, &leafEntry<&f381010<kamite::native::RealEnv>>, &g_held<&f381010<kamite::native::RealEnv>>},
    {"func_003810F8", 0x3810F8u, &leafEntry<&f3810F8<kamite::native::RealEnv>>, &g_held<&f3810F8<kamite::native::RealEnv>>},
    {"AdjustRowScrollPosition", 0x381150u, &callEntry<&f381150<kamite::native::RealEnv>>, &g_held<&f381150<kamite::native::RealEnv>>},
    {"func_003812B0", 0x3812B0u, &callEntry<&f3812B0<kamite::native::RealEnv>>, &g_held<&f3812B0<kamite::native::RealEnv>>},
    {"func_003813C8", 0x3813C8u, &callEntry<&f3813C8<kamite::native::RealEnv>>, &g_held<&f3813C8<kamite::native::RealEnv>>},
    {"func_00381940", 0x381940u, &callEntry<&f381940<kamite::native::RealEnv>>, &g_held<&f381940<kamite::native::RealEnv>>},
    {"func_00381B38", 0x381B38u, &callEntry<&f381B38<kamite::native::RealEnv>>, &g_held<&f381B38<kamite::native::RealEnv>>},
    {"func_00381BC8", 0x381BC8u, &callEntry<&f381BC8<kamite::native::RealEnv>>, &g_held<&f381BC8<kamite::native::RealEnv>>},
    {"func_00381CE0", 0x381CE0u, &callEntry<&f381CE0<kamite::native::RealEnv>>, &g_held<&f381CE0<kamite::native::RealEnv>>},
    {"func_00381D38", 0x381D38u, &callEntry<&f381D38<kamite::native::RealEnv>>, &g_held<&f381D38<kamite::native::RealEnv>>},
    {"func_00381D60", 0x381D60u, &callEntry<&f381D60<kamite::native::RealEnv>>, &g_held<&f381D60<kamite::native::RealEnv>>},
    {"func_00381DC0", 0x381DC0u, &callEntry<&f381DC0<kamite::native::RealEnv>>, &g_held<&f381DC0<kamite::native::RealEnv>>},
    {"func_00381E30", 0x381E30u, &leafEntry<&f381E30<kamite::native::RealEnv>>, &g_held<&f381E30<kamite::native::RealEnv>>},
    {"func_00381EA0", 0x381EA0u, &callEntry<&f381EA0<kamite::native::RealEnv>>, &g_held<&f381EA0<kamite::native::RealEnv>>},
    {"MixChan_stepPad", 0x381F18u, &callEntry<&f381F18<kamite::native::RealEnv>>, &g_held<&f381F18<kamite::native::RealEnv>>},
    {"func_003820C0", 0x3820C0u, &callEntry<&f3820C0<kamite::native::RealEnv>>, &g_held<&f3820C0<kamite::native::RealEnv>>},
    {"func_003821D8", 0x3821D8u, &callEntry<&f3821D8<kamite::native::RealEnv>>, &g_held<&f3821D8<kamite::native::RealEnv>>},
    {"func_003822D0", 0x3822D0u, &callEntry<&f3822D0<kamite::native::RealEnv>>, &g_held<&f3822D0<kamite::native::RealEnv>>},
    {"func_003823E0", 0x3823E0u, &callEntry<&f3823E0<kamite::native::RealEnv>>, &g_held<&f3823E0<kamite::native::RealEnv>>},
    {"func_00382520", 0x382520u, &loopEntry<&f382520<kamite::native::RealEnv>>, &g_held<&f382520<kamite::native::RealEnv>>},
    {"func_003825A8", 0x3825A8u, &callEntry<&f3825A8<kamite::native::RealEnv>>, &g_held<&f3825A8<kamite::native::RealEnv>>},
    {"MenuCtl_toggleSndMute", 0x382660u, &callEntry<&f382660<kamite::native::RealEnv>>, &g_held<&f382660<kamite::native::RealEnv>>},
    {"func_003827F0", 0x3827F0u, &loopEntry<&f3827F0<kamite::native::RealEnv>>, &g_held<&f3827F0<kamite::native::RealEnv>>},
    {"func_00382850", 0x382850u, &loopEntry<&f382850<kamite::native::RealEnv>>, &g_held<&f382850<kamite::native::RealEnv>>},
    {"func_00382898", 0x382898u, &callEntry<&f382898<kamite::native::RealEnv>>, &g_held<&f382898<kamite::native::RealEnv>>},
    {"func_00382D30", 0x382D30u, &callEntry<&f382D30<kamite::native::RealEnv>>, &g_held<&f382D30<kamite::native::RealEnv>>},
    {"func_00382F00", 0x382F00u, &callEntry<&f382F00<kamite::native::RealEnv>>, &g_held<&f382F00<kamite::native::RealEnv>>},
    {"func_00382F40", 0x382F40u, &callEntry<&f382F40<kamite::native::RealEnv>>, &g_held<&f382F40<kamite::native::RealEnv>>},
    {"func_00383170", 0x383170u, &callEntry<&f383170<kamite::native::RealEnv>>, &g_held<&f383170<kamite::native::RealEnv>>},
    {"func_00383280", 0x383280u, &loopEntry<&f383280<kamite::native::RealEnv>>, &g_held<&f383280<kamite::native::RealEnv>>},
    {"func_003832C8", 0x3832C8u, &callEntry<&f3832C8<kamite::native::RealEnv>>, &g_held<&f3832C8<kamite::native::RealEnv>>},
    {"func_003833B0", 0x3833B0u, &callEntry<&f3833B0<kamite::native::RealEnv>>, &g_held<&f3833B0<kamite::native::RealEnv>>},
    {"func_003833F8", 0x3833F8u, &callEntry<&f3833F8<kamite::native::RealEnv>>, &g_held<&f3833F8<kamite::native::RealEnv>>},
    {"func_00383438", 0x383438u, &callEntry<&f383438<kamite::native::RealEnv>>, &g_held<&f383438<kamite::native::RealEnv>>},
    {"func_00383478", 0x383478u, &leafEntry<&f383478<kamite::native::RealEnv>>, &g_held<&f383478<kamite::native::RealEnv>>},
    {"func_00383518", 0x383518u, &callEntry<&f383518<kamite::native::RealEnv>>, &g_held<&f383518<kamite::native::RealEnv>>},
    {"func_003835A0", 0x3835A0u, &callEntry<&f3835A0<kamite::native::RealEnv>>, &g_held<&f3835A0<kamite::native::RealEnv>>},
    {"PhaseObj_updatePhase", 0x383690u, &callEntry<&f383690<kamite::native::RealEnv>>, &g_held<&f383690<kamite::native::RealEnv>>},
    {"func_00383708", 0x383708u, &callEntry<&f383708<kamite::native::RealEnv>>, &g_held<&f383708<kamite::native::RealEnv>>},
    {"func_003837E8", 0x3837E8u, &callEntry<&f3837E8<kamite::native::RealEnv>>, &g_held<&f3837E8<kamite::native::RealEnv>>},
    {"func_00383848", 0x383848u, &callEntry<&f383848<kamite::native::RealEnv>>, &g_held<&f383848<kamite::native::RealEnv>>},
    {"func_00383A20", 0x383A20u, &callEntry<&f383A20<kamite::native::RealEnv>>, &g_held<&f383A20<kamite::native::RealEnv>>},
    {"func_00383B60", 0x383B60u, &callEntry<&f383B60<kamite::native::RealEnv>>, &g_held<&f383B60<kamite::native::RealEnv>>},
    {"func_00383C70", 0x383C70u, &callEntry<&f383C70<kamite::native::RealEnv>>, &g_held<&f383C70<kamite::native::RealEnv>>},
    {"MixChannel_isUniform", 0x383DD0u, &loopEntry<&f383DD0<kamite::native::RealEnv>>, &g_held<&f383DD0<kamite::native::RealEnv>>},
    {"func_00383EB0", 0x383EB0u, &callEntry<&f383EB0<kamite::native::RealEnv>>, &g_held<&f383EB0<kamite::native::RealEnv>>},
    {"MenuCtl2_toggleSndMute", 0x383F50u, &callEntry<&f383F50<kamite::native::RealEnv>>, &g_held<&f383F50<kamite::native::RealEnv>>},
    {"MixChannel_isUniformC", 0x384138u, &loopEntry<&f384138<kamite::native::RealEnv>>, &g_held<&f384138<kamite::native::RealEnv>>},
    {"func_00384350", 0x384350u, &callEntry<&f384350<kamite::native::RealEnv>>, &g_held<&f384350<kamite::native::RealEnv>>},
    {"func_00384828", 0x384828u, &callEntry<&f384828<kamite::native::RealEnv>>, &g_held<&f384828<kamite::native::RealEnv>>},
    {"func_00384980", 0x384980u, &callEntry<&f384980<kamite::native::RealEnv>>, &g_held<&f384980<kamite::native::RealEnv>>},
    {"func_003849F8", 0x3849F8u, &callEntry<&f3849F8<kamite::native::RealEnv>>, &g_held<&f3849F8<kamite::native::RealEnv>>},
    {"func_00384B10", 0x384B10u, &callEntry<&f384B10<kamite::native::RealEnv>>, &g_held<&f384B10<kamite::native::RealEnv>>},
    {"func_00384B98", 0x384B98u, &callEntry<&f384B98<kamite::native::RealEnv>>, &g_held<&f384B98<kamite::native::RealEnv>>},
    {"MenuSndTest_printMuteRow", 0x384BC8u, &callEntry<&f384BC8<kamite::native::RealEnv>>, &g_held<&f384BC8<kamite::native::RealEnv>>},
    {"UpdateChildAndFreeSoundHandle", 0x384C60u, &callEntry<&f384C60<kamite::native::RealEnv>>, &g_held<&f384C60<kamite::native::RealEnv>>},
    {"func_00384CA0", 0x384CA0u, &callEntry<&f384CA0<kamite::native::RealEnv>>, &g_held<&f384CA0<kamite::native::RealEnv>>},
    {"func_00384EC8", 0x384EC8u, &callEntry<&f384EC8<kamite::native::RealEnv>>, &g_held<&f384EC8<kamite::native::RealEnv>>},
    {"func_00384FA8", 0x384FA8u, &callEntry<&f384FA8<kamite::native::RealEnv>>, &g_held<&f384FA8<kamite::native::RealEnv>>},
    {"StateObj_runStep", 0x385030u, &callEntry<&f385030<kamite::native::RealEnv>>, &g_held<&f385030<kamite::native::RealEnv>>},
    {"func_00385078", 0x385078u, &callEntry<&f385078<kamite::native::RealEnv>>, &g_held<&f385078<kamite::native::RealEnv>>},
    {"func_00385138", 0x385138u, &callEntry<&f385138<kamite::native::RealEnv>>, &g_held<&f385138<kamite::native::RealEnv>>},
    {"func_00385308", 0x385308u, &callEntry<&f385308<kamite::native::RealEnv>>, &g_held<&f385308<kamite::native::RealEnv>>},
    {"func_00385410", 0x385410u, &callEntry<&f385410<kamite::native::RealEnv>>, &g_held<&f385410<kamite::native::RealEnv>>},
    {"func_00385A20", 0x385A20u, &callEntry<&f385A20<kamite::native::RealEnv>>, &g_held<&f385A20<kamite::native::RealEnv>>},
    {"func_003866B8", 0x3866B8u, &callEntry<&f3866B8<kamite::native::RealEnv>>, &g_held<&f3866B8<kamite::native::RealEnv>>},
    {"func_00386D48", 0x386D48u, &callEntry<&f386D48<kamite::native::RealEnv>>, &g_held<&f386D48<kamite::native::RealEnv>>},
    {"sdeIssLumpProcess", 0x386D70u, &callEntry<&f386D70<kamite::native::RealEnv>>, &g_held<&f386D70<kamite::native::RealEnv>>},
    {"SdeStrTblGet", 0x386DE0u, &callEntry<&f386DE0<kamite::native::RealEnv>>, &g_held<&f386DE0<kamite::native::RealEnv>>},
    {"strTblSetError", 0x386F38u, &callEntry<&f386F38<kamite::native::RealEnv>>, &g_held<&f386F38<kamite::native::RealEnv>>},
    {"SdeStrOpen", 0x386FA0u, &callEntry<&f386FA0<kamite::native::RealEnv>>, &g_held<&f386FA0<kamite::native::RealEnv>>},
    {"SdeStrPlay", 0x3870E0u, &callEntry<&f3870E0<kamite::native::RealEnv>>, &g_held<&f3870E0<kamite::native::RealEnv>>},
    {"SdeStrFadeSet2", 0x387270u, &callEntry<&f387270<kamite::native::RealEnv>>, &g_held<&f387270<kamite::native::RealEnv>>},
    {"strFadeSetOne", 0x387328u, &callEntry<&f387328<kamite::native::RealEnv>>, &g_held<&f387328<kamite::native::RealEnv>>},
    {"SdeStrStatusGetByWorkId", 0x387430u, &callEntry<&f387430<kamite::native::RealEnv>>, &g_held<&f387430<kamite::native::RealEnv>>},
    {"Tramp_flush__7ostream_3892C0", 0x3892C0u, &callEntry<&f3892C0<kamite::native::RealEnv>>, &g_held<&f3892C0<kamite::native::RealEnv>>},
    {"_skip_ws__7istream", 0x389398u, &callEntry<&f389398<kamite::native::RealEnv>>, &g_held<&f389398<kamite::native::RealEnv>>},
    {"func_00389470", 0x389470u, &leafEntry<&f389470<kamite::native::RealEnv>>, &g_held<&f389470<kamite::native::RealEnv>>},
    {"func_00389478", 0x389478u, &leafEntry<&f389478<kamite::native::RealEnv>>, &g_held<&f389478<kamite::native::RealEnv>>},
    {"func_00389480", 0x389480u, &leafEntry<&f389480<kamite::native::RealEnv>>, &g_held<&f389480<kamite::native::RealEnv>>},
    {"func_00389488", 0x389488u, &leafEntry<&f389488<kamite::native::RealEnv>>, &g_held<&f389488<kamite::native::RealEnv>>},
    {"skip__7istreami", 0x389770u, &leafEntry<&f389770<kamite::native::RealEnv>>, &g_held<&f389770<kamite::native::RealEnv>>},
    {"func_003897A8", 0x3897A8u, &leafEntry<&f3897A8<kamite::native::RealEnv>>, &g_held<&f3897A8<kamite::native::RealEnv>>},
    {"func_003897C8", 0x3897C8u, &leafEntry<&f3897C8<kamite::native::RealEnv>>, &g_held<&f3897C8<kamite::native::RealEnv>>},
    {"func_003897E8", 0x3897E8u, &leafEntry<&f3897E8<kamite::native::RealEnv>>, &g_held<&f3897E8<kamite::native::RealEnv>>},
    {"Tramp___as__22_IO_ostream_withassignR7ostream_389808", 0x389808u, &callEntry<&f389808<kamite::native::RealEnv>>, &g_held<&f389808<kamite::native::RealEnv>>},
    {"_IO_ostream_withassign__tf", 0x389828u, &callEntry<&f389828<kamite::native::RealEnv>>, &g_held<&f389828<kamite::native::RealEnv>>},
    {"Tramp___as__22_IO_istream_withassignR7istream_389960", 0x389960u, &callEntry<&f389960<kamite::native::RealEnv>>, &g_held<&f389960<kamite::native::RealEnv>>},
    {"_IO_istream_withassign__tf", 0x389980u, &callEntry<&f389980<kamite::native::RealEnv>>, &g_held<&f389980<kamite::native::RealEnv>>},
    {"func_00389D50", 0x389D50u, &callEntry<&f389D50<kamite::native::RealEnv>>, &g_held<&f389D50<kamite::native::RealEnv>>},
    {"func_00389D70", 0x389D70u, &callEntry<&f389D70<kamite::native::RealEnv>>, &g_held<&f389D70<kamite::native::RealEnv>>},
    {"func_00389DA0", 0x389DA0u, &callEntry<&f389DA0<kamite::native::RealEnv>>, &g_held<&f389DA0<kamite::native::RealEnv>>},
    {"func_00389DC0", 0x389DC0u, &callEntry<&f389DC0<kamite::native::RealEnv>>, &g_held<&f389DC0<kamite::native::RealEnv>>},
    {"func_00389DE0", 0x389DE0u, &callEntry<&f389DE0<kamite::native::RealEnv>>, &g_held<&f389DE0<kamite::native::RealEnv>>},
    {"func_00389E00", 0x389E00u, &callEntry<&f389E00<kamite::native::RealEnv>>, &g_held<&f389E00<kamite::native::RealEnv>>},
    {"func_00389E20", 0x389E20u, &leafEntry<&f389E20<kamite::native::RealEnv>>, &g_held<&f389E20<kamite::native::RealEnv>>},
    {"func_00389F30", 0x389F30u, &leafEntry<&f389F30<kamite::native::RealEnv>>, &g_held<&f389F30<kamite::native::RealEnv>>},
    {"func_00389FD8", 0x389FD8u, &leafEntry<&f389FD8<kamite::native::RealEnv>>, &g_held<&f389FD8<kamite::native::RealEnv>>},
    {"Tramp_read__7istreamPci_38A178", 0x38A178u, &callEntry<&f38A178<kamite::native::RealEnv>>, &g_held<&f38A178<kamite::native::RealEnv>>},
    {"Tramp_read__7istreamPci_38A198", 0x38A198u, &callEntry<&f38A198<kamite::native::RealEnv>>, &g_held<&f38A198<kamite::native::RealEnv>>},
    {"Tramp_read__7istreamPci_38A1B8", 0x38A1B8u, &callEntry<&f38A1B8<kamite::native::RealEnv>>, &g_held<&f38A1B8<kamite::native::RealEnv>>},
    {"func_0038A1D8", 0x38A1D8u, &callEntry<&f38A1D8<kamite::native::RealEnv>>, &g_held<&f38A1D8<kamite::native::RealEnv>>},
    {"Forward38AA60_38A1F8", 0x38A1F8u, &callEntry<&f38A1F8<kamite::native::RealEnv>>, &g_held<&f38A1F8<kamite::native::RealEnv>>},
    {"func_0038A218", 0x38A218u, &callEntry<&f38A218<kamite::native::RealEnv>>, &g_held<&f38A218<kamite::native::RealEnv>>},
    {"func_0038A238", 0x38A238u, &callEntry<&f38A238<kamite::native::RealEnv>>, &g_held<&f38A238<kamite::native::RealEnv>>},
    {"func_0038A258", 0x38A258u, &callEntry<&f38A258<kamite::native::RealEnv>>, &g_held<&f38A258<kamite::native::RealEnv>>},
    {"Forward38AA60_38A278", 0x38A278u, &callEntry<&f38A278<kamite::native::RealEnv>>, &g_held<&f38A278<kamite::native::RealEnv>>},
    {"istream__tf", 0x38A340u, &callEntry<&f38A340<kamite::native::RealEnv>>, &g_held<&f38A340<kamite::native::RealEnv>>},
    {"func_0038A438", 0x38A438u, &leafEntry<&f38A438<kamite::native::RealEnv>>, &g_held<&f38A438<kamite::native::RealEnv>>},
    {"func_0038A448", 0x38A448u, &callEntry<&f38A448<kamite::native::RealEnv>>, &g_held<&f38A448<kamite::native::RealEnv>>},
    {"__ls__7ostreamPFR7ostream_R7ostream", 0x38A478u, &callEntry<&f38A478<kamite::native::RealEnv>>, &g_held<&f38A478<kamite::native::RealEnv>>},
    {"Tramp___ls__7ostreamd_38A498", 0x38A498u, &callEntry<&f38A498<kamite::native::RealEnv>>, &g_held<&f38A498<kamite::native::RealEnv>>},
    {"func_0038A4B8", 0x38A4B8u, &callEntry<&f38A4B8<kamite::native::RealEnv>>, &g_held<&f38A4B8<kamite::native::RealEnv>>},
    {"func_0038A4E8", 0x38A4E8u, &callEntry<&f38A4E8<kamite::native::RealEnv>>, &g_held<&f38A4E8<kamite::native::RealEnv>>},
    {"Forward388A00_38A528", 0x38A528u, &callEntry<&f38A528<kamite::native::RealEnv>>, &g_held<&f38A528<kamite::native::RealEnv>>},
    {"Tramp_ostream___ls_38A548", 0x38A548u, &callEntry<&f38A548<kamite::native::RealEnv>>, &g_held<&f38A548<kamite::native::RealEnv>>},
    {"Tramp_ostream___ls_38A568", 0x38A568u, &callEntry<&f38A568<kamite::native::RealEnv>>, &g_held<&f38A568<kamite::native::RealEnv>>},
    {"func_0038A588", 0x38A588u, &callEntry<&f38A588<kamite::native::RealEnv>>, &g_held<&f38A588<kamite::native::RealEnv>>},
    {"func_0038A5A8", 0x38A5A8u, &callEntry<&f38A5A8<kamite::native::RealEnv>>, &g_held<&f38A5A8<kamite::native::RealEnv>>},
    {"Tramp_write__7ostreamPCci_38A5C8", 0x38A5C8u, &callEntry<&f38A5C8<kamite::native::RealEnv>>, &g_held<&f38A5C8<kamite::native::RealEnv>>},
    {"Tramp_write__7ostreamPCci_38A5E8", 0x38A5E8u, &callEntry<&f38A5E8<kamite::native::RealEnv>>, &g_held<&f38A5E8<kamite::native::RealEnv>>},
    {"Tramp_write__7ostreamPCci_38A608", 0x38A608u, &callEntry<&f38A608<kamite::native::RealEnv>>, &g_held<&f38A608<kamite::native::RealEnv>>},
    {"func_0038A628", 0x38A628u, &callEntry<&f38A628<kamite::native::RealEnv>>, &g_held<&f38A628<kamite::native::RealEnv>>},
    {"func_0038A660", 0x38A660u, &callEntry<&f38A660<kamite::native::RealEnv>>, &g_held<&f38A660<kamite::native::RealEnv>>},
    {"func_0038A698", 0x38A698u, &callEntry<&f38A698<kamite::native::RealEnv>>, &g_held<&f38A698<kamite::native::RealEnv>>},
    {"ostream__tf", 0x38A7E0u, &callEntry<&f38A7E0<kamite::native::RealEnv>>, &g_held<&f38A7E0<kamite::native::RealEnv>>},
    {"Tramp__IO_un_link_38B030", 0x38B030u, &callEntry<&f38B030<kamite::native::RealEnv>>, &g_held<&f38B030<kamite::native::RealEnv>>},
    {"Tramp__IO_link_in_38B050", 0x38B050u, &callEntry<&f38B050<kamite::native::RealEnv>>, &g_held<&f38B050<kamite::native::RealEnv>>},
    {"func_0038B070", 0x38B070u, &callEntry<&f38B070<kamite::native::RealEnv>>, &g_held<&f38B070<kamite::native::RealEnv>>},
    {"func_0038B090", 0x38B090u, &callEntry<&f38B090<kamite::native::RealEnv>>, &g_held<&f38B090<kamite::native::RealEnv>>},
    {"func_0038B0D8", 0x38B0D8u, &leafEntry<&f38B0D8<kamite::native::RealEnv>>, &g_held<&f38B0D8<kamite::native::RealEnv>>},
    {"func_0038B0E0", 0x38B0E0u, &callEntry<&f38B0E0<kamite::native::RealEnv>>, &g_held<&f38B0E0<kamite::native::RealEnv>>},
    {"func_0038B100", 0x38B100u, &leafEntry<&f38B100<kamite::native::RealEnv>>, &g_held<&f38B100<kamite::native::RealEnv>>},
    {"func_0038B1F0", 0x38B1F0u, &leafEntry<&f38B1F0<kamite::native::RealEnv>>, &g_held<&f38B1F0<kamite::native::RealEnv>>},
    {"func_0038B1F8", 0x38B1F8u, &callEntry<&f38B1F8<kamite::native::RealEnv>>, &g_held<&f38B1F8<kamite::native::RealEnv>>},
    {"func_0038B328", 0x38B328u, &callEntry<&f38B328<kamite::native::RealEnv>>, &g_held<&f38B328<kamite::native::RealEnv>>},
    {"setb__9streambufPcT1i", 0x38B348u, &callEntry<&f38B348<kamite::native::RealEnv>>, &g_held<&f38B348<kamite::native::RealEnv>>},
    {"Tramp__IO_default_doallocate_38B368", 0x38B368u, &callEntry<&f38B368<kamite::native::RealEnv>>, &g_held<&f38B368<kamite::native::RealEnv>>},
    {"doallocbuf__9streambuf", 0x38B388u, &callEntry<&f38B388<kamite::native::RealEnv>>, &g_held<&f38B388<kamite::native::RealEnv>>},
    {"func_0038B438", 0x38B438u, &leafEntry<&f38B438<kamite::native::RealEnv>>, &g_held<&f38B438<kamite::native::RealEnv>>},
    {"func_0038B440", 0x38B440u, &callEntry<&f38B440<kamite::native::RealEnv>>, &g_held<&f38B440<kamite::native::RealEnv>>},
    {"sputbackc__9streambufc", 0x38B460u, &callEntry<&f38B460<kamite::native::RealEnv>>, &g_held<&f38B460<kamite::native::RealEnv>>},
    {"Tramp__IO_sungetc_38B480", 0x38B480u, &callEntry<&f38B480<kamite::native::RealEnv>>, &g_held<&f38B480<kamite::native::RealEnv>>},
    {"func_0038B4E0", 0x38B4E0u, &leafEntry<&f38B4E0<kamite::native::RealEnv>>, &g_held<&f38B4E0<kamite::native::RealEnv>>},
    {"Tramp__IO_flush_all_38B4F0", 0x38B4F0u, &callEntry<&f38B4F0<kamite::native::RealEnv>>, &g_held<&f38B4F0<kamite::native::RealEnv>>},
    {"Tramp__IO_flush_all_linebuffered_38B510", 0x38B510u, &callEntry<&f38B510<kamite::native::RealEnv>>, &g_held<&f38B510<kamite::native::RealEnv>>},
    {"func_0038B530", 0x38B530u, &callEntry<&f38B530<kamite::native::RealEnv>>, &g_held<&f38B530<kamite::native::RealEnv>>},
    {"func_0038B558", 0x38B558u, &leafEntry<&f38B558<kamite::native::RealEnv>>, &g_held<&f38B558<kamite::native::RealEnv>>},
    {"func_0038B560", 0x38B560u, &leafEntry<&f38B560<kamite::native::RealEnv>>, &g_held<&f38B560<kamite::native::RealEnv>>},
    {"func_0038B568", 0x38B568u, &leafEntry<&f38B568<kamite::native::RealEnv>>, &g_held<&f38B568<kamite::native::RealEnv>>},
    {"func_0038B570", 0x38B570u, &leafEntry<&f38B570<kamite::native::RealEnv>>, &g_held<&f38B570<kamite::native::RealEnv>>},
    {"func_0038B578", 0x38B578u, &callEntry<&f38B578<kamite::native::RealEnv>>, &g_held<&f38B578<kamite::native::RealEnv>>},
    {"func_0038B5E8", 0x38B5E8u, &callEntry<&f38B5E8<kamite::native::RealEnv>>, &g_held<&f38B5E8<kamite::native::RealEnv>>},
    {"Tramp__IO_marker_delta_38B608", 0x38B608u, &callEntry<&f38B608<kamite::native::RealEnv>>, &g_held<&f38B608<kamite::native::RealEnv>>},
    {"func_0038B628", 0x38B628u, &callEntry<&f38B628<kamite::native::RealEnv>>, &g_held<&f38B628<kamite::native::RealEnv>>},
    {"func_0038B648", 0x38B648u, &callEntry<&f38B648<kamite::native::RealEnv>>, &g_held<&f38B648<kamite::native::RealEnv>>},
    {"func_0038B668", 0x38B668u, &leafEntry<&f38B668<kamite::native::RealEnv>>, &g_held<&f38B668<kamite::native::RealEnv>>},
    {"func_0038B680", 0x38B680u, &leafEntry<&f38B680<kamite::native::RealEnv>>, &g_held<&f38B680<kamite::native::RealEnv>>},
    {"is_open__3ios", 0x38B698u, &leafEntry<&f38B698<kamite::native::RealEnv>>, &g_held<&f38B698<kamite::native::RealEnv>>},
    {"func_0038B6C0", 0x38B6C0u, &callEntry<&f38B6C0<kamite::native::RealEnv>>, &g_held<&f38B6C0<kamite::native::RealEnv>>},
    {"func_0038B6E0", 0x38B6E0u, &leafEntry<&f38B6E0<kamite::native::RealEnv>>, &g_held<&f38B6E0<kamite::native::RealEnv>>},
    {"init__3iosP9streambufP7ostream", 0x38B7A8u, &leafEntry<&f38B7A8<kamite::native::RealEnv>>, &g_held<&f38B7A8<kamite::native::RealEnv>>},
    {"func_0038B7F0", 0x38B7F0u, &leafEntry<&f38B7F0<kamite::native::RealEnv>>, &g_held<&f38B7F0<kamite::native::RealEnv>>},
    {"cur_ptr__7filebuf", 0x38B810u, &leafEntry<&f38B810<kamite::native::RealEnv>>, &g_held<&f38B810<kamite::native::RealEnv>>},
    {"is_reading__7filebuf", 0x38B858u, &leafEntry<&f38B858<kamite::native::RealEnv>>, &g_held<&f38B858<kamite::native::RealEnv>>},
    {"Obj38B8_GetSignedField38_OrMinus1", 0x38B888u, &leafEntry<&f38B888<kamite::native::RealEnv>>, &g_held<&f38B888<kamite::native::RealEnv>>},
    {"Obj38B8_IsField38_NonNegative", 0x38B8A0u, &leafEntry<&f38B8A0<kamite::native::RealEnv>>, &g_held<&f38B8A0<kamite::native::RealEnv>>},
    {"stossc__9streambuf", 0x38B900u, &leafEntry<&f38B900<kamite::native::RealEnv>>, &g_held<&f38B900<kamite::native::RealEnv>>},
    {"func_0038B9F0", 0x38B9F0u, &callEntry<&f38B9F0<kamite::native::RealEnv>>, &g_held<&f38B9F0<kamite::native::RealEnv>>},
    {"sputc__9streambufi", 0x38BA10u, &callEntry<&f38BA10<kamite::native::RealEnv>>, &g_held<&f38BA10<kamite::native::RealEnv>>},
    {"sgetn__9streambufPcl", 0x38BA38u, &callEntry<&f38BA38<kamite::native::RealEnv>>, &g_held<&f38BA38<kamite::native::RealEnv>>},
    {"func_0038BA68", 0x38BA68u, &callEntry<&f38BA68<kamite::native::RealEnv>>, &g_held<&f38BA68<kamite::native::RealEnv>>},
    {"sputn__9streambufPCcl", 0x38BA88u, &callEntry<&f38BA88<kamite::native::RealEnv>>, &g_held<&f38BA88<kamite::native::RealEnv>>},
    {"Obj38B8_GetField14MinusField10", 0x38BAB0u, &leafEntry<&f38BAB0<kamite::native::RealEnv>>, &g_held<&f38BAB0<kamite::native::RealEnv>>},
    {"Obj38B8_GetField8MinusField4", 0x38BAC0u, &leafEntry<&f38BAC0<kamite::native::RealEnv>>, &g_held<&f38BAC0<kamite::native::RealEnv>>},
    {"allocate__9streambuf", 0x38BAF8u, &callEntry<&f38BAF8<kamite::native::RealEnv>>, &g_held<&f38BAF8<kamite::native::RealEnv>>},
    {"func_0038BB48", 0x38BB48u, &leafEntry<&f38BB48<kamite::native::RealEnv>>, &g_held<&f38BB48<kamite::native::RealEnv>>},
    {"func_0038BB70", 0x38BB70u, &leafEntry<&f38BB70<kamite::native::RealEnv>>, &g_held<&f38BB70<kamite::native::RealEnv>>},
    {"Obj38B8_GetFlag0_Bit9", 0x38BB98u, &leafEntry<&f38BB98<kamite::native::RealEnv>>, &g_held<&f38BB98<kamite::native::RealEnv>>},
    {"Obj38B8_GetFlag0_Bit1", 0x38BBA8u, &leafEntry<&f38BBA8<kamite::native::RealEnv>>, &g_held<&f38BBA8<kamite::native::RealEnv>>},
    {"func_0038BBB8", 0x38BBB8u, &callEntry<&f38BBB8<kamite::native::RealEnv>>, &g_held<&f38BBB8<kamite::native::RealEnv>>},
    {"func_0038BBD8", 0x38BBD8u, &callEntry<&f38BBD8<kamite::native::RealEnv>>, &g_held<&f38BBD8<kamite::native::RealEnv>>},
    {"Obj38B8_GetFlag0_Mask800", 0x38BBF8u, &leafEntry<&f38BBF8<kamite::native::RealEnv>>, &g_held<&f38BBF8<kamite::native::RealEnv>>},
    {"Obj38B8_IsField30_NonZero", 0x38BC08u, &leafEntry<&f38BC08<kamite::native::RealEnv>>, &g_held<&f38BC08<kamite::native::RealEnv>>},
    {"Obj38B8_IsField24_NonZero", 0x38BC18u, &leafEntry<&f38BC18<kamite::native::RealEnv>>, &g_held<&f38BC18<kamite::native::RealEnv>>},
    {"Obj38B8_GetField2C", 0x38BC28u, &leafEntry<&f38BC28<kamite::native::RealEnv>>, &g_held<&f38BC28<kamite::native::RealEnv>>},
    {"Obj38B8_GetField24", 0x38BC30u, &leafEntry<&f38BC30<kamite::native::RealEnv>>, &g_held<&f38BC30<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_8_2C", 0x38BC38u, &leafEntry<&f38BC38<kamite::native::RealEnv>>, &g_held<&f38BC38<kamite::native::RealEnv>>},
    {"Obj38B8_GetField28", 0x38BC58u, &leafEntry<&f38BC58<kamite::native::RealEnv>>, &g_held<&f38BC58<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_C_24", 0x38BC60u, &leafEntry<&f38BC60<kamite::native::RealEnv>>, &g_held<&f38BC60<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_2C_8", 0x38BC80u, &leafEntry<&f38BC80<kamite::native::RealEnv>>, &g_held<&f38BC80<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_24_C", 0x38BCA0u, &leafEntry<&f38BCA0<kamite::native::RealEnv>>, &g_held<&f38BCA0<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Mask", 0x38BCC0u, &leafEntry<&f38BCC0<kamite::native::RealEnv>>, &g_held<&f38BCC0<kamite::native::RealEnv>>},
    {"Obj38B8_GetPtrField4B", 0x38BCD0u, &leafEntry<&f38BCD0<kamite::native::RealEnv>>, &g_held<&f38BCD0<kamite::native::RealEnv>>},
    {"setg__9streambufPcT1T1", 0x38BCD8u, &callEntry<&f38BCD8<kamite::native::RealEnv>>, &g_held<&f38BCD8<kamite::native::RealEnv>>},
    {"func_0038BD40", 0x38BD40u, &leafEntry<&f38BD40<kamite::native::RealEnv>>, &g_held<&f38BD40<kamite::native::RealEnv>>},
    {"Obj38B8_AddField14", 0x38BD50u, &leafEntry<&f38BD50<kamite::native::RealEnv>>, &g_held<&f38BD50<kamite::native::RealEnv>>},
    {"gbump__9streambufi", 0x38BD60u, &leafEntry<&f38BD60<kamite::native::RealEnv>>, &g_held<&f38BD60<kamite::native::RealEnv>>},
    {"Obj38B8_MaskedSetField0", 0x38BD90u, &leafEntry<&f38BD90<kamite::native::RealEnv>>, &g_held<&f38BD90<kamite::native::RealEnv>>},
    {"Obj38B8_OrField0", 0x38BDB0u, &leafEntry<&f38BDB0<kamite::native::RealEnv>>, &g_held<&f38BDB0<kamite::native::RealEnv>>},
    {"Obj38B8_ExchangeField0", 0x38BDC0u, &leafEntry<&f38BDC0<kamite::native::RealEnv>>, &g_held<&f38BDC0<kamite::native::RealEnv>>},
    {"Obj38B8_GetField0", 0x38BDD0u, &leafEntry<&f38BDD0<kamite::native::RealEnv>>, &g_held<&f38BDD0<kamite::native::RealEnv>>},
    {"Obj38B8_WriteByteAndAdvance14", 0x38BDD8u, &leafEntry<&f38BDD8<kamite::native::RealEnv>>, &g_held<&f38BDD8<kamite::native::RealEnv>>},
    {"Obj38B8_GetField20MinusField1C", 0x38BDF0u, &leafEntry<&f38BDF0<kamite::native::RealEnv>>, &g_held<&f38BDF0<kamite::native::RealEnv>>},
    {"Obj38B8_GetField20", 0x38BE00u, &leafEntry<&f38BE00<kamite::native::RealEnv>>, &g_held<&f38BE00<kamite::native::RealEnv>>},
    {"Obj38B8_GetField1C", 0x38BE08u, &leafEntry<&f38BE08<kamite::native::RealEnv>>, &g_held<&f38BE08<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_C_24_v2", 0x38BE10u, &leafEntry<&f38BE10<kamite::native::RealEnv>>, &g_held<&f38BE10<kamite::native::RealEnv>>},
    {"Obj38B8_GetField10", 0x38BE30u, &leafEntry<&f38BE30<kamite::native::RealEnv>>, &g_held<&f38BE30<kamite::native::RealEnv>>},
    {"Obj38B8_GetField18", 0x38BE38u, &leafEntry<&f38BE38<kamite::native::RealEnv>>, &g_held<&f38BE38<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_2C_8_v2", 0x38BE40u, &leafEntry<&f38BE40<kamite::native::RealEnv>>, &g_held<&f38BE40<kamite::native::RealEnv>>},
    {"Obj38B8_GetField14", 0x38BE60u, &leafEntry<&f38BE60<kamite::native::RealEnv>>, &g_held<&f38BE60<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_24_4", 0x38BE68u, &leafEntry<&f38BE68<kamite::native::RealEnv>>, &g_held<&f38BE68<kamite::native::RealEnv>>},
    {"Obj38B8_GetPtrField34", 0x38BE88u, &leafEntry<&f38BE88<kamite::native::RealEnv>>, &g_held<&f38BE88<kamite::native::RealEnv>>},
    {"Obj38B8_GetPtrField50", 0x38BE90u, &leafEntry<&f38BE90<kamite::native::RealEnv>>, &g_held<&f38BE90<kamite::native::RealEnv>>},
    {"Obj38B8_ReturnOne", 0x38BEE8u, &leafEntry<&f38BEE8<kamite::native::RealEnv>>, &g_held<&f38BEE8<kamite::native::RealEnv>>},
    {"Obj38B8_SetField8", 0x38BEF0u, &leafEntry<&f38BEF0<kamite::native::RealEnv>>, &g_held<&f38BEF0<kamite::native::RealEnv>>},
    {"Obj38B8_GetSelfPtr", 0x38BEF8u, &leafEntry<&f38BEF8<kamite::native::RealEnv>>, &g_held<&f38BEF8<kamite::native::RealEnv>>},
    {"Obj38B8_AndNotByte1A", 0x38BF00u, &leafEntry<&f38BF00<kamite::native::RealEnv>>, &g_held<&f38BF00<kamite::native::RealEnv>>},
    {"sync_with_stdio__3iosi_38BF18", 0x38BF18u, &callEntry<&f38BF18<kamite::native::RealEnv>>, &g_held<&f38BF18<kamite::native::RealEnv>>},
    {"func_0038BF38", 0x38BF38u, &leafEntry<&f38BF38<kamite::native::RealEnv>>, &g_held<&f38BF38<kamite::native::RealEnv>>},
    {"Obj38B8_GetField0_v2", 0x38BF50u, &leafEntry<&f38BF50<kamite::native::RealEnv>>, &g_held<&f38BF50<kamite::native::RealEnv>>},
    {"Obj38B8_SetByte1B", 0x38BF58u, &leafEntry<&f38BF58<kamite::native::RealEnv>>, &g_held<&f38BF58<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1B", 0x38BF60u, &leafEntry<&f38BF60<kamite::native::RealEnv>>, &g_held<&f38BF60<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask6", 0x38BF68u, &leafEntry<&f38BF68<kamite::native::RealEnv>>, &g_held<&f38BF68<kamite::native::RealEnv>>},
    {"func_0038BF78", 0x38BF78u, &leafEntry<&f38BF78<kamite::native::RealEnv>>, &g_held<&f38BF78<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A", 0x38BF90u, &leafEntry<&f38BF90<kamite::native::RealEnv>>, &g_held<&f38BF90<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask4", 0x38BF98u, &leafEntry<&f38BF98<kamite::native::RealEnv>>, &g_held<&f38BF98<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask6_v2", 0x38BFA8u, &leafEntry<&f38BFA8<kamite::native::RealEnv>>, &g_held<&f38BFA8<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask1", 0x38BFB8u, &leafEntry<&f38BFB8<kamite::native::RealEnv>>, &g_held<&f38BFB8<kamite::native::RealEnv>>},
    {"Obj38B8_IsByte1A_Zero", 0x38BFC8u, &leafEntry<&f38BFC8<kamite::native::RealEnv>>, &g_held<&f38BFC8<kamite::native::RealEnv>>},
    {"Obj38B8_OrByte1A", 0x38BFD8u, &leafEntry<&f38BFD8<kamite::native::RealEnv>>, &g_held<&f38BFD8<kamite::native::RealEnv>>},
    {"Obj38B8_OrByte1A_v2", 0x38BFE8u, &leafEntry<&f38BFE8<kamite::native::RealEnv>>, &g_held<&f38BFE8<kamite::native::RealEnv>>},
    {"func_0038C010", 0x38C010u, &leafEntry<&f38C010<kamite::native::RealEnv>>, &g_held<&f38C010<kamite::native::RealEnv>>},
    {"func_0038C018", 0x38C018u, &leafEntry<&f38C018<kamite::native::RealEnv>>, &g_held<&f38C018<kamite::native::RealEnv>>},
    {"func_0038C028", 0x38C028u, &leafEntry<&f38C028<kamite::native::RealEnv>>, &g_held<&f38C028<kamite::native::RealEnv>>},
    {"func_0038C030", 0x38C030u, &leafEntry<&f38C030<kamite::native::RealEnv>>, &g_held<&f38C030<kamite::native::RealEnv>>},
    {"setf__3iosUlUl", 0x38C048u, &leafEntry<&f38C048<kamite::native::RealEnv>>, &g_held<&f38C048<kamite::native::RealEnv>>},
    {"func_0038C068", 0x38C068u, &leafEntry<&f38C068<kamite::native::RealEnv>>, &g_held<&f38C068<kamite::native::RealEnv>>},
    {"func_0038C088", 0x38C088u, &leafEntry<&f38C088<kamite::native::RealEnv>>, &g_held<&f38C088<kamite::native::RealEnv>>},
    {"func_0038C090", 0x38C090u, &leafEntry<&f38C090<kamite::native::RealEnv>>, &g_held<&f38C090<kamite::native::RealEnv>>},
    {"func_0038C0A0", 0x38C0A0u, &leafEntry<&f38C0A0<kamite::native::RealEnv>>, &g_held<&f38C0A0<kamite::native::RealEnv>>},
    {"func_0038C0A8", 0x38C0A8u, &leafEntry<&f38C0A8<kamite::native::RealEnv>>, &g_held<&f38C0A8<kamite::native::RealEnv>>},
    {"func_0038C0B8", 0x38C0B8u, &leafEntry<&f38C0B8<kamite::native::RealEnv>>, &g_held<&f38C0B8<kamite::native::RealEnv>>},
    {"func_0038C0C0", 0x38C0C0u, &leafEntry<&f38C0C0<kamite::native::RealEnv>>, &g_held<&f38C0C0<kamite::native::RealEnv>>},
    {"func_0038C0D0", 0x38C0D0u, &leafEntry<&f38C0D0<kamite::native::RealEnv>>, &g_held<&f38C0D0<kamite::native::RealEnv>>},
    {"_ios_fields__tf", 0x38C128u, &callEntry<&f38C128<kamite::native::RealEnv>>, &g_held<&f38C128<kamite::native::RealEnv>>},
    {"_IO_FILE__tf", 0x38C168u, &callEntry<&f38C168<kamite::native::RealEnv>>, &g_held<&f38C168<kamite::native::RealEnv>>},
    {"_IO_un_link", 0x38C1A8u, &loopEntry<&f38C1A8<kamite::native::RealEnv>>, &g_held<&f38C1A8<kamite::native::RealEnv>>},
    {"_IO_link_in", 0x38C208u, &leafEntry<&f38C208<kamite::native::RealEnv>>, &g_held<&f38C208<kamite::native::RealEnv>>},
    {"_IO_switch_to_main_get_area", 0x38C280u, &leafEntry<&f38C280<kamite::native::RealEnv>>, &g_held<&f38C280<kamite::native::RealEnv>>},
    {"_IO_switch_to_backup_area", 0x38C2B8u, &leafEntry<&f38C2B8<kamite::native::RealEnv>>, &g_held<&f38C2B8<kamite::native::RealEnv>>},
    {"_IO_free_backup_area", 0x38C3A0u, &callEntry<&f38C3A0<kamite::native::RealEnv>>, &g_held<&f38C3A0<kamite::native::RealEnv>>},
    {"func_0038C3F0", 0x38C3F0u, &callEntry<&f38C3F0<kamite::native::RealEnv>>, &g_held<&f38C3F0<kamite::native::RealEnv>>},
    {"save_for_backup", 0x38C418u, &callEntry<&f38C418<kamite::native::RealEnv>>, &g_held<&f38C418<kamite::native::RealEnv>>},
    {"__underflow", 0x38C5B8u, &callEntry<&f38C5B8<kamite::native::RealEnv>>, &g_held<&f38C5B8<kamite::native::RealEnv>>},
    {"func_0038C688", 0x38C688u, &callEntry<&f38C688<kamite::native::RealEnv>>, &g_held<&f38C688<kamite::native::RealEnv>>},
    {"func_0038C768", 0x38C768u, &callEntry<&f38C768<kamite::native::RealEnv>>, &g_held<&f38C768<kamite::native::RealEnv>>},
    {"func_0038C7F0", 0x38C7F0u, &callEntry<&f38C7F0<kamite::native::RealEnv>>, &g_held<&f38C7F0<kamite::native::RealEnv>>},
    {"_IO_default_uflow", 0x38C860u, &callEntry<&f38C860<kamite::native::RealEnv>>, &g_held<&f38C860<kamite::native::RealEnv>>},
    {"_IO_default_xsputn", 0x38C8B0u, &callEntry<&f38C8B0<kamite::native::RealEnv>>, &g_held<&f38C8B0<kamite::native::RealEnv>>},
    {"_IO_sgetn", 0x38C9E8u, &callEntry<&f38C9E8<kamite::native::RealEnv>>, &g_held<&f38C9E8<kamite::native::RealEnv>>},
    {"_IO_default_xsgetn", 0x38CA10u, &callEntry<&f38CA10<kamite::native::RealEnv>>, &g_held<&f38CA10<kamite::native::RealEnv>>},
    {"_IO_default_setbuf", 0x38CB28u, &callEntry<&f38CB28<kamite::native::RealEnv>>, &g_held<&f38CB28<kamite::native::RealEnv>>},
    {"_IO_default_doallocate", 0x38CBF0u, &callEntry<&f38CBF0<kamite::native::RealEnv>>, &g_held<&f38CBF0<kamite::native::RealEnv>>},
    {"_IO_init", 0x38CC40u, &leafEntry<&f38CC40<kamite::native::RealEnv>>, &g_held<&f38CC40<kamite::native::RealEnv>>},
    {"func_0038CC88", 0x38CC88u, &callEntry<&f38CC88<kamite::native::RealEnv>>, &g_held<&f38CC88<kamite::native::RealEnv>>},
    {"_IO_adjust_column", 0x38CE10u, &loopEntry<&f38CE10<kamite::native::RealEnv>>, &g_held<&f38CE10<kamite::native::RealEnv>>},
    {"_IO_flush_all_linebuffered", 0x38CED8u, &callEntry<&f38CED8<kamite::native::RealEnv>>, &g_held<&f38CED8<kamite::native::RealEnv>>},
    {"_IO_unbuffer_all", 0x38CF40u, &callEntry<&f38CF40<kamite::native::RealEnv>>, &g_held<&f38CF40<kamite::native::RealEnv>>},
    {"func_0038CFA0", 0x38CFA0u, &callEntry<&f38CFA0<kamite::native::RealEnv>>, &g_held<&f38CFA0<kamite::native::RealEnv>>},
    {"_IO_init_marker", 0x38CFC0u, &callEntry<&f38CFC0<kamite::native::RealEnv>>, &g_held<&f38CFC0<kamite::native::RealEnv>>},
    {"func_0038D070", 0x38D070u, &leafEntry<&f38D070<kamite::native::RealEnv>>, &g_held<&f38D070<kamite::native::RealEnv>>},
    {"_IO_marker_delta", 0x38D080u, &leafEntry<&f38D080<kamite::native::RealEnv>>, &g_held<&f38D080<kamite::native::RealEnv>>},
    {"func_0038D0B8", 0x38D0B8u, &callEntry<&f38D0B8<kamite::native::RealEnv>>, &g_held<&f38D0B8<kamite::native::RealEnv>>},
    {"func_0038D140", 0x38D140u, &leafEntry<&f38D140<kamite::native::RealEnv>>, &g_held<&f38D140<kamite::native::RealEnv>>},
    {"func_0038E030", 0x38E030u, &loopEntry<&f38E030<kamite::native::RealEnv>>, &g_held<&f38E030<kamite::native::RealEnv>>},
    {"_IO_getline_info", 0x38E258u, &callEntry<&f38E258<kamite::native::RealEnv>>, &g_held<&f38E258<kamite::native::RealEnv>>},
    {"_IO_seekoff", 0x38E3F0u, &callEntry<&f38E3F0<kamite::native::RealEnv>>, &g_held<&f38E3F0<kamite::native::RealEnv>>},
    {"_IO_seekpos", 0x38E490u, &callEntry<&f38E490<kamite::native::RealEnv>>, &g_held<&f38E490<kamite::native::RealEnv>>},
    {"func_0038EAB0", 0x38EAB0u, &callEntry<&f38EAB0<kamite::native::RealEnv>>, &g_held<&f38EAB0<kamite::native::RealEnv>>},
    {"_IO_getc", 0x38EAE0u, &callEntry<&f38EAE0<kamite::native::RealEnv>>, &g_held<&f38EAE0<kamite::native::RealEnv>>},
    {"_IO_putc", 0x38EB28u, &callEntry<&f38EB28<kamite::native::RealEnv>>, &g_held<&f38EB28<kamite::native::RealEnv>>},
    {"Tramp__IO_file_init_38EB78", 0x38EB78u, &callEntry<&f38EB78<kamite::native::RealEnv>>, &g_held<&f38EB78<kamite::native::RealEnv>>},
    {"func_0038EF20", 0x38EF20u, &callEntry<&f38EF20<kamite::native::RealEnv>>, &g_held<&f38EF20<kamite::native::RealEnv>>},
    {"func_0038EF40", 0x38EF40u, &callEntry<&f38EF40<kamite::native::RealEnv>>, &g_held<&f38EF40<kamite::native::RealEnv>>},
    {"Tramp__IO_file_doallocate_38EF80", 0x38EF80u, &callEntry<&f38EF80<kamite::native::RealEnv>>, &g_held<&f38EF80<kamite::native::RealEnv>>},
    {"overflow__7filebufi", 0x38EFA0u, &callEntry<&f38EFA0<kamite::native::RealEnv>>, &g_held<&f38EFA0<kamite::native::RealEnv>>},
    {"func_0038EFC0", 0x38EFC0u, &callEntry<&f38EFC0<kamite::native::RealEnv>>, &g_held<&f38EFC0<kamite::native::RealEnv>>},
    {"Tramp__IO_file_sync_38EFE0", 0x38EFE0u, &callEntry<&f38EFE0<kamite::native::RealEnv>>, &g_held<&f38EFE0<kamite::native::RealEnv>>},
    {"func_0038F000", 0x38F000u, &callEntry<&f38F000<kamite::native::RealEnv>>, &g_held<&f38F000<kamite::native::RealEnv>>},
    {"close__7filebuf", 0x38F020u, &callEntry<&f38F020<kamite::native::RealEnv>>, &g_held<&f38F020<kamite::native::RealEnv>>},
    {"func_0038F050", 0x38F050u, &callEntry<&f38F050<kamite::native::RealEnv>>, &g_held<&f38F050<kamite::native::RealEnv>>},
    {"func_0038F070", 0x38F070u, &callEntry<&f38F070<kamite::native::RealEnv>>, &g_held<&f38F070<kamite::native::RealEnv>>},
    {"func_0038F090", 0x38F090u, &callEntry<&f38F090<kamite::native::RealEnv>>, &g_held<&f38F090<kamite::native::RealEnv>>},
    {"func_0038F0B0", 0x38F0B0u, &callEntry<&f38F0B0<kamite::native::RealEnv>>, &g_held<&f38F0B0<kamite::native::RealEnv>>},
    {"func_0038F0D0", 0x38F0D0u, &callEntry<&f38F0D0<kamite::native::RealEnv>>, &g_held<&f38F0D0<kamite::native::RealEnv>>},
    {"func_0038F120", 0x38F120u, &callEntry<&f38F120<kamite::native::RealEnv>>, &g_held<&f38F120<kamite::native::RealEnv>>},
    {"Binit", 0x38F4C0u, &leafEntry<&f38F4C0<kamite::native::RealEnv>>, &g_held<&f38F4C0<kamite::native::RealEnv>>},
    {"Balloc", 0x38F4E8u, &callEntry<&f38F4E8<kamite::native::RealEnv>>, &g_held<&f38F4E8<kamite::native::RealEnv>>},
    {"Bfree_38F548", 0x38F548u, &leafEntry<&f38F548<kamite::native::RealEnv>>, &g_held<&f38F548<kamite::native::RealEnv>>},
    {"Bcopy", 0x38F570u, &loopEntry<&f38F570<kamite::native::RealEnv>>, &g_held<&f38F570<kamite::native::RealEnv>>},
    {"Brealloc", 0x38F5B8u, &callEntry<&f38F5B8<kamite::native::RealEnv>>, &g_held<&f38F5B8<kamite::native::RealEnv>>},
    {"multadd", 0x38F630u, &callEntry<&f38F630<kamite::native::RealEnv>>, &g_held<&f38F630<kamite::native::RealEnv>>},
    {"func_0038F700", 0x38F700u, &callEntry<&f38F700<kamite::native::RealEnv>>, &g_held<&f38F700<kamite::native::RealEnv>>},
    {"hi0bits", 0x38F838u, &leafEntry<&f38F838<kamite::native::RealEnv>>, &g_held<&f38F838<kamite::native::RealEnv>>},
    {"lo0bits", 0x38F8C0u, &leafEntry<&f38F8C0<kamite::native::RealEnv>>, &g_held<&f38F8C0<kamite::native::RealEnv>>},
    {"_i2b", 0x38F980u, &callEntry<&f38F980<kamite::native::RealEnv>>, &g_held<&f38F980<kamite::native::RealEnv>>},
    {"pow5mult", 0x38FBF0u, &callEntry<&f38FBF0<kamite::native::RealEnv>>, &g_held<&f38FBF0<kamite::native::RealEnv>>},
    {"cmp", 0x38FDE8u, &loopEntry<&f38FDE8<kamite::native::RealEnv>>, &g_held<&f38FDE8<kamite::native::RealEnv>>},
    {"diff_38FE50", 0x38FE50u, &callEntry<&f38FE50<kamite::native::RealEnv>>, &g_held<&f38FE50<kamite::native::RealEnv>>},
};
}
