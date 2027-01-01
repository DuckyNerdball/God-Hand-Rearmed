// Written by tools/decomp (decomp.h): the decomp's C at 0x2E0000 to 0x2EFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00150078.c

// func_002E0AB8
template <class Env>
bool f2E0AB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x2DF950u, 0x2E0ACCu, {I(1), I(0xFFFF)}); // func_002DF950
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e0ad8.c

// func_002E0AD8
template <class Env>
bool f2E0AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c7f88.c

// func_002E0AE0
template <class Env>
bool f2E0AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t x{};
    int32_t m{};
    int32_t result{};
    x = static_cast<int32_t>(c.arg(0));
    m = static_cast<int32_t>(c.u8(0x61B289u));
    if (x < sub(int32_t{0}, m))
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>((add((mul(c.s32(0x3C118Cu), 2)), m)) < x);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e0b18.c

// func_002E0B18
template <class Env>
bool f2E0B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t v1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a0 >= c.s32(0x3C1180u))
    {
        goto L1_ret1;
    }
    a0 = (sub(c.s32(0x3C1180u), a0));
    v1 = static_cast<int32_t>(c.u8(0x61B288u));
    v0 = (mul(a1, v1));
    if (a0 >= v0)
    {
        goto L2_ret0;
    }
    a0 = (quotient(a0, v1));
    if (a0 >= 0)
    {
        goto L3_positive;
    }
    L1_ret1:;
    result = 1;
    goto done;
    L3_positive:;
    c.put8((0x61B298u + static_cast<uint32_t>(a0)), 0);
    L2_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e0b78.c

// func_002E0B78
template <class Env>
bool f2E0B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t w{};
    int32_t h{};
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    uint32_t fmt{};
    uint32_t args{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    w = static_cast<int32_t>(c.arg(0));
    h = static_cast<int32_t>(c.arg(1));
    a0 = static_cast<int32_t>(c.arg(2));
    a1 = static_cast<int32_t>(c.arg(3));
    a2 = static_cast<int32_t>(c.arg(4));
    a3 = static_cast<int32_t>(c.arg(5));
    a4 = static_cast<int32_t>(c.arg(6));
    fmt = static_cast<uint32_t>(c.arg(7));
    args = c.u32(c.frame.entrySp);
    c.call(0x2E0AD8u, 0x2E0BC0u, {I(a3)}); // func_002E0AD8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x2E0AE0u, 0x2E0BD0u, {I(a1)}); // func_002E0AE0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x2E13D8u, 0x2E0BE4u, {I((w & 255)), I((h & 255))}); // Moji_size_set
    c.call(0x3A7AE8u, 0x2E0BFCu, {I(0x61B298u), I(fmt), I(args)}); // vsprintf
    t3 = static_cast<int32_t>(c.v0());
    n = t3;
    if ((add(n, 1)) >= 512)
    {
        c.put32(0x11111111u, 0);
    }
    c.call(0x2E0B18u, 0x2E0C20u, {I(a0), I(n)}); // func_002E0B18
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        goto done;
    }
    c.call(0x2E0F18u, 0x2E0C40u, {I(0x61B298u), I(a0), I(a1), I(static_cast<uint32_t>(a2)), I(a4)}); // func_002E0F18
    c.call(0x2E13D8u, 0x2E0C4Cu, {I(0), I(0)}); // Moji_size_set
done:
    return c.leave();
}

// ---- src/cod/002e0c80.c

// func_002E0C80
template <class Env>
bool f2E0C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    uint32_t fmt{};
    uint32_t args{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    fmt = static_cast<uint32_t>(c.arg(5));
    args = static_cast<uint32_t>(c.arg(6));
    c.call(0x2E0AD8u, 0x2E0CC0u, {I(a3)}); // func_002E0AD8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x2E0AE0u, 0x2E0CD0u, {I(a1)}); // func_002E0AE0
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x3A7AE8u, 0x2E0CF0u, {I(0x61B298u), I(fmt), I(args)}); // vsprintf
    t3 = static_cast<int32_t>(c.v0());
    n = t3;
    if ((add(n, 1)) >= 512)
    {
        c.put32(0x11111111u, 0);
    }
    c.call(0x2E0B18u, 0x2E0D14u, {I(a0), I(n)}); // func_002E0B18
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        goto done;
    }
    c.call(0x2E0F18u, 0x2E0D34u, {I(0x61B298u), I(a0), I(a1), I(static_cast<uint32_t>(a2)), I(a4)}); // func_002E0F18
done:
    return c.leave();
}

// ---- ours/2E0D60.c

// printf_2E0D60
template <class Env>
bool f2E0D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t d{};
    int32_t e{};
    int32_t f{};
    uint32_t format{};
    int64_t first{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    d = static_cast<int32_t>(c.arg(3));
    e = static_cast<int32_t>(c.arg(4));
    f = static_cast<int32_t>(c.arg(5));
    format = static_cast<uint32_t>(c.arg(6));
    first = static_cast<int64_t>(c.arg(7));
    c.put64((sp + 0x68u), first);
    c.put32(sp, (sp + 0x68u));
    c.call(0x2E0B78u, 0x2E0D90u, {I(a), I(b), I(c_), I(d), I(e), I(f), I(0), I(format)}, {}, 1); // func_002E0B78
done:
    return c.leave();
}

// ---- ours/2E0DA8.c

// printf_2E0DA8
template <class Env>
bool f2E0DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t x{};
    int32_t y{};
    int32_t arg2{};
    int32_t arg3{};
    uint32_t fmt{};
    int64_t v0{};
    int64_t v1{};
    int64_t v2{};
    x = static_cast<int32_t>(c.arg(0));
    y = static_cast<int32_t>(c.arg(1));
    arg2 = static_cast<int32_t>(c.arg(2));
    arg3 = static_cast<int32_t>(c.arg(3));
    fmt = static_cast<uint32_t>(c.arg(4));
    v0 = static_cast<int64_t>(c.arg(5));
    v1 = static_cast<int64_t>(c.arg(6));
    v2 = static_cast<int64_t>(c.arg(7));
    c.put64((sp + 0x58u), v0);
    c.put64((sp + 0x60u), v1);
    c.put64((sp + 0x68u), v2);
    c.call(0x2E0C80u, 0x2E0DDCu, {I(x), I(y), I(arg2), I(arg3), I(0), I(fmt), I((sp + 0x58u))}); // func_002E0C80
done:
    return c.leave();
}

// ---- ours/2E0DE8.c

// func_002E0DE8
template <class Env>
bool f2E0DE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t x{};
    int16_t y{};
    int32_t color{};
    uint32_t fmt{};
    int64_t v0{};
    int64_t v1{};
    int64_t v2{};
    int64_t v3{};
    int32_t cellH{};
    int32_t cellW{};
    int16_t py{};
    int16_t px{};
    int32_t n{};
    int32_t room{};
    int32_t t1{};
    x = static_cast<int16_t>(c.arg(0));
    y = static_cast<int16_t>(c.arg(1));
    color = static_cast<int32_t>(c.arg(2));
    fmt = static_cast<uint32_t>(c.arg(3));
    v0 = static_cast<int64_t>(c.arg(4));
    v1 = static_cast<int64_t>(c.arg(5));
    v2 = static_cast<int64_t>(c.arg(6));
    v3 = static_cast<int64_t>(c.arg(7));
    cellH = 8;
    cellW = 8;
    py = static_cast<int16_t>((mul(static_cast<int32_t>(y), cellH)));
    px = static_cast<int16_t>((mul(static_cast<int32_t>(x), cellW)));
    c.put64((sp + 0xB0u), v0);
    c.put64((sp + 0xB8u), v1);
    c.put64((sp + 0xC0u), v2);
    c.put64((sp + 0xC8u), v3);
    if ((((static_cast<int32_t>(py) < sub(int32_t{0}, cellH)) || (static_cast<int32_t>(py) > (add((mul(c.s32(0x3C118Cu), 2)), cellH)))) || (static_cast<int32_t>(px) >= c.s32(0x3C1180u))))
    {
        goto done;
    }
    c.call(0x3A7AE8u, 0x2E0E8Cu, {I(0x61B298u), I(fmt), I((sp + 0xB0u))}); // vsprintf
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    if ((add(n, 1)) >= 512)
    {
        c.put32(0x11111111u, 0);
    }
    room = (sub(c.s32(0x3C1180u), static_cast<int32_t>(px)));
    if (room < (mul(n, cellW)))
    {
        room = quotient(room, cellW);
        if (room < 0)
        {
            goto done;
        }
        c.put8((0x61B298u + static_cast<uint32_t>(room)), 0);
    }
    c.call(0x2E0F18u, 0x2E0EF4u, {I(0x61B298u), I(static_cast<int32_t>(px)), I(static_cast<int32_t>(py)), I(color), I(0)}); // func_002E0F18
done:
    return c.leave();
}

// ---- src/cod/002e0f18.c

// func_002E0F18
template <class Env>
bool f2E0F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t str{};
    int32_t x{};
    int32_t y{};
    uint32_t color{};
    int32_t depth{};
    uint32_t w{};
    uint32_t h{};
    int32_t noAlphaTest{};
    uint32_t z{};
    uint32_t cell{};
    uint32_t u{};
    uint32_t t{};
    int8_t ch{};
    [[maybe_unused]] uint32_t once0{};
    uint16_t t1{};
    uint16_t t2{};
    int32_t t3{};
    str = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    color = static_cast<uint32_t>(c.arg(3));
    depth = static_cast<int32_t>(c.arg(4));
    w = static_cast<uint32_t>(c.u8(0x61B288u));
    h = static_cast<uint32_t>(c.u8(0x61B289u));
    if (color < 0x10u)
    {
        if ((color & 8u) != 0)
        {
            noAlphaTest = 0;
        }
        else
        {
            noAlphaTest = 1;
        }
        color = c.u32((0x3C3B60u + (color & 7u) * 4u));
    }
    else
    {
        noAlphaTest = 1;
    }
    z = static_cast<uint32_t>((sub(0xFFFF, depth)));
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.s8(str)) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(0x61B292u)) > 2048)
            {
                goto done;
            }
            ch = c.s8(str);
            if (static_cast<int32_t>(ch) == 10)
            {
                t1 = c.u16(0x61B290u);
                c.put16(0x61B28Cu, t1);
                x = static_cast<int32_t>(t1);
                t2 = static_cast<uint16_t>(add(static_cast<int32_t>(c.u16(0x61B28Eu)), 8));
                c.put16(0x61B28Eu, t2);
                y = static_cast<int32_t>(t2);
            }
            else
            {
                if (static_cast<int32_t>(ch) != 32)
                {
                    c.call(0x2E12D8u, 0x2E1040u, {I8(ch)}); // sp_char_ck
                    t3 = static_cast<int32_t>(c.v0());
                    cell = static_cast<uint32_t>((sub(t3, 32)));
                    u = ((cell & 0x1Fu) * 8u);
                    t = ((cell & 0xE0u) >> 2);
                    c.putF(sp, toFloat(x));
                    c.putF((sp + 0x4u), toFloat(y));
                    c.put32((sp + 0x20u), 0);
                    c.putF((sp + 0x8u), unsignedToFloat(z));
                    c.putF((sp + 0xCu), 1.0f);
                    c.putF((sp + 0x10u), unsignedToFloat((static_cast<uint32_t>(x) + w)));
                    c.putF((sp + 0x14u), unsignedToFloat((static_cast<uint32_t>(y) + h)));
                    c.putF((sp + 0x18u), unsignedToFloat(z));
                    c.putF((sp + 0x1Cu), 1.0f);
                    c.putF((sp + 0x24u), (fmul(unsignedToFloat(u), 0.00390625f)));
                    c.putF((sp + 0x28u), (fmul(unsignedToFloat(t), 0.03125f)));
                    c.putF((sp + 0x2Cu), (fmul(unsignedToFloat((u + 8u)), 0.00390625f)));
                    c.putF((sp + 0x30u), (fmul(unsignedToFloat((t + 8u)), 0.03125f)));
                    c.put32((sp + 0x20u), 1);
                    if (noAlphaTest != 0)
                    {
                        c.put32((sp + 0x20u), 33);
                        c.put64((sp + 0x50u), UINT64_C(0x50000));
                    }
                    c.call(0x15DB30u, 0x2E126Cu, {I(sp), I(color), I(0x0u), I((sp + 0x20u)), I(8), I(1)}); // func_0015DB30
                    c.put16(0x61B292u, static_cast<uint16_t>(c.u16(0x61B292u) + 1));
                }
                x = add(x, static_cast<int32_t>(c.u8(0x61B288u)));
            }
            str = str + 1u;
        }
    }
    c.put16(0x61B28Cu, static_cast<uint16_t>(x));
done:
    return c.leave();
}

// ---- src/cod/001fd6b8.c

// sp_char_ck
template <class Env>
bool f2E12D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t c_{};
    int32_t result{};
    c_ = static_cast<int8_t>(c.arg(0));
    switch (static_cast<int32_t>(c_))
    {
        case 1:;
        result = 125;
        goto done;
        case 2:;
        result = 96;
        goto done;
        case 3:;
        result = 124;
        goto done;
        case 4:;
        result = 123;
        goto done;
    }
    result = static_cast<int32_t>(c_);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/2E1348.c

// FileBuf_init
template <class Env>
bool f2E1348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fb{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    fb = 0x61B280u;
    c.put16((fb + 0xAu), 0);
    c.put8((fb + 0x8u), 8u);
    c.put8((fb + 0x9u), 8u);
    t1 = km_font_block(c, 0x1000, 64, 0x754200u);
    if (t1 != 0)
    {
        t2 = km_block(c);
        c.put32((fb + 0x14u), t2);
    }
    else
    {
        c.call(0x30EE08u, 0x2E1380u, {I(0x1000u), I(0x40u), I(0x754200u)}); // _MemoryAlloc
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((fb + 0x14u), t3);
    }
    if ((c.u32(0x747A34u) & 0x4000u) == 0u)
    {
        c.call(0x1FFD00u, 0x2E13ACu, {I(0x580D40u), I(0x44E030u), I(c.u32((fb + 0x14u)))}); // LoadEntryByValue_1FFD00
    }
    else
    {
        c.call(0x1FFD00u, 0x2E13C8u, {I(0x580D40u), I(0x44E040u), I(c.u32((fb + 0x14u)))}); // LoadEntryByValue_1FFD00
    }
done:
    return c.leave();
}

// ---- src/cod/002e13d8.c

// Moji_size_set
template <class Env>
bool f2E13D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t w{};
    int32_t h{};
    w = static_cast<int32_t>(c.arg(0));
    h = static_cast<int32_t>(c.arg(1));
    w = w & 255;
    if (w != 0)
    {
        h = h & 255;
        if (h != 0)
        {
            c.put8(0x61B288u, static_cast<uint8_t>(w));
            c.put8(0x61B289u, static_cast<uint8_t>(h));
            goto done;
        }
    }
    c.put8(0x61B288u, 8u);
    c.put8(0x61B289u, 8u);
done:
    return c.leave();
}

// ---- src/cod/001468b0.c

// Hermite3_interpolate
template <class Env>
bool f2E1468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ret{};
    uint32_t tmp{};
    uint32_t p0{};
    uint32_t p1{};
    float t{};
    float t1{};
    float t2{};
    float t3{};
    uint32_t result{};
    __m128 vf4 = c.vf(4);
    ret = static_cast<uint32_t>(c.arg(0));
    tmp = static_cast<uint32_t>(c.arg(1));
    p0 = static_cast<uint32_t>(c.arg(2));
    p1 = static_cast<uint32_t>(c.arg(3));
    t = c.argF(0);
    c.call(0x2E1528u, 0x2E14B4u, {}, {t, c.f32(p0), c.f32(p1), 0.0f, 0.0f}); // ESLib_ESHermite
    t1 = c.f0();
    c.putF(tmp, t1);
    c.call(0x2E1528u, 0x2E14D0u, {}, {t, c.f32((p0 + 0x4u)), c.f32((p1 + 0x4u)), 0.0f, 0.0f}); // ESLib_ESHermite
    t2 = c.f0();
    c.putF((tmp + 0x4u), t2);
    c.call(0x2E1528u, 0x2E14ECu, {}, {t, c.f32((p0 + 0x8u)), c.f32((p1 + 0x8u)), 0.0f, 0.0f}); // ESLib_ESHermite
    t3 = c.f0();
    c.putF((tmp + 0x8u), t3);
    vf4 = c.quad(tmp);
    c.putQuad(ret, vf4);
    result = ret;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fb7d8.c

// ESLib_ESHermite
template <class Env>
bool f2E1528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float t{};
    float p0{};
    float p1{};
    float m0{};
    float m1{};
    float t2_{};
    float t3_{};
    float a{};
    float b{};
    float c_{};
    float h00{};
    float h01{};
    float h10{};
    float result{};
    t = c.argF(0);
    p0 = c.argF(1);
    p1 = c.argF(2);
    m0 = c.argF(3);
    m1 = c.argF(4);
    t2_ = (fmul(t, t));
    t3_ = (fmul(t2_, t));
    a = (fmul(t2_, 3.0f));
    b = (fadd(t3_, t3_));
    c_ = (fsub(t3_, t2_));
    h00 = (fsub(b, a));
    h01 = (fadd(fneg(b), a));
    h10 = (fadd((fsub(c_, t2_)), t));
    result = (fadd((fadd((fadd((fadd((fmul(h00, p0)), p0)), (fmul(p1, h01)))), (fmul(m0, h10)))), (fmul(m1, c_))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/001a4430.c

// ESLib_ESCatMullRom
template <class Env>
bool f2E1580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    float t{};
    float p0{};
    float p1{};
    float p2{};
    float p3{};
    uint32_t vp{};
    float t2_{};
    float t3_{};
    float result{};
    t = c.argF(0);
    p0 = c.argF(1);
    p1 = c.argF(2);
    p2 = c.argF(3);
    p3 = c.argF(4);
    vp = (sp + 0x40u);
    t2_ = (fmul(t, t));
    t3_ = (fmul(t2_, t));
    c.copy(sp, 0x44E050u, 0x40u);
    c.putF((sp + 0x40u), t3_);
    c.putF((sp + 0x44u), t2_);
    c.putF((sp + 0x48u), t);
    c.putF((vp + 0xCu), 1.0f);
    c.call(0x30A2B0u, 0x2E1664u, {I(vp), I(sp), I(vp)}); // sceVu0ApplyMatrix
    result = (fadd((fadd((fadd((fmul(p0, c.f32((sp + 0x40u)))), (fmul(p1, c.f32((sp + 0x44u)))))), (fmul(p2, c.f32((sp + 0x48u)))))), (fmul(p3, c.f32((sp + 0x4Cu))))));
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/0028b148.c

// esp01__dtor
template <class Env>
bool f2E16B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44E090u);
    c.call(0x2FBE28u, 0x2E16CCu, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002c7f88.c

// func_002E16D8
template <class Env>
bool f2E16D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t p{};
    int32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    p = c.u32((this_ + 0x110u));
    c.putF((this_ + 0x2B0u), c.f32((p + 0x13Cu)));
    c.putF((this_ + 0x2B4u), c.f32((p + 0x140u)));
    c.putF((this_ + 0x2B8u), c.f32((p + 0x144u)));
    c.putF((this_ + 0x2BCu), c.f32((p + 0x148u)));
    c.put32((this_ + 0x2C0u), c.s32((p + 0x16Cu)));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002E1710
template <class Env>
bool f2E1710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2E1720u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- src/cod/002e1730.c

// func_002E1730
template <class Env>
bool f2E1730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t f{};
    uint8_t s1{};
    int32_t s2{};
    float h{};
    float t{};
    float r{};
    float g{};
    float b{};
    float a{};
    uint32_t p{};
    float t1{};
    uint32_t p_2{};
    uint32_t p_3{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if ((c.s32((s0 + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    f = c.s32((c.u32((s0 + 0x110u)) + 0x4u));
    if (f < 0)
    {
        if (!((f & 0x40000000) != 0))
        {
            c.callAt(c.u32((c.u32((s0 + 0xF0u)) + 0x84u)), 0x2E1798u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((s0 + 0xF0u)) + 0x80u))))))});
        }
        c.call(0x2B62E0u, 0x2E17A4u, {I(sp), I(a0)}); // CopyVec16From20_B62E0
        s1 = c.u8((s0 + 0x247u));
        s2 = c.s32((s0 + 0x118u));
        c.copy((sp + 0x10u), (s0 + 0x188u), 0x10u);
        vf4 = c.quad(sp);
        c.putQuad((sp + 0x20u), vf4);
        p = c.u32((s0 + 0x110u));
        h = c.f32((p + 0x29Cu));
        if (static_cast<int32_t>(c.u8((p + 0x295u))) != 0)
        {
            c.call(0x1F7EF0u, 0x2E17ECu, {}, {c.f32((s0 + 0x258u))}); // capVu0Sin
            t1 = c.f0();
            h = (fadd(h, (fmul((fmul(t1, toFloat(static_cast<int32_t>(c.u8((c.u32((s0 + 0x110u)) + 0x294u)))))), 0.078431375f))));
        }
        t = (fadd((fmul(h, 0.05f)), 1.0f));
        c.putF((sp + 0x20u), (fmul(c.f32((sp + 0x20u)), t)));
        c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x24u)), t)));
        c.call(0x2B61D8u, 0x2E1858u, {I(a0), I((sp + 0x20u))}); // cNode_setLocalScale
        p_2 = c.u32((s0 + 0x110u));
        c.put8((s0 + 0x247u), c.u8((p_2 + 0x296u)));
        if ((c.s32((p_2 + 0x4u)) & 0x8000000) != 0)
        {
            c.put32((s0 + 0x118u), c.s32((s0 + 0x25Cu)));
        }
        if ((c.s32((c.u32((s0 + 0x110u)) + 0x4u)) & 0x20000000) != 0)
        {
            g = 1.0f;
            r = g;
            b = g;
        }
        else
        {
            r = c.f32((sp + 0x10u));
            g = c.f32((sp + 0x14u));
            b = c.f32((sp + 0x18u));
        }
        p_3 = c.u32((s0 + 0x110u));
        a = 1.0f;
        if (!((c.s32((p_3 + 0x4u)) & 0x10000000) != 0))
        {
            a = c.f32((sp + 0x1Cu));
        }
        c.putF((s0 + 0x188u), (fmul((fmul(toFloat(static_cast<int32_t>(c.u8((p_3 + 0x298u)))), 0.003921569f)), r)));
        c.putF((s0 + 0x18Cu), (fmul((fmul(toFloat(static_cast<int32_t>(c.u8((p_3 + 0x299u)))), 0.003921569f)), g)));
        c.putF((s0 + 0x190u), (fmul((fmul(toFloat(static_cast<int32_t>(c.u8((p_3 + 0x29Au)))), 0.003921569f)), b)));
        if (static_cast<int32_t>(c.u8((p_3 + 0x29Bu))) == 0)
        {
            c.putF((s0 + 0x194u), a);
        }
        else
        {
            c.putF((s0 + 0x194u), (fmul((fmul(a, toFloat(static_cast<int32_t>(c.u8((p_3 + 0x29Bu)))))), 0.003921569f)));
        }
        c.callAt(c.u32((c.u32((s0 + 0xF0u)) + 0x84u)), 0x2E1970u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((s0 + 0xF0u)) + 0x80u))))))});
        c.call(0x2B61D8u, 0x2E197Cu, {I(a0), I(sp)}); // cNode_setLocalScale
        c.copy((s0 + 0x188u), (sp + 0x10u), 0x10u);
        c.put8((s0 + 0x247u), s1);
        c.put32((s0 + 0x118u), s2);
        if ((c.s32((c.u32((s0 + 0x110u)) + 0x4u)) & 0x40000000) != 0)
        {
            c.callAt(c.u32((c.u32((s0 + 0xF0u)) + 0x84u)), 0x2E19D0u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((s0 + 0xF0u)) + 0x80u))))))});
        }
    }
    else
    {
        c.callAt(c.u32((c.u32((s0 + 0xF0u)) + 0x84u)), 0x2E19E8u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((s0 + 0xF0u)) + 0x80u))))))});
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ours/2E1A08.c

// func_002E1A08
template <class Env>
bool f2E1A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t scaled{};
    int32_t depth{};
    int32_t tex{};
    int32_t i{};
    uint32_t red{};
    uint32_t green{};
    uint32_t blue{};
    uint32_t alpha{};
    float fade{};
    float du{};
    float dv{};
    float u0{};
    float v0{};
    float u1{};
    float v1{};
    uint32_t packet{};
    uint32_t p{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    float t3{};
    __m128i g4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t self_3{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    uint32_t o{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t10{};
    uint64_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    scaled = 0;
    if ((c.u32((self + 0x11Cu)) & 0x800000u) != 0)
    {
        goto done;
    }
    if ((((c.u32((self + 0x114u)) != 0) && ((c.s32((c.u32((self + 0x114u)) + 0x250u)) & 2) != 0)) && (!((c.u32((self + 0x11Cu)) & 0x80u) != 0))))
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    self_2 = self;
    {
        if (c.u32((self_2 + 0x120u)) == 0x0u)
        {
            t1 = 0;
            goto end1;
        }
        if (c.s32((c.u32((c.u32((self_2 + 0x120u)) + 0xCu)) + 0x250u)) < 0)
        {
            c.put32((self_2 + 0x120u), 0x0u);
            t1 = 0;
            goto end1;
        }
        c.call(0x307118u, 0x2E1AB4u, {I(c.u32((self_2 + 0x120u)))}); // func_00307118
        t2 = static_cast<int32_t>(c.v0());
        t1 = static_cast<int32_t>(t2 == 1);
        goto end1;
    }
end1:;
    if (((t1 != 0) && ((c.s32((c.u32((self + 0x120u)) + 0x10u)) & 1) != 0)))
    {
        scaled = 1;
        c.call(0x2B62E0u, 0x2E1AFCu, {I((sp + 0x10u)), I(self)}); // CopyVec16From20_B62E0
        d = sp;
        s = (sp + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        vf4 = c.quad(sp);
        c.putQuad((sp + 0x10u), vf4);
        t3 = c.f32((c.u32((self + 0x120u)) + 0x4u));
        vf4 = c.quad((sp + 0x10u));
        g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t3)));
        vf5 = hold(_mm_castsi128_ps(g4));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x2B61D8u, 0x2E1B48u, {I(self), I((sp + 0x10u))}); // cNode_setLocalScale
    }
    if ((c.u32((self + 0x11Cu)) & 0x1000000u) != 0)
    {
        c.call(0x2FE0D8u, 0x2E1B84u, {I(self), I(0x61B500u)}); // func_002FE0D8
        t5 = static_cast<int32_t>(c.v0());
        depth = t5;
    }
    else
    {
        c.call(0x2FE8A0u, 0x2E1B6Cu, {I(self), I(0x61B500u)}); // func_002FE8A0
        t6 = static_cast<int32_t>(c.v0());
        depth = t6;
    }
    if (scaled != 0)
    {
        c.call(0x2B61D8u, 0x2E1B9Cu, {I(self), I(sp)}); // cNode_setLocalScale
    }
    if (depth < 0)
    {
        goto done;
    }
    fade = 1.0f;
    if (static_cast<int32_t>(c.u8((self + 0x24Au))) != 0)
    {
        if (depth < (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2)))
        {
            goto done;
        }
        if (depth < (mul((add(static_cast<int32_t>(c.u8((self + 0x24Au))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2)))
        {
            fade = (fdiv(toFloat((sub(depth, (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2))))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (static_cast<int32_t>(c.u16((self + 0x276u))) != 0)
    {
        if (depth > (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2)))
        {
            goto done;
        }
        if (depth > (mul((sub(static_cast<int32_t>(c.u16((self + 0x276u))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2)))
        {
            fade = (fdiv(fabsF(toFloat((sub(depth, (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2)))))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0x24Cu))) != 0)
    {
        fade = fmul(fade, (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu)))))));
    }
    self_3 = self;
    {
        if (c.u32((self_3 + 0x120u)) == 0x0u)
        {
            t7 = 0;
            goto end3;
        }
        if (c.s32((c.u32((c.u32((self_3 + 0x120u)) + 0xCu)) + 0x250u)) < 0)
        {
            c.put32((self_3 + 0x120u), 0x0u);
            t7 = 0;
            goto end3;
        }
        c.call(0x307118u, 0x2E1CA4u, {I(c.u32((self_3 + 0x120u)))}); // func_00307118
        t8 = static_cast<int32_t>(c.v0());
        t7 = static_cast<int32_t>(t8 == 1);
        goto end3;
    }
end3:;
    if (((t7 != 0) && ((c.s32((c.u32((self + 0x120u)) + 0x10u)) & 2) != 0)))
    {
        fade = fmul(fade, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    c.call(0x151398u, 0x2E1D08u, {I(0x4664A0u), I(c.s32((self + 0x118u))), I((static_cast<int32_t>(c.s8((self + 0x101u))) >= 3 ? 2 : 1))}); // func_00151398
    t9 = static_cast<int32_t>(c.v0());
    tex = t9;
    c.call(0x2D5080u, 0x2E1D3Cu, {I(((0x4A4128u + static_cast<uint32_t>(tex) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u)), I((sp + 0x50u)), I((sp + 0x54u))}); // func_002D5080
    du = (fdiv(toFloat((quotient(c.s32((sp + 0x50u)), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32((sp + 0x50u)))));
    dv = (fdiv(toFloat((quotient(c.s32((sp + 0x54u)), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32((sp + 0x54u)))));
    u0 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), du));
    v0 = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dv));
    if ((c.u32((self + 0x11Cu)) & 0x10000000u) != 0)
    {
        u0 = fadd(u0, du);
        du = fneg(du);
    }
    if ((c.u32((self + 0x11Cu)) & 0x8000000u) != 0)
    {
        v0 = fadd(v0, dv);
        dv = fneg(dv);
    }
    c.copy((sp + 0x10u), (self + 0x188u), 0x10u);
    c.putF((sp + 0x10u), fmul(c.f32((sp + 0x10u)), 128.0f));
    c.putF((sp + 0x14u), fmul(c.f32((sp + 0x14u)), 128.0f));
    c.putF((sp + 0x18u), fmul(c.f32((sp + 0x18u)), 128.0f));
    c.putF((sp + 0x1Cu), fmul(c.f32((sp + 0x1Cu)), 128.0f));
    c.copy(sp, (sp + 0x10u), 0x10u);
    if (flt(c.f32(sp), 0.0f))
    {
        c.putF(sp, 0.0f);
    }
    if (flt(c.f32((sp + 0x4u)), 0.0f))
    {
        c.putF((sp + 0x4u), 0.0f);
    }
    if (flt(c.f32((sp + 0x8u)), 0.0f))
    {
        c.putF((sp + 0x8u), 0.0f);
    }
    if (flt(c.f32((sp + 0xCu)), 0.0f))
    {
        c.putF((sp + 0xCu), 0.0f);
    }
    if (flt(255.0f, c.f32(sp)))
    {
        c.putF(sp, 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0x4u))))
    {
        c.putF((sp + 0x4u), 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0x8u))))
    {
        c.putF((sp + 0x8u), 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0xCu))))
    {
        c.putF((sp + 0xCu), 255.0f);
    }
    if (((c.u32((self + 0x114u)) != 0) && (!((c.u32((self + 0x11Cu)) & 0x80u) != 0))))
    {
        o = c.u32((self + 0x114u));
        c.putF((sp + 0xCu), fmul(c.f32((sp + 0xCu)), (fmul((fmul((fmul(c.f32((o + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2BCu)))), 255.0f))))));
    }
    else
    {
        c.putF((sp + 0xCu), fmul(c.f32((sp + 0xCu)), fade));
    }
    red = static_cast<uint32_t>((toInt(c.f32(sp)) & 255));
    green = static_cast<uint32_t>((toInt(c.f32((sp + 0x4u))) & 255));
    blue = static_cast<uint32_t>((toInt(c.f32((sp + 0x8u))) & 255));
    alpha = static_cast<uint32_t>((toInt(c.f32((sp + 0xCu))) & 255));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(((sp + static_cast<uint32_t>(i)) + 0x10u), static_cast<uint8_t>(toInt((fmul(toFloat(static_cast<int32_t>(red)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            c.put8(((sp + static_cast<uint32_t>(i)) + 0x20u), static_cast<uint8_t>(toInt((fmul(toFloat(static_cast<int32_t>(green)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            c.put8(((sp + static_cast<uint32_t>(i)) + 0x30u), static_cast<uint8_t>(toInt((fmul(toFloat(static_cast<int32_t>(blue)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            c.put8(((sp + static_cast<uint32_t>(i)) + 0x40u), static_cast<uint8_t>((c.s32((self + 0x2C0u)) != 0 ? static_cast<uint32_t>(toInt((fmul(toFloat(static_cast<int32_t>(alpha)), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))) : alpha)));
        }
        i = add(i, 1);
    }
    c.call(0x15B0F0u, 0x2E20B0u, {I(384)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t10 = static_cast<uint32_t>(c.v0());
    packet = t10;
    if (packet == 0x0u)
    {
        goto done;
    }
    c.put64(packet, UINT64_C(0x10000017));
    c.put64((packet + 0x8u), UINT64_C(0x5000001700000000));
    p = (packet + 0x10u);
    c.put32(0x61B7A0u, 0x0u);
    c.put64(p, UINT64_C(0x102E400000000006));
    c.put64((p + 0x8u), UINT64_C(0xE));
    c.put64((p + 0x10u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | (static_cast<uint64_t>(((c.u32((c.u32((self + 0x110u)) + 0x4u)) & 0x1000u) != 0 ? 0u : 0xFF000000u)) << 32)));
    c.put64((p + 0x18u), UINT64_C(0x4C));
    c.put64((p + 0x20u), UINT64_C(0x0));
    c.put64((p + 0x28u), UINT64_C(0x8));
    c.put64((p + 0x30u), static_cast<uint64_t>(((((c.u32((self + 0x11Cu)) & 0x1000u) != 0) || (static_cast<int32_t>(c.s8((self + 0x101u))) == 4)) ? 0x3000D : 0x5000D)));
    c.put64((p + 0x38u), UINT64_C(0x47));
    c.put64((p + 0x40u), (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(static_cast<int32_t>((c.u32((self + 0x11Cu)) & 0x80000u) == 0u)) << 32)));
    c.put64((p + 0x48u), UINT64_C(0x4E));
    c.call(0x3002B0u, 0x2E21F4u, {I(self), I((p + 0x50u))}); // func_003002B0
    c.call(0x151368u, 0x2E2208u, {I(0x4664A0u), I(tex)}); // func_00151368
    t11 = static_cast<uint64_t>(c.v0());
    c.put64((p + 0x60u), t11);
    c.put64((p + 0x68u), UINT64_C(0x6));
    if (c.u32(0x61B7A0u) != 0)
    {
        t12 = c.u32(0x61B7A0u);
        c.put16(t12, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t12)) & 0xFFFE));
    }
    c.put64((p + 0x70u), UINT64_C(0x100000000000800C));
    c.put64((p + 0x78u), UINT64_C(0xE));
    p = p + (static_cast<uint32_t>(16) * 8u);
    u1 = (fadd(u0, du));
    v1 = (fadd(v0, dv));
    c.putF(p, (fmul(u0, c.f32(0x61B7A8u))));
    c.putF((p + 0x4u), (fmul(v0, c.f32(0x61B7A8u))));
    c.put64((p + 0x8u), UINT64_C(0x2));
    c.put64((p + 0x10u), ((((static_cast<uint64_t>(c.u8((sp + 0x10u))) | (static_cast<uint64_t>(c.u8((sp + 0x20u))) << 8)) | (static_cast<uint64_t>(c.u8((sp + 0x30u))) << 16)) | (static_cast<uint64_t>(c.u8((sp + 0x40u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7A8u)) << 32)));
    c.put64((p + 0x18u), UINT64_C(0x1));
    c.put64((p + 0x20u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32(0x61B500u)) | (shl(static_cast<int64_t>(c.s32(0x61B504u)), 16))) | (shl((static_cast<int64_t>(c.s32(0x61B508u)) >> 4), 32)))));
    c.put64((p + 0x28u), UINT64_C(0x5));
    p = p + (static_cast<uint32_t>(6) * 8u);
    c.putF(p, (fmul(u1, c.f32(0x61B7ACu))));
    c.putF((p + 0x4u), (fmul(v0, c.f32(0x61B7ACu))));
    c.put64((p + 0x8u), UINT64_C(0x2));
    c.put64((p + 0x10u), ((((static_cast<uint64_t>(c.u8((sp + 0x11u))) | (static_cast<uint64_t>(c.u8((sp + 0x21u))) << 8)) | (static_cast<uint64_t>(c.u8((sp + 0x31u))) << 16)) | (static_cast<uint64_t>(c.u8((sp + 0x41u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7ACu)) << 32)));
    c.put64((p + 0x18u), UINT64_C(0x1));
    c.put64((p + 0x20u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32(0x61B510u)) | (shl(static_cast<int64_t>(c.s32(0x61B514u)), 16))) | (shl((static_cast<int64_t>(c.s32(0x61B518u)) >> 4), 32)))));
    c.put64((p + 0x28u), UINT64_C(0x5));
    p = p + (static_cast<uint32_t>(6) * 8u);
    c.putF(p, (fmul(u0, c.f32(0x61B7B0u))));
    c.putF((p + 0x4u), (fmul(v1, c.f32(0x61B7B0u))));
    c.put64((p + 0x8u), UINT64_C(0x2));
    c.put64((p + 0x10u), ((((static_cast<uint64_t>(c.u8((sp + 0x12u))) | (static_cast<uint64_t>(c.u8((sp + 0x22u))) << 8)) | (static_cast<uint64_t>(c.u8((sp + 0x32u))) << 16)) | (static_cast<uint64_t>(c.u8((sp + 0x42u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7B0u)) << 32)));
    c.put64((p + 0x18u), UINT64_C(0x1));
    c.put64((p + 0x20u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32(0x61B520u)) | (shl(static_cast<int64_t>(c.s32(0x61B524u)), 16))) | (shl((static_cast<int64_t>(c.s32(0x61B528u)) >> 4), 32)))));
    c.put64((p + 0x28u), UINT64_C(0x5));
    p = p + (static_cast<uint32_t>(6) * 8u);
    c.putF(p, (fmul(u1, c.f32(0x61B7B4u))));
    c.putF((p + 0x4u), (fmul(v1, c.f32(0x61B7B4u))));
    c.put64((p + 0x8u), UINT64_C(0x2));
    c.put64((p + 0x10u), ((((static_cast<uint64_t>(c.u8((sp + 0x13u))) | (static_cast<uint64_t>(c.u8((sp + 0x23u))) << 8)) | (static_cast<uint64_t>(c.u8((sp + 0x33u))) << 16)) | (static_cast<uint64_t>(c.u8((sp + 0x43u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7B4u)) << 32)));
    c.put64((p + 0x18u), UINT64_C(0x1));
    c.put64((p + 0x20u), static_cast<uint64_t>(((static_cast<int64_t>(c.s32(0x61B530u)) | (shl(static_cast<int64_t>(c.s32(0x61B534u)), 16))) | (shl((static_cast<int64_t>(c.s32(0x61B538u)) >> 4), 32)))));
    c.put64((p + 0x28u), UINT64_C(0x5));
    p = p + (static_cast<uint32_t>(6) * 8u);
    if (c.u32(0x61B7A0u) != 0)
    {
        t13 = c.u32(0x61B7A0u);
        c.put16(t13, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t13)) & 0xFFFE));
    }
    c.put64(p, UINT64_C(0x1000000000008002));
    c.put64((p + 0x8u), UINT64_C(0xE));
    c.put64((p + 0x10u), UINT64_C(0x3A0000F8));
    c.put64((p + 0x18u), UINT64_C(0x4E));
    c.put64((p + 0x20u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x28u), UINT64_C(0x4C));
    c.call(0x2FF748u, 0x2E2510u, {I(self), I(depth), I(packet), I(0)}); // func_002FF748
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp01__tf
template <class Env>
bool f2E2558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7863B8u) == 0)
    {
        c.call(0x300148u, 0x2E257Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2E2594u, {I(0x7863B8u), I(0x44E120u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7863B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e25b0.c

// func_002E25B0
template <class Env>
bool f2E25B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t est{};
    int32_t result{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    __m128i g1{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2C4u), c.u32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x2C8u), c.u32((c.u32((self + 0x110u)) + 0x170u)));
    c.put8((self + 0x2D4u), c.u8((c.u32((self + 0x110u)) + 0x174u)));
    if (c.u32((self + 0x2C4u)) >= 3u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x2C8u)) >= 4u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2D4u))) != 0)
    {
        result = 0;
        goto done;
    }
    v = (self + 0x2B0u);
    x = c.f32((c.u32((self + 0x110u)) + 0x13Cu));
    y = c.f32((c.u32((self + 0x110u)) + 0x140u));
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    vf4 = c.quad((self + 0x2B0u));
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((self + 0x2B0u), vf4);
    c.put8((self + 0x2C0u), c.s8((c.u32((self + 0x110u)) + 0x18Cu)));
    c.put8((self + 0x2C1u), c.u8((c.u32((self + 0x110u)) + 0x18Du)));
    c.put8((self + 0x2C2u), c.s8((c.u32((self + 0x110u)) + 0x18Eu)));
    c.put8((self + 0x2C3u), c.u8((c.u32((self + 0x110u)) + 0x18Fu)));
    c.put8((self + 0x2D5u), c.u8((c.u32((self + 0x110u)) + 0x190u)));
    c.put8((self + 0x2D6u), c.u8((c.u32((self + 0x110u)) + 0x191u)));
    c.put8((self + 0x2D7u), c.u8((c.u32((self + 0x110u)) + 0x192u)));
    if (static_cast<int32_t>(c.s8((self + 0x2C0u))) != (-1))
    {
        c.call(0x306030u, 0x2E26A8u, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C1u))), 1)))}); // func_00306030
        t2 = static_cast<uint32_t>(c.v0());
        est = t2;
        if (est == 0x0u)
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E138u), I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I(static_cast<int32_t>(c.u8((self + 0x2C1u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
        if (c.s32(est) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E160u), I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I(static_cast<int32_t>(c.u8((self + 0x2C1u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x2D6u))) == 0)
        {
            c.call(0x2D9F68u, 0x2E279Cu, {I(self), I(0x44E198u), I(static_cast<int32_t>(c.u8((self + 0x2D6u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0x2C2u))) != (-1))
    {
        c.call(0x306030u, 0x2E272Cu, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C3u))), 1)))}); // func_00306030
        t3 = static_cast<uint32_t>(c.v0());
        est = t3;
        if (est == 0x0u)
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E1B8u), I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I(static_cast<int32_t>(c.u8((self + 0x2C3u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
        if (c.s32(est) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E1E0u), I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I(static_cast<int32_t>(c.u8((self + 0x2C3u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x2D7u))) == 0)
        {
            c.call(0x2D9F68u, 0x2E279Cu, {I(self), I(0x44E218u), I(static_cast<int32_t>(c.u8((self + 0x2D7u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    if (((static_cast<int32_t>(c.s16((self + 0x238u))) <= 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x293u))) == 0)))
    {
        c.put16((self + 0x238u), 255);
        c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 4u);
    }
    if (static_cast<int32_t>(c.u8((self + 0x2D5u))) != 0)
    {
        c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 4u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001946e0.c

// ModeObj_update
template <class Env>
bool f2E2800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E2814u, {I(self)}); // func_002FBED0
    if (((static_cast<int32_t>(c.u8((self + 0x2CCu))) ^ 1) & 1) != 0)
    {
        switch (static_cast<uint32_t>(c.s32((self + 0x2C4u))))
        {
            case 0u:;
            c.call(0x2E2C50u, 0x2E2854u, {I(self)}); // Pos_followGround
            goto done;
            case 1u:;
            c.call(0x2E2D40u, 0x2E2864u, {I(self)}); // cOmBase_dropTestB
            goto done;
            case 2u:;
            c.call(0x2E2E00u, 0x2E2874u, {I(self)}); // func_002E2E00
            goto done;
            default:;
            c.call(0x2FBE50u, 0x2E2884u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
            goto done;
        }
    }
    else
    {
        if ((c.u32((self + 0x2CCu)) & 4u) != 0)
        {
            if (static_cast<int32_t>(c.u8((self + 0x2D5u))) == 0)
            {
                c.put8((self + 0x24Cu), 30);
            }
            else
            {
                c.put8((self + 0x24Cu), static_cast<int8_t>(c.u8((self + 0x2D5u))));
            }
            c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) & 0xFFFFFFFBu);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002E28D0
template <class Env>
bool f2E28D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FEB18u, 0x2E28E0u, {}); // LinkObj_callLockOn
done:
    return c.leave();
}

// ---- src/cod/002e28f0.c

// func_002E28F0
template <class Env>
bool f2E28F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    float thr{};
    uint32_t self{};
    uint32_t e{};
    float h{};
    float t{};
    int32_t st{};
    uint32_t q_{};
    float t1{};
    uint32_t pw{};
    float x{};
    float y{};
    float z{};
    float t2{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    thr = c.argF(0);
    self = arg;
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.call(0x2B6160u, 0x2E2928u, {I((sp + 0x20u)), I(self)}); // StoreVecFromFieldB0_2B6160
    if ((1 != 0))
    {
        c.putF(sp, c.f32((sp + 0x20u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
    }
    c.call(0x2B62E0u, 0x2E2950u, {I((sp + 0x20u)), I(arg)}); // CopyVec16From20_B62E0
    h = (fmul(c.f32((sp + 0x24u)), 0.5f));
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    if (flt((fsub(c.f32((sp + 0x4u)), h)), thr))
    {
        st = c.s32((self + 0x2C8u));
        c.putF((sp + 0x4u), (fadd(thr, h)));
        if (((st == 1) || (st == 2)))
        {
            e = (sp + 0x30u);
            c.putF(e, 1.0f);
            c.putF((e + 0x4u), 1.0f);
            c.putF((e + 0x8u), 1.0f);
            c.putF((e + 0xCu), 1.0f);
            c.putQuad((sp + 0x40u), vf0);
            c.putQuad((sp + 0x50u), vf0);
            q_ = (e + 0x30u);
            c.putF(q_, 1.0f);
            c.putF((q_ + 0x4u), 1.0f);
            c.putF((q_ + 0x8u), 1.0f);
            c.putF((q_ + 0xCu), 1.0f);
            c.putF((e + 0x40u), 1.0f);
            c.put32((sp + 0x74u), 0);
            c.put32((sp + 0x78u), 0);
            c.put8((e + 0x4Cu), (-1));
            c.put8((sp + 0x7Du), 0);
            c.put8((sp + 0x7Eu), 0);
            c.put8((e + 0x4Fu), 0xFFu);
            c.put32((sp + 0x80u), 0);
            c.putQuad((sp + 0x90u), vf0);
            c.put16((sp + 0xA0u), 0);
            c.put16((sp + 0xA2u), 0);
            c.put8((sp + 0xA4u), 0u);
            c.put32((sp + 0xA8u), 0);
            c.putQuad((sp + 0x20u), vf0);
            c.putQuad((sp + 0xB0u), vf0);
            if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
            {
                c.putF((sp + 0x28u), 0.0f);
                c.putF((sp + 0x24u), 0.0f);
                c.putF((sp + 0x20u), 0.0f);
            }
            else
            {
                c.putF((sp + 0x28u), 0.0f);
                c.putF((sp + 0x20u), 0.0f);
                c.call(0x1F8180u, 0x2E2A70u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
                t1 = c.f0();
                c.putF((sp + 0x24u), t1);
            }
            if ((1 != 0))
            {
                c.putF((sp + 0xB0u), c.f32(sp));
                c.putF((sp + 0xB4u), c.f32((sp + 0x4u)));
                c.putF((sp + 0xB8u), c.f32((sp + 0x8u)));
            }
            c.putF((sp + 0xB4u), (fadd(thr, 0.65f)));
            c.putF((sp + 0x50u), c.f32((sp + 0xB0u)));
            c.putF((sp + 0x54u), c.f32((sp + 0xB4u)));
            c.putF((sp + 0x58u), c.f32((sp + 0xB8u)));
            c.putF((sp + 0x40u), c.f32((sp + 0x20u)));
            c.putF((sp + 0x44u), c.f32((sp + 0x24u)));
            c.putF((sp + 0x48u), c.f32((sp + 0x28u)));
            if (static_cast<int32_t>(c.s8((self + 0x2C0u))) != (-1))
            {
                c.call(0x306528u, 0x2E2B00u, {I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C1u))), 1))), I(0x0u), I((sp + 0x30u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((sp + 0xA4u), c.u8((self + 0x2D6u)));
                c.call(0x306528u, 0x2E2B30u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0x30u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            if (c.s32((self + 0x2C8u)) != 2)
            {
                c.call(0x2FBE50u, 0x2E2B58u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
                goto done;
            }
        }
        if (c.s32((self + 0x2C8u)) == 3)
        {
            c.call(0x2FBE50u, 0x2E2B58u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
            goto done;
        }
        pw = (sp + 0x20u);
        x = (fmul(c.f32((self + 0x124u)), c.f32((self + 0x2B0u))));
        y = (fmul(c.f32((self + 0x128u)), fneg(c.f32((self + 0x2B4u)))));
        z = (fmul(c.f32((self + 0x12Cu)), c.f32((self + 0x2B0u))));
        c.putF((self + 0x128u), y);
        c.putF((self + 0x124u), x);
        c.putF((self + 0x12Cu), z);
        c.putF((sp + 0x20u), x);
        c.putF((sp + 0x24u), y);
        c.putF((sp + 0x28u), z);
        c.putF((pw + 0xCu), 1.0f);
        c.call(0x1F7E28u, 0x2E2BACu, {I(pw)}); // capVu0LengthSq
        t2 = c.f0();
        t = fsqrt(t2);
        if (flt(t, 0.1f))
        {
            c.put32((self + 0x2CCu), c.s32((self + 0x2CCu)) | 1);
            c.putF((self + 0x12Cu), 0.0f);
            c.putF((self + 0x128u), 0.0f);
            c.putF((self + 0x124u), 0.0f);
            c.putF((self + 0x13Cu), 0.0f);
            c.putF((self + 0x138u), 0.0f);
            c.putF((self + 0x134u), 0.0f);
            c.putF((self + 0x180u), 0.0f);
            c.putF((self + 0x17Cu), 0.0f);
            c.putF((self + 0x178u), 0.0f);
        }
    }
    c.call(0x2B5FC8u, 0x2E2C34u, {I(self), I(sp)}); // cNode_setTranslationFromWorld
done:
    return c.leave();
}

// ---- src/cod/001efff8.c

// Pos_followGround
template <class Env>
bool f2E2C50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x2CCu)) & 2u) == 0u)
    {
        c.call(0x2B6160u, 0x2E2C7Cu, {I((sp + 0x30u)), I(self)}); // StoreVecFromFieldB0_2B6160
        vf4 = c.quad((sp + 0x30u));
        c.putQuad((sp + 0x40u), vf4);
        vf4 = c.quad((sp + 0x30u));
        c.putQuad((sp + 0x50u), vf4);
        c.putQuad((sp + 0x60u), vf0);
        c.putQuad((sp + 0x70u), vf0);
        c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
        c.putF((sp + 0x54u), fsub(c.f32((sp + 0x54u)), 11.0f));
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x2E2CFCu, {I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x70u)), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.putF((self + 0x2D0u), c.f32((sp + 0x64u)));
            c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 2u);
        }
    }
    if ((c.u32((self + 0x2CCu)) & 2u) != 0u)
    {
        c.call(0x2E28F0u, 0x2E2D2Cu, {I(self)}, {c.f32((self + 0x2D0u))}); // func_002E28F0
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001a7940.c

// cOmBase_dropTestB
template <class Env>
bool f2E2D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6160u, 0x2E2D5Cu, {I((sp + 0x30u)), I(self)}); // StoreVecFromFieldB0_2B6160
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x50u), vf4);
    c.putQuad((sp + 0x60u), vf0);
    c.putQuad((sp + 0x70u), vf0);
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
    c.putF((sp + 0x54u), fsub(c.f32((sp + 0x54u)), 11.0f));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2E2DDCu, {I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x70u)), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2E28F0u, 0x2E2DECu, {I(self)}, {c.f32((sp + 0x64u))}); // func_002E28F0
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ours/2E2E00.c

// func_002E2E00
template <class Env>
bool f2E2E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float speed{};
    float toward{};
    int32_t t1{};
    __m128i g2{};
    uint32_t p{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t v_5{};
    float t3{};
    float t4{};
    float t5{};
    float t6{};
    __m128i g7{};
    float t8{};
    __m128i g9{};
    float t10{};
    __m128i g11{};
    __m128i g12{};
    float t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    c.call(0x2B6160u, 0x2E2E44u, {I((sp + 0x70u)), I(self)}); // StoreVecFromFieldB0_2B6160
    c.putF((sp + 0x80u), c.f32((self + 0x124u)));
    c.putF((sp + 0x84u), c.f32((self + 0x128u)));
    c.putF((sp + 0x88u), c.f32((self + 0x12Cu)));
    c.putF((sp + 0x8Cu), 1.0f);
    c.putQuad((sp + 0xA0u), vf0);
    vf4 = c.quad((sp + 0x70u));
    vf5 = c.quad((sp + 0x80u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    c.putF((sp + 0x50u), c.f32((sp + 0x90u)));
    c.putF((sp + 0x54u), c.f32((sp + 0x94u)));
    c.putF((sp + 0x58u), c.f32((sp + 0x98u)));
    if ((((feq(c.f32((sp + 0x70u)), c.f32((sp + 0x50u))) && feq(c.f32((sp + 0x74u)), c.f32((sp + 0x54u)))) && feq(c.f32((sp + 0x78u)), c.f32((sp + 0x58u)))) && feq(c.f32((sp + 0x7Cu)), c.f32((sp + 0x5Cu)))))
    {
        goto done;
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2E2F44u, {I((sp + 0x50u)), I((sp + 0x70u)), I((sp + 0x40u)), I((sp + 0x60u)), I(3), I(36), I(0x0u), I(0)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0xA0u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad((sp + 0x90u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x2B5FC8u, 0x2E2FA0u, {I(self), I((sp + 0x40u))}); // cNode_setTranslationFromWorld
    if (((c.u32((self + 0x2C8u)) == 1u) || (c.u32((self + 0x2C8u)) == 2u)))
    {
        p = (sp + 0xB0u);
        {
            v = p;
            x = 1.0f;
            y = 1.0f;
            z = 1.0f;
            w = 1.0f;
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), w);
            }
            v_2 = (p + 0x10u);
            {
                c.putQuad(v_2, vf0);
            }
            v_3 = (p + 0x20u);
            {
                c.putQuad(v_3, vf0);
            }
            v_4 = (p + 0x30u);
            x_2 = 1.0f;
            y_2 = 1.0f;
            z_2 = 1.0f;
            w_2 = 1.0f;
            {
                c.putF(v_4, x_2);
                c.putF((v_4 + 0x4u), y_2);
                c.putF((v_4 + 0x8u), z_2);
                c.putF((v_4 + 0xCu), w_2);
            }
            c.putF((p + 0x40u), 1.0f);
            c.put32((p + 0x44u), 0);
            c.put32((p + 0x48u), 0);
            c.put8((p + 0x4Cu), (-1));
            c.put8((p + 0x4Du), 0);
            c.put8((p + 0x4Eu), 0);
            c.put8((p + 0x4Fu), 0xFFu);
            c.put32((p + 0x50u), 0);
            v_5 = (p + 0x60u);
            {
                c.putQuad(v_5, vf0);
            }
        }
        c.put16((sp + 0x120u), 0);
        c.put16((sp + 0x122u), 0);
        c.put8((sp + 0x124u), 0u);
        c.put32((sp + 0x128u), 0);
        c.putQuad((sp + 0x90u), vf0);
        if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
        {
            c.putF((sp + 0x98u), 0.0f);
            c.putF((sp + 0x94u), 0.0f);
            c.putF((sp + 0x90u), 0.0f);
        }
        else
        {
            c.putF((sp + 0x98u), 0.0f);
            c.putF((sp + 0x90u), 0.0f);
            c.call(0x1F8180u, 0x2E3080u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
            t3 = c.f0();
            c.putF((sp + 0x94u), t3);
        }
        c.call(0x2B6160u, 0x2E3090u, {I((sp + 0xA0u)), I(self)}); // StoreVecFromFieldB0_2B6160
        c.putF((sp + 0xD0u), c.f32((sp + 0xA0u)));
        c.putF((sp + 0xD4u), c.f32((sp + 0xA4u)));
        c.putF((sp + 0xD8u), c.f32((sp + 0xA8u)));
        c.putF((sp + 0xC0u), c.f32((sp + 0x90u)));
        c.putF((sp + 0xC4u), c.f32((sp + 0x94u)));
        c.putF((sp + 0xC8u), c.f32((sp + 0x98u)));
        if (flt(0.98f, c.f32((sp + 0x64u))))
        {
            if (static_cast<int32_t>(c.s8((self + 0x2C0u))) != (-1))
            {
                c.call(0x306528u, 0x2E313Cu, {I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C1u))), 1))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((sp + 0x124u), c.u8((self + 0x2D6u)));
                c.call(0x306528u, 0x2E313Cu, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            if (static_cast<int32_t>(c.s8((self + 0x2C2u))) != (-1))
            {
                c.call(0x306528u, 0x2E313Cu, {I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C3u))), 1))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((sp + 0x124u), c.u8((self + 0x2D7u)));
                c.call(0x306528u, 0x2E3168u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        if (c.u32((self + 0x2C8u)) != 2u)
        {
            c.call(0x2FBE50u, 0x2E3190u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
            goto done;
        }
    }
    if (c.u32((self + 0x2C8u)) == 3u)
    {
        c.call(0x2FBE50u, 0x2E3190u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
        goto done;
    }
    t4 = c.f32((self + 0x124u));
    c.putF((sp + 0x80u), t4);
    c.putF((sp + 0x90u), t4);
    t5 = c.f32((self + 0x128u));
    c.putF((sp + 0x84u), t5);
    c.putF((sp + 0x94u), t5);
    t6 = c.f32((self + 0x12Cu));
    c.putF((sp + 0x88u), t6);
    c.putF((sp + 0x98u), t6);
    c.putF((sp + 0x9Cu), 1.0f);
    speed = fsqrt((fadd((fadd((fmul(c.f32((sp + 0x90u)), c.f32((sp + 0x90u)))), (fmul(c.f32((sp + 0x94u)), c.f32((sp + 0x94u)))))), (fmul(c.f32((sp + 0x98u)), c.f32((sp + 0x98u)))))));
    vf4 = c.quad((sp + 0x90u));
    g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf((-1.0f))));
    vf5 = hold(_mm_castsi128_ps(g7));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x90u), vf4);
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0x90u));
    c.putQuad((sp + 0xB0u), vf4);
    toward = (fadd((fadd((fmul(c.f32((sp + 0xA0u)), c.f32((sp + 0xB0u)))), (fmul(c.f32((sp + 0xA4u)), c.f32((sp + 0xB4u)))))), (fmul(c.f32((sp + 0xA8u)), c.f32((sp + 0xB8u))))));
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0xC0u), vf4);
    t8 = (fadd(toward, toward));
    vf4 = c.quad((sp + 0xC0u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t8)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xB0u), vf4);
    vf4 = c.quad((sp + 0xB0u));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    vf5 = c.quad((sp + 0x80u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xA0u), vf4);
    c.putF((sp + 0x30u), c.f32((sp + 0xA0u)));
    c.putF((sp + 0x34u), c.f32((sp + 0xA4u)));
    c.putF((sp + 0x38u), c.f32((sp + 0xA8u)));
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0xB0u), vf4);
    t10 = (fmul(speed, c.f32((self + 0x2B4u))));
    vf4 = c.quad((sp + 0xB0u));
    g11 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t10)));
    vf5 = hold(_mm_castsi128_ps(g11));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xB0u), vf4);
    vf4 = c.quad((sp + 0xB0u));
    c.putQuad((sp + 0xA0u), vf4);
    c.putF((sp + 0x90u), c.f32((sp + 0xA0u)));
    c.putF((sp + 0x94u), c.f32((sp + 0xA4u)));
    c.putF((sp + 0x98u), c.f32((sp + 0xA8u)));
    c.putF((sp + 0xA0u), c.f32((self + 0x178u)));
    c.putF((sp + 0xA4u), c.f32((self + 0x17Cu)));
    c.putF((sp + 0xA8u), c.f32((self + 0x180u)));
    c.putF((sp + 0xACu), 1.0f);
    vf4 = c.quad((sp + 0xA0u));
    g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf((-0.8f))));
    vf5 = hold(_mm_castsi128_ps(g12));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xA0u), vf4);
    c.call(0x1F7E28u, 0x2E3334u, {I((sp + 0x90u))}); // capVu0LengthSq
    t13 = c.f0();
    if (flt(fsqrt(t13), 0.05f))
    {
        c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 1u);
        c.putF((self + 0x180u), 0.0f);
        c.putF((self + 0x17Cu), 0.0f);
        c.putF((self + 0x178u), 0.0f);
        c.putF((self + 0x13Cu), 0.0f);
        c.putF((self + 0x138u), 0.0f);
        c.putF((self + 0x134u), 0.0f);
        c.putF((self + 0x12Cu), 0.0f);
        c.putF((self + 0x128u), 0.0f);
        c.putF((self + 0x124u), 0.0f);
    }
    else
    {
        c.putF((self + 0x124u), c.f32((sp + 0x90u)));
        c.putF((self + 0x128u), c.f32((sp + 0x94u)));
        c.putF((self + 0x12Cu), c.f32((sp + 0x98u)));
        c.putF((self + 0x178u), c.f32((sp + 0xA0u)));
        c.putF((self + 0x17Cu), c.f32((sp + 0xA4u)));
        c.putF((self + 0x180u), c.f32((sp + 0xA8u)));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp02__tf
template <class Env>
bool f2E3408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7863D8u) == 0)
    {
        c.call(0x300148u, 0x2E342Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2E3444u, {I(0x7863D8u), I(0x44E2C8u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7863D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp02__dtor
template <class Env>
bool f2E3458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44E238u);
    c.call(0x2FBE28u, 0x2E3474u, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3480.c

// esp03__ctor
template <class Env>
bool f2E3480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2E3494u, {I(this_)}); // InitObject_2FBCC8
    c.put32((this_ + 0x2B0u), 0);
    c.putF((this_ + 0x2D4u), 1.0f);
    c.put32((this_ + 0xF0u), 0x44E300u);
    c.put32((this_ + 0x2B4u), 0);
    c.put32((this_ + 0x2B8u), 0);
    c.put32((this_ + 0x2C0u), 0);
    c.put32((this_ + 0x2C4u), 0);
    c.put32((this_ + 0x2C8u), 0);
    c.put32((this_ + 0x2D8u), 0);
    c.put32((this_ + 0x2DCu), 0);
    c.put32((this_ + 0x2BCu), 0);
    c.put32((this_ + 0x30Cu), 0);
    c.put32((this_ + 0x324u), 0);
    c.put32((this_ + 0x330u), 0);
    c.put32((this_ + 0x334u), 0);
    c.put32((this_ + 0x338u), 0);
    c.put32((this_ + 0x33Cu), 0);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00144b50.c

// BufOwner_deletingDtor
template <class Env>
bool f2E3500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    uint32_t p_3{};
    uint32_t t3{};
    uint32_t p_4{};
    uint32_t t4{};
    uint32_t p_5{};
    uint32_t t5{};
    uint32_t p_6{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E300u);
    if (c.u32((self + 0x330u)) != 0x0u)
    {
        p = c.u32((self + 0x330u));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2E3538u, {I(t1), I(c.u32((self + 0x330u)))}); // cHeap_free
    }
    if (c.u32((self + 0x334u)) != 0x0u)
    {
        p_2 = c.u32((self + 0x334u));
        {
            t2 = c.u32((p_2 - 0x20u));
            goto end2;
        }
    end2:;
        c.call(0x2A9680u, 0x2E354Cu, {I(t2), I(c.u32((self + 0x334u)))}); // cHeap_free
    }
    if (c.u32((self + 0x338u)) != 0x0u)
    {
        p_3 = c.u32((self + 0x338u));
        {
            t3 = c.u32((p_3 - 0x20u));
            goto end3;
        }
    end3:;
        c.call(0x2A9680u, 0x2E3560u, {I(t3), I(c.u32((self + 0x338u)))}); // cHeap_free
    }
    if (c.u32((self + 0x33Cu)) != 0x0u)
    {
        p_4 = c.u32((self + 0x33Cu));
        {
            t4 = c.u32((p_4 - 0x20u));
            goto end4;
        }
    end4:;
        c.call(0x2A9680u, 0x2E3574u, {I(t4), I(c.u32((self + 0x33Cu)))}); // cHeap_free
    }
    if (c.u32((self + 0x324u)) != 0x0u)
    {
        p_5 = c.u32((self + 0x324u));
        {
            t5 = c.u32((p_5 - 0x20u));
            goto end5;
        }
    end5:;
        c.call(0x2A9680u, 0x2E3588u, {I(t5), I(c.u32((self + 0x324u)))}); // cHeap_free
    }
    if (c.u32((self + 0x30Cu)) != 0x0u)
    {
        p_6 = c.u32((self + 0x30Cu));
        {
            t6 = c.u32((p_6 - 0x20u));
            goto end6;
        }
    end6:;
        c.call(0x2A9680u, 0x2E359Cu, {I(t6), I(c.u32((self + 0x30Cu)))}); // cHeap_free
    }
    c.call(0x2EBC50u, 0x2E35A8u, {I(self), I(flags)}); // BlockOwner_dtor
done:
    return c.leave();
}

// ---- ours/2E35C0.c

// func_002E35C0
template <class Env>
bool f2E35C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t k{};
    int32_t n{};
    int32_t j{};
    int32_t i{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t p{};
    float x{};
    float y{};
    uint32_t p_2{};
    float x_2{};
    float y_2{};
    uint32_t p_3{};
    float x_3{};
    float y_3{};
    uint32_t p_4{};
    float x_4{};
    float y_4{};
    uint32_t p_5{};
    float x_5{};
    float y_5{};
    uint32_t p_6{};
    float x_6{};
    float y_6{};
    uint32_t p_7{};
    float x_7{};
    float y_7{};
    uint32_t p_8{};
    float x_8{};
    float y_8{};
    uint32_t p_9{};
    float x_9{};
    float y_9{};
    uint32_t p_10{};
    float x_10{};
    float y_10{};
    uint32_t p_11{};
    float x_11{};
    float y_11{};
    uint32_t p_12{};
    float x_12{};
    float y_12{};
    uint32_t p_13{};
    float x_13{};
    float y_13{};
    uint32_t p_14{};
    float x_14{};
    float y_14{};
    uint32_t p_15{};
    float x_15{};
    float y_15{};
    uint32_t p_16{};
    float x_16{};
    float y_16{};
    uint32_t p_17{};
    float x_17{};
    float y_17{};
    uint32_t p_18{};
    float x_18{};
    float y_18{};
    uint32_t p_19{};
    float x_19{};
    float y_19{};
    uint32_t p_20{};
    float x_20{};
    float y_20{};
    uint32_t p_21{};
    float x_21{};
    float y_21{};
    uint32_t p_22{};
    float x_22{};
    float y_22{};
    uint32_t p_23{};
    float x_23{};
    float y_23{};
    uint32_t p_24{};
    float x_24{};
    float y_24{};
    uint32_t p_25{};
    float x_25{};
    float y_25{};
    uint32_t p_26{};
    float x_26{};
    float y_26{};
    uint32_t p_27{};
    float x_27{};
    float y_27{};
    uint32_t p_28{};
    float x_28{};
    float y_28{};
    uint32_t p_29{};
    float x_29{};
    float y_29{};
    uint32_t p_30{};
    float x_30{};
    float y_30{};
    uint32_t p_31{};
    float x_31{};
    float y_31{};
    uint32_t p_32{};
    float x_32{};
    float y_32{};
    uint32_t p_33{};
    float x_33{};
    float y_33{};
    uint32_t p_34{};
    float x_34{};
    float y_34{};
    uint32_t p_35{};
    float x_35{};
    float y_35{};
    uint32_t p_36{};
    float x_36{};
    float y_36{};
    uint32_t p_37{};
    float x_37{};
    float y_37{};
    uint32_t p_38{};
    float x_38{};
    float y_38{};
    uint32_t p_39{};
    float x_39{};
    float y_39{};
    uint32_t p_40{};
    float x_40{};
    float y_40{};
    uint32_t p_41{};
    float x_41{};
    float y_41{};
    uint32_t p_42{};
    float x_42{};
    float y_42{};
    uint32_t p_43{};
    float x_43{};
    float y_43{};
    uint32_t t5{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once0{};
    float cells{};
    [[maybe_unused]] uint32_t once1{};
    float around{};
    float angle{};
    float lowY{};
    float t7{};
    float t8{};
    float next{};
    float highY{};
    float t9{};
    float t10{};
    float low{};
    float t11{};
    float t12{};
    float high{};
    float t13{};
    float t14{};
    float shift{};
    [[maybe_unused]] uint32_t once2{};
    float at0{};
    float sin0{};
    float t15{};
    float t16{};
    float cos0{};
    float t17{};
    float t18{};
    float at1{};
    float sin1{};
    float t19{};
    float t20{};
    float cos1{};
    float t21{};
    float t22{};
    float at2{};
    float sin2{};
    float t23{};
    float t24{};
    float cos2{};
    float t25{};
    float t26{};
    float at3{};
    float sin3{};
    float t27{};
    float t28{};
    float cos3{};
    float t29{};
    float t30{};
    uint32_t v{};
    float x_44{};
    float y_44{};
    float z{};
    float w{};
    int32_t t31{};
    uint32_t d{};
    uint32_t s{};
    uint32_t v_2{};
    float x_45{};
    float y_45{};
    float z_2{};
    float w_2{};
    int32_t t32{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t v_3{};
    float x_46{};
    float y_46{};
    float z_3{};
    float w_3{};
    int32_t t33{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_4{};
    float x_47{};
    float y_47{};
    float z_4{};
    float w_4{};
    int32_t t34{};
    uint32_t d_4{};
    uint32_t s_4{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32((self + 0x110u));
    c.putF((self + 0x2F0u), c.f32((data + 0x13Cu)));
    c.putF((self + 0x2F4u), c.f32((data + 0x140u)));
    c.put8((self + 0x328u), static_cast<uint8_t>(static_cast<int32_t>(static_cast<int32_t>(c.s8((data + 0x18Du))) != 0)));
    c.put32((self + 0x32Cu), static_cast<int32_t>(c.s8((data + 0x18Eu))));
    c.put32((self + 0x2F8u), 18);
    c.put32((self + 0x2FCu), 96);
    c.put32((self + 0x300u), 16);
    c.put32((self + 0x304u), 8);
    c.put32((self + 0x308u), 2);
    c.put32((self + 0x310u), 144);
    c.put32((self + 0x314u), 648);
    c.put32((self + 0x318u), 72);
    c.put32((self + 0x31Cu), 36);
    c.put32((self + 0x320u), 3);
    c.call(0x30EE08u, 0x2E36BCu, {I(0x5DF0u), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x330u), t1);
    if (t1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E36D4u, {I(0x5DF0u), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x334u), t2);
    if (t2 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E36F8u, {I((static_cast<uint32_t>((mul(c.s32((self + 0x2F8u)), c.s32((self + 0x308u))))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2BCu), t3);
    if (t3 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E3720u, {I((static_cast<uint32_t>((add((mul(c.s32((self + 0x2F8u)), 2)), c.s32((self + 0x320u))))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x30Cu), t4);
    if (t4 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x2F4u), 0.1f);
    c.putF((self + 0x2F0u), 0.1f);
    p = c.u32((self + 0x30Cu));
    x = c.f32((self + 0x2F0u));
    y = c.f32((self + 0x2F4u));
    {
        p_2 = p;
        x_2 = fneg(x);
        y_2 = 0.0f;
        {
            c.putF(p_2, x_2);
            c.putF((p_2 + 0x4u), y_2);
            c.putF((p_2 + 0x8u), 0.0f);
            c.putF((p_2 + 0xCu), 1.0f);
        }
        p_3 = (p + 0x10u);
        x_3 = (fdiv(fneg(x), 1.414f));
        y_3 = (fdiv(y, 1.414f));
        {
            c.putF(p_3, x_3);
            c.putF((p_3 + 0x4u), y_3);
            c.putF((p_3 + 0x8u), 0.0f);
            c.putF((p_3 + 0xCu), 1.0f);
        }
        p_4 = (p + 0x20u);
        x_4 = 0.0f;
        y_4 = y;
        {
            c.putF(p_4, x_4);
            c.putF((p_4 + 0x4u), y_4);
            c.putF((p_4 + 0x8u), 0.0f);
            c.putF((p_4 + 0xCu), 1.0f);
        }
        p_5 = (p + 0x30u);
        x_5 = (fdiv(x, 1.414f));
        y_5 = (fdiv(y, 1.414f));
        {
            c.putF(p_5, x_5);
            c.putF((p_5 + 0x4u), y_5);
            c.putF((p_5 + 0x8u), 0.0f);
            c.putF((p_5 + 0xCu), 1.0f);
        }
        p_6 = (p + 0x40u);
        x_6 = x;
        y_6 = 0.0f;
        {
            c.putF(p_6, x_6);
            c.putF((p_6 + 0x4u), y_6);
            c.putF((p_6 + 0x8u), 0.0f);
            c.putF((p_6 + 0xCu), 1.0f);
        }
        p_7 = (p + 0x50u);
        x_7 = (fdiv(x, 1.414f));
        y_7 = (fdiv(fneg(y), 1.414f));
        {
            c.putF(p_7, x_7);
            c.putF((p_7 + 0x4u), y_7);
            c.putF((p_7 + 0x8u), 0.0f);
            c.putF((p_7 + 0xCu), 1.0f);
        }
        p_8 = (p + 0x60u);
        x_8 = 0.0f;
        y_8 = fneg(y);
        {
            c.putF(p_8, x_8);
            c.putF((p_8 + 0x4u), y_8);
            c.putF((p_8 + 0x8u), 0.0f);
            c.putF((p_8 + 0xCu), 1.0f);
        }
        p_9 = (p + 0x70u);
        x_9 = (fdiv(fneg(x), 1.414f));
        y_9 = (fdiv(fneg(y), 1.414f));
        {
            c.putF(p_9, x_9);
            c.putF((p_9 + 0x4u), y_9);
            c.putF((p_9 + 0x8u), 0.0f);
            c.putF((p_9 + 0xCu), 1.0f);
        }
        p_10 = (p + 0x80u);
        x_10 = fneg(x);
        y_10 = 0.0f;
        {
            c.putF(p_10, x_10);
            c.putF((p_10 + 0x4u), y_10);
            c.putF((p_10 + 0x8u), 0.0f);
            c.putF((p_10 + 0xCu), 1.0f);
        }
    }
    p_11 = (c.u32((self + 0x30Cu)) + 0x90u);
    x_11 = c.f32((self + 0x2F0u));
    y_11 = c.f32((self + 0x2F4u));
    {
        p_12 = p_11;
        x_12 = fneg(x_11);
        y_12 = 0.0f;
        {
            c.putF(p_12, x_12);
            c.putF((p_12 + 0x4u), y_12);
            c.putF((p_12 + 0x8u), 0.0f);
            c.putF((p_12 + 0xCu), 1.0f);
        }
        p_13 = (p_11 + 0x10u);
        x_13 = (fdiv(fneg(x_11), 1.414f));
        y_13 = (fdiv(y_11, 1.414f));
        {
            c.putF(p_13, x_13);
            c.putF((p_13 + 0x4u), y_13);
            c.putF((p_13 + 0x8u), 0.0f);
            c.putF((p_13 + 0xCu), 1.0f);
        }
        p_14 = (p_11 + 0x20u);
        x_14 = 0.0f;
        y_14 = y_11;
        {
            c.putF(p_14, x_14);
            c.putF((p_14 + 0x4u), y_14);
            c.putF((p_14 + 0x8u), 0.0f);
            c.putF((p_14 + 0xCu), 1.0f);
        }
        p_15 = (p_11 + 0x30u);
        x_15 = (fdiv(x_11, 1.414f));
        y_15 = (fdiv(y_11, 1.414f));
        {
            c.putF(p_15, x_15);
            c.putF((p_15 + 0x4u), y_15);
            c.putF((p_15 + 0x8u), 0.0f);
            c.putF((p_15 + 0xCu), 1.0f);
        }
        p_16 = (p_11 + 0x40u);
        x_16 = x_11;
        y_16 = 0.0f;
        {
            c.putF(p_16, x_16);
            c.putF((p_16 + 0x4u), y_16);
            c.putF((p_16 + 0x8u), 0.0f);
            c.putF((p_16 + 0xCu), 1.0f);
        }
        p_17 = (p_11 + 0x50u);
        x_17 = (fdiv(x_11, 1.414f));
        y_17 = (fdiv(fneg(y_11), 1.414f));
        {
            c.putF(p_17, x_17);
            c.putF((p_17 + 0x4u), y_17);
            c.putF((p_17 + 0x8u), 0.0f);
            c.putF((p_17 + 0xCu), 1.0f);
        }
        p_18 = (p_11 + 0x60u);
        x_18 = 0.0f;
        y_18 = fneg(y_11);
        {
            c.putF(p_18, x_18);
            c.putF((p_18 + 0x4u), y_18);
            c.putF((p_18 + 0x8u), 0.0f);
            c.putF((p_18 + 0xCu), 1.0f);
        }
        p_19 = (p_11 + 0x70u);
        x_19 = (fdiv(fneg(x_11), 1.414f));
        y_19 = (fdiv(fneg(y_11), 1.414f));
        {
            c.putF(p_19, x_19);
            c.putF((p_19 + 0x4u), y_19);
            c.putF((p_19 + 0x8u), 0.0f);
            c.putF((p_19 + 0xCu), 1.0f);
        }
        p_20 = (p_11 + 0x80u);
        x_20 = fneg(x_11);
        y_20 = 0.0f;
        {
            c.putF(p_20, x_20);
            c.putF((p_20 + 0x4u), y_20);
            c.putF((p_20 + 0x8u), 0.0f);
            c.putF((p_20 + 0xCu), 1.0f);
        }
    }
    p_21 = (c.u32((self + 0x30Cu)) + 0x120u);
    x_21 = c.f32((self + 0x2F0u));
    y_21 = c.f32((self + 0x2F4u));
    {
        p_22 = p_21;
        x_22 = fneg(x_21);
        y_22 = 0.0f;
        {
            c.putF(p_22, x_22);
            c.putF((p_22 + 0x4u), y_22);
            c.putF((p_22 + 0x8u), 0.0f);
            c.putF((p_22 + 0xCu), 1.0f);
        }
        p_23 = (p_21 + 0x10u);
        x_23 = (fdiv(fneg(x_21), 1.414f));
        y_23 = (fdiv(y_21, 1.414f));
        {
            c.putF(p_23, x_23);
            c.putF((p_23 + 0x4u), y_23);
            c.putF((p_23 + 0x8u), 0.0f);
            c.putF((p_23 + 0xCu), 1.0f);
        }
        p_24 = (p_21 + 0x20u);
        x_24 = 0.0f;
        y_24 = y_21;
        {
            c.putF(p_24, x_24);
            c.putF((p_24 + 0x4u), y_24);
            c.putF((p_24 + 0x8u), 0.0f);
            c.putF((p_24 + 0xCu), 1.0f);
        }
        p_25 = (p_21 + 0x30u);
        x_25 = (fdiv(x_21, 1.414f));
        y_25 = (fdiv(y_21, 1.414f));
        {
            c.putF(p_25, x_25);
            c.putF((p_25 + 0x4u), y_25);
            c.putF((p_25 + 0x8u), 0.0f);
            c.putF((p_25 + 0xCu), 1.0f);
        }
        p_26 = (p_21 + 0x40u);
        x_26 = x_21;
        y_26 = 0.0f;
        {
            c.putF(p_26, x_26);
            c.putF((p_26 + 0x4u), y_26);
            c.putF((p_26 + 0x8u), 0.0f);
            c.putF((p_26 + 0xCu), 1.0f);
        }
        p_27 = (p_21 + 0x50u);
        x_27 = (fdiv(x_21, 1.414f));
        y_27 = (fdiv(fneg(y_21), 1.414f));
        {
            c.putF(p_27, x_27);
            c.putF((p_27 + 0x4u), y_27);
            c.putF((p_27 + 0x8u), 0.0f);
            c.putF((p_27 + 0xCu), 1.0f);
        }
        p_28 = (p_21 + 0x60u);
        x_28 = 0.0f;
        y_28 = fneg(y_21);
        {
            c.putF(p_28, x_28);
            c.putF((p_28 + 0x4u), y_28);
            c.putF((p_28 + 0x8u), 0.0f);
            c.putF((p_28 + 0xCu), 1.0f);
        }
        p_29 = (p_21 + 0x70u);
        x_29 = (fdiv(fneg(x_21), 1.414f));
        y_29 = (fdiv(fneg(y_21), 1.414f));
        {
            c.putF(p_29, x_29);
            c.putF((p_29 + 0x4u), y_29);
            c.putF((p_29 + 0x8u), 0.0f);
            c.putF((p_29 + 0xCu), 1.0f);
        }
        p_30 = (p_21 + 0x80u);
        x_30 = fneg(x_21);
        y_30 = 0.0f;
        {
            c.putF(p_30, x_30);
            c.putF((p_30 + 0x4u), y_30);
            c.putF((p_30 + 0x8u), 0.0f);
            c.putF((p_30 + 0xCu), 1.0f);
        }
    }
    c.putF((self + 0x2F4u), 0.075f);
    c.putF((self + 0x2F0u), 0.075f);
    p_31 = (c.u32((self + 0x30Cu)) + 0x1B0u);
    x_31 = c.f32((self + 0x2F0u));
    y_31 = c.f32((self + 0x2F4u));
    {
        p_32 = p_31;
        x_32 = fneg(x_31);
        y_32 = 0.0f;
        {
            c.putF(p_32, x_32);
            c.putF((p_32 + 0x4u), y_32);
            c.putF((p_32 + 0x8u), 0.0f);
            c.putF((p_32 + 0xCu), 1.0f);
        }
        p_33 = (p_31 + 0x10u);
        x_33 = (fdiv(fneg(x_31), 1.414f));
        y_33 = (fdiv(y_31, 1.414f));
        {
            c.putF(p_33, x_33);
            c.putF((p_33 + 0x4u), y_33);
            c.putF((p_33 + 0x8u), 0.0f);
            c.putF((p_33 + 0xCu), 1.0f);
        }
        p_34 = (p_31 + 0x20u);
        x_34 = 0.0f;
        y_34 = y_31;
        {
            c.putF(p_34, x_34);
            c.putF((p_34 + 0x4u), y_34);
            c.putF((p_34 + 0x8u), 0.0f);
            c.putF((p_34 + 0xCu), 1.0f);
        }
        p_35 = (p_31 + 0x30u);
        x_35 = (fdiv(x_31, 1.414f));
        y_35 = (fdiv(y_31, 1.414f));
        {
            c.putF(p_35, x_35);
            c.putF((p_35 + 0x4u), y_35);
            c.putF((p_35 + 0x8u), 0.0f);
            c.putF((p_35 + 0xCu), 1.0f);
        }
        p_36 = (p_31 + 0x40u);
        x_36 = x_31;
        y_36 = 0.0f;
        {
            c.putF(p_36, x_36);
            c.putF((p_36 + 0x4u), y_36);
            c.putF((p_36 + 0x8u), 0.0f);
            c.putF((p_36 + 0xCu), 1.0f);
        }
        p_37 = (p_31 + 0x50u);
        x_37 = (fdiv(x_31, 1.414f));
        y_37 = (fdiv(fneg(y_31), 1.414f));
        {
            c.putF(p_37, x_37);
            c.putF((p_37 + 0x4u), y_37);
            c.putF((p_37 + 0x8u), 0.0f);
            c.putF((p_37 + 0xCu), 1.0f);
        }
        p_38 = (p_31 + 0x60u);
        x_38 = 0.0f;
        y_38 = fneg(y_31);
        {
            c.putF(p_38, x_38);
            c.putF((p_38 + 0x4u), y_38);
            c.putF((p_38 + 0x8u), 0.0f);
            c.putF((p_38 + 0xCu), 1.0f);
        }
        p_39 = (p_31 + 0x70u);
        x_39 = (fdiv(fneg(x_31), 1.414f));
        y_39 = (fdiv(fneg(y_31), 1.414f));
        {
            c.putF(p_39, x_39);
            c.putF((p_39 + 0x4u), y_39);
            c.putF((p_39 + 0x8u), 0.0f);
            c.putF((p_39 + 0xCu), 1.0f);
        }
        p_40 = (p_31 + 0x80u);
        x_40 = fneg(x_31);
        y_40 = 0.0f;
        {
            c.putF(p_40, x_40);
            c.putF((p_40 + 0x4u), y_40);
            c.putF((p_40 + 0x8u), 0.0f);
            c.putF((p_40 + 0xCu), 1.0f);
        }
    }
    p_41 = (c.u32((self + 0x30Cu)) + 0x240u);
    x_41 = 0.0f;
    y_41 = 0.0f;
    {
        c.putF(p_41, x_41);
        c.putF((p_41 + 0x4u), y_41);
        c.putF((p_41 + 0x8u), 0.0f);
        c.putF((p_41 + 0xCu), 1.0f);
    }
    p_42 = (c.u32((self + 0x30Cu)) + 0x250u);
    x_42 = 0.0f;
    y_42 = 0.0f;
    {
        c.putF(p_42, x_42);
        c.putF((p_42 + 0x4u), y_42);
        c.putF((p_42 + 0x8u), 0.0f);
        c.putF((p_42 + 0xCu), 1.0f);
    }
    p_43 = (c.u32((self + 0x30Cu)) + 0x260u);
    x_43 = 0.0f;
    y_43 = 0.0f;
    {
        c.putF(p_43, x_43);
        c.putF((p_43 + 0x4u), y_43);
        c.putF((p_43 + 0x8u), 0.0f);
        c.putF((p_43 + 0xCu), 1.0f);
    }
    c.call(0x30EE08u, 0x2E3D94u, {I((static_cast<uint32_t>((mul(c.s32((self + 0x310u)), 3))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x324u), t5);
    if (t5 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E3DB0u, {I((static_cast<uint32_t>(c.s32((self + 0x314u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2C0u), t6);
    if (t6 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.putF(sp, c.f32(0x44E2E0u));
    c.putF((sp + 0x4u), c.f32(0x44E2E4u));
    c.putF((sp + 0x8u), c.f32(0x44E2E8u));
    n = 0;
    k = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(k < 3u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            cells = toFloat(c.s32(0x44E2ECu));
            j = (-2);
            once1 = 0u;
            for (;;)
            {
                if (!(j < 4)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    around = toFloat(c.s32(0x44E2ECu));
                    angle = (fdiv((fmul(toFloat((sub(j, 1))), 3.1415927f)), cells));
                    c.call(0x1F7D48u, 0x2E3E74u, {}, {angle}); // Adjust_theta
                    t7 = c.f0();
                    c.call(0x1F7EF0u, 0x2E3E7Cu, {}, {t7}); // capVu0Sin
                    t8 = c.f0();
                    lowY = (fmul(t8, c.f32((sp + k * 4u))));
                    next = (fdiv((fmul(toFloat(j), 3.1415927f)), cells));
                    c.call(0x1F7D48u, 0x2E3EBCu, {}, {next}); // Adjust_theta
                    t9 = c.f0();
                    c.call(0x1F7EF0u, 0x2E3EC4u, {}, {t9}); // capVu0Sin
                    t10 = c.f0();
                    highY = (fmul(t10, c.f32((sp + k * 4u))));
                    c.call(0x1F7D48u, 0x2E3ED8u, {}, {angle}); // Adjust_theta
                    t11 = c.f0();
                    c.call(0x1F7FB8u, 0x2E3EE0u, {}, {t11}); // capVu0Cos
                    t12 = c.f0();
                    low = (fmul(t12, c.f32((sp + k * 4u))));
                    c.call(0x1F7D48u, 0x2E3EF0u, {}, {next}); // Adjust_theta
                    t13 = c.f0();
                    c.call(0x1F7FB8u, 0x2E3EF8u, {}, {t13}); // capVu0Cos
                    t14 = c.f0();
                    high = (fmul(t14, c.f32((sp + k * 4u))));
                    shift = (fmul(toFloat((j & 1)), 0.5f));
                    i = 0;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(i < 6)) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            at0 = (fsub((fmul((fdiv((fadd((fadd(toFloat(i), 0.0f)), shift)), around)), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E3F6Cu, {}, {at0}); // Adjust_theta
                            t15 = c.f0();
                            c.call(0x1F7EF0u, 0x2E3F74u, {}, {t15}); // capVu0Sin
                            t16 = c.f0();
                            sin0 = t16;
                            c.call(0x1F7D48u, 0x2E3F80u, {}, {at0}); // Adjust_theta
                            t17 = c.f0();
                            c.call(0x1F7FB8u, 0x2E3F88u, {}, {t17}); // capVu0Cos
                            t18 = c.f0();
                            cos0 = t18;
                            at1 = (fsub((fmul((fdiv((fadd((fadd(toFloat(i), 0.5f)), shift)), around)), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E3FC8u, {}, {at1}); // Adjust_theta
                            t19 = c.f0();
                            c.call(0x1F7EF0u, 0x2E3FD0u, {}, {t19}); // capVu0Sin
                            t20 = c.f0();
                            sin1 = t20;
                            c.call(0x1F7D48u, 0x2E3FDCu, {}, {at1}); // Adjust_theta
                            t21 = c.f0();
                            c.call(0x1F7FB8u, 0x2E3FE4u, {}, {t21}); // capVu0Cos
                            t22 = c.f0();
                            cos1 = t22;
                            at2 = (fsub((fmul((fdiv((fadd((fadd(toFloat(i), 1.0f)), shift)), around)), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E4024u, {}, {at2}); // Adjust_theta
                            t23 = c.f0();
                            c.call(0x1F7EF0u, 0x2E402Cu, {}, {t23}); // capVu0Sin
                            t24 = c.f0();
                            sin2 = t24;
                            c.call(0x1F7D48u, 0x2E4038u, {}, {at2}); // Adjust_theta
                            t25 = c.f0();
                            c.call(0x1F7FB8u, 0x2E4040u, {}, {t25}); // capVu0Cos
                            t26 = c.f0();
                            cos2 = t26;
                            at3 = (fsub((fmul((fdiv((fadd((fadd(toFloat(i), 1.5f)), shift)), around)), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E4080u, {}, {at3}); // Adjust_theta
                            t27 = c.f0();
                            c.call(0x1F7EF0u, 0x2E4088u, {}, {t27}); // capVu0Sin
                            t28 = c.f0();
                            sin3 = t28;
                            c.call(0x1F7D48u, 0x2E4094u, {}, {at3}); // Adjust_theta
                            t29 = c.f0();
                            c.call(0x1F7FB8u, 0x2E409Cu, {}, {t29}); // capVu0Cos
                            t30 = c.f0();
                            cos3 = t30;
                            v = (sp + 0x10u);
                            x_44 = (fmul(sin0, high));
                            y_44 = highY;
                            z = (fmul(cos0, high));
                            w = 1.0f;
                            {
                                c.putF(v, x_44);
                                c.putF((v + 0x4u), y_44);
                                c.putF((v + 0x8u), z);
                                c.putF((v + 0xCu), w);
                            }
                            t31 = n;
                            n = add(t31, 1);
                            d = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t31) * 16u);
                            s = (sp + 0x10u);
                            {
                                if (d != s)
                                {
                                    c.putF(d, c.f32(s));
                                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                                }
                            }
                            v_2 = (sp + 0x10u);
                            x_45 = (fmul(sin1, low));
                            y_45 = lowY;
                            z_2 = (fmul(cos1, low));
                            w_2 = 1.0f;
                            {
                                c.putF(v_2, x_45);
                                c.putF((v_2 + 0x4u), y_45);
                                c.putF((v_2 + 0x8u), z_2);
                                c.putF((v_2 + 0xCu), w_2);
                            }
                            t32 = n;
                            n = add(t32, 1);
                            d_2 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t32) * 16u);
                            s_2 = (sp + 0x10u);
                            {
                                if (d_2 != s_2)
                                {
                                    c.putF(d_2, c.f32(s_2));
                                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                                }
                            }
                            v_3 = (sp + 0x10u);
                            x_46 = (fmul(sin2, high));
                            y_46 = highY;
                            z_3 = (fmul(cos2, high));
                            w_3 = 1.0f;
                            {
                                c.putF(v_3, x_46);
                                c.putF((v_3 + 0x4u), y_46);
                                c.putF((v_3 + 0x8u), z_3);
                                c.putF((v_3 + 0xCu), w_3);
                            }
                            t33 = n;
                            n = add(t33, 1);
                            d_3 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t33) * 16u);
                            s_3 = (sp + 0x10u);
                            {
                                if (d_3 != s_3)
                                {
                                    c.putF(d_3, c.f32(s_3));
                                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                                }
                            }
                            v_4 = (sp + 0x10u);
                            x_47 = (fmul(sin3, low));
                            y_47 = lowY;
                            z_4 = (fmul(cos3, low));
                            w_4 = 1.0f;
                            {
                                c.putF(v_4, x_47);
                                c.putF((v_4 + 0x4u), y_47);
                                c.putF((v_4 + 0x8u), z_4);
                                c.putF((v_4 + 0xCu), w_4);
                            }
                            t34 = n;
                            n = add(t34, 1);
                            d_4 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t34) * 16u);
                            s_4 = (sp + 0x10u);
                            {
                                if (d_4 != s_4)
                                {
                                    c.putF(d_4, c.f32(s_4));
                                    c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                                    c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                                }
                            }
                        }
                        i = add(i, 1);
                    }
                }
                j = add(j, 1);
            }
        }
        k = k + 1u;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2E4280.c

// func_002E4280
template <class Env>
bool f2E4280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t dir{};
    uint32_t hand{};
    float flat{};
    float len{};
    uint32_t i{};
    uint32_t k{};
    uint32_t d{};
    uint32_t owner{};
    int32_t part{};
    uint32_t num{};
    uint32_t pos{};
    uint32_t p{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    uint32_t owner_2{};
    int32_t part_2{};
    uint32_t num_2{};
    uint32_t pos_2{};
    uint32_t p_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int32_t t4{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t d_5{};
    uint32_t owner_3{};
    int32_t part_3{};
    uint32_t num_3{};
    uint32_t pos_3{};
    uint32_t p_3{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t5{};
    int32_t n_3{};
    int32_t t6{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t d_6{};
    uint32_t s_3{};
    uint32_t d_7{};
    uint32_t owner_4{};
    int32_t part_4{};
    uint32_t num_4{};
    uint32_t pos_4{};
    uint32_t p_4{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t7{};
    int32_t n_4{};
    int32_t t8{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t d_8{};
    uint32_t s_4{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t m{};
    float t13{};
    float t14{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t v_5{};
    uint32_t m_2{};
    uint32_t d_9{};
    uint32_t owner_5{};
    int32_t part_5{};
    uint32_t num_5{};
    uint32_t pos_5{};
    uint32_t p_5{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t15{};
    int32_t n_5{};
    int32_t t16{};
    uint32_t v_6{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t d_10{};
    uint32_t s_5{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t17{};
    int32_t n_6{};
    int32_t t18{};
    uint32_t d_11{};
    uint32_t owner_6{};
    int32_t part_6{};
    uint32_t num_6{};
    uint32_t pos_6{};
    uint32_t p_6{};
    uint32_t b_7{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t19{};
    int32_t n_7{};
    int32_t t20{};
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_6{};
    uint32_t d_12{};
    uint32_t s_6{};
    uint32_t v_9{};
    float x_8{};
    float y_8{};
    float z_8{};
    uint32_t b_8{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint32_t t21{};
    int32_t n_8{};
    int32_t t22{};
    uint32_t v_10{};
    uint32_t m_3{};
    uint32_t d_13{};
    uint32_t s_7{};
    uint32_t d_14{};
    uint32_t s_8{};
    float t23{};
    float t24{};
    float t25{};
    float t26{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t m_4{};
    float t27{};
    float t28{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t v_11{};
    uint32_t m_5{};
    uint32_t d_15{};
    uint32_t owner_7{};
    int32_t part_7{};
    uint32_t num_7{};
    uint32_t pos_7{};
    uint32_t p_7{};
    uint32_t b_9{};
    uint32_t frame_9{};
    int32_t idx_9{};
    uint32_t t29{};
    int32_t n_9{};
    int32_t t30{};
    uint32_t v_12{};
    float x_9{};
    float y_9{};
    float z_9{};
    float w_7{};
    uint32_t d_16{};
    uint32_t s_9{};
    uint32_t d_17{};
    uint32_t owner_8{};
    int32_t part_8{};
    uint32_t num_8{};
    uint32_t pos_8{};
    uint32_t p_8{};
    uint32_t b_10{};
    uint32_t frame_10{};
    int32_t idx_10{};
    uint32_t t31{};
    int32_t n_10{};
    int32_t t32{};
    uint32_t v_13{};
    float x_10{};
    float y_10{};
    float z_10{};
    float w_8{};
    uint32_t d_18{};
    uint32_t s_10{};
    uint32_t v_14{};
    float x_11{};
    float y_11{};
    float z_11{};
    uint32_t b_11{};
    uint32_t frame_11{};
    int32_t idx_11{};
    uint32_t t33{};
    int32_t n_11{};
    int32_t t34{};
    uint32_t d_19{};
    uint32_t owner_9{};
    int32_t part_9{};
    uint32_t num_9{};
    uint32_t pos_9{};
    uint32_t p_9{};
    uint32_t b_12{};
    uint32_t frame_12{};
    int32_t idx_12{};
    uint32_t t35{};
    int32_t n_12{};
    int32_t t36{};
    uint32_t v_15{};
    float x_12{};
    float y_12{};
    float z_12{};
    float w_9{};
    uint32_t d_20{};
    uint32_t s_11{};
    uint32_t d_21{};
    uint32_t owner_10{};
    int32_t part_10{};
    uint32_t num_10{};
    uint32_t pos_10{};
    uint32_t p_10{};
    uint32_t b_13{};
    uint32_t frame_13{};
    int32_t idx_13{};
    uint32_t t37{};
    int32_t n_13{};
    int32_t t38{};
    uint32_t v_16{};
    float x_13{};
    float y_13{};
    float z_13{};
    float w_10{};
    uint32_t d_22{};
    uint32_t s_12{};
    uint32_t v_17{};
    float x_14{};
    float y_14{};
    float z_14{};
    uint32_t b_14{};
    uint32_t frame_14{};
    int32_t idx_14{};
    uint32_t t39{};
    int32_t n_14{};
    int32_t t40{};
    uint32_t v_18{};
    uint32_t m_6{};
    uint32_t d_23{};
    uint32_t s_13{};
    [[maybe_unused]] uint32_t once4{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t from4{};
    uint32_t to6{};
    uint32_t d_24{};
    uint32_t a{};
    uint32_t b_15{};
    uint32_t ret{};
    uint32_t tmp{};
    uint32_t d_25{};
    uint32_t s_14{};
    uint32_t d_26{};
    uint32_t a_2{};
    uint32_t b_16{};
    uint32_t ret_2{};
    uint32_t tmp_2{};
    uint32_t d_27{};
    uint32_t s_15{};
    uint32_t d_28{};
    uint32_t a_3{};
    uint32_t b_17{};
    uint32_t ret_3{};
    uint32_t tmp_3{};
    uint32_t d_29{};
    uint32_t s_16{};
    uint32_t d_30{};
    uint32_t a_4{};
    uint32_t b_18{};
    uint32_t ret_4{};
    uint32_t tmp_4{};
    uint32_t d_31{};
    uint32_t s_17{};
    uint32_t d_32{};
    uint32_t a_5{};
    uint32_t b_19{};
    uint32_t ret_5{};
    uint32_t tmp_5{};
    uint32_t d_33{};
    uint32_t s_18{};
    uint32_t d_34{};
    uint32_t a_6{};
    uint32_t b_20{};
    uint32_t ret_6{};
    uint32_t tmp_6{};
    uint32_t d_35{};
    uint32_t s_19{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    dir = (sp + 0x70u);
    c.call(0x2FBED0u, 0x2E42B4u, {I(self)}); // func_002FBED0
    if (c.u32((self + 0x114u)) == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    if (c.s32((self + 0x32Cu)) != 1)
    {
        d = sp;
        owner = c.u32((self + 0x114u));
        part = 7;
        num = (sp + 0x70u);
        pos = (sp + 0x80u);
        {
            b = owner;
            frame = num;
            idx = part;
            {
                t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t2;
                c.put32(frame, t2);
                if (idx < n)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            p = t1;
            v = pos;
            x = c.f32((p + 0xB0u));
            y = c.f32((p + 0xB4u));
            z = c.f32((p + 0xB8u));
            w = 1.0f;
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), w);
            }
            d_2 = d;
            s = pos;
            {
                if (d_2 != s)
                {
                    c.putF(d_2, c.f32(s));
                    c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        d_3 = (sp + 0x10u);
        owner_2 = c.u32((self + 0x114u));
        part_2 = 8;
        num_2 = (sp + 0x70u);
        pos_2 = (sp + 0x70u);
        {
            b_2 = owner_2;
            frame_2 = num_2;
            idx_2 = part_2;
            {
                t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t4;
                c.put32(frame_2, t4);
                if (idx_2 < n_2)
                {
                    t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end6;
                }
                t3 = 0x0u;
                goto end6;
            }
        end6:;
            p_2 = t3;
            v_2 = pos_2;
            x_2 = c.f32((p_2 + 0xB0u));
            y_2 = c.f32((p_2 + 0xB4u));
            z_2 = c.f32((p_2 + 0xB8u));
            w_2 = 1.0f;
            {
                c.putF(v_2, x_2);
                c.putF((v_2 + 0x4u), y_2);
                c.putF((v_2 + 0x8u), z_2);
                c.putF((v_2 + 0xCu), w_2);
            }
            d_4 = d_3;
            s_2 = pos_2;
            {
                if (d_4 != s_2)
                {
                    c.putF(d_4, c.f32(s_2));
                    c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
    }
    else
    {
        d_5 = sp;
        owner_3 = c.u32((self + 0x114u));
        part_3 = 13;
        num_3 = (sp + 0x70u);
        pos_3 = (sp + 0x70u);
        {
            b_3 = owner_3;
            frame_3 = num_3;
            idx_3 = part_3;
            {
                t6 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                n_3 = t6;
                c.put32(frame_3, t6);
                if (idx_3 < n_3)
                {
                    t5 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                    goto end10;
                }
                t5 = 0x0u;
                goto end10;
            }
        end10:;
            p_3 = t5;
            v_3 = pos_3;
            x_3 = c.f32((p_3 + 0xB0u));
            y_3 = c.f32((p_3 + 0xB4u));
            z_3 = c.f32((p_3 + 0xB8u));
            w_3 = 1.0f;
            {
                c.putF(v_3, x_3);
                c.putF((v_3 + 0x4u), y_3);
                c.putF((v_3 + 0x8u), z_3);
                c.putF((v_3 + 0xCu), w_3);
            }
            d_6 = d_5;
            s_3 = pos_3;
            {
                if (d_6 != s_3)
                {
                    c.putF(d_6, c.f32(s_3));
                    c.putF((d_6 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_6 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
        }
        d_7 = (sp + 0x10u);
        owner_4 = c.u32((self + 0x114u));
        part_4 = 14;
        num_4 = (sp + 0x70u);
        pos_4 = (sp + 0x70u);
        {
            b_4 = owner_4;
            frame_4 = num_4;
            idx_4 = part_4;
            {
                t8 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t8;
                c.put32(frame_4, t8);
                if (idx_4 < n_4)
                {
                    t7 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end14;
                }
                t7 = 0x0u;
                goto end14;
            }
        end14:;
            p_4 = t7;
            v_4 = pos_4;
            x_4 = c.f32((p_4 + 0xB0u));
            y_4 = c.f32((p_4 + 0xB4u));
            z_4 = c.f32((p_4 + 0xB8u));
            w_4 = 1.0f;
            {
                c.putF(v_4, x_4);
                c.putF((v_4 + 0x4u), y_4);
                c.putF((v_4 + 0x8u), z_4);
                c.putF((v_4 + 0xCu), w_4);
            }
            d_8 = d_7;
            s_4 = pos_4;
            {
                if (d_8 != s_4)
                {
                    c.putF(d_8, c.f32(s_4));
                    c.putF((d_8 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_8 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
        }
    }
    c.putQuad((sp + 0x90u), vf0);
    vf4 = c.quad((sp + 0x10u));
    vf5 = c.quad(sp);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x90u), vf4);
    vf4 = c.quad((sp + 0x90u));
    c.putQuad(dir, vf4);
    t10 = (fadd((fmul(c.f32(dir), c.f32(dir))), (fmul(c.f32((dir + 0x8u)), c.f32((dir + 0x8u))))));
    t9 = fsqrt(t10);
    flat = t9;
    t12 = (fadd((fadd((fmul(c.f32(dir), c.f32(dir))), (fmul(c.f32((dir + 0x4u)), c.f32((dir + 0x4u)))))), (fmul(c.f32((dir + 0x8u)), c.f32((dir + 0x8u))))));
    t11 = fsqrt(t12);
    len = t11;
    c.call(0x3A5148u, 0x2E44E8u, {I(c.u32((self + 0x2BCu))), I(c.u32((self + 0x30Cu))), I((quotient((c.u32((self + 0x2F8u)) * 0x80u), 8u)))}); // memcpy
    i = (quotient(c.u32((self + 0x2F8u)), 2u));
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2F8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((c.u32((self + 0x2BCu)) + i * 16u) + 0x8u), len);
        }
        i = i + 1u;
    }
    m = (sp + 0x20u);
    {
        vf4 = blend<15>(vf4, vf0);
        vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
        vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
        vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
        c.putQuad((m + 0x30u), vf4);
        c.putQuad((m + 0x20u), vf5);
        c.putQuad((m + 0x10u), vf6);
        c.putQuad(m, vf7);
    }
    c.call(0x1F8180u, 0x2E4558u, {}, {c.f32((dir + 0x4u)), flat}); // capVu0Atan2
    t13 = c.f0();
    c.call(0x30A700u, 0x2E4568u, {I((sp + 0x20u)), I((sp + 0x20u))}, {fneg(t13)}); // func_0030A700
    c.call(0x1F8180u, 0x2E4574u, {}, {c.f32(dir), c.f32((dir + 0x8u))}); // capVu0Atan2
    t14 = c.f0();
    c.call(0x30A7B8u, 0x2E4584u, {I((sp + 0x20u)), I((sp + 0x20u))}, {t14}); // sceVu0RotMatrixY
    c.call(0x30A538u, 0x2E4590u, {I((sp + 0x50u)), I(sp)}); // sceVu0CopyVector
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2F8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            v_5 = (c.u32((self + 0x2BCu)) + i * 16u);
            m_2 = (sp + 0x20u);
            {
                c.call(0x30A2B0u, 0x2E45B8u, {I(v_5), I(m_2), I(v_5)}); // sceVu0ApplyMatrix
            }
        }
        i = i + 1u;
    }
    if (c.u32((self + 0x308u)) >= 2u)
    {
        if (c.s32((self + 0x32Cu)) != 1)
        {
            d_9 = sp;
            owner_5 = c.u32((self + 0x114u));
            part_5 = 8;
            num_5 = (sp + 0x90u);
            pos_5 = (sp + 0x90u);
            {
                b_5 = owner_5;
                frame_5 = num_5;
                idx_5 = part_5;
                {
                    t16 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                    n_5 = t16;
                    c.put32(frame_5, t16);
                    if (idx_5 < n_5)
                    {
                        t15 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                        goto end22;
                    }
                    t15 = 0x0u;
                    goto end22;
                }
            end22:;
                p_5 = t15;
                v_6 = pos_5;
                x_5 = c.f32((p_5 + 0xB0u));
                y_5 = c.f32((p_5 + 0xB4u));
                z_5 = c.f32((p_5 + 0xB8u));
                w_5 = 1.0f;
                {
                    c.putF(v_6, x_5);
                    c.putF((v_6 + 0x4u), y_5);
                    c.putF((v_6 + 0x8u), z_5);
                    c.putF((v_6 + 0xCu), w_5);
                }
                d_10 = d_9;
                s_5 = pos_5;
                {
                    if (d_10 != s_5)
                    {
                        c.putF(d_10, c.f32(s_5));
                        c.putF((d_10 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_10 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
            }
            v_7 = (sp + 0x60u);
            x_6 = (-0.05f);
            y_6 = 0.0f;
            z_6 = 0.0f;
            {
                c.putF(v_7, x_6);
                c.putF((v_7 + 0x4u), y_6);
                c.putF((v_7 + 0x8u), z_6);
            }
            b_6 = c.u32((self + 0x114u));
            frame_6 = (sp + 0x90u);
            idx_6 = 10;
            {
                t18 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                n_6 = t18;
                c.put32(frame_6, t18);
                if (idx_6 < n_6)
                {
                    t17 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                    goto end26;
                }
                t17 = 0x0u;
                goto end26;
            }
        end26:;
            hand = t17;
        }
        else
        {
            d_11 = sp;
            owner_6 = c.u32((self + 0x114u));
            part_6 = 14;
            num_6 = (sp + 0x90u);
            pos_6 = (sp + 0x90u);
            {
                b_7 = owner_6;
                frame_7 = num_6;
                idx_7 = part_6;
                {
                    t20 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                    n_7 = t20;
                    c.put32(frame_7, t20);
                    if (idx_7 < n_7)
                    {
                        t19 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                        goto end28;
                    }
                    t19 = 0x0u;
                    goto end28;
                }
            end28:;
                p_6 = t19;
                v_8 = pos_6;
                x_7 = c.f32((p_6 + 0xB0u));
                y_7 = c.f32((p_6 + 0xB4u));
                z_7 = c.f32((p_6 + 0xB8u));
                w_6 = 1.0f;
                {
                    c.putF(v_8, x_7);
                    c.putF((v_8 + 0x4u), y_7);
                    c.putF((v_8 + 0x8u), z_7);
                    c.putF((v_8 + 0xCu), w_6);
                }
                d_12 = d_11;
                s_6 = pos_6;
                {
                    if (d_12 != s_6)
                    {
                        c.putF(d_12, c.f32(s_6));
                        c.putF((d_12 + 0x4u), c.f32((s_6 + 0x4u)));
                        c.putF((d_12 + 0x8u), c.f32((s_6 + 0x8u)));
                    }
                }
            }
            v_9 = (sp + 0x60u);
            x_8 = 0.05f;
            y_8 = 0.0f;
            z_8 = 0.0f;
            {
                c.putF(v_9, x_8);
                c.putF((v_9 + 0x4u), y_8);
                c.putF((v_9 + 0x8u), z_8);
            }
            b_8 = c.u32((self + 0x114u));
            frame_8 = (sp + 0x90u);
            idx_8 = 16;
            {
                t22 = static_cast<int32_t>(c.u8((b_8 + 0x2B4u)));
                n_8 = t22;
                c.put32(frame_8, t22);
                if (idx_8 < n_8)
                {
                    t21 = c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
                    goto end32;
                }
                t21 = 0x0u;
                goto end32;
            }
        end32:;
            hand = t21;
        }
        v_10 = (sp + 0x60u);
        m_3 = (hand + 0x80u);
        {
            c.call(0x30A2B0u, 0x2E4748u, {I(v_10), I(m_3), I(v_10)}); // sceVu0ApplyMatrix
        }
        d_13 = (sp + 0x10u);
        s_7 = (sp + 0x60u);
        {
            if (d_13 != s_7)
            {
                c.putF(d_13, c.f32(s_7));
                c.putF((d_13 + 0x4u), c.f32((s_7 + 0x4u)));
                c.putF((d_13 + 0x8u), c.f32((s_7 + 0x8u)));
            }
        }
        c.putQuad((sp + 0xA0u), vf0);
        vf4 = c.quad((sp + 0x10u));
        vf5 = c.quad(sp);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0xA0u), vf4);
        vf4 = c.quad((sp + 0xA0u));
        c.putQuad((sp + 0x90u), vf4);
        d_14 = dir;
        s_8 = (sp + 0x90u);
        {
            if (d_14 != s_8)
            {
                c.putF(d_14, c.f32(s_8));
                c.putF((d_14 + 0x4u), c.f32((s_8 + 0x4u)));
                c.putF((d_14 + 0x8u), c.f32((s_8 + 0x8u)));
            }
        }
        t24 = (fadd((fmul(c.f32(dir), c.f32(dir))), (fmul(c.f32((dir + 0x8u)), c.f32((dir + 0x8u))))));
        t23 = fsqrt(t24);
        flat = t23;
        t26 = (fadd((fadd((fmul(c.f32(dir), c.f32(dir))), (fmul(c.f32((dir + 0x4u)), c.f32((dir + 0x4u)))))), (fmul(c.f32((dir + 0x8u)), c.f32((dir + 0x8u))))));
        t25 = fsqrt(t26);
        len = t25;
        c.call(0x3A5148u, 0x2E47ECu, {I((c.u32((self + 0x2BCu)) + c.u32((self + 0x2F8u)) * 16u)), I((c.u32((self + 0x30Cu)) + c.u32((self + 0x2F8u)) * 16u)), I((quotient((c.u32((self + 0x2F8u)) * 0x80u), 8u)))}); // memcpy
        i = (quotient(c.u32((self + 0x2F8u)), 2u));
        once2 = 0u;
        for (;;)
        {
            if (!(i < c.u32((self + 0x2F8u)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.putF(((c.u32((self + 0x2BCu)) + (i + c.u32((self + 0x2F8u))) * 16u) + 0x8u), len);
            }
            i = i + 1u;
        }
        m_4 = (sp + 0x20u);
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((m_4 + 0x30u), vf4);
            c.putQuad((m_4 + 0x20u), vf5);
            c.putQuad((m_4 + 0x10u), vf6);
            c.putQuad(m_4, vf7);
        }
        c.call(0x1F8180u, 0x2E4854u, {}, {c.f32((dir + 0x4u)), flat}); // capVu0Atan2
        t27 = c.f0();
        c.call(0x30A700u, 0x2E4864u, {I((sp + 0x20u)), I((sp + 0x20u))}, {fneg(t27)}); // func_0030A700
        c.call(0x1F8180u, 0x2E4870u, {}, {c.f32(dir), c.f32((dir + 0x8u))}); // capVu0Atan2
        t28 = c.f0();
        c.call(0x30A7B8u, 0x2E4880u, {I((sp + 0x20u)), I((sp + 0x20u))}, {t28}); // sceVu0RotMatrixY
        c.call(0x30A538u, 0x2E488Cu, {I((sp + 0x50u)), I(sp)}); // sceVu0CopyVector
        i = 0u;
        once3 = 0u;
        for (;;)
        {
            if (!(i < c.u32((self + 0x2F8u)))) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                v_11 = (c.u32((self + 0x2BCu)) + (i + c.u32((self + 0x2F8u))) * 16u);
                m_5 = (sp + 0x20u);
                {
                    c.call(0x30A2B0u, 0x2E48BCu, {I(v_11), I(m_5), I(v_11)}); // sceVu0ApplyMatrix
                }
            }
            i = i + 1u;
        }
    }
    if (c.s32((self + 0x32Cu)) != 1)
    {
        d_15 = (c.u32((self + 0x30Cu)) + 0x240u);
        owner_7 = c.u32((self + 0x114u));
        part_7 = 7;
        num_7 = (sp + 0x90u);
        pos_7 = (sp + 0x90u);
        {
            b_9 = owner_7;
            frame_9 = num_7;
            idx_9 = part_7;
            {
                t30 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
                n_9 = t30;
                c.put32(frame_9, t30);
                if (idx_9 < n_9)
                {
                    t29 = c.u32((c.u32((b_9 + 0x278u)) + static_cast<uint32_t>(idx_9) * 4u));
                    goto end41;
                }
                t29 = 0x0u;
                goto end41;
            }
        end41:;
            p_7 = t29;
            v_12 = pos_7;
            x_9 = c.f32((p_7 + 0xB0u));
            y_9 = c.f32((p_7 + 0xB4u));
            z_9 = c.f32((p_7 + 0xB8u));
            w_7 = 1.0f;
            {
                c.putF(v_12, x_9);
                c.putF((v_12 + 0x4u), y_9);
                c.putF((v_12 + 0x8u), z_9);
                c.putF((v_12 + 0xCu), w_7);
            }
            d_16 = d_15;
            s_9 = pos_7;
            {
                if (d_16 != s_9)
                {
                    c.putF(d_16, c.f32(s_9));
                    c.putF((d_16 + 0x4u), c.f32((s_9 + 0x4u)));
                    c.putF((d_16 + 0x8u), c.f32((s_9 + 0x8u)));
                }
            }
        }
        d_17 = (c.u32((self + 0x30Cu)) + 0x250u);
        owner_8 = c.u32((self + 0x114u));
        part_8 = 8;
        num_8 = (sp + 0x90u);
        pos_8 = (sp + 0x90u);
        {
            b_10 = owner_8;
            frame_10 = num_8;
            idx_10 = part_8;
            {
                t32 = static_cast<int32_t>(c.u8((b_10 + 0x2B4u)));
                n_10 = t32;
                c.put32(frame_10, t32);
                if (idx_10 < n_10)
                {
                    t31 = c.u32((c.u32((b_10 + 0x278u)) + static_cast<uint32_t>(idx_10) * 4u));
                    goto end45;
                }
                t31 = 0x0u;
                goto end45;
            }
        end45:;
            p_8 = t31;
            v_13 = pos_8;
            x_10 = c.f32((p_8 + 0xB0u));
            y_10 = c.f32((p_8 + 0xB4u));
            z_10 = c.f32((p_8 + 0xB8u));
            w_8 = 1.0f;
            {
                c.putF(v_13, x_10);
                c.putF((v_13 + 0x4u), y_10);
                c.putF((v_13 + 0x8u), z_10);
                c.putF((v_13 + 0xCu), w_8);
            }
            d_18 = d_17;
            s_10 = pos_8;
            {
                if (d_18 != s_10)
                {
                    c.putF(d_18, c.f32(s_10));
                    c.putF((d_18 + 0x4u), c.f32((s_10 + 0x4u)));
                    c.putF((d_18 + 0x8u), c.f32((s_10 + 0x8u)));
                }
            }
        }
        v_14 = (sp + 0x60u);
        x_11 = (-0.05f);
        y_11 = 0.0f;
        z_11 = 0.0f;
        {
            c.putF(v_14, x_11);
            c.putF((v_14 + 0x4u), y_11);
            c.putF((v_14 + 0x8u), z_11);
        }
        b_11 = c.u32((self + 0x114u));
        frame_11 = (sp + 0x90u);
        idx_11 = 10;
        {
            t34 = static_cast<int32_t>(c.u8((b_11 + 0x2B4u)));
            n_11 = t34;
            c.put32(frame_11, t34);
            if (idx_11 < n_11)
            {
                t33 = c.u32((c.u32((b_11 + 0x278u)) + static_cast<uint32_t>(idx_11) * 4u));
                goto end49;
            }
            t33 = 0x0u;
            goto end49;
        }
    end49:;
        hand = t33;
    }
    else
    {
        d_19 = (c.u32((self + 0x30Cu)) + 0x240u);
        owner_9 = c.u32((self + 0x114u));
        part_9 = 13;
        num_9 = (sp + 0x90u);
        pos_9 = (sp + 0x90u);
        {
            b_12 = owner_9;
            frame_12 = num_9;
            idx_12 = part_9;
            {
                t36 = static_cast<int32_t>(c.u8((b_12 + 0x2B4u)));
                n_12 = t36;
                c.put32(frame_12, t36);
                if (idx_12 < n_12)
                {
                    t35 = c.u32((c.u32((b_12 + 0x278u)) + static_cast<uint32_t>(idx_12) * 4u));
                    goto end51;
                }
                t35 = 0x0u;
                goto end51;
            }
        end51:;
            p_9 = t35;
            v_15 = pos_9;
            x_12 = c.f32((p_9 + 0xB0u));
            y_12 = c.f32((p_9 + 0xB4u));
            z_12 = c.f32((p_9 + 0xB8u));
            w_9 = 1.0f;
            {
                c.putF(v_15, x_12);
                c.putF((v_15 + 0x4u), y_12);
                c.putF((v_15 + 0x8u), z_12);
                c.putF((v_15 + 0xCu), w_9);
            }
            d_20 = d_19;
            s_11 = pos_9;
            {
                if (d_20 != s_11)
                {
                    c.putF(d_20, c.f32(s_11));
                    c.putF((d_20 + 0x4u), c.f32((s_11 + 0x4u)));
                    c.putF((d_20 + 0x8u), c.f32((s_11 + 0x8u)));
                }
            }
        }
        d_21 = (c.u32((self + 0x30Cu)) + 0x250u);
        owner_10 = c.u32((self + 0x114u));
        part_10 = 14;
        num_10 = (sp + 0x90u);
        pos_10 = (sp + 0x90u);
        {
            b_13 = owner_10;
            frame_13 = num_10;
            idx_13 = part_10;
            {
                t38 = static_cast<int32_t>(c.u8((b_13 + 0x2B4u)));
                n_13 = t38;
                c.put32(frame_13, t38);
                if (idx_13 < n_13)
                {
                    t37 = c.u32((c.u32((b_13 + 0x278u)) + static_cast<uint32_t>(idx_13) * 4u));
                    goto end55;
                }
                t37 = 0x0u;
                goto end55;
            }
        end55:;
            p_10 = t37;
            v_16 = pos_10;
            x_13 = c.f32((p_10 + 0xB0u));
            y_13 = c.f32((p_10 + 0xB4u));
            z_13 = c.f32((p_10 + 0xB8u));
            w_10 = 1.0f;
            {
                c.putF(v_16, x_13);
                c.putF((v_16 + 0x4u), y_13);
                c.putF((v_16 + 0x8u), z_13);
                c.putF((v_16 + 0xCu), w_10);
            }
            d_22 = d_21;
            s_12 = pos_10;
            {
                if (d_22 != s_12)
                {
                    c.putF(d_22, c.f32(s_12));
                    c.putF((d_22 + 0x4u), c.f32((s_12 + 0x4u)));
                    c.putF((d_22 + 0x8u), c.f32((s_12 + 0x8u)));
                }
            }
        }
        v_17 = (sp + 0x60u);
        x_14 = 0.05f;
        y_14 = 0.0f;
        z_14 = 0.0f;
        {
            c.putF(v_17, x_14);
            c.putF((v_17 + 0x4u), y_14);
            c.putF((v_17 + 0x8u), z_14);
        }
        b_14 = c.u32((self + 0x114u));
        frame_14 = (sp + 0x90u);
        idx_14 = 16;
        {
            t40 = static_cast<int32_t>(c.u8((b_14 + 0x2B4u)));
            n_14 = t40;
            c.put32(frame_14, t40);
            if (idx_14 < n_14)
            {
                t39 = c.u32((c.u32((b_14 + 0x278u)) + static_cast<uint32_t>(idx_14) * 4u));
                goto end59;
            }
            t39 = 0x0u;
            goto end59;
        }
    end59:;
        hand = t39;
    }
    v_18 = (sp + 0x60u);
    m_6 = (hand + 0x80u);
    {
        c.call(0x30A2B0u, 0x2E4B38u, {I(v_18), I(m_6), I(v_18)}); // sceVu0ApplyMatrix
    }
    d_23 = (c.u32((self + 0x30Cu)) + 0x260u);
    s_13 = (sp + 0x60u);
    {
        if (d_23 != s_13)
        {
            c.putF(d_23, c.f32(s_13));
            c.putF((d_23 + 0x4u), c.f32((s_13 + 0x4u)));
            c.putF((d_23 + 0x8u), c.f32((s_13 + 0x8u)));
        }
    }
    c.copy((sp + 0x90u), 0x44E2F0u, 0xCu);
    k = 0u;
    once4 = 0u;
    for (;;)
    {
        if (!(k < c.u32((self + 0x320u)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            i = 0u;
            once5 = 0u;
            for (;;)
            {
                if (!(i < c.u32((self + 0x31Cu)))) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    from4 = (((c.u32((self + 0x31Cu)) * static_cast<uint32_t>(c.s32(((sp + k * 4u) + 0x90u)))) + i) * 4u);
                    to6 = (((c.u32((self + 0x31Cu)) * k) + i) * 6u);
                    d_24 = (c.u32((self + 0x2C0u)) + (to6 + 0u) * 16u);
                    a = (c.u32((self + 0x324u)) + (from4 + 0u) * 16u);
                    b_15 = (c.u32((self + 0x30Cu)) + (0x24u + k) * 16u);
                    ret = (sp + 0xA0u);
                    tmp = (sp + 0xB0u);
                    {
                        vf4 = c.quad(a);
                        c.putQuad(tmp, vf4);
                        vf4 = c.quad(tmp);
                        vf5 = c.quad(b_15);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(tmp, vf4);
                        vf4 = c.quad(tmp);
                        c.putQuad(ret, vf4);
                        d_25 = d_24;
                        s_14 = ret;
                        {
                            if (d_25 != s_14)
                            {
                                c.putF(d_25, c.f32(s_14));
                                c.putF((d_25 + 0x4u), c.f32((s_14 + 0x4u)));
                                c.putF((d_25 + 0x8u), c.f32((s_14 + 0x8u)));
                            }
                        }
                    }
                    d_26 = (c.u32((self + 0x2C0u)) + (to6 + 1u) * 16u);
                    a_2 = (c.u32((self + 0x324u)) + (from4 + 1u) * 16u);
                    b_16 = (c.u32((self + 0x30Cu)) + (0x24u + k) * 16u);
                    ret_2 = (sp + 0xA0u);
                    tmp_2 = (sp + 0xB0u);
                    {
                        vf4 = c.quad(a_2);
                        c.putQuad(tmp_2, vf4);
                        vf4 = c.quad(tmp_2);
                        vf5 = c.quad(b_16);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(tmp_2, vf4);
                        vf4 = c.quad(tmp_2);
                        c.putQuad(ret_2, vf4);
                        d_27 = d_26;
                        s_15 = ret_2;
                        {
                            if (d_27 != s_15)
                            {
                                c.putF(d_27, c.f32(s_15));
                                c.putF((d_27 + 0x4u), c.f32((s_15 + 0x4u)));
                                c.putF((d_27 + 0x8u), c.f32((s_15 + 0x8u)));
                            }
                        }
                    }
                    d_28 = (c.u32((self + 0x2C0u)) + (to6 + 2u) * 16u);
                    a_3 = (c.u32((self + 0x324u)) + (from4 + 2u) * 16u);
                    b_17 = (c.u32((self + 0x30Cu)) + (0x24u + k) * 16u);
                    ret_3 = (sp + 0xA0u);
                    tmp_3 = (sp + 0xB0u);
                    {
                        vf4 = c.quad(a_3);
                        c.putQuad(tmp_3, vf4);
                        vf4 = c.quad(tmp_3);
                        vf5 = c.quad(b_17);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(tmp_3, vf4);
                        vf4 = c.quad(tmp_3);
                        c.putQuad(ret_3, vf4);
                        d_29 = d_28;
                        s_16 = ret_3;
                        {
                            if (d_29 != s_16)
                            {
                                c.putF(d_29, c.f32(s_16));
                                c.putF((d_29 + 0x4u), c.f32((s_16 + 0x4u)));
                                c.putF((d_29 + 0x8u), c.f32((s_16 + 0x8u)));
                            }
                        }
                    }
                    d_30 = (c.u32((self + 0x2C0u)) + (to6 + 3u) * 16u);
                    a_4 = (c.u32((self + 0x324u)) + (from4 + 1u) * 16u);
                    b_18 = (c.u32((self + 0x30Cu)) + (0x24u + k) * 16u);
                    ret_4 = (sp + 0xA0u);
                    tmp_4 = (sp + 0xB0u);
                    {
                        vf4 = c.quad(a_4);
                        c.putQuad(tmp_4, vf4);
                        vf4 = c.quad(tmp_4);
                        vf5 = c.quad(b_18);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(tmp_4, vf4);
                        vf4 = c.quad(tmp_4);
                        c.putQuad(ret_4, vf4);
                        d_31 = d_30;
                        s_17 = ret_4;
                        {
                            if (d_31 != s_17)
                            {
                                c.putF(d_31, c.f32(s_17));
                                c.putF((d_31 + 0x4u), c.f32((s_17 + 0x4u)));
                                c.putF((d_31 + 0x8u), c.f32((s_17 + 0x8u)));
                            }
                        }
                    }
                    d_32 = (c.u32((self + 0x2C0u)) + (to6 + 4u) * 16u);
                    a_5 = (c.u32((self + 0x324u)) + (from4 + 2u) * 16u);
                    b_19 = (c.u32((self + 0x30Cu)) + (0x24u + k) * 16u);
                    ret_5 = (sp + 0xA0u);
                    tmp_5 = (sp + 0xB0u);
                    {
                        vf4 = c.quad(a_5);
                        c.putQuad(tmp_5, vf4);
                        vf4 = c.quad(tmp_5);
                        vf5 = c.quad(b_19);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(tmp_5, vf4);
                        vf4 = c.quad(tmp_5);
                        c.putQuad(ret_5, vf4);
                        d_33 = d_32;
                        s_18 = ret_5;
                        {
                            if (d_33 != s_18)
                            {
                                c.putF(d_33, c.f32(s_18));
                                c.putF((d_33 + 0x4u), c.f32((s_18 + 0x4u)));
                                c.putF((d_33 + 0x8u), c.f32((s_18 + 0x8u)));
                            }
                        }
                    }
                    d_34 = (c.u32((self + 0x2C0u)) + (to6 + 5u) * 16u);
                    a_6 = (c.u32((self + 0x324u)) + (from4 + 3u) * 16u);
                    b_20 = (c.u32((self + 0x30Cu)) + (0x24u + k) * 16u);
                    ret_6 = (sp + 0xA0u);
                    tmp_6 = (sp + 0xB0u);
                    {
                        vf4 = c.quad(a_6);
                        c.putQuad(tmp_6, vf4);
                        vf4 = c.quad(tmp_6);
                        vf5 = c.quad(b_20);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(tmp_6, vf4);
                        vf4 = c.quad(tmp_6);
                        c.putQuad(ret_6, vf4);
                        d_35 = d_34;
                        s_19 = ret_6;
                        {
                            if (d_35 != s_19)
                            {
                                c.putF(d_35, c.f32(s_19));
                                c.putF((d_35 + 0x4u), c.f32((s_19 + 0x4u)));
                                c.putF((d_35 + 0x8u), c.f32((s_19 + 0x8u)));
                            }
                        }
                    }
                }
                i = i + 1u;
            }
        }
        k = k + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- ours/2E4E70.c

// func_002E4E70
template <class Env>
bool f2E4E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float fade{};
    float du{};
    float dv{};
    float u0{};
    float v0{};
    uint32_t num{};
    uint32_t size{};
    uint32_t i{};
    uint32_t j{};
    uint32_t packet{};
    uint32_t p{};
    uint32_t v{};
    uint32_t part{};
    int32_t tex{};
    int32_t depth{};
    int32_t off{};
    uint32_t r{};
    uint32_t g{};
    uint32_t b{};
    uint32_t a{};
    int32_t t1{};
    uint64_t t2{};
    uint32_t o{};
    uint32_t b_2{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    uint32_t b_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t v_2{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t7{};
    uint32_t out{};
    uint32_t v_3{};
    float len{};
    float inv{};
    float t8{};
    float t9{};
    __m128i g10{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t first{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t corner{};
    uint32_t out_2{};
    uint32_t at{};
    uint32_t mtx{};
    uint32_t point{};
    int32_t t11{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t v_4{};
    uint32_t corner_2{};
    float s_3{};
    float t{};
    float q_{};
    uint32_t corner_3{};
    uint32_t out_3{};
    uint32_t at_2{};
    uint32_t mtx_2{};
    uint32_t point_2{};
    int32_t t12{};
    uint32_t d_3{};
    uint32_t s_4{};
    uint32_t v_5{};
    uint32_t corner_4{};
    float s_5{};
    float t_2{};
    float q__2{};
    uint32_t v_6{};
    uint32_t corner_5{};
    float s_6{};
    float t_3{};
    float q__3{};
    uint32_t corner_6{};
    uint32_t out_4{};
    uint32_t at_3{};
    uint32_t mtx_3{};
    uint32_t point_3{};
    int32_t t13{};
    uint32_t d_4{};
    uint32_t s_7{};
    uint32_t v_7{};
    uint32_t corner_7{};
    float s_8{};
    float t_4{};
    float q__4{};
    uint32_t v_8{};
    uint32_t corner_8{};
    float s_9{};
    float t_5{};
    float q__5{};
    uint32_t corner_9{};
    uint32_t out_5{};
    uint32_t at_4{};
    uint32_t mtx_4{};
    uint32_t point_4{};
    int32_t t14{};
    uint32_t d_5{};
    uint32_t s_10{};
    uint32_t v_9{};
    uint32_t corner_10{};
    float s_11{};
    float t_6{};
    float q__6{};
    uint32_t v_10{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t first_2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t corner_11{};
    uint32_t out_6{};
    uint32_t at_5{};
    uint32_t mtx_5{};
    uint32_t point_5{};
    int32_t t15{};
    uint32_t d_6{};
    uint32_t s_12{};
    uint32_t v_11{};
    uint32_t corner_12{};
    float s_13{};
    float t_7{};
    float q__7{};
    uint32_t corner_13{};
    uint32_t out_7{};
    uint32_t at_6{};
    uint32_t mtx_6{};
    uint32_t point_6{};
    int32_t t16{};
    uint32_t d_7{};
    uint32_t s_14{};
    uint32_t v_12{};
    uint32_t corner_14{};
    float s_15{};
    float t_8{};
    float q__8{};
    uint32_t v_13{};
    uint32_t corner_15{};
    float s_16{};
    float t_9{};
    float q__9{};
    uint32_t corner_16{};
    uint32_t out_8{};
    uint32_t at_7{};
    uint32_t mtx_7{};
    uint32_t point_7{};
    int32_t t17{};
    uint32_t d_8{};
    uint32_t s_17{};
    uint32_t v_14{};
    uint32_t corner_17{};
    float s_18{};
    float t_10{};
    float q__10{};
    uint32_t v_15{};
    uint32_t corner_18{};
    float s_19{};
    float t_11{};
    float q__11{};
    uint32_t corner_19{};
    uint32_t out_9{};
    uint32_t at_8{};
    uint32_t mtx_8{};
    uint32_t point_8{};
    int32_t t18{};
    uint32_t d_9{};
    uint32_t s_20{};
    uint32_t v_16{};
    uint32_t corner_20{};
    float s_21{};
    float t_12{};
    float q__12{};
    uint32_t v_17{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    fade = 1.0f;
    if ((c.u32((self + 0x11Cu)) & 0x800000u) != 0)
    {
        goto done;
    }
    if (c.u32((self + 0x114u)) == 0x0u)
    {
        goto done;
    }
    if ((c.s32((c.u32((self + 0x114u)) + 0x250u)) & 2) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x24Cu))) != 0)
    {
        fade = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
    }
    num = (c.u32((self + 0x2FCu)) + c.u32((self + 0x314u)));
    size = (num * 0x20u);
    packet = ((c.s32(0x7476B0u) & 1) != 0 ? c.u32((self + 0x330u)) : c.u32((self + 0x334u)));
    c.put64(packet, static_cast<uint64_t>(((((size + 0xC0u) >> 4) - 1u) | 0x10000000u)));
    c.put64((packet + 0x8u), (static_cast<uint64_t>(((((size + 0xC0u) >> 4) - 1u) | 0x50000000u)) << 32));
    p = (packet + 0x10u);
    c.put64(p, UINT64_C(0x102A400000008007));
    c.put64((p + 0x8u), UINT64_C(0xE));
    c.put64((p + 0x10u), static_cast<uint64_t>(((c.u32((self + 0x11Cu)) & 0x1000u) != 0 ? 0x3000C : 0x5000C)));
    c.put64((p + 0x18u), UINT64_C(0x47));
    c.call(0x3002B0u, 0x2E4FF4u, {I(self), I((p + 0x20u))}); // func_003002B0
    c.put64((p + 0x30u), UINT64_C(0x0));
    c.put64((p + 0x38u), UINT64_C(0x8));
    c.call(0x151398u, 0x2E5018u, {I(0x4664A0u), I(c.s32((self + 0x118u))), I(1)}); // func_00151398
    t1 = static_cast<int32_t>(c.v0());
    tex = t1;
    c.call(0x151368u, 0x2E5028u, {I(0x4664A0u), I(tex)}); // func_00151368
    t2 = static_cast<uint64_t>(c.v0());
    c.put64((p + 0x40u), t2);
    c.put64((p + 0x48u), UINT64_C(0x6));
    c.put64((p + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x78u), UINT64_C(0x4C));
    c.copy((sp + 0x10u), (self + 0x188u), 0x10u);
    c.putF((sp + 0x10u), fmul(c.f32((sp + 0x10u)), 128.0f));
    c.putF((sp + 0x14u), fmul(c.f32((sp + 0x14u)), 128.0f));
    c.putF((sp + 0x18u), fmul(c.f32((sp + 0x18u)), 128.0f));
    c.putF((sp + 0x1Cu), fmul(c.f32((sp + 0x1Cu)), 128.0f));
    c.copy(sp, (sp + 0x10u), 0x10u);
    if (flt(c.f32(sp), 0.0f))
    {
        c.putF(sp, 0.0f);
    }
    if (flt(c.f32((sp + 0x4u)), 0.0f))
    {
        c.putF((sp + 0x4u), 0.0f);
    }
    if (flt(c.f32((sp + 0x8u)), 0.0f))
    {
        c.putF((sp + 0x8u), 0.0f);
    }
    if (flt(c.f32((sp + 0xCu)), 0.0f))
    {
        c.putF((sp + 0xCu), 0.0f);
    }
    if (flt(255.0f, c.f32(sp)))
    {
        c.putF(sp, 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0x4u))))
    {
        c.putF((sp + 0x4u), 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0x8u))))
    {
        c.putF((sp + 0x8u), 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0xCu))))
    {
        c.putF((sp + 0xCu), 255.0f);
    }
    if (((c.u32((self + 0x114u)) != 0) && (!((c.u32((self + 0x11Cu)) & 0x80u) != 0))))
    {
        o = c.u32((self + 0x114u));
        c.putF((sp + 0xCu), fmul(c.f32((sp + 0xCu)), (fmul((fmul((fmul(c.f32((o + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2BCu)))), 255.0f))))));
    }
    else
    {
        c.putF((sp + 0xCu), fmul(c.f32((sp + 0xCu)), fade));
    }
    r = static_cast<uint32_t>((toInt(c.f32(sp)) & 255));
    g = static_cast<uint32_t>((toInt(c.f32((sp + 0x4u))) & 255));
    b = static_cast<uint32_t>((toInt(c.f32((sp + 0x8u))) & 255));
    a = static_cast<uint32_t>((toInt(c.f32((sp + 0xCu))) & 255));
    c.put64((p + 0x50u), ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | UINT64_C(0x3F80000000000000)));
    c.put64((p + 0x58u), UINT64_C(0x1));
    c.put64((p + 0x60u), (UINT64_C(0xA0000F8) | (static_cast<uint64_t>(static_cast<int32_t>((c.u32((self + 0x11Cu)) & 0x80000u) == 0u)) << 32)));
    c.put64((p + 0x68u), UINT64_C(0x4E));
    c.call(0x2D5080u, 0x2E52E0u, {I(((0x4A4128u + static_cast<uint32_t>(tex) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u)), I((sp + 0xC0u)), I((sp + 0xC4u))}); // func_002D5080
    du = (fdiv(toFloat((quotient(c.s32((sp + 0xC0u)), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32((sp + 0xC0u)))));
    dv = (fdiv(toFloat((quotient(c.s32((sp + 0xC4u)), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32((sp + 0xC4u)))));
    u0 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), du));
    v0 = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dv));
    if ((c.u32((self + 0x11Cu)) & 0x10000000u) != 0)
    {
        u0 = fadd(u0, du);
        du = fneg(du);
    }
    if ((c.u32((self + 0x11Cu)) & 0x8000000u) != 0)
    {
        v0 = fadd(v0, dv);
        dv = fneg(dv);
    }
    c.put64((packet + 0x90u), (static_cast<uint64_t>(((((size + 0x30u) >> 4) - 1u) | 0x8000u)) | UINT64_C(0x102DC00000000000)));
    c.put64((packet + 0x98u), UINT64_C(0xE));
    v = (packet + 0xA0u);
    c.call(0x147528u, 0x2E53F4u, {I((sp + 0x20u)), I(c.u32(0x5CAFF0u))}); // MtxCopy
    c.putQuad((sp + 0x10u), vf0);
    if (c.s32((self + 0x32Cu)) == 0)
    {
        b_2 = c.u32((self + 0x114u));
        frame = (sp + 0x70u);
        idx = 8;
        {
            t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n = t4;
            c.put32(frame, t4);
            if (idx < n)
            {
                t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end1;
            }
            t3 = 0x0u;
            goto end1;
        }
    end1:;
        part = t3;
    }
    else
    {
        b_3 = c.u32((self + 0x114u));
        frame_2 = (sp + 0x80u);
        idx_2 = 16;
        {
            t6 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_2 = t6;
            c.put32(frame_2, t6);
            if (idx_2 < n_2)
            {
                t5 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end2;
            }
            t5 = 0x0u;
            goto end2;
        }
    end2:;
        part = t5;
    }
    v_2 = (sp + 0x60u);
    x = c.f32((part + 0xB0u));
    y = c.f32((part + 0xB4u));
    z = c.f32((part + 0xB8u));
    w = 1.0f;
    {
        c.putF(v_2, x);
        c.putF((v_2 + 0x4u), y);
        c.putF((v_2 + 0x8u), z);
        c.putF((v_2 + 0xCu), w);
    }
    d = (sp + 0x10u);
    s = (sp + 0x60u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if (!feq(c.f32((self + 0x254u)), 0.0f))
    {
        t7 = (c.u32(0x5CAFF0u) + 0x210u);
        c.putQuad((sp + 0x90u), vf0);
        vf4 = c.quad((sp + 0x10u));
        vf5 = c.quad(t7);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x90u), vf4);
        vf4 = c.quad((sp + 0x90u));
        c.putQuad((sp + 0x60u), vf4);
        out = (sp + 0xB0u);
        v_3 = (sp + 0x60u);
        {
            c.putQuad(out, vf0);
            c.call(0x101E28u, 0x2E54DCu, {I(v_3)}); // Tramp_001F7DF8_00101E28
            t8 = c.f0();
            len = t8;
            if (flt(0.0f, len))
            {
                inv = (fdiv(1.0f, len));
                c.putF(out, (fmul(c.f32(v_3), inv)));
                c.putF((out + 0x4u), (fmul(c.f32((v_3 + 0x4u)), inv)));
                c.putF((out + 0x8u), (fmul(c.f32((v_3 + 0x8u)), inv)));
                c.putF((out + 0xCu), c.f32((v_3 + 0xCu)));
            }
        }
        vf4 = c.quad((sp + 0xB0u));
        c.putQuad((sp + 0xA0u), vf4);
        vf4 = c.quad((sp + 0xA0u));
        c.putQuad((sp + 0xB0u), vf4);
        t9 = c.f32((self + 0x254u));
        vf4 = c.quad((sp + 0xB0u));
        g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t9)));
        vf5 = hold(_mm_castsi128_ps(g10));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0xB0u), vf4);
        vf4 = c.quad((sp + 0xB0u));
        c.putQuad((sp + 0x90u), vf4);
        vf4 = c.quad((sp + 0x10u));
        vf5 = c.quad((sp + 0x90u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x10u), vf4);
    }
    c.call(0x30A2B0u, 0x2E557Cu, {I((sp + 0x60u)), I((sp + 0x20u)), I((sp + 0x10u))}); // sceVu0ApplyMatrix
    depth = toInt((flt(c.f32((sp + 0x6Cu)), 1.0f) ? 1.0f : c.f32((sp + 0x6Cu))));
    c.putQuad((sp + 0x10u), vf0);
    j = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(j < c.u32((self + 0x308u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            first = (j * c.u32((self + 0x2F8u)));
            i = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(i < c.u32((self + 0x304u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    corner = (sp + 0x70u);
                    out_2 = (sp + 0x60u);
                    at = (sp + 0x10u);
                    mtx = (sp + 0x20u);
                    point = (c.u32((self + 0x2BCu)) + (first + i) * 16u);
                    {
                        d_2 = at;
                        s_2 = point;
                        {
                            if (d_2 != s_2)
                            {
                                c.putF(d_2, c.f32(s_2));
                                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E5638u, {I(out_2), I(mtx), I(at)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E5648u, {I(out_2), I(out_2)}, {c.f32((out_2 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E5654u, {I(corner), I(out_2)}); // sceVu0FTOI4Vector
                        t11 = static_cast<int32_t>((((((c.s32((corner + 0x8u)) < 0) || ((c.s32(corner) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end8;
                    }
                end8:;
                    off = t11;
                    v_4 = v;
                    corner_2 = (sp + 0x70u);
                    s_3 = u0;
                    t = v0;
                    q_ = c.f32(0x61B7A8u);
                    {
                        c.put64((v_4 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_2)) | (static_cast<uint64_t>(c.s32((corner_2 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_2 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_4 + 0x18u), UINT64_C(0x5));
                        c.putF(v_4, (fmul(s_3, q_)));
                        c.putF((v_4 + 0x4u), (fmul(t, q_)));
                        c.put64((v_4 + 0x8u), UINT64_C(0x2));
                    }
                    corner_3 = (sp + 0x70u);
                    out_3 = (sp + 0x60u);
                    at_2 = (sp + 0x10u);
                    mtx_2 = (sp + 0x20u);
                    point_2 = (c.u32((self + 0x2BCu)) + ((first + i) + 9u) * 16u);
                    {
                        d_3 = at_2;
                        s_4 = point_2;
                        {
                            if (d_3 != s_4)
                            {
                                c.putF(d_3, c.f32(s_4));
                                c.putF((d_3 + 0x4u), c.f32((s_4 + 0x4u)));
                                c.putF((d_3 + 0x8u), c.f32((s_4 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E5764u, {I(out_3), I(mtx_2), I(at_2)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E5774u, {I(out_3), I(out_3)}, {c.f32((out_3 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E5780u, {I(corner_3), I(out_3)}); // sceVu0FTOI4Vector
                        t12 = static_cast<int32_t>((((((c.s32((corner_3 + 0x8u)) < 0) || ((c.s32(corner_3) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_3) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_3 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_3 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end11;
                    }
                end11:;
                    off = off | t12;
                    v_5 = (v + 0x20u);
                    corner_4 = (sp + 0x70u);
                    s_5 = u0;
                    t_2 = (fadd(v0, dv));
                    q__2 = c.f32(0x61B7B0u);
                    {
                        c.put64((v_5 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_4)) | (static_cast<uint64_t>(c.s32((corner_4 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_4 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_5 + 0x18u), UINT64_C(0x5));
                        c.putF(v_5, (fmul(s_5, q__2)));
                        c.putF((v_5 + 0x4u), (fmul(t_2, q__2)));
                        c.put64((v_5 + 0x8u), UINT64_C(0x2));
                    }
                    v_6 = (v + 0x60u);
                    corner_5 = (sp + 0x70u);
                    s_6 = u0;
                    t_3 = (fadd(v0, dv));
                    q__3 = c.f32(0x61B7B0u);
                    {
                        c.put64((v_6 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_5)) | (static_cast<uint64_t>(c.s32((corner_5 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_5 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_6 + 0x18u), UINT64_C(0x5));
                        c.putF(v_6, (fmul(s_6, q__3)));
                        c.putF((v_6 + 0x4u), (fmul(t_3, q__3)));
                        c.put64((v_6 + 0x8u), UINT64_C(0x2));
                    }
                    corner_6 = (sp + 0x70u);
                    out_4 = (sp + 0x60u);
                    at_3 = (sp + 0x10u);
                    mtx_3 = (sp + 0x20u);
                    point_3 = (c.u32((self + 0x2BCu)) + ((first + i) + 1u) * 16u);
                    {
                        d_4 = at_3;
                        s_7 = point_3;
                        {
                            if (d_4 != s_7)
                            {
                                c.putF(d_4, c.f32(s_7));
                                c.putF((d_4 + 0x4u), c.f32((s_7 + 0x4u)));
                                c.putF((d_4 + 0x8u), c.f32((s_7 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E58DCu, {I(out_4), I(mtx_3), I(at_3)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E58ECu, {I(out_4), I(out_4)}, {c.f32((out_4 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E58F8u, {I(corner_6), I(out_4)}); // sceVu0FTOI4Vector
                        t13 = static_cast<int32_t>((((((c.s32((corner_6 + 0x8u)) < 0) || ((c.s32(corner_6) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_6) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_6 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_6 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end15;
                    }
                end15:;
                    off = off | t13;
                    v_7 = (v + 0x40u);
                    corner_7 = (sp + 0x70u);
                    s_8 = (fadd(u0, du));
                    t_4 = v0;
                    q__4 = c.f32(0x61B7ACu);
                    {
                        c.put64((v_7 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_7)) | (static_cast<uint64_t>(c.s32((corner_7 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_7 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_7 + 0x18u), UINT64_C(0x5));
                        c.putF(v_7, (fmul(s_8, q__4)));
                        c.putF((v_7 + 0x4u), (fmul(t_4, q__4)));
                        c.put64((v_7 + 0x8u), UINT64_C(0x2));
                    }
                    v_8 = (v + 0x80u);
                    corner_8 = (sp + 0x70u);
                    s_9 = (fadd(u0, du));
                    t_5 = v0;
                    q__5 = c.f32(0x61B7ACu);
                    {
                        c.put64((v_8 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_8)) | (static_cast<uint64_t>(c.s32((corner_8 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_8 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_8 + 0x18u), UINT64_C(0x5));
                        c.putF(v_8, (fmul(s_9, q__5)));
                        c.putF((v_8 + 0x4u), (fmul(t_5, q__5)));
                        c.put64((v_8 + 0x8u), UINT64_C(0x2));
                    }
                    corner_9 = (sp + 0x70u);
                    out_5 = (sp + 0x60u);
                    at_4 = (sp + 0x10u);
                    mtx_4 = (sp + 0x20u);
                    point_4 = (c.u32((self + 0x2BCu)) + (((first + i) + 9u) + 1u) * 16u);
                    {
                        d_5 = at_4;
                        s_10 = point_4;
                        {
                            if (d_5 != s_10)
                            {
                                c.putF(d_5, c.f32(s_10));
                                c.putF((d_5 + 0x4u), c.f32((s_10 + 0x4u)));
                                c.putF((d_5 + 0x8u), c.f32((s_10 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E5A68u, {I(out_5), I(mtx_4), I(at_4)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E5A78u, {I(out_5), I(out_5)}, {c.f32((out_5 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E5A84u, {I(corner_9), I(out_5)}); // sceVu0FTOI4Vector
                        t14 = static_cast<int32_t>((((((c.s32((corner_9 + 0x8u)) < 0) || ((c.s32(corner_9) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_9) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_9 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_9 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end19;
                    }
                end19:;
                    off = off | t14;
                    v_9 = (v + 0xA0u);
                    corner_10 = (sp + 0x70u);
                    s_11 = (fadd(u0, du));
                    t_6 = (fadd(v0, dv));
                    q__6 = c.f32(0x61B7B4u);
                    {
                        c.put64((v_9 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_10)) | (static_cast<uint64_t>(c.s32((corner_10 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_10 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_9 + 0x18u), UINT64_C(0x5));
                        c.putF(v_9, (fmul(s_11, q__6)));
                        c.putF((v_9 + 0x4u), (fmul(t_6, q__6)));
                        c.put64((v_9 + 0x8u), UINT64_C(0x2));
                    }
                    if (off != 0)
                    {
                        v_10 = v;
                        {
                            c.put64((v_10 + 0x18u), UINT64_C(0xD));
                            c.put64((v_10 + 0x38u), UINT64_C(0xD));
                            c.put64((v_10 + 0x58u), UINT64_C(0xD));
                            c.put64((v_10 + 0x78u), UINT64_C(0xD));
                            c.put64((v_10 + 0x98u), UINT64_C(0xD));
                            c.put64((v_10 + 0xB8u), UINT64_C(0xD));
                        }
                    }
                    v = v + (static_cast<uint32_t>(6) * 32u);
                }
                i = i + 1u;
            }
        }
        j = j + 1u;
    }
    j = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(j < c.u32((self + 0x320u)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            first_2 = (c.u32((self + 0x31Cu)) * (j * 6u));
            i = 0u;
            once3 = 0u;
            for (;;)
            {
                if (!(i < c.u32((self + 0x31Cu)))) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    corner_11 = (sp + 0x70u);
                    out_6 = (sp + 0x60u);
                    at_5 = (sp + 0x10u);
                    mtx_5 = (sp + 0x20u);
                    point_5 = (c.u32((self + 0x2C0u)) + (first_2 + (i * 6u)) * 16u);
                    {
                        d_6 = at_5;
                        s_12 = point_5;
                        {
                            if (d_6 != s_12)
                            {
                                c.putF(d_6, c.f32(s_12));
                                c.putF((d_6 + 0x4u), c.f32((s_12 + 0x4u)));
                                c.putF((d_6 + 0x8u), c.f32((s_12 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E5C80u, {I(out_6), I(mtx_5), I(at_5)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E5C90u, {I(out_6), I(out_6)}, {c.f32((out_6 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E5C9Cu, {I(corner_11), I(out_6)}); // sceVu0FTOI4Vector
                        t15 = static_cast<int32_t>((((((c.s32((corner_11 + 0x8u)) < 0) || ((c.s32(corner_11) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_11) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_11 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_11 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end25;
                    }
                end25:;
                    off = t15;
                    v_11 = v;
                    corner_12 = (sp + 0x70u);
                    s_13 = u0;
                    t_7 = v0;
                    q__7 = c.f32(0x61B7A8u);
                    {
                        c.put64((v_11 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_12)) | (static_cast<uint64_t>(c.s32((corner_12 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_12 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_11 + 0x18u), UINT64_C(0x5));
                        c.putF(v_11, (fmul(s_13, q__7)));
                        c.putF((v_11 + 0x4u), (fmul(t_7, q__7)));
                        c.put64((v_11 + 0x8u), UINT64_C(0x2));
                    }
                    corner_13 = (sp + 0x70u);
                    out_7 = (sp + 0x60u);
                    at_6 = (sp + 0x10u);
                    mtx_6 = (sp + 0x20u);
                    point_6 = (c.u32((self + 0x2C0u)) + ((first_2 + (i * 6u)) + 1u) * 16u);
                    {
                        d_7 = at_6;
                        s_14 = point_6;
                        {
                            if (d_7 != s_14)
                            {
                                c.putF(d_7, c.f32(s_14));
                                c.putF((d_7 + 0x4u), c.f32((s_14 + 0x4u)));
                                c.putF((d_7 + 0x8u), c.f32((s_14 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E5DB4u, {I(out_7), I(mtx_6), I(at_6)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E5DC4u, {I(out_7), I(out_7)}, {c.f32((out_7 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E5DD0u, {I(corner_13), I(out_7)}); // sceVu0FTOI4Vector
                        t16 = static_cast<int32_t>((((((c.s32((corner_13 + 0x8u)) < 0) || ((c.s32(corner_13) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_13) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_13 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_13 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end28;
                    }
                end28:;
                    off = off | t16;
                    v_12 = (v + 0x20u);
                    corner_14 = (sp + 0x70u);
                    s_15 = u0;
                    t_8 = (fadd(v0, dv));
                    q__8 = c.f32(0x61B7B0u);
                    {
                        c.put64((v_12 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_14)) | (static_cast<uint64_t>(c.s32((corner_14 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_14 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_12 + 0x18u), UINT64_C(0x5));
                        c.putF(v_12, (fmul(s_15, q__8)));
                        c.putF((v_12 + 0x4u), (fmul(t_8, q__8)));
                        c.put64((v_12 + 0x8u), UINT64_C(0x2));
                    }
                    v_13 = (v + 0x60u);
                    corner_15 = (sp + 0x70u);
                    s_16 = u0;
                    t_9 = (fadd(v0, dv));
                    q__9 = c.f32(0x61B7B0u);
                    {
                        c.put64((v_13 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_15)) | (static_cast<uint64_t>(c.s32((corner_15 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_15 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_13 + 0x18u), UINT64_C(0x5));
                        c.putF(v_13, (fmul(s_16, q__9)));
                        c.putF((v_13 + 0x4u), (fmul(t_9, q__9)));
                        c.put64((v_13 + 0x8u), UINT64_C(0x2));
                    }
                    corner_16 = (sp + 0x70u);
                    out_8 = (sp + 0x60u);
                    at_7 = (sp + 0x10u);
                    mtx_7 = (sp + 0x20u);
                    point_7 = (c.u32((self + 0x2C0u)) + ((first_2 + (i * 6u)) + 2u) * 16u);
                    {
                        d_8 = at_7;
                        s_17 = point_7;
                        {
                            if (d_8 != s_17)
                            {
                                c.putF(d_8, c.f32(s_17));
                                c.putF((d_8 + 0x4u), c.f32((s_17 + 0x4u)));
                                c.putF((d_8 + 0x8u), c.f32((s_17 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E5F2Cu, {I(out_8), I(mtx_7), I(at_7)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E5F3Cu, {I(out_8), I(out_8)}, {c.f32((out_8 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E5F48u, {I(corner_16), I(out_8)}); // sceVu0FTOI4Vector
                        t17 = static_cast<int32_t>((((((c.s32((corner_16 + 0x8u)) < 0) || ((c.s32(corner_16) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_16) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_16 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_16 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end32;
                    }
                end32:;
                    off = off | t17;
                    v_14 = (v + 0x40u);
                    corner_17 = (sp + 0x70u);
                    s_18 = (fadd(u0, du));
                    t_10 = v0;
                    q__10 = c.f32(0x61B7ACu);
                    {
                        c.put64((v_14 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_17)) | (static_cast<uint64_t>(c.s32((corner_17 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_17 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_14 + 0x18u), UINT64_C(0x5));
                        c.putF(v_14, (fmul(s_18, q__10)));
                        c.putF((v_14 + 0x4u), (fmul(t_10, q__10)));
                        c.put64((v_14 + 0x8u), UINT64_C(0x2));
                    }
                    v_15 = (v + 0x80u);
                    corner_18 = (sp + 0x70u);
                    s_19 = (fadd(u0, du));
                    t_11 = v0;
                    q__11 = c.f32(0x61B7ACu);
                    {
                        c.put64((v_15 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_18)) | (static_cast<uint64_t>(c.s32((corner_18 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_18 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_15 + 0x18u), UINT64_C(0x5));
                        c.putF(v_15, (fmul(s_19, q__11)));
                        c.putF((v_15 + 0x4u), (fmul(t_11, q__11)));
                        c.put64((v_15 + 0x8u), UINT64_C(0x2));
                    }
                    corner_19 = (sp + 0x70u);
                    out_9 = (sp + 0x60u);
                    at_8 = (sp + 0x10u);
                    mtx_8 = (sp + 0x20u);
                    point_8 = (c.u32((self + 0x2C0u)) + ((first_2 + (i * 6u)) + 5u) * 16u);
                    {
                        d_9 = at_8;
                        s_20 = point_8;
                        {
                            if (d_9 != s_20)
                            {
                                c.putF(d_9, c.f32(s_20));
                                c.putF((d_9 + 0x4u), c.f32((s_20 + 0x4u)));
                                c.putF((d_9 + 0x8u), c.f32((s_20 + 0x8u)));
                            }
                        }
                        c.call(0x30A2B0u, 0x2E60BCu, {I(out_9), I(mtx_8), I(at_8)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2E60CCu, {I(out_9), I(out_9)}, {c.f32((out_9 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2E60D8u, {I(corner_19), I(out_9)}); // sceVu0FTOI4Vector
                        t18 = static_cast<int32_t>((((((c.s32((corner_19 + 0x8u)) < 0) || ((c.s32(corner_19) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_19) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_19 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_19 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end36;
                    }
                end36:;
                    off = off | t18;
                    v_16 = (v + 0xA0u);
                    corner_20 = (sp + 0x70u);
                    s_21 = (fadd(u0, du));
                    t_12 = (fadd(v0, dv));
                    q__12 = c.f32(0x61B7B4u);
                    {
                        c.put64((v_16 + 0x10u), ((static_cast<uint64_t>(c.s32(corner_20)) | (static_cast<uint64_t>(c.s32((corner_20 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_20 + 0x8u))) >> 4)) << 32)));
                        c.put64((v_16 + 0x18u), UINT64_C(0x5));
                        c.putF(v_16, (fmul(s_21, q__12)));
                        c.putF((v_16 + 0x4u), (fmul(t_12, q__12)));
                        c.put64((v_16 + 0x8u), UINT64_C(0x2));
                    }
                    if (off != 0)
                    {
                        v_17 = v;
                        {
                            c.put64((v_17 + 0x18u), UINT64_C(0xD));
                            c.put64((v_17 + 0x38u), UINT64_C(0xD));
                            c.put64((v_17 + 0x58u), UINT64_C(0xD));
                            c.put64((v_17 + 0x78u), UINT64_C(0xD));
                            c.put64((v_17 + 0x98u), UINT64_C(0xD));
                            c.put64((v_17 + 0xB8u), UINT64_C(0xD));
                        }
                    }
                    v = v + (static_cast<uint32_t>(6) * 32u);
                }
                i = i + 1u;
            }
        }
        j = j + 1u;
    }
    p = v;
    c.put64(p, UINT64_C(0xA0000F8));
    c.put64((p + 0x8u), UINT64_C(0x4E));
    c.put64((p + 0x10u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x18u), UINT64_C(0x4C));
    c.call(0x2FF748u, 0x2E62C8u, {I(self), I(depth), I(packet), I(0)}); // func_002FF748
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton7863E8_2E6318
template <class Env>
bool f2E6318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7863E8u) == 0)
    {
        c.call(0x2EFA60u, 0x2E633Cu, {}); // func_002EFA60
        c.call(0x31EEA8u, 0x2E6354u, {I(0x7863E8u), I(0x44E398u), I(0x7863F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7863E8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00129ba0.c

// OwnerObj_destroyOwned
template <class Env>
bool f2E6368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E538u);
    if (c.u32((self + 0x2B0u)) != 0x0u)
    {
        c.call(0x312708u, 0x2E639Cu, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
    }
    c.call(0x2FBE28u, 0x2E63A8u, {I(self), I(flags)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002e63c0.c

// func_002E63C0
template <class Env>
bool f2E63C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t vt{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x306C78u, 0x2E63E8u, {I(0x741DC8u), I(static_cast<uint32_t>(c.s32((self + 0x2B4u)))), I(sp), I((sp + 0x4u))}); // func_00306C78
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x2D9F68u, 0x2E6404u, {I(self), I(0x44E3B0u), I(c.s32((self + 0x2B4u)))}); // func_002D9F68
        result = 0;
        goto done;
    }
    c.call(0x30FA98u, 0x2E6414u, {I(1280), I(0xFFFF)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    obj = t2;
    c.put32((self + 0x2B0u), obj);
    if (obj == 0x0u)
    {
        c.call(0x2D9F68u, 0x2E6430u, {I(self), I(0x44E3D8u)}); // func_002D9F68
        result = 0;
        goto done;
    }
    vt = (c.u32((obj + 0x214u)) + 0x40u);
    c.callAt(c.u32((vt + 0x4u)), 0x2E644Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16(vt)))))});
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        c.call(0x2D9F68u, 0x2E6494u, {I(self), I(0x44E3F8u)}); // func_002D9F68
        c.call(0x312708u, 0x2E649Cu, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    c.call(0x149738u, 0x2E6478u, {I(c.u32((self + 0x2B0u))), I(c.u32(sp)), I(c.u32((sp + 0x4u))), I(0), I(0)}); // cModel_setupModel
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        c.call(0x2D9F68u, 0x2E6494u, {I(self), I(0x44E418u)}); // func_002D9F68
        c.call(0x312708u, 0x2E649Cu, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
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

// ---- src/cod/002e64b0.c

// func_002E64B0
template <class Env>
bool f2E64B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t param{};
    uint32_t est{};
    uint32_t mot{};
    int32_t result{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    __m128i g1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t dst_2{};
    uint32_t src_2{};
    uint32_t dst_3{};
    uint32_t src_3{};
    uint32_t t5{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    param = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2E8u), c.f32((param + 0x40u)));
    c.put32((self + 0x2B4u), static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x12Eu))));
    c.put32((self + 0x2D4u), c.u32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x2D8u), c.u32((c.u32((self + 0x110u)) + 0x170u)));
    c.put8((self + 0x2E4u), c.u8((c.u32((self + 0x110u)) + 0x174u)));
    if (c.u32((self + 0x2D4u)) >= 3u)
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x2D8u)) >= 4u)
    {
        result = 0;
        goto done;
    }
    if (c.u8((self + 0x2E4u)) != 0)
    {
        result = 0;
        goto done;
    }
    v = (self + 0x2C0u);
    x = c.f32((c.u32((self + 0x110u)) + 0x13Cu));
    y = c.f32((c.u32((self + 0x110u)) + 0x140u));
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    vf4 = c.quad((self + 0x2C0u));
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((self + 0x2C0u), vf4);
    c.put8((self + 0x2D0u), c.s8((c.u32((self + 0x110u)) + 0x18Cu)));
    c.put8((self + 0x2D1u), c.u8((c.u32((self + 0x110u)) + 0x18Du)));
    c.put8((self + 0x2D2u), c.s8((c.u32((self + 0x110u)) + 0x18Eu)));
    c.put8((self + 0x2D3u), c.u8((c.u32((self + 0x110u)) + 0x18Fu)));
    c.put8((self + 0x2E5u), c.u8((c.u32((self + 0x110u)) + 0x190u)));
    c.put8((self + 0x2E6u), c.u8((c.u32((self + 0x110u)) + 0x191u)));
    c.put8((self + 0x2E7u), c.u8((c.u32((self + 0x110u)) + 0x192u)));
    if (static_cast<int32_t>(c.s8((self + 0x2D0u))) != (-1))
    {
        c.call(0x306030u, 0x2E65BCu, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D1u))), 1)))}); // func_00306030
        t2 = static_cast<uint32_t>(c.v0());
        est = t2;
        if (est == 0x0u)
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E438u), I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I(static_cast<int32_t>(c.u8((self + 0x2D1u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
        if (c.s32(est) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E460u), I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I(static_cast<int32_t>(c.u8((self + 0x2D1u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x2E6u))) == 0)
        {
            c.call(0x2D9F68u, 0x2E66B0u, {I(self), I(0x44E498u), I(static_cast<int32_t>(c.u8((self + 0x2E6u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0x2D2u))) != (-1))
    {
        c.call(0x306030u, 0x2E6640u, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D3u))), 1)))}); // func_00306030
        t3 = static_cast<uint32_t>(c.v0());
        est = t3;
        if (est == 0x0u)
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E4B8u), I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I(static_cast<int32_t>(c.u8((self + 0x2D3u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
        if (c.s32(est) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E4E0u), I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I(static_cast<int32_t>(c.u8((self + 0x2D3u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    else
    {
        if (static_cast<int32_t>(c.u8((self + 0x2E7u))) == 0)
        {
            c.call(0x2D9F68u, 0x2E66B0u, {I(self), I(0x44E518u), I(static_cast<int32_t>(c.u8((self + 0x2E7u))))}); // func_002D9F68
            result = 0;
            goto done;
        }
    }
    if (((static_cast<int32_t>(c.s16((self + 0x238u))) <= 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x293u))) == 0)))
    {
        c.put16((self + 0x238u), 255);
        c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 4u);
    }
    if (c.u8((self + 0x2E5u)) != 0)
    {
        c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 4u);
    }
    c.call(0x2E63C0u, 0x2E6708u, {I(self)}); // func_002E63C0
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 0)
    {
        result = 0;
        goto done;
    }
    mot = c.u32((self + 0x2B0u));
    if (mot == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x11Cu), c.u32((self + 0x11Cu)) & 0xBFFFFFFFu);
    c.call(0x2B6160u, 0x2E6738u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    dst = c.u32((mot + 0xF0u));
    src = sp;
    {
        if (dst != src)
        {
            c.putF(dst, c.f32(src));
            c.putF((dst + 0x4u), c.f32((src + 0x4u)));
            c.putF((dst + 0x8u), c.f32((src + 0x8u)));
        }
    }
    c.call(0x2B62E0u, 0x2E6764u, {I(sp), I(self)}); // CopyVec16From20_B62E0
    c.putF((sp + 0x8u), c.f32(sp));
    c.call(0x2B61D8u, 0x2E6778u, {I(self), I(sp)}); // cNode_setLocalScale
    dst_2 = (c.u32((self + 0x2B0u)) + 0x110u);
    src_2 = sp;
    {
        if (dst_2 != src_2)
        {
            c.putF(dst_2, c.f32(src_2));
            c.putF((dst_2 + 0x4u), c.f32((src_2 + 0x4u)));
            c.putF((dst_2 + 0x8u), c.f32((src_2 + 0x8u)));
        }
    }
    c.call(0x2B60D0u, 0x2E67ACu, {I((sp + 0x10u)), I(self)}); // func_002B60D0
    dst_3 = (c.u32((self + 0x2B0u)) + 0x100u);
    src_3 = (sp + 0x10u);
    {
        if (dst_3 != src_3)
        {
            c.putF(dst_3, c.f32(src_3));
            c.putF((dst_3 + 0x4u), c.f32((src_3 + 0x4u)));
            c.putF((dst_3 + 0x8u), c.f32((src_3 + 0x8u)));
        }
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    if ((c.u32((self + 0x11Cu)) & 0x80000u) != 0)
    {
        c.call(0x14E778u, 0x2E6824u, {I(c.u32((self + 0x2B0u))), I(INT64_C(331793))}); // cObj_setMeshValue
    }
    t5 = c.u32((self + 0x2B0u));
    c.put32((t5 + 0x254u), c.s32((t5 + 0x254u)) | 0x8000000);
    c.callAt(c.u32((c.u32((c.u32((self + 0x2B0u)) + 0x214u)) + 0x54u)), 0x2E6850u, {I((c.u32((self + 0x2B0u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((c.u32((self + 0x2B0u)) + 0x214u)) + 0x50u))))))});
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e6868.c

// func_002E6868
template <class Env>
bool f2E6868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t o{};
    float scale{};
    uint32_t q_{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    int32_t a{};
    uint32_t self_3{};
    int32_t t4{};
    uint32_t q__2{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E6884u, {I(self)}); // func_002FBED0
    self_2 = self;
    {
        t1 = static_cast<int32_t>(!(static_cast<uint8_t>(c.bits((self_2 + 0x2DCu), 0u, 1u, 1u)) != 0));
        goto end1;
    }
end1:;
    if (t1 != 0)
    {
        switch (c.u32((self + 0x2D4u)))
        {
            case 0u:;
            c.call(0x2E6EE8u, 0x2E68C4u, {I(self)}); // Pos_followGroundB
            break;
            case 1u:;
            c.call(0x2E6FD8u, 0x2E68D4u, {I(self)}); // cOmBase_dropTest
            break;
            case 2u:;
            c.call(0x2E7098u, 0x2E68E4u, {I(self)}); // func_002E7098
            break;
            default:;
            c.call(0x2FBE50u, 0x2E68F4u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
            goto done;
        }
    }
    else
    {
        if ((c.u32((self + 0x2DCu)) & 4u) != 0)
        {
            if (c.u8((self + 0x2E5u)) != 0)
            {
                c.put8((self + 0x24Cu), c.u8((self + 0x2E5u)));
            }
            else
            {
                c.put8((self + 0x24Cu), 0x1Eu);
            }
            c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) & 0xFFFFFFFBu);
        }
    }
    t3 = c.u32((self + 0x2B0u)) != 0;
    if (t3 != 0)
    {
        c.call(0x2FB060u, 0x2E6944u, {I(self)}); // func_002FB060
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        o = c.u32((self + 0x2B0u));
        c.call(0x2B6160u, 0x2E6958u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
        d = c.u32((o + 0xF0u));
        s = sp;
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.call(0x2B62E0u, 0x2E6984u, {I(sp), I(self)}); // CopyVec16From20_B62E0
        c.putF((sp + 0x8u), c.f32(sp));
        c.call(0x2B61D8u, 0x2E6998u, {I(self), I(sp)}); // cNode_setLocalScale
        c.call(0x2B60D0u, 0x2E69A8u, {I((sp + 0x10u)), I(self)}); // func_002B60D0
        d_2 = (c.u32((self + 0x2B0u)) + 0x100u);
        s_2 = (sp + 0x10u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        d_3 = (c.u32((self + 0x2B0u)) + 0x110u);
        s_3 = sp;
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
        c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
        scale = 1.0f;
        if (c.u8((self + 0x24Cu)) != 0)
        {
            a = static_cast<int32_t>(c.u8((self + 0x24Cu)));
            scale = (fdiv(toFloat((sub(a, static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(a)));
        }
        self_3 = self;
        {
            q__2 = c.u32((self_3 + 0x120u));
            if (q__2 != 0)
            {
                if (c.s32((c.u32((q__2 + 0xCu)) + 0x250u)) >= 0)
                {
                    c.call(0x307118u, 0x2E6A78u, {I(q__2)}); // func_00307118
                    t5 = static_cast<int32_t>(c.v0());
                    if (t5 == 1)
                    {
                        t4 = 1;
                        goto end5;
                    }
                }
                else
                {
                    c.put32((self_3 + 0x120u), 0x0u);
                }
            }
            t4 = 0;
            goto end5;
        }
    end5:;
        if (t4 == 1)
        {
            q_ = c.u32((self + 0x120u));
            if (((c.s32((q_ + 0x10u)) >> 1) & 1) != 0)
            {
                scale = fmul(scale, c.f32((q_ + 0x8u)));
            }
        }
        t6 = c.u32((self + 0x2B0u));
        c.putF((t6 + 0x24Cu), fmul(c.f32((t6 + 0x24Cu)), scale));
    }
    else
    {
        t7 = c.u32((self + 0x2B0u));
        c.put32((t7 + 0x250u), c.s32((t7 + 0x250u)) | 2);
    }
done:
    return c.leave();
}

// ---- src/cod/00273678.c

// func_002E6AF8
template <class Env>
bool f2E6AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    p = static_cast<uint32_t>(c.arg(0));
    o = p;
    if (c.s32((o + 0x114u)) != 0)
    {
        if ((c.s32(static_cast<uint32_t>((add(c.s32((o + 0x114u)), 592)))) & 2) != 0)
        {
            t1 = static_cast<uint32_t>((add(c.s32((o + 0x2B0u)), 592)));
            c.put32(t1, c.s32(t1) | 2);
        }
        else
        {
            t2 = static_cast<uint32_t>((add(c.s32((o + 0x2B0u)), 592)));
            c.put32(t2, c.u32(t2) & 0xFFFFFFFDu);
        }
        if ((c.s32(static_cast<uint32_t>((add(c.s32((o + 0x114u)), 592)))) & 0x8000) != 0)
        {
            t3 = static_cast<uint32_t>((add(c.s32((o + 0x2B0u)), 592)));
            c.put32(t3, c.s32(t3) | 0x8000);
        }
        else
        {
            t4 = static_cast<uint32_t>((add(c.s32((o + 0x2B0u)), 592)));
            c.put32(t4, c.u32(t4) & 0xFFFF7FFFu);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002e6b88.c

// func_002E6B88
template <class Env>
bool f2E6B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    float thr{};
    uint32_t self{};
    uint32_t e{};
    float h{};
    float t{};
    int32_t st{};
    uint32_t q_{};
    float t1{};
    uint32_t pw{};
    float x{};
    float y{};
    float z{};
    float t2{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    thr = c.argF(0);
    self = arg;
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.call(0x2B6160u, 0x2E6BC0u, {I((sp + 0x20u)), I(self)}); // StoreVecFromFieldB0_2B6160
    if ((1 != 0))
    {
        c.putF(sp, c.f32((sp + 0x20u)));
        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
    }
    c.call(0x2B62E0u, 0x2E6BE8u, {I((sp + 0x20u)), I(arg)}); // CopyVec16From20_B62E0
    h = (fmul(c.f32((sp + 0x24u)), 0.5f));
    c.putF((sp + 0x10u), c.f32((sp + 0x20u)));
    c.putF((sp + 0x18u), c.f32((sp + 0x28u)));
    c.putF((sp + 0x14u), c.f32((sp + 0x24u)));
    if (flt((fsub(c.f32((sp + 0x4u)), h)), thr))
    {
        st = c.s32((self + 0x2D8u));
        c.putF((sp + 0x4u), (fadd(thr, h)));
        if (((st == 1) || (st == 2)))
        {
            e = (sp + 0x30u);
            c.putF(e, 1.0f);
            c.putF((e + 0x4u), 1.0f);
            c.putF((e + 0x8u), 1.0f);
            c.putF((e + 0xCu), 1.0f);
            c.putQuad((sp + 0x40u), vf0);
            c.putQuad((sp + 0x50u), vf0);
            q_ = (e + 0x30u);
            c.putF(q_, 1.0f);
            c.putF((q_ + 0x4u), 1.0f);
            c.putF((q_ + 0x8u), 1.0f);
            c.putF((q_ + 0xCu), 1.0f);
            c.putF((e + 0x40u), 1.0f);
            c.put32((sp + 0x74u), 0);
            c.put32((sp + 0x78u), 0);
            c.put8((e + 0x4Cu), (-1));
            c.put8((sp + 0x7Du), 0);
            c.put8((sp + 0x7Eu), 0);
            c.put8((e + 0x4Fu), 0xFFu);
            c.put32((sp + 0x80u), 0);
            c.putQuad((sp + 0x90u), vf0);
            c.put16((sp + 0xA0u), 0);
            c.put16((sp + 0xA2u), 0);
            c.put8((sp + 0xA4u), 0u);
            c.put32((sp + 0xA8u), 0);
            c.putQuad((sp + 0x20u), vf0);
            c.putQuad((sp + 0xB0u), vf0);
            if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
            {
                c.putF((sp + 0x28u), 0.0f);
                c.putF((sp + 0x24u), 0.0f);
                c.putF((sp + 0x20u), 0.0f);
            }
            else
            {
                c.putF((sp + 0x28u), 0.0f);
                c.putF((sp + 0x20u), 0.0f);
                c.call(0x1F8180u, 0x2E6D08u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
                t1 = c.f0();
                c.putF((sp + 0x24u), t1);
            }
            if ((1 != 0))
            {
                c.putF((sp + 0xB0u), c.f32(sp));
                c.putF((sp + 0xB4u), c.f32((sp + 0x4u)));
                c.putF((sp + 0xB8u), c.f32((sp + 0x8u)));
            }
            c.putF((sp + 0xB4u), (fadd(thr, 0.65f)));
            c.putF((sp + 0x50u), c.f32((sp + 0xB0u)));
            c.putF((sp + 0x54u), c.f32((sp + 0xB4u)));
            c.putF((sp + 0x58u), c.f32((sp + 0xB8u)));
            c.putF((sp + 0x40u), c.f32((sp + 0x20u)));
            c.putF((sp + 0x44u), c.f32((sp + 0x24u)));
            c.putF((sp + 0x48u), c.f32((sp + 0x28u)));
            if (static_cast<int32_t>(c.s8((self + 0x2D0u))) != (-1))
            {
                c.call(0x306528u, 0x2E6D98u, {I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D1u))), 1))), I(0x0u), I((sp + 0x30u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((sp + 0xA4u), c.u8((self + 0x2E6u)));
                c.call(0x306528u, 0x2E6DC8u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0x30u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            if (c.s32((self + 0x2D8u)) != 2)
            {
                c.call(0x2FBE50u, 0x2E6DF0u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
                goto done;
            }
        }
        if (c.s32((self + 0x2D8u)) == 3)
        {
            c.call(0x2FBE50u, 0x2E6DF0u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
            goto done;
        }
        pw = (sp + 0x20u);
        x = (fmul(c.f32((self + 0x124u)), c.f32((self + 0x2C0u))));
        y = (fmul(c.f32((self + 0x128u)), fneg(c.f32((self + 0x2C4u)))));
        z = (fmul(c.f32((self + 0x12Cu)), c.f32((self + 0x2C0u))));
        c.putF((self + 0x128u), y);
        c.putF((self + 0x124u), x);
        c.putF((self + 0x12Cu), z);
        c.putF((sp + 0x20u), x);
        c.putF((sp + 0x24u), y);
        c.putF((sp + 0x28u), z);
        c.putF((pw + 0xCu), 1.0f);
        c.call(0x1F7E28u, 0x2E6E44u, {I(pw)}); // capVu0LengthSq
        t2 = c.f0();
        t = fsqrt(t2);
        if (flt(t, 0.1f))
        {
            c.put32((self + 0x2DCu), c.s32((self + 0x2DCu)) | 1);
            c.putF((self + 0x12Cu), 0.0f);
            c.putF((self + 0x128u), 0.0f);
            c.putF((self + 0x124u), 0.0f);
            c.putF((self + 0x13Cu), 0.0f);
            c.putF((self + 0x138u), 0.0f);
            c.putF((self + 0x134u), 0.0f);
            c.putF((self + 0x180u), 0.0f);
            c.putF((self + 0x17Cu), 0.0f);
            c.putF((self + 0x178u), 0.0f);
        }
    }
    c.call(0x2B5FC8u, 0x2E6ECCu, {I(self), I(sp)}); // cNode_setTranslationFromWorld
done:
    return c.leave();
}

// ---- src/cod/001895d8.c

// Pos_followGroundB
template <class Env>
bool f2E6EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x2DCu)) & 2u) == 0u)
    {
        c.call(0x2B6160u, 0x2E6F14u, {I((sp + 0x30u)), I(self)}); // StoreVecFromFieldB0_2B6160
        vf4 = c.quad((sp + 0x30u));
        c.putQuad((sp + 0x40u), vf4);
        vf4 = c.quad((sp + 0x30u));
        c.putQuad((sp + 0x50u), vf4);
        c.putQuad((sp + 0x60u), vf0);
        c.putQuad((sp + 0x70u), vf0);
        c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
        c.putF((sp + 0x54u), fsub(c.f32((sp + 0x54u)), 11.0f));
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), 1);
        c.call(0x131E10u, 0x2E6F94u, {I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x70u)), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.putF((self + 0x2E0u), c.f32((sp + 0x64u)));
            c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 2u);
        }
    }
    if ((c.u32((self + 0x2DCu)) & 2u) != 0u)
    {
        c.call(0x2E6B88u, 0x2E6FC4u, {I(self)}, {c.f32((self + 0x2E0u))}); // func_002E6B88
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0019b4d0.c

// cOmBase_dropTest
template <class Env>
bool f2E6FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6160u, 0x2E6FF4u, {I((sp + 0x30u)), I(self)}); // StoreVecFromFieldB0_2B6160
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0x50u), vf4);
    c.putQuad((sp + 0x60u), vf0);
    c.putQuad((sp + 0x70u), vf0);
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
    c.putF((sp + 0x54u), fsub(c.f32((sp + 0x54u)), 11.0f));
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2E7074u, {I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x70u)), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2E6B88u, 0x2E7084u, {I(self)}, {c.f32((sp + 0x64u))}); // func_002E6B88
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ours/2E7098.c

// func_002E7098
template <class Env>
bool f2E7098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float speed{};
    float dot{};
    float len{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    int32_t t1{};
    __m128i g2{};
    uint32_t p{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t v_5{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t v_6{};
    float t3{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v_7{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    __m128i g4{};
    __m128i g5{};
    uint32_t d_4{};
    uint32_t s_4{};
    float t6{};
    __m128i g7{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t v_8{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    __m128i g8{};
    float t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    c.call(0x2B6160u, 0x2E70DCu, {I((sp + 0x70u)), I(self)}); // StoreVecFromFieldB0_2B6160
    v = (sp + 0x80u);
    x = c.f32((self + 0x124u));
    y = c.f32((self + 0x128u));
    z = c.f32((self + 0x12Cu));
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    c.putQuad((sp + 0xA0u), vf0);
    vf4 = c.quad((sp + 0x70u));
    vf5 = c.quad((sp + 0x80u));
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    d = (sp + 0x50u);
    s = (sp + 0x90u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    if ((((feq(c.f32((sp + 0x70u)), c.f32((sp + 0x50u))) && feq(c.f32((sp + 0x74u)), c.f32((sp + 0x54u)))) && feq(c.f32((sp + 0x78u)), c.f32((sp + 0x58u)))) && feq(c.f32((sp + 0x7Cu)), c.f32((sp + 0x5Cu)))))
    {
        goto done;
    }
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x2E71DCu, {I((sp + 0x50u)), I((sp + 0x70u)), I((sp + 0x40u)), I((sp + 0x60u)), I(3), I(36), I(0x0u), I(0)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0xA0u));
    g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g2));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0xA0u));
    c.putQuad((sp + 0x90u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad((sp + 0x90u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    c.call(0x2B5FC8u, 0x2E7238u, {I(self), I((sp + 0x40u))}); // cNode_setTranslationFromWorld
    if (((c.u32((self + 0x2D8u)) == 1u) || (c.u32((self + 0x2D8u)) == 2u)))
    {
        p = (sp + 0xB0u);
        {
            v_2 = p;
            x_2 = 1.0f;
            y_2 = 1.0f;
            z_2 = 1.0f;
            w_2 = 1.0f;
            {
                c.putF(v_2, x_2);
                c.putF((v_2 + 0x4u), y_2);
                c.putF((v_2 + 0x8u), z_2);
                c.putF((v_2 + 0xCu), w_2);
            }
            v_3 = (p + 0x10u);
            {
                c.putQuad(v_3, vf0);
            }
            v_4 = (p + 0x20u);
            {
                c.putQuad(v_4, vf0);
            }
            v_5 = (p + 0x30u);
            x_3 = 1.0f;
            y_3 = 1.0f;
            z_3 = 1.0f;
            w_3 = 1.0f;
            {
                c.putF(v_5, x_3);
                c.putF((v_5 + 0x4u), y_3);
                c.putF((v_5 + 0x8u), z_3);
                c.putF((v_5 + 0xCu), w_3);
            }
            c.putF((p + 0x40u), 1.0f);
            c.put32((p + 0x44u), 0);
            c.put32((p + 0x48u), 0);
            c.put8((p + 0x4Cu), (-1));
            c.put8((p + 0x4Du), 0);
            c.put8((p + 0x4Eu), 0);
            c.put8((p + 0x4Fu), 0xFFu);
            c.put32((p + 0x50u), 0);
            v_6 = (p + 0x60u);
            {
                c.putQuad(v_6, vf0);
            }
        }
        c.put16((sp + 0x120u), 0);
        c.put16((sp + 0x122u), 0);
        c.put8((sp + 0x124u), 0u);
        c.put32((sp + 0x128u), 0);
        c.putQuad((sp + 0x90u), vf0);
        if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
        {
            c.putF((sp + 0x98u), 0.0f);
            c.putF((sp + 0x94u), 0.0f);
            c.putF((sp + 0x90u), 0.0f);
        }
        else
        {
            c.putF((sp + 0x98u), 0.0f);
            c.putF((sp + 0x90u), 0.0f);
            c.call(0x1F8180u, 0x2E7318u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
            t3 = c.f0();
            c.putF((sp + 0x94u), t3);
        }
        c.call(0x2B6160u, 0x2E7328u, {I((sp + 0xA0u)), I(self)}); // StoreVecFromFieldB0_2B6160
        d_2 = (sp + 0xD0u);
        s_2 = (sp + 0xA0u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
        d_3 = (sp + 0xC0u);
        s_3 = (sp + 0x90u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        if (flt(0.98f, c.f32((sp + 0x64u))))
        {
            if (static_cast<int32_t>(c.s8((self + 0x2D0u))) != (-1))
            {
                c.call(0x306528u, 0x2E73D4u, {I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D1u))), 1))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((sp + 0x124u), c.u8((self + 0x2E6u)));
                c.call(0x306528u, 0x2E73D4u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            if (static_cast<int32_t>(c.s8((self + 0x2D2u))) != (-1))
            {
                c.call(0x306528u, 0x2E73D4u, {I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D3u))), 1))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((sp + 0x124u), c.u8((self + 0x2E7u)));
                c.call(0x306528u, 0x2E7400u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0xB0u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        if (c.u32((self + 0x2D8u)) != 2u)
        {
            c.call(0x2FBE50u, 0x2E7428u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
            goto done;
        }
    }
    if (c.u32((self + 0x2D8u)) == 3u)
    {
        c.call(0x2FBE50u, 0x2E7428u, {I(self)}); // UpdateObjByIndexedOp_2FBE50
        goto done;
    }
    c.putF((sp + 0x80u), c.f32((self + 0x124u)));
    c.putF((sp + 0x84u), c.f32((self + 0x128u)));
    c.putF((sp + 0x88u), c.f32((self + 0x12Cu)));
    v_7 = (sp + 0x90u);
    x_4 = c.f32((sp + 0x80u));
    y_4 = c.f32((sp + 0x84u));
    z_4 = c.f32((sp + 0x88u));
    w_4 = 1.0f;
    {
        c.putF(v_7, x_4);
        c.putF((v_7 + 0x4u), y_4);
        c.putF((v_7 + 0x8u), z_4);
        c.putF((v_7 + 0xCu), w_4);
    }
    speed = fsqrt((fadd((fadd((fmul(c.f32((sp + 0x80u)), c.f32((sp + 0x80u)))), (fmul(c.f32((sp + 0x84u)), c.f32((sp + 0x84u)))))), (fmul(c.f32((sp + 0x88u)), c.f32((sp + 0x88u)))))));
    vf4 = c.quad((sp + 0x90u));
    g4 = _mm_cvtsi32_si128(static_cast<int>(bitsOf((-1.0f))));
    vf5 = hold(_mm_castsi128_ps(g4));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x90u), vf4);
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0xA0u), vf4);
    vf4 = c.quad((sp + 0x90u));
    c.putQuad((sp + 0xB0u), vf4);
    dot = (fadd((fadd((fmul(c.f32((sp + 0xA0u)), c.f32((sp + 0xB0u)))), (fmul(c.f32((sp + 0xA4u)), c.f32((sp + 0xB4u)))))), (fmul(c.f32((sp + 0xA8u)), c.f32((sp + 0xB8u))))));
    dot = fadd(dot, dot);
    vf4 = c.quad((sp + 0x60u));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(dot)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xB0u), vf4);
    vf4 = c.quad((sp + 0xB0u));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    vf5 = c.quad((sp + 0x80u));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0xC0u), vf4);
    vf4 = c.quad((sp + 0xC0u));
    c.putQuad((sp + 0xA0u), vf4);
    d_4 = (sp + 0x30u);
    s_4 = (sp + 0xA0u);
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    vf4 = c.quad((sp + 0x30u));
    c.putQuad((sp + 0xB0u), vf4);
    t6 = (fmul(speed, c.f32((self + 0x2C4u))));
    vf4 = c.quad((sp + 0xB0u));
    g7 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t6)));
    vf5 = hold(_mm_castsi128_ps(g7));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xB0u), vf4);
    vf4 = c.quad((sp + 0xB0u));
    c.putQuad((sp + 0xA0u), vf4);
    d_5 = (sp + 0x90u);
    s_5 = (sp + 0xA0u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    v_8 = (sp + 0xA0u);
    x_5 = c.f32((self + 0x178u));
    y_5 = c.f32((self + 0x17Cu));
    z_5 = c.f32((self + 0x180u));
    w_5 = 1.0f;
    {
        c.putF(v_8, x_5);
        c.putF((v_8 + 0x4u), y_5);
        c.putF((v_8 + 0x8u), z_5);
        c.putF((v_8 + 0xCu), w_5);
    }
    vf4 = c.quad((sp + 0xA0u));
    g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf((-0.8f))));
    vf5 = hold(_mm_castsi128_ps(g8));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0xA0u), vf4);
    c.call(0x1F7E28u, 0x2E75CCu, {I((sp + 0x90u))}); // capVu0LengthSq
    t9 = c.f0();
    len = fsqrt(t9);
    if (flt(len, 0.05f))
    {
        c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 1u);
        c.putF((self + 0x12Cu), 0.0f);
        c.putF((self + 0x128u), 0.0f);
        c.putF((self + 0x124u), 0.0f);
        c.putF((self + 0x13Cu), 0.0f);
        c.putF((self + 0x138u), 0.0f);
        c.putF((self + 0x134u), 0.0f);
        c.putF((self + 0x180u), 0.0f);
        c.putF((self + 0x17Cu), 0.0f);
        c.putF((self + 0x178u), 0.0f);
    }
    else
    {
        c.putF((self + 0x124u), c.f32((sp + 0x90u)));
        c.putF((self + 0x128u), c.f32((sp + 0x94u)));
        c.putF((self + 0x12Cu), c.f32((sp + 0x98u)));
        c.putF((self + 0x178u), c.f32((sp + 0xA0u)));
        c.putF((self + 0x17Cu), c.f32((sp + 0xA4u)));
        c.putF((self + 0x180u), c.f32((sp + 0xA8u)));
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp04__tf
template <class Env>
bool f2E76A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786408u) == 0)
    {
        c.call(0x300148u, 0x2E76C4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2E76DCu, {I(0x786408u), I(0x44E5C8u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786408u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_e.c

// InitObjVtableAndRegister_2E76F8
template <class Env>
bool f2E76F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((obj + 0xF0u), 0x44E640u);
    c.call(0x2D9158u, 0x2E7730u, {I(0x604700u), I16(c.u16((obj + 0x2B2u))), I(c.s32((obj + 0x2B4u)))}); // cWorldLight_Del_LightData
    c.call(0x2FBE28u, 0x2E773Cu, {I(obj), I(a1)}); // func_002FBE28
done:
    return c.leave();
}

// ---- ours/2E7750.c

// func_002E7750
template <class Env>
bool f2E7750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    int32_t result{};
    uint16_t t1{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint16_t t4{};
    uint16_t t5{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t d_6{};
    uint32_t s_6{};
    int32_t i{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t d_9{};
    uint32_t s_9{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putQuad((sp + 0x30u), vf0);
    c.put16((self + 0x2B0u), static_cast<uint16_t>(c.s32((c.u32((self + 0x110u)) + 0x16Cu))));
    c.put16((self + 0x2B2u), static_cast<uint16_t>(c.s32((c.u32((self + 0x110u)) + 0x170u))));
    c.put32((self + 0x2E0u), c.s32((c.u32((self + 0x110u)) + 0x174u)));
    c.put32((self + 0x2E4u), c.s32((c.u32((self + 0x110u)) + 0x178u)));
    c.putF((self + 0x2B8u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    c.putF((self + 0x2D0u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
    c.putF((self + 0x2D4u), c.f32((c.u32((self + 0x110u)) + 0x144u)));
    c.putF((self + 0x2D8u), c.f32((c.u32((self + 0x110u)) + 0x154u)));
    c.putF((self + 0x2DCu), c.f32((c.u32((self + 0x110u)) + 0x158u)));
    c.put8((self + 0x2C4u), c.u8((c.u32((self + 0x110u)) + 0x18Cu)));
    c.put8((self + 0x2C5u), c.u8((c.u32((self + 0x110u)) + 0x18Du)));
    c.put8((self + 0x2C6u), c.u8((c.u32((self + 0x110u)) + 0x18Eu)));
    c.put8((self + 0x2C7u), c.u8((c.u32((self + 0x110u)) + 0x18Fu)));
    c.put8((self + 0x2C8u), c.u8((c.u32((self + 0x110u)) + 0x190u)));
    c.put8((self + 0x2C9u), c.u8((c.u32((self + 0x110u)) + 0x191u)));
    c.put8((self + 0x2CAu), c.u8((c.u32((self + 0x110u)) + 0x192u)));
    c.put8((self + 0x2CDu), c.u8((c.u32((self + 0x110u)) + 0x193u)));
    c.put8((self + 0x2CFu), static_cast<int8_t>((sub(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x194u))), 1))));
    c.put8((self + 0x2CCu), c.u8((c.u32((self + 0x110u)) + 0x196u)));
    c.put8((self + 0x2CBu), c.u8((c.u32((self + 0x110u)) + 0x197u)));
    if (((((((!(c.u8((self + 0x2C4u)) != 0)) && (!(c.u8((self + 0x2C5u)) != 0))) && (!(c.u8((self + 0x2C6u)) != 0))) && (!(c.u8((self + 0x2C7u)) != 0))) && (!(c.u8((self + 0x2CAu)) != 0))) && (!(c.u8((self + 0x2CDu)) != 0))))
    {
        c.call(0x2D9F68u, 0x2E7A3Cu, {I(self), I(0x44E5D0u)}); // func_002D9F68
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x195u))) != 0)
    {
        c.call(0x2D93E8u, 0x2E7884u, {I(0x604700u)}); // func_002D93E8
        t1 = static_cast<uint16_t>(c.v0());
        c.put16((self + 0x2B2u), t1);
    }
    if (static_cast<int32_t>(c.s8((self + 0x2CFu))) >= 0)
    {
        c.put8((self + 0x2CEu), 1u);
    }
    else
    {
        c.put8((self + 0x2CEu), 0u);
    }
    if (static_cast<int32_t>(c.u16((self + 0x2B2u))) == 0)
    {
        c.call(0x2D9F68u, 0x2E7A3Cu, {I(self), I(0x44E5E8u)}); // func_002D9F68
        result = 0;
        goto done;
    }
    owner = c.u32((self + 0x114u));
    if ((((static_cast<int32_t>(c.u8((self + 0x2CAu))) != 0) || (static_cast<int32_t>(c.u8((self + 0x2CDu))) != 0)) && (owner == 0x0u)))
    {
        c.call(0x2D9F68u, 0x2E7A3Cu, {I(self), I(0x44E608u)}); // func_002D9F68
        result = 0;
        goto done;
    }
    c.put32((self + 0x2B4u), owner);
    c.put16(sp, c.u16((self + 0x2B0u)));
    c.put16((sp + 0x2u), c.u16((self + 0x2B2u)));
    c.putF((sp + 0x30u), c.f32((self + 0x188u)));
    c.putF((sp + 0x34u), c.f32((self + 0x18Cu)));
    c.putF((sp + 0x38u), c.f32((self + 0x190u)));
    c.putF((sp + 0x40u), c.f32((self + 0x2B8u)));
    c.put32((sp + 0x4u), 0);
    c.put32((sp + 0x54u), static_cast<int32_t>(c.u32((self + 0x2B4u))));
    c.putF((sp + 0x44u), 0.0f);
    c.putF((sp + 0x48u), 0.0f);
    c.call(0x2B6310u, 0x2E7944u, {I((sp + 0x70u)), I(self)}); // func_002B6310
    d = (sp + 0x10u);
    s = (sp + 0x70u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x20u), c.f32((c.u32((self + 0x110u)) + 0x148u)));
    c.putF((sp + 0x24u), c.f32((c.u32((self + 0x110u)) + 0x14Cu)));
    c.putF((sp + 0x28u), c.f32((c.u32((self + 0x110u)) + 0x150u)));
    d_2 = (self + 0x2F0u);
    s_2 = 0x747B00u;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    if (c.u8((self + 0x2CAu)) != 0)
    {
        c.put16(sp, 1u);
        c.put32((sp + 0x54u), static_cast<int32_t>(c.u32((self + 0x2B4u))));
        c.put8((self + 0x2C9u), 0u);
        v = (sp + 0x70u);
        x = c.f32((c.u32((self + 0x110u)) + 0x7Cu));
        y = c.f32((c.u32((self + 0x110u)) + 0x80u));
        z = c.f32((c.u32((self + 0x110u)) + 0x84u));
        w = 1.0f;
        {
            c.putF(v, x);
            c.putF((v + 0x4u), y);
            c.putF((v + 0x8u), z);
            c.putF((v + 0xCu), w);
        }
        d_3 = (self + 0x2F0u);
        s_3 = (sp + 0x70u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        b = owner;
        frame = (sp + 0x70u);
        idx = 0;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end5;
            }
            t2 = 0x0u;
            goto end5;
        }
    end5:;
        c.put32((self + 0x350u), t2);
        if (c.u32((self + 0x350u)) == 0x0u)
        {
            c.call(0x2D9F68u, 0x2E7A3Cu, {I(self), I(0x44E620u)}); // func_002D9F68
            result = 0;
            goto done;
        }
        if (static_cast<int32_t>(c.u8((self + 0x2CCu))) == 0)
        {
            c.put8((self + 0x2CCu), 1u);
        }
    }
    else
    {
        if (!(c.u8((self + 0x2CDu)) != 0))
        {
            c.put32((self + 0x2B4u), 0x0u);
            c.put32((sp + 0x54u), 0);
        }
    }
    if (c.u8((self + 0x2C9u)) != 0)
    {
        v_2 = (sp + 0x70u);
        x_2 = c.f32((c.u32((self + 0x110u)) + 0x7Cu));
        y_2 = c.f32((c.u32((self + 0x110u)) + 0x80u));
        z_2 = c.f32((c.u32((self + 0x110u)) + 0x84u));
        w_2 = 1.0f;
        {
            c.putF(v_2, x_2);
            c.putF((v_2 + 0x4u), y_2);
            c.putF((v_2 + 0x8u), z_2);
            c.putF((v_2 + 0xCu), w_2);
        }
        d_4 = (sp + 0x10u);
        s_4 = (sp + 0x70u);
        {
            if (d_4 != s_4)
            {
                c.putF(d_4, c.f32(s_4));
                c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
            }
        }
    }
    c.put32((sp + 0x4Cu), c.s32((self + 0x2E0u)));
    c.put32((sp + 0x50u), c.s32((self + 0x2E4u)));
    c.put16((sp + 0x5Eu), static_cast<uint16_t>(toInt((fmul(c.f32((self + 0x2D0u)), 1e+02f)))));
    c.call(0x1563F0u, 0x2E7AE4u, {}, {c.f32((self + 0x2D4u))}); // F32toF16
    t4 = static_cast<uint16_t>(c.v0());
    c.put16((sp + 0x5Cu), t4);
    c.put8((sp + 0x61u), static_cast<uint8_t>(toInt((fmul(c.f32((self + 0x2D8u)), 1e+02f)))));
    c.call(0x1563F0u, 0x2E7B04u, {}, {c.f32((self + 0x2DCu))}); // F32toF16
    t5 = static_cast<uint16_t>(c.v0());
    c.put16((sp + 0x62u), t5);
    c.put32((sp + 0x58u), 0u);
    if (c.u8((self + 0x2C4u)) != 0)
    {
        c.put32((sp + 0x58u), 0x80000000u);
    }
    if (c.u8((self + 0x2C5u)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x40000000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xBFFFFFFFu);
    }
    if (c.u8((self + 0x2C6u)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x20000000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xDFFFFFFFu);
    }
    if (c.u8((self + 0x2C7u)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x10000000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xEFFFFFFFu);
    }
    if (c.u8((self + 0x2C8u)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x8000000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xF7FFFFFFu);
    }
    if (c.u8((self + 0x2CAu)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x40000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xFFFBFFFFu);
    }
    if (c.u8((self + 0x2C9u)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x4000000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xFBFFFFFFu);
    }
    if (c.u8((self + 0x2C9u)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x1000000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xFEFFFFFFu);
    }
    if (c.u8((self + 0x2CEu)) != 0)
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) | 0x100000u);
    }
    else
    {
        c.put32((sp + 0x58u), c.u32((sp + 0x58u)) & 0xFFEFFFFFu);
    }
    d_5 = (self + 0x300u);
    s_5 = 0x747B00u;
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    d_6 = (self + 0x360u);
    s_6 = sp;
    {
        c.put16(d_6, c.u16(s_6));
        c.put16((d_6 + 0x2u), c.u16((s_6 + 0x2u)));
        c.put32((d_6 + 0x4u), c.s32((s_6 + 0x4u)));
        d_7 = (d_6 + 0x10u);
        s_7 = (s_6 + 0x10u);
        {
            if (d_7 != s_7)
            {
                c.putF(d_7, c.f32(s_7));
                c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
            }
        }
        d_8 = (d_6 + 0x20u);
        s_8 = (s_6 + 0x20u);
        {
            if (d_8 != s_8)
            {
                c.putF(d_8, c.f32(s_8));
                c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
                c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
            }
        }
        d_9 = (d_6 + 0x30u);
        s_9 = (s_6 + 0x30u);
        {
            if (d_9 != s_9)
            {
                c.putF(d_9, c.f32(s_9));
                c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
                c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
            }
        }
        c.putF((d_6 + 0x40u), c.f32((s_6 + 0x40u)));
        c.putF((d_6 + 0x44u), c.f32((s_6 + 0x44u)));
        c.putF((d_6 + 0x48u), c.f32((s_6 + 0x48u)));
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put32(((d_6 + static_cast<uint32_t>(i) * 4u) + 0x4Cu), c.s32(((s_6 + static_cast<uint32_t>(i) * 4u) + 0x4Cu)));
            }
            i = add(i, 1);
        }
        c.put32((d_6 + 0x54u), c.s32((s_6 + 0x54u)));
        c.put32((d_6 + 0x58u), c.u32((s_6 + 0x58u)));
        c.put16((d_6 + 0x5Cu), c.u16((s_6 + 0x5Cu)));
        c.put16((d_6 + 0x5Eu), c.u16((s_6 + 0x5Eu)));
        c.put8((d_6 + 0x60u), c.u8((s_6 + 0x60u)));
        c.put8((d_6 + 0x61u), c.u8((s_6 + 0x61u)));
        c.put16((d_6 + 0x62u), c.u16((s_6 + 0x62u)));
    }
    c.call(0x2D9158u, 0x2E7DE0u, {I(0x604700u), I16(c.u16((self + 0x2B2u))), I(static_cast<int32_t>(c.u32((self + 0x2B4u))))}); // cWorldLight_Del_LightData
    c.call(0x2D90B0u, 0x2E7DECu, {I(0x604700u), I(sp)}); // cWorldLight_Set_LightData
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e7fa8.c

// func_002E7FA8
template <class Env>
bool f2E7FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((p + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((p + 0x2CBu))) == 0)
    {
        goto done;
    }
    c.call(0x2FEB18u, 0x2E7FD8u, {I(p)}); // LinkObj_callLockOn
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp05__tf
template <class Env>
bool f2E7FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786418u) == 0)
    {
        c.call(0x300148u, 0x2E800Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2E8024u, {I(0x786418u), I(0x44E6D0u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786418u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002da7a8.c

// func_002E8038
template <class Env>
bool f2E8038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float a1{};
    uint32_t s1{};
    float sum{};
    float t{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = c.argF(0);
    s1 = a0;
    sum = 0.0f;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((s1 + 0x2BCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A1C78u, 0x2E80D0u, {}, {(fdiv((fmul(unsignedToFloat((i * i)), (-0.5f))), a1))}); // func_003A1C78
            t1 = c.f0();
            t = t1;
            c.putF((0x61B5C0u + i * 4u), t);
            if (i == 0u)
            {
                sum = fadd(sum, c.f32(0x61B5C0u));
            }
            else
            {
                sum = fadd(sum, (fadd(t, t)));
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.u32((s1 + 0x2BCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.putF((0x61B5C0u + i * 4u), (fdiv(c.f32((0x61B5C0u + i * 4u)), sum)));
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001a9588.c

// WaveObj_fillWaveTable
template <class Env>
bool f2E8168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float step{};
    uint32_t i{};
    float x{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    step = c.argF(0);
    c.put32(0x61B540u, 0);
    x = 0.0f;
    i = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2BCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((i & 1u) == 0u)
            {
                c.put32((0x61B540u + i * 4u), toInt(fneg(x)));
            }
            else
            {
                c.put32((0x61B540u + i * 4u), toInt(x));
                x = fadd(x, step);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/002e81d8.c

// esp06__ctor
template <class Env>
bool f2E81D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2E81ECu, {I(a0)}); // InitObject_2FBCC8
    c.put32((a0 + 0xF0u), 0x44E6D8u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013ed28.c

// WaveObj_initFromParam
template <class Env>
bool f2E8210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t param{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    param = c.u32((self + 0x110u));
    c.put32((self + 0x2B0u), c.s32((param + 0x16Cu)));
    c.put32((self + 0x2BCu), c.s32((param + 0x170u)));
    c.putF((self + 0x2B4u), c.f32((param + 0x13Cu)));
    c.putF((self + 0x2B8u), c.f32((param + 0x140u)));
    if (c.s32((self + 0x2BCu)) <= 0)
    {
        c.put32((self + 0x2BCu), 25);
    }
    if (c.s32((self + 0x2BCu)) > 32)
    {
        c.put32((self + 0x2BCu), 32);
    }
    if (!feq(c.f32((self + 0x2B4u)), 0.0f))
    {
        c.call(0x2E8038u, 0x2E8290u, {I(self)}, {(fmul(c.f32((self + 0x2B4u)), c.f32((self + 0x2B4u))))}); // func_002E8038
    }
    else
    {
        c.call(0x2E8038u, 0x2E82A8u, {I(self)}, {25.0f}); // func_002E8038
    }
    if (!feq(c.f32((self + 0x2B8u)), 0.0f))
    {
        c.call(0x2E8168u, 0x2E82CCu, {I(self)}, {c.f32((self + 0x2B8u))}); // WaveObj_fillWaveTable
    }
    else
    {
        c.call(0x2E8168u, 0x2E82E4u, {I(self)}, {1.0f}); // WaveObj_fillWaveTable
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002E82F8
template <class Env>
bool f2E82F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2E8308u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- src/cod/001df890.c

// Panel_setupOnce
template <class Env>
bool f2E8318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x11Cu)) & 0x800000u) == 0u)
    {
        c.call(0x2E9808u, 0x2E834Cu, {I(self), I(4), I(12), I(2)}); // func_002E9808
        c.call(0x2E9808u, 0x2E8360u, {I(self), I(4), I(12), I(1)}); // func_002E9808
        c.call(0x2E9808u, 0x2E8374u, {I(self), I(4), I(12), I(0)}); // func_002E9808
        c.call(0x2E8B38u, 0x2E8384u, {I(self), I(4), I(11)}); // func_002E8B38
        c.call(0x2E83D8u, 0x2E839Cu, {I(10), I(0x3B00), I(0x3A00), I(0), I(1)}); // func_002E83D8
        c.call(0x2E83D8u, 0x2E83B4u, {I(10), I(0x3A00), I(0x3900), I(1), I(0)}); // func_002E83D8
        c.call(0x2E8EE8u, 0x2E83C8u, {I(self), I(4), I(9), I(1)}); // func_002E8EE8
    }
done:
    return c.leave();
}

// ---- ours/2E83D8.c

// func_002E83D8
template <class Env>
bool f2E83D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t prio{};
    uint32_t frame{};
    uint32_t texture{};
    int32_t across{};
    int32_t down{};
    uint32_t packet{};
    uint32_t t1{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t ofs{};
    int32_t x0{};
    int32_t x1{};
    int32_t u0{};
    int32_t u1{};
    uint32_t p_2{};
    uint32_t texture_2{};
    float weight{};
    int16_t x0_2{};
    int16_t y0{};
    int16_t x1_2{};
    int16_t y1{};
    uint16_t u0_2{};
    uint16_t v0{};
    uint16_t u1_2{};
    uint16_t v1{};
    uint32_t t2{};
    uint32_t c_{};
    uint64_t color{};
    [[maybe_unused]] uint32_t once1{};
    int32_t ofs_2{};
    int32_t y0_2{};
    int32_t y1_2{};
    int32_t v0_2{};
    int32_t v1_2{};
    uint32_t p_3{};
    uint32_t texture_3{};
    float weight_2{};
    int16_t x0_3{};
    int16_t y0_3{};
    int16_t x1_3{};
    int16_t y1_3{};
    uint16_t u0_3{};
    uint16_t v0_3{};
    uint16_t u1_3{};
    uint16_t v1_3{};
    uint32_t t3{};
    uint32_t c__2{};
    uint64_t color_2{};
    prio = static_cast<int32_t>(c.arg(0));
    frame = static_cast<uint32_t>(c.arg(1));
    texture = static_cast<uint32_t>(c.arg(2));
    across = static_cast<int32_t>(c.arg(3));
    down = static_cast<int32_t>(c.arg(4));
    c.call(0x15B0F0u, 0x2E8424u, {I(0x1050)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    packet = t1;
    if (packet == 0x0u)
    {
        goto done;
    }
    c.put32(packet, 0x10000000);
    c.put64((packet + 0x8u), UINT64_C(0x0));
    c.put64((packet + 0x10u), UINT64_C(0x0));
    c.put64((packet + 0x18u), UINT64_C(0x5000000500000000));
    c.put64((packet + 0x20u), UINT64_C(0x1000000000008004));
    c.put64((packet + 0x28u), UINT64_C(0xE));
    c.put64((packet + 0x30u), (((static_cast<uint64_t>((frame >> 5)) | UINT64_C(0x20000)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((packet + 0x38u), UINT64_C(0x4C));
    c.put64((packet + 0x40u), UINT64_C(0x13A0000F8));
    c.put64((packet + 0x48u), UINT64_C(0x4E));
    c.put64((packet + 0x50u), UINT64_C(0x30000));
    c.put64((packet + 0x58u), UINT64_C(0x47));
    c.put64((packet + 0x60u), UINT64_C(0x8000000068));
    c.put64((packet + 0x68u), UINT64_C(0x42));
    p = (packet + 0x70u);
    if (across != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 25)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                ofs = c.s32((0x61B540u + static_cast<uint32_t>(i) * 4u));
                if (ofs < 0)
                {
                    x1 = (add(ofs, 127));
                    u0 = sub(int32_t{0}, ofs);
                    u1 = 127;
                    x0 = 0;
                }
                else
                {
                    x0 = ofs;
                    u0 = 0;
                    u1 = (sub(127, ofs));
                    x1 = 127;
                }
                p_2 = p;
                texture_2 = texture;
                weight = c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u));
                x0_2 = static_cast<int16_t>(x0);
                y0 = 0;
                x1_2 = static_cast<int16_t>(x1);
                y1 = 112;
                u0_2 = static_cast<uint16_t>(u0);
                v0 = 0u;
                u1_2 = static_cast<uint16_t>(u1);
                v1 = 0x70u;
                {
                    c_ = static_cast<uint32_t>((toInt((fmul(weight, 256.0f))) & 255));
                    color = ((((static_cast<uint64_t>(c_) | (static_cast<uint64_t>(c_) << 8)) | (static_cast<uint64_t>(c_) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
                    c.put64(p_2, UINT64_C(0x0));
                    c.put64((p_2 + 0x8u), UINT64_C(0x5000000911000000));
                    c.put64((p_2 + 0x10u), UINT64_C(0xE400000000000001));
                    c.put64((p_2 + 0x18u), UINT64_C(0x513513D13D1360));
                    c.put64((p_2 + 0x20u), UINT64_C(0x15C));
                    c.put64((p_2 + 0x28u), (((((((((((static_cast<uint64_t>(texture_2) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
                    c.put64((p_2 + 0x30u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u0_2), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v0), 16)), 8))) << 16)));
                    c.put64((p_2 + 0x38u), color);
                    c.put64((p_2 + 0x40u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x0_2), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                    c.put64((p_2 + 0x48u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u1_2), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v0), 16)), 8))) << 16)));
                    c.put64((p_2 + 0x50u), color);
                    c.put64((p_2 + 0x58u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_2), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                    c.put64((p_2 + 0x60u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u0_2), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v1), 16)), 8))) << 16)));
                    c.put64((p_2 + 0x68u), color);
                    c.put64((p_2 + 0x70u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x0_2), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                    c.put64((p_2 + 0x78u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u1_2), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v1), 16)), 8))) << 16)));
                    c.put64((p_2 + 0x80u), color);
                    c.put64((p_2 + 0x88u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_2), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                    c.put64((p_2 + 0x90u), UINT64_C(0x400000000008000));
                    c.put64((p_2 + 0x98u), UINT64_C(0x0));
                    t2 = (p_2 + 0xA0u);
                    goto end2;
                }
            end2:;
                p = t2;
            }
            i = add(i, 1);
        }
    }
    else
    {
        if (down != 0)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 25)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    ofs_2 = c.s32((0x61B540u + static_cast<uint32_t>(i) * 4u));
                    if (ofs_2 < 0)
                    {
                        y1_2 = (add(ofs_2, 112));
                        v0_2 = sub(int32_t{0}, ofs_2);
                        v1_2 = 112;
                        y0_2 = 0;
                    }
                    else
                    {
                        y0_2 = ofs_2;
                        v0_2 = 0;
                        v1_2 = (sub(112, ofs_2));
                        y1_2 = 112;
                    }
                    p_3 = p;
                    texture_3 = texture;
                    weight_2 = c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u));
                    x0_3 = 0;
                    y0_3 = static_cast<int16_t>(y0_2);
                    x1_3 = 127;
                    y1_3 = static_cast<int16_t>(y1_2);
                    u0_3 = 0u;
                    v0_3 = static_cast<uint16_t>(v0_2);
                    u1_3 = 0x7Fu;
                    v1_3 = static_cast<uint16_t>(v1_2);
                    {
                        c__2 = static_cast<uint32_t>((toInt((fmul(weight_2, 256.0f))) & 255));
                        color_2 = ((((static_cast<uint64_t>(c__2) | (static_cast<uint64_t>(c__2) << 8)) | (static_cast<uint64_t>(c__2) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
                        c.put64(p_3, UINT64_C(0x0));
                        c.put64((p_3 + 0x8u), UINT64_C(0x5000000911000000));
                        c.put64((p_3 + 0x10u), UINT64_C(0xE400000000000001));
                        c.put64((p_3 + 0x18u), UINT64_C(0x513513D13D1360));
                        c.put64((p_3 + 0x20u), UINT64_C(0x15C));
                        c.put64((p_3 + 0x28u), (((((((((((static_cast<uint64_t>(texture_3) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
                        c.put64((p_3 + 0x30u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u0_3), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v0_3), 16)), 8))) << 16)));
                        c.put64((p_3 + 0x38u), color_2);
                        c.put64((p_3 + 0x40u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x0_3), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                        c.put64((p_3 + 0x48u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u1_3), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v0_3), 16)), 8))) << 16)));
                        c.put64((p_3 + 0x50u), color_2);
                        c.put64((p_3 + 0x58u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_3), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                        c.put64((p_3 + 0x60u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u0_3), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v1_3), 16)), 8))) << 16)));
                        c.put64((p_3 + 0x68u), color_2);
                        c.put64((p_3 + 0x70u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x0_3), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                        c.put64((p_3 + 0x78u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(u1_3), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(v1_3), 16)), 8))) << 16)));
                        c.put64((p_3 + 0x80u), color_2);
                        c.put64((p_3 + 0x88u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_3), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
                        c.put64((p_3 + 0x90u), UINT64_C(0x400000000008000));
                        c.put64((p_3 + 0x98u), UINT64_C(0x0));
                        t3 = (p_3 + 0xA0u);
                        goto end4;
                    }
                end4:;
                    p = t3;
                }
                i = add(i, 1);
            }
        }
    }
    c.put64(p, UINT64_C(0x0));
    c.put64((p + 0x8u), UINT64_C(0x5000000400000000));
    c.put64((p + 0x10u), UINT64_C(0x1000000000008003));
    c.put64((p + 0x18u), UINT64_C(0xE));
    c.put64((p + 0x20u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x28u), UINT64_C(0x4C));
    c.put64((p + 0x30u), UINT64_C(0x3A0000F8));
    c.put64((p + 0x38u), UINT64_C(0x4E));
    c.put64((p + 0x40u), UINT64_C(0x0));
    c.put64((p + 0x48u), UINT64_C(0x3F));
    p = p + (static_cast<uint32_t>(10) * 8u);
    c.put16(packet, static_cast<int16_t>((sub((static_cast<int32_t>(p - packet) >> 4), 1))));
    c.call(0x31A650u, 0x2E8B04u, {I(0x754C80u), I(4), I(prio), I(packet), I(0x0u)}); // func_0031A650
done:
    return c.leave();
}

// ---- ours/2E8B38.c

// func_002E8B38
template <class Env>
bool f2E8B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t prio{};
    uint32_t p{};
    uint32_t t1{};
    uint64_t color{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    prio = static_cast<int32_t>(c.arg(2));
    c.call(0x15B0F0u, 0x2E8B74u, {I(336)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    color = UINT64_C(0x3F80000080808080);
    if (p == 0x0u)
    {
        goto done;
    }
    c.put32(p, 0x10000000);
    c.put16(p, 21);
    c.put64((p + 0x8u), UINT64_C(0x0));
    c.put64((p + 0x10u), UINT64_C(0x0));
    c.put64((p + 0x18u), UINT64_C(0x5000000500000000));
    c.put64((p + 0x20u), UINT64_C(0x1000000000008004));
    c.put64((p + 0x28u), UINT64_C(0xE));
    c.put64((p + 0x30u), UINT64_C(0x201C8));
    c.put64((p + 0x38u), UINT64_C(0x4C));
    c.put64((p + 0x40u), UINT64_C(0x13A0000F8));
    c.put64((p + 0x48u), UINT64_C(0x4E));
    c.put64((p + 0x50u), UINT64_C(0x3080D));
    c.put64((p + 0x58u), UINT64_C(0x47));
    c.put64((p + 0x60u), UINT64_C(0x8000000048));
    c.put64((p + 0x68u), UINT64_C(0x42));
    c.put64((p + 0x70u), UINT64_C(0x0));
    c.put64((p + 0x78u), UINT64_C(0x5000000911000000));
    c.put64((p + 0x80u), UINT64_C(0xE400000000000001));
    c.put64((p + 0x88u), UINT64_C(0x513513D13D1360));
    c.put64((p + 0x90u), UINT64_C(0x15C));
    c.put64((p + 0x98u), UINT64_C(0x2000000664020E00));
    c.put64((p + 0xA0u), UINT64_C(0x80008));
    c.put64((p + 0xA8u), color);
    c.put64((p + 0xB0u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
    c.put64((p + 0xB8u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C1180u))), 16)), 8))) | UINT64_C(0x80000)));
    c.put64((p + 0xC0u), color);
    c.put64((p + 0xC8u), ((static_cast<uint64_t>((mul((sub(2175, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
    c.put64((p + 0xD0u), (UINT64_C(0x8) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C118Cu))), 16)), 8))) << 16)));
    c.put64((p + 0xD8u), color);
    c.put64((p + 0xE0u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2160, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
    c.put64((p + 0xE8u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C1180u))), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C118Cu))), 16)), 8))) << 16)));
    c.put64((p + 0xF0u), color);
    c.put64((p + 0xF8u), ((static_cast<uint64_t>((mul((sub(2175, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2160, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
    c.put64((p + 0x100u), UINT64_C(0x400000000008000));
    c.put64((p + 0x108u), UINT64_C(0x0));
    c.put64((p + 0x110u), UINT64_C(0x0));
    c.put64((p + 0x118u), UINT64_C(0x5000000400000000));
    c.put64((p + 0x120u), UINT64_C(0x1000000000008003));
    c.put64((p + 0x128u), UINT64_C(0xE));
    c.put64((p + 0x130u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x138u), UINT64_C(0x4C));
    c.put64((p + 0x140u), UINT64_C(0x3A0000F8));
    c.put64((p + 0x148u), UINT64_C(0x4E));
    c.put64((p + 0x150u), UINT64_C(0x0));
    c.put64((p + 0x158u), UINT64_C(0x3F));
    c.call(0x31A650u, 0x2E8EB8u, {I(0x754C80u), I(kind), I(prio), I(p), I(0x0u)}); // func_0031A650
done:
    return c.leave();
}

// ---- ours/2E8EE8.c

// func_002E8EE8
template <class Env>
bool f2E8EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t prio{};
    int32_t last{};
    uint32_t packet{};
    uint64_t color{};
    uint32_t texture{};
    uint32_t other{};
    uint32_t c_{};
    int32_t size{};
    uint32_t t1{};
    uint32_t p{};
    uint64_t prim{};
    uint32_t texture_2{};
    uint64_t color_2{};
    int16_t x1{};
    int16_t y0{};
    int16_t y1{};
    uint32_t p_2{};
    uint64_t prim_2{};
    uint32_t texture_3{};
    uint64_t color_3{};
    int16_t x1_2{};
    int16_t y0_2{};
    int16_t y1_2{};
    uint32_t p_3{};
    uint64_t prim_3{};
    uint32_t texture_4{};
    uint64_t color_4{};
    int16_t x1_3{};
    int16_t y0_3{};
    int16_t y1_3{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    prio = static_cast<int32_t>(c.arg(2));
    last = static_cast<int32_t>(c.arg(3));
    if (c.s32((self + 0x2B0u)) != 0)
    {
        texture = 0x3B00u;
        other = 0x3900u;
        size = 496;
    }
    else
    {
        texture = static_cast<uint32_t>((last != 0 ? 0x3B00 : 0x3900));
        other = 0u;
        size = 336;
    }
    c_ = static_cast<uint32_t>((toInt((fmul(c.f32((self + 0x194u)), 128.0f))) & 255));
    c.call(0x15B0F0u, 0x2E8F70u, {I(size)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    packet = t1;
    c.put32(sp, t1);
    if (packet == 0x0u)
    {
        goto done;
    }
    c.put32(packet, 0x10000000);
    c.put64((c.u32(sp) + 0x8u), UINT64_C(0x0));
    c.put64((c.u32(sp) + 0x10u), UINT64_C(0x0));
    c.put64((c.u32(sp) + 0x18u), UINT64_C(0x5000000500000000));
    c.put64((c.u32(sp) + 0x20u), UINT64_C(0x1000000000008004));
    c.put64((c.u32(sp) + 0x28u), UINT64_C(0xE));
    c.put64((c.u32(sp) + 0x30u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
    c.put64((c.u32(sp) + 0x38u), UINT64_C(0x4C));
    c.put64((c.u32(sp) + 0x40u), UINT64_C(0x13A0000F8));
    c.put64((c.u32(sp) + 0x48u), UINT64_C(0x4E));
    c.put64((c.u32(sp) + 0x50u), UINT64_C(0x3000A));
    c.put64((c.u32(sp) + 0x58u), UINT64_C(0x47));
    c.put32(sp, c.u32(sp) + (static_cast<uint32_t>(12) * 8u));
    c.call(0x2FA4F0u, 0x2E90ACu, {I(sp), I8(5u)}); // func_002FA4F0
    color = ((((static_cast<uint64_t>(c_) | (static_cast<uint64_t>(c_) << 8)) | (static_cast<uint64_t>(c_) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
    if (c.s32((self + 0x2B0u)) == 0)
    {
        p = c.u32(sp);
        prim = UINT64_C(0x15C);
        texture_2 = texture;
        color_2 = color;
        x1 = static_cast<int16_t>(c.s32(0x3C1180u));
        y0 = 0;
        y1 = static_cast<int16_t>(c.s32(0x3C118Cu));
        {
            c.put64(p, UINT64_C(0x0));
            c.put64((p + 0x8u), UINT64_C(0x5000000911000000));
            c.put64((p + 0x10u), UINT64_C(0xE400000000000001));
            c.put64((p + 0x18u), UINT64_C(0x513513D13D1360));
            c.put64((p + 0x20u), prim);
            c.put64((p + 0x28u), (((((((((((static_cast<uint64_t>(texture_2) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
            c.put64((p + 0x30u), UINT64_C(0x80008));
            c.put64((p + 0x38u), color_2);
            c.put64((p + 0x40u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p + 0x48u), UINT64_C(0x807F8));
            c.put64((p + 0x50u), color_2);
            c.put64((p + 0x58u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p + 0x60u), UINT64_C(0x7080008));
            c.put64((p + 0x68u), color_2);
            c.put64((p + 0x70u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p + 0x78u), UINT64_C(0x70807F8));
            c.put64((p + 0x80u), color_2);
            c.put64((p + 0x88u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p + 0x90u), UINT64_C(0x400000000008000));
            c.put64((p + 0x98u), UINT64_C(0x0));
        }
        c.put32(sp, c.u32(sp) + (static_cast<uint32_t>(20) * 8u));
    }
    else
    {
        p_2 = c.u32(sp);
        prim_2 = UINT64_C(0x15C);
        texture_3 = texture;
        color_3 = color;
        x1_2 = static_cast<int16_t>((quotient(c.s32(0x3C1180u), 2)));
        y0_2 = static_cast<int16_t>(toInt((fsub(toFloat(c.s32(0x3C118Cu)), 224.0f))));
        y1_2 = static_cast<int16_t>(c.s32(0x3C118Cu));
        {
            c.put64(p_2, UINT64_C(0x0));
            c.put64((p_2 + 0x8u), UINT64_C(0x5000000911000000));
            c.put64((p_2 + 0x10u), UINT64_C(0xE400000000000001));
            c.put64((p_2 + 0x18u), UINT64_C(0x513513D13D1360));
            c.put64((p_2 + 0x20u), prim_2);
            c.put64((p_2 + 0x28u), (((((((((((static_cast<uint64_t>(texture_3) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
            c.put64((p_2 + 0x30u), UINT64_C(0x80008));
            c.put64((p_2 + 0x38u), color_3);
            c.put64((p_2 + 0x40u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0_2), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_2 + 0x48u), UINT64_C(0x807F8));
            c.put64((p_2 + 0x50u), color_3);
            c.put64((p_2 + 0x58u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_2), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0_2), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_2 + 0x60u), UINT64_C(0x7080008));
            c.put64((p_2 + 0x68u), color_3);
            c.put64((p_2 + 0x70u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1_2), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_2 + 0x78u), UINT64_C(0x70807F8));
            c.put64((p_2 + 0x80u), color_3);
            c.put64((p_2 + 0x88u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_2), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1_2), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_2 + 0x90u), UINT64_C(0x400000000008000));
            c.put64((p_2 + 0x98u), UINT64_C(0x0));
        }
        c.put32(sp, c.u32(sp) + (static_cast<uint32_t>(20) * 8u));
        p_3 = c.u32(sp);
        prim_3 = UINT64_C(0x11C);
        texture_4 = other;
        color_4 = color;
        x1_3 = static_cast<int16_t>((quotient(c.s32(0x3C1180u), 2)));
        y0_3 = 0;
        y1_3 = 224;
        {
            c.put64(p_3, UINT64_C(0x0));
            c.put64((p_3 + 0x8u), UINT64_C(0x5000000911000000));
            c.put64((p_3 + 0x10u), UINT64_C(0xE400000000000001));
            c.put64((p_3 + 0x18u), UINT64_C(0x513513D13D1360));
            c.put64((p_3 + 0x20u), prim_3);
            c.put64((p_3 + 0x28u), (((((((((((static_cast<uint64_t>(texture_4) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
            c.put64((p_3 + 0x30u), UINT64_C(0x80008));
            c.put64((p_3 + 0x38u), color_4);
            c.put64((p_3 + 0x40u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_3 + 0x48u), UINT64_C(0x807F8));
            c.put64((p_3 + 0x50u), color_4);
            c.put64((p_3 + 0x58u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_3), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y0_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_3 + 0x60u), UINT64_C(0x7080008));
            c.put64((p_3 + 0x68u), color_4);
            c.put64((p_3 + 0x70u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_3 + 0x78u), UINT64_C(0x70807F8));
            c.put64((p_3 + 0x80u), color_4);
            c.put64((p_3 + 0x88u), ((static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(x1_3), 2048)), (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub((add(static_cast<int32_t>(y1_3), 2048)), (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0x0)));
            c.put64((p_3 + 0x90u), UINT64_C(0x400000000008000));
            c.put64((p_3 + 0x98u), UINT64_C(0x0));
        }
        c.put32(sp, c.u32(sp) + (static_cast<uint32_t>(20) * 8u));
    }
    c.put64(c.u32(sp), UINT64_C(0x0));
    c.put64((c.u32(sp) + 0x8u), UINT64_C(0x5000000400000000));
    c.put64((c.u32(sp) + 0x10u), UINT64_C(0x1000000000008003));
    c.put64((c.u32(sp) + 0x18u), UINT64_C(0xE));
    c.put64((c.u32(sp) + 0x20u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((c.u32(sp) + 0x28u), UINT64_C(0x4C));
    c.put64((c.u32(sp) + 0x30u), UINT64_C(0x3A0000F8));
    c.put64((c.u32(sp) + 0x38u), UINT64_C(0x4E));
    c.put64((c.u32(sp) + 0x40u), UINT64_C(0x0));
    c.put64((c.u32(sp) + 0x48u), UINT64_C(0x3F));
    c.put32(sp, c.u32(sp) + (static_cast<uint32_t>(10) * 8u));
    c.put16(packet, static_cast<int16_t>((sub((static_cast<int32_t>(c.u32(sp) - packet) >> 4), 1))));
    c.call(0x31A650u, 0x2E97D8u, {I(0x754C80u), I(kind), I(prio), I(packet), I(0x0u)}); // func_0031A650
done:
    return c.leave();
}

// ---- ours/2E9808.c

// func_002E9808
template <class Env>
bool f2E9808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    int32_t prio{};
    int32_t which{};
    uint32_t p{};
    uint32_t page{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    prio = static_cast<int32_t>(c.arg(2));
    which = static_cast<int32_t>(c.arg(3));
    switch (which)
    {
        case 1:;
        page = 0x3A00u;
        break;
        case 2:;
        page = 0x3B00u;
        break;
        default:;
        page = 0x3900u;
        break;
    }
    c.call(0x15B0F0u, 0x2E987Cu, {I(256)}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        goto done;
    }
    c.put32(p, 0x10000000);
    c.put16(p, 16);
    c.put64((p + 0x8u), UINT64_C(0x0));
    c.put64((p + 0x10u), UINT64_C(0x0));
    c.put64((p + 0x18u), UINT64_C(0x5000000500000000));
    c.put64((p + 0x20u), UINT64_C(0x1000000000008004));
    c.put64((p + 0x28u), UINT64_C(0xE));
    c.put64((p + 0x30u), (((static_cast<uint64_t>((page >> 5)) | UINT64_C(0x20000)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0x38u), UINT64_C(0x4C));
    c.put64((p + 0x40u), UINT64_C(0x13A0000F8));
    c.put64((p + 0x48u), UINT64_C(0x4E));
    c.put64((p + 0x50u), UINT64_C(0x30000));
    c.put64((p + 0x58u), UINT64_C(0x47));
    c.put64((p + 0x60u), UINT64_C(0x8000000044));
    c.put64((p + 0x68u), UINT64_C(0x42));
    c.put64((p + 0x70u), UINT64_C(0x0));
    c.put64((p + 0x78u), UINT64_C(0x5000000400000000));
    c.put64((p + 0x80u), UINT64_C(0x4400000000000001));
    c.put64((p + 0x88u), UINT64_C(0x5510));
    c.put64((p + 0x90u), UINT64_C(0x6));
    c.put64((p + 0x98u), UINT64_C(0x3F80000000000000));
    c.put64((p + 0xA0u), ((static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)));
    c.put64((p + 0xA8u), ((static_cast<uint64_t>((mul((sub(2176, (quotient(c.s32(0x3C1180u), 2)))), 16))) | (static_cast<uint64_t>((mul((sub(2176, (quotient(c.s32(0x3C118Cu), 2)))), 16))) << 16)) | UINT64_C(0xFFFF00000000)));
    c.put64((p + 0xB0u), UINT64_C(0x400000000008000));
    c.put64((p + 0xB8u), UINT64_C(0x0));
    c.put64((p + 0xC0u), UINT64_C(0x0));
    c.put64((p + 0xC8u), UINT64_C(0x5000000400000000));
    c.put64((p + 0xD0u), UINT64_C(0x1000000000008003));
    c.put64((p + 0xD8u), UINT64_C(0xE));
    c.put64((p + 0xE0u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((p + 0xE8u), UINT64_C(0x4C));
    c.put64((p + 0xF0u), UINT64_C(0x3A0000F8));
    c.put64((p + 0xF8u), UINT64_C(0x4E));
    c.put64((p + 0x100u), UINT64_C(0x0));
    c.put64((p + 0x108u), UINT64_C(0x3F));
    c.call(0x31A650u, 0x2E9ABCu, {I(0x754C80u), I(kind), I(prio), I(p), I(0x0u)}); // func_0031A650
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp06__tf
template <class Env>
bool f2E9AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786428u) == 0)
    {
        c.call(0x300148u, 0x2E9B14u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2E9B2Cu, {I(0x786428u), I(0x44E768u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786428u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp06__dtor
template <class Env>
bool f2E9B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44E6D8u);
    c.call(0x2FBE28u, 0x2E9B5Cu, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e9b68.c

// esp07__ctor
template <class Env>
bool f2E9B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2E9B7Cu, {I(a0)}); // InitObject_2FBCC8
    c.put32((a0 + 0xF0u), 0x44E770u);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d0090.c

// func_002E9BA0
template <class Env>
bool f2E9BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s{};
    float v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x11Cu), static_cast<int32_t>((static_cast<uint32_t>(c.s32((a0 + 0x11Cu))) & 0xFEFFFFFFu)));
    s = c.u32((a0 + 0x110u));
    v = (fmul(c.f32((s + 0x144u)), 0.01f));
    c.putF((a0 + 0x2B0u), v);
    c.putF((a0 + 0x2BCu), (fmul(c.f32((s + 0x150u)), 0.1f)));
    c.putF((a0 + 0x2B4u), v);
    c.putF((a0 + 0x2C8u), (fmul(c.f32((s + 0x13Cu)), 1e+03f)));
    c.putF((a0 + 0x2D0u), c.f32((s + 0x140u)));
    c.put8((a0 + 0x2CCu), static_cast<int8_t>(c.u8((s + 0x16Cu))));
    c.put8((a0 + 0x2CEu), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((s + 0x170u))), 1))));
    c.put8(0x61B644u, 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00160c48.c

// cScreenNode_updateScreenPos
template <class Env>
bool f2E9C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E9C44u, {I(self)}); // func_002FBED0
    c.call(0x2B6160u, 0x2E9C50u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    c.call(0x138470u, 0x2E9C64u, {I((sp + 0x10u)), I(c.u32(0x5CAFF0u)), I(sp)}); // cCamera_getScreenPos
    c.put8(0x61B644u, 1u);
    if (fle(c.f32((sp + 0x10u)), 0.0f))
    {
        c.putF((sp + 0x10u), 1.0f);
    }
    if (fle(toFloat(c.s32(0x3C1180u)), c.f32((sp + 0x10u))))
    {
        c.putF((sp + 0x10u), toFloat((sub(c.s32(0x3C1180u), 1))));
    }
    if (fle(c.f32((sp + 0x14u)), 0.0f))
    {
        c.putF((sp + 0x14u), 1.0f);
    }
    if (fle(toFloat(c.s32(0x3C118Cu)), c.f32((sp + 0x14u))))
    {
        c.putF((sp + 0x14u), toFloat((sub(c.s32(0x3C118Cu), 1))));
    }
    c.putF((self + 0x2C0u), c.f32((sp + 0x10u)));
    c.putF((self + 0x2C4u), c.f32((sp + 0x14u)));
done:
    return c.leave();
}

// ---- ours/2E9D48.c

// func_002E9D48
template <class Env>
bool f2E9D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1B0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float inset{};
    float fade{};
    int32_t layer{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float px0{};
    float px1{};
    float px2{};
    float px3{};
    float px4{};
    float py0{};
    float py1{};
    float py2{};
    float py3{};
    float py4{};
    float down{};
    int32_t r{};
    int32_t g{};
    int32_t b{};
    int32_t a{};
    uint32_t packet{};
    uint32_t p{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    float across{};
    float t2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t n{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x11Cu)) & 0x800000u) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8(0x61B644u)) == 0)
    {
        goto done;
    }
    inset = c.f32((self + 0x2B4u));
    layer = (sub(static_cast<int32_t>(c.s8((self + 0x2CEu))), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(layer >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x15B0F0u, 0x2E9DF8u, {I(464)}); // PostInc_D_00566E10_0015B0F0_15B0F0
            t1 = static_cast<uint32_t>(c.v0());
            packet = t1;
            if (packet == 0x0u)
            {
                goto done;
            }
            c.putF((sp + 0x50u), 0.0f);
            c.putF((sp + 0x54u), 0.0f);
            c.putF((sp + 0x60u), c.f32(0x3C1184u));
            c.putF((sp + 0x64u), 0.0f);
            c.putF((sp + 0x70u), 0.0f);
            c.putF((sp + 0x74u), c.f32(0x3C1190u));
            c.putF((sp + 0x80u), c.f32(0x3C1184u));
            c.putF((sp + 0x84u), c.f32(0x3C1190u));
            i = 3;
            once1 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32((sp + static_cast<uint32_t>(i) * 16u), (add(toInt((fmul(c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0x50u)), 16.0f))), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
                    c.put32(((sp + static_cast<uint32_t>(i) * 16u) + 0x4u), (add(toInt((fmul(c.f32(((sp + static_cast<uint32_t>(i) * 16u) + 0x54u)), 16.0f))), (shl(c.s32(0x586B80u), 4)))));
                    c.put32(((sp + static_cast<uint32_t>(i) * 16u) + 0x8u), 0xFFF00);
                    c.put32(((sp + static_cast<uint32_t>(i) * 16u) + 0xCu), 1);
                }
                i = sub(i, 1);
            }
            c.putF(0x61B7A8u, 1.0f);
            c.putF(0x61B7ACu, 1.0f);
            c.putF(0x61B7B0u, 1.0f);
            c.putF(0x61B7B4u, 1.0f);
            fade = 1.0f;
            c.put32((sp + 0x40u), (add(toInt((fmul(c.f32((self + 0x2C0u)), 16.0f))), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
            c.put32((sp + 0x44u), (add(toInt((fmul(c.f32((self + 0x2C4u)), 16.0f))), (shl(c.s32(0x586B80u), 4)))));
            c.put32((sp + 0x48u), 0xFFF00);
            c.put32((sp + 0x4Cu), 1);
            c.putF(0x61B640u, 1.0f);
            down = (fdiv((fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u)))), c.f32(0x3C1190u)));
            px0 = toFloat((add((sub((c.s32(sp) >> 4), 2048)), (quotient(c.s32(0x3C1180u), 2)))));
            px1 = toFloat((add((sub((c.s32((sp + 0x10u)) >> 4), 2048)), (quotient(c.s32(0x3C1180u), 2)))));
            px2 = toFloat((add((sub((c.s32((sp + 0x20u)) >> 4), 2048)), (quotient(c.s32(0x3C1180u), 2)))));
            px3 = toFloat((add((sub((c.s32((sp + 0x30u)) >> 4), 2048)), (quotient(c.s32(0x3C1180u), 2)))));
            px4 = toFloat((add((sub((c.s32((sp + 0x40u)) >> 4), 2048)), (quotient(c.s32(0x3C1180u), 2)))));
            py0 = toFloat((add((sub((c.s32((sp + 0x4u)) >> 4), 2048)), (quotient(c.s32(0x3C118Cu), 2)))));
            py1 = toFloat((add((sub((c.s32((sp + 0x14u)) >> 4), 2048)), (quotient(c.s32(0x3C118Cu), 2)))));
            py2 = toFloat((add((sub((c.s32((sp + 0x24u)) >> 4), 2048)), (quotient(c.s32(0x3C118Cu), 2)))));
            py3 = toFloat((add((sub((c.s32((sp + 0x34u)) >> 4), 2048)), (quotient(c.s32(0x3C118Cu), 2)))));
            py4 = toFloat((add((sub((c.s32((sp + 0x44u)) >> 4), 2048)), (quotient(c.s32(0x3C118Cu), 2)))));
            c.putF((sp + 0x90u), (fadd((fadd(inset, (fdiv(px0, c.f32(0x3C1184u))))), 0.001953125f)));
            c.putF((sp + 0xB0u), (fadd((fadd(inset, (fmul(py0, down)))), 0.001953125f)));
            c.putF((sp + 0x94u), (fadd((fadd(fneg(inset), (fdiv(px1, c.f32(0x3C1184u))))), 0.001953125f)));
            c.putF((sp + 0xB4u), (fadd((fadd(inset, (fmul(py1, down)))), 0.001953125f)));
            c.putF((sp + 0x98u), (fadd((fadd(inset, (fdiv(px2, c.f32(0x3C1184u))))), 0.001953125f)));
            c.putF((sp + 0xB8u), (fadd((fadd(fneg(inset), (fmul(py2, down)))), 0.001953125f)));
            c.putF((sp + 0x9Cu), (fadd((fadd(fneg(inset), (fdiv(px3, c.f32(0x3C1184u))))), 0.001953125f)));
            c.putF((sp + 0xBCu), (fadd((fadd(fneg(inset), (fmul(py3, down)))), 0.001953125f)));
            c.putF((sp + 0xA0u), (fadd((fdiv(px4, c.f32(0x3C1184u))), 0.001953125f)));
            c.putF((sp + 0xC0u), (fadd((fmul(py4, down)), 0.001953125f)));
            if (((c.s32(0x747A18u) == 1) && (layer == 0)))
            {
                across = (fmul(toFloat(c.s32(0x3C1188u)), 0.001953125f));
                c.putF((sp + 0x90u), (fadd((fadd(inset, (fmul((fdiv(px0, c.f32(0x3C1184u))), across)))), 0.001953125f)));
                c.putF((sp + 0xB0u), (fadd((fadd(inset, (fdiv(py0, c.f32(0x3C1190u))))), 0.001953125f)));
                c.putF((sp + 0x94u), (fadd((fadd(fneg(inset), (fmul((fdiv(px1, c.f32(0x3C1184u))), across)))), 0.001953125f)));
                c.putF((sp + 0xB4u), (fadd((fadd(inset, (fdiv(py1, c.f32(0x3C1190u))))), 0.001953125f)));
                c.putF((sp + 0x98u), (fadd((fadd(inset, (fmul((fdiv(px2, c.f32(0x3C1184u))), across)))), 0.001953125f)));
                c.putF((sp + 0xB8u), (fadd((fadd(fneg(inset), (fdiv(py2, c.f32(0x3C1190u))))), 0.001953125f)));
                c.putF((sp + 0x9Cu), (fadd((fadd(fneg(inset), (fmul((fdiv(px3, c.f32(0x3C1184u))), across)))), 0.001953125f)));
                c.putF((sp + 0xBCu), (fadd((fadd(fneg(inset), (fdiv(py3, c.f32(0x3C1190u))))), 0.001953125f)));
                c.putF((sp + 0xA0u), (fadd((fmul((fdiv(px4, c.f32(0x3C1184u))), across)), 0.001953125f)));
                c.putF((sp + 0xC0u), (fadd((fdiv(py4, c.f32(0x3C1190u))), 0.001953125f)));
            }
            c.copy((sp + 0xD0u), (self + 0x188u), 0x10u);
            c.putF((sp + 0xD0u), fmul(c.f32((sp + 0xD0u)), 128.0f));
            c.putF((sp + 0xD4u), fmul(c.f32((sp + 0xD4u)), 128.0f));
            c.putF((sp + 0xD8u), fmul(c.f32((sp + 0xD8u)), 128.0f));
            c.putF((sp + 0xDCu), fmul(c.f32((sp + 0xDCu)), 128.0f));
            c.copy((sp + 0xE0u), (sp + 0xD0u), 0x10u);
            if (flt(c.f32((sp + 0xE0u)), 0.0f))
            {
                c.putF((sp + 0xE0u), 0.0f);
            }
            if (flt(c.f32((sp + 0xE4u)), 0.0f))
            {
                c.putF((sp + 0xE4u), 0.0f);
            }
            if (flt(c.f32((sp + 0xE8u)), 0.0f))
            {
                c.putF((sp + 0xE8u), 0.0f);
            }
            if (flt(c.f32((sp + 0xECu)), 0.0f))
            {
                c.putF((sp + 0xECu), 0.0f);
            }
            if (flt(255.0f, c.f32((sp + 0xE0u))))
            {
                c.putF((sp + 0xE0u), 255.0f);
            }
            if (flt(255.0f, c.f32((sp + 0xE4u))))
            {
                c.putF((sp + 0xE4u), 255.0f);
            }
            if (flt(255.0f, c.f32((sp + 0xE8u))))
            {
                c.putF((sp + 0xE8u), 255.0f);
            }
            if (flt(255.0f, c.f32((sp + 0xECu))))
            {
                c.putF((sp + 0xECu), 255.0f);
            }
            c.putF((sp + 0xECu), fmul(c.f32((sp + 0xECu)), fade));
            c.call(0x2EA798u, 0x2EA3E4u, {I(self)}); // func_002EA798
            t2 = c.f0();
            c.putF((sp + 0xECu), fmul(c.f32((sp + 0xECu)), t2));
            p = packet;
            c.put64(p, UINT64_C(0x1000001C));
            c.put64((p + 0x8u), UINT64_C(0x5000001C00000000));
            c.put32(0x61B7A0u, 0);
            c.put64((p + 0x10u), UINT64_C(0x102EC0000000801B));
            c.put64((p + 0x18u), UINT64_C(0xE));
            c.put64((p + 0x20u), UINT64_C(0x0));
            c.put64((p + 0x28u), UINT64_C(0x8));
            c.put64((p + 0x30u), UINT64_C(0x5000C));
            c.put64((p + 0x38u), UINT64_C(0x47));
            c.put64((p + 0x40u), (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(static_cast<int32_t>((c.u32((self + 0x11Cu)) & 0x80000u) == 0u)) << 32)));
            c.put64((p + 0x48u), UINT64_C(0x4E));
            r = (toInt(c.f32((sp + 0xE0u))) & 255);
            g = (toInt(c.f32((sp + 0xE4u))) & 255);
            b = (toInt(c.f32((sp + 0xE8u))) & 255);
            a = (toInt(c.f32((sp + 0xECu))) & 255);
            c.put64((p + 0x50u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
            c.put64((p + 0x58u), UINT64_C(0x4C));
            c.put64((p + 0x60u), UINT64_C(0x80));
            c.put64((p + 0x68u), UINT64_C(0x3B));
            c.call(0x3002B0u, 0x2EA514u, {I(self), I((p + 0x70u))}); // func_003002B0
            p = p + (static_cast<uint32_t>(16) * 8u);
            if (layer == 0)
            {
                c.put64(p, (((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x100000)) | UINT64_C(0x24000000)) | UINT64_C(0x240000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
                c.put64((p + 0x8u), UINT64_C(0x6));
            }
            else
            {
                c.put64(p, UINT64_C(0x2000000620113C00));
                c.put64((p + 0x8u), UINT64_C(0x6));
            }
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.putF(p, (fmul(c.f32((sp + 0xA0u)), c.f32(0x61B640u))));
            c.putF((p + 0x4u), (fmul(c.f32((sp + 0xC0u)), c.f32(0x61B640u))));
            c.put64((p + 0x8u), UINT64_C(0x2));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | (static_cast<uint64_t>(c.u32(0x61B640u)) << 32)));
            c.put64((p + 0x8u), UINT64_C(0x1));
            p = p + (static_cast<uint32_t>(2) * 8u);
            c.put64(p, ((static_cast<uint64_t>(c.s32((sp + 0x40u))) | (static_cast<uint64_t>(c.s32((sp + 0x44u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((sp + 0x48u))) >> 4)) << 32)));
            c.put64((p + 0x8u), UINT64_C(0x5));
            p = p + (static_cast<uint32_t>(2) * 8u);
            i = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    n = c.s32((0x3C3B80u + static_cast<uint32_t>(i) * 4u));
                    c.putF(p, (fmul(c.f32(((sp + static_cast<uint32_t>(n) * 4u) + 0x90u)), c.f32((0x61B7A8u + static_cast<uint32_t>(n) * 4u)))));
                    c.putF((p + 0x4u), (fmul(c.f32(((sp + static_cast<uint32_t>(n) * 4u) + 0xB0u)), c.f32((0x61B7A8u + static_cast<uint32_t>(n) * 4u)))));
                    c.put64((p + 0x8u), UINT64_C(0x2));
                    p = p + (static_cast<uint32_t>(2) * 8u);
                    c.put64(p, ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | (static_cast<uint64_t>(c.u32((0x61B7A8u + static_cast<uint32_t>(n) * 4u))) << 32)));
                    c.put64((p + 0x8u), UINT64_C(0x1));
                    p = p + (static_cast<uint32_t>(2) * 8u);
                    c.put64(p, ((static_cast<uint64_t>(c.s32((sp + static_cast<uint32_t>(n) * 16u))) | (static_cast<uint64_t>(c.s32(((sp + static_cast<uint32_t>(n) * 16u) + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32(((sp + static_cast<uint32_t>(n) * 16u) + 0x8u))) >> 4)) << 32)));
                    c.put64((p + 0x8u), UINT64_C(0x5));
                    p = p + (static_cast<uint32_t>(2) * 8u);
                }
                i = add(i, 1);
            }
            c.put64(p, UINT64_C(0x3A0000F8));
            c.put64((p + 0x8u), UINT64_C(0x4E));
            c.put64((p + 0x10u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
            c.put64((p + 0x18u), UINT64_C(0x4C));
            c.call(0x2FF8A0u, 0x2EA73Cu, {I(self), I(1), I(packet), I(0), I(1), I(1)}); // func_002FF8A0
        }
        layer = sub(layer, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/002ea798.c

// func_002EA798
template <class Env>
bool f2EA798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t s0{};
    float r{};
    uint32_t t1{};
    float k{};
    __m128i g2{};
    float t3{};
    float result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    arg = static_cast<uint32_t>(c.arg(0));
    s0 = arg;
    c.call(0x2B6160u, 0x2EA7B8u, {I(sp), I(s0)}); // StoreVecFromFieldB0_2B6160
    t1 = (c.u32(0x5CAFF0u) + 0x210u);
    vf4 = c.quad(t1);
    c.putQuad((sp + 0x10u), vf4);
    if (!feq(c.f32((s0 + 0x2C8u)), 0.0f))
    {
        k = 1e+03f;
        c.putF(sp, (fsub(c.f32(sp), c.f32((sp + 0x10u)))));
        c.putF((sp + 0x4u), (fsub(c.f32((sp + 0x4u)), c.f32((sp + 0x14u)))));
        c.putF((sp + 0x8u), (fsub(c.f32((sp + 0x8u)), c.f32((sp + 0x18u)))));
        vf4 = c.quad(sp);
        g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(k)));
        vf5 = hold(_mm_castsi128_ps(g2));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
        c.call(0x1F7DF8u, 0x2EA834u, {I(sp)}); // capVu0Length
        t3 = c.f0();
        r = (fdiv(t3, c.f32((s0 + 0x2C8u))));
        if (flt(1.0f, r))
        {
            r = 1.0f;
        }
        if (flt(r, 0.0f))
        {
            r = 0.0f;
        }
        result = (fsub(1.0f, r));
        goto done;
    }
    result = 1.0f;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp07__tf
template <class Env>
bool f2EA890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786438u) == 0)
    {
        c.call(0x300148u, 0x2EA8B4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2EA8CCu, {I(0x786438u), I(0x44E800u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786438u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp07__dtor
template <class Env>
bool f2EA8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44E770u);
    c.call(0x2FBE28u, 0x2EA8FCu, {I(a0)}); // func_002FBE28
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001efd50.c

// func_002EA908
template <class Env>
bool f2EA908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t m{};
    uint32_t t{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x2B8u), 0);
    c.put32((p + 0x2BCu), 0);
    q_ = c.u32((p + 0x110u));
    c.putF((p + 0x2C0u), (fmul(c.f32((q_ + 0x13Cu)), 0.1f)));
    c.putF((p + 0x2C4u), (fmul(c.f32((q_ + 0x140u)), 0.1f)));
    m = (add(static_cast<int32_t>(c.s8((q_ + 0x18Cu))), 2));
    c.put32((p + 0x2C8u), m);
    c.putF((p + 0x2B0u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((q_ + 0x18Du)))), 0.1f)), 1.0f)));
    c.putF((p + 0x2B4u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((q_ + 0x18Eu)))), 0.1f)), 1.0f)));
    t = static_cast<uint32_t>(c.u8((q_ + 0x18Fu)));
    c.put32((p + 0x2CCu), static_cast<int32_t>(t));
    if (t >= 4u)
    {
        c.call(0x2D9F68u, 0x2EA9B4u, {I(p), I(0x44E808u), I(t)}); // func_002D9F68
        c.put32((p + 0x2CCu), 0);
        result = 0;
        goto done;
    }
    if (((t != 0u) && (m == 2)))
    {
        c.put32((p + 0x2C8u), 3);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/2EAAA8.c

// func_002EAAA8
template <class Env>
bool f2EAAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1D0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t out{};
    uint32_t q_{};
    float x{};
    float y{};
    float px{};
    float py{};
    float scale{};
    float x0{};
    float y0{};
    float x1{};
    float y1{};
    uint32_t t1{};
    int32_t off{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    q_ = static_cast<uint32_t>(c.arg(2));
    x = c.argF(0);
    y = c.argF(1);
    c.put32((sp + 0x120u), 0);
    c.putF((sp + 0x124u), 0.0f);
    if (!((c.u32((self + 0x11Cu)) & 0x1000000u) != 0))
    {
        c.call(0x2B61B0u, 0x2EAB0Cu, {I(self)}); // CallThenReturnPlusB0_002B6420_2B61B0
        t1 = static_cast<uint32_t>(c.v0());
        c.call(0x147528u, 0x2EAB18u, {I(sp), I(t1)}); // MtxCopy
        c.putF(sp, fmul(c.f32(sp), (-0.1f)));
        c.putF((sp + 0x14u), fmul(c.f32((sp + 0x14u)), (-0.1f)));
        c.putF((sp + 0x30u), fadd(c.f32((sp + 0x30u)), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2)))))));
        c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), toFloat(c.s32(0x586B80u))));
        c.putF((sp + 0x38u), 65535.0f);
    }
    else
    {
        c.call(0x147528u, 0x2EABB8u, {I(sp), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy
        if ((((static_cast<int32_t>(c.u32((self + 0x11Cu))) < 0) && ((c.u32((self + 0x11Cu)) & 0x40000000u) != 0)) && ((c.u32((self + 0x11Cu)) & 0x20000000u) != 0)))
        {
            c.call(0x147528u, 0x2EABF0u, {I((sp + 0x80u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
            c.call(0x2B6160u, 0x2EAC00u, {I((sp + 0xC0u)), I(self)}); // StoreVecFromFieldB0_2B6160
            c.call(0x30A2B0u, 0x2EAC10u, {I((sp + 0xC0u)), I((sp + 0x80u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
            c.call(0x2B6328u, 0x2EAC1Cu, {I(self)}); // func_002B6328
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2EAC2Cu, {I((sp + 0x40u)), I(t2)}); // MtxCopy
            c.call(0x147C40u, 0x2EACCCu, {I((sp + 0x40u)), I((sp + 0xC0u))}); // CopyVec3ToField30_147C40
            c.call(0x147548u, 0x2EACDCu, {I(sp), I(sp), I((sp + 0x40u))}); // MtxMultiply
        }
        else
        {
            if ((c.u32((self + 0x11Cu)) & 0x40000000u) != 0)
            {
                c.call(0x147528u, 0x2EAC58u, {I((sp + 0xD0u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
                c.call(0x2B6160u, 0x2EAC68u, {I((sp + 0xC0u)), I(self)}); // StoreVecFromFieldB0_2B6160
                c.call(0x30A2B0u, 0x2EAC78u, {I((sp + 0xC0u)), I((sp + 0xD0u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
                c.call(0x2B6328u, 0x2EAC84u, {I(self)}); // func_002B6328
                t3 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2EAC90u, {I((sp + 0x80u)), I(t3)}); // MtxCopy
                t4 = (c.u32(0x5CAFF0u) + 0x220u);
                vf4 = c.quad(t4);
                c.putQuad((sp + 0x110u), vf4);
                c.putF((sp + 0x114u), 0.0f);
                c.call(0x147B60u, 0x2EACBCu, {I((sp + 0x40u)), I((sp + 0x80u)), I((sp + 0x110u)), I8(4u)}); // MtxMulRotVec
                c.call(0x147C40u, 0x2EACCCu, {I((sp + 0x40u)), I((sp + 0xC0u))}); // CopyVec3ToField30_147C40
                c.call(0x147548u, 0x2EACDCu, {I(sp), I(sp), I((sp + 0x40u))}); // MtxMultiply
            }
            else
            {
                c.call(0x2B61B0u, 0x2EACF0u, {I(self)}); // CallThenReturnPlusB0_002B6420_2B61B0
                t5 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2EACFCu, {I((sp + 0x40u)), I(t5)}); // MtxCopy
                c.call(0x147528u, 0x2EAD10u, {I((sp + 0x80u)), I(c.u32(0x5CAFF0u))}); // MtxCopy
                c.call(0x147548u, 0x2EAD20u, {I(sp), I((sp + 0x80u)), I((sp + 0x40u))}); // MtxMultiply
            }
        }
        if (!feq(c.f32((self + 0x254u)), 0.0f))
        {
            c.call(0x2B6160u, 0x2EAD48u, {I((sp + 0x40u)), I(self)}); // StoreVecFromFieldB0_2B6160
            c.call(0x2FDE60u, 0x2EAD60u, {I(sp), I((sp + 0x40u)), I((sp + 0x120u)), I((sp + 0x124u))}, {c.f32((self + 0x254u))}); // func_002FDE60
            t6 = static_cast<int32_t>(c.v0());
            off = t6;
        }
        else
        {
            c.call(0x2FDDA8u, 0x2EAD70u, {I(sp), I((sp + 0x120u))}); // func_002FDDA8
            t7 = static_cast<int32_t>(c.v0());
            off = t7;
        }
        if (off != 0)
        {
            result = 0;
            goto done;
        }
    }
    px = c.f32((self + 0x214u));
    py = c.f32((self + 0x218u));
    if ((c.u32((self + 0x11Cu)) & 0x10000000u) != 0)
    {
        px = (fsub(1.0f, px));
    }
    if ((c.u32((self + 0x11Cu)) & 0x8000000u) != 0)
    {
        py = (fsub(1.0f, py));
    }
    c.putF((sp + 0x40u), (fmul(c.f32((self + 0x210u)), 1e+01f)));
    c.putF((sp + 0x44u), 1e+01f);
    c.putF((sp + 0x48u), 0.0f);
    c.putF((sp + 0x4Cu), 1.0f);
    x0 = (fmul(c.f32((sp + 0x40u)), px));
    y0 = (fmul(c.f32((sp + 0x44u)), py));
    x1 = (fmul(fneg(c.f32((sp + 0x40u))), (fsub(1.0f, px))));
    y1 = (fmul(fneg(c.f32((sp + 0x44u))), (fsub(1.0f, py))));
    c.putF((sp + 0x50u), (fadd(x0, (fmul((fsub(x1, x0)), x)))));
    c.putF((sp + 0x54u), (fadd(y0, (fmul((fsub(y1, y0)), y)))));
    c.putF((sp + 0x58u), 0.0f);
    c.putF((sp + 0x5Cu), 1.0f);
    c.call(0x30A2B0u, 0x2EAE4Cu, {I((sp + 0x60u)), I(sp), I((sp + 0x50u))}); // sceVu0ApplyMatrix
    scale = (fdiv(1.0f, c.f32((sp + 0x6Cu))));
    c.putF(q_, scale);
    c.call(0x30A4E8u, 0x2EAE70u, {I((sp + 0x60u)), I((sp + 0x60u))}, {scale}); // sceVu0ScaleVector
    c.call(0x30A570u, 0x2EAE7Cu, {I(out), I((sp + 0x60u))}); // sceVu0FTOI4Vector
    if (!feq(c.f32((self + 0x254u)), 0.0f))
    {
        c.put32((out + 0x8u), add(c.s32((out + 0x8u)), toInt(c.f32((sp + 0x124u)))));
    }
    if (c.s32((out + 0x8u)) < 0)
    {
        result = 0;
        goto done;
    }
    if ((c.s32(out) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))
    {
        result = 0;
        c.loop();
        goto done;
    }
    if ((c.s32(out) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))
    {
        result = 0;
        goto done;
    }
    if ((c.s32((out + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))
    {
        result = 0;
        goto done;
    }
    if ((c.s32((out + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))
    {
        result = 0;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.returnI(result);
    return c.leave();
}

// ---- ours/2EAF70.c

// func_002EAF70
template <class Env>
bool f2EAF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t tex{};
    int32_t linked{};
    float fade{};
    float du{};
    float dv{};
    float u0{};
    float v0{};
    uint32_t r{};
    uint32_t g{};
    uint32_t b{};
    uint32_t a{};
    uint32_t edge{};
    uint32_t num{};
    uint32_t shaded{};
    uint32_t alpha{};
    uint32_t restart{};
    uint32_t i{};
    uint32_t j{};
    uint32_t k{};
    uint32_t packet{};
    uint32_t p{};
    int32_t off{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t t8{};
    uint32_t o{};
    uint32_t t9{};
    uint64_t t10{};
    uint32_t t11{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    float x{};
    float y{};
    float u{};
    float v{};
    int32_t t12{};
    uint32_t t13{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    fade = 1.0f;
    if ((c.u32((self + 0x11Cu)) & 0x800000u) != 0)
    {
        goto done;
    }
    if ((((c.u32((self + 0x114u)) != 0) && ((c.s32((c.u32((self + 0x114u)) + 0x250u)) & 2) != 0)) && (!((c.u32((self + 0x11Cu)) & 0x80u) != 0))))
    {
        goto done;
    }
    if ((c.u32((self + 0x11Cu)) & 0x200u) != 0)
    {
        goto done;
    }
    c.put32((sp + 0x120u), 0);
    if ((c.u32((self + 0x11Cu)) & 0x1000000u) != 0)
    {
        c.call(0x147528u, 0x2EB02Cu, {I(sp), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy
        if ((((static_cast<int32_t>(c.u32((self + 0x11Cu))) < 0) && ((c.u32((self + 0x11Cu)) & 0x40000000u) != 0)) && ((c.u32((self + 0x11Cu)) & 0x20000000u) != 0)))
        {
            c.call(0x147528u, 0x2EB064u, {I((sp + 0x80u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
            c.call(0x2B6160u, 0x2EB074u, {I((sp + 0xC0u)), I(self)}); // StoreVecFromFieldB0_2B6160
            c.call(0x30A2B0u, 0x2EB084u, {I((sp + 0xC0u)), I((sp + 0x80u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
            c.call(0x2B6328u, 0x2EB090u, {I(self)}); // func_002B6328
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2EB0A0u, {I((sp + 0x40u)), I(t1)}); // MtxCopy
            c.call(0x147C40u, 0x2EB140u, {I((sp + 0x40u)), I((sp + 0xC0u))}); // CopyVec3ToField30_147C40
            c.call(0x147548u, 0x2EB150u, {I(sp), I(sp), I((sp + 0x40u))}); // MtxMultiply
        }
        else
        {
            if ((c.u32((self + 0x11Cu)) & 0x40000000u) != 0)
            {
                c.call(0x147528u, 0x2EB0CCu, {I((sp + 0xD0u)), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
                c.call(0x2B6160u, 0x2EB0DCu, {I((sp + 0xC0u)), I(self)}); // StoreVecFromFieldB0_2B6160
                c.call(0x30A2B0u, 0x2EB0ECu, {I((sp + 0xC0u)), I((sp + 0xD0u)), I((sp + 0xC0u))}); // sceVu0ApplyMatrix
                c.call(0x2B6328u, 0x2EB0F8u, {I(self)}); // func_002B6328
                t2 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2EB104u, {I((sp + 0x80u)), I(t2)}); // MtxCopy
                t3 = (c.u32(0x5CAFF0u) + 0x220u);
                vf4 = c.quad(t3);
                c.putQuad((sp + 0x110u), vf4);
                c.putF((sp + 0x114u), 0.0f);
                c.call(0x147B60u, 0x2EB130u, {I((sp + 0x40u)), I((sp + 0x80u)), I((sp + 0x110u)), I8(4u)}); // MtxMulRotVec
                c.call(0x147C40u, 0x2EB140u, {I((sp + 0x40u)), I((sp + 0xC0u))}); // CopyVec3ToField30_147C40
                c.call(0x147548u, 0x2EB150u, {I(sp), I(sp), I((sp + 0x40u))}); // MtxMultiply
            }
            else
            {
                c.call(0x2B61B0u, 0x2EB164u, {I(self)}); // CallThenReturnPlusB0_002B6420_2B61B0
                t4 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2EB170u, {I((sp + 0x40u)), I(t4)}); // MtxCopy
                c.call(0x147528u, 0x2EB184u, {I((sp + 0x80u)), I(c.u32(0x5CAFF0u))}); // MtxCopy
                c.call(0x147548u, 0x2EB194u, {I(sp), I((sp + 0x80u)), I((sp + 0x40u))}); // MtxMultiply
            }
        }
        c.putF((sp + 0x124u), 0.0f);
        if (!feq(c.f32((self + 0x254u)), 0.0f))
        {
            c.call(0x2B6160u, 0x2EB1B8u, {I((sp + 0x40u)), I(self)}); // StoreVecFromFieldB0_2B6160
            c.call(0x2FDE60u, 0x2EB1D0u, {I(sp), I((sp + 0x40u)), I((sp + 0x120u)), I((sp + 0x124u))}, {c.f32((self + 0x254u))}); // func_002FDE60
            t5 = static_cast<int32_t>(c.v0());
            off = t5;
        }
        else
        {
            c.call(0x2FDDA8u, 0x2EB1E4u, {I(sp), I((sp + 0x120u))}); // func_002FDDA8
            t6 = static_cast<int32_t>(c.v0());
            off = t6;
        }
        if (off != 0)
        {
            goto done;
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0x24Au))) != 0)
    {
        if (c.s32((sp + 0x120u)) < (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2)))
        {
            goto done;
        }
        if (c.s32((sp + 0x120u)) < (mul((add(static_cast<int32_t>(c.u8((self + 0x24Au))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2)))
        {
            fade = (fdiv(toFloat((sub(c.s32((sp + 0x120u)), (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2))))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (static_cast<int32_t>(c.u16((self + 0x276u))) != 0)
    {
        if (c.s32((sp + 0x120u)) > (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2)))
        {
            goto done;
        }
        if (c.s32((sp + 0x120u)) > (mul((sub(static_cast<int32_t>(c.u16((self + 0x276u))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2)))
        {
            fade = (fdiv(fabsF(toFloat((sub(c.s32((sp + 0x120u)), (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2)))))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0x24Cu))) != 0)
    {
        fade = fmul(fade, (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu)))))));
    }
    linked = 0;
    if (c.u32((self + 0x120u)) != 0)
    {
        if (c.s32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) < 0)
        {
            c.put32((self + 0x120u), 0x0u);
        }
        else
        {
            c.call(0x307118u, 0x2EB2F4u, {I(c.u32((self + 0x120u)))}); // func_00307118
            t7 = static_cast<int32_t>(c.v0());
            if (t7 == 1)
            {
                linked = 1;
            }
        }
    }
    if (((linked == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
    {
        fade = fmul(fade, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    c.call(0x151398u, 0x2EB35Cu, {I(0x4664A0u), I(c.s32((self + 0x118u))), I((static_cast<int32_t>(c.s8((self + 0x101u))) >= 3 ? 2 : 1))}); // func_00151398
    t8 = static_cast<int32_t>(c.v0());
    tex = t8;
    c.call(0x2D5080u, 0x2EB390u, {I(((0x4A4128u + static_cast<uint32_t>(tex) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u)), I((sp + 0x128u)), I((sp + 0x12Cu))}); // func_002D5080
    du = (fdiv(toFloat((quotient(c.s32((sp + 0x128u)), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32((sp + 0x128u)))));
    dv = (fdiv(toFloat((quotient(c.s32((sp + 0x12Cu)), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32((sp + 0x12Cu)))));
    u0 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), du));
    v0 = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dv));
    if ((c.u32((self + 0x11Cu)) & 0x10000000u) != 0)
    {
        u0 = fadd(u0, du);
        du = fneg(du);
    }
    if ((c.u32((self + 0x11Cu)) & 0x8000000u) != 0)
    {
        v0 = fadd(v0, dv);
        dv = fneg(dv);
    }
    c.copy((sp + 0x10u), (self + 0x188u), 0x10u);
    c.putF((sp + 0x10u), fmul(c.f32((sp + 0x10u)), 128.0f));
    c.putF((sp + 0x14u), fmul(c.f32((sp + 0x14u)), 128.0f));
    c.putF((sp + 0x18u), fmul(c.f32((sp + 0x18u)), 128.0f));
    c.putF((sp + 0x1Cu), fmul(c.f32((sp + 0x1Cu)), 128.0f));
    c.copy(sp, (sp + 0x10u), 0x10u);
    if (flt(c.f32(sp), 0.0f))
    {
        c.putF(sp, 0.0f);
    }
    if (flt(c.f32((sp + 0x4u)), 0.0f))
    {
        c.putF((sp + 0x4u), 0.0f);
    }
    if (flt(c.f32((sp + 0x8u)), 0.0f))
    {
        c.putF((sp + 0x8u), 0.0f);
    }
    if (flt(c.f32((sp + 0xCu)), 0.0f))
    {
        c.putF((sp + 0xCu), 0.0f);
    }
    if (flt(255.0f, c.f32(sp)))
    {
        c.putF(sp, 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0x4u))))
    {
        c.putF((sp + 0x4u), 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0x8u))))
    {
        c.putF((sp + 0x8u), 255.0f);
    }
    if (flt(255.0f, c.f32((sp + 0xCu))))
    {
        c.putF((sp + 0xCu), 255.0f);
    }
    if (((c.u32((self + 0x114u)) != 0) && (!((c.u32((self + 0x11Cu)) & 0x80u) != 0))))
    {
        o = c.u32((self + 0x114u));
        c.putF((sp + 0xCu), fmul(c.f32((sp + 0xCu)), (fmul((fmul((fmul(c.f32((o + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2BCu)))), 255.0f))))));
    }
    else
    {
        c.putF((sp + 0xCu), fmul(c.f32((sp + 0xCu)), fade));
    }
    r = static_cast<uint32_t>((toInt(c.f32(sp)) & 255));
    g = static_cast<uint32_t>((toInt(c.f32((sp + 0x4u))) & 255));
    b = static_cast<uint32_t>((toInt(c.f32((sp + 0x8u))) & 255));
    a = static_cast<uint32_t>((toInt(c.f32((sp + 0xCu))) & 255));
    num = ((c.u32((self + 0x2C8u)) * (c.u32((self + 0x2C8u)) - 1u)) * 6u);
    c.call(0x15B0F0u, 0x2EB670u, {I(static_cast<int32_t>(((num + 0xAu) * 0x10u)))}); // PostInc_D_00566E10_0015B0F0_15B0F0
    t9 = static_cast<uint32_t>(c.v0());
    packet = t9;
    if (packet == 0x0u)
    {
        goto done;
    }
    c.put64(packet, static_cast<uint64_t>(((num + 9u) | 0x10000000u)));
    c.put64((packet + 0x8u), (static_cast<uint64_t>(((num + 9u) | 0x50000000u)) << 32));
    p = (packet + 0x10u);
    edge = 0u;
    shaded = static_cast<uint32_t>(static_cast<int32_t>(c.s32((self + 0x2CCu)) != 0));
    switch (c.s32((self + 0x2CCu)))
    {
        case 0:;
        break;
        case 1:;
        edge = a;
        break;
        case 2:;
        edge = (a >> 1);
        break;
        case 3:;
        edge = (a >> 2);
        break;
    }
    c.put32(0x61B7A0u, 0x0u);
    c.put64(p, ((static_cast<uint64_t>(((shaded << 3) | 0x54u)) << 47) | UINT64_C(0x1000400000000005)));
    c.put64((p + 0x8u), UINT64_C(0xE));
    c.put64((p + 0x10u), UINT64_C(0x0));
    c.put64((p + 0x18u), UINT64_C(0x8));
    c.put64((p + 0x20u), static_cast<uint64_t>(((c.u32((self + 0x11Cu)) & 0x1000u) != 0 ? 0x3000D : 0x5000D)));
    c.put64((p + 0x28u), UINT64_C(0x47));
    c.put64((p + 0x30u), (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(static_cast<int32_t>((c.u32((self + 0x11Cu)) & 0x80000u) == 0u)) << 32)));
    c.put64((p + 0x38u), UINT64_C(0x4E));
    c.call(0x3002B0u, 0x2EB7B8u, {I(self), I((p + 0x40u))}); // func_003002B0
    c.call(0x151368u, 0x2EB7C8u, {I(0x4664A0u), I(tex)}); // func_00151368
    t10 = static_cast<uint64_t>(c.v0());
    c.put64((p + 0x50u), t10);
    c.put64((p + 0x58u), UINT64_C(0x6));
    if (c.u32(0x61B7A0u) != 0)
    {
        t11 = c.u32(0x61B7A0u);
        c.put16(t11, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t11)) & 0xFFFE));
    }
    c.put64((p + 0x60u), (static_cast<uint64_t>(num) | UINT64_C(0x1000000000008000)));
    c.put64((p + 0x68u), UINT64_C(0xE));
    p = p + (static_cast<uint32_t>(14) * 8u);
    alpha = a;
    j = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(j < (c.u32((self + 0x2C8u)) - 1u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            restart = 2u;
            i = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(i < c.u32((self + 0x2C8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    k = j;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(k < (j + 2u))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            if (c.s32((self + 0x2CCu)) != 0)
                            {
                                if (((((i == 0u) || (i == (c.u32((self + 0x2C8u)) - 1u))) || (k == 0u)) || (k == (c.u32((self + 0x2C8u)) - 1u))))
                                {
                                    alpha = 0u;
                                }
                                else
                                {
                                    if (((((i == 1u) || (i == (c.u32((self + 0x2C8u)) - 2u))) || (k == 1u)) || (k == (c.u32((self + 0x2C8u)) - 2u))))
                                    {
                                        alpha = edge;
                                    }
                                    else
                                    {
                                        alpha = a;
                                    }
                                }
                            }
                            x = (fdiv(unsignedToFloat(i), unsignedToFloat((c.u32((self + 0x2C8u)) - 1u))));
                            y = (fdiv(unsignedToFloat(k), unsignedToFloat((c.u32((self + 0x2C8u)) - 1u))));
                            u = (fadd((fadd(u0, (fmul((fmul(du, x)), c.f32((self + 0x2B0u)))))), c.f32((self + 0x2B8u))));
                            v = (fadd((fadd(v0, (fmul((fmul(dv, y)), c.f32((self + 0x2B4u)))))), c.f32((self + 0x2BCu))));
                            c.call(0x2EAAA8u, 0x2EBA34u, {I(self), I((sp + 0x10u)), I((sp + 0x130u))}, {x, y}); // func_002EAAA8
                            t12 = static_cast<int32_t>(c.v0());
                            if (t12 == 0)
                            {
                                restart = restart | 1u;
                            }
                            c.putF(p, (fmul(u, c.f32((sp + 0x130u)))));
                            c.putF((p + 0x4u), (fmul(v, c.f32((sp + 0x130u)))));
                            c.put64((p + 0x8u), UINT64_C(0x2));
                            p = p + (static_cast<uint32_t>(2) * 8u);
                            c.put64(p, ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>((alpha & 0xFFu)) << 24)) | (static_cast<uint64_t>(c.u32((sp + 0x130u))) << 32)));
                            c.put64((p + 0x8u), UINT64_C(0x1));
                            p = p + (static_cast<uint32_t>(2) * 8u);
                            c.put64(p, ((static_cast<uint64_t>(c.s32((sp + 0x10u))) | (static_cast<uint64_t>(c.s32((sp + 0x14u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((sp + 0x18u))) >> 4)) << 32)));
                            c.put64((p + 0x8u), static_cast<uint64_t>(((restart & 7u) != 0 ? 13 : 5)));
                            p = p + (static_cast<uint32_t>(2) * 8u);
                            restart = restart << 1;
                        }
                        k = k + 1u;
                    }
                }
                i = i + 1u;
            }
        }
        j = j + 1u;
    }
    if (c.u32(0x61B7A0u) != 0)
    {
        t13 = c.u32(0x61B7A0u);
        c.put16(t13, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t13)) & 0xFFFE));
    }
    c.put64(p, UINT64_C(0x1000000000008001));
    c.put64((p + 0x8u), UINT64_C(0xE));
    c.put64((p + 0x10u), UINT64_C(0x3A0000F8));
    c.put64((p + 0x18u), UINT64_C(0x4E));
    c.call(0x2FF748u, 0x2EBB88u, {I(self), I(c.s32((sp + 0x120u))), I(packet), I(0)}); // func_002FF748
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00133888.c

// esp08__tf
template <class Env>
bool f2EBBD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786448u) == 0)
    {
        c.call(0x300148u, 0x2EBBF4u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2EBC0Cu, {I(0x786448u), I(0x44E8B0u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786448u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2EBC28
template <class Env>
bool f2EBC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44E820u);
    c.call(0x2FBE28u, 0x2EBC44u, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/001468b0.c

// BlockOwner_dtor
template <class Env>
bool f2EBC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flags{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t p_2{};
    uint32_t t2{};
    uint32_t p_3{};
    uint32_t t3{};
    uint32_t p_4{};
    uint32_t t4{};
    uint32_t p_5{};
    uint32_t t5{};
    uint32_t p_6{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E960u);
    if (c.u32((self + 0x2CCu)) != 0x0u)
    {
        p = c.u32((self + 0x2CCu));
        {
            t1 = c.u32((p - 0x20u));
            goto end1;
        }
    end1:;
        c.call(0x2A9680u, 0x2EBC88u, {I(t1), I(c.u32((self + 0x2CCu)))}); // cHeap_free
    }
    if (c.u32((self + 0x2D0u)) != 0x0u)
    {
        p_2 = c.u32((self + 0x2D0u));
        {
            t2 = c.u32((p_2 - 0x20u));
            goto end2;
        }
    end2:;
        c.call(0x2A9680u, 0x2EBC9Cu, {I(t2), I(c.u32((self + 0x2D0u)))}); // cHeap_free
    }
    if (c.u32((self + 0x2C4u)) != 0x0u)
    {
        p_3 = c.u32((self + 0x2C4u));
        {
            t3 = c.u32((p_3 - 0x20u));
            goto end3;
        }
    end3:;
        c.call(0x2A9680u, 0x2EBCB0u, {I(t3), I(c.u32((self + 0x2C4u)))}); // cHeap_free
    }
    if (c.u32((self + 0x2C8u)) != 0x0u)
    {
        p_4 = c.u32((self + 0x2C8u));
        {
            t4 = c.u32((p_4 - 0x20u));
            goto end4;
        }
    end4:;
        c.call(0x2A9680u, 0x2EBCC4u, {I(t4), I(c.u32((self + 0x2C8u)))}); // cHeap_free
    }
    if (c.u32((self + 0x2BCu)) != 0x0u)
    {
        p_5 = c.u32((self + 0x2BCu));
        {
            t5 = c.u32((p_5 - 0x20u));
            goto end5;
        }
    end5:;
        c.call(0x2A9680u, 0x2EBCD8u, {I(t5), I(c.u32((self + 0x2BCu)))}); // cHeap_free
    }
    if (c.u32((self + 0x2C0u)) != 0x0u)
    {
        p_6 = c.u32((self + 0x2C0u));
        {
            t6 = c.u32((p_6 - 0x20u));
            goto end6;
        }
    end6:;
        c.call(0x2A9680u, 0x2EBCECu, {I(t6), I(c.u32((self + 0x2C0u)))}); // cHeap_free
    }
    c.call(0x2FBE28u, 0x2EBCF8u, {I(self), I(flags)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/001212d0.c

// func_002EBD10
template <class Env>
bool f2EBD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t n{};
    uint32_t s1{};
    int32_t sz{};
    int32_t sz2{};
    uint32_t p{};
    uint32_t i{};
    uint32_t q_{};
    uint32_t d{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t d_2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    s1 = a0;
    if ((c.s32((s1 + 0x2E0u)) & 8) != 0)
    {
        d = 0x754240u;
        sz = (add((mul(n, 96)), 240));
        c.call(0x30EE08u, 0x2EBD68u, {I(static_cast<uint32_t>(sz)), I(0x10u), I(d)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
        c.put32((s1 + 0x2CCu), p);
        if (p == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x30EE08u, 0x2EBD80u, {I(static_cast<uint32_t>(sz)), I(0x10u), I(d)}); // _MemoryAlloc
        t2 = static_cast<uint32_t>(c.v0());
        p = t2;
        c.put32((s1 + 0x2D0u), p);
    }
    else
    {
        d_2 = 0x754240u;
        sz = (add((mul(n, 64)), 240));
        sz2 = sz;
        c.call(0x30EE08u, 0x2EBDACu, {I(static_cast<uint32_t>(sz2)), I(0x10u), I(d_2)}); // _MemoryAlloc
        t3 = static_cast<uint32_t>(c.v0());
        p = t3;
        c.put32((s1 + 0x2C4u), p);
        if (p == 0x0u)
        {
            result = 0;
            goto done;
        }
        c.call(0x30EE08u, 0x2EBDC4u, {I(static_cast<uint32_t>(sz)), I(0x10u), I(d_2)}); // _MemoryAlloc
        t4 = static_cast<uint32_t>(c.v0());
        p = t4;
        c.put32((s1 + 0x2C8u), p);
    }
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    sz2 = (mul(n, 16));
    c.call(0x30EE08u, 0x2EBDE0u, {I(static_cast<uint32_t>(sz2)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t5 = static_cast<uint32_t>(c.v0());
    p = t5;
    c.put32((s1 + 0x2BCu), p);
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<uint32_t>(n))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            q_ = ((i * 0x10u) + static_cast<uint32_t>(c.s32((s1 + 0x2BCu))));
            c.put32(q_, 0);
            c.put32((q_ + 0x4u), 0);
            c.put32((q_ + 0x8u), 0);
            c.putF((q_ + 0xCu), 1.0f);
        }
        i = i + 1u;
    }
    if ((c.s32((s1 + 0x2E0u)) & 4) != 0)
    {
        c.call(0x30EE08u, 0x2EBE44u, {I(static_cast<uint32_t>((mul(n, 16)))), I(0x10u), I(0x754240u)}); // _MemoryAlloc
        t6 = static_cast<uint32_t>(c.v0());
        p = t6;
        c.put32((s1 + 0x2C0u), p);
        if (p == 0x0u)
        {
            result = 0;
            goto done;
        }
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < static_cast<uint32_t>(n))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                q_ = ((i * 0x10u) + static_cast<uint32_t>(c.s32((s1 + 0x2C0u))));
                c.put32(q_, 0);
                c.put32((q_ + 0x4u), 0);
                c.put32((q_ + 0x8u), 0);
                c.putF((q_ + 0xCu), 1.0f);
            }
            i = i + 1u;
        }
    }
    if ((((c.u64((s1 + 0x240u)) & UINT64_C(0xFFFF0000000000)) != UINT64_C(0x1010000000000)) || (!feq(c.f32((s1 + 0x2DCu)), 0.0f))))
    {
        c.put32((s1 + 0x2E0u), (c.s32((s1 + 0x2E0u)) | 1));
    }
    c.put32((s1 + 0x2E4u), 1);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3480.c

// esp09__ctor
template <class Env>
bool f2EBF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2EBF1Cu, {I(this_)}); // InitObject_2FBCC8
    c.put32((this_ + 0x2B0u), 0);
    c.putF((this_ + 0x2D4u), 1.0f);
    c.put32((this_ + 0xF0u), 0x44E8C8u);
    c.put32((this_ + 0x2B4u), 0);
    c.put32((this_ + 0x2B8u), 0);
    c.put32((this_ + 0x2BCu), 0);
    c.put32((this_ + 0x2C0u), 0);
    c.put32((this_ + 0x2C4u), 0);
    c.put32((this_ + 0x2C8u), 0);
    c.put32((this_ + 0x2D8u), 0);
    c.put32((this_ + 0x2DCu), 0);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002e3458.c

// esp09__dtor
template <class Env>
bool f2EBF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0xF0u), 0x44E8C8u);
    c.call(0x2EBC50u, 0x2EBF8Cu, {I(a0)}); // BlockOwner_dtor
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002ebf98.c

// cFxTrail_setup
template <class Env>
bool f2EBF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    int32_t i{};
    float wA{};
    float wB{};
    uint32_t prm{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x249u), static_cast<int8_t>(c.u8((c.u32((self + 0x110u)) + 0x18Du))));
    if (!((static_cast<int32_t>(c.s8((self + 0x249u))) < 121) && (static_cast<int32_t>(c.s8((self + 0x249u))) != 0)))
    {
        c.put8((self + 0x249u), 16);
    }
    c.call(0x2EBD10u, 0x2EBFE8u, {I(self), I(arg), I(static_cast<int32_t>(c.s8((self + 0x249u))))}); // func_002EBD10
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2B6160u, 0x2EC000u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            d = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            s = sp;
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.put64((c.u32((self + 0x2C4u)) + 0x60u), INT64_C(4575657223564329088));
            c.put64((c.u32((self + 0x2C4u)) + 0x68u), INT64_C(1));
            c.put64((c.u32((self + 0x2C8u)) + 0x60u), INT64_C(4575657223564329088));
            c.put64((c.u32((self + 0x2C8u)) + 0x68u), INT64_C(1));
            wA = 1.0f;
            if ((c.u32((self + 0x11Cu)) & 0x10000000u) != 0)
            {
                wA = (-1.0f);
            }
            wB = 1.0f;
            if ((c.u32((self + 0x11Cu)) & 0x8000000u) == 0u)
            {
                wB = (-1.0f);
            }
            c.put32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA0u), 0);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA4u), (fmul((fdiv((fmul(wB, toFloat(i))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA8u), INT64_C(2));
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xC0u), wA);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xC4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xC8u), INT64_C(2));
            c.put32(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA0u), 0);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA8u), INT64_C(2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xC0u), wA);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xC4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>((shl(i, 6)))) + 0xC8u), INT64_C(2));
        }
        i = add(i, 1);
    }
    c.call(0x2B61B0u, 0x2EC1B4u, {I(self)}); // CallThenReturnPlusB0_002B6420_2B61B0
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2EC1C0u, {I((sp + 0x10u)), I(t2)}); // MtxCopy
    c.putQuad((sp + 0x50u), vf0);
    c.call(0x147C40u, 0x2EC1D0u, {I((sp + 0x10u)), I((sp + 0x50u))}); // CopyVec3ToField30_147C40
    prm = c.u32((self + 0x110u));
    c.put32((self + 0x2E4u), (add(static_cast<int32_t>(c.u8((prm + 0x18Cu))), 1)));
    if (static_cast<int32_t>(c.s8((prm + 0x18Eu))) != 0)
    {
        c.put32((self + 0x2E0u), c.u32((self + 0x2E0u)) | 2u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00139c88.c

// Trail_pushPosition
template <class Env>
bool f2EC218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2EC310u, 0x2EC22Cu, {I(self)}); // ScrollObj_advanceScroll
    i = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i > 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            d = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            s = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>((sub(i, 1))) * 16u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        i = sub(i, 1);
    }
    c.call(0x2B6160u, 0x2EC280u, {I(sp), I(self)}); // StoreVecFromFieldB0_2B6160
    d_2 = c.u32((self + 0x2BCu));
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    if ((c.u32((self + 0x11Cu)) & 0x1000000u) == 0u)
    {
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.putF(((c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u) + 0x8u), 6.552e+04f);
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00184fe0.c

// func_002EDEA0
template <class Env>
bool f2EDEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t a3{};
    uint32_t arr{};
    int32_t n{};
    int32_t q_{};
    int32_t r{};
    float t{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    arr = a1;
    n = c.s32((a0 + 0x2E4u));
    q_ = (quotient(a3, n));
    r = (remainder(a3, n));
    t = (fdiv(toFloat(r), toFloat(n)));
    if (q_ == 0)
    {
        c.call(0x2D4DC8u, 0x2EDF0Cu, {I(0x6046C0u), I(arr)}); // cSpline_setBasePoint
        c.call(0x2D4EF8u, 0x2EDF1Cu, {I(0x6046C0u), I(a2)}, {t}); // cSpline_getPoint
    }
    else
    {
        c.call(0x2D4DC8u, 0x2EDF3Cu, {I(0x6046C0u), I((arr + static_cast<uint32_t>((sub((mul(q_, 16)), 16)))))}); // cSpline_setBasePoint
        c.call(0x2D4EF8u, 0x2EDF54u, {I(0x6046C0u), I(a2)}, {(fadd(t, 1.0f))}); // cSpline_getPoint
    }
done:
    return c.leave();
}

// ---- ours/2EDF70.c

// func_002EDF70
template <class Env>
bool f2EDF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1F0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float fade{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t link{};
    int32_t t2{};
    uint32_t self_3{};
    float fade_2{};
    uint32_t packet{};
    int32_t longs{};
    uint64_t prim{};
    uint32_t w{};
    uint32_t mtx{};
    uint32_t scale{};
    uint32_t texSize{};
    uint32_t color{};
    uint32_t full{};
    uint32_t eye{};
    uint32_t side{};
    uint32_t up{};
    uint32_t way{};
    uint32_t v{};
    uint32_t size{};
    uint32_t p{};
    uint32_t r{};
    uint32_t g{};
    uint32_t b{};
    uint32_t a{};
    int32_t tex{};
    int32_t inWorld{};
    int32_t depth{};
    int32_t restart{};
    int32_t i{};
    float width{};
    float step{};
    int32_t t3{};
    uint64_t t4{};
    uint32_t o{};
    uint32_t m{};
    uint32_t t5{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t out{};
    uint32_t v_5{};
    float len{};
    float inv{};
    float t9{};
    uint32_t t10{};
    uint32_t t11{};
    float t12{};
    __m128i g13{};
    uint32_t t14{};
    uint32_t t15{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t at{};
    uint32_t v_6{};
    uint32_t v_7{};
    uint32_t v_8{};
    uint32_t d{};
    uint32_t a_2{};
    uint32_t b_2{};
    uint32_t ret{};
    uint32_t tmp{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t v_9{};
    uint32_t v_10{};
    uint32_t d_3{};
    uint32_t a_3{};
    uint32_t b_3{};
    uint32_t ret_2{};
    uint32_t tmp_2{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t d_5{};
    uint32_t a_4{};
    uint32_t b_4{};
    uint32_t ret_3{};
    uint32_t tmp_3{};
    uint32_t d_6{};
    uint32_t s_3{};
    uint32_t corner{};
    uint32_t t{};
    uint32_t mtx_2{};
    uint32_t at_2{};
    int32_t t16{};
    uint32_t p_2{};
    uint32_t corner_2{};
    int32_t restart_2{};
    uint32_t corner_3{};
    uint32_t t_2{};
    uint32_t mtx_3{};
    uint32_t at_3{};
    int32_t t17{};
    uint32_t p_3{};
    uint32_t corner_4{};
    int32_t restart_3{};
    float du{};
    float dv{};
    float u0{};
    float v0{};
    float moved{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t at_4{};
    float along{};
    uint32_t self_4{};
    float fade_3{};
    uint32_t packet_2{};
    int32_t longs_2{};
    uint64_t prim_2{};
    uint32_t w_2{};
    uint32_t mtx_4{};
    uint32_t scale_2{};
    uint32_t texSize_2{};
    uint32_t color_2{};
    uint32_t full_2{};
    uint32_t eye_2{};
    uint32_t side_2{};
    uint32_t up_2{};
    uint32_t way_2{};
    uint32_t v_11{};
    uint32_t size_2{};
    uint32_t p_4{};
    uint32_t r_2{};
    uint32_t g_2{};
    uint32_t b_5{};
    uint32_t a_5{};
    int32_t tex_2{};
    int32_t inWorld_2{};
    int32_t depth_2{};
    int32_t restart_4{};
    int32_t i_2{};
    float width_2{};
    float step_2{};
    int32_t t18{};
    uint64_t t19{};
    uint32_t o_2{};
    uint32_t m_2{};
    uint32_t t20{};
    uint32_t v_12{};
    uint32_t v_13{};
    uint32_t v_14{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t out_2{};
    uint32_t v_15{};
    float len_2{};
    float inv_2{};
    float t24{};
    uint32_t t25{};
    uint32_t t26{};
    float t27{};
    __m128i g28{};
    uint32_t t29{};
    uint32_t t30{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t at_5{};
    uint32_t v_16{};
    uint32_t v_17{};
    uint32_t v_18{};
    uint32_t d_7{};
    uint32_t a_6{};
    uint32_t b_6{};
    uint32_t ret_4{};
    uint32_t tmp_4{};
    uint32_t d_8{};
    uint32_t s_4{};
    uint32_t v_19{};
    uint32_t v_20{};
    uint32_t d_9{};
    uint32_t a_7{};
    uint32_t b_7{};
    uint32_t ret_5{};
    uint32_t tmp_5{};
    uint32_t d_10{};
    uint32_t s_5{};
    uint32_t d_11{};
    uint32_t a_8{};
    uint32_t b_8{};
    uint32_t ret_6{};
    uint32_t tmp_6{};
    uint32_t d_12{};
    uint32_t s_6{};
    uint32_t corner_5{};
    uint32_t t_3{};
    uint32_t mtx_5{};
    uint32_t at_6{};
    int32_t t31{};
    uint32_t p_5{};
    uint32_t corner_6{};
    int32_t restart_5{};
    uint32_t corner_7{};
    uint32_t t_4{};
    uint32_t mtx_6{};
    uint32_t at_7{};
    int32_t t32{};
    uint32_t p_6{};
    uint32_t corner_8{};
    int32_t restart_6{};
    float du_2{};
    float dv_2{};
    float u0_2{};
    float v0_2{};
    float moved_2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t at_8{};
    float along_2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    fade = 1.0f;
    if (static_cast<int32_t>(c.u8((self + 0x24Cu))) != 0)
    {
        fade = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
    }
    self_2 = self;
    {
        link = c.u32((self_2 + 0x120u));
        if (link != 0)
        {
            if (c.s32((c.u32((link + 0xCu)) + 0x250u)) >= 0)
            {
                c.call(0x307118u, 0x2EE004u, {I(link)}); // func_00307118
                t2 = static_cast<int32_t>(c.v0());
                if (t2 == 1)
                {
                    t1 = 1;
                    goto end1;
                }
            }
            else
            {
                c.put32((self_2 + 0x120u), 0x0u);
            }
        }
        t1 = 0;
        goto end1;
    }
end1:;
    if (((t1 == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
    {
        fade = fmul(fade, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    if ((c.u32((self + 0x2E0u)) & 8u) != 0)
    {
        self_3 = self;
        fade_2 = fade;
        packet = ((c.s32(0x7476B0u) & 1) != 0 ? c.u32((self + 0x2CCu)) : c.u32((self + 0x2D0u)));
        longs = 6;
        prim = UINT64_C(0x102E400000000000);
        w = sp;
        mtx = (sp + 0x20u);
        scale = (sp + 0x10u);
        texSize = (sp + 0xF0u);
        {
            color = w;
            full = (w + 0x10u);
            eye = (w + 0x60u);
            side = (w + 0x70u);
            up = (w + 0x80u);
            way = (w + 0x90u);
            v = (w + 0xA0u);
            size = (static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s8((self_3 + 0x249u))), longs)), 2))) * 8u);
            p = (packet + 0x10u);
            c.put64(packet, static_cast<uint64_t>(((((size + 0xC0u) >> 4) - 1u) | 0x10000000u)));
            c.put64((packet + 0x8u), (static_cast<uint64_t>(((((size + 0xC0u) >> 4) - 1u) | 0x50000000u)) << 32));
            c.put64(p, (prim | UINT64_C(0x8007)));
            c.put64((p + 0x8u), UINT64_C(0xE));
            c.put64((p + 0x10u), static_cast<uint64_t>(((c.u32((self_3 + 0x11Cu)) & 0x1000u) != 0 ? 0x3000D : 0x5000D)));
            c.put64((p + 0x18u), UINT64_C(0x47));
            c.call(0x3002B0u, 0x2EE110u, {I(self_3), I((p + 0x20u))}); // func_003002B0
            c.put64((p + 0x30u), UINT64_C(0x0));
            c.put64((p + 0x38u), UINT64_C(0x8));
            c.call(0x151398u, 0x2EE144u, {I(0x4664A0u), I(c.s32((self_3 + 0x118u))), I((static_cast<int32_t>(c.s8((self_3 + 0x101u))) >= 3 ? 2 : 1))}); // func_00151398
            t3 = static_cast<int32_t>(c.v0());
            tex = t3;
            c.call(0x151368u, 0x2EE154u, {I(0x4664A0u), I(tex)}); // func_00151368
            t4 = static_cast<uint64_t>(c.v0());
            c.put64((p + 0x40u), t4);
            c.put64((p + 0x48u), UINT64_C(0x6));
            c.copy(full, (self_3 + 0x188u), 0x10u);
            c.putF(full, fmul(c.f32(full), 128.0f));
            c.putF((full + 0x4u), fmul(c.f32((full + 0x4u)), 128.0f));
            c.putF((full + 0x8u), fmul(c.f32((full + 0x8u)), 128.0f));
            c.putF((full + 0xCu), fmul(c.f32((full + 0xCu)), 128.0f));
            c.copy(color, full, 0x10u);
            if (flt(c.f32(color), 0.0f))
            {
                c.putF(color, 0.0f);
            }
            if (flt(c.f32((color + 0x4u)), 0.0f))
            {
                c.putF((color + 0x4u), 0.0f);
            }
            if (flt(c.f32((color + 0x8u)), 0.0f))
            {
                c.putF((color + 0x8u), 0.0f);
            }
            if (flt(c.f32((color + 0xCu)), 0.0f))
            {
                c.putF((color + 0xCu), 0.0f);
            }
            if (flt(255.0f, c.f32(color)))
            {
                c.putF(color, 255.0f);
            }
            if (flt(255.0f, c.f32((color + 0x4u))))
            {
                c.putF((color + 0x4u), 255.0f);
            }
            if (flt(255.0f, c.f32((color + 0x8u))))
            {
                c.putF((color + 0x8u), 255.0f);
            }
            if (flt(255.0f, c.f32((color + 0xCu))))
            {
                c.putF((color + 0xCu), 255.0f);
            }
            if ((c.u32((c.u32((self_3 + 0x110u)) + 0x4u)) & 0x1000u) != 0)
            {
                c.put64((p + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
            }
            else
            {
                c.put64((p + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
            }
            c.put64((p + 0x78u), UINT64_C(0x4C));
            if (((c.u32((self_3 + 0x114u)) != 0) && (!(((c.u32((self_3 + 0x11Cu)) >> 7) & 1u) != 0))))
            {
                o = c.u32((self_3 + 0x114u));
                c.putF((color + 0xCu), fmul(c.f32((color + 0xCu)), (fmul((fmul((fmul(c.f32((o + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o + 0x2BCu)))), 255.0f))))));
            }
            else
            {
                c.putF((color + 0xCu), fmul(c.f32((color + 0xCu)), fade_2));
            }
            r = static_cast<uint32_t>((toInt(c.f32(color)) & 255));
            g = static_cast<uint32_t>((toInt(c.f32((color + 0x4u))) & 255));
            b = static_cast<uint32_t>((toInt(c.f32((color + 0x8u))) & 255));
            a = static_cast<uint32_t>((toInt(c.f32((color + 0xCu))) & 255));
            c.put64((p + 0x50u), ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | UINT64_C(0x3F80000000000000)));
            c.put64((p + 0x58u), UINT64_C(0x1));
            c.put64((p + 0x60u), (UINT64_C(0xA0000F8) | (static_cast<uint64_t>(static_cast<int32_t>((c.u32((self_3 + 0x11Cu)) & 0x80000u) == 0u)) << 32)));
            c.put64((p + 0x68u), UINT64_C(0x4E));
            c.put64((packet + 0x90u), (static_cast<uint64_t>(((((size + 0x30u) >> 4) - 1u) | 0x8000u)) | prim));
            c.put64((packet + 0x98u), UINT64_C(0xE));
            p = (packet + 0xA0u);
            inWorld = static_cast<int32_t>((c.u32((self_3 + 0x11Cu)) & 0x1000000u) != 0u);
            if (inWorld != 0)
            {
                c.call(0x147528u, 0x2EE470u, {I(mtx), I(c.u32(0x5CAFF0u))}); // MtxCopy
            }
            else
            {
                m = mtx;
                {
                    vf4 = blend<15>(vf4, vf0);
                    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                    c.putQuad((m + 0x30u), vf4);
                    c.putQuad((m + 0x20u), vf5);
                    c.putQuad((m + 0x10u), vf6);
                    c.putQuad(m, vf7);
                }
                c.putF((mtx + 0x30u), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2))))));
                c.putF((mtx + 0x34u), toFloat((sub(2048, (quotient(c.s32(0x3C118Cu), 2))))));
            }
            c.call(0x2B62E0u, 0x2EE500u, {I(scale), I(self_3)}); // CopyVec16From20_B62E0
            t5 = (c.u32(0x5CAFF0u) + 0x210u);
            vf4 = c.quad(t5);
            c.putQuad(eye, vf4);
            v_2 = side;
            {
                c.putQuad(v_2, vf0);
            }
            v_3 = up;
            {
                c.putQuad(v_3, vf0);
            }
            v_4 = way;
            {
                c.putQuad(v_4, vf0);
            }
            width = c.f32((scale + 0x4u));
            step = (fdiv((fsub(c.f32(scale), width)), toFloat(static_cast<int32_t>(c.s8((self_3 + 0x249u))))));
            if ((c.u32((self_3 + 0x2E0u)) & 2u) != 0)
            {
                step = fadd(step, step);
            }
            if (!(inWorld != 0))
            {
                c.putF(up, 0.0f);
                c.putF((up + 0x4u), 0.0f);
                c.putF((up + 0x8u), 1.0f);
            }
            t6 = c.u32((self_3 + 0x2BCu));
            vf4 = c.quad(t6);
            c.putQuad(v, vf4);
            if (!feq(c.f32((self_3 + 0x254u)), 0.0f))
            {
                t7 = (c.u32(0x5CAFF0u) + 0x210u);
                c.putQuad((v + 0x20u), vf0);
                vf4 = c.quad(v);
                vf5 = c.quad(t7);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((v + 0x20u), vf4);
                t8 = (v + 0x20u);
                vf4 = c.quad(t8);
                c.putQuad((v + 0x10u), vf4);
                out = (v + 0x40u);
                v_5 = (v + 0x10u);
                {
                    c.putQuad(out, vf0);
                    c.call(0x101E28u, 0x2EE5D8u, {I(v_5)}); // Tramp_001F7DF8_00101E28
                    t9 = c.f0();
                    len = t9;
                    if (flt(0.0f, len))
                    {
                        inv = (fdiv(1.0f, len));
                        c.putF(out, (fmul(c.f32(v_5), inv)));
                        c.putF((out + 0x4u), (fmul(c.f32((v_5 + 0x4u)), inv)));
                        c.putF((out + 0x8u), (fmul(c.f32((v_5 + 0x8u)), inv)));
                        c.putF((out + 0xCu), c.f32((v_5 + 0xCu)));
                    }
                }
                t10 = (v + 0x40u);
                vf4 = c.quad(t10);
                c.putQuad((v + 0x30u), vf4);
                t11 = (v + 0x30u);
                vf4 = c.quad(t11);
                c.putQuad((v + 0x40u), vf4);
                t12 = c.f32((self_3 + 0x254u));
                vf4 = c.quad((v + 0x40u));
                g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t12)));
                vf5 = hold(_mm_castsi128_ps(g13));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((v + 0x40u), vf4);
                t14 = (v + 0x40u);
                vf4 = c.quad(t14);
                c.putQuad((v + 0x20u), vf4);
                t15 = (v + 0x20u);
                vf4 = c.quad(v);
                vf5 = c.quad(t15);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(v, vf4);
            }
            c.call(0x30A2B0u, 0x2EE678u, {I((v + 0x10u)), I(mtx), I(v)}); // sceVu0ApplyMatrix
            depth = toInt((flt(c.f32((v + 0x1Cu)), 1.0f) ? 1.0f : c.f32((v + 0x1Cu))));
            depth = add(depth, 50);
            restart = 6;
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < static_cast<int32_t>(c.s8((self_3 + 0x249u))))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    at = (p + static_cast<uint32_t>((mul((mul(i, longs)), 2))) * 8u);
                    v_6 = v;
                    {
                        c.putQuad(v_6, vf0);
                    }
                    c.call(0x2EDEA0u, 0x2EE6E0u, {I(self_3), I(c.u32((self_3 + 0x2BCu))), I(v), I(i)}); // func_002EDEA0
                    if (!((c.u32((self_3 + 0x2E0u)) & 4u) != 0))
                    {
                        if (i == 0)
                        {
                            v_7 = (v + 0x10u);
                            {
                                c.putQuad(v_7, vf0);
                            }
                            v_8 = (v + 0x20u);
                            {
                                c.putQuad(v_8, vf0);
                            }
                            c.call(0x2EDEA0u, 0x2EE714u, {I(self_3), I(c.u32((self_3 + 0x2BCu))), I((v + 0x10u)), I(1)}); // func_002EDEA0
                            c.call(0x2EDEA0u, 0x2EE728u, {I(self_3), I(c.u32((self_3 + 0x2BCu))), I((v + 0x20u)), I(0)}); // func_002EDEA0
                            d = way;
                            a_2 = (v + 0x10u);
                            b_2 = (v + 0x20u);
                            ret = (v + 0x30u);
                            tmp = (v + 0x40u);
                            {
                                c.putQuad(tmp, vf0);
                                vf4 = c.quad(a_2);
                                vf5 = c.quad(b_2);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(tmp, vf4);
                                vf4 = c.quad(tmp);
                                c.putQuad(ret, vf4);
                                d_2 = d;
                                s = ret;
                                {
                                    if (d_2 != s)
                                    {
                                        c.putF(d_2, c.f32(s));
                                        c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
                                        c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
                                    }
                                }
                            }
                            width = c.f32((scale + 0x4u));
                        }
                        else
                        {
                            v_9 = (v + 0x10u);
                            {
                                c.putQuad(v_9, vf0);
                            }
                            v_10 = (v + 0x20u);
                            {
                                c.putQuad(v_10, vf0);
                            }
                            c.call(0x2EDEA0u, 0x2EE780u, {I(self_3), I(c.u32((self_3 + 0x2BCu))), I((v + 0x10u)), I(i)}); // func_002EDEA0
                            c.call(0x2EDEA0u, 0x2EE794u, {I(self_3), I(c.u32((self_3 + 0x2BCu))), I((v + 0x20u)), I((sub(i, 1)))}); // func_002EDEA0
                            d_3 = way;
                            a_3 = (v + 0x10u);
                            b_3 = (v + 0x20u);
                            ret_2 = (v + 0x30u);
                            tmp_2 = (v + 0x40u);
                            {
                                c.putQuad(tmp_2, vf0);
                                vf4 = c.quad(a_3);
                                vf5 = c.quad(b_3);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(tmp_2, vf4);
                                vf4 = c.quad(tmp_2);
                                c.putQuad(ret_2, vf4);
                                d_4 = d_3;
                                s_2 = ret_2;
                                {
                                    if (d_4 != s_2)
                                    {
                                        c.putF(d_4, c.f32(s_2));
                                        c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
                                        c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
                                    }
                                }
                            }
                            if ((c.u32((self_3 + 0x2E0u)) & 2u) != 0)
                            {
                                if (i < (quotient(static_cast<int32_t>(c.s8((self_3 + 0x249u))), 2)))
                                {
                                    width = fadd(width, step);
                                }
                                else
                                {
                                    width = fsub(width, step);
                                    if (flt(width, 0.0f))
                                    {
                                        width = 0.0f;
                                    }
                                }
                            }
                            else
                            {
                                width = fadd(width, step);
                            }
                        }
                        if (inWorld != 0)
                        {
                            d_5 = up;
                            a_4 = v;
                            b_4 = eye;
                            ret_3 = (v + 0x10u);
                            tmp_3 = (v + 0x20u);
                            {
                                c.putQuad(tmp_3, vf0);
                                vf4 = c.quad(a_4);
                                vf5 = c.quad(b_4);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(tmp_3, vf4);
                                vf4 = c.quad(tmp_3);
                                c.putQuad(ret_3, vf4);
                                d_6 = d_5;
                                s_3 = ret_3;
                                {
                                    if (d_6 != s_3)
                                    {
                                        c.putF(d_6, c.f32(s_3));
                                        c.putF((d_6 + 0x4u), c.f32((s_3 + 0x4u)));
                                        c.putF((d_6 + 0x8u), c.f32((s_3 + 0x8u)));
                                    }
                                }
                            }
                        }
                        c.call(0x30A328u, 0x2EE874u, {I(side), I(up), I(way)}); // sceVu0OuterProduct
                        c.call(0x30A370u, 0x2EE880u, {I(side), I(side)}); // sceVu0Normalize
                        c.call(0x30A4E8u, 0x2EE890u, {I(side), I(side)}, {width}); // sceVu0ScaleVector
                        c.putF(v, fsub(c.f32(v), c.f32(side)));
                        c.putF((v + 0x4u), fsub(c.f32((v + 0x4u)), c.f32((side + 0x4u))));
                        c.putF((v + 0x8u), fsub(c.f32((v + 0x8u)), c.f32((side + 0x8u))));
                    }
                    corner = (v + 0x20u);
                    t = (v + 0x10u);
                    mtx_2 = mtx;
                    at_2 = v;
                    {
                        c.call(0x30A2B0u, 0x2EE8D0u, {I(t), I(mtx_2), I(at_2)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2EE8E0u, {I(t), I(t)}, {c.f32((t + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2EE8ECu, {I(corner), I(t)}); // sceVu0FTOI4Vector
                        t16 = static_cast<int32_t>((((((c.s32((corner + 0x8u)) < 0) || ((c.s32(corner) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end20;
                    }
                end20:;
                    if (t16 != 0)
                    {
                        restart = restart | 1;
                    }
                    p_2 = ((at + static_cast<uint32_t>(longs) * 8u) - 0x10u);
                    corner_2 = (v + 0x20u);
                    restart_2 = restart;
                    {
                        c.put64(p_2, ((static_cast<uint64_t>(c.s32(corner_2)) | (static_cast<uint64_t>(c.s32((corner_2 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_2 + 0x8u))) >> 4)) << 32)));
                        c.put64((p_2 + 0x8u), static_cast<uint64_t>(((restart_2 & 7) != 0 ? 13 : 5)));
                    }
                    restart = ((shl(restart, 1)) & 255);
                    if ((c.u32((self_3 + 0x2E0u)) & 4u) != 0)
                    {
                        c.call(0x2EDEA0u, 0x2EE9E4u, {I(self_3), I(c.u32((self_3 + 0x2C0u))), I(v), I(i)}); // func_002EDEA0
                    }
                    else
                    {
                        c.call(0x2EDEA0u, 0x2EEA00u, {I(self_3), I(c.u32((self_3 + 0x2BCu))), I(v), I(i)}); // func_002EDEA0
                        c.putF(v, fadd(c.f32(v), c.f32(side)));
                        c.putF((v + 0x4u), fadd(c.f32((v + 0x4u)), c.f32((side + 0x4u))));
                        c.putF((v + 0x8u), fadd(c.f32((v + 0x8u)), c.f32((side + 0x8u))));
                    }
                    corner_3 = (v + 0x20u);
                    t_2 = (v + 0x10u);
                    mtx_3 = mtx;
                    at_3 = v;
                    {
                        c.call(0x30A2B0u, 0x2EEA40u, {I(t_2), I(mtx_3), I(at_3)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2EEA50u, {I(t_2), I(t_2)}, {c.f32((t_2 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2EEA5Cu, {I(corner_3), I(t_2)}); // sceVu0FTOI4Vector
                        t17 = static_cast<int32_t>((((((c.s32((corner_3 + 0x8u)) < 0) || ((c.s32(corner_3) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_3) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_3 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_3 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end22;
                    }
                end22:;
                    if (t17 != 0)
                    {
                        restart = restart | 1;
                    }
                    p_3 = ((at + static_cast<uint32_t>((mul(longs, 2))) * 8u) - 0x10u);
                    corner_4 = (v + 0x20u);
                    restart_3 = restart;
                    {
                        c.put64(p_3, ((static_cast<uint64_t>(c.s32(corner_4)) | (static_cast<uint64_t>(c.s32((corner_4 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_4 + 0x8u))) >> 4)) << 32)));
                        c.put64((p_3 + 0x8u), static_cast<uint64_t>(((restart_3 & 7) != 0 ? 13 : 5)));
                    }
                    restart = ((shl(restart, 1)) & 255);
                }
                i = add(i, 1);
            }
            if ((c.u32((self_3 + 0x2E0u)) & 1u) != 0)
            {
                c.call(0x2D5080u, 0x2EEB88u, {I(((0x4A4128u + static_cast<uint32_t>(tex) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u)), I(texSize), I((texSize + 0x4u))}); // func_002D5080
                du = (fdiv(toFloat((quotient(c.s32(texSize), static_cast<int32_t>(c.u8((self_3 + 0x245u)))))), toFloat(c.s32(texSize))));
                dv = (fdiv(toFloat((quotient(c.s32((texSize + 0x4u)), static_cast<int32_t>(c.u8((self_3 + 0x246u)))))), toFloat(c.s32((texSize + 0x4u)))));
                moved = (fmul(c.f32((self_3 + 0x2D8u)), dv));
                u0 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self_3 + 0x244u))), static_cast<int32_t>(c.u8((self_3 + 0x245u)))))), du));
                v0 = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self_3 + 0x244u))), static_cast<int32_t>(c.u8((self_3 + 0x245u)))))), dv));
                if ((c.u32((self_3 + 0x11Cu)) & 0x10000000u) != 0)
                {
                    u0 = fadd(u0, du);
                    du = fneg(du);
                }
                if ((c.u32((self_3 + 0x11Cu)) & 0x8000000u) != 0)
                {
                    v0 = fadd(v0, dv);
                    dv = fneg(dv);
                }
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < static_cast<int32_t>(c.s8((self_3 + 0x249u))))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        at_4 = (p + static_cast<uint32_t>((mul((mul(i, longs)), 2))) * 8u);
                        along = (fadd((fadd(moved, v0)), (fmul((fdiv((fmul(dv, toFloat(i))), toFloat((sub(static_cast<int32_t>(c.s8((self_3 + 0x249u))), 1))))), c.f32((self_3 + 0x2D4u))))));
                        c.putF(at_4, u0);
                        c.putF((at_4 + 0x4u), along);
                        c.put64((at_4 + 0x8u), UINT64_C(0x2));
                        c.putF((at_4 + static_cast<uint32_t>(longs) * 8u), (fadd(u0, du)));
                        c.putF(((at_4 + static_cast<uint32_t>(longs) * 8u) + 0x4u), along);
                        c.put64((at_4 + static_cast<uint32_t>((add(longs, 1))) * 8u), UINT64_C(0x2));
                    }
                    i = add(i, 1);
                }
            }
            p = p + (static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s8((self_3 + 0x249u))), longs)), 2))) * 8u);
            c.put64(p, UINT64_C(0xA0000F8));
            c.put64((p + 0x8u), UINT64_C(0x4E));
            c.put64((p + 0x10u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
            c.put64((p + 0x18u), UINT64_C(0x4C));
            c.call(0x2FF748u, 0x2EED40u, {I(self_3), I(depth), I(packet), I(0)}); // func_002FF748
        }
    }
    else
    {
        self_4 = self;
        fade_3 = fade;
        packet_2 = ((c.s32(0x7476B0u) & 1) != 0 ? c.u32((self + 0x2C4u)) : c.u32((self + 0x2C8u)));
        longs_2 = 4;
        prim_2 = UINT64_C(0x102A400000000000);
        w_2 = sp;
        mtx_4 = (sp + 0x10u);
        scale_2 = (sp + 0x50u);
        texSize_2 = (sp + 0xF8u);
        {
            color_2 = w_2;
            full_2 = (w_2 + 0x10u);
            eye_2 = (w_2 + 0x60u);
            side_2 = (w_2 + 0x70u);
            up_2 = (w_2 + 0x80u);
            way_2 = (w_2 + 0x90u);
            v_11 = (w_2 + 0xA0u);
            size_2 = (static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s8((self_4 + 0x249u))), longs_2)), 2))) * 8u);
            p_4 = (packet_2 + 0x10u);
            c.put64(packet_2, static_cast<uint64_t>(((((size_2 + 0xC0u) >> 4) - 1u) | 0x10000000u)));
            c.put64((packet_2 + 0x8u), (static_cast<uint64_t>(((((size_2 + 0xC0u) >> 4) - 1u) | 0x50000000u)) << 32));
            c.put64(p_4, (prim_2 | UINT64_C(0x8007)));
            c.put64((p_4 + 0x8u), UINT64_C(0xE));
            c.put64((p_4 + 0x10u), static_cast<uint64_t>(((c.u32((self_4 + 0x11Cu)) & 0x1000u) != 0 ? 0x3000D : 0x5000D)));
            c.put64((p_4 + 0x18u), UINT64_C(0x47));
            c.call(0x3002B0u, 0x2EEE04u, {I(self_4), I((p_4 + 0x20u))}); // func_003002B0
            c.put64((p_4 + 0x30u), UINT64_C(0x0));
            c.put64((p_4 + 0x38u), UINT64_C(0x8));
            c.call(0x151398u, 0x2EEE38u, {I(0x4664A0u), I(c.s32((self_4 + 0x118u))), I((static_cast<int32_t>(c.s8((self_4 + 0x101u))) >= 3 ? 2 : 1))}); // func_00151398
            t18 = static_cast<int32_t>(c.v0());
            tex_2 = t18;
            c.call(0x151368u, 0x2EEE48u, {I(0x4664A0u), I(tex_2)}); // func_00151368
            t19 = static_cast<uint64_t>(c.v0());
            c.put64((p_4 + 0x40u), t19);
            c.put64((p_4 + 0x48u), UINT64_C(0x6));
            c.copy(full_2, (self_4 + 0x188u), 0x10u);
            c.putF(full_2, fmul(c.f32(full_2), 128.0f));
            c.putF((full_2 + 0x4u), fmul(c.f32((full_2 + 0x4u)), 128.0f));
            c.putF((full_2 + 0x8u), fmul(c.f32((full_2 + 0x8u)), 128.0f));
            c.putF((full_2 + 0xCu), fmul(c.f32((full_2 + 0xCu)), 128.0f));
            c.copy(color_2, full_2, 0x10u);
            if (flt(c.f32(color_2), 0.0f))
            {
                c.putF(color_2, 0.0f);
            }
            if (flt(c.f32((color_2 + 0x4u)), 0.0f))
            {
                c.putF((color_2 + 0x4u), 0.0f);
            }
            if (flt(c.f32((color_2 + 0x8u)), 0.0f))
            {
                c.putF((color_2 + 0x8u), 0.0f);
            }
            if (flt(c.f32((color_2 + 0xCu)), 0.0f))
            {
                c.putF((color_2 + 0xCu), 0.0f);
            }
            if (flt(255.0f, c.f32(color_2)))
            {
                c.putF(color_2, 255.0f);
            }
            if (flt(255.0f, c.f32((color_2 + 0x4u))))
            {
                c.putF((color_2 + 0x4u), 255.0f);
            }
            if (flt(255.0f, c.f32((color_2 + 0x8u))))
            {
                c.putF((color_2 + 0x8u), 255.0f);
            }
            if (flt(255.0f, c.f32((color_2 + 0xCu))))
            {
                c.putF((color_2 + 0xCu), 255.0f);
            }
            if ((c.u32((c.u32((self_4 + 0x110u)) + 0x4u)) & 0x1000u) != 0)
            {
                c.put64((p_4 + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
            }
            else
            {
                c.put64((p_4 + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
            }
            c.put64((p_4 + 0x78u), UINT64_C(0x4C));
            if (((c.u32((self_4 + 0x114u)) != 0) && (!(((c.u32((self_4 + 0x11Cu)) >> 7) & 1u) != 0))))
            {
                o_2 = c.u32((self_4 + 0x114u));
                c.putF((color_2 + 0xCu), fmul(c.f32((color_2 + 0xCu)), (fmul((fmul((fmul(c.f32((o_2 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((o_2 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o_2 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((o_2 + 0x2BCu)))), 255.0f))))));
            }
            else
            {
                c.putF((color_2 + 0xCu), fmul(c.f32((color_2 + 0xCu)), fade_3));
            }
            r_2 = static_cast<uint32_t>((toInt(c.f32(color_2)) & 255));
            g_2 = static_cast<uint32_t>((toInt(c.f32((color_2 + 0x4u))) & 255));
            b_5 = static_cast<uint32_t>((toInt(c.f32((color_2 + 0x8u))) & 255));
            a_5 = static_cast<uint32_t>((toInt(c.f32((color_2 + 0xCu))) & 255));
            c.put64((p_4 + 0x50u), ((((static_cast<uint64_t>(r_2) | (static_cast<uint64_t>(g_2) << 8)) | (static_cast<uint64_t>(b_5) << 16)) | (static_cast<uint64_t>(a_5) << 24)) | UINT64_C(0x3F80000000000000)));
            c.put64((p_4 + 0x58u), UINT64_C(0x1));
            c.put64((p_4 + 0x60u), (UINT64_C(0xA0000F8) | (static_cast<uint64_t>(static_cast<int32_t>((c.u32((self_4 + 0x11Cu)) & 0x80000u) == 0u)) << 32)));
            c.put64((p_4 + 0x68u), UINT64_C(0x4E));
            c.put64((packet_2 + 0x90u), (static_cast<uint64_t>(((((size_2 + 0x30u) >> 4) - 1u) | 0x8000u)) | prim_2));
            c.put64((packet_2 + 0x98u), UINT64_C(0xE));
            p_4 = (packet_2 + 0xA0u);
            inWorld_2 = static_cast<int32_t>((c.u32((self_4 + 0x11Cu)) & 0x1000000u) != 0u);
            if (inWorld_2 != 0)
            {
                c.call(0x147528u, 0x2EF15Cu, {I(mtx_4), I(c.u32(0x5CAFF0u))}); // MtxCopy
            }
            else
            {
                m_2 = mtx_4;
                {
                    vf4 = blend<15>(vf4, vf0);
                    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                    c.putQuad((m_2 + 0x30u), vf4);
                    c.putQuad((m_2 + 0x20u), vf5);
                    c.putQuad((m_2 + 0x10u), vf6);
                    c.putQuad(m_2, vf7);
                }
                c.putF((mtx_4 + 0x30u), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2))))));
                c.putF((mtx_4 + 0x34u), toFloat((sub(2048, (quotient(c.s32(0x3C118Cu), 2))))));
            }
            c.call(0x2B62E0u, 0x2EF1ECu, {I(scale_2), I(self_4)}); // CopyVec16From20_B62E0
            t20 = (c.u32(0x5CAFF0u) + 0x210u);
            vf4 = c.quad(t20);
            c.putQuad(eye_2, vf4);
            v_12 = side_2;
            {
                c.putQuad(v_12, vf0);
            }
            v_13 = up_2;
            {
                c.putQuad(v_13, vf0);
            }
            v_14 = way_2;
            {
                c.putQuad(v_14, vf0);
            }
            width_2 = c.f32((scale_2 + 0x4u));
            step_2 = (fdiv((fsub(c.f32(scale_2), width_2)), toFloat(static_cast<int32_t>(c.s8((self_4 + 0x249u))))));
            if ((c.u32((self_4 + 0x2E0u)) & 2u) != 0)
            {
                step_2 = fadd(step_2, step_2);
            }
            if (!(inWorld_2 != 0))
            {
                c.putF(up_2, 0.0f);
                c.putF((up_2 + 0x4u), 0.0f);
                c.putF((up_2 + 0x8u), 1.0f);
            }
            t21 = c.u32((self_4 + 0x2BCu));
            vf4 = c.quad(t21);
            c.putQuad(v_11, vf4);
            if (!feq(c.f32((self_4 + 0x254u)), 0.0f))
            {
                t22 = (c.u32(0x5CAFF0u) + 0x210u);
                c.putQuad((v_11 + 0x20u), vf0);
                vf4 = c.quad(v_11);
                vf5 = c.quad(t22);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((v_11 + 0x20u), vf4);
                t23 = (v_11 + 0x20u);
                vf4 = c.quad(t23);
                c.putQuad((v_11 + 0x10u), vf4);
                out_2 = (v_11 + 0x40u);
                v_15 = (v_11 + 0x10u);
                {
                    c.putQuad(out_2, vf0);
                    c.call(0x101E28u, 0x2EF2C4u, {I(v_15)}); // Tramp_001F7DF8_00101E28
                    t24 = c.f0();
                    len_2 = t24;
                    if (flt(0.0f, len_2))
                    {
                        inv_2 = (fdiv(1.0f, len_2));
                        c.putF(out_2, (fmul(c.f32(v_15), inv_2)));
                        c.putF((out_2 + 0x4u), (fmul(c.f32((v_15 + 0x4u)), inv_2)));
                        c.putF((out_2 + 0x8u), (fmul(c.f32((v_15 + 0x8u)), inv_2)));
                        c.putF((out_2 + 0xCu), c.f32((v_15 + 0xCu)));
                    }
                }
                t25 = (v_11 + 0x40u);
                vf4 = c.quad(t25);
                c.putQuad((v_11 + 0x30u), vf4);
                t26 = (v_11 + 0x30u);
                vf4 = c.quad(t26);
                c.putQuad((v_11 + 0x40u), vf4);
                t27 = c.f32((self_4 + 0x254u));
                vf4 = c.quad((v_11 + 0x40u));
                g28 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t27)));
                vf5 = hold(_mm_castsi128_ps(g28));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad((v_11 + 0x40u), vf4);
                t29 = (v_11 + 0x40u);
                vf4 = c.quad(t29);
                c.putQuad((v_11 + 0x20u), vf4);
                t30 = (v_11 + 0x20u);
                vf4 = c.quad(v_11);
                vf5 = c.quad(t30);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(v_11, vf4);
            }
            c.call(0x30A2B0u, 0x2EF364u, {I((v_11 + 0x10u)), I(mtx_4), I(v_11)}); // sceVu0ApplyMatrix
            depth_2 = toInt((flt(c.f32((v_11 + 0x1Cu)), 1.0f) ? 1.0f : c.f32((v_11 + 0x1Cu))));
            depth_2 = add(depth_2, 50);
            restart_4 = 6;
            i_2 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i_2 < static_cast<int32_t>(c.s8((self_4 + 0x249u))))) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    at_5 = (p_4 + static_cast<uint32_t>((mul((mul(i_2, longs_2)), 2))) * 8u);
                    v_16 = v_11;
                    {
                        c.putQuad(v_16, vf0);
                    }
                    c.call(0x2EDEA0u, 0x2EF3D8u, {I(self_4), I(c.u32((self_4 + 0x2BCu))), I(v_11), I(i_2)}); // func_002EDEA0
                    if (!((c.u32((self_4 + 0x2E0u)) & 4u) != 0))
                    {
                        if (i_2 == 0)
                        {
                            v_17 = (v_11 + 0x10u);
                            {
                                c.putQuad(v_17, vf0);
                            }
                            v_18 = (v_11 + 0x20u);
                            {
                                c.putQuad(v_18, vf0);
                            }
                            c.call(0x2EDEA0u, 0x2EF40Cu, {I(self_4), I(c.u32((self_4 + 0x2BCu))), I((v_11 + 0x10u)), I(1)}); // func_002EDEA0
                            c.call(0x2EDEA0u, 0x2EF420u, {I(self_4), I(c.u32((self_4 + 0x2BCu))), I((v_11 + 0x20u)), I(0)}); // func_002EDEA0
                            d_7 = way_2;
                            a_6 = (v_11 + 0x10u);
                            b_6 = (v_11 + 0x20u);
                            ret_4 = (v_11 + 0x30u);
                            tmp_4 = (v_11 + 0x40u);
                            {
                                c.putQuad(tmp_4, vf0);
                                vf4 = c.quad(a_6);
                                vf5 = c.quad(b_6);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(tmp_4, vf4);
                                vf4 = c.quad(tmp_4);
                                c.putQuad(ret_4, vf4);
                                d_8 = d_7;
                                s_4 = ret_4;
                                {
                                    if (d_8 != s_4)
                                    {
                                        c.putF(d_8, c.f32(s_4));
                                        c.putF((d_8 + 0x4u), c.f32((s_4 + 0x4u)));
                                        c.putF((d_8 + 0x8u), c.f32((s_4 + 0x8u)));
                                    }
                                }
                            }
                            width_2 = c.f32((scale_2 + 0x4u));
                        }
                        else
                        {
                            v_19 = (v_11 + 0x10u);
                            {
                                c.putQuad(v_19, vf0);
                            }
                            v_20 = (v_11 + 0x20u);
                            {
                                c.putQuad(v_20, vf0);
                            }
                            c.call(0x2EDEA0u, 0x2EF478u, {I(self_4), I(c.u32((self_4 + 0x2BCu))), I((v_11 + 0x10u)), I(i_2)}); // func_002EDEA0
                            c.call(0x2EDEA0u, 0x2EF48Cu, {I(self_4), I(c.u32((self_4 + 0x2BCu))), I((v_11 + 0x20u)), I((sub(i_2, 1)))}); // func_002EDEA0
                            d_9 = way_2;
                            a_7 = (v_11 + 0x10u);
                            b_7 = (v_11 + 0x20u);
                            ret_5 = (v_11 + 0x30u);
                            tmp_5 = (v_11 + 0x40u);
                            {
                                c.putQuad(tmp_5, vf0);
                                vf4 = c.quad(a_7);
                                vf5 = c.quad(b_7);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(tmp_5, vf4);
                                vf4 = c.quad(tmp_5);
                                c.putQuad(ret_5, vf4);
                                d_10 = d_9;
                                s_5 = ret_5;
                                {
                                    if (d_10 != s_5)
                                    {
                                        c.putF(d_10, c.f32(s_5));
                                        c.putF((d_10 + 0x4u), c.f32((s_5 + 0x4u)));
                                        c.putF((d_10 + 0x8u), c.f32((s_5 + 0x8u)));
                                    }
                                }
                            }
                            if ((c.u32((self_4 + 0x2E0u)) & 2u) != 0)
                            {
                                if (i_2 < (quotient(static_cast<int32_t>(c.s8((self_4 + 0x249u))), 2)))
                                {
                                    width_2 = fadd(width_2, step_2);
                                }
                                else
                                {
                                    width_2 = fsub(width_2, step_2);
                                    if (flt(width_2, 0.0f))
                                    {
                                        width_2 = 0.0f;
                                    }
                                }
                            }
                            else
                            {
                                width_2 = fadd(width_2, step_2);
                            }
                        }
                        if (inWorld_2 != 0)
                        {
                            d_11 = up_2;
                            a_8 = v_11;
                            b_8 = eye_2;
                            ret_6 = (v_11 + 0x10u);
                            tmp_6 = (v_11 + 0x20u);
                            {
                                c.putQuad(tmp_6, vf0);
                                vf4 = c.quad(a_8);
                                vf5 = c.quad(b_8);
                                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                                c.putQuad(tmp_6, vf4);
                                vf4 = c.quad(tmp_6);
                                c.putQuad(ret_6, vf4);
                                d_12 = d_11;
                                s_6 = ret_6;
                                {
                                    if (d_12 != s_6)
                                    {
                                        c.putF(d_12, c.f32(s_6));
                                        c.putF((d_12 + 0x4u), c.f32((s_6 + 0x4u)));
                                        c.putF((d_12 + 0x8u), c.f32((s_6 + 0x8u)));
                                    }
                                }
                            }
                        }
                        c.call(0x30A328u, 0x2EF56Cu, {I(side_2), I(up_2), I(way_2)}); // sceVu0OuterProduct
                        c.call(0x30A370u, 0x2EF578u, {I(side_2), I(side_2)}); // sceVu0Normalize
                        c.call(0x30A4E8u, 0x2EF588u, {I(side_2), I(side_2)}, {width_2}); // sceVu0ScaleVector
                        c.putF(v_11, fsub(c.f32(v_11), c.f32(side_2)));
                        c.putF((v_11 + 0x4u), fsub(c.f32((v_11 + 0x4u)), c.f32((side_2 + 0x4u))));
                        c.putF((v_11 + 0x8u), fsub(c.f32((v_11 + 0x8u)), c.f32((side_2 + 0x8u))));
                    }
                    corner_5 = (v_11 + 0x20u);
                    t_3 = (v_11 + 0x10u);
                    mtx_5 = mtx_4;
                    at_6 = v_11;
                    {
                        c.call(0x30A2B0u, 0x2EF5C8u, {I(t_3), I(mtx_5), I(at_6)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2EF5D8u, {I(t_3), I(t_3)}, {c.f32((t_3 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2EF5E4u, {I(corner_5), I(t_3)}); // sceVu0FTOI4Vector
                        t31 = static_cast<int32_t>((((((c.s32((corner_5 + 0x8u)) < 0) || ((c.s32(corner_5) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_5) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_5 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_5 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end43;
                    }
                end43:;
                    if (t31 != 0)
                    {
                        restart_4 = restart_4 | 1;
                    }
                    p_5 = ((at_5 + static_cast<uint32_t>(longs_2) * 8u) - 0x10u);
                    corner_6 = (v_11 + 0x20u);
                    restart_5 = restart_4;
                    {
                        c.put64(p_5, ((static_cast<uint64_t>(c.s32(corner_6)) | (static_cast<uint64_t>(c.s32((corner_6 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_6 + 0x8u))) >> 4)) << 32)));
                        c.put64((p_5 + 0x8u), static_cast<uint64_t>(((restart_5 & 7) != 0 ? 13 : 5)));
                    }
                    restart_4 = ((shl(restart_4, 1)) & 255);
                    if ((c.u32((self_4 + 0x2E0u)) & 4u) != 0)
                    {
                        c.call(0x2EDEA0u, 0x2EF6CCu, {I(self_4), I(c.u32((self_4 + 0x2C0u))), I(v_11), I(i_2)}); // func_002EDEA0
                    }
                    else
                    {
                        c.call(0x2EDEA0u, 0x2EF6E8u, {I(self_4), I(c.u32((self_4 + 0x2BCu))), I(v_11), I(i_2)}); // func_002EDEA0
                        c.putF(v_11, fadd(c.f32(v_11), c.f32(side_2)));
                        c.putF((v_11 + 0x4u), fadd(c.f32((v_11 + 0x4u)), c.f32((side_2 + 0x4u))));
                        c.putF((v_11 + 0x8u), fadd(c.f32((v_11 + 0x8u)), c.f32((side_2 + 0x8u))));
                    }
                    corner_7 = (v_11 + 0x20u);
                    t_4 = (v_11 + 0x10u);
                    mtx_6 = mtx_4;
                    at_7 = v_11;
                    {
                        c.call(0x30A2B0u, 0x2EF728u, {I(t_4), I(mtx_6), I(at_7)}); // sceVu0ApplyMatrix
                        c.call(0x30A468u, 0x2EF738u, {I(t_4), I(t_4)}, {c.f32((t_4 + 0xCu))}); // sceVu0DivVector
                        c.call(0x30A570u, 0x2EF744u, {I(corner_7), I(t_4)}); // sceVu0FTOI4Vector
                        t32 = static_cast<int32_t>((((((c.s32((corner_7 + 0x8u)) < 0) || ((c.s32(corner_7) >> 4) < (sub(1024, (quotient(c.s32(0x3C1180u), 2)))))) || ((c.s32(corner_7) >> 4) > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))) || ((c.s32((corner_7 + 0x4u)) >> 4) < (sub(c.s32(0x586B80u), 1024)))) || ((c.s32((corner_7 + 0x4u)) >> 4) > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))));
                        goto end45;
                    }
                end45:;
                    if (t32 != 0)
                    {
                        restart_4 = restart_4 | 1;
                    }
                    p_6 = ((at_5 + static_cast<uint32_t>((mul(longs_2, 2))) * 8u) - 0x10u);
                    corner_8 = (v_11 + 0x20u);
                    restart_6 = restart_4;
                    {
                        c.put64(p_6, ((static_cast<uint64_t>(c.s32(corner_8)) | (static_cast<uint64_t>(c.s32((corner_8 + 0x4u))) << 16)) | (static_cast<uint64_t>((static_cast<int64_t>(c.s32((corner_8 + 0x8u))) >> 4)) << 32)));
                        c.put64((p_6 + 0x8u), static_cast<uint64_t>(((restart_6 & 7) != 0 ? 13 : 5)));
                    }
                    restart_4 = ((shl(restart_4, 1)) & 255);
                }
                i_2 = add(i_2, 1);
            }
            if ((c.u32((self_4 + 0x2E0u)) & 1u) != 0)
            {
                c.call(0x2D5080u, 0x2EF864u, {I(((0x4A4128u + static_cast<uint32_t>(tex_2) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u)), I(texSize_2), I((texSize_2 + 0x4u))}); // func_002D5080
                du_2 = (fdiv(toFloat((quotient(c.s32(texSize_2), static_cast<int32_t>(c.u8((self_4 + 0x245u)))))), toFloat(c.s32(texSize_2))));
                dv_2 = (fdiv(toFloat((quotient(c.s32((texSize_2 + 0x4u)), static_cast<int32_t>(c.u8((self_4 + 0x246u)))))), toFloat(c.s32((texSize_2 + 0x4u)))));
                moved_2 = (fmul(c.f32((self_4 + 0x2D8u)), dv_2));
                u0_2 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self_4 + 0x244u))), static_cast<int32_t>(c.u8((self_4 + 0x245u)))))), du_2));
                v0_2 = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self_4 + 0x244u))), static_cast<int32_t>(c.u8((self_4 + 0x245u)))))), dv_2));
                if ((c.u32((self_4 + 0x11Cu)) & 0x10000000u) != 0)
                {
                    u0_2 = fadd(u0_2, du_2);
                    du_2 = fneg(du_2);
                }
                if ((c.u32((self_4 + 0x11Cu)) & 0x8000000u) != 0)
                {
                    v0_2 = fadd(v0_2, dv_2);
                    dv_2 = fneg(dv_2);
                }
                i_2 = 0;
                once3 = 0u;
                for (;;)
                {
                    if (!(i_2 < static_cast<int32_t>(c.s8((self_4 + 0x249u))))) break;
                    if (once3 != 0u) c.loop();
                    once3 = 1u;
                    {
                        at_8 = (p_4 + static_cast<uint32_t>((mul((mul(i_2, longs_2)), 2))) * 8u);
                        along_2 = (fadd((fadd(moved_2, v0_2)), (fmul((fdiv((fmul(dv_2, toFloat(i_2))), toFloat((sub(static_cast<int32_t>(c.s8((self_4 + 0x249u))), 1))))), c.f32((self_4 + 0x2D4u))))));
                        c.putF(at_8, u0_2);
                        c.putF((at_8 + 0x4u), along_2);
                        c.put64((at_8 + 0x8u), UINT64_C(0x2));
                        c.putF((at_8 + static_cast<uint32_t>(longs_2) * 8u), (fadd(u0_2, du_2)));
                        c.putF(((at_8 + static_cast<uint32_t>(longs_2) * 8u) + 0x4u), along_2);
                        c.put64((at_8 + static_cast<uint32_t>((add(longs_2, 1))) * 8u), UINT64_C(0x2));
                    }
                    i_2 = add(i_2, 1);
                }
            }
            p_4 = p_4 + (static_cast<uint32_t>((mul((mul(static_cast<int32_t>(c.s8((self_4 + 0x249u))), longs_2)), 2))) * 8u);
            c.put64(p_4, UINT64_C(0xA0000F8));
            c.put64((p_4 + 0x8u), UINT64_C(0x4E));
            c.put64((p_4 + 0x10u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
            c.put64((p_4 + 0x18u), UINT64_C(0x4C));
            c.call(0x2FF748u, 0x2EFA1Cu, {I(self_4), I(depth_2), I(packet_2), I(0)}); // func_002FF748
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// ---- src/cod/002efa60.c

// espStrip__tf
template <class Env>
bool f2EFA60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7863F8u) == 0)
    {
        c.call(0x300148u, 0x2EFA84u, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2EFA9Cu, {I(0x7863F8u), I(0x44E9F8u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7863F8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f7bd8.c

// esp09__tf
template <class Env>
bool f2EFAB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786458u) == 0)
    {
        if (c.s32(0x7863F8u) == 0)
        {
            c.call(0x300148u, 0x2EFAF8u, {}); // GetOrInitGlobal7863C8_300148
            c.call(0x31EEA8u, 0x2EFB10u, {I(0x7863F8u), I(0x44E9F8u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
        }
        c.call(0x31EEA8u, 0x2EFB24u, {I(0x786458u), I(0x44EA08u), I(0x7863F8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786458u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002efb40.c

// func_002EFB40
template <class Env>
bool f2EFB40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// func_002EFB48
template <class Env>
bool f2EFB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x2FBED0u, 0x2EFB58u, {}); // func_002FBED0
done:
    return c.leave();
}

// ---- src/cod/001cec68.c

// cNode_lockOnScreen
template <class Env>
bool f2EFB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t node{};
    node = static_cast<uint32_t>(c.arg(0));
    c.call(0x2B6310u, 0x2EFB8Cu, {I(sp), I(node)}); // func_002B6310
    c.call(0x2B6160u, 0x2EFB9Cu, {I((sp + 0x10u)), I(node)}); // StoreVecFromFieldB0_2B6160
    c.call(0x138470u, 0x2EFBB4u, {I((sp + 0x20u)), I(c.u32(0x5CAFF0u)), I((sp + 0x10u))}); // cCamera_getScreenPos
    if (flt(0.0f, c.f32((sp + 0x28u))))
    {
        c.put32((node + 0x11Cu), c.u32((node + 0x11Cu)) & 0xFEFFFFFFu);
        c.call(0x2B6288u, 0x2EFBECu, {I(node), I((sp + 0x20u))}); // cNode_setLocalTranslation
        c.call(0x2FEB18u, 0x2EFBF4u, {I(node)}); // LinkObj_callLockOn
        c.put32((node + 0x11Cu), c.u32((node + 0x11Cu)) | 0x1000000u);
        c.call(0x2B6288u, 0x2EFC10u, {I(node), I(sp)}); // cNode_setLocalTranslation
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// esp15__tf
template <class Env>
bool f2EFC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786468u) == 0)
    {
        c.call(0x300148u, 0x2EFC4Cu, {}); // GetOrInitGlobal7863C8_300148
        c.call(0x31EEA8u, 0x2EFC64u, {I(0x786468u), I(0x44EAA0u), I(0x7863C8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786468u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_c.c

// InitVtblF0_2EFC80
template <class Env>
bool f2EFC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.put32((obj + 0xF0u), 0x44EA10u);
    c.call(0x2FBE28u, 0x2EFC9Cu, {I(obj)}); // func_002FBE28
done:
    return c.leave();
}

// ---- src/cod/002e3480.c

// func_002EFCA8
template <class Env>
bool f2EFCA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t src{};
    uint32_t p{};
    int32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.putF((this_ + 0x2C4u), c.f32((src + 0x40u)));
    p = c.u32((this_ + 0x110u));
    c.put32((this_ + 0x2B0u), c.s32((p + 0x16Cu)));
    c.put32((this_ + 0x2B4u), static_cast<int32_t>(c.u8((p + 0x170u))));
    c.put32((this_ + 0x2B8u), static_cast<int32_t>(c.s8((p + 0x18Cu))));
    c.put16((this_ + 0x2BCu), static_cast<int16_t>(c.u8((p + 0x18Du))));
    c.put8((this_ + 0x2BEu), c.u8((p + 0x18Eu)));
    c.put8((this_ + 0x2BFu), c.u8((p + 0x18Fu)));
    c.put8((this_ + 0x2C0u), c.u8((p + 0x190u)));
    if (static_cast<uint32_t>(c.s32((this_ + 0x2B8u))) >= 2u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<uint32_t>(c.u8((this_ + 0x2BFu))) >= 2u)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint32_t>(c.u8((this_ + 0x2C0u))) < 2u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00283688.c

// cEffEmitter_spawnEffect
template <class Env>
bool f2EFD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t e{};
    uint32_t pos{};
    uint32_t q_{};
    uint32_t from{};
    uint32_t to{};
    uint32_t hit{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x2BEu))) == 0) || ((remainder(static_cast<int32_t>(c.u16((self + 0x224u))), static_cast<int32_t>(c.u8((self + 0x2BEu))))) == 0)))
    {
        e = (sp + 0x30u);
        c.putF(e, 1.0f);
        c.putF((e + 0x4u), 1.0f);
        c.putF((e + 0x8u), 1.0f);
        c.putF((e + 0xCu), 1.0f);
        c.putQuad((sp + 0x40u), vf0);
        pos = (sp + 0x50u);
        c.putQuad((sp + 0x50u), vf0);
        q_ = (e + 0x30u);
        c.putF(q_, 1.0f);
        c.putF((q_ + 0x4u), 1.0f);
        c.putF((q_ + 0x8u), 1.0f);
        c.putF((q_ + 0xCu), 1.0f);
        c.put8((e + 0x4Cu), (-1));
        c.put8((e + 0x4Fu), 0xFFu);
        c.putF((e + 0x40u), 1.0f);
        c.put32((e + 0x44u), 0);
        c.put32((e + 0x48u), 0);
        c.put8((e + 0x4Du), 0);
        c.put8((e + 0x4Eu), 0);
        c.put32((e + 0x50u), 0);
        c.putQuad((sp + 0x90u), vf0);
        c.put16((e + 0x70u), 0);
        c.put16((e + 0x72u), 0);
        c.put8((e + 0x74u), 0u);
        c.put32((e + 0x78u), 0);
        if (c.s32((self + 0x2B8u)) == 1)
        {
            c.copy((sp + 0x60u), (self + 0x188u), 0x10u);
            c.call(0x2B6160u, 0x2EFE1Cu, {I((sp + 0xB0u)), I(self)}); // StoreVecFromFieldB0_2B6160
            c.call(0x138470u, 0x2EFE34u, {I((sp + 0xC0u)), I(c.u32(0x5CAFF0u)), I((sp + 0xB0u))}); // cCamera_getScreenPos
            c.putF((sp + 0x50u), c.f32((sp + 0xC0u)));
            c.putF((sp + 0x54u), c.f32((sp + 0xC4u)));
            c.putF((sp + 0x58u), 0.0f);
        }
        else
        {
            c.call(0x2B6160u, 0x2EFE60u, {I((sp + 0xB0u)), I(self)}); // StoreVecFromFieldB0_2B6160
            c.putF((sp + 0x50u), c.f32((sp + 0xB0u)));
            c.putF((sp + 0x54u), c.f32((sp + 0xB4u)));
            c.putF((sp + 0x58u), c.f32((sp + 0xB8u)));
            c.copy((sp + 0x60u), (self + 0x188u), 0x10u);
            if (static_cast<int32_t>(c.u8((self + 0x2BFu))) == 1)
            {
                vf4 = c.quad(pos);
                c.putQuad((sp + 0xB0u), vf4);
                to = (sp + 0xC0u);
                vf4 = c.quad(pos);
                c.putQuad((sp + 0xC0u), vf4);
                c.putQuad((sp + 0xD0u), vf0);
                from = (sp + 0xB0u);
                hit = (sp + 0xD0u);
                c.putF((sp + 0xB4u), fadd(c.f32((sp + 0xB4u)), 1.0f));
                c.putF((sp + 0xC4u), fsub(c.f32((sp + 0xC4u)), 11.0f));
                c.put32(sp, 0);
                c.put32((sp + 0x8u), 0);
                c.put32((sp + 0x10u), 0);
                c.put32((sp + 0x18u), 0);
                c.put32((sp + 0x20u), 1);
                c.call(0x131E10u, 0x2EFF10u, {I(from), I(to), I(hit), I(0), I(2), I(0), I(0), I(0)}, {}, 5); // ChkLine
                c.putF((sp + 0x50u), c.f32((sp + 0xD0u)));
                c.putF((sp + 0x54u), c.f32((sp + 0xD4u)));
                c.putF((sp + 0x58u), c.f32((sp + 0xD8u)));
            }
            c.call(0x2B61B0u, 0x2EFF34u, {I(static_cast<int32_t>(self))}); // CallThenReturnPlusB0_002B6420_2B61B0
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x147528u, 0x2EFF40u, {I((sp + 0xE0u)), I(static_cast<uint32_t>(t1))}); // MtxCopy
            c.putQuad((sp + 0xB0u), vf0);
            c.call(0x147C88u, 0x2EFF54u, {I((sp + 0xB0u)), I((sp + 0xE0u)), I(0)}); // func_00147C88
            if (static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x197u))) == 0)
            {
                c.putF((sp + 0x40u), c.f32((sp + 0xB0u)));
                c.putF((sp + 0x44u), c.f32((sp + 0xB4u)));
                c.putF((sp + 0x48u), c.f32((sp + 0xB8u)));
            }
        }
        c.put32((sp + 0x78u), c.s32((self + 0x104u)));
        c.put16((sp + 0xA0u), static_cast<int16_t>(c.u16((self + 0x2BCu))));
        c.call(0x2B62E0u, 0x2EFF98u, {I((sp + 0xB0u)), I(self)}); // CopyVec16From20_B62E0
        if (static_cast<int32_t>(c.u8((self + 0x2C0u))) == 0)
        {
            c.putF((sp + 0x70u), (fmul(c.f32((self + 0x2C4u)), c.f32((sp + 0xB0u)))));
        }
        if (c.s32((self + 0x2B0u)) == (-1))
        {
            if (c.s32((self + 0x2B4u)) != 0)
            {
                c.put8((sp + 0xA4u), static_cast<uint8_t>(c.s32((self + 0x2B4u))));
                c.call(0x306528u, 0x2EFFF4u, {I(static_cast<int32_t>(c.s16((self + 0x23Au)))), I(static_cast<int32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I((sp + 0x30u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            c.call(0x306528u, 0x2F0018u, {I(c.s32((self + 0x2B0u))), I((add(c.s32((self + 0x2B4u)), 1))), I(0x0u), I((sp + 0x30u)), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0x2BEu))) == 0)
    {
        c.call(0x2FBE50u, 0x2F002Cu, {I(self)}); // UpdateObjByIndexedOp_2FBE50
    }
    c.call(0x2FBED0u, 0x2F0034u, {I(self)}); // func_002FBED0
done:
    c.setVf(4, vf4);
    return c.leave();
}
}

extern const Function kCode2E[92] = {
    {"func_002E0AB8", 0x2E0AB8u, &callEntry<&f2E0AB8<kamite::native::RealEnv>>, &g_held<&f2E0AB8<kamite::native::RealEnv>>},
    {"func_002E0AD8", 0x2E0AD8u, &leafEntry<&f2E0AD8<kamite::native::RealEnv>>, &g_held<&f2E0AD8<kamite::native::RealEnv>>},
    {"func_002E0AE0", 0x2E0AE0u, &leafEntry<&f2E0AE0<kamite::native::RealEnv>>, &g_held<&f2E0AE0<kamite::native::RealEnv>>},
    {"func_002E0B18", 0x2E0B18u, &leafEntry<&f2E0B18<kamite::native::RealEnv>>, &g_held<&f2E0B18<kamite::native::RealEnv>>},
    {"func_002E0B78", 0x2E0B78u, &callEntry<&f2E0B78<kamite::native::RealEnv>>, &g_held<&f2E0B78<kamite::native::RealEnv>>},
    {"func_002E0C80", 0x2E0C80u, &callEntry<&f2E0C80<kamite::native::RealEnv>>, &g_held<&f2E0C80<kamite::native::RealEnv>>},
    {"printf_2E0D60", 0x2E0D60u, &callEntry<&f2E0D60<kamite::native::RealEnv>>, &g_held<&f2E0D60<kamite::native::RealEnv>>},
    {"printf_2E0DA8", 0x2E0DA8u, &callEntry<&f2E0DA8<kamite::native::RealEnv>>, &g_held<&f2E0DA8<kamite::native::RealEnv>>},
    {"func_002E0DE8", 0x2E0DE8u, &callEntry<&f2E0DE8<kamite::native::RealEnv>>, &g_held<&f2E0DE8<kamite::native::RealEnv>>},
    {"func_002E0F18", 0x2E0F18u, &callEntry<&f2E0F18<kamite::native::RealEnv>>, &g_held<&f2E0F18<kamite::native::RealEnv>>},
    {"sp_char_ck", 0x2E12D8u, &leafEntry<&f2E12D8<kamite::native::RealEnv>>, &g_held<&f2E12D8<kamite::native::RealEnv>>},
    {"FileBuf_init", 0x2E1348u, &callEntry<&f2E1348<kamite::native::RealEnv>>, &g_held<&f2E1348<kamite::native::RealEnv>>},
    {"Moji_size_set", 0x2E13D8u, &leafEntry<&f2E13D8<kamite::native::RealEnv>>, &g_held<&f2E13D8<kamite::native::RealEnv>>},
    {"Hermite3_interpolate", 0x2E1468u, &callEntry<&f2E1468<kamite::native::RealEnv>>, &g_held<&f2E1468<kamite::native::RealEnv>>},
    {"ESLib_ESHermite", 0x2E1528u, &leafEntry<&f2E1528<kamite::native::RealEnv>>, &g_held<&f2E1528<kamite::native::RealEnv>>},
    {"ESLib_ESCatMullRom", 0x2E1580u, &callEntry<&f2E1580<kamite::native::RealEnv>>, &g_held<&f2E1580<kamite::native::RealEnv>>},
    {"esp01__dtor", 0x2E16B0u, &callEntry<&f2E16B0<kamite::native::RealEnv>>, &g_held<&f2E16B0<kamite::native::RealEnv>>},
    {"func_002E16D8", 0x2E16D8u, &leafEntry<&f2E16D8<kamite::native::RealEnv>>, &g_held<&f2E16D8<kamite::native::RealEnv>>},
    {"func_002E1710", 0x2E1710u, &callEntry<&f2E1710<kamite::native::RealEnv>>, &g_held<&f2E1710<kamite::native::RealEnv>>},
    {"func_002E1730", 0x2E1730u, &callEntry<&f2E1730<kamite::native::RealEnv>>, &g_held<&f2E1730<kamite::native::RealEnv>>},
    {"func_002E1A08", 0x2E1A08u, &callEntry<&f2E1A08<kamite::native::RealEnv>>, &g_held<&f2E1A08<kamite::native::RealEnv>>},
    {"esp01__tf", 0x2E2558u, &callEntry<&f2E2558<kamite::native::RealEnv>>, &g_held<&f2E2558<kamite::native::RealEnv>>},
    {"func_002E25B0", 0x2E25B0u, &callEntry<&f2E25B0<kamite::native::RealEnv>>, &g_held<&f2E25B0<kamite::native::RealEnv>>},
    {"ModeObj_update", 0x2E2800u, &callEntry<&f2E2800<kamite::native::RealEnv>>, &g_held<&f2E2800<kamite::native::RealEnv>>},
    {"func_002E28D0", 0x2E28D0u, &callEntry<&f2E28D0<kamite::native::RealEnv>>, &g_held<&f2E28D0<kamite::native::RealEnv>>},
    {"func_002E28F0", 0x2E28F0u, &callEntry<&f2E28F0<kamite::native::RealEnv>>, &g_held<&f2E28F0<kamite::native::RealEnv>>},
    {"Pos_followGround", 0x2E2C50u, &callEntry<&f2E2C50<kamite::native::RealEnv>>, &g_held<&f2E2C50<kamite::native::RealEnv>>},
    {"cOmBase_dropTestB", 0x2E2D40u, &callEntry<&f2E2D40<kamite::native::RealEnv>>, &g_held<&f2E2D40<kamite::native::RealEnv>>},
    {"func_002E2E00", 0x2E2E00u, &callEntry<&f2E2E00<kamite::native::RealEnv>>, &g_held<&f2E2E00<kamite::native::RealEnv>>},
    {"esp02__tf", 0x2E3408u, &callEntry<&f2E3408<kamite::native::RealEnv>>, &g_held<&f2E3408<kamite::native::RealEnv>>},
    {"esp02__dtor", 0x2E3458u, &callEntry<&f2E3458<kamite::native::RealEnv>>, &g_held<&f2E3458<kamite::native::RealEnv>>},
    {"esp03__ctor", 0x2E3480u, &callEntry<&f2E3480<kamite::native::RealEnv>>, &g_held<&f2E3480<kamite::native::RealEnv>>},
    {"BufOwner_deletingDtor", 0x2E3500u, &callEntry<&f2E3500<kamite::native::RealEnv>>, &g_held<&f2E3500<kamite::native::RealEnv>>},
    {"func_002E35C0", 0x2E35C0u, &callEntry<&f2E35C0<kamite::native::RealEnv>>, &g_held<&f2E35C0<kamite::native::RealEnv>>},
    {"func_002E4280", 0x2E4280u, &callEntry<&f2E4280<kamite::native::RealEnv>>, &g_held<&f2E4280<kamite::native::RealEnv>>},
    {"func_002E4E70", 0x2E4E70u, &callEntry<&f2E4E70<kamite::native::RealEnv>>, &g_held<&f2E4E70<kamite::native::RealEnv>>},
    {"GetSingleton7863E8_2E6318", 0x2E6318u, &callEntry<&f2E6318<kamite::native::RealEnv>>, &g_held<&f2E6318<kamite::native::RealEnv>>},
    {"OwnerObj_destroyOwned", 0x2E6368u, &callEntry<&f2E6368<kamite::native::RealEnv>>, &g_held<&f2E6368<kamite::native::RealEnv>>},
    {"func_002E63C0", 0x2E63C0u, &callEntry<&f2E63C0<kamite::native::RealEnv>>, &g_held<&f2E63C0<kamite::native::RealEnv>>},
    {"func_002E64B0", 0x2E64B0u, &callEntry<&f2E64B0<kamite::native::RealEnv>>, &g_held<&f2E64B0<kamite::native::RealEnv>>},
    {"func_002E6868", 0x2E6868u, &callEntry<&f2E6868<kamite::native::RealEnv>>, &g_held<&f2E6868<kamite::native::RealEnv>>},
    {"func_002E6AF8", 0x2E6AF8u, &leafEntry<&f2E6AF8<kamite::native::RealEnv>>, &g_held<&f2E6AF8<kamite::native::RealEnv>>},
    {"func_002E6B88", 0x2E6B88u, &callEntry<&f2E6B88<kamite::native::RealEnv>>, &g_held<&f2E6B88<kamite::native::RealEnv>>},
    {"Pos_followGroundB", 0x2E6EE8u, &callEntry<&f2E6EE8<kamite::native::RealEnv>>, &g_held<&f2E6EE8<kamite::native::RealEnv>>},
    {"cOmBase_dropTest", 0x2E6FD8u, &callEntry<&f2E6FD8<kamite::native::RealEnv>>, &g_held<&f2E6FD8<kamite::native::RealEnv>>},
    {"func_002E7098", 0x2E7098u, &callEntry<&f2E7098<kamite::native::RealEnv>>, &g_held<&f2E7098<kamite::native::RealEnv>>},
    {"esp04__tf", 0x2E76A0u, &callEntry<&f2E76A0<kamite::native::RealEnv>>, &g_held<&f2E76A0<kamite::native::RealEnv>>},
    {"InitObjVtableAndRegister_2E76F8", 0x2E76F8u, &callEntry<&f2E76F8<kamite::native::RealEnv>>, &g_held<&f2E76F8<kamite::native::RealEnv>>},
    {"func_002E7750", 0x2E7750u, &callEntry<&f2E7750<kamite::native::RealEnv>>, &g_held<&f2E7750<kamite::native::RealEnv>>},
    {"func_002E7FA8", 0x2E7FA8u, &callEntry<&f2E7FA8<kamite::native::RealEnv>>, &g_held<&f2E7FA8<kamite::native::RealEnv>>},
    {"esp05__tf", 0x2E7FE8u, &callEntry<&f2E7FE8<kamite::native::RealEnv>>, &g_held<&f2E7FE8<kamite::native::RealEnv>>},
    {"func_002E8038", 0x2E8038u, &callEntry<&f2E8038<kamite::native::RealEnv>>, &g_held<&f2E8038<kamite::native::RealEnv>>},
    {"WaveObj_fillWaveTable", 0x2E8168u, &loopEntry<&f2E8168<kamite::native::RealEnv>>, &g_held<&f2E8168<kamite::native::RealEnv>>},
    {"esp06__ctor", 0x2E81D8u, &callEntry<&f2E81D8<kamite::native::RealEnv>>, &g_held<&f2E81D8<kamite::native::RealEnv>>},
    {"WaveObj_initFromParam", 0x2E8210u, &callEntry<&f2E8210<kamite::native::RealEnv>>, &g_held<&f2E8210<kamite::native::RealEnv>>},
    {"func_002E82F8", 0x2E82F8u, &callEntry<&f2E82F8<kamite::native::RealEnv>>, &g_held<&f2E82F8<kamite::native::RealEnv>>},
    {"Panel_setupOnce", 0x2E8318u, &callEntry<&f2E8318<kamite::native::RealEnv>>, &g_held<&f2E8318<kamite::native::RealEnv>>},
    {"func_002E83D8", 0x2E83D8u, &callEntry<&f2E83D8<kamite::native::RealEnv>>, &g_held<&f2E83D8<kamite::native::RealEnv>>},
    {"func_002E8B38", 0x2E8B38u, &callEntry<&f2E8B38<kamite::native::RealEnv>>, &g_held<&f2E8B38<kamite::native::RealEnv>>},
    {"func_002E8EE8", 0x2E8EE8u, &callEntry<&f2E8EE8<kamite::native::RealEnv>>, &g_held<&f2E8EE8<kamite::native::RealEnv>>},
    {"func_002E9808", 0x2E9808u, &callEntry<&f2E9808<kamite::native::RealEnv>>, &g_held<&f2E9808<kamite::native::RealEnv>>},
    {"esp06__tf", 0x2E9AF0u, &callEntry<&f2E9AF0<kamite::native::RealEnv>>, &g_held<&f2E9AF0<kamite::native::RealEnv>>},
    {"esp06__dtor", 0x2E9B40u, &callEntry<&f2E9B40<kamite::native::RealEnv>>, &g_held<&f2E9B40<kamite::native::RealEnv>>},
    {"esp07__ctor", 0x2E9B68u, &callEntry<&f2E9B68<kamite::native::RealEnv>>, &g_held<&f2E9B68<kamite::native::RealEnv>>},
    {"func_002E9BA0", 0x2E9BA0u, &leafEntry<&f2E9BA0<kamite::native::RealEnv>>, &g_held<&f2E9BA0<kamite::native::RealEnv>>},
    {"cScreenNode_updateScreenPos", 0x2E9C30u, &callEntry<&f2E9C30<kamite::native::RealEnv>>, &g_held<&f2E9C30<kamite::native::RealEnv>>},
    {"func_002E9D48", 0x2E9D48u, &callEntry<&f2E9D48<kamite::native::RealEnv>>, &g_held<&f2E9D48<kamite::native::RealEnv>>},
    {"func_002EA798", 0x2EA798u, &callEntry<&f2EA798<kamite::native::RealEnv>>, &g_held<&f2EA798<kamite::native::RealEnv>>},
    {"esp07__tf", 0x2EA890u, &callEntry<&f2EA890<kamite::native::RealEnv>>, &g_held<&f2EA890<kamite::native::RealEnv>>},
    {"esp07__dtor", 0x2EA8E0u, &callEntry<&f2EA8E0<kamite::native::RealEnv>>, &g_held<&f2EA8E0<kamite::native::RealEnv>>},
    {"func_002EA908", 0x2EA908u, &callEntry<&f2EA908<kamite::native::RealEnv>>, &g_held<&f2EA908<kamite::native::RealEnv>>},
    {"func_002EAAA8", 0x2EAAA8u, &callEntry<&f2EAAA8<kamite::native::RealEnv>>, &g_held<&f2EAAA8<kamite::native::RealEnv>>},
    {"func_002EAF70", 0x2EAF70u, &callEntry<&f2EAF70<kamite::native::RealEnv>>, &g_held<&f2EAF70<kamite::native::RealEnv>>},
    {"esp08__tf", 0x2EBBD0u, &callEntry<&f2EBBD0<kamite::native::RealEnv>>, &g_held<&f2EBBD0<kamite::native::RealEnv>>},
    {"InitVtblF0_2EBC28", 0x2EBC28u, &callEntry<&f2EBC28<kamite::native::RealEnv>>, &g_held<&f2EBC28<kamite::native::RealEnv>>},
    {"BlockOwner_dtor", 0x2EBC50u, &callEntry<&f2EBC50<kamite::native::RealEnv>>, &g_held<&f2EBC50<kamite::native::RealEnv>>},
    {"func_002EBD10", 0x2EBD10u, &callEntry<&f2EBD10<kamite::native::RealEnv>>, &g_held<&f2EBD10<kamite::native::RealEnv>>},
    {"esp09__ctor", 0x2EBF08u, &callEntry<&f2EBF08<kamite::native::RealEnv>>, &g_held<&f2EBF08<kamite::native::RealEnv>>},
    {"esp09__dtor", 0x2EBF70u, &callEntry<&f2EBF70<kamite::native::RealEnv>>, &g_held<&f2EBF70<kamite::native::RealEnv>>},
    {"cFxTrail_setup", 0x2EBF98u, &callEntry<&f2EBF98<kamite::native::RealEnv>>, &g_held<&f2EBF98<kamite::native::RealEnv>>},
    {"Trail_pushPosition", 0x2EC218u, &callEntry<&f2EC218<kamite::native::RealEnv>>, &g_held<&f2EC218<kamite::native::RealEnv>>},
    {"func_002EDEA0", 0x2EDEA0u, &callEntry<&f2EDEA0<kamite::native::RealEnv>>, &g_held<&f2EDEA0<kamite::native::RealEnv>>},
    {"func_002EDF70", 0x2EDF70u, &callEntry<&f2EDF70<kamite::native::RealEnv>>, &g_held<&f2EDF70<kamite::native::RealEnv>>},
    {"espStrip__tf", 0x2EFA60u, &callEntry<&f2EFA60<kamite::native::RealEnv>>, &g_held<&f2EFA60<kamite::native::RealEnv>>},
    {"esp09__tf", 0x2EFAB8u, &callEntry<&f2EFAB8<kamite::native::RealEnv>>, &g_held<&f2EFAB8<kamite::native::RealEnv>>},
    {"func_002EFB40", 0x2EFB40u, &leafEntry<&f2EFB40<kamite::native::RealEnv>>, &g_held<&f2EFB40<kamite::native::RealEnv>>},
    {"func_002EFB48", 0x2EFB48u, &callEntry<&f2EFB48<kamite::native::RealEnv>>, &g_held<&f2EFB48<kamite::native::RealEnv>>},
    {"cNode_lockOnScreen", 0x2EFB68u, &callEntry<&f2EFB68<kamite::native::RealEnv>>, &g_held<&f2EFB68<kamite::native::RealEnv>>},
    {"esp15__tf", 0x2EFC28u, &callEntry<&f2EFC28<kamite::native::RealEnv>>, &g_held<&f2EFC28<kamite::native::RealEnv>>},
    {"InitVtblF0_2EFC80", 0x2EFC80u, &callEntry<&f2EFC80<kamite::native::RealEnv>>, &g_held<&f2EFC80<kamite::native::RealEnv>>},
    {"func_002EFCA8", 0x2EFCA8u, &leafEntry<&f2EFCA8<kamite::native::RealEnv>>, &g_held<&f2EFCA8<kamite::native::RealEnv>>},
    {"cEffEmitter_spawnEffect", 0x2EFD20u, &callEntry<&f2EFD20<kamite::native::RealEnv>>, &g_held<&f2EFD20<kamite::native::RealEnv>>},
};
}
