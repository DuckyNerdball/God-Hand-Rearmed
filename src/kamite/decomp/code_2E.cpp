// Written by tools/decomp (decomp.h): the decomp's C at 0x2E0000 to 0x2EFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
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

// ---- ntb/src/moji.cpp

// isTextOff (func_002E0AD8)
template <class Env>
bool f2E0AD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t type{};
    int32_t result{};
    type = static_cast<int32_t>(c.arg(0));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// isOutY (func_002E0AE0)
template <class Env>
bool f2E0AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t y{};
    int32_t result{};
    y = static_cast<int32_t>(c.arg(0));
    if (y < sub(int32_t{0}, static_cast<int32_t>(c.u8(0x61B289u))))
    {
        result = 1;
        goto done;
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(y > (add((mul(c.s32(0x3C118Cu), 2)), static_cast<int32_t>(c.u8(0x61B289u))))));
done:
    c.returnI(result);
    return c.leave();
}

// isOutX (func_002E0B18)
template <class Env>
bool f2E0B18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t x{};
    int32_t length{};
    int32_t result{};
    int32_t room{};
    int32_t num{};
    x = static_cast<int32_t>(c.arg(0));
    length = static_cast<int32_t>(c.arg(1));
    if (x >= c.s32(0x3C1180u))
    {
        result = 1;
        goto done;
    }
    room = (sub(c.s32(0x3C1180u), x));
    if (room < (mul(length, static_cast<int32_t>(c.u8(0x61B288u)))))
    {
        num = (quotient(room, static_cast<int32_t>(c.u8(0x61B288u))));
        if (num < 0)
        {
            result = 1;
            goto done;
        }
        c.put8((0x61B298u + static_cast<uint32_t>(num)), 0);
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// printText (func_002E0B78)
template <class Env>
bool f2E0B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t width{};
    int32_t height{};
    int32_t x{};
    int32_t y{};
    int32_t color{};
    int32_t type{};
    uint32_t z{};
    uint32_t format{};
    uint32_t args{};
    int32_t t1{};
    int32_t t2{};
    uint32_t format_2{};
    uint32_t args_2{};
    int32_t t3{};
    int32_t length{};
    int32_t t4{};
    int32_t t5{};
    width = static_cast<int32_t>(c.arg(0));
    height = static_cast<int32_t>(c.arg(1));
    x = static_cast<int32_t>(c.arg(2));
    y = static_cast<int32_t>(c.arg(3));
    color = static_cast<int32_t>(c.arg(4));
    type = static_cast<int32_t>(c.arg(5));
    z = static_cast<uint32_t>(c.arg(6));
    format = static_cast<uint32_t>(c.arg(7));
    args = c.u32(c.frame.entrySp);
    c.call(0x2E0AD8u, 0x2E0BC0u, {I(type)}); // isTextOff
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x2E0AE0u, 0x2E0BD0u, {I(y)}); // isOutY
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.call(0x2E13D8u, 0x2E0BE4u, {I8(static_cast<uint8_t>(width)), I8(static_cast<uint8_t>(height))}); // Moji_size_set
    format_2 = format;
    args_2 = args;
    {
        c.call(0x3A7AE8u, 0x2E0BFCu, {I(0x61B298u), I(format_2), I(args_2)}); // vsprintf
        t4 = static_cast<int32_t>(c.v0());
        length = t4;
        if ((add(length, 1)) >= 512)
        {
            c.put32(0x11111111u, 0);
        }
        t3 = length;
    }
    c.call(0x2E0B18u, 0x2E0C20u, {I(x), I(t3)}); // isOutX
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        goto done;
    }
    c.call(0x2E0F18u, 0x2E0C40u, {I(0x61B298u), I(x), I(y), I(static_cast<uint32_t>(color)), I(z)}); // drawText
    c.call(0x2E13D8u, 0x2E0C4Cu, {I8(0u), I8(0u)}); // Moji_size_set
done:
    return c.leave();
}

// printText (func_002E0C80)
template <class Env>
bool f2E0C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t x{};
    int32_t y{};
    int32_t color{};
    int32_t type{};
    uint32_t z{};
    uint32_t format{};
    uint32_t args{};
    int32_t t1{};
    int32_t t2{};
    uint32_t format_2{};
    uint32_t args_2{};
    int32_t t3{};
    int32_t length{};
    int32_t t4{};
    int32_t t5{};
    x = static_cast<int32_t>(c.arg(0));
    y = static_cast<int32_t>(c.arg(1));
    color = static_cast<int32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    z = static_cast<uint32_t>(c.arg(4));
    format = static_cast<uint32_t>(c.arg(5));
    args = static_cast<uint32_t>(c.arg(6));
    c.call(0x2E0AD8u, 0x2E0CC0u, {I(type)}); // isTextOff
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.call(0x2E0AE0u, 0x2E0CD0u, {I(y)}); // isOutY
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    format_2 = format;
    args_2 = args;
    {
        c.call(0x3A7AE8u, 0x2E0CF0u, {I(0x61B298u), I(format_2), I(args_2)}); // vsprintf
        t4 = static_cast<int32_t>(c.v0());
        length = t4;
        if ((add(length, 1)) >= 512)
        {
            c.put32(0x11111111u, 0);
        }
        t3 = length;
    }
    c.call(0x2E0B18u, 0x2E0D14u, {I(x), I(t3)}); // isOutX
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        goto done;
    }
    c.call(0x2E0F18u, 0x2E0D34u, {I(0x61B298u), I(x), I(y), I(static_cast<uint32_t>(color)), I(z)}); // drawText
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

// ---- ntb/src/moji.cpp

// drawText (func_002E0F18)
template <class Env>
bool f2E0F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // info
    uint32_t pText{};
    int32_t x{};
    int32_t y{};
    uint32_t color{};
    uint32_t z{};
    uint32_t width{};
    uint32_t height{};
    uint8_t isDepth{};
    int32_t flag{};
    uint8_t t1{};
    uint32_t depth{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    int32_t t2{};
    uint32_t u{};
    uint32_t v{};
    pText = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    color = static_cast<uint32_t>(c.arg(3));
    z = static_cast<uint32_t>(c.arg(4));
    width = static_cast<uint32_t>(c.u8(0x61B288u));
    height = static_cast<uint32_t>(c.u8(0x61B289u));
    if (color < 0x10u)
    {
        flag = static_cast<int32_t>(color);
        {
            t1 = static_cast<uint8_t>((flag & 8) == 0);
        }
        isDepth = t1;
        color = c.u32((0x3C3B60u + (color & 7u) * 4u));
    }
    else
    {
        isDepth = 1u;
    }
    depth = (0xFFFFu - z);
    once0 = 0u;
    for (;;)
    {
        if (!(c.s8(pText) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(0x61B292u)) > 2048)
            {
                goto done;
            }
            if (static_cast<int32_t>(c.s8(pText)) == 10)
            {
                c.put16(0x61B28Cu, c.u16(0x61B290u));
                x = static_cast<int32_t>(c.u16(0x61B28Cu));
                c.put16(0x61B28Eu, static_cast<uint16_t>(add(static_cast<int32_t>(c.u16(0x61B28Eu)), 8)));
                y = static_cast<int32_t>(c.u16(0x61B28Eu));
            }
            else
            {
                if (static_cast<int32_t>(c.s8(pText)) != 32)
                {
                    c.call(0x2E12D8u, 0x2E1040u, {I8(c.s8(pText))}); // getPicNo
                    t2 = static_cast<int32_t>(c.v0());
                    no = static_cast<uint32_t>((sub(t2, 32)));
                    u = ((no & 0x1Fu) * 8u);
                    v = ((no & 0xE0u) >> 2);
                    c.unset(o1, 0x48u);
                    {
                        c.put32(o1, 0u);
                    }
                    c.putF(o0, toFloat(x));
                    c.putF((o0 + 0x4u), toFloat(y));
                    c.putF((o0 + 0x8u), unsignedToFloat(depth));
                    c.putF((o0 + 0xCu), 1.0f);
                    c.putF((o0 + 0x10u), unsignedToFloat((static_cast<uint32_t>(x) + width)));
                    c.putF((o0 + 0x14u), unsignedToFloat((static_cast<uint32_t>(y) + height)));
                    c.putF((o0 + 0x18u), unsignedToFloat(depth));
                    c.putF((o0 + 0x1Cu), 1.0f);
                    c.putF((o1 + 0x4u), (fdiv(unsignedToFloat(u), 256.0f)));
                    c.putF((o1 + 0x8u), (fdiv(unsignedToFloat(v), 32.0f)));
                    c.putF((o1 + 0xCu), (fdiv(unsignedToFloat((u + 8u)), 256.0f)));
                    c.putF((o1 + 0x10u), (fdiv(unsignedToFloat((v + 8u)), 32.0f)));
                    c.put32(o1, 1u);
                    if (isDepth != 0)
                    {
                        c.put32(o1, 0x21u);
                        c.put64((o1 + 0x30u), UINT64_C(0x50000));
                    }
                    c.call(0x15DB30u, 0x2E126Cu, {I(o0), I(color), I(0u), I(o1), I(8u), I(1u)}); // Gp_draw_sprite
                    c.put16(0x61B292u, static_cast<uint16_t>(c.u16(0x61B292u) + 1));
                }
                x = add(x, static_cast<int32_t>(c.u8(0x61B288u)));
            }
        }
        pText = pText + 1u;
    }
    c.put16(0x61B28Cu, static_cast<uint16_t>(x));
done:
    return c.leave();
}

// getPicNo (sp_char_ck)
template <class Env>
bool f2E12D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int8_t letter{};
    int32_t result{};
    letter = static_cast<int8_t>(c.arg(0));
    switch (static_cast<int32_t>(letter))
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
        default:;
        result = static_cast<int32_t>(letter);
        goto done;
    }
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

// ---- ntb/src/moji.cpp

// Moji_size_set (Moji_size_set)
template <class Env>
bool f2E13D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint8_t width{};
    uint8_t height{};
    width = static_cast<uint8_t>(c.arg(0));
    height = static_cast<uint8_t>(c.arg(1));
    if (((width != 0) && (height != 0)))
    {
        c.put8(0x61B288u, width);
        c.put8(0x61B289u, height);
    }
    else
    {
        c.put8(0x61B288u, 8u);
        c.put8(0x61B289u, 8u);
    }
done:
    return c.leave();
}

// ---- ntb/src/ESLib.cpp

// ESHermiteVec (Hermite3_interpolate)
template <class Env>
bool f2E1468(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t value{};
    uint32_t dst{};
    uint32_t from{};
    uint32_t to{};
    float t{};
    float fromSpeed{};
    float toSpeed{};
    float t1{};
    float t2{};
    float t3{};
    uint32_t self{};
    uint32_t o{};
    __m128 vf4 = c.vf(4);
    value = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    from = static_cast<uint32_t>(c.arg(2));
    to = static_cast<uint32_t>(c.arg(3));
    t = c.argF(0);
    fromSpeed = c.argF(1);
    toSpeed = c.argF(2);
    c.call(0x2E1528u, 0x2E14B4u, {}, {t, c.f32(from), c.f32(to), 0.0f, 0.0f}); // ESLib::ESHermite
    t1 = c.f0();
    c.putF(dst, t1);
    c.call(0x2E1528u, 0x2E14D0u, {}, {t, c.f32((from + 0x4u)), c.f32((to + 0x4u)), 0.0f, 0.0f}); // ESLib::ESHermite
    t2 = c.f0();
    c.putF((dst + 0x4u), t2);
    c.call(0x2E1528u, 0x2E14ECu, {}, {t, c.f32((from + 0x8u)), c.f32((to + 0x8u)), 0.0f, 0.0f}); // ESLib::ESHermite
    t3 = c.f0();
    c.putF((dst + 0x8u), t3);
    self = value;
    o = dst;
    {
        vf4 = c.quad(o);
        c.putQuad(self, vf4);
    }
done:
    c.setVf(4, vf4);
    c.returnI(value);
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

// ---- ntb/src/ESLib.cpp

// ESLib::ESCatMullRom (ESLib_ESCatMullRom)
template <class Env>
bool f2E1580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // basis
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // power
    float t{};
    float before{};
    float from{};
    float to{};
    float after{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint32_t t2{};
    float result{};
    t = c.argF(0);
    before = c.argF(1);
    from = c.argF(2);
    to = c.argF(3);
    after = c.argF(4);
    c.putF(o0, (-0.5f));
    c.putF((o0 + 0x4u), 1.5f);
    c.putF((o0 + 0x8u), (-1.5f));
    c.putF((o0 + 0xCu), 0.5f);
    c.putF((o0 + 0x10u), 1.0f);
    c.putF((o0 + 0x14u), (-2.5f));
    c.putF((o0 + 0x18u), 2.0f);
    c.putF((o0 + 0x1Cu), (-0.5f));
    c.putF((o0 + 0x20u), (-0.5f));
    c.putF((o0 + 0x24u), 0.0f);
    c.putF((o0 + 0x28u), 0.5f);
    c.putF((o0 + 0x2Cu), 0.0f);
    c.putF((o0 + 0x30u), 0.0f);
    c.putF((o0 + 0x34u), 1.0f);
    c.putF((o0 + 0x38u), 0.0f);
    c.putF((o0 + 0x3Cu), 0.0f);
    vx = (fmul((fmul(t, t)), t));
    vy = (fmul(t, t));
    vz = t;
    {
        c.putF(o1, vx);
        c.putF((o1 + 0x4u), vy);
        c.putF((o1 + 0x8u), vz);
        c.putF((o1 + 0xCu), 1.0f);
    }
    c.call(0x30A2B0u, 0x2E1664u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
    result = (fadd((fadd((fadd((fmul(before, c.f32(o1))), (fmul(from, c.f32((o1 + 0x4u)))))), (fmul(to, c.f32((o1 + 0x8u)))))), (fmul(after, c.f32((o1 + 0xCu))))));
done:
    c.returnF(result);
    return c.leave();
}

// ---- ntb/src/esp01.cpp

// esp01::~esp01 (esp01__dtor)
template <class Env>
bool f2E16B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E090u);
    c.call(0x2FBE28u, 0x2E16CCu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// esp01::setup (func_002E16D8)
template <class Env>
bool f2E16D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2B0u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    c.putF((self + 0x2B4u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
    c.putF((self + 0x2B8u), c.f32((c.u32((self + 0x110u)) + 0x144u)));
    c.putF((self + 0x2BCu), c.f32((c.u32((self + 0x110u)) + 0x148u)));
    c.put32((self + 0x2C0u), c.s32((c.u32((self + 0x110u)) + 0x16Cu)));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp01::update (func_002E1710)
template <class Env>
bool f2E1710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E1720u, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp01::Trans (func_002E1730)
template <class Env>
bool f2E1730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // color
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // subScale
    uint32_t self{};
    uint32_t t1{};
    uint8_t blendId{};
    uint32_t pTim2{};
    float rate{};
    float t2{};
    float size{};
    float r{};
    float g{};
    float b{};
    float a{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x80000000u) != 0)
    {
        if (!((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x40000000u) != 0))
        {
            t1 = c.u32((self + 0xF0u)); // the table of esp01
            c.callAt(c.u32((t1 + 0x84u)), 0x2E1798u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x80u))))}); // draw__5esp01
        }
        c.unset(o0, 0x10u);
        c.call(0x2B62E0u, 0x2E17A4u, {I(o0), I(self)}); // cNode::getLocalScale
        blendId = c.u8((self + 0x247u));
        pTim2 = c.u32((self + 0x118u));
        c.unset(o1, 0x10u);
        c.copy(o1, (self + 0x188u), 0x10u);
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        rate = c.f32((c.u32((self + 0x110u)) + 0x29Cu));
        if (c.u8((c.u32((self + 0x110u)) + 0x295u)) != 0)
        {
            c.call(0x1F7EF0u, 0x2E17ECu, {}, {c.f32((self + 0x258u))}); // capVu0Sin
            t2 = c.f0();
            rate = fadd(rate, (fmul((fmul(t2, toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x294u)))))), 0.078431375f)));
        }
        size = (fadd((fmul(rate, 0.05f)), 1.0f));
        c.putF(o2, fmul(c.f32(o2), size));
        c.putF((o2 + 0x4u), fmul(c.f32((o2 + 0x4u)), size));
        c.call(0x2B61D8u, 0x2E1858u, {I(self), I(o2)}); // cNode::setLocalScale
        c.put8((self + 0x247u), c.u8((c.u32((self + 0x110u)) + 0x296u)));
        if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x8000000u) != 0)
        {
            c.put32((self + 0x118u), c.u32((self + 0x25Cu)));
        }
        if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x20000000u) != 0)
        {
            g = 1.0f;
            r = g;
            b = r;
        }
        else
        {
            r = c.f32(o1);
            g = c.f32((o1 + 0x4u));
            b = c.f32((o1 + 0x8u));
        }
        if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x10000000u) != 0)
        {
            a = 1.0f;
        }
        else
        {
            a = c.f32((o1 + 0xCu));
        }
        c.putF((self + 0x188u), (fmul((fmul(toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x298u)))), 0.003921569f)), r)));
        c.putF((self + 0x18Cu), (fmul((fmul(toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x299u)))), 0.003921569f)), g)));
        c.putF((self + 0x190u), (fmul((fmul(toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x29Au)))), 0.003921569f)), b)));
        if (static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x29Bu))) == 0)
        {
            c.putF((self + 0x194u), a);
        }
        else
        {
            c.putF((self + 0x194u), (fmul((fmul(a, toFloat(static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x29Bu)))))), 0.003921569f)));
        }
        t3 = c.u32((self + 0xF0u)); // the table of esp01
        c.callAt(c.u32((t3 + 0x84u)), 0x2E1970u, {I(self + static_cast<uint32_t>(c.s16((t3 + 0x80u))))}); // draw__5esp01
        c.call(0x2B61D8u, 0x2E197Cu, {I(self), I(o0)}); // cNode::setLocalScale
        c.copy((self + 0x188u), o1, 0x10u);
        c.put8((self + 0x247u), blendId);
        c.put32((self + 0x118u), pTim2);
        if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x40000000u) != 0)
        {
            t4 = c.u32((self + 0xF0u)); // the table of esp01
            c.callAt(c.u32((t4 + 0x84u)), 0x2E19D0u, {I(self + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // draw__5esp01
        }
    }
    else
    {
        t5 = c.u32((self + 0xF0u)); // the table of esp01
        c.callAt(c.u32((t5 + 0x84u)), 0x2E19E8u, {I(self + static_cast<uint32_t>(c.s16((t5 + 0x80u))))}); // draw__5esp01
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp01::draw (func_002E1A08)
template <class Env>
bool f2E1A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // next
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // texW
    [[maybe_unused]] const uint32_t o4 = sp + 0x54u; // texH
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // cornerR
    [[maybe_unused]] const uint32_t o8 = sp + 0x4u; // cornerG
    [[maybe_unused]] const uint32_t o9 = sp + 0x8u; // cornerB
    [[maybe_unused]] const uint32_t o10 = sp + 0xCu; // cornerA
    [[maybe_unused]] const uint32_t o11 = sp + 0x10u; // pReg
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    int32_t z{};
    int32_t isScaled{};
    uint8_t t4{};
    int32_t t5{};
    uint32_t t6{};
    float s{};
    uint32_t t7{};
    float s_2{};
    __m128i g8{};
    int32_t t9{};
    int32_t t10{};
    float rate{};
    int32_t end{};
    int32_t start{};
    float x{};
    float t11{};
    float r{};
    float t12{};
    uint8_t t13{};
    int32_t t14{};
    int32_t type{};
    int32_t texNo{};
    int32_t t15{};
    uint32_t t16{};
    float du{};
    float dv{};
    float u{};
    float v{};
    uint32_t self_2{};
    float s_3{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint8_t t19{};
    int32_t t20{};
    uint32_t self_3{};
    float t21{};
    int32_t r_2{};
    int32_t g{};
    int32_t b{};
    int32_t a{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pPacket{};
    uint32_t t22{};
    uint64_t tag{};
    uint64_t no_3{};
    uint64_t value{};
    uint64_t no_4{};
    uint64_t value_2{};
    uint64_t no_5{};
    uint64_t value_3{};
    uint64_t no_6{};
    uint64_t value_4{};
    uint64_t no_7{};
    uint64_t value_5{};
    uint8_t isMasked{};
    int32_t flag_3{};
    uint8_t t23{};
    uint64_t no_8{};
    uint64_t value_6{};
    uint64_t t24{};
    uint64_t no_9{};
    uint64_t tag_2{};
    uint32_t t25{};
    uint64_t tag_3{};
    float s_4{};
    float t{};
    uint64_t no_10{};
    uint64_t value_7{};
    uint64_t no_11{};
    uint64_t value_8{};
    float s_5{};
    float t_2{};
    uint64_t no_12{};
    uint64_t value_9{};
    uint64_t no_13{};
    uint64_t value_10{};
    float s_6{};
    float t_3{};
    uint64_t no_14{};
    uint64_t value_11{};
    uint64_t no_15{};
    uint64_t value_12{};
    float s_7{};
    float t_4{};
    uint64_t no_16{};
    uint64_t value_13{};
    uint64_t no_17{};
    uint64_t value_14{};
    uint64_t tag_4{};
    uint32_t t26{};
    uint64_t tag_5{};
    uint64_t no_18{};
    uint64_t value_15{};
    uint64_t no_19{};
    uint64_t value_16{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    t3 = ((c.u32((self + 0x114u)) != 0) && ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0));
    if (t3 != 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 7;
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    isScaled = 0;
    {
        c.putQuad(o0, vf0);
    }
    {
        if (c.u32((self + 0x120u)) != 0)
        {
            if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
            {
                c.put32((self + 0x120u), 0x0u);
            }
            else
            {
                c.call(0x307118u, 0x2E1AB4u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                t5 = static_cast<int32_t>(c.v0());
                if (t5 == 1)
                {
                    t4 = 1u;
                    goto end4;
                }
            }
        }
        t4 = 0u;
    }
end4:;
    if (((static_cast<int32_t>(t4) == 1) && ((c.s32((c.u32((self + 0x120u)) + 0x10u)) & 1) != 0)))
    {
        isScaled = 1;
        c.unset(o1, 0x10u);
        c.call(0x2B62E0u, 0x2E1AFCu, {I(o1), I(self)}); // cNode::getLocalScale
        {
            if (o0 != o1)
            {
                c.putF(o0, c.f32(o1));
                c.putF((o0 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t6 = o0;
        }
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        s = c.f32((c.u32((self + 0x120u)) + 0x4u));
        {
            s_2 = s;
            {
                vf4 = c.quad(o2);
                g8 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g8));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o2, vf4);
            }
            t7 = o2;
        }
        c.call(0x2B61D8u, 0x2E1B48u, {I(self), I(o2)}); // cNode::setLocalScale
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        c.call(0x2FE8A0u, 0x2E1B6Cu, {I(self), I(0x61B500u)}); // espBase::calcCornerFlat
        t9 = static_cast<int32_t>(c.v0());
        z = t9;
    }
    else
    {
        c.call(0x2FE0D8u, 0x2E1B84u, {I(self), I(0x61B500u)}); // espBase::calcCorner
        t10 = static_cast<int32_t>(c.v0());
        z = t10;
    }
    if (isScaled == 1)
    {
        c.call(0x2B61D8u, 0x2E1B9Cu, {I(self), I(o0)}); // cNode::setLocalScale
    }
    if (z < 0)
    {
        goto done;
    }
    rate = 1.0f;
    end = (mul((add(static_cast<int32_t>(c.u8((self + 0x24Au))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u8((self + 0x24Au)) != 0)
    {
        start = (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2));
        if (z < start)
        {
            goto done;
        }
        if (z < end)
        {
            rate = (fdiv(toFloat((sub(z, start))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    start = (mul((sub(static_cast<int32_t>(c.u16((self + 0x276u))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u16((self + 0x276u)) != 0)
    {
        end = (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2));
        if (z > end)
        {
            goto done;
        }
        if (z > start)
        {
            x = toFloat((sub(z, end)));
            {
                t12 = fabsF(x);
                r = t12;
                t11 = r;
            }
            rate = (fdiv(t11, toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (c.u8((self + 0x24Cu)) != 0)
    {
        rate = fmul(rate, (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu)))))));
    }
    {
        if (c.u32((self + 0x120u)) != 0)
        {
            if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
            {
                c.put32((self + 0x120u), 0x0u);
            }
            else
            {
                c.call(0x307118u, 0x2E1CA4u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                t14 = static_cast<int32_t>(c.v0());
                if (t14 == 1)
                {
                    t13 = 1u;
                    goto end10;
                }
            }
        }
        t13 = 0u;
    }
end10:;
    if (((static_cast<int32_t>(t13) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
    {
        rate = fmul(rate, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    type = 1;
    if (static_cast<int32_t>(c.s8((self + 0x101u))) >= 3)
    {
        type = 2;
    }
    c.call(0x151398u, 0x2E1D08u, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(type)}); // cVram::load
    t15 = static_cast<int32_t>(c.v0());
    texNo = t15;
    t16 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
    c.unset(o3, 0x4u);
    c.unset(o4, 0x4u);
    c.call(0x2D5080u, 0x2E1D3Cu, {I(t16), I(o3), I(o4)}); // getTex0Size
    du = (fdiv(toFloat((quotient(c.s32(o3), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o3))));
    dv = (fdiv(toFloat((quotient(c.s32(o4), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o4))));
    u = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), du));
    v = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dv));
    if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
    {
        u = fadd(u, du);
        du = fneg(du);
    }
    if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
    {
        v = fadd(v, dv);
        dv = fneg(dv);
    }
    c.unset(o5, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o6, 0x10u);
        c.copy(o6, self_2, 0x10u);
        s_3 = 128.0f;
        {
            c.putF(o6, fmul(c.f32(o6), s_3));
            c.putF((o6 + 0x4u), fmul(c.f32((o6 + 0x4u)), s_3));
            c.putF((o6 + 0x8u), fmul(c.f32((o6 + 0x8u)), s_3));
            c.putF((o6 + 0xCu), fmul(c.f32((o6 + 0xCu)), s_3));
            t17 = o6;
        }
        c.copy(o5, t17, 0x10u);
    }
    {
        if (flt(c.f32(o5), 0.0f))
        {
            c.putF(o5, 0.0f);
        }
        if (flt(c.f32((o5 + 0x4u)), 0.0f))
        {
            c.putF((o5 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o5 + 0x8u)), 0.0f))
        {
            c.putF((o5 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o5 + 0xCu)), 0.0f))
        {
            c.putF((o5 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o5)))
        {
            c.putF(o5, 255.0f);
        }
        if (flt(255.0f, c.f32((o5 + 0x4u))))
        {
            c.putF((o5 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o5 + 0x8u))))
        {
            c.putF((o5 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o5 + 0xCu))))
        {
            c.putF((o5 + 0xCu), 255.0f);
        }
    }
    t20 = c.u32((self + 0x114u)) != 0;
    if (t20 != 0)
    {
        {
            flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no_2 = 7;
            {
                t19 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> (static_cast<uint32_t>(no_2) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t20 = !(t19 != 0);
    }
    if ((t20 != 0))
    {
        self_3 = c.u32((self + 0x114u));
        {
            t21 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
        }
        c.putF((o5 + 0xCu), fmul(c.f32((o5 + 0xCu)), t21));
    }
    else
    {
        c.putF((o5 + 0xCu), fmul(c.f32((o5 + 0xCu)), rate));
    }
    r_2 = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32(o5))));
    g = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32((o5 + 0x4u)))));
    b = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32((o5 + 0x8u)))));
    a = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32((o5 + 0xCu)))));
    c.unset(o7, 0x4u);
    c.unset(o8, 0x4u);
    c.unset(o9, 0x4u);
    c.unset(o10, 0x4u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8((o7 + static_cast<uint32_t>(i)), static_cast<uint8_t>(toInt((fmul(toFloat(r_2), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            c.put8((o8 + static_cast<uint32_t>(i)), static_cast<uint8_t>(toInt((fmul(toFloat(g), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            c.put8((o9 + static_cast<uint32_t>(i)), static_cast<uint8_t>(toInt((fmul(toFloat(b), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            if (c.s32((self + 0x2C0u)) != 0)
            {
                c.put8((o10 + static_cast<uint32_t>(i)), static_cast<uint8_t>(toInt((fmul(toFloat(a), c.f32(((self + static_cast<uint32_t>(i) * 4u) + 0x2B0u)))))));
            }
            else
            {
                c.put8((o10 + static_cast<uint32_t>(i)), static_cast<uint8_t>(a));
            }
        }
        i = add(i, 1);
    }
    c.call(0x15B0F0u, 0x2E20B0u, {I(0x180u)}); // Gp_alloc
    t22 = static_cast<uint32_t>(c.v0());
    pPacket = t22;
    if (!(pPacket != 0))
    {
        goto done;
    }
    c.put64(pPacket, UINT64_C(0x10000017));
    c.put32((pPacket + 0xCu), 0x50000017u);
    c.put32((pPacket + 0x8u), 0u);
    c.put32(0x61B7A0u, 0x0u);
    c.put32(o11, (pPacket + 0x10u));
    tag = UINT64_C(0x102E400000000006);
    {
        c.put64(c.u32(o11), tag);
        c.put32((c.u32(o11) + 0x8u), 0xEu);
        c.put32((c.u32(o11) + 0xCu), 0u);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x1000u) != 0)
    {
        no_3 = UINT64_C(0x4C);
        value = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
        {
            c.put64(c.u32(o11), value);
            c.put64((c.u32(o11) + 0x8u), no_3);
            c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    else
    {
        no_4 = UINT64_C(0x4C);
        value_2 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000));
        {
            c.put64(c.u32(o11), value_2);
            c.put64((c.u32(o11) + 0x8u), no_4);
            c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    no_5 = UINT64_C(0x8);
    value_3 = UINT64_C(0x0);
    {
        c.put64(c.u32(o11), value_3);
        c.put64((c.u32(o11) + 0x8u), no_5);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    if ((((c.s32((self + 0x11Cu)) & 0x1000) != 0) || (static_cast<int32_t>(c.s8((self + 0x101u))) == 4)))
    {
        no_6 = UINT64_C(0x47);
        value_4 = UINT64_C(0x3000D);
        {
            c.put64(c.u32(o11), value_4);
            c.put64((c.u32(o11) + 0x8u), no_6);
            c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    else
    {
        no_7 = UINT64_C(0x47);
        value_5 = UINT64_C(0x5000D);
        {
            c.put64(c.u32(o11), value_5);
            c.put64((c.u32(o11) + 0x8u), no_7);
            c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    flag_3 = c.s32((self + 0x11Cu));
    {
        t23 = static_cast<uint8_t>((flag_3 & 0x80000) == 0);
    }
    isMasked = t23;
    no_8 = UINT64_C(0x4E);
    value_6 = (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(isMasked) << 32));
    {
        c.put64(c.u32(o11), value_6);
        c.put64((c.u32(o11) + 0x8u), no_8);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x3002B0u, 0x2E21F4u, {I(self), I(c.u32(o11))}); // espBase::setAlphaReg
    c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    c.call(0x151368u, 0x2E2208u, {I(0x4664A0u), I(texNo)}); // cVram::getTex0
    t24 = static_cast<uint64_t>(c.v0());
    no_9 = UINT64_C(0x6);
    {
        c.put64(c.u32(o11), t24);
        c.put64((c.u32(o11) + 0x8u), no_9);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    tag_2 = UINT64_C(0x100000000000800C);
    {
        {
            if (c.u32(0x61B7A0u) != 0)
            {
                t25 = c.u32(0x61B7A0u);
                c.put16(t25, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t25)) & (-2)));
            }
        }
        tag_3 = tag_2;
        {
            c.put64(c.u32(o11), tag_3);
            c.put32((c.u32(o11) + 0x8u), 0xEu);
            c.put32((c.u32(o11) + 0xCu), 0u);
            c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    s_4 = (fmul(u, c.f32(0x61B7A8u)));
    t = (fmul(v, c.f32(0x61B7A8u)));
    {
        c.putF(c.u32(o11), s_4);
        c.putF((c.u32(o11) + 0x4u), t);
        c.put64((c.u32(o11) + 0x8u), UINT64_C(0x2));
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_10 = UINT64_C(0x1);
    value_7 = ((((static_cast<uint64_t>(c.u8(o7)) | (static_cast<uint64_t>(c.u8(o8)) << 8)) | (static_cast<uint64_t>(c.u8(o9)) << 16)) | (static_cast<uint64_t>(c.u8(o10)) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7A8u)) << 32));
    {
        c.put64(c.u32(o11), value_7);
        c.put64((c.u32(o11) + 0x8u), no_10);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_11 = UINT64_C(0x5);
    value_8 = ((static_cast<uint64_t>(c.s32(0x61B500u)) | (static_cast<uint64_t>(c.s32(0x61B504u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B508u) >> 4)) << 32));
    {
        c.put64(c.u32(o11), value_8);
        c.put64((c.u32(o11) + 0x8u), no_11);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    s_5 = (fmul((fadd(u, du)), c.f32(0x61B7ACu)));
    t_2 = (fmul(v, c.f32(0x61B7ACu)));
    {
        c.putF(c.u32(o11), s_5);
        c.putF((c.u32(o11) + 0x4u), t_2);
        c.put64((c.u32(o11) + 0x8u), UINT64_C(0x2));
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_12 = UINT64_C(0x1);
    value_9 = ((((static_cast<uint64_t>(c.u8((o7 + 0x1u))) | (static_cast<uint64_t>(c.u8((o8 + 0x1u))) << 8)) | (static_cast<uint64_t>(c.u8((o9 + 0x1u))) << 16)) | (static_cast<uint64_t>(c.u8((o10 + 0x1u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7ACu)) << 32));
    {
        c.put64(c.u32(o11), value_9);
        c.put64((c.u32(o11) + 0x8u), no_12);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_13 = UINT64_C(0x5);
    value_10 = ((static_cast<uint64_t>(c.s32(0x61B510u)) | (static_cast<uint64_t>(c.s32(0x61B514u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B518u) >> 4)) << 32));
    {
        c.put64(c.u32(o11), value_10);
        c.put64((c.u32(o11) + 0x8u), no_13);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    s_6 = (fmul(u, c.f32(0x61B7B0u)));
    t_3 = (fmul((fadd(v, dv)), c.f32(0x61B7B0u)));
    {
        c.putF(c.u32(o11), s_6);
        c.putF((c.u32(o11) + 0x4u), t_3);
        c.put64((c.u32(o11) + 0x8u), UINT64_C(0x2));
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_14 = UINT64_C(0x1);
    value_11 = ((((static_cast<uint64_t>(c.u8((o7 + 0x2u))) | (static_cast<uint64_t>(c.u8((o8 + 0x2u))) << 8)) | (static_cast<uint64_t>(c.u8((o9 + 0x2u))) << 16)) | (static_cast<uint64_t>(c.u8((o10 + 0x2u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7B0u)) << 32));
    {
        c.put64(c.u32(o11), value_11);
        c.put64((c.u32(o11) + 0x8u), no_14);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_15 = UINT64_C(0x5);
    value_12 = ((static_cast<uint64_t>(c.s32(0x61B520u)) | (static_cast<uint64_t>(c.s32(0x61B524u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B528u) >> 4)) << 32));
    {
        c.put64(c.u32(o11), value_12);
        c.put64((c.u32(o11) + 0x8u), no_15);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    s_7 = (fmul((fadd(u, du)), c.f32(0x61B7B4u)));
    t_4 = (fmul((fadd(v, dv)), c.f32(0x61B7B4u)));
    {
        c.putF(c.u32(o11), s_7);
        c.putF((c.u32(o11) + 0x4u), t_4);
        c.put64((c.u32(o11) + 0x8u), UINT64_C(0x2));
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_16 = UINT64_C(0x1);
    value_13 = ((((static_cast<uint64_t>(c.u8((o7 + 0x3u))) | (static_cast<uint64_t>(c.u8((o8 + 0x3u))) << 8)) | (static_cast<uint64_t>(c.u8((o9 + 0x3u))) << 16)) | (static_cast<uint64_t>(c.u8((o10 + 0x3u))) << 24)) | (static_cast<uint64_t>(c.u32(0x61B7B4u)) << 32));
    {
        c.put64(c.u32(o11), value_13);
        c.put64((c.u32(o11) + 0x8u), no_16);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_17 = UINT64_C(0x5);
    value_14 = ((static_cast<uint64_t>(c.s32(0x61B530u)) | (static_cast<uint64_t>(c.s32(0x61B534u)) << 16)) | (static_cast<uint64_t>((c.s32(0x61B538u) >> 4)) << 32));
    {
        c.put64(c.u32(o11), value_14);
        c.put64((c.u32(o11) + 0x8u), no_17);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    tag_4 = UINT64_C(0x1000000000008002);
    {
        {
            if (c.u32(0x61B7A0u) != 0)
            {
                t26 = c.u32(0x61B7A0u);
                c.put16(t26, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t26)) & (-2)));
            }
        }
        tag_5 = tag_4;
        {
            c.put64(c.u32(o11), tag_5);
            c.put32((c.u32(o11) + 0x8u), 0xEu);
            c.put32((c.u32(o11) + 0xCu), 0u);
            c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    no_18 = UINT64_C(0x4E);
    value_15 = UINT64_C(0x3A0000F8);
    {
        c.put64(c.u32(o11), value_15);
        c.put64((c.u32(o11) + 0x8u), no_18);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    no_19 = UINT64_C(0x4C);
    value_16 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
    {
        c.put64(c.u32(o11), value_16);
        c.put64((c.u32(o11) + 0x8u), no_19);
        c.put32(o11, c.u32(o11) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x2FF748u, 0x2E2510u, {I(self), I(z), I(pPacket), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp02.cpp

// esp02::setup (func_002E25B0)
template <class Env>
bool f2E25B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    uint32_t self_3{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    uint32_t pEst{};
    uint32_t t3{};
    uint32_t pEst_2{};
    uint32_t t4{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2C4u), static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x16Cu))));
    c.put32((self + 0x2C8u), static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x170u))));
    c.put8((self + 0x2D4u), static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x174u))));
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
    if (c.u8((self + 0x2D4u)) != 0)
    {
        result = 0;
        goto done;
    }
    self_2 = (self + 0x2B0u);
    vx = c.f32((c.u32((self + 0x110u)) + 0x13Cu));
    vy = c.f32((c.u32((self + 0x110u)) + 0x140u));
    {
        c.putF(self_2, vx);
        c.putF((self_2 + 0x4u), vy);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (self + 0x2B0u);
    {
        s = 0.1f;
        {
            vf4 = c.quad(self_3);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(self_3, vf4);
        }
        t1 = self_3;
    }
    c.put8((self + 0x2C0u), c.s8((c.u32((self + 0x110u)) + 0x18Cu)));
    c.put8((self + 0x2C1u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du))));
    c.put8((self + 0x2C2u), c.s8((c.u32((self + 0x110u)) + 0x18Eu)));
    c.put8((self + 0x2C3u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu))));
    c.put8((self + 0x2D5u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x190u))));
    c.put8((self + 0x2D6u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x191u))));
    c.put8((self + 0x2D7u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x192u))));
    if (static_cast<int32_t>(c.s8((self + 0x2C0u))) != (-1))
    {
        c.call(0x306030u, 0x2E26A8u, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C1u))), 1)))}); // espSys::getEst
        t3 = static_cast<uint32_t>(c.v0());
        pEst = t3;
        if (!(pEst != 0))
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E138u), I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I(static_cast<int32_t>(c.u8((self + 0x2C1u))))}); // printEffErr
            result = 0;
            goto done;
        }
        if (c.s32(pEst) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E160u), I(static_cast<int32_t>(c.s8((self + 0x2C0u)))), I(static_cast<int32_t>(c.u8((self + 0x2C1u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    else
    {
        if (!(c.u8((self + 0x2D6u)) != 0))
        {
            c.call(0x2D9F68u, 0x2E279Cu, {I(self), I(0x44E198u), I(static_cast<int32_t>(c.u8((self + 0x2D6u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0x2C2u))) != (-1))
    {
        c.call(0x306030u, 0x2E272Cu, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2C3u))), 1)))}); // espSys::getEst
        t4 = static_cast<uint32_t>(c.v0());
        pEst_2 = t4;
        if (!(pEst_2 != 0))
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E1B8u), I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I(static_cast<int32_t>(c.u8((self + 0x2C3u))))}); // printEffErr
            result = 0;
            goto done;
        }
        if (c.s32(pEst_2) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E2770u, {I(self), I(0x44E1E0u), I(static_cast<int32_t>(c.s8((self + 0x2C2u)))), I(static_cast<int32_t>(c.u8((self + 0x2C3u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    else
    {
        if (!(c.u8((self + 0x2D7u)) != 0))
        {
            c.call(0x2D9F68u, 0x2E279Cu, {I(self), I(0x44E218u), I(static_cast<int32_t>(c.u8((self + 0x2D7u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    if (((static_cast<int32_t>(c.s16((self + 0x238u))) <= 0) && (static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x293u))) == 0)))
    {
        c.put16((self + 0x238u), 255);
        c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 4u);
    }
    if (c.u8((self + 0x2D5u)) != 0)
    {
        c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 4u);
    }
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// esp02::update (ModeObj_update)
template <class Env>
bool f2E2800(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E2814u, {I(self)}); // espBase::update
    if (!((c.u32((self + 0x2CCu)) & 1u) != 0))
    {
        switch (c.u32((self + 0x2C4u)))
        {
            case 0u:;
            c.call(0x2E2C50u, 0x2E2854u, {I(self)}); // esp02::checkGroundOnce
            break;
            case 1u:;
            c.call(0x2E2D40u, 0x2E2864u, {I(self)}); // esp02::checkGround
            break;
            case 2u:;
            c.call(0x2E2E00u, 0x2E2874u, {I(self)}); // esp02::checkWall
            break;
            default:;
            c.call(0x2FBE50u, 0x2E2884u, {I(self)}); // espWork::kill
            break;
        }
    }
    else
    {
        if ((c.u32((self + 0x2CCu)) & 4u) != 0)
        {
            if (c.u8((self + 0x2D5u)) != 0)
            {
                c.put8((self + 0x24Cu), c.u8((self + 0x2D5u)));
            }
            else
            {
                c.put8((self + 0x24Cu), 0x1Eu);
            }
            c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) & 0xFFFFFFFBu);
        }
    }
done:
    return c.leave();
}

// esp02::Trans (func_002E28D0)
template <class Env>
bool f2E28D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FEB18u, 0x2E28E0u, {I(self)}); // espBase::Trans
done:
    return c.leave();
}

// esp02::hitGround (func_002E28F0)
template <class Env>
bool f2E28F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // param
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // place
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // speed
    uint32_t self{};
    float height{};
    uint32_t t1{};
    uint32_t t2{};
    float half{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    float t3{};
    uint32_t t4{};
    uint32_t self_6{};
    uint32_t t5{};
    uint32_t self_7{};
    uint32_t t6{};
    float vx{};
    float vy{};
    float vz{};
    float t7{};
    float t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.unset(o2, 0x10u);
    c.call(0x2B6160u, 0x2E2928u, {I(o2), I(self)}); // cNode::getWorldTranslation
    {
        if (o0 != o2)
        {
            c.putF(o0, c.f32(o2));
            c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t1 = o0;
    }
    c.unset(o3, 0x10u);
    c.call(0x2B62E0u, 0x2E2950u, {I(o3), I(self)}); // cNode::getLocalScale
    {
        if (o1 != o3)
        {
            c.putF(o1, c.f32(o3));
            c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t2 = o1;
    }
    half = (fmul(c.f32((o1 + 0x4u)), 0.5f));
    if (flt((fsub(c.f32((o0 + 0x4u)), half)), height))
    {
        c.putF((o0 + 0x4u), (fadd(height, half)));
        if (((c.u32((self + 0x2C8u)) == 1u) || (c.u32((self + 0x2C8u)) == 2u)))
        {
            c.unset(o4, 0x80u);
            {
                {
                    c.putF(o4, 1.0f);
                    c.putF((o4 + 0x4u), 1.0f);
                    c.putF((o4 + 0x8u), 1.0f);
                    c.putF((o4 + 0xCu), 1.0f);
                }
                self_2 = (o4 + 0x10u);
                {
                    c.putQuad(self_2, vf0);
                }
                self_3 = (o4 + 0x20u);
                {
                    c.putQuad(self_3, vf0);
                }
                self_4 = (o4 + 0x30u);
                {
                    c.putF(self_4, 1.0f);
                    c.putF((self_4 + 0x4u), 1.0f);
                    c.putF((self_4 + 0x8u), 1.0f);
                    c.putF((self_4 + 0xCu), 1.0f);
                }
                c.putF((o4 + 0x40u), 1.0f);
                c.put32((o4 + 0x44u), 0);
                c.put32((o4 + 0x48u), 0);
                c.put8((o4 + 0x4Cu), (-1));
                c.put8((o4 + 0x4Du), 0u);
                c.put8((o4 + 0x4Eu), 0u);
                c.put8((o4 + 0x4Fu), 0xFFu);
                c.put32((o4 + 0x50u), 0x0u);
                self_5 = (o4 + 0x60u);
                {
                    c.putQuad(self_5, vf0);
                }
                c.put16((o4 + 0x70u), 0u);
                c.put16((o4 + 0x72u), 0u);
                c.put8((o4 + 0x74u), 0u);
                c.put32((o4 + 0x78u), 0x0u);
            }
            {
                c.putQuad(o5, vf0);
            }
            {
                c.putQuad(o6, vf0);
            }
            if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
            {
                c.putF((o5 + 0x8u), 0.0f);
                c.putF((o5 + 0x4u), c.f32((o5 + 0x8u)));
                c.putF(o5, c.f32((o5 + 0x4u)));
            }
            else
            {
                c.putF((o5 + 0x8u), 0.0f);
                c.putF(o5, c.f32((o5 + 0x8u)));
                c.call(0x1F8180u, 0x2E2A70u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
                t3 = c.f0();
                c.putF((o5 + 0x4u), t3);
            }
            {
                if (o6 != o0)
                {
                    c.putF(o6, c.f32(o0));
                    c.putF((o6 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((o6 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t4 = o6;
            }
            c.putF((o6 + 0x4u), (fadd(height, 0.65f)));
            self_6 = (o4 + 0x20u);
            {
                if (self_6 != o6)
                {
                    c.putF(self_6, c.f32(o6));
                    c.putF((self_6 + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o6 + 0x8u)));
                }
                t5 = self_6;
            }
            self_7 = (o4 + 0x10u);
            {
                if (self_7 != o5)
                {
                    c.putF(self_7, c.f32(o5));
                    c.putF((self_7 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t6 = self_7;
            }
            if (static_cast<int32_t>(c.s8((self + 0x2C0u))) != (-1))
            {
                c.call(0x306528u, 0x2E2B00u, {I(static_cast<uint32_t>(c.s8((self + 0x2C0u)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x2C1u))), 1)))), I(0x0u), I(o4), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((o4 + 0x74u), c.u8((self + 0x2D6u)));
                c.call(0x306528u, 0x2E2B30u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o4), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            if (c.u32((self + 0x2C8u)) != 2u)
            {
                c.call(0x2FBE50u, 0x2E2B58u, {I(self)}); // espWork::kill
                goto done;
            }
        }
        if (c.u32((self + 0x2C8u)) == 3u)
        {
            c.call(0x2FBE50u, 0x2E2B58u, {I(self)}); // espWork::kill
            goto done;
        }
        c.putF((self + 0x124u), fmul(c.f32((self + 0x124u)), c.f32((self + 0x2B0u))));
        c.putF((self + 0x128u), fmul(c.f32((self + 0x128u)), fneg(c.f32((self + 0x2B4u)))));
        c.putF((self + 0x12Cu), fmul(c.f32((self + 0x12Cu)), c.f32((self + 0x2B0u))));
        vx = c.f32((self + 0x124u));
        vy = c.f32((self + 0x128u));
        vz = c.f32((self + 0x12Cu));
        {
            c.putF(o7, vx);
            c.putF((o7 + 0x4u), vy);
            c.putF((o7 + 0x8u), vz);
            c.putF((o7 + 0xCu), 1.0f);
        }
        {
            c.call(0x1F7E28u, 0x2E2BACu, {I(o7)}); // capVu0LengthSq
            t8 = c.f0();
        }
        if (flt(fsqrt(t8), 0.1f))
        {
            c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 1u);
            c.putF((self + 0x12Cu), 0.0f);
            c.putF((self + 0x128u), c.f32((self + 0x12Cu)));
            c.putF((self + 0x124u), c.f32((self + 0x128u)));
            c.putF((self + 0x13Cu), 0.0f);
            c.putF((self + 0x138u), c.f32((self + 0x13Cu)));
            c.putF((self + 0x134u), c.f32((self + 0x138u)));
            c.putF((self + 0x180u), 0.0f);
            c.putF((self + 0x17Cu), c.f32((self + 0x180u)));
            c.putF((self + 0x178u), c.f32((self + 0x17Cu)));
        }
    }
    c.call(0x2B5FC8u, 0x2E2C34u, {I(self), I(o0)}); // cNode::setWorldTranslation
done:
    return c.leave();
}

// esp02::checkGroundOnce (Pos_followGround)
template <class Env>
bool f2E2C50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // ground
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // normal
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32((self + 0x2CCu)) & 2u) != 0))
    {
        c.unset(o0, 0x10u);
        c.call(0x2B6160u, 0x2E2C7Cu, {I(o0), I(self)}); // cNode::getWorldTranslation
        {
            vf4 = c.quad(o0);
            c.putQuad(o1, vf4);
        }
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        {
            c.putQuad(o3, vf0);
        }
        {
            c.putQuad(o4, vf0);
        }
        c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
        c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 11.0f));
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x2E2CFCu, {I(o1), I(o2), I(o3), I(o4), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.putF((self + 0x2D0u), c.f32((o3 + 0x4u)));
            c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 2u);
        }
    }
    if ((c.u32((self + 0x2CCu)) & 2u) != 0)
    {
        c.call(0x2E28F0u, 0x2E2D2Cu, {I(self)}, {c.f32((self + 0x2D0u))}); // esp02::hitGround
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp02::checkGround (cOmBase_dropTestB)
template <class Env>
bool f2E2D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // ground
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // normal
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2E2D5Cu, {I(o0), I(self)}); // cNode::getWorldTranslation
    {
        vf4 = c.quad(o0);
        c.putQuad(o1, vf4);
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o2, vf4);
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        c.putQuad(o4, vf0);
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
    c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 11.0f));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2E2DDCu, {I(o1), I(o2), I(o3), I(o4), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2E28F0u, 0x2E2DECu, {I(self)}, {c.f32((o3 + 0x4u))}); // esp02::hitGround
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp02::checkWall (func_002E2E00)
template <class Env>
bool f2E2E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // next
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // hit
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // normal
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xB0u; // param
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o12 = sp + 0xA0u; // place
    [[maybe_unused]] const uint32_t o13 = sp + 0x90u; // dir
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // a class value handed over
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // a class value handed over
    [[maybe_unused]] const uint32_t o16 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x30u; // rotSpeed
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    float s{};
    uint32_t t4{};
    float s_2{};
    __m128i g5{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    float t7{};
    uint32_t self_6{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t t9{};
    float lengthSq{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    float length{};
    float x{};
    float t10{};
    float r{};
    float t11{};
    float s_3{};
    uint32_t t12{};
    float s_4{};
    __m128i g13{};
    float rate{};
    float t14{};
    float s_5{};
    float s_6{};
    uint32_t t15{};
    float s_7{};
    __m128i g16{};
    uint32_t t17{};
    uint32_t t18{};
    float s_8{};
    float s_9{};
    uint32_t t19{};
    float s_10{};
    __m128i g20{};
    uint32_t t21{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    float s_11{};
    uint32_t t22{};
    float s_12{};
    __m128i g23{};
    float t24{};
    float t25{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    c.unset(o4, 0x10u);
    c.call(0x2B6160u, 0x2E2E44u, {I(o4), I(self)}); // cNode::getWorldTranslation
    vx = c.f32((self + 0x124u));
    vy = c.f32((self + 0x128u));
    vz = c.f32((self + 0x12Cu));
    {
        c.putF(o5, vx);
        c.putF((o5 + 0x4u), vy);
        c.putF((o5 + 0x8u), vz);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        {
            c.putQuad(o7, vf0);
        }
        vf4 = c.quad(o4);
        vf5 = c.quad(o5);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o7, vf4);
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o2 != o6)
        {
            c.putF(o2, c.f32(o6));
            c.putF((o2 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t1 = o2;
    }
    {
        if (((((!feq(c.f32(o4), c.f32(o2))) || (!feq(c.f32((o4 + 0x4u)), c.f32((o2 + 0x4u))))) || (!feq(c.f32((o4 + 0x8u)), c.f32((o2 + 0x8u))))) || (!feq(c.f32((o4 + 0xCu)), c.f32((o2 + 0xCu))))))
        {
            t2 = 0u;
            goto end10;
        }
        t2 = 1u;
    }
end10:;
    if (t2 != 0)
    {
        goto done;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2E2F44u, {I(o2), I(o4), I(o1), I(o3), I(3u), I(0x24u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        goto done;
    }
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o9, vf4);
        }
        s = 0.1f;
        {
            s_2 = s;
            {
                vf4 = c.quad(o9);
                g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g5));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o9, vf4);
            }
            t4 = o9;
        }
        {
            vf4 = c.quad(t4);
            c.putQuad(o8, vf4);
        }
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o8);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t6 = o1;
    }
    c.call(0x2B5FC8u, 0x2E2FA0u, {I(self), I(o1)}); // cNode::setWorldTranslation
    if (((c.u32((self + 0x2C8u)) == 1u) || (c.u32((self + 0x2C8u)) == 2u)))
    {
        c.unset(o10, 0x80u);
        {
            {
                c.putF(o10, 1.0f);
                c.putF((o10 + 0x4u), 1.0f);
                c.putF((o10 + 0x8u), 1.0f);
                c.putF((o10 + 0xCu), 1.0f);
            }
            self_2 = (o10 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (o10 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (o10 + 0x30u);
            {
                c.putF(self_4, 1.0f);
                c.putF((self_4 + 0x4u), 1.0f);
                c.putF((self_4 + 0x8u), 1.0f);
                c.putF((self_4 + 0xCu), 1.0f);
            }
            c.putF((o10 + 0x40u), 1.0f);
            c.put32((o10 + 0x44u), 0);
            c.put32((o10 + 0x48u), 0);
            c.put8((o10 + 0x4Cu), (-1));
            c.put8((o10 + 0x4Du), 0u);
            c.put8((o10 + 0x4Eu), 0u);
            c.put8((o10 + 0x4Fu), 0xFFu);
            c.put32((o10 + 0x50u), 0x0u);
            self_5 = (o10 + 0x60u);
            {
                c.putQuad(self_5, vf0);
            }
            c.put16((o10 + 0x70u), 0u);
            c.put16((o10 + 0x72u), 0u);
            c.put8((o10 + 0x74u), 0u);
            c.put32((o10 + 0x78u), 0x0u);
        }
        {
            c.putQuad(o11, vf0);
        }
        if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
        {
            c.putF((o11 + 0x8u), 0.0f);
            c.putF((o11 + 0x4u), c.f32((o11 + 0x8u)));
            c.putF(o11, c.f32((o11 + 0x4u)));
        }
        else
        {
            c.putF((o11 + 0x8u), 0.0f);
            c.putF(o11, c.f32((o11 + 0x8u)));
            c.call(0x1F8180u, 0x2E3080u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
            t7 = c.f0();
            c.putF((o11 + 0x4u), t7);
        }
        c.unset(o12, 0x10u);
        c.call(0x2B6160u, 0x2E3090u, {I(o12), I(self)}); // cNode::getWorldTranslation
        self_6 = (o10 + 0x20u);
        {
            if (self_6 != o12)
            {
                c.putF(self_6, c.f32(o12));
                c.putF((self_6 + 0x4u), c.f32((o12 + 0x4u)));
                c.putF((self_6 + 0x8u), c.f32((o12 + 0x8u)));
            }
            t8 = self_6;
        }
        self_7 = (o10 + 0x10u);
        {
            if (self_7 != o11)
            {
                c.putF(self_7, c.f32(o11));
                c.putF((self_7 + 0x4u), c.f32((o11 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o11 + 0x8u)));
            }
            t9 = self_7;
        }
        if (flt(0.98f, c.f32((o3 + 0x4u))))
        {
            if (static_cast<int32_t>(c.s8((self + 0x2C0u))) != (-1))
            {
                c.call(0x306528u, 0x2E313Cu, {I(static_cast<uint32_t>(c.s8((self + 0x2C0u)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x2C1u))), 1)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((o10 + 0x74u), c.u8((self + 0x2D6u)));
                c.call(0x306528u, 0x2E313Cu, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            if (static_cast<int32_t>(c.s8((self + 0x2C2u))) != (-1))
            {
                c.call(0x306528u, 0x2E313Cu, {I(static_cast<uint32_t>(c.s8((self + 0x2C2u)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x2C3u))), 1)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((o10 + 0x74u), c.u8((self + 0x2D7u)));
                c.call(0x306528u, 0x2E3168u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        if (c.u32((self + 0x2C8u)) != 2u)
        {
            c.call(0x2FBE50u, 0x2E3190u, {I(self)}); // espWork::kill
            goto done;
        }
    }
    if (c.u32((self + 0x2C8u)) == 3u)
    {
        c.call(0x2FBE50u, 0x2E3190u, {I(self)}); // espWork::kill
        goto done;
    }
    lengthSq = (fadd((fadd((fmul(c.f32((self + 0x124u)), c.f32((self + 0x124u)))), (fmul(c.f32((self + 0x128u)), c.f32((self + 0x128u)))))), (fmul(c.f32((self + 0x12Cu)), c.f32((self + 0x12Cu))))));
    vx_2 = c.f32((self + 0x124u));
    vy_2 = c.f32((self + 0x128u));
    vz_2 = c.f32((self + 0x12Cu));
    {
        c.putF(o5, vx_2);
        c.putF((o5 + 0x4u), vy_2);
        c.putF((o5 + 0x8u), vz_2);
    }
    vx_3 = c.f32((self + 0x124u));
    vy_3 = c.f32((self + 0x128u));
    vz_3 = c.f32((self + 0x12Cu));
    {
        c.putF(o13, vx_3);
        c.putF((o13 + 0x4u), vy_3);
        c.putF((o13 + 0x8u), vz_3);
        c.putF((o13 + 0xCu), 1.0f);
    }
    x = lengthSq;
    {
        t11 = fsqrt(x);
        r = t11;
        t10 = r;
    }
    length = t10;
    s_3 = (-1.0f);
    {
        s_4 = s_3;
        {
            vf4 = c.quad(o13);
            g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
            vf5 = hold(_mm_castsi128_ps(g13));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o13, vf4);
        }
        t12 = o13;
    }
    {
        vf4 = c.quad(o3);
        c.putQuad(o14, vf4);
    }
    {
        vf4 = c.quad(o13);
        c.putQuad(o15, vf4);
    }
    {
        t14 = (fadd((fadd((fmul(c.f32(o14), c.f32(o15))), (fmul(c.f32((o14 + 0x4u)), c.f32((o15 + 0x4u)))))), (fmul(c.f32((o14 + 0x8u)), c.f32((o15 + 0x8u))))));
    }
    rate = t14;
    s_5 = (fmul(rate, 2.0f));
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o18, vf4);
        }
        s_6 = s_5;
        {
            s_7 = s_6;
            {
                vf4 = c.quad(o18);
                g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_7)));
                vf5 = hold(_mm_castsi128_ps(g16));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o18, vf4);
            }
            t15 = o18;
        }
        {
            vf4 = c.quad(t15);
            c.putQuad(o17, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o17);
            c.putQuad(o19, vf4);
        }
        {
            vf4 = c.quad(o19);
            vf5 = c.quad(o5);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o19, vf4);
            t17 = o19;
        }
        {
            vf4 = c.quad(t17);
            c.putQuad(o16, vf4);
        }
    }
    {
        if (o0 != o16)
        {
            c.putF(o0, c.f32(o16));
            c.putF((o0 + 0x4u), c.f32((o16 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o16 + 0x8u)));
        }
        t18 = o0;
    }
    length = fmul(length, c.f32((self + 0x2B4u)));
    s_8 = length;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o21, vf4);
        }
        s_9 = s_8;
        {
            s_10 = s_9;
            {
                vf4 = c.quad(o21);
                g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_10)));
                vf5 = hold(_mm_castsi128_ps(g20));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o21, vf4);
            }
            t19 = o21;
        }
        {
            vf4 = c.quad(t19);
            c.putQuad(o20, vf4);
        }
    }
    {
        if (o13 != o20)
        {
            c.putF(o13, c.f32(o20));
            c.putF((o13 + 0x4u), c.f32((o20 + 0x4u)));
            c.putF((o13 + 0x8u), c.f32((o20 + 0x8u)));
        }
        t21 = o13;
    }
    vx_4 = c.f32((self + 0x178u));
    vy_4 = c.f32((self + 0x17Cu));
    vz_4 = c.f32((self + 0x180u));
    {
        c.putF(o22, vx_4);
        c.putF((o22 + 0x4u), vy_4);
        c.putF((o22 + 0x8u), vz_4);
        c.putF((o22 + 0xCu), 1.0f);
    }
    s_11 = (-0.8f);
    {
        s_12 = s_11;
        {
            vf4 = c.quad(o22);
            g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_12)));
            vf5 = hold(_mm_castsi128_ps(g23));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o22, vf4);
        }
        t22 = o22;
    }
    {
        c.call(0x1F7E28u, 0x2E3334u, {I(o13)}); // capVu0LengthSq
        t25 = c.f0();
    }
    if (flt(fsqrt(t25), 0.05f))
    {
        c.put32((self + 0x2CCu), c.u32((self + 0x2CCu)) | 1u);
        c.putF((self + 0x12Cu), 0.0f);
        c.putF((self + 0x128u), c.f32((self + 0x12Cu)));
        c.putF((self + 0x124u), c.f32((self + 0x128u)));
        c.putF((self + 0x13Cu), 0.0f);
        c.putF((self + 0x138u), c.f32((self + 0x13Cu)));
        c.putF((self + 0x134u), c.f32((self + 0x138u)));
        c.putF((self + 0x180u), 0.0f);
        c.putF((self + 0x17Cu), c.f32((self + 0x180u)));
        c.putF((self + 0x178u), c.f32((self + 0x17Cu)));
    }
    else
    {
        c.putF((self + 0x124u), c.f32(o13));
        c.putF((self + 0x128u), c.f32((o13 + 0x4u)));
        c.putF((self + 0x12Cu), c.f32((o13 + 0x8u)));
        c.putF((self + 0x178u), c.f32(o22));
        c.putF((self + 0x17Cu), c.f32((o22 + 0x4u)));
        c.putF((self + 0x180u), c.f32((o22 + 0x8u)));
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

// ---- ntb/src/esp02.cpp

// esp02::~esp02 (esp02__dtor)
template <class Env>
bool f2E3458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E238u);
    c.call(0x2FBE28u, 0x2E3474u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp03.cpp

// esp03::esp03 (esp03__ctor)
template <class Env>
bool f2E3480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x2FBCC8u, 0x2E3494u, {I(self)}); // espBase::espBase
        c.put32((self + 0xF0u), 0x44E960u);
        c.put32((self + 0x2B0u), 0);
        c.put32((self + 0x2B4u), 0);
        c.put32((self + 0x2B8u), 0);
        c.put32((self + 0x2BCu), 0x0u);
        c.put32((self + 0x2C0u), 0x0u);
        c.putF((self + 0x2D4u), 1.0f);
        c.put32((self + 0x2C4u), 0x0u);
        c.put32((self + 0x2C8u), 0x0u);
        c.putF((self + 0x2D8u), 0.0f);
        c.putF((self + 0x2DCu), 0.0f);
    }
    c.put32((self + 0xF0u), 0x44E300u);
    c.put32((self + 0x2BCu), 0x0u);
    c.put32((self + 0x30Cu), 0x0u);
    c.put32((self + 0x324u), 0x0u);
    c.put32((self + 0x330u), 0x0u);
    c.put32((self + 0x334u), 0x0u);
    c.put32((self + 0x338u), 0x0u);
    c.put32((self + 0x33Cu), 0x0u);
done:
    c.returnI(self);
    return c.leave();
}

// esp03::~esp03 (BufOwner_deletingDtor)
template <class Env>
bool f2E3500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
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
    uint32_t p_7{};
    uint32_t t7{};
    uint32_t p_8{};
    uint32_t t8{};
    uint32_t p_9{};
    uint32_t t9{};
    uint32_t p_10{};
    uint32_t t10{};
    uint32_t p_11{};
    uint32_t t11{};
    uint32_t p_12{};
    uint32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E300u);
    if (c.u32((self + 0x330u)) != 0)
    {
        p = c.u32((self + 0x330u));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2E3538u, {I(t1), I(c.u32((self + 0x330u)))}); // cHeap::free
    }
    if (c.u32((self + 0x334u)) != 0)
    {
        p_3 = c.u32((self + 0x334u));
        {
            p_4 = p_3;
            {
                t4 = (p_4 - 0x20u);
            }
            t3 = c.u32(t4);
        }
        c.call(0x2A9680u, 0x2E354Cu, {I(t3), I(c.u32((self + 0x334u)))}); // cHeap::free
    }
    if (c.u32((self + 0x338u)) != 0)
    {
        p_5 = c.u32((self + 0x338u));
        {
            p_6 = p_5;
            {
                t6 = (p_6 - 0x20u);
            }
            t5 = c.u32(t6);
        }
        c.call(0x2A9680u, 0x2E3560u, {I(t5), I(c.u32((self + 0x338u)))}); // cHeap::free
    }
    if (c.u32((self + 0x33Cu)) != 0)
    {
        p_7 = c.u32((self + 0x33Cu));
        {
            p_8 = p_7;
            {
                t8 = (p_8 - 0x20u);
            }
            t7 = c.u32(t8);
        }
        c.call(0x2A9680u, 0x2E3574u, {I(t7), I(c.u32((self + 0x33Cu)))}); // cHeap::free
    }
    if (c.u32((self + 0x324u)) != 0)
    {
        p_9 = c.u32((self + 0x324u));
        {
            p_10 = p_9;
            {
                t10 = (p_10 - 0x20u);
            }
            t9 = c.u32(t10);
        }
        c.call(0x2A9680u, 0x2E3588u, {I(t9), I(c.u32((self + 0x324u)))}); // cHeap::free
    }
    if (c.u32((self + 0x30Cu)) != 0)
    {
        p_11 = c.u32((self + 0x30Cu));
        {
            p_12 = p_11;
            {
                t12 = (p_12 - 0x20u);
            }
            t11 = c.u32(t12);
        }
        c.call(0x2A9680u, 0x2E359Cu, {I(t11), I(c.u32((self + 0x30Cu)))}); // cHeap::free
    }
    c.call(0x2EBC50u, 0x2E35A8u, {I(self), I(how)}); // espStrip::~espStrip
done:
    return c.leave();
}

// esp03::setup (func_002E35C0)
template <class Env>
bool f2E35C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // radius
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pParam{};
    int32_t layerNum{};
    int32_t sideNum{};
    uint32_t quadNum{};
    uint32_t size{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    float vx{};
    uint32_t self_3{};
    float vx_2{};
    float vy{};
    uint32_t self_4{};
    float vy_2{};
    uint32_t self_5{};
    float vx_3{};
    float vy_3{};
    uint32_t self_6{};
    float vx_4{};
    uint32_t self_7{};
    float vx_5{};
    float vy_4{};
    uint32_t self_8{};
    float vy_5{};
    uint32_t self_9{};
    float vx_6{};
    float vy_6{};
    uint32_t self_10{};
    float vx_7{};
    uint32_t self_11{};
    float vx_8{};
    uint32_t self_12{};
    float vx_9{};
    float vy_7{};
    uint32_t self_13{};
    float vy_8{};
    uint32_t self_14{};
    float vx_10{};
    float vy_9{};
    uint32_t self_15{};
    float vx_11{};
    uint32_t self_16{};
    float vx_12{};
    float vy_10{};
    uint32_t self_17{};
    float vy_11{};
    uint32_t self_18{};
    float vx_13{};
    float vy_12{};
    uint32_t self_19{};
    float vx_14{};
    uint32_t self_20{};
    float vx_15{};
    uint32_t self_21{};
    float vx_16{};
    float vy_13{};
    uint32_t self_22{};
    float vy_14{};
    uint32_t self_23{};
    float vx_17{};
    float vy_15{};
    uint32_t self_24{};
    float vx_18{};
    uint32_t self_25{};
    float vx_19{};
    float vy_16{};
    uint32_t self_26{};
    float vy_17{};
    uint32_t self_27{};
    float vx_20{};
    float vy_18{};
    uint32_t self_28{};
    float vx_21{};
    uint32_t self_29{};
    float vx_22{};
    uint32_t self_30{};
    float vx_23{};
    float vy_19{};
    uint32_t self_31{};
    float vy_20{};
    uint32_t self_32{};
    float vx_24{};
    float vy_21{};
    uint32_t self_33{};
    float vx_25{};
    uint32_t self_34{};
    float vx_26{};
    float vy_22{};
    uint32_t self_35{};
    float vy_23{};
    uint32_t self_36{};
    float vx_27{};
    float vy_24{};
    uint32_t self_37{};
    float vx_28{};
    uint32_t self_38{};
    uint32_t self_39{};
    uint32_t self_40{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t no{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    float y0{};
    float ang0{};
    float t7{};
    float t8{};
    float ang1{};
    float y1{};
    float t9{};
    float t10{};
    float radius0{};
    float t11{};
    float t12{};
    float radius1{};
    float t13{};
    float t14{};
    int32_t k{};
    [[maybe_unused]] uint32_t once2{};
    float angle0{};
    float sin0{};
    float t15{};
    float t16{};
    float cos0{};
    float t17{};
    float t18{};
    float angle1{};
    float sin1{};
    float t19{};
    float t20{};
    float cos1{};
    float t21{};
    float t22{};
    float angle2{};
    float sin2{};
    float t23{};
    float t24{};
    float cos2{};
    float t25{};
    float t26{};
    float angle3{};
    float sin3{};
    float t27{};
    float t28{};
    float cos3{};
    float t29{};
    float t30{};
    int32_t t31{};
    float vx_29{};
    float vy_25{};
    float vz{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t t34{};
    float vx_30{};
    float vy_26{};
    float vz_2{};
    uint32_t t35{};
    uint32_t t36{};
    int32_t t37{};
    float vx_31{};
    float vy_27{};
    float vz_3{};
    uint32_t t38{};
    uint32_t t39{};
    int32_t t40{};
    float vx_32{};
    float vy_28{};
    float vz_4{};
    uint32_t t41{};
    uint32_t t42{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    layerNum = 6;
    sideNum = 6;
    c.putF((self + 0x2F0u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    c.putF((self + 0x2F4u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
    c.put32((self + 0x2F8u), static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))), 1))));
    c.put8((self + 0x328u), static_cast<uint8_t>(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du))) != 0));
    c.put32((self + 0x32Cu), static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))));
    c.put32((self + 0x308u), 2u);
    c.put32((self + 0x320u), 3u);
    c.put32((self + 0x2F8u), 0x12u);
    c.put32((self + 0x300u), 0x10u);
    c.put32((self + 0x304u), 8u);
    quadNum = static_cast<uint32_t>((mul(layerNum, sideNum)));
    c.put32((self + 0x310u), (quadNum * 4u));
    c.put32((self + 0x31Cu), quadNum);
    c.put32((self + 0x318u), (quadNum * 2u));
    c.put32((self + 0x314u), ((c.u32((self + 0x31Cu)) * c.u32((self + 0x320u))) * 6u));
    c.put32((self + 0x2FCu), ((c.u32((self + 0x304u)) * c.u32((self + 0x308u))) * 6u));
    size = (((c.u32((self + 0x2FCu)) + c.u32((self + 0x314u))) * 0x20u) + 0xF0u);
    c.call(0x30EE08u, 0x2E36BCu, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x330u), t1);
    if (!(c.u32((self + 0x330u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E36D4u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x334u), t2);
    if (!(c.u32((self + 0x334u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E36F8u, {I(((c.u32((self + 0x2F8u)) * c.u32((self + 0x308u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2BCu), t3);
    if (!(c.u32((self + 0x2BCu)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E3720u, {I((((c.u32((self + 0x2F8u)) * 2u) + c.u32((self + 0x320u))) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x30Cu), t4);
    if (!(c.u32((self + 0x30Cu)) != 0))
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x2F4u), 0.1f);
    c.putF((self + 0x2F0u), c.f32((self + 0x2F4u)));
    self_2 = c.u32((self + 0x30Cu));
    vx = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_2, vx);
        c.putF((self_2 + 0x4u), 0.0f);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (c.u32((self + 0x30Cu)) + 0x10u);
    vx_2 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_3, vx_2);
        c.putF((self_3 + 0x4u), vy);
        c.putF((self_3 + 0x8u), 0.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (c.u32((self + 0x30Cu)) + 0x20u);
    vy_2 = c.f32((self + 0x2F4u));
    {
        c.putF(self_4, 0.0f);
        c.putF((self_4 + 0x4u), vy_2);
        c.putF((self_4 + 0x8u), 0.0f);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    self_5 = (c.u32((self + 0x30Cu)) + 0x30u);
    vx_3 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_3 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_5, vx_3);
        c.putF((self_5 + 0x4u), vy_3);
        c.putF((self_5 + 0x8u), 0.0f);
        c.putF((self_5 + 0xCu), 1.0f);
    }
    self_6 = (c.u32((self + 0x30Cu)) + 0x40u);
    vx_4 = c.f32((self + 0x2F0u));
    {
        c.putF(self_6, vx_4);
        c.putF((self_6 + 0x4u), 0.0f);
        c.putF((self_6 + 0x8u), 0.0f);
        c.putF((self_6 + 0xCu), 1.0f);
    }
    self_7 = (c.u32((self + 0x30Cu)) + 0x50u);
    vx_5 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_4 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_7, vx_5);
        c.putF((self_7 + 0x4u), vy_4);
        c.putF((self_7 + 0x8u), 0.0f);
        c.putF((self_7 + 0xCu), 1.0f);
    }
    self_8 = (c.u32((self + 0x30Cu)) + 0x60u);
    vy_5 = fneg(c.f32((self + 0x2F4u)));
    {
        c.putF(self_8, 0.0f);
        c.putF((self_8 + 0x4u), vy_5);
        c.putF((self_8 + 0x8u), 0.0f);
        c.putF((self_8 + 0xCu), 1.0f);
    }
    self_9 = (c.u32((self + 0x30Cu)) + 0x70u);
    vx_6 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_6 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_9, vx_6);
        c.putF((self_9 + 0x4u), vy_6);
        c.putF((self_9 + 0x8u), 0.0f);
        c.putF((self_9 + 0xCu), 1.0f);
    }
    self_10 = (c.u32((self + 0x30Cu)) + 0x80u);
    vx_7 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_10, vx_7);
        c.putF((self_10 + 0x4u), 0.0f);
        c.putF((self_10 + 0x8u), 0.0f);
        c.putF((self_10 + 0xCu), 1.0f);
    }
    self_11 = (c.u32((self + 0x30Cu)) + 0x90u);
    vx_8 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_11, vx_8);
        c.putF((self_11 + 0x4u), 0.0f);
        c.putF((self_11 + 0x8u), 0.0f);
        c.putF((self_11 + 0xCu), 1.0f);
    }
    self_12 = (c.u32((self + 0x30Cu)) + 0xA0u);
    vx_9 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_7 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_12, vx_9);
        c.putF((self_12 + 0x4u), vy_7);
        c.putF((self_12 + 0x8u), 0.0f);
        c.putF((self_12 + 0xCu), 1.0f);
    }
    self_13 = (c.u32((self + 0x30Cu)) + 0xB0u);
    vy_8 = c.f32((self + 0x2F4u));
    {
        c.putF(self_13, 0.0f);
        c.putF((self_13 + 0x4u), vy_8);
        c.putF((self_13 + 0x8u), 0.0f);
        c.putF((self_13 + 0xCu), 1.0f);
    }
    self_14 = (c.u32((self + 0x30Cu)) + 0xC0u);
    vx_10 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_9 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_14, vx_10);
        c.putF((self_14 + 0x4u), vy_9);
        c.putF((self_14 + 0x8u), 0.0f);
        c.putF((self_14 + 0xCu), 1.0f);
    }
    self_15 = (c.u32((self + 0x30Cu)) + 0xD0u);
    vx_11 = c.f32((self + 0x2F0u));
    {
        c.putF(self_15, vx_11);
        c.putF((self_15 + 0x4u), 0.0f);
        c.putF((self_15 + 0x8u), 0.0f);
        c.putF((self_15 + 0xCu), 1.0f);
    }
    self_16 = (c.u32((self + 0x30Cu)) + 0xE0u);
    vx_12 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_10 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_16, vx_12);
        c.putF((self_16 + 0x4u), vy_10);
        c.putF((self_16 + 0x8u), 0.0f);
        c.putF((self_16 + 0xCu), 1.0f);
    }
    self_17 = (c.u32((self + 0x30Cu)) + 0xF0u);
    vy_11 = fneg(c.f32((self + 0x2F4u)));
    {
        c.putF(self_17, 0.0f);
        c.putF((self_17 + 0x4u), vy_11);
        c.putF((self_17 + 0x8u), 0.0f);
        c.putF((self_17 + 0xCu), 1.0f);
    }
    self_18 = (c.u32((self + 0x30Cu)) + 0x100u);
    vx_13 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_12 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_18, vx_13);
        c.putF((self_18 + 0x4u), vy_12);
        c.putF((self_18 + 0x8u), 0.0f);
        c.putF((self_18 + 0xCu), 1.0f);
    }
    self_19 = (c.u32((self + 0x30Cu)) + 0x110u);
    vx_14 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_19, vx_14);
        c.putF((self_19 + 0x4u), 0.0f);
        c.putF((self_19 + 0x8u), 0.0f);
        c.putF((self_19 + 0xCu), 1.0f);
    }
    self_20 = (c.u32((self + 0x30Cu)) + 0x120u);
    vx_15 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_20, vx_15);
        c.putF((self_20 + 0x4u), 0.0f);
        c.putF((self_20 + 0x8u), 0.0f);
        c.putF((self_20 + 0xCu), 1.0f);
    }
    self_21 = (c.u32((self + 0x30Cu)) + 0x130u);
    vx_16 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_13 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_21, vx_16);
        c.putF((self_21 + 0x4u), vy_13);
        c.putF((self_21 + 0x8u), 0.0f);
        c.putF((self_21 + 0xCu), 1.0f);
    }
    self_22 = (c.u32((self + 0x30Cu)) + 0x140u);
    vy_14 = c.f32((self + 0x2F4u));
    {
        c.putF(self_22, 0.0f);
        c.putF((self_22 + 0x4u), vy_14);
        c.putF((self_22 + 0x8u), 0.0f);
        c.putF((self_22 + 0xCu), 1.0f);
    }
    self_23 = (c.u32((self + 0x30Cu)) + 0x150u);
    vx_17 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_15 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_23, vx_17);
        c.putF((self_23 + 0x4u), vy_15);
        c.putF((self_23 + 0x8u), 0.0f);
        c.putF((self_23 + 0xCu), 1.0f);
    }
    self_24 = (c.u32((self + 0x30Cu)) + 0x160u);
    vx_18 = c.f32((self + 0x2F0u));
    {
        c.putF(self_24, vx_18);
        c.putF((self_24 + 0x4u), 0.0f);
        c.putF((self_24 + 0x8u), 0.0f);
        c.putF((self_24 + 0xCu), 1.0f);
    }
    self_25 = (c.u32((self + 0x30Cu)) + 0x170u);
    vx_19 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_16 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_25, vx_19);
        c.putF((self_25 + 0x4u), vy_16);
        c.putF((self_25 + 0x8u), 0.0f);
        c.putF((self_25 + 0xCu), 1.0f);
    }
    self_26 = (c.u32((self + 0x30Cu)) + 0x180u);
    vy_17 = fneg(c.f32((self + 0x2F4u)));
    {
        c.putF(self_26, 0.0f);
        c.putF((self_26 + 0x4u), vy_17);
        c.putF((self_26 + 0x8u), 0.0f);
        c.putF((self_26 + 0xCu), 1.0f);
    }
    self_27 = (c.u32((self + 0x30Cu)) + 0x190u);
    vx_20 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_18 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_27, vx_20);
        c.putF((self_27 + 0x4u), vy_18);
        c.putF((self_27 + 0x8u), 0.0f);
        c.putF((self_27 + 0xCu), 1.0f);
    }
    self_28 = (c.u32((self + 0x30Cu)) + 0x1A0u);
    vx_21 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_28, vx_21);
        c.putF((self_28 + 0x4u), 0.0f);
        c.putF((self_28 + 0x8u), 0.0f);
        c.putF((self_28 + 0xCu), 1.0f);
    }
    c.putF((self + 0x2F4u), 0.075f);
    c.putF((self + 0x2F0u), c.f32((self + 0x2F4u)));
    self_29 = (c.u32((self + 0x30Cu)) + 0x1B0u);
    vx_22 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_29, vx_22);
        c.putF((self_29 + 0x4u), 0.0f);
        c.putF((self_29 + 0x8u), 0.0f);
        c.putF((self_29 + 0xCu), 1.0f);
    }
    self_30 = (c.u32((self + 0x30Cu)) + 0x1C0u);
    vx_23 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_19 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_30, vx_23);
        c.putF((self_30 + 0x4u), vy_19);
        c.putF((self_30 + 0x8u), 0.0f);
        c.putF((self_30 + 0xCu), 1.0f);
    }
    self_31 = (c.u32((self + 0x30Cu)) + 0x1D0u);
    vy_20 = c.f32((self + 0x2F4u));
    {
        c.putF(self_31, 0.0f);
        c.putF((self_31 + 0x4u), vy_20);
        c.putF((self_31 + 0x8u), 0.0f);
        c.putF((self_31 + 0xCu), 1.0f);
    }
    self_32 = (c.u32((self + 0x30Cu)) + 0x1E0u);
    vx_24 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_21 = (fdiv(c.f32((self + 0x2F4u)), 1.414f));
    {
        c.putF(self_32, vx_24);
        c.putF((self_32 + 0x4u), vy_21);
        c.putF((self_32 + 0x8u), 0.0f);
        c.putF((self_32 + 0xCu), 1.0f);
    }
    self_33 = (c.u32((self + 0x30Cu)) + 0x1F0u);
    vx_25 = c.f32((self + 0x2F0u));
    {
        c.putF(self_33, vx_25);
        c.putF((self_33 + 0x4u), 0.0f);
        c.putF((self_33 + 0x8u), 0.0f);
        c.putF((self_33 + 0xCu), 1.0f);
    }
    self_34 = (c.u32((self + 0x30Cu)) + 0x200u);
    vx_26 = (fdiv(c.f32((self + 0x2F0u)), 1.414f));
    vy_22 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_34, vx_26);
        c.putF((self_34 + 0x4u), vy_22);
        c.putF((self_34 + 0x8u), 0.0f);
        c.putF((self_34 + 0xCu), 1.0f);
    }
    self_35 = (c.u32((self + 0x30Cu)) + 0x210u);
    vy_23 = fneg(c.f32((self + 0x2F4u)));
    {
        c.putF(self_35, 0.0f);
        c.putF((self_35 + 0x4u), vy_23);
        c.putF((self_35 + 0x8u), 0.0f);
        c.putF((self_35 + 0xCu), 1.0f);
    }
    self_36 = (c.u32((self + 0x30Cu)) + 0x220u);
    vx_27 = (fdiv(fneg(c.f32((self + 0x2F0u))), 1.414f));
    vy_24 = (fdiv(fneg(c.f32((self + 0x2F4u))), 1.414f));
    {
        c.putF(self_36, vx_27);
        c.putF((self_36 + 0x4u), vy_24);
        c.putF((self_36 + 0x8u), 0.0f);
        c.putF((self_36 + 0xCu), 1.0f);
    }
    self_37 = (c.u32((self + 0x30Cu)) + 0x230u);
    vx_28 = fneg(c.f32((self + 0x2F0u)));
    {
        c.putF(self_37, vx_28);
        c.putF((self_37 + 0x4u), 0.0f);
        c.putF((self_37 + 0x8u), 0.0f);
        c.putF((self_37 + 0xCu), 1.0f);
    }
    self_38 = (c.u32((self + 0x30Cu)) + 0x240u);
    {
        c.putF(self_38, 0.0f);
        c.putF((self_38 + 0x4u), 0.0f);
        c.putF((self_38 + 0x8u), 0.0f);
        c.putF((self_38 + 0xCu), 1.0f);
    }
    self_39 = (c.u32((self + 0x30Cu)) + 0x250u);
    {
        c.putF(self_39, 0.0f);
        c.putF((self_39 + 0x4u), 0.0f);
        c.putF((self_39 + 0x8u), 0.0f);
        c.putF((self_39 + 0xCu), 1.0f);
    }
    self_40 = (c.u32((self + 0x30Cu)) + 0x260u);
    {
        c.putF(self_40, 0.0f);
        c.putF((self_40 + 0x4u), 0.0f);
        c.putF((self_40 + 0x8u), 0.0f);
        c.putF((self_40 + 0xCu), 1.0f);
    }
    c.call(0x30EE08u, 0x2E3D94u, {I((c.u32((self + 0x310u)) * 0x30u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x324u), t5);
    if (!(c.u32((self + 0x324u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x30EE08u, 0x2E3DB0u, {I((c.u32((self + 0x314u)) * 0x10u)), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2C0u), t6);
    if (!(c.u32((self + 0x2C0u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.putF(o0, 0.115f);
    c.putF((o0 + 0x4u), 0.1f);
    c.putF((o0 + 0x8u), 0.075f);
    no = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 3u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = (add((quotient(sub(int32_t{0}, layerNum), 2)), 1));
            once1 = 0u;
            for (;;)
            {
                if (!(j < (add((quotient(layerNum, 2)), 1)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    ang0 = (fdiv((fmul(toFloat((sub(j, 1))), 3.1415927f)), toFloat(layerNum)));
                    c.call(0x1F7D48u, 0x2E3E74u, {}, {ang0}); // Adjust_theta
                    t7 = c.f0();
                    c.call(0x1F7EF0u, 0x2E3E7Cu, {}, {t7}); // capVu0Sin
                    t8 = c.f0();
                    y0 = (fmul(t8, c.f32((o0 + i * 4u))));
                    ang1 = (fdiv((fmul(toFloat(j), 3.1415927f)), toFloat(layerNum)));
                    c.call(0x1F7D48u, 0x2E3EBCu, {}, {ang1}); // Adjust_theta
                    t9 = c.f0();
                    c.call(0x1F7EF0u, 0x2E3EC4u, {}, {t9}); // capVu0Sin
                    t10 = c.f0();
                    y1 = (fmul(t10, c.f32((o0 + i * 4u))));
                    c.call(0x1F7D48u, 0x2E3ED8u, {}, {ang0}); // Adjust_theta
                    t11 = c.f0();
                    c.call(0x1F7FB8u, 0x2E3EE0u, {}, {t11}); // capVu0Cos
                    t12 = c.f0();
                    radius0 = (fmul(t12, c.f32((o0 + i * 4u))));
                    c.call(0x1F7D48u, 0x2E3EF0u, {}, {ang1}); // Adjust_theta
                    t13 = c.f0();
                    c.call(0x1F7FB8u, 0x2E3EF8u, {}, {t13}); // capVu0Cos
                    t14 = c.f0();
                    radius1 = (fmul(t14, c.f32((o0 + i * 4u))));
                    k = 0;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(k < sideNum)) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            angle0 = (fsub((fmul((fdiv((fadd((fadd(toFloat(k), 0.0f)), (fmul(toFloat((j & 1)), 0.5f)))), toFloat(sideNum))), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E3F6Cu, {}, {angle0}); // Adjust_theta
                            t15 = c.f0();
                            c.call(0x1F7EF0u, 0x2E3F74u, {}, {t15}); // capVu0Sin
                            t16 = c.f0();
                            sin0 = t16;
                            c.call(0x1F7D48u, 0x2E3F80u, {}, {angle0}); // Adjust_theta
                            t17 = c.f0();
                            c.call(0x1F7FB8u, 0x2E3F88u, {}, {t17}); // capVu0Cos
                            t18 = c.f0();
                            cos0 = t18;
                            angle1 = (fsub((fmul((fdiv((fadd((fadd(toFloat(k), 0.5f)), (fmul(toFloat((j & 1)), 0.5f)))), toFloat(sideNum))), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E3FC8u, {}, {angle1}); // Adjust_theta
                            t19 = c.f0();
                            c.call(0x1F7EF0u, 0x2E3FD0u, {}, {t19}); // capVu0Sin
                            t20 = c.f0();
                            sin1 = t20;
                            c.call(0x1F7D48u, 0x2E3FDCu, {}, {angle1}); // Adjust_theta
                            t21 = c.f0();
                            c.call(0x1F7FB8u, 0x2E3FE4u, {}, {t21}); // capVu0Cos
                            t22 = c.f0();
                            cos1 = t22;
                            angle2 = (fsub((fmul((fdiv((fadd((fadd(toFloat(k), 1.0f)), (fmul(toFloat((j & 1)), 0.5f)))), toFloat(sideNum))), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E4024u, {}, {angle2}); // Adjust_theta
                            t23 = c.f0();
                            c.call(0x1F7EF0u, 0x2E402Cu, {}, {t23}); // capVu0Sin
                            t24 = c.f0();
                            sin2 = t24;
                            c.call(0x1F7D48u, 0x2E4038u, {}, {angle2}); // Adjust_theta
                            t25 = c.f0();
                            c.call(0x1F7FB8u, 0x2E4040u, {}, {t25}); // capVu0Cos
                            t26 = c.f0();
                            cos2 = t26;
                            angle3 = (fsub((fmul((fdiv((fadd((fadd(toFloat(k), 1.5f)), (fmul(toFloat((j & 1)), 0.5f)))), toFloat(sideNum))), 6.2831855f)), 3.1415927f));
                            c.call(0x1F7D48u, 0x2E4080u, {}, {angle3}); // Adjust_theta
                            t27 = c.f0();
                            c.call(0x1F7EF0u, 0x2E4088u, {}, {t27}); // capVu0Sin
                            t28 = c.f0();
                            sin3 = t28;
                            c.call(0x1F7D48u, 0x2E4094u, {}, {angle3}); // Adjust_theta
                            t29 = c.f0();
                            c.call(0x1F7FB8u, 0x2E409Cu, {}, {t29}); // capVu0Cos
                            t30 = c.f0();
                            cos3 = t30;
                            t31 = no;
                            no = add(t31, 1);
                            t32 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t31) * 16u);
                            vx_29 = (fmul(sin0, radius1));
                            vy_25 = y1;
                            vz = (fmul(cos0, radius1));
                            {
                                c.putF(o1, vx_29);
                                c.putF((o1 + 0x4u), vy_25);
                                c.putF((o1 + 0x8u), vz);
                                c.putF((o1 + 0xCu), 1.0f);
                            }
                            {
                                if (t32 != o1)
                                {
                                    c.putF(t32, c.f32(o1));
                                    c.putF((t32 + 0x4u), c.f32((o1 + 0x4u)));
                                    c.putF((t32 + 0x8u), c.f32((o1 + 0x8u)));
                                }
                                t33 = t32;
                            }
                            t34 = no;
                            no = add(t34, 1);
                            t35 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t34) * 16u);
                            vx_30 = (fmul(sin1, radius0));
                            vy_26 = y0;
                            vz_2 = (fmul(cos1, radius0));
                            {
                                c.putF(o2, vx_30);
                                c.putF((o2 + 0x4u), vy_26);
                                c.putF((o2 + 0x8u), vz_2);
                                c.putF((o2 + 0xCu), 1.0f);
                            }
                            {
                                if (t35 != o2)
                                {
                                    c.putF(t35, c.f32(o2));
                                    c.putF((t35 + 0x4u), c.f32((o2 + 0x4u)));
                                    c.putF((t35 + 0x8u), c.f32((o2 + 0x8u)));
                                }
                                t36 = t35;
                            }
                            t37 = no;
                            no = add(t37, 1);
                            t38 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t37) * 16u);
                            vx_31 = (fmul(sin2, radius1));
                            vy_27 = y1;
                            vz_3 = (fmul(cos2, radius1));
                            {
                                c.putF(o3, vx_31);
                                c.putF((o3 + 0x4u), vy_27);
                                c.putF((o3 + 0x8u), vz_3);
                                c.putF((o3 + 0xCu), 1.0f);
                            }
                            {
                                if (t38 != o3)
                                {
                                    c.putF(t38, c.f32(o3));
                                    c.putF((t38 + 0x4u), c.f32((o3 + 0x4u)));
                                    c.putF((t38 + 0x8u), c.f32((o3 + 0x8u)));
                                }
                                t39 = t38;
                            }
                            t40 = no;
                            no = add(t40, 1);
                            t41 = (c.u32((self + 0x324u)) + static_cast<uint32_t>(t40) * 16u);
                            vx_32 = (fmul(sin3, radius0));
                            vy_28 = y0;
                            vz_4 = (fmul(cos3, radius0));
                            {
                                c.putF(o4, vx_32);
                                c.putF((o4 + 0x4u), vy_28);
                                c.putF((o4 + 0x8u), vz_4);
                                c.putF((o4 + 0xCu), 1.0f);
                            }
                            {
                                if (t41 != o4)
                                {
                                    c.putF(t41, c.f32(o4));
                                    c.putF((t41 + 0x4u), c.f32((o4 + 0x4u)));
                                    c.putF((t41 + 0x8u), c.f32((o4 + 0x8u)));
                                }
                                t42 = t41;
                            }
                        }
                        k = add(k, 1);
                    }
                }
                j = add(j, 1);
            }
        }
        i = i + 1u;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp03::update (func_002E4280)
template <class Env>
bool f2E4280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // start
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // end
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // offset
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x80u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x80u; // dir
    [[maybe_unused]] const uint32_t o18 = sp + 0x90u; // r
    [[maybe_unused]] const uint32_t o19 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x74u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o31 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o40 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o41 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o42 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o43 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o44 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o46 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0x0u; // ballNo
    [[maybe_unused]] const uint32_t o48 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o49 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o50 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o51 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o52 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o53 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o54 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o55 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o56 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o57 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o58 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o59 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t i{};
    uint32_t pParts{};
    uint32_t pStart{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t3{};
    uint32_t pMiddle{};
    uint32_t self_4{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_5{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t6{};
    uint32_t pStart_2{};
    uint32_t self_6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_7{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    uint32_t t9{};
    uint32_t pMiddle_2{};
    uint32_t self_8{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_9{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    uint32_t t12{};
    float lengthXZ{};
    float x{};
    float t13{};
    float r{};
    float t14{};
    float length{};
    float x_2{};
    float t15{};
    float r_2{};
    float t16{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t17{};
    uint32_t t18{};
    float t19{};
    uint32_t t20{};
    uint32_t t21{};
    float t22{};
    uint32_t t23{};
    uint32_t t24{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_10{};
    uint32_t t25{};
    uint32_t pMiddle_3{};
    uint32_t self_11{};
    int32_t no_5{};
    uint32_t t26{};
    uint8_t t27{};
    uint32_t self_12{};
    float vx_5{};
    float vy_5{};
    float vz_5{};
    uint32_t t28{};
    float vx_6{};
    uint32_t self_13{};
    int32_t no_6{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t m{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t pMiddle_4{};
    uint32_t self_14{};
    int32_t no_7{};
    uint32_t t33{};
    uint8_t t34{};
    uint32_t self_15{};
    float vx_7{};
    float vy_6{};
    float vz_6{};
    uint32_t t35{};
    uint32_t self_16{};
    int32_t no_8{};
    uint32_t t36{};
    uint8_t t37{};
    uint32_t m_2{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    float x_3{};
    float t41{};
    float r_3{};
    float t42{};
    float x_4{};
    float t43{};
    float r_4{};
    float t44{};
    uint32_t size{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t45{};
    uint32_t t46{};
    float t47{};
    uint32_t t48{};
    uint32_t t49{};
    float t50{};
    uint32_t t51{};
    uint32_t t52{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t self_17{};
    uint32_t t53{};
    uint32_t pStart_3{};
    uint32_t self_18{};
    int32_t no_9{};
    uint32_t t54{};
    uint8_t t55{};
    uint32_t self_19{};
    float vx_8{};
    float vy_7{};
    float vz_7{};
    uint32_t t56{};
    uint32_t t57{};
    uint32_t pMiddle_5{};
    uint32_t self_20{};
    int32_t no_10{};
    uint32_t t58{};
    uint8_t t59{};
    uint32_t self_21{};
    float vx_9{};
    float vy_8{};
    float vz_8{};
    uint32_t t60{};
    uint32_t t61{};
    float vx_10{};
    uint32_t self_22{};
    int32_t no_11{};
    uint32_t t62{};
    uint8_t t63{};
    uint32_t m_3{};
    uint32_t t64{};
    uint32_t self_23{};
    uint32_t t65{};
    uint32_t pStart_4{};
    uint32_t self_24{};
    int32_t no_12{};
    uint32_t t66{};
    uint8_t t67{};
    uint32_t self_25{};
    float vx_11{};
    float vy_9{};
    float vz_9{};
    uint32_t t68{};
    uint32_t t69{};
    uint32_t pMiddle_6{};
    uint32_t self_26{};
    int32_t no_13{};
    uint32_t t70{};
    uint8_t t71{};
    uint32_t self_27{};
    float vx_12{};
    float vy_10{};
    float vz_10{};
    uint32_t t72{};
    uint32_t t73{};
    uint32_t self_28{};
    int32_t no_14{};
    uint32_t t74{};
    uint8_t t75{};
    uint32_t m_4{};
    uint32_t t76{};
    uint32_t self_29{};
    uint32_t t77{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t pBall{};
    uint32_t no_15{};
    uint32_t no_16{};
    uint32_t t78{};
    uint32_t shapeNo{};
    uint32_t no_17{};
    uint32_t t79{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t self_30{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t t80{};
    uint32_t self_31{};
    uint32_t t81{};
    uint32_t self_32{};
    uint32_t o_3{};
    uint32_t o_4{};
    uint32_t t82{};
    uint32_t self_33{};
    uint32_t t83{};
    uint32_t self_34{};
    uint32_t o_5{};
    uint32_t o_6{};
    uint32_t t84{};
    uint32_t self_35{};
    uint32_t t85{};
    uint32_t self_36{};
    uint32_t o_7{};
    uint32_t o_8{};
    uint32_t t86{};
    uint32_t self_37{};
    uint32_t t87{};
    uint32_t self_38{};
    uint32_t o_9{};
    uint32_t o_10{};
    uint32_t t88{};
    uint32_t self_39{};
    uint32_t t89{};
    uint32_t self_40{};
    uint32_t o_11{};
    uint32_t o_12{};
    uint32_t t90{};
    uint32_t self_41{};
    uint32_t t91{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E42B4u, {I(self)}); // espBase::update
    if (!(c.u32((self + 0x114u)) != 0))
    {
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.unset(o2, 0x40u);
    {
        c.putQuad(o3, vf0);
    }
    switch (c.s32((self + 0x32Cu)))
    {
        case 0:;
        default:;
        self_2 = c.u32((self + 0x114u));
        no = 7;
        c.put32(o4, no);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o4) < c.s32(o6));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end5;
            }
            t1 = 0x0u;
        }
    end5:;
        pStart = t1;
        pParts = pStart;
        self_3 = pParts;
        {
            vx = c.f32((self_3 + 0xB0u));
            vy = c.f32((self_3 + 0xB4u));
            vz = c.f32((self_3 + 0xB8u));
            {
                c.putF(o7, vx);
                c.putF((o7 + 0x4u), vy);
                c.putF((o7 + 0x8u), vz);
                c.putF((o7 + 0xCu), 1.0f);
            }
        }
        {
            if (o0 != o7)
            {
                c.putF(o0, c.f32(o7));
                c.putF((o0 + 0x4u), c.f32((o7 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o7 + 0x8u)));
            }
            t3 = o0;
        }
        self_4 = c.u32((self + 0x114u));
        no_2 = 8;
        c.put32(o4, no_2);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t5 = static_cast<uint8_t>(c.s32(o4) < c.s32(o9));
            }
            if (t5 != 0)
            {
                t4 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end10;
            }
            t4 = 0x0u;
        }
    end10:;
        pMiddle = t4;
        pParts = pMiddle;
        self_5 = pParts;
        {
            vx_2 = c.f32((self_5 + 0xB0u));
            vy_2 = c.f32((self_5 + 0xB4u));
            vz_2 = c.f32((self_5 + 0xB8u));
            {
                c.putF(o10, vx_2);
                c.putF((o10 + 0x4u), vy_2);
                c.putF((o10 + 0x8u), vz_2);
                c.putF((o10 + 0xCu), 1.0f);
            }
        }
        {
            if (o1 != o10)
            {
                c.putF(o1, c.f32(o10));
                c.putF((o1 + 0x4u), c.f32((o10 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o10 + 0x8u)));
            }
            t6 = o1;
        }
        break;
        case 1:;
        self_6 = c.u32((self + 0x114u));
        no_3 = 13;
        c.put32(o4, no_3);
        {
            c.put32(o11, 0);
            c.put32(o12, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(c.s32(o4) < c.s32(o12));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end15;
            }
            t7 = 0x0u;
        }
    end15:;
        pStart_2 = t7;
        pParts = pStart_2;
        self_7 = pParts;
        {
            vx_3 = c.f32((self_7 + 0xB0u));
            vy_3 = c.f32((self_7 + 0xB4u));
            vz_3 = c.f32((self_7 + 0xB8u));
            {
                c.putF(o13, vx_3);
                c.putF((o13 + 0x4u), vy_3);
                c.putF((o13 + 0x8u), vz_3);
                c.putF((o13 + 0xCu), 1.0f);
            }
        }
        {
            if (o0 != o13)
            {
                c.putF(o0, c.f32(o13));
                c.putF((o0 + 0x4u), c.f32((o13 + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o13 + 0x8u)));
            }
            t9 = o0;
        }
        self_8 = c.u32((self + 0x114u));
        no_4 = 14;
        c.put32(o4, no_4);
        {
            c.put32(o14, 0);
            c.put32(o15, static_cast<int32_t>(c.u8((self_8 + 0x2B4u))));
            {
                t11 = static_cast<uint8_t>(c.s32(o4) < c.s32(o15));
            }
            if (t11 != 0)
            {
                t10 = c.u32((c.u32((self_8 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end20;
            }
            t10 = 0x0u;
        }
    end20:;
        pMiddle_2 = t10;
        pParts = pMiddle_2;
        self_9 = pParts;
        {
            vx_4 = c.f32((self_9 + 0xB0u));
            vy_4 = c.f32((self_9 + 0xB4u));
            vz_4 = c.f32((self_9 + 0xB8u));
            {
                c.putF(o16, vx_4);
                c.putF((o16 + 0x4u), vy_4);
                c.putF((o16 + 0x8u), vz_4);
                c.putF((o16 + 0xCu), 1.0f);
            }
        }
        {
            if (o1 != o16)
            {
                c.putF(o1, c.f32(o16));
                c.putF((o1 + 0x4u), c.f32((o16 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o16 + 0x8u)));
            }
            t12 = o1;
        }
        break;
    }
    {
        {
            c.putQuad(o18, vf0);
        }
        vf4 = c.quad(o1);
        vf5 = c.quad(o0);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o18, vf4);
        {
            vf4 = c.quad(o18);
            c.putQuad(o17, vf4);
        }
    }
    x = (fadd((fmul(c.f32(o17), c.f32(o17))), (fmul(c.f32((o17 + 0x8u)), c.f32((o17 + 0x8u))))));
    {
        t14 = fsqrt(x);
        r = t14;
        t13 = r;
    }
    lengthXZ = t13;
    x_2 = (fadd((fadd((fmul(c.f32(o17), c.f32(o17))), (fmul(c.f32((o17 + 0x4u)), c.f32((o17 + 0x4u)))))), (fmul(c.f32((o17 + 0x8u)), c.f32((o17 + 0x8u))))));
    {
        t16 = fsqrt(x_2);
        r_2 = t16;
        t15 = r_2;
    }
    length = t15;
    c.call(0x3A5148u, 0x2E44E8u, {I(c.u32((self + 0x2BCu))), I(c.u32((self + 0x30Cu))), I(((c.u32((self + 0x2F8u)) * 0x80u) >> 3))}); // memcpy
    i = (quotient(c.u32((self + 0x2F8u)), 2u));
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2F8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putF(((c.u32((self + 0x2BCu)) + i * 16u) + 0x8u), length);
        }
        i = i + 1u;
    }
    {
        {
            vf4 = blend<15>(vf4, vf0);
            vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
            vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
            vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
            c.putQuad((o2 + 0x30u), vf4);
            c.putQuad((o2 + 0x20u), vf5);
            c.putQuad((o2 + 0x10u), vf6);
            c.putQuad(o2, vf7);
        }
    }
    c.call(0x1F8180u, 0x2E4558u, {}, {c.f32((o17 + 0x4u)), lengthXZ}); // capVu0Atan2
    t19 = c.f0();
    c.call(0x30A700u, 0x2E4568u, {I(o2), I(o2)}, {fneg(t19)}); // sceVu0RotMatrixX
    c.call(0x1F8180u, 0x2E4574u, {}, {c.f32(o17), c.f32((o17 + 0x8u))}); // capVu0Atan2
    t22 = c.f0();
    c.call(0x30A7B8u, 0x2E4584u, {I(o2), I(o2)}, {t22}); // sceVu0RotMatrixY
    c.call(0x30A538u, 0x2E4590u, {I((o2 + 0x30u)), I(o0)}); // sceVu0CopyVector
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2F8u)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            self_10 = (c.u32((self + 0x2BCu)) + i * 16u);
            {
                c.call(0x30A2B0u, 0x2E45B8u, {I(self_10), I(o2), I(self_10)}); // sceVu0ApplyMatrix
                t25 = self_10;
            }
        }
        i = i + 1u;
    }
    if (c.u32((self + 0x308u)) > 1u)
    {
        switch (c.s32((self + 0x32Cu)))
        {
            case 0:;
            default:;
            self_11 = c.u32((self + 0x114u));
            no_5 = 8;
            c.put32(o4, no_5);
            {
                c.put32(o19, 0);
                c.put32(o20, static_cast<int32_t>(c.u8((self_11 + 0x2B4u))));
                {
                    t27 = static_cast<uint8_t>(c.s32(o4) < c.s32(o20));
                }
                if (t27 != 0)
                {
                    t26 = c.u32((c.u32((self_11 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end41;
                }
                t26 = 0x0u;
            }
        end41:;
            pMiddle_3 = t26;
            pParts = pMiddle_3;
            self_12 = pParts;
            {
                vx_5 = c.f32((self_12 + 0xB0u));
                vy_5 = c.f32((self_12 + 0xB4u));
                vz_5 = c.f32((self_12 + 0xB8u));
                {
                    c.putF(o21, vx_5);
                    c.putF((o21 + 0x4u), vy_5);
                    c.putF((o21 + 0x8u), vz_5);
                    c.putF((o21 + 0xCu), 1.0f);
                }
            }
            {
                if (o0 != o21)
                {
                    c.putF(o0, c.f32(o21));
                    c.putF((o0 + 0x4u), c.f32((o21 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o21 + 0x8u)));
                }
                t28 = o0;
            }
            vx_6 = (-0.05f);
            {
                c.putF(o3, vx_6);
                c.putF((o3 + 0x4u), 0.0f);
                c.putF((o3 + 0x8u), 0.0f);
            }
            self_13 = c.u32((self + 0x114u));
            no_6 = 10;
            c.put32(o4, no_6);
            {
                c.put32(o22, 0);
                c.put32(o23, static_cast<int32_t>(c.u8((self_13 + 0x2B4u))));
                {
                    t30 = static_cast<uint8_t>(c.s32(o4) < c.s32(o23));
                }
                if (t30 != 0)
                {
                    t29 = c.u32((c.u32((self_13 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end47;
                }
                t29 = 0x0u;
            }
        end47:;
            m = (t29 + 0x80u);
            {
                c.call(0x30A2B0u, 0x2E4748u, {I(o3), I(m), I(o3)}); // sceVu0ApplyMatrix
                t31 = o3;
            }
            {
                if (o1 != o3)
                {
                    c.putF(o1, c.f32(o3));
                    c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t32 = o1;
            }
            break;
            case 1:;
            self_14 = c.u32((self + 0x114u));
            no_7 = 14;
            c.put32(o4, no_7);
            {
                c.put32(o24, 0);
                c.put32(o25, static_cast<int32_t>(c.u8((self_14 + 0x2B4u))));
                {
                    t34 = static_cast<uint8_t>(c.s32(o4) < c.s32(o25));
                }
                if (t34 != 0)
                {
                    t33 = c.u32((c.u32((self_14 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end51;
                }
                t33 = 0x0u;
            }
        end51:;
            pMiddle_4 = t33;
            pParts = pMiddle_4;
            self_15 = pParts;
            {
                vx_7 = c.f32((self_15 + 0xB0u));
                vy_6 = c.f32((self_15 + 0xB4u));
                vz_6 = c.f32((self_15 + 0xB8u));
                {
                    c.putF(o26, vx_7);
                    c.putF((o26 + 0x4u), vy_6);
                    c.putF((o26 + 0x8u), vz_6);
                    c.putF((o26 + 0xCu), 1.0f);
                }
            }
            {
                if (o0 != o26)
                {
                    c.putF(o0, c.f32(o26));
                    c.putF((o0 + 0x4u), c.f32((o26 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o26 + 0x8u)));
                }
                t35 = o0;
            }
            {
                c.putF(o3, 0.05f);
                c.putF((o3 + 0x4u), 0.0f);
                c.putF((o3 + 0x8u), 0.0f);
            }
            self_16 = c.u32((self + 0x114u));
            no_8 = 16;
            c.put32(o4, no_8);
            {
                c.put32(o27, 0);
                c.put32(o28, static_cast<int32_t>(c.u8((self_16 + 0x2B4u))));
                {
                    t37 = static_cast<uint8_t>(c.s32(o4) < c.s32(o28));
                }
                if (t37 != 0)
                {
                    t36 = c.u32((c.u32((self_16 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end57;
                }
                t36 = 0x0u;
            }
        end57:;
            m_2 = (t36 + 0x80u);
            {
                c.call(0x30A2B0u, 0x2E4748u, {I(o3), I(m_2), I(o3)}); // sceVu0ApplyMatrix
                t38 = o3;
            }
            {
                if (o1 != o3)
                {
                    c.putF(o1, c.f32(o3));
                    c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t39 = o1;
            }
            break;
        }
        {
            {
                c.putQuad(o30, vf0);
            }
            vf4 = c.quad(o1);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o30, vf4);
            {
                vf4 = c.quad(o30);
                c.putQuad(o29, vf4);
            }
        }
        {
            if (o17 != o29)
            {
                c.putF(o17, c.f32(o29));
                c.putF((o17 + 0x4u), c.f32((o29 + 0x4u)));
                c.putF((o17 + 0x8u), c.f32((o29 + 0x8u)));
            }
            t40 = o17;
        }
        x_3 = (fadd((fmul(c.f32(o17), c.f32(o17))), (fmul(c.f32((o17 + 0x8u)), c.f32((o17 + 0x8u))))));
        {
            t42 = fsqrt(x_3);
            r_3 = t42;
            t41 = r_3;
        }
        lengthXZ = t41;
        x_4 = (fadd((fadd((fmul(c.f32(o17), c.f32(o17))), (fmul(c.f32((o17 + 0x4u)), c.f32((o17 + 0x4u)))))), (fmul(c.f32((o17 + 0x8u)), c.f32((o17 + 0x8u))))));
        {
            t44 = fsqrt(x_4);
            r_4 = t44;
            t43 = r_4;
        }
        length = t43;
        size = ((c.u32((self + 0x2F8u)) * 0x80u) >> 3);
        c.call(0x3A5148u, 0x2E47ECu, {I((c.u32((self + 0x2BCu)) + c.u32((self + 0x2F8u)) * 16u)), I((c.u32((self + 0x30Cu)) + c.u32((self + 0x2F8u)) * 16u)), I(size)}); // memcpy
        i = (quotient(c.u32((self + 0x2F8u)), 2u));
        once2 = 0u;
        for (;;)
        {
            if (!(i < c.u32((self + 0x2F8u)))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.putF(((c.u32((self + 0x2BCu)) + (i + c.u32((self + 0x2F8u))) * 16u) + 0x8u), length);
            }
            i = i + 1u;
        }
        {
            {
                vf4 = blend<15>(vf4, vf0);
                vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                c.putQuad((o2 + 0x30u), vf4);
                c.putQuad((o2 + 0x20u), vf5);
                c.putQuad((o2 + 0x10u), vf6);
                c.putQuad(o2, vf7);
            }
        }
        c.call(0x1F8180u, 0x2E4854u, {}, {c.f32((o17 + 0x4u)), lengthXZ}); // capVu0Atan2
        t47 = c.f0();
        c.call(0x30A700u, 0x2E4864u, {I(o2), I(o2)}, {fneg(t47)}); // sceVu0RotMatrixX
        c.call(0x1F8180u, 0x2E4870u, {}, {c.f32(o17), c.f32((o17 + 0x8u))}); // capVu0Atan2
        t50 = c.f0();
        c.call(0x30A7B8u, 0x2E4880u, {I(o2), I(o2)}, {t50}); // sceVu0RotMatrixY
        c.call(0x30A538u, 0x2E488Cu, {I((o2 + 0x30u)), I(o0)}); // sceVu0CopyVector
        i = 0u;
        once3 = 0u;
        for (;;)
        {
            if (!(i < c.u32((self + 0x2F8u)))) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                self_17 = (c.u32((self + 0x2BCu)) + (i + c.u32((self + 0x2F8u))) * 16u);
                {
                    c.call(0x30A2B0u, 0x2E48BCu, {I(self_17), I(o2), I(self_17)}); // sceVu0ApplyMatrix
                    t53 = self_17;
                }
            }
            i = i + 1u;
        }
    }
    switch (c.s32((self + 0x32Cu)))
    {
        case 0:;
        default:;
        self_18 = c.u32((self + 0x114u));
        no_9 = 7;
        c.put32(o4, no_9);
        {
            c.put32(o31, 0);
            c.put32(o32, static_cast<int32_t>(c.u8((self_18 + 0x2B4u))));
            {
                t55 = static_cast<uint8_t>(c.s32(o4) < c.s32(o32));
            }
            if (t55 != 0)
            {
                t54 = c.u32((c.u32((self_18 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end78;
            }
            t54 = 0x0u;
        }
    end78:;
        pStart_3 = t54;
        pParts = pStart_3;
        t56 = (c.u32((self + 0x30Cu)) + 0x240u);
        self_19 = pParts;
        {
            vx_8 = c.f32((self_19 + 0xB0u));
            vy_7 = c.f32((self_19 + 0xB4u));
            vz_7 = c.f32((self_19 + 0xB8u));
            {
                c.putF(o33, vx_8);
                c.putF((o33 + 0x4u), vy_7);
                c.putF((o33 + 0x8u), vz_7);
                c.putF((o33 + 0xCu), 1.0f);
            }
        }
        {
            if (t56 != o33)
            {
                c.putF(t56, c.f32(o33));
                c.putF((t56 + 0x4u), c.f32((o33 + 0x4u)));
                c.putF((t56 + 0x8u), c.f32((o33 + 0x8u)));
            }
            t57 = t56;
        }
        self_20 = c.u32((self + 0x114u));
        no_10 = 8;
        c.put32(o4, no_10);
        {
            c.put32(o34, 0);
            c.put32(o35, static_cast<int32_t>(c.u8((self_20 + 0x2B4u))));
            {
                t59 = static_cast<uint8_t>(c.s32(o4) < c.s32(o35));
            }
            if (t59 != 0)
            {
                t58 = c.u32((c.u32((self_20 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end83;
            }
            t58 = 0x0u;
        }
    end83:;
        pMiddle_5 = t58;
        pParts = pMiddle_5;
        t60 = (c.u32((self + 0x30Cu)) + 0x250u);
        self_21 = pParts;
        {
            vx_9 = c.f32((self_21 + 0xB0u));
            vy_8 = c.f32((self_21 + 0xB4u));
            vz_8 = c.f32((self_21 + 0xB8u));
            {
                c.putF(o36, vx_9);
                c.putF((o36 + 0x4u), vy_8);
                c.putF((o36 + 0x8u), vz_8);
                c.putF((o36 + 0xCu), 1.0f);
            }
        }
        {
            if (t60 != o36)
            {
                c.putF(t60, c.f32(o36));
                c.putF((t60 + 0x4u), c.f32((o36 + 0x4u)));
                c.putF((t60 + 0x8u), c.f32((o36 + 0x8u)));
            }
            t61 = t60;
        }
        vx_10 = (-0.05f);
        {
            c.putF(o3, vx_10);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
        }
        self_22 = c.u32((self + 0x114u));
        no_11 = 10;
        c.put32(o4, no_11);
        {
            c.put32(o37, 0);
            c.put32(o38, static_cast<int32_t>(c.u8((self_22 + 0x2B4u))));
            {
                t63 = static_cast<uint8_t>(c.s32(o4) < c.s32(o38));
            }
            if (t63 != 0)
            {
                t62 = c.u32((c.u32((self_22 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end89;
            }
            t62 = 0x0u;
        }
    end89:;
        m_3 = (t62 + 0x80u);
        {
            c.call(0x30A2B0u, 0x2E4B38u, {I(o3), I(m_3), I(o3)}); // sceVu0ApplyMatrix
            t64 = o3;
        }
        self_23 = (c.u32((self + 0x30Cu)) + 0x260u);
        {
            if (self_23 != o3)
            {
                c.putF(self_23, c.f32(o3));
                c.putF((self_23 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((self_23 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t65 = self_23;
        }
        break;
        case 1:;
        self_24 = c.u32((self + 0x114u));
        no_12 = 13;
        c.put32(o4, no_12);
        {
            c.put32(o39, 0);
            c.put32(o40, static_cast<int32_t>(c.u8((self_24 + 0x2B4u))));
            {
                t67 = static_cast<uint8_t>(c.s32(o4) < c.s32(o40));
            }
            if (t67 != 0)
            {
                t66 = c.u32((c.u32((self_24 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end93;
            }
            t66 = 0x0u;
        }
    end93:;
        pStart_4 = t66;
        pParts = pStart_4;
        t68 = (c.u32((self + 0x30Cu)) + 0x240u);
        self_25 = pParts;
        {
            vx_11 = c.f32((self_25 + 0xB0u));
            vy_9 = c.f32((self_25 + 0xB4u));
            vz_9 = c.f32((self_25 + 0xB8u));
            {
                c.putF(o41, vx_11);
                c.putF((o41 + 0x4u), vy_9);
                c.putF((o41 + 0x8u), vz_9);
                c.putF((o41 + 0xCu), 1.0f);
            }
        }
        {
            if (t68 != o41)
            {
                c.putF(t68, c.f32(o41));
                c.putF((t68 + 0x4u), c.f32((o41 + 0x4u)));
                c.putF((t68 + 0x8u), c.f32((o41 + 0x8u)));
            }
            t69 = t68;
        }
        self_26 = c.u32((self + 0x114u));
        no_13 = 14;
        c.put32(o4, no_13);
        {
            c.put32(o42, 0);
            c.put32(o43, static_cast<int32_t>(c.u8((self_26 + 0x2B4u))));
            {
                t71 = static_cast<uint8_t>(c.s32(o4) < c.s32(o43));
            }
            if (t71 != 0)
            {
                t70 = c.u32((c.u32((self_26 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end98;
            }
            t70 = 0x0u;
        }
    end98:;
        pMiddle_6 = t70;
        pParts = pMiddle_6;
        t72 = (c.u32((self + 0x30Cu)) + 0x250u);
        self_27 = pParts;
        {
            vx_12 = c.f32((self_27 + 0xB0u));
            vy_10 = c.f32((self_27 + 0xB4u));
            vz_10 = c.f32((self_27 + 0xB8u));
            {
                c.putF(o44, vx_12);
                c.putF((o44 + 0x4u), vy_10);
                c.putF((o44 + 0x8u), vz_10);
                c.putF((o44 + 0xCu), 1.0f);
            }
        }
        {
            if (t72 != o44)
            {
                c.putF(t72, c.f32(o44));
                c.putF((t72 + 0x4u), c.f32((o44 + 0x4u)));
                c.putF((t72 + 0x8u), c.f32((o44 + 0x8u)));
            }
            t73 = t72;
        }
        {
            c.putF(o3, 0.05f);
            c.putF((o3 + 0x4u), 0.0f);
            c.putF((o3 + 0x8u), 0.0f);
        }
        self_28 = c.u32((self + 0x114u));
        no_14 = 16;
        c.put32(o4, no_14);
        {
            c.put32(o45, 0);
            c.put32(o46, static_cast<int32_t>(c.u8((self_28 + 0x2B4u))));
            {
                t75 = static_cast<uint8_t>(c.s32(o4) < c.s32(o46));
            }
            if (t75 != 0)
            {
                t74 = c.u32((c.u32((self_28 + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end104;
            }
            t74 = 0x0u;
        }
    end104:;
        m_4 = (t74 + 0x80u);
        {
            c.call(0x30A2B0u, 0x2E4B38u, {I(o3), I(m_4), I(o3)}); // sceVu0ApplyMatrix
            t76 = o3;
        }
        self_29 = (c.u32((self + 0x30Cu)) + 0x260u);
        {
            if (self_29 != o3)
            {
                c.putF(self_29, c.f32(o3));
                c.putF((self_29 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((self_29 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t77 = self_29;
        }
        break;
    }
    c.put32(o47, 0);
    c.put32((o47 + 0x4u), 1);
    c.put32((o47 + 0x8u), 2);
    j = 0u;
    once4 = 0u;
    for (;;)
    {
        if (!(j < c.u32((self + 0x320u)))) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            pBall = (o47 + j * 4u);
            no_16 = j;
            {
                t78 = (c.u32((self + 0x31Cu)) * (no_16 * 6u));
            }
            no_15 = t78;
            no_17 = static_cast<uint32_t>(c.s32(pBall));
            {
                t79 = (c.u32((self + 0x31Cu)) * (no_17 * 4u));
            }
            shapeNo = t79;
            i = 0u;
            once5 = 0u;
            for (;;)
            {
                if (!(i < c.u32((self + 0x31Cu)))) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    self_30 = (c.u32((self + 0x324u)) + shapeNo * 16u);
                    o = (c.u32((self + 0x30Cu)) + (0x24u + j) * 16u);
                    {
                        {
                            vf4 = c.quad(self_30);
                            c.putQuad(o49, vf4);
                        }
                        o_2 = o;
                        {
                            vf4 = c.quad(o49);
                            vf5 = c.quad(o_2);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o49, vf4);
                            t80 = o49;
                        }
                        {
                            vf4 = c.quad(t80);
                            c.putQuad(o48, vf4);
                        }
                    }
                    self_31 = (c.u32((self + 0x2C0u)) + no_15 * 16u);
                    {
                        if (self_31 != o48)
                        {
                            c.putF(self_31, c.f32(o48));
                            c.putF((self_31 + 0x4u), c.f32((o48 + 0x4u)));
                            c.putF((self_31 + 0x8u), c.f32((o48 + 0x8u)));
                        }
                        t81 = self_31;
                    }
                    self_32 = (c.u32((self + 0x324u)) + (shapeNo + 1u) * 16u);
                    o_3 = (c.u32((self + 0x30Cu)) + (0x24u + j) * 16u);
                    {
                        {
                            vf4 = c.quad(self_32);
                            c.putQuad(o51, vf4);
                        }
                        o_4 = o_3;
                        {
                            vf4 = c.quad(o51);
                            vf5 = c.quad(o_4);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o51, vf4);
                            t82 = o51;
                        }
                        {
                            vf4 = c.quad(t82);
                            c.putQuad(o50, vf4);
                        }
                    }
                    self_33 = (c.u32((self + 0x2C0u)) + (no_15 + 1u) * 16u);
                    {
                        if (self_33 != o50)
                        {
                            c.putF(self_33, c.f32(o50));
                            c.putF((self_33 + 0x4u), c.f32((o50 + 0x4u)));
                            c.putF((self_33 + 0x8u), c.f32((o50 + 0x8u)));
                        }
                        t83 = self_33;
                    }
                    self_34 = (c.u32((self + 0x324u)) + (shapeNo + 2u) * 16u);
                    o_5 = (c.u32((self + 0x30Cu)) + (0x24u + j) * 16u);
                    {
                        {
                            vf4 = c.quad(self_34);
                            c.putQuad(o53, vf4);
                        }
                        o_6 = o_5;
                        {
                            vf4 = c.quad(o53);
                            vf5 = c.quad(o_6);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o53, vf4);
                            t84 = o53;
                        }
                        {
                            vf4 = c.quad(t84);
                            c.putQuad(o52, vf4);
                        }
                    }
                    self_35 = (c.u32((self + 0x2C0u)) + (no_15 + 2u) * 16u);
                    {
                        if (self_35 != o52)
                        {
                            c.putF(self_35, c.f32(o52));
                            c.putF((self_35 + 0x4u), c.f32((o52 + 0x4u)));
                            c.putF((self_35 + 0x8u), c.f32((o52 + 0x8u)));
                        }
                        t85 = self_35;
                    }
                    self_36 = (c.u32((self + 0x324u)) + (shapeNo + 1u) * 16u);
                    o_7 = (c.u32((self + 0x30Cu)) + (0x24u + j) * 16u);
                    {
                        {
                            vf4 = c.quad(self_36);
                            c.putQuad(o55, vf4);
                        }
                        o_8 = o_7;
                        {
                            vf4 = c.quad(o55);
                            vf5 = c.quad(o_8);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o55, vf4);
                            t86 = o55;
                        }
                        {
                            vf4 = c.quad(t86);
                            c.putQuad(o54, vf4);
                        }
                    }
                    self_37 = (c.u32((self + 0x2C0u)) + (no_15 + 3u) * 16u);
                    {
                        if (self_37 != o54)
                        {
                            c.putF(self_37, c.f32(o54));
                            c.putF((self_37 + 0x4u), c.f32((o54 + 0x4u)));
                            c.putF((self_37 + 0x8u), c.f32((o54 + 0x8u)));
                        }
                        t87 = self_37;
                    }
                    self_38 = (c.u32((self + 0x324u)) + (shapeNo + 2u) * 16u);
                    o_9 = (c.u32((self + 0x30Cu)) + (0x24u + j) * 16u);
                    {
                        {
                            vf4 = c.quad(self_38);
                            c.putQuad(o57, vf4);
                        }
                        o_10 = o_9;
                        {
                            vf4 = c.quad(o57);
                            vf5 = c.quad(o_10);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o57, vf4);
                            t88 = o57;
                        }
                        {
                            vf4 = c.quad(t88);
                            c.putQuad(o56, vf4);
                        }
                    }
                    self_39 = (c.u32((self + 0x2C0u)) + (no_15 + 4u) * 16u);
                    {
                        if (self_39 != o56)
                        {
                            c.putF(self_39, c.f32(o56));
                            c.putF((self_39 + 0x4u), c.f32((o56 + 0x4u)));
                            c.putF((self_39 + 0x8u), c.f32((o56 + 0x8u)));
                        }
                        t89 = self_39;
                    }
                    self_40 = (c.u32((self + 0x324u)) + (shapeNo + 3u) * 16u);
                    o_11 = (c.u32((self + 0x30Cu)) + (0x24u + j) * 16u);
                    {
                        {
                            vf4 = c.quad(self_40);
                            c.putQuad(o59, vf4);
                        }
                        o_12 = o_11;
                        {
                            vf4 = c.quad(o59);
                            vf5 = c.quad(o_12);
                            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                            c.putQuad(o59, vf4);
                            t90 = o59;
                        }
                        {
                            vf4 = c.quad(t90);
                            c.putQuad(o58, vf4);
                        }
                    }
                    self_41 = (c.u32((self + 0x2C0u)) + (no_15 + 5u) * 16u);
                    {
                        if (self_41 != o58)
                        {
                            c.putF(self_41, c.f32(o58));
                            c.putF((self_41 + 0x4u), c.f32((o58 + 0x4u)));
                            c.putF((self_41 + 0x8u), c.f32((o58 + 0x8u)));
                        }
                        t91 = self_41;
                    }
                    shapeNo = shapeNo + 4u;
                    no_15 = no_15 + 6u;
                }
                i = i + 1u;
            }
        }
        j = j + 1u;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.setVf(6, vf6);
    c.setVf(7, vf7);
    return c.leave();
}

// esp03::Trans (func_002E4E70)
template <class Env>
bool f2E4E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0xC0u; // w
    [[maybe_unused]] const uint32_t o3 = sp + 0xC4u; // h
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x60u; // no
    [[maybe_unused]] const uint32_t o8 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x64u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x60u; // way
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // r
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x70u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x80u; // r
    [[maybe_unused]] const uint32_t o18 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x60u; // screen
    [[maybe_unused]] const uint32_t o20 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o21 = sp + 0x60u; // screen
    [[maybe_unused]] const uint32_t o22 = sp + 0x70u; // place
    [[maybe_unused]] const uint32_t o23 = sp + 0x60u; // screen
    [[maybe_unused]] const uint32_t o24 = sp + 0x70u; // place
    [[maybe_unused]] const uint32_t o25 = sp + 0x0u; // pReg
    uint32_t self{};
    float rate{};
    uint32_t pointSize{};
    uint32_t size{};
    uint32_t pPacket{};
    uint32_t qwc{};
    uint32_t pRegs{};
    int32_t texNo{};
    int32_t t1{};
    uint64_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    float s{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t6{};
    int32_t t7{};
    uint32_t self_3{};
    float t8{};
    int32_t flag_2{};
    uint8_t t9{};
    uint32_t t10{};
    float ds{};
    float dt{};
    float s_2{};
    float t{};
    uint32_t pPoints{};
    uint32_t t11{};
    int32_t z{};
    uint32_t self_4{};
    int32_t no_2{};
    uint32_t t12{};
    uint8_t t13{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t14{};
    uint32_t self_5{};
    int32_t no_3{};
    uint32_t t15{};
    uint8_t t16{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t o{};
    float length{};
    float t19{};
    float rate_2{};
    float s_3{};
    float s_4{};
    uint32_t t20{};
    float s_5{};
    __m128i g21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    float w{};
    uint32_t i{};
    uint32_t j{};
    int32_t no_4{};
    uint32_t first{};
    int32_t outFlag{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t o_2{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    int32_t x{};
    int32_t y{};
    float u{};
    float v{};
    uint32_t o_3{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    int32_t x_2{};
    int32_t y_2{};
    float u_2{};
    float v_2{};
    float u_3{};
    float v_3{};
    uint32_t o_4{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t x_3{};
    int32_t y_3{};
    float u_4{};
    float v_4{};
    float u_5{};
    float v_5{};
    uint32_t o_5{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    int32_t x_4{};
    int32_t y_4{};
    float u_6{};
    float v_6{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t p{};
    uint32_t o_6{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    int32_t x_5{};
    int32_t y_5{};
    float u_7{};
    float v_7{};
    uint32_t o_7{};
    uint32_t t40{};
    uint32_t t41{};
    uint32_t t42{};
    int32_t x_6{};
    int32_t y_6{};
    float u_8{};
    float v_8{};
    float u_9{};
    float v_9{};
    uint32_t o_8{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    int32_t x_7{};
    int32_t y_7{};
    float u_10{};
    float v_10{};
    float u_11{};
    float v_11{};
    uint32_t o_9{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t t48{};
    int32_t x_8{};
    int32_t y_8{};
    float u_12{};
    float v_12{};
    uint64_t value{};
    uint64_t no_5{};
    uint64_t value_2{};
    uint64_t no_6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    if (((!(c.u32((self + 0x114u)) != 0)) || ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0)))
    {
        goto done;
    }
    rate = 1.0f;
    if (c.u8((self + 0x24Cu)) != 0)
    {
        rate = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
    }
    pointSize = (((c.u32((self + 0x2FCu)) + c.u32((self + 0x314u))) * 0x20u) + 0x30u);
    size = (((c.u32((self + 0x2FCu)) + c.u32((self + 0x314u))) * 0x20u) + 0xC0u);
    if ((c.s32(0x7476B0u) & 1) != 0)
    {
        pPacket = c.u32((self + 0x330u));
    }
    else
    {
        pPacket = c.u32((self + 0x334u));
    }
    qwc = ((size >> 4) - 1u);
    c.put32((pPacket + 0x8u), 0u);
    c.put64(pPacket, static_cast<uint64_t>((0x10000000u | qwc)));
    c.put32((pPacket + 0xCu), (0x50000000u | qwc));
    pRegs = (pPacket + 0x10u);
    c.put64(pRegs, UINT64_C(0x102A400000008007));
    c.put32((pRegs + 0x8u), 0xEu);
    c.put32((pRegs + 0xCu), 0u);
    if ((c.s32((self + 0x11Cu)) & 0x1000) != 0)
    {
        c.put64((pRegs + 0x10u), UINT64_C(0x3000C));
    }
    else
    {
        c.put64((pRegs + 0x10u), UINT64_C(0x5000C));
    }
    c.put64((pRegs + 0x18u), UINT64_C(0x47));
    c.call(0x3002B0u, 0x2E4FF4u, {I(self), I((pRegs + 0x20u))}); // espBase::setAlphaReg
    c.put64((pRegs + 0x30u), UINT64_C(0x0));
    c.put64((pRegs + 0x38u), UINT64_C(0x8));
    c.call(0x151398u, 0x2E5018u, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(1)}); // cVram::load
    t1 = static_cast<int32_t>(c.v0());
    texNo = t1;
    c.call(0x151368u, 0x2E5028u, {I(0x4664A0u), I(texNo)}); // cVram::getTex0
    t2 = static_cast<uint64_t>(c.v0());
    c.put64((pRegs + 0x40u), t2);
    c.put64((pRegs + 0x48u), UINT64_C(0x6));
    c.put64((pRegs + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    c.put64((pRegs + 0x78u), UINT64_C(0x4C));
    c.unset(o0, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o1, 0x10u);
        c.copy(o1, self_2, 0x10u);
        s = 128.0f;
        {
            c.putF(o1, fmul(c.f32(o1), s));
            c.putF((o1 + 0x4u), fmul(c.f32((o1 + 0x4u)), s));
            c.putF((o1 + 0x8u), fmul(c.f32((o1 + 0x8u)), s));
            c.putF((o1 + 0xCu), fmul(c.f32((o1 + 0xCu)), s));
            t4 = o1;
        }
        c.copy(o0, t4, 0x10u);
    }
    {
        if (flt(c.f32(o0), 0.0f))
        {
            c.putF(o0, 0.0f);
        }
        if (flt(c.f32((o0 + 0x4u)), 0.0f))
        {
            c.putF((o0 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o0 + 0x8u)), 0.0f))
        {
            c.putF((o0 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o0 + 0xCu)), 0.0f))
        {
            c.putF((o0 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o0)))
        {
            c.putF(o0, 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0x4u))))
        {
            c.putF((o0 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0x8u))))
        {
            c.putF((o0 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o0 + 0xCu))))
        {
            c.putF((o0 + 0xCu), 255.0f);
        }
    }
    t7 = c.u32((self + 0x114u)) != 0;
    if (t7 != 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 7;
            {
                t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t7 = !(t6 != 0);
    }
    if ((t7 != 0))
    {
        self_3 = c.u32((self + 0x114u));
        {
            t8 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
        }
        c.putF((o0 + 0xCu), fmul(c.f32((o0 + 0xCu)), t8));
    }
    else
    {
        c.putF((o0 + 0xCu), fmul(c.f32((o0 + 0xCu)), rate));
    }
    c.put64((pRegs + 0x50u), ((((static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32(o0)))) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0x4u))))) << 8)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0x8u))))) << 16)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0xCu))))) << 24)) | UINT64_C(0x3F80000000000000)));
    c.put64((pRegs + 0x58u), UINT64_C(0x1));
    flag_2 = c.s32((self + 0x11Cu));
    {
        t9 = static_cast<uint8_t>((flag_2 & 0x80000) == 0);
    }
    c.put64((pRegs + 0x60u), (UINT64_C(0xA0000F8) | (static_cast<uint64_t>(t9) << 32)));
    c.put64((pRegs + 0x68u), UINT64_C(0x4E));
    t10 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
    c.unset(o2, 0x4u);
    c.unset(o3, 0x4u);
    c.call(0x2D5080u, 0x2E52E0u, {I(t10), I(o2), I(o3)}); // getTex0Size
    ds = (fdiv(toFloat((quotient(c.s32(o2), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o2))));
    dt = (fdiv(toFloat((quotient(c.s32(o3), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o3))));
    s_2 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), ds));
    t = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dt));
    if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
    {
        s_2 = fadd(s_2, ds);
        ds = fneg(ds);
    }
    if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
    {
        t = fadd(t, dt);
        dt = fneg(dt);
    }
    pPoints = (pPacket + 0x90u);
    c.put64(pPoints, (((((static_cast<uint64_t>((((pointSize >> 4) - 1u) | 0x8000u)) | UINT64_C(0x0)) | UINT64_C(0x400000000000)) | UINT64_C(0x2D800000000000)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000)));
    c.put32((pPoints + 0x8u), 0xEu);
    c.put32((pPoints + 0xCu), 0u);
    c.unset(o4, 0x40u);
    c.call(0x147528u, 0x2E53F4u, {I(o4), I(c.u32(0x5CAFF0u))}); // MtxCopy
    {
        c.putQuad(o5, vf0);
    }
    if (c.s32((self + 0x32Cu)) == 0)
    {
        c.unset(o6, 0x10u);
        self_4 = c.u32((self + 0x114u));
        no_2 = 8;
        c.put32(o7, no_2);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t13 = static_cast<uint8_t>(c.s32(o7) < c.s32(o9));
            }
            if (t13 != 0)
            {
                t12 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o7)) * 4u));
                goto end12;
            }
            t12 = 0x0u;
        }
    end12:;
        {
            vx = c.f32((t12 + 0xB0u));
            vy = c.f32((t12 + 0xB4u));
            vz = c.f32((t12 + 0xB8u));
            {
                c.putF(o6, vx);
                c.putF((o6 + 0x4u), vy);
                c.putF((o6 + 0x8u), vz);
                c.putF((o6 + 0xCu), 1.0f);
            }
        }
        {
            if (o5 != o6)
            {
                c.putF(o5, c.f32(o6));
                c.putF((o5 + 0x4u), c.f32((o6 + 0x4u)));
                c.putF((o5 + 0x8u), c.f32((o6 + 0x8u)));
            }
            t14 = o5;
        }
    }
    else
    {
        c.unset(o10, 0x10u);
        self_5 = c.u32((self + 0x114u));
        no_3 = 16;
        c.put32(o7, no_3);
        {
            c.put32(o11, 0);
            c.put32(o12, static_cast<int32_t>(c.u8((self_5 + 0x2B4u))));
            {
                t16 = static_cast<uint8_t>(c.s32(o7) < c.s32(o12));
            }
            if (t16 != 0)
            {
                t15 = c.u32((c.u32((self_5 + 0x278u)) + static_cast<uint32_t>(c.s32(o7)) * 4u));
                goto end17;
            }
            t15 = 0x0u;
        }
    end17:;
        {
            vx_2 = c.f32((t15 + 0xB0u));
            vy_2 = c.f32((t15 + 0xB4u));
            vz_2 = c.f32((t15 + 0xB8u));
            {
                c.putF(o10, vx_2);
                c.putF((o10 + 0x4u), vy_2);
                c.putF((o10 + 0x8u), vz_2);
                c.putF((o10 + 0xCu), 1.0f);
            }
        }
        {
            if (o5 != o10)
            {
                c.putF(o5, c.f32(o10));
                c.putF((o5 + 0x4u), c.f32((o10 + 0x4u)));
                c.putF((o5 + 0x8u), c.f32((o10 + 0x8u)));
            }
            t17 = o5;
        }
    }
    if (!feq(c.f32((self + 0x254u)), 0.0f))
    {
        o = (c.u32(0x5CAFF0u) + 0x210u);
        {
            {
                c.putQuad(o14, vf0);
            }
            vf4 = c.quad(o5);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o14, vf4);
            {
                vf4 = c.quad(o14);
                c.putQuad(o13, vf4);
            }
        }
        c.unset(o15, 0x10u);
        c.unset(o16, 0x10u);
        {
            {
                c.putQuad(o17, vf0);
            }
            c.call(0x101E28u, 0x2E54DCu, {I(o13)}); // cVec::magnitude
            t19 = c.f0();
            length = t19;
            if (flt(0.0f, length))
            {
                rate_2 = (fdiv(1.0f, length));
                c.putF(o17, (fmul(c.f32(o13), rate_2)));
                c.putF((o17 + 0x4u), (fmul(c.f32((o13 + 0x4u)), rate_2)));
                c.putF((o17 + 0x8u), (fmul(c.f32((o13 + 0x8u)), rate_2)));
                c.putF((o17 + 0xCu), c.f32((o13 + 0xCu)));
            }
            {
                vf4 = c.quad(o17);
                c.putQuad(o16, vf4);
            }
        }
        s_3 = c.f32((self + 0x254u));
        {
            {
                vf4 = c.quad(o16);
                c.putQuad(o18, vf4);
            }
            s_4 = s_3;
            {
                s_5 = s_4;
                {
                    vf4 = c.quad(o18);
                    g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_5)));
                    vf5 = hold(_mm_castsi128_ps(g21));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o18, vf4);
                }
                t20 = o18;
            }
            {
                vf4 = c.quad(t20);
                c.putQuad(o15, vf4);
            }
        }
        {
            vf4 = c.quad(o5);
            vf5 = c.quad(o15);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o5, vf4);
            t22 = o5;
        }
    }
    c.unset(o19, 0x10u);
    c.call(0x30A2B0u, 0x2E557Cu, {I(o19), I(o4), I(o5)}); // sceVu0ApplyMatrix
    w = c.f32((o19 + 0xCu));
    if (flt(w, 1.0f))
    {
        w = 1.0f;
    }
    z = toInt(w);
    {
        c.putQuad(o20, vf0);
    }
    no_4 = 0;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x308u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            first = (i * c.u32((self + 0x2F8u)));
            j = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(j < c.u32((self + 0x304u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.unset(o21, 0x10u);
                    c.unset(o22, 0x10u);
                    outFlag = 0;
                    o_2 = (c.u32((self + 0x2BCu)) + first * 16u);
                    {
                        if (o20 != o_2)
                        {
                            c.putF(o20, c.f32(o_2));
                            c.putF((o20 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t25 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E5638u, {I(o21), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E5648u, {I(o21), I(o21)}, {c.f32((o21 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E5654u, {I(o22), I(o21)}); // sceVu0FTOI4Vector
                    if (c.s32((o22 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 2;
                    }
                    else
                    {
                        x = (c.s32(o22) >> 4);
                        y = (c.s32((o22 + 0x4u)) >> 4);
                        if (((x < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 2;
                        }
                        else
                        {
                            if (((y < (sub(c.s32(0x586B80u), 1024))) || (y > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 2;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o22)) | (static_cast<uint64_t>(c.s32((o22 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o22 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x28u), UINT64_C(0x5));
                    u = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x10u), (fmul(u, c.f32(0x61B7A8u))));
                    v = t;
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x14u), (fmul(v, c.f32(0x61B7A8u))));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x18u), UINT64_C(0x2));
                    o_3 = (c.u32((self + 0x2BCu)) + (first + 9u) * 16u);
                    {
                        if (o20 != o_3)
                        {
                            c.putF(o20, c.f32(o_3));
                            c.putF((o20 + 0x4u), c.f32((o_3 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_3 + 0x8u)));
                        }
                        t28 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E5764u, {I(o21), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E5774u, {I(o21), I(o21)}, {c.f32((o21 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E5780u, {I(o22), I(o21)}); // sceVu0FTOI4Vector
                    if (c.s32((o22 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 4;
                    }
                    else
                    {
                        x_2 = (c.s32(o22) >> 4);
                        y_2 = (c.s32((o22 + 0x4u)) >> 4);
                        if (((x_2 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_2 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 4;
                        }
                        else
                        {
                            if (((y_2 < (sub(c.s32(0x586B80u), 1024))) || (y_2 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 4;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o22)) | (static_cast<uint64_t>(c.s32((o22 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o22 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x48u), UINT64_C(0x5));
                    u_2 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x30u), (fmul(u_2, c.f32(0x61B7B0u))));
                    v_2 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x34u), (fmul(v_2, c.f32(0x61B7B0u))));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x38u), UINT64_C(0x2));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x48u), UINT64_C(0x5));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o22)) | (static_cast<uint64_t>(c.s32((o22 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o22 + 0x8u)) >> 4)) << 32)));
                    u_3 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x30u), (fmul(u_3, c.f32(0x61B7B0u))));
                    v_3 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x34u), (fmul(v_3, c.f32(0x61B7B0u))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x38u), UINT64_C(0x2));
                    o_4 = (c.u32((self + 0x2BCu)) + (first + 1u) * 16u);
                    {
                        if (o20 != o_4)
                        {
                            c.putF(o20, c.f32(o_4));
                            c.putF((o20 + 0x4u), c.f32((o_4 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_4 + 0x8u)));
                        }
                        t31 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E58DCu, {I(o21), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E58ECu, {I(o21), I(o21)}, {c.f32((o21 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E58F8u, {I(o22), I(o21)}); // sceVu0FTOI4Vector
                    if (c.s32((o22 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 8;
                    }
                    else
                    {
                        x_3 = (c.s32(o22) >> 4);
                        y_3 = (c.s32((o22 + 0x4u)) >> 4);
                        if (((x_3 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_3 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 8;
                        }
                        else
                        {
                            if (((y_3 < (sub(c.s32(0x586B80u), 1024))) || (y_3 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 8;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o22)) | (static_cast<uint64_t>(c.s32((o22 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o22 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x28u), UINT64_C(0x5));
                    u_4 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x10u), (fmul(u_4, c.f32(0x61B7ACu))));
                    v_4 = t;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x14u), (fmul(v_4, c.f32(0x61B7ACu))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x18u), UINT64_C(0x2));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o22)) | (static_cast<uint64_t>(c.s32((o22 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o22 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x28u), UINT64_C(0x5));
                    u_5 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x10u), (fmul(u_5, c.f32(0x61B7ACu))));
                    v_5 = t;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x14u), (fmul(v_5, c.f32(0x61B7ACu))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x18u), UINT64_C(0x2));
                    o_5 = (c.u32((self + 0x2BCu)) + (first + 0xAu) * 16u);
                    {
                        if (o20 != o_5)
                        {
                            c.putF(o20, c.f32(o_5));
                            c.putF((o20 + 0x4u), c.f32((o_5 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_5 + 0x8u)));
                        }
                        t34 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E5A68u, {I(o21), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E5A78u, {I(o21), I(o21)}, {c.f32((o21 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E5A84u, {I(o22), I(o21)}); // sceVu0FTOI4Vector
                    if (c.s32((o22 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 16;
                    }
                    else
                    {
                        x_4 = (c.s32(o22) >> 4);
                        y_4 = (c.s32((o22 + 0x4u)) >> 4);
                        if (((x_4 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_4 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 16;
                        }
                        else
                        {
                            if (((y_4 < (sub(c.s32(0x586B80u), 1024))) || (y_4 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 16;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o22)) | (static_cast<uint64_t>(c.s32((o22 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o22 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x48u), UINT64_C(0x5));
                    u_6 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x30u), (fmul(u_6, c.f32(0x61B7B4u))));
                    v_6 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x34u), (fmul(v_6, c.f32(0x61B7B4u))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x38u), UINT64_C(0x2));
                    if (outFlag != 0)
                    {
                        c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x48u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x48u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x48u), UINT64_C(0xD));
                    }
                    no_4 = add(no_4, 3);
                    first = first + 1u;
                }
                j = j + 1u;
            }
        }
        i = i + 1u;
    }
    i = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x320u)))) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            first = ((c.u32((self + 0x31Cu)) * 6u) * i);
            j = 0u;
            once3 = 0u;
            for (;;)
            {
                if (!(j < c.u32((self + 0x31Cu)))) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    c.unset(o23, 0x10u);
                    c.unset(o24, 0x10u);
                    outFlag = 0;
                    p = ((j * 6u) + first);
                    o_6 = (c.u32((self + 0x2C0u)) + p * 16u);
                    {
                        if (o20 != o_6)
                        {
                            c.putF(o20, c.f32(o_6));
                            c.putF((o20 + 0x4u), c.f32((o_6 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_6 + 0x8u)));
                        }
                        t37 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E5C80u, {I(o23), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E5C90u, {I(o23), I(o23)}, {c.f32((o23 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E5C9Cu, {I(o24), I(o23)}); // sceVu0FTOI4Vector
                    if (c.s32((o24 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 2;
                    }
                    else
                    {
                        x_5 = (c.s32(o24) >> 4);
                        y_5 = (c.s32((o24 + 0x4u)) >> 4);
                        if (((x_5 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_5 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 2;
                        }
                        else
                        {
                            if (((y_5 < (sub(c.s32(0x586B80u), 1024))) || (y_5 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 2;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x28u), UINT64_C(0x5));
                    u_7 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x10u), (fmul(u_7, c.f32(0x61B7A8u))));
                    v_7 = t;
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x14u), (fmul(v_7, c.f32(0x61B7A8u))));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x18u), UINT64_C(0x2));
                    o_7 = (c.u32((self + 0x2C0u)) + (p + 1u) * 16u);
                    {
                        if (o20 != o_7)
                        {
                            c.putF(o20, c.f32(o_7));
                            c.putF((o20 + 0x4u), c.f32((o_7 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_7 + 0x8u)));
                        }
                        t40 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E5DB4u, {I(o23), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E5DC4u, {I(o23), I(o23)}, {c.f32((o23 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E5DD0u, {I(o24), I(o23)}); // sceVu0FTOI4Vector
                    if (c.s32((o24 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 4;
                    }
                    else
                    {
                        x_6 = (c.s32(o24) >> 4);
                        y_6 = (c.s32((o24 + 0x4u)) >> 4);
                        if (((x_6 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_6 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 4;
                        }
                        else
                        {
                            if (((y_6 < (sub(c.s32(0x586B80u), 1024))) || (y_6 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 4;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x48u), UINT64_C(0x5));
                    u_8 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x30u), (fmul(u_8, c.f32(0x61B7B0u))));
                    v_8 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x34u), (fmul(v_8, c.f32(0x61B7B0u))));
                    c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x38u), UINT64_C(0x2));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x48u), UINT64_C(0x5));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    u_9 = s_2;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x30u), (fmul(u_9, c.f32(0x61B7B0u))));
                    v_9 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x34u), (fmul(v_9, c.f32(0x61B7B0u))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x38u), UINT64_C(0x2));
                    o_8 = (c.u32((self + 0x2C0u)) + (p + 2u) * 16u);
                    {
                        if (o20 != o_8)
                        {
                            c.putF(o20, c.f32(o_8));
                            c.putF((o20 + 0x4u), c.f32((o_8 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_8 + 0x8u)));
                        }
                        t43 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E5F2Cu, {I(o23), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E5F3Cu, {I(o23), I(o23)}, {c.f32((o23 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E5F48u, {I(o24), I(o23)}); // sceVu0FTOI4Vector
                    if (c.s32((o24 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 8;
                    }
                    else
                    {
                        x_7 = (c.s32(o24) >> 4);
                        y_7 = (c.s32((o24 + 0x4u)) >> 4);
                        if (((x_7 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_7 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 8;
                        }
                        else
                        {
                            if (((y_7 < (sub(c.s32(0x586B80u), 1024))) || (y_7 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 8;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x28u), UINT64_C(0x5));
                    u_10 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x10u), (fmul(u_10, c.f32(0x61B7ACu))));
                    v_10 = t;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x14u), (fmul(v_10, c.f32(0x61B7ACu))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x18u), UINT64_C(0x2));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x28u), UINT64_C(0x5));
                    u_11 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x10u), (fmul(u_11, c.f32(0x61B7ACu))));
                    v_11 = t;
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x14u), (fmul(v_11, c.f32(0x61B7ACu))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x18u), UINT64_C(0x2));
                    o_9 = (c.u32((self + 0x2C0u)) + (p + 5u) * 16u);
                    {
                        if (o20 != o_9)
                        {
                            c.putF(o20, c.f32(o_9));
                            c.putF((o20 + 0x4u), c.f32((o_9 + 0x4u)));
                            c.putF((o20 + 0x8u), c.f32((o_9 + 0x8u)));
                        }
                        t46 = o20;
                    }
                    c.call(0x30A2B0u, 0x2E60BCu, {I(o23), I(o4), I(o20)}); // sceVu0ApplyMatrix
                    c.call(0x30A468u, 0x2E60CCu, {I(o23), I(o23)}, {c.f32((o23 + 0xCu))}); // sceVu0DivVector
                    c.call(0x30A570u, 0x2E60D8u, {I(o24), I(o23)}); // sceVu0FTOI4Vector
                    if (c.s32((o24 + 0x8u)) < 0)
                    {
                        outFlag = outFlag | 16;
                    }
                    else
                    {
                        x_8 = (c.s32(o24) >> 4);
                        y_8 = (c.s32((o24 + 0x4u)) >> 4);
                        if (((x_8 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_8 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                        {
                            outFlag = outFlag | 16;
                        }
                        else
                        {
                            if (((y_8 < (sub(c.s32(0x586B80u), 1024))) || (y_8 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                            {
                                outFlag = outFlag | 16;
                            }
                        }
                    }
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x48u), UINT64_C(0x5));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o24)) | (static_cast<uint64_t>(c.s32((o24 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o24 + 0x8u)) >> 4)) << 32)));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x48u), UINT64_C(0x5));
                    u_12 = (fadd(s_2, ds));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x30u), (fmul(u_12, c.f32(0x61B7B4u))));
                    v_12 = (fadd(t, dt));
                    c.putF(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x34u), (fmul(v_12, c.f32(0x61B7B4u))));
                    c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x38u), UINT64_C(0x2));
                    if (outFlag != 0)
                    {
                        c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>(no_4) * 64u) + 0x48u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 1))) * 64u) + 0x48u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x28u), UINT64_C(0xD));
                        c.put64(((pPoints + static_cast<uint32_t>((add(no_4, 2))) * 64u) + 0x48u), UINT64_C(0xD));
                    }
                    no_4 = add(no_4, 3);
                }
                j = j + 1u;
            }
        }
        i = i + 1u;
    }
    c.put32(o25, ((pPacket + static_cast<uint32_t>(no_4) * 64u) + 0xA0u));
    value = UINT64_C(0xA0000F8);
    no_5 = UINT64_C(0x4E);
    {
        c.put64(c.u32(o25), value);
        c.put64((c.u32(o25) + 0x8u), no_5);
        c.put32(o25, c.u32(o25) + (static_cast<uint32_t>(2) * 8u));
    }
    value_2 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
    no_6 = UINT64_C(0x4C);
    {
        c.put64(c.u32(o25), value_2);
        c.put64((c.u32(o25) + 0x8u), no_6);
        c.put32(o25, c.u32(o25) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x2FF748u, 0x2E62C8u, {I(self), I(z), I(pPacket), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp04.cpp

// esp04::~esp04 (OwnerObj_destroyOwned)
template <class Env>
bool f2E6368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E538u);
    if (c.u32((self + 0x2B0u)) != 0)
    {
        c.call(0x312708u, 0x2E639Cu, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
    }
    c.call(0x2FBE28u, 0x2E63A8u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// esp04::createModel (func_002E63C0)
template <class Env>
bool f2E63C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pModel
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // texture
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x4u);
    c.unset(o1, 0x4u);
    c.call(0x306C78u, 0x2E63E8u, {I(0x741DC8u), I(c.s32((self + 0x2B4u))), I(o0), I(o1)}); // cEspModel::getModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.call(0x2D9F68u, 0x2E6404u, {I(self), I(0x44E3B0u), I(c.s32((self + 0x2B4u)))}); // printEffErr
        result = 0;
        goto done;
    }
    c.call(0x30FA98u, 0x2E6414u, {I(0x500u), I(0xFFFFu)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2B0u), t2);
    if (!(c.u32((self + 0x2B0u)) != 0))
    {
        c.call(0x2D9F68u, 0x2E6430u, {I(self), I(0x44E3D8u)}); // printEffErr
        result = 0;
        goto done;
    }
    t3 = c.u32((self + 0x2B0u));
    t4 = c.u32((t3 + 0x214u)); // the table of cObjTestSet
    c.callAt(c.u32((t4 + 0x44u)), 0x2E644Cu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x40u))))}); // Initialize__11cObjTestSet
    t5 = static_cast<int32_t>(c.v0());
    if (!(t5 != 0))
    {
        c.call(0x2D9F68u, 0x2E6494u, {I(self), I(0x44E3F8u)}); // printEffErr
        c.call(0x312708u, 0x2E649Cu, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    c.call(0x149738u, 0x2E6478u, {I(c.u32((self + 0x2B0u))), I(c.u32(o0)), I(c.u32(o1)), I8(0u), I8(0u)}); // cModel::setupModel
    t6 = static_cast<int32_t>(c.v0());
    if (!(t6 != 0))
    {
        c.call(0x2D9F68u, 0x2E6494u, {I(self), I(0x44E418u)}); // printEffErr
        c.call(0x312708u, 0x2E649Cu, {I(c.u32((self + 0x2B0u)))}); // ReleaseObj
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp04::setup (func_002E64B0)
template <class Env>
bool f2E64B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    uint32_t self_2{};
    float vx{};
    float vy{};
    uint32_t self_3{};
    uint32_t t1{};
    float s{};
    __m128i g2{};
    uint32_t pEst{};
    uint32_t t3{};
    uint32_t pEst_2{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t self_4{};
    uint32_t t7{};
    uint32_t self_5{};
    uint32_t t8{};
    uint32_t self_6{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2E8u), c.f32((pParam + 0x40u)));
    c.put32((self + 0x2B4u), static_cast<int32_t>(c.u8((c.u32((self + 0x110u)) + 0x12Eu))));
    c.put32((self + 0x2D4u), static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x16Cu))));
    c.put32((self + 0x2D8u), static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x170u))));
    c.put8((self + 0x2E4u), static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x174u))));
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
    self_2 = (self + 0x2C0u);
    vx = c.f32((c.u32((self + 0x110u)) + 0x13Cu));
    vy = c.f32((c.u32((self + 0x110u)) + 0x140u));
    {
        c.putF(self_2, vx);
        c.putF((self_2 + 0x4u), vy);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (self + 0x2C0u);
    {
        s = 0.1f;
        {
            vf4 = c.quad(self_3);
            g2 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
            vf5 = hold(_mm_castsi128_ps(g2));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(self_3, vf4);
        }
        t1 = self_3;
    }
    c.put8((self + 0x2D0u), c.s8((c.u32((self + 0x110u)) + 0x18Cu)));
    c.put8((self + 0x2D1u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du))));
    c.put8((self + 0x2D2u), c.s8((c.u32((self + 0x110u)) + 0x18Eu)));
    c.put8((self + 0x2D3u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu))));
    c.put8((self + 0x2E5u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x190u))));
    c.put8((self + 0x2E6u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x191u))));
    c.put8((self + 0x2E7u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x192u))));
    if (static_cast<int32_t>(c.s8((self + 0x2D0u))) != (-1))
    {
        c.call(0x306030u, 0x2E65BCu, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D1u))), 1)))}); // espSys::getEst
        t3 = static_cast<uint32_t>(c.v0());
        pEst = t3;
        if (!(pEst != 0))
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E438u), I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I(static_cast<int32_t>(c.u8((self + 0x2D1u))))}); // printEffErr
            result = 0;
            goto done;
        }
        if (c.s32(pEst) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E460u), I(static_cast<int32_t>(c.s8((self + 0x2D0u)))), I(static_cast<int32_t>(c.u8((self + 0x2D1u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    else
    {
        if (!(c.u8((self + 0x2E6u)) != 0))
        {
            c.call(0x2D9F68u, 0x2E66B0u, {I(self), I(0x44E498u), I(static_cast<int32_t>(c.u8((self + 0x2E6u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    if (static_cast<int32_t>(c.s8((self + 0x2D2u))) != (-1))
    {
        c.call(0x306030u, 0x2E6640u, {I(0x7419A0u), I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I((add(static_cast<int32_t>(c.u8((self + 0x2D3u))), 1)))}); // espSys::getEst
        t4 = static_cast<uint32_t>(c.v0());
        pEst_2 = t4;
        if (!(pEst_2 != 0))
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E4B8u), I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I(static_cast<int32_t>(c.u8((self + 0x2D3u))))}); // printEffErr
            result = 0;
            goto done;
        }
        if (c.s32(pEst_2) != 0x545345)
        {
            c.call(0x2D9F68u, 0x2E6684u, {I(self), I(0x44E4E0u), I(static_cast<int32_t>(c.s8((self + 0x2D2u)))), I(static_cast<int32_t>(c.u8((self + 0x2D3u))))}); // printEffErr
            result = 0;
            goto done;
        }
    }
    else
    {
        if (!(c.u8((self + 0x2E7u)) != 0))
        {
            c.call(0x2D9F68u, 0x2E66B0u, {I(self), I(0x44E518u), I(static_cast<int32_t>(c.u8((self + 0x2E7u))))}); // printEffErr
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
    c.call(0x2E63C0u, 0x2E6708u, {I(self)}); // esp04::createModel
    t5 = static_cast<int32_t>(c.v0());
    if (!(t5 != 0))
    {
        result = 0;
        goto done;
    }
    if (!(c.u32((self + 0x2B0u)) != 0))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-1073741825));
    t6 = (c.u32((self + 0x2B0u)) + 0xF0u);
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2E6738u, {I(o0), I(self)}); // cNode::getWorldTranslation
    self_4 = c.u32(t6);
    {
        if (self_4 != o0)
        {
            c.putF(self_4, c.f32(o0));
            c.putF((self_4 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t7 = self_4;
    }
    c.unset(o1, 0x10u);
    c.call(0x2B62E0u, 0x2E6764u, {I(o1), I(self)}); // cNode::getLocalScale
    c.putF((o1 + 0x8u), c.f32(o1));
    c.call(0x2B61D8u, 0x2E6778u, {I(self), I(o1)}); // cNode::setLocalScale
    self_5 = (c.u32((self + 0x2B0u)) + 0x110u);
    {
        if (self_5 != o1)
        {
            c.putF(self_5, c.f32(o1));
            c.putF((self_5 + 0x4u), c.f32((o1 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o1 + 0x8u)));
        }
        t8 = self_5;
    }
    c.unset(o2, 0x10u);
    c.call(0x2B60D0u, 0x2E67ACu, {I(o2), I(self)}); // cNode::getWorldRotation
    self_6 = (c.u32((self + 0x2B0u)) + 0x100u);
    {
        if (self_6 != o2)
        {
            c.putF(self_6, c.f32(o2));
            c.putF((self_6 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((self_6 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t9 = self_6;
    }
    c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
    c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
    c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
    if ((c.s32((self + 0x11Cu)) & 0x80000) != 0)
    {
        c.call(0x14E778u, 0x2E6824u, {I(c.u32((self + 0x2B0u))), I(UINT64_C(0x51011))}); // cObj::setTestReg
    }
    t10 = c.u32((self + 0x2B0u));
    c.put32((t10 + 0x254u), c.u32((t10 + 0x254u)) | 0x8000000u);
    t11 = c.u32((self + 0x2B0u));
    t12 = c.u32((t11 + 0x214u)); // the table of cObjTestSet
    c.callAt(c.u32((t12 + 0x54u)), 0x2E6850u, {I(t11 + static_cast<uint32_t>(c.s16((t12 + 0x50u))))}); // Move__11cObjTestSet
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// esp04::update (func_002E6868)
template <class Env>
bool f2E6868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t t6{};
    float t7{};
    float rate{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E6884u, {I(self)}); // espBase::update
    if (!((c.u32((self + 0x2DCu)) & 1u) != 0))
    {
        switch (c.u32((self + 0x2D4u)))
        {
            case 0u:;
            c.call(0x2E6EE8u, 0x2E68C4u, {I(self)}); // esp04::checkGroundOnce
            break;
            case 1u:;
            c.call(0x2E6FD8u, 0x2E68D4u, {I(self)}); // esp04::checkGround
            break;
            case 2u:;
            c.call(0x2E7098u, 0x2E68E4u, {I(self)}); // esp04::checkWall
            break;
            default:;
            c.call(0x2FBE50u, 0x2E68F4u, {I(self)}); // espWork::kill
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
    t2 = c.u32((self + 0x2B0u)) != 0;
    if (t2 != 0)
    {
        c.call(0x2FB060u, 0x2E6944u, {I(self)}); // isEspUsed
        t1 = static_cast<uint8_t>(c.v0());
        t2 = t1 != 0;
    }
    if ((t2 != 0))
    {
        t3 = (c.u32((self + 0x2B0u)) + 0xF0u);
        c.unset(o0, 0x10u);
        c.call(0x2B6160u, 0x2E6958u, {I(o0), I(self)}); // cNode::getWorldTranslation
        self_2 = c.u32(t3);
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t4 = self_2;
        }
        c.unset(o1, 0x10u);
        c.call(0x2B62E0u, 0x2E6984u, {I(o1), I(self)}); // cNode::getLocalScale
        c.putF((o1 + 0x8u), c.f32(o1));
        c.call(0x2B61D8u, 0x2E6998u, {I(self), I(o1)}); // cNode::setLocalScale
        c.unset(o2, 0x10u);
        c.call(0x2B60D0u, 0x2E69A8u, {I(o2), I(self)}); // cNode::getWorldRotation
        self_3 = (c.u32((self + 0x2B0u)) + 0x100u);
        {
            if (self_3 != o2)
            {
                c.putF(self_3, c.f32(o2));
                c.putF((self_3 + 0x4u), c.f32((o2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o2 + 0x8u)));
            }
            t5 = self_3;
        }
        self_4 = (c.u32((self + 0x2B0u)) + 0x110u);
        {
            if (self_4 != o1)
            {
                c.putF(self_4, c.f32(o1));
                c.putF((self_4 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t6 = self_4;
        }
        c.putF((c.u32((self + 0x2B0u)) + 0x240u), c.f32((self + 0x188u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x244u), c.f32((self + 0x18Cu)));
        c.putF((c.u32((self + 0x2B0u)) + 0x248u), c.f32((self + 0x190u)));
        c.putF((c.u32((self + 0x2B0u)) + 0x24Cu), c.f32((self + 0x194u)));
        {
            rate = 1.0f;
            if (c.u8((self + 0x24Cu)) != 0)
            {
                rate = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
            }
            {
                if (c.u32((self + 0x120u)) != 0)
                {
                    if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
                    {
                        c.put32((self + 0x120u), 0x0u);
                    }
                    else
                    {
                        c.call(0x307118u, 0x2E6A78u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                        t9 = static_cast<int32_t>(c.v0());
                        if (t9 == 1)
                        {
                            t8 = 1u;
                            goto end5;
                        }
                    }
                }
                t8 = 0u;
            }
        end5:;
            if (((static_cast<int32_t>(t8) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
            {
                rate = fmul(rate, c.f32((c.u32((self + 0x120u)) + 0x8u)));
            }
            t7 = rate;
        }
        t10 = c.u32((self + 0x2B0u));
        c.putF((t10 + 0x24Cu), fmul(c.f32((t10 + 0x24Cu)), t7));
    }
    else
    {
        t11 = c.u32((self + 0x2B0u));
        c.put32((t11 + 0x250u), c.u32((t11 + 0x250u)) | 2u);
    }
done:
    return c.leave();
}

// esp04::Trans (func_002E6AF8)
template <class Env>
bool f2E6AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x114u)) != 0)
    {
        if ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0)
        {
            t1 = c.u32((self + 0x2B0u));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
        }
        else
        {
            t2 = c.u32((self + 0x2B0u));
            c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) & 0xFFFFFFFDu);
        }
        if ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 0x8000u) != 0)
        {
            t3 = c.u32((self + 0x2B0u));
            c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) | 0x8000u);
        }
        else
        {
            t4 = c.u32((self + 0x2B0u));
            c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) & 0xFFFF7FFFu);
        }
    }
done:
    return c.leave();
}

// esp04::hitGround (func_002E6B88)
template <class Env>
bool f2E6B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // scale
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x30u; // param
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // place
    [[maybe_unused]] const uint32_t o7 = sp + 0x20u; // speed
    uint32_t self{};
    float height{};
    uint32_t t1{};
    uint32_t t2{};
    float half{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    float t3{};
    uint32_t t4{};
    uint32_t self_6{};
    uint32_t t5{};
    uint32_t self_7{};
    uint32_t t6{};
    float vx{};
    float vy{};
    float vz{};
    float t7{};
    float t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    height = c.argF(0);
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    c.unset(o2, 0x10u);
    c.call(0x2B6160u, 0x2E6BC0u, {I(o2), I(self)}); // cNode::getWorldTranslation
    {
        if (o0 != o2)
        {
            c.putF(o0, c.f32(o2));
            c.putF((o0 + 0x4u), c.f32((o2 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o2 + 0x8u)));
        }
        t1 = o0;
    }
    c.unset(o3, 0x10u);
    c.call(0x2B62E0u, 0x2E6BE8u, {I(o3), I(self)}); // cNode::getLocalScale
    {
        if (o1 != o3)
        {
            c.putF(o1, c.f32(o3));
            c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t2 = o1;
    }
    half = (fmul(c.f32((o1 + 0x4u)), 0.5f));
    if (flt((fsub(c.f32((o0 + 0x4u)), half)), height))
    {
        c.putF((o0 + 0x4u), (fadd(height, half)));
        if (((c.u32((self + 0x2D8u)) == 1u) || (c.u32((self + 0x2D8u)) == 2u)))
        {
            c.unset(o4, 0x80u);
            {
                {
                    c.putF(o4, 1.0f);
                    c.putF((o4 + 0x4u), 1.0f);
                    c.putF((o4 + 0x8u), 1.0f);
                    c.putF((o4 + 0xCu), 1.0f);
                }
                self_2 = (o4 + 0x10u);
                {
                    c.putQuad(self_2, vf0);
                }
                self_3 = (o4 + 0x20u);
                {
                    c.putQuad(self_3, vf0);
                }
                self_4 = (o4 + 0x30u);
                {
                    c.putF(self_4, 1.0f);
                    c.putF((self_4 + 0x4u), 1.0f);
                    c.putF((self_4 + 0x8u), 1.0f);
                    c.putF((self_4 + 0xCu), 1.0f);
                }
                c.putF((o4 + 0x40u), 1.0f);
                c.put32((o4 + 0x44u), 0);
                c.put32((o4 + 0x48u), 0);
                c.put8((o4 + 0x4Cu), (-1));
                c.put8((o4 + 0x4Du), 0u);
                c.put8((o4 + 0x4Eu), 0u);
                c.put8((o4 + 0x4Fu), 0xFFu);
                c.put32((o4 + 0x50u), 0x0u);
                self_5 = (o4 + 0x60u);
                {
                    c.putQuad(self_5, vf0);
                }
                c.put16((o4 + 0x70u), 0u);
                c.put16((o4 + 0x72u), 0u);
                c.put8((o4 + 0x74u), 0u);
                c.put32((o4 + 0x78u), 0x0u);
            }
            {
                c.putQuad(o5, vf0);
            }
            {
                c.putQuad(o6, vf0);
            }
            if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
            {
                c.putF((o5 + 0x8u), 0.0f);
                c.putF((o5 + 0x4u), c.f32((o5 + 0x8u)));
                c.putF(o5, c.f32((o5 + 0x4u)));
            }
            else
            {
                c.putF((o5 + 0x8u), 0.0f);
                c.putF(o5, c.f32((o5 + 0x8u)));
                c.call(0x1F8180u, 0x2E6D08u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
                t3 = c.f0();
                c.putF((o5 + 0x4u), t3);
            }
            {
                if (o6 != o0)
                {
                    c.putF(o6, c.f32(o0));
                    c.putF((o6 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((o6 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t4 = o6;
            }
            c.putF((o6 + 0x4u), (fadd(height, 0.65f)));
            self_6 = (o4 + 0x20u);
            {
                if (self_6 != o6)
                {
                    c.putF(self_6, c.f32(o6));
                    c.putF((self_6 + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o6 + 0x8u)));
                }
                t5 = self_6;
            }
            self_7 = (o4 + 0x10u);
            {
                if (self_7 != o5)
                {
                    c.putF(self_7, c.f32(o5));
                    c.putF((self_7 + 0x4u), c.f32((o5 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o5 + 0x8u)));
                }
                t6 = self_7;
            }
            if (static_cast<int32_t>(c.s8((self + 0x2D0u))) != (-1))
            {
                c.call(0x306528u, 0x2E6D98u, {I(static_cast<uint32_t>(c.s8((self + 0x2D0u)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x2D1u))), 1)))), I(0x0u), I(o4), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((o4 + 0x74u), c.u8((self + 0x2E6u)));
                c.call(0x306528u, 0x2E6DC8u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o4), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            if (c.u32((self + 0x2D8u)) != 2u)
            {
                c.call(0x2FBE50u, 0x2E6DF0u, {I(self)}); // espWork::kill
                goto done;
            }
        }
        if (c.u32((self + 0x2D8u)) == 3u)
        {
            c.call(0x2FBE50u, 0x2E6DF0u, {I(self)}); // espWork::kill
            goto done;
        }
        c.putF((self + 0x124u), fmul(c.f32((self + 0x124u)), c.f32((self + 0x2C0u))));
        c.putF((self + 0x128u), fmul(c.f32((self + 0x128u)), fneg(c.f32((self + 0x2C4u)))));
        c.putF((self + 0x12Cu), fmul(c.f32((self + 0x12Cu)), c.f32((self + 0x2C0u))));
        vx = c.f32((self + 0x124u));
        vy = c.f32((self + 0x128u));
        vz = c.f32((self + 0x12Cu));
        {
            c.putF(o7, vx);
            c.putF((o7 + 0x4u), vy);
            c.putF((o7 + 0x8u), vz);
            c.putF((o7 + 0xCu), 1.0f);
        }
        {
            c.call(0x1F7E28u, 0x2E6E44u, {I(o7)}); // capVu0LengthSq
            t8 = c.f0();
        }
        if (flt(fsqrt(t8), 0.1f))
        {
            c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 1u);
            c.putF((self + 0x12Cu), 0.0f);
            c.putF((self + 0x128u), c.f32((self + 0x12Cu)));
            c.putF((self + 0x124u), c.f32((self + 0x128u)));
            c.putF((self + 0x13Cu), 0.0f);
            c.putF((self + 0x138u), c.f32((self + 0x13Cu)));
            c.putF((self + 0x134u), c.f32((self + 0x138u)));
            c.putF((self + 0x180u), 0.0f);
            c.putF((self + 0x17Cu), c.f32((self + 0x180u)));
            c.putF((self + 0x178u), c.f32((self + 0x17Cu)));
        }
    }
    c.call(0x2B5FC8u, 0x2E6ECCu, {I(self), I(o0)}); // cNode::setWorldTranslation
done:
    return c.leave();
}

// esp04::checkGroundOnce (Pos_followGroundB)
template <class Env>
bool f2E6EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // ground
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // normal
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.u32((self + 0x2DCu)) & 2u) != 0))
    {
        c.unset(o0, 0x10u);
        c.call(0x2B6160u, 0x2E6F14u, {I(o0), I(self)}); // cNode::getWorldTranslation
        {
            vf4 = c.quad(o0);
            c.putQuad(o1, vf4);
        }
        {
            vf4 = c.quad(o0);
            c.putQuad(o2, vf4);
        }
        {
            c.putQuad(o3, vf0);
        }
        {
            c.putQuad(o4, vf0);
        }
        c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
        c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 11.0f));
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x2E6F94u, {I(o1), I(o2), I(o3), I(o4), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.putF((self + 0x2E0u), c.f32((o3 + 0x4u)));
            c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 2u);
        }
    }
    if ((c.u32((self + 0x2DCu)) & 2u) != 0)
    {
        c.call(0x2E6B88u, 0x2E6FC4u, {I(self)}, {c.f32((self + 0x2E0u))}); // esp04::hitGround
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp04::checkGround (cOmBase_dropTest)
template <class Env>
bool f2E6FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // to
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // ground
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // normal
    uint32_t self{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2E6FF4u, {I(o0), I(self)}); // cNode::getWorldTranslation
    {
        vf4 = c.quad(o0);
        c.putQuad(o1, vf4);
    }
    {
        vf4 = c.quad(o0);
        c.putQuad(o2, vf4);
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        c.putQuad(o4, vf0);
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
    c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 11.0f));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2E7074u, {I(o1), I(o2), I(o3), I(o4), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x2E6B88u, 0x2E7084u, {I(self)}, {c.f32((o3 + 0x4u))}); // esp04::hitGround
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// esp04::checkWall (func_002E7098)
template <class Env>
bool f2E7098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1A0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // next
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // hit
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // normal
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // speed
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xB0u; // param
    [[maybe_unused]] const uint32_t o11 = sp + 0x40u; // rot
    [[maybe_unused]] const uint32_t o12 = sp + 0xA0u; // place
    [[maybe_unused]] const uint32_t o13 = sp + 0x90u; // dir
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // a class value handed over
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // a class value handed over
    [[maybe_unused]] const uint32_t o16 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x30u; // rotSpeed
    uint32_t self{};
    float vx{};
    float vy{};
    float vz{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    float s{};
    uint32_t t4{};
    float s_2{};
    __m128i g5{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    float t7{};
    uint32_t self_6{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t t9{};
    float lengthSq{};
    float vx_2{};
    float vy_2{};
    float vz_2{};
    float vx_3{};
    float vy_3{};
    float vz_3{};
    float length{};
    float x{};
    float t10{};
    float r{};
    float t11{};
    float s_3{};
    uint32_t t12{};
    float s_4{};
    __m128i g13{};
    float rate{};
    float t14{};
    float s_5{};
    float s_6{};
    uint32_t t15{};
    float s_7{};
    __m128i g16{};
    uint32_t t17{};
    uint32_t t18{};
    float s_8{};
    float s_9{};
    uint32_t t19{};
    float s_10{};
    __m128i g20{};
    uint32_t t21{};
    float vx_4{};
    float vy_4{};
    float vz_4{};
    float s_11{};
    uint32_t t22{};
    float s_12{};
    __m128i g23{};
    float t24{};
    float t25{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    c.unset(o4, 0x10u);
    c.call(0x2B6160u, 0x2E70DCu, {I(o4), I(self)}); // cNode::getWorldTranslation
    vx = c.f32((self + 0x124u));
    vy = c.f32((self + 0x128u));
    vz = c.f32((self + 0x12Cu));
    {
        c.putF(o5, vx);
        c.putF((o5 + 0x4u), vy);
        c.putF((o5 + 0x8u), vz);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        {
            c.putQuad(o7, vf0);
        }
        vf4 = c.quad(o4);
        vf5 = c.quad(o5);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o7, vf4);
        {
            vf4 = c.quad(o7);
            c.putQuad(o6, vf4);
        }
    }
    {
        if (o2 != o6)
        {
            c.putF(o2, c.f32(o6));
            c.putF((o2 + 0x4u), c.f32((o6 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o6 + 0x8u)));
        }
        t1 = o2;
    }
    {
        if (((((!feq(c.f32(o4), c.f32(o2))) || (!feq(c.f32((o4 + 0x4u)), c.f32((o2 + 0x4u))))) || (!feq(c.f32((o4 + 0x8u)), c.f32((o2 + 0x8u))))) || (!feq(c.f32((o4 + 0xCu)), c.f32((o2 + 0xCu))))))
        {
            t2 = 0u;
            goto end10;
        }
        t2 = 1u;
    }
end10:;
    if (t2 != 0)
    {
        goto done;
    }
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2E71DCu, {I(o2), I(o4), I(o1), I(o3), I(3u), I(0x24u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        goto done;
    }
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o9, vf4);
        }
        s = 0.1f;
        {
            s_2 = s;
            {
                vf4 = c.quad(o9);
                g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g5));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o9, vf4);
            }
            t4 = o9;
        }
        {
            vf4 = c.quad(t4);
            c.putQuad(o8, vf4);
        }
    }
    {
        vf4 = c.quad(o1);
        vf5 = c.quad(o8);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad(o1, vf4);
        t6 = o1;
    }
    c.call(0x2B5FC8u, 0x2E7238u, {I(self), I(o1)}); // cNode::setWorldTranslation
    if (((c.u32((self + 0x2D8u)) == 1u) || (c.u32((self + 0x2D8u)) == 2u)))
    {
        c.unset(o10, 0x80u);
        {
            {
                c.putF(o10, 1.0f);
                c.putF((o10 + 0x4u), 1.0f);
                c.putF((o10 + 0x8u), 1.0f);
                c.putF((o10 + 0xCu), 1.0f);
            }
            self_2 = (o10 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (o10 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (o10 + 0x30u);
            {
                c.putF(self_4, 1.0f);
                c.putF((self_4 + 0x4u), 1.0f);
                c.putF((self_4 + 0x8u), 1.0f);
                c.putF((self_4 + 0xCu), 1.0f);
            }
            c.putF((o10 + 0x40u), 1.0f);
            c.put32((o10 + 0x44u), 0);
            c.put32((o10 + 0x48u), 0);
            c.put8((o10 + 0x4Cu), (-1));
            c.put8((o10 + 0x4Du), 0u);
            c.put8((o10 + 0x4Eu), 0u);
            c.put8((o10 + 0x4Fu), 0xFFu);
            c.put32((o10 + 0x50u), 0x0u);
            self_5 = (o10 + 0x60u);
            {
                c.putQuad(self_5, vf0);
            }
            c.put16((o10 + 0x70u), 0u);
            c.put16((o10 + 0x72u), 0u);
            c.put8((o10 + 0x74u), 0u);
            c.put32((o10 + 0x78u), 0x0u);
        }
        {
            c.putQuad(o11, vf0);
        }
        if ((feq(c.f32((self + 0x124u)), 0.0f) && feq(c.f32((self + 0x12Cu)), 0.0f)))
        {
            c.putF((o11 + 0x8u), 0.0f);
            c.putF((o11 + 0x4u), c.f32((o11 + 0x8u)));
            c.putF(o11, c.f32((o11 + 0x4u)));
        }
        else
        {
            c.putF((o11 + 0x8u), 0.0f);
            c.putF(o11, c.f32((o11 + 0x8u)));
            c.call(0x1F8180u, 0x2E7318u, {}, {c.f32((self + 0x124u)), c.f32((self + 0x12Cu))}); // capVu0Atan2
            t7 = c.f0();
            c.putF((o11 + 0x4u), t7);
        }
        c.unset(o12, 0x10u);
        c.call(0x2B6160u, 0x2E7328u, {I(o12), I(self)}); // cNode::getWorldTranslation
        self_6 = (o10 + 0x20u);
        {
            if (self_6 != o12)
            {
                c.putF(self_6, c.f32(o12));
                c.putF((self_6 + 0x4u), c.f32((o12 + 0x4u)));
                c.putF((self_6 + 0x8u), c.f32((o12 + 0x8u)));
            }
            t8 = self_6;
        }
        self_7 = (o10 + 0x10u);
        {
            if (self_7 != o11)
            {
                c.putF(self_7, c.f32(o11));
                c.putF((self_7 + 0x4u), c.f32((o11 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o11 + 0x8u)));
            }
            t9 = self_7;
        }
        if (flt(0.98f, c.f32((o3 + 0x4u))))
        {
            if (static_cast<int32_t>(c.s8((self + 0x2D0u))) != (-1))
            {
                c.call(0x306528u, 0x2E73D4u, {I(static_cast<uint32_t>(c.s8((self + 0x2D0u)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x2D1u))), 1)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((o10 + 0x74u), c.u8((self + 0x2E6u)));
                c.call(0x306528u, 0x2E73D4u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            if (static_cast<int32_t>(c.s8((self + 0x2D2u))) != (-1))
            {
                c.call(0x306528u, 0x2E73D4u, {I(static_cast<uint32_t>(c.s8((self + 0x2D2u)))), I(static_cast<uint32_t>((add(static_cast<int32_t>(c.u8((self + 0x2D3u))), 1)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
            else
            {
                c.put8((o10 + 0x74u), c.u8((self + 0x2E7u)));
                c.call(0x306528u, 0x2E7400u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o10), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        if (c.u32((self + 0x2D8u)) != 2u)
        {
            c.call(0x2FBE50u, 0x2E7428u, {I(self)}); // espWork::kill
            goto done;
        }
    }
    if (c.u32((self + 0x2D8u)) == 3u)
    {
        c.call(0x2FBE50u, 0x2E7428u, {I(self)}); // espWork::kill
        goto done;
    }
    lengthSq = (fadd((fadd((fmul(c.f32((self + 0x124u)), c.f32((self + 0x124u)))), (fmul(c.f32((self + 0x128u)), c.f32((self + 0x128u)))))), (fmul(c.f32((self + 0x12Cu)), c.f32((self + 0x12Cu))))));
    vx_2 = c.f32((self + 0x124u));
    vy_2 = c.f32((self + 0x128u));
    vz_2 = c.f32((self + 0x12Cu));
    {
        c.putF(o5, vx_2);
        c.putF((o5 + 0x4u), vy_2);
        c.putF((o5 + 0x8u), vz_2);
    }
    vx_3 = c.f32((self + 0x124u));
    vy_3 = c.f32((self + 0x128u));
    vz_3 = c.f32((self + 0x12Cu));
    {
        c.putF(o13, vx_3);
        c.putF((o13 + 0x4u), vy_3);
        c.putF((o13 + 0x8u), vz_3);
        c.putF((o13 + 0xCu), 1.0f);
    }
    x = lengthSq;
    {
        t11 = fsqrt(x);
        r = t11;
        t10 = r;
    }
    length = t10;
    s_3 = (-1.0f);
    {
        s_4 = s_3;
        {
            vf4 = c.quad(o13);
            g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
            vf5 = hold(_mm_castsi128_ps(g13));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o13, vf4);
        }
        t12 = o13;
    }
    {
        vf4 = c.quad(o3);
        c.putQuad(o14, vf4);
    }
    {
        vf4 = c.quad(o13);
        c.putQuad(o15, vf4);
    }
    {
        t14 = (fadd((fadd((fmul(c.f32(o14), c.f32(o15))), (fmul(c.f32((o14 + 0x4u)), c.f32((o15 + 0x4u)))))), (fmul(c.f32((o14 + 0x8u)), c.f32((o15 + 0x8u))))));
    }
    rate = t14;
    s_5 = (fmul(rate, 2.0f));
    {
        {
            vf4 = c.quad(o3);
            c.putQuad(o18, vf4);
        }
        s_6 = s_5;
        {
            s_7 = s_6;
            {
                vf4 = c.quad(o18);
                g16 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_7)));
                vf5 = hold(_mm_castsi128_ps(g16));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o18, vf4);
            }
            t15 = o18;
        }
        {
            vf4 = c.quad(t15);
            c.putQuad(o17, vf4);
        }
    }
    {
        {
            vf4 = c.quad(o17);
            c.putQuad(o19, vf4);
        }
        {
            vf4 = c.quad(o19);
            vf5 = c.quad(o5);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o19, vf4);
            t17 = o19;
        }
        {
            vf4 = c.quad(t17);
            c.putQuad(o16, vf4);
        }
    }
    {
        if (o0 != o16)
        {
            c.putF(o0, c.f32(o16));
            c.putF((o0 + 0x4u), c.f32((o16 + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o16 + 0x8u)));
        }
        t18 = o0;
    }
    length = fmul(length, c.f32((self + 0x2C4u)));
    s_8 = length;
    {
        {
            vf4 = c.quad(o0);
            c.putQuad(o21, vf4);
        }
        s_9 = s_8;
        {
            s_10 = s_9;
            {
                vf4 = c.quad(o21);
                g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_10)));
                vf5 = hold(_mm_castsi128_ps(g20));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o21, vf4);
            }
            t19 = o21;
        }
        {
            vf4 = c.quad(t19);
            c.putQuad(o20, vf4);
        }
    }
    {
        if (o13 != o20)
        {
            c.putF(o13, c.f32(o20));
            c.putF((o13 + 0x4u), c.f32((o20 + 0x4u)));
            c.putF((o13 + 0x8u), c.f32((o20 + 0x8u)));
        }
        t21 = o13;
    }
    vx_4 = c.f32((self + 0x178u));
    vy_4 = c.f32((self + 0x17Cu));
    vz_4 = c.f32((self + 0x180u));
    {
        c.putF(o22, vx_4);
        c.putF((o22 + 0x4u), vy_4);
        c.putF((o22 + 0x8u), vz_4);
        c.putF((o22 + 0xCu), 1.0f);
    }
    s_11 = (-0.8f);
    {
        s_12 = s_11;
        {
            vf4 = c.quad(o22);
            g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_12)));
            vf5 = hold(_mm_castsi128_ps(g23));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(o22, vf4);
        }
        t22 = o22;
    }
    {
        c.call(0x1F7E28u, 0x2E75CCu, {I(o13)}); // capVu0LengthSq
        t25 = c.f0();
    }
    if (flt(fsqrt(t25), 0.05f))
    {
        c.put32((self + 0x2DCu), c.u32((self + 0x2DCu)) | 1u);
        c.putF((self + 0x12Cu), 0.0f);
        c.putF((self + 0x128u), c.f32((self + 0x12Cu)));
        c.putF((self + 0x124u), c.f32((self + 0x128u)));
        c.putF((self + 0x13Cu), 0.0f);
        c.putF((self + 0x138u), c.f32((self + 0x13Cu)));
        c.putF((self + 0x134u), c.f32((self + 0x138u)));
        c.putF((self + 0x180u), 0.0f);
        c.putF((self + 0x17Cu), c.f32((self + 0x180u)));
        c.putF((self + 0x178u), c.f32((self + 0x17Cu)));
    }
    else
    {
        c.putF((self + 0x124u), c.f32(o13));
        c.putF((self + 0x128u), c.f32((o13 + 0x4u)));
        c.putF((self + 0x12Cu), c.f32((o13 + 0x8u)));
        c.putF((self + 0x178u), c.f32(o22));
        c.putF((self + 0x17Cu), c.f32((o22 + 0x4u)));
        c.putF((self + 0x180u), c.f32((o22 + 0x8u)));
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

// ---- ntb/src/esp05.cpp

// esp05::~esp05 (InitObjVtableAndRegister_2E76F8)
template <class Env>
bool f2E76F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E640u);
    c.call(0x2D9158u, 0x2E7730u, {I(0x604700u), I16(c.u16((self + 0x2B2u))), I(c.u32((self + 0x2B4u)))}); // cWorldLight::Del_LightData
    c.call(0x2FBE28u, 0x2E773Cu, {I(self), I(how)}); // espBase::~espBase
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

// ---- ntb/src/esp05.cpp

// esp05::Trans (func_002E7FA8)
template <class Env>
bool f2E7FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((!((c.s32((self + 0x11Cu)) & 0x800000) != 0)) && (c.u8((self + 0x2CBu)) != 0)))
    {
        c.call(0x2FEB18u, 0x2E7FD8u, {I(self)}); // espBase::Trans
    }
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

// ---- ntb/src/esp06.cpp

// esp06::calcWeight (func_002E8038)
template <class Env>
bool f2E8038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float dispersion{};
    float sum{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float weight{};
    float t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    dispersion = c.argF(0);
    sum = 0.0f;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2BCu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A1C78u, 0x2E80D0u, {}, {(fdiv((fmul((-0.5f), unsignedToFloat((i * i)))), dispersion))}); // expf
            t1 = c.f0();
            weight = t1;
            c.putF((0x61B5C0u + i * 4u), weight);
            sum = fadd(sum, ((i == 0u) ? c.f32(0x61B5C0u) : (fmul(weight, 2.0f))));
        }
        i = i + 1u;
    }
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < c.u32((self + 0x2BCu)))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t2 = (0x61B5C0u + i * 4u);
            c.putF(t2, fdiv(c.f32(t2), sum));
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// esp06::calcOffset (WaveObj_fillWaveTable)
template <class Env>
bool f2E8168(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float step{};
    float offset{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    step = c.argF(0);
    offset = 0.0f;
    c.put32(0x61B540u, 0);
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
                c.put32((0x61B540u + i * 4u), toInt(fneg(offset)));
            }
            else
            {
                c.put32((0x61B540u + i * 4u), toInt(offset));
                offset = fadd(offset, step);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// esp06::esp06 (esp06__ctor)
template <class Env>
bool f2E81D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2E81ECu, {I(self)}); // espBase::espBase
    c.put32((self + 0xF0u), 0x44E6D8u);
done:
    c.returnI(self);
    return c.leave();
}

// esp06::setup (WaveObj_initFromParam)
template <class Env>
bool f2E8210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2B0u), c.s32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x2BCu), static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x170u))));
    c.putF((self + 0x2B4u), c.f32((c.u32((self + 0x110u)) + 0x13Cu)));
    c.putF((self + 0x2B8u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
    if (static_cast<int32_t>(c.u32((self + 0x2BCu))) <= 0)
    {
        c.put32((self + 0x2BCu), 0x19u);
    }
    if (static_cast<int32_t>(c.u32((self + 0x2BCu))) > 32)
    {
        c.put32((self + 0x2BCu), 0x20u);
    }
    if (!feq(c.f32((self + 0x2B4u)), 0.0f))
    {
        c.call(0x2E8038u, 0x2E8290u, {I(self)}, {(fmul(c.f32((self + 0x2B4u)), c.f32((self + 0x2B4u))))}); // esp06::calcWeight
    }
    else
    {
        c.call(0x2E8038u, 0x2E82A8u, {I(self)}, {25.0f}); // esp06::calcWeight
    }
    if (!feq(c.f32((self + 0x2B8u)), 0.0f))
    {
        c.call(0x2E8168u, 0x2E82CCu, {I(self)}, {c.f32((self + 0x2B8u))}); // esp06::calcOffset
    }
    else
    {
        c.call(0x2E8168u, 0x2E82E4u, {I(self)}, {1.0f}); // esp06::calcOffset
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp06::update (func_002E82F8)
template <class Env>
bool f2E82F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E8308u, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp06::Trans (Panel_setupOnce)
template <class Env>
bool f2E8318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (!((c.s32((self + 0x11Cu)) & 0x800000) != 0))
    {
        c.call(0x2E9808u, 0x2E834Cu, {I(self), I(4u), I(12), I(2)}); // esp06::clearBuffer
        c.call(0x2E9808u, 0x2E8360u, {I(self), I(4u), I(12), I(1)}); // esp06::clearBuffer
        c.call(0x2E9808u, 0x2E8374u, {I(self), I(4u), I(12), I(0)}); // esp06::clearBuffer
        c.call(0x2E8B38u, 0x2E8384u, {I(self), I(4u), I(11)}); // esp06::copyScreen
        c.call(0x2E83D8u, 0x2E839Cu, {I(10), I(0x3B00u), I(0x3A00u), I(0), I(1)}); // esp06::blur
        c.call(0x2E83D8u, 0x2E83B4u, {I(10), I(0x3A00u), I(0x3900u), I(1), I(0)}); // esp06::blur
        c.call(0x2E8EE8u, 0x2E83C8u, {I(self), I(4u), I(9), I(1)}); // esp06::drawGlow
    }
done:
    return c.leave();
}

// esp06::blur (func_002E83D8)
template <class Env>
bool f2E83D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    uint32_t dst{};
    uint32_t src{};
    int32_t isX{};
    int32_t isY{};
    int32_t i{};
    float scale{};
    int32_t w{};
    int32_t h{};
    uint32_t p{};
    uint32_t t1{};
    uint32_t pTop{};
    uint32_t pQuad{};
    uint32_t pEnd{};
    [[maybe_unused]] uint32_t once0{};
    int32_t y0{};
    int32_t y1{};
    int32_t v0{};
    int32_t v1{};
    int32_t x0{};
    int32_t x1{};
    int32_t u0{};
    int32_t u1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t red{};
    uint32_t green{};
    uint32_t blue{};
    uint64_t rgbaq{};
    int32_t x{};
    int32_t t4{};
    uint32_t t5{};
    int32_t y{};
    int32_t t6{};
    uint32_t t7{};
    int32_t x_2{};
    int32_t t8{};
    uint32_t t9{};
    int32_t y_2{};
    int32_t t10{};
    uint32_t t11{};
    int32_t x_3{};
    int32_t t12{};
    uint32_t t13{};
    int32_t y_3{};
    int32_t t14{};
    uint32_t t15{};
    int32_t x_4{};
    int32_t t16{};
    uint32_t t17{};
    int32_t y_4{};
    int32_t t18{};
    uint32_t t19{};
    [[maybe_unused]] uint32_t once1{};
    int32_t x0_2{};
    int32_t x1_2{};
    int32_t u0_2{};
    int32_t u1_2{};
    int32_t y0_2{};
    int32_t y1_2{};
    int32_t v0_2{};
    int32_t v1_2{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t red_2{};
    uint32_t green_2{};
    uint32_t blue_2{};
    uint64_t rgbaq_2{};
    int32_t x_5{};
    int32_t t22{};
    uint32_t t23{};
    int32_t y_5{};
    int32_t t24{};
    uint32_t t25{};
    int32_t x_6{};
    int32_t t26{};
    uint32_t t27{};
    int32_t y_6{};
    int32_t t28{};
    uint32_t t29{};
    int32_t x_7{};
    int32_t t30{};
    uint32_t t31{};
    int32_t y_7{};
    int32_t t32{};
    uint32_t t33{};
    int32_t x_8{};
    int32_t t34{};
    uint32_t t35{};
    int32_t y_8{};
    int32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t t46{};
    uint32_t t47{};
    uint32_t t48{};
    no = static_cast<int32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    isX = static_cast<int32_t>(c.arg(3));
    isY = static_cast<int32_t>(c.arg(4));
    scale = 256.0f;
    w = 128;
    h = 112;
    c.call(0x15B0F0u, 0x2E8424u, {I(0x1050u)}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        goto done;
    }
    pTop = p;
    c.put64((p + 0x8u), UINT64_C(0x0));
    c.put32(p, 0x10000000u);
    p = p + (static_cast<uint32_t>(2) * 8u);
    c.put64(p, UINT64_C(0x0));
    p = p + 8u;
    c.put64(p, UINT64_C(0x5000000500000000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x1000000000008004));
    p = p + 8u;
    c.put64(p, UINT64_C(0xE));
    p = p + 8u;
    c.put64(p, (((static_cast<uint64_t>((dst >> 5)) | UINT64_C(0x20000)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4C));
    p = p + 8u;
    c.put64(p, UINT64_C(0x13A0000F8));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4E));
    p = p + 8u;
    c.put64(p, UINT64_C(0x30000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x47));
    p = p + 8u;
    c.put64(p, UINT64_C(0x8000000068));
    p = p + 8u;
    c.put64(p, UINT64_C(0x42));
    p = p + 8u;
    if (isX != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 25)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                y0 = 0;
                y1 = h;
                v0 = 0;
                v1 = h;
                x0 = c.s32((0x61B540u + static_cast<uint32_t>(i) * 4u));
                x1 = (sub((add(x0, w)), 1));
                if (x0 < 0)
                {
                    u0 = sub(int32_t{0}, x0);
                    u1 = (sub(w, 1));
                    x0 = 0;
                }
                else
                {
                    u0 = 0;
                    u1 = (sub(127, x0));
                    x1 = (sub(w, 1));
                }
                t2 = p;
                p = t2 + 8u;
                c.put64(t2, UINT64_C(0x0));
                t3 = p;
                p = t3 + 8u;
                c.put64(t3, UINT64_C(0x5000000911000000));
                pQuad = p;
                p = p + (0x10u * 8u);
                c.put64(pQuad, UINT64_C(0xE400000000000001));
                c.put64((pQuad + 0x8u), UINT64_C(0x513513D13D1360));
                c.put64((pQuad + 0x10u), UINT64_C(0x15C));
                c.put64((pQuad + 0x18u), (((((((((((static_cast<uint64_t>(src) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
                red = static_cast<uint32_t>(static_cast<uint8_t>(toInt((fmul(c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u)), scale)))));
                green = static_cast<uint32_t>(static_cast<uint8_t>(toInt((fmul(c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u)), scale)))));
                blue = static_cast<uint32_t>(static_cast<uint8_t>(toInt((fmul(c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u)), scale)))));
                rgbaq = ((((static_cast<uint64_t>(red) | (static_cast<uint64_t>(green) << 8)) | (static_cast<uint64_t>(blue) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
                c.put64((pQuad + 0x28u), rgbaq);
                c.put64((pQuad + 0x40u), rgbaq);
                c.put64((pQuad + 0x58u), rgbaq);
                c.put64((pQuad + 0x70u), rgbaq);
                x = (add(static_cast<int32_t>(static_cast<int16_t>(x0)), 2048));
                {
                    t4 = (mul((sub(x, (quotient(c.s32(0x3C1180u), 2)))), 16));
                }
                y = (add(static_cast<int32_t>(static_cast<int16_t>(y0)), 2048));
                {
                    t6 = (mul((sub(y, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                }
                c.put64((pQuad + 0x30u), ((static_cast<uint64_t>(t4) | (static_cast<uint64_t>(t6) << 16)) | UINT64_C(0x0)));
                x_2 = (add(static_cast<int32_t>(static_cast<int16_t>(x1)), 2048));
                {
                    t8 = (mul((sub(x_2, (quotient(c.s32(0x3C1180u), 2)))), 16));
                }
                y_2 = (add(static_cast<int32_t>(static_cast<int16_t>(y0)), 2048));
                {
                    t10 = (mul((sub(y_2, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                }
                c.put64((pQuad + 0x48u), ((static_cast<uint64_t>(t8) | (static_cast<uint64_t>(t10) << 16)) | UINT64_C(0x0)));
                x_3 = (add(static_cast<int32_t>(static_cast<int16_t>(x0)), 2048));
                {
                    t12 = (mul((sub(x_3, (quotient(c.s32(0x3C1180u), 2)))), 16));
                }
                y_3 = (add(static_cast<int32_t>(static_cast<int16_t>(y1)), 2048));
                {
                    t14 = (mul((sub(y_3, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                }
                c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(t12) | (static_cast<uint64_t>(t14) << 16)) | UINT64_C(0x0)));
                x_4 = (add(static_cast<int32_t>(static_cast<int16_t>(x1)), 2048));
                {
                    t16 = (mul((sub(x_4, (quotient(c.s32(0x3C1180u), 2)))), 16));
                }
                y_4 = (add(static_cast<int32_t>(static_cast<int16_t>(y1)), 2048));
                {
                    t18 = (mul((sub(y_4, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                }
                c.put64((pQuad + 0x78u), ((static_cast<uint64_t>(t16) | (static_cast<uint64_t>(t18) << 16)) | UINT64_C(0x0)));
                c.put64((pQuad + 0x20u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u0)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v0)), 16)), 8))) << 16)));
                c.put64((pQuad + 0x38u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u1)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v0)), 16)), 8))) << 16)));
                c.put64((pQuad + 0x50u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u0)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v1)), 16)), 8))) << 16)));
                c.put64((pQuad + 0x68u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u1)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v1)), 16)), 8))) << 16)));
                pEnd = p;
                p = p + (2u * 8u);
                c.put64(pEnd, UINT64_C(0x400000000008000));
                c.put64((pEnd + 0x8u), UINT64_C(0x0));
            }
            i = add(i, 1);
        }
    }
    else
    {
        if (isY != 0)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 25)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    x0_2 = 0;
                    x1_2 = (sub(w, 1));
                    u0_2 = 0;
                    u1_2 = (sub(w, 1));
                    y0_2 = c.s32((0x61B540u + static_cast<uint32_t>(i) * 4u));
                    y1_2 = (add(y0_2, h));
                    if (y0_2 < 0)
                    {
                        v0_2 = sub(int32_t{0}, y0_2);
                        v1_2 = h;
                        y0_2 = 0;
                    }
                    else
                    {
                        v0_2 = 0;
                        v1_2 = (sub(112, y0_2));
                        y1_2 = h;
                    }
                    t20 = p;
                    p = t20 + 8u;
                    c.put64(t20, UINT64_C(0x0));
                    t21 = p;
                    p = t21 + 8u;
                    c.put64(t21, UINT64_C(0x5000000911000000));
                    pQuad = p;
                    p = p + (0x10u * 8u);
                    c.put64(pQuad, UINT64_C(0xE400000000000001));
                    c.put64((pQuad + 0x8u), UINT64_C(0x513513D13D1360));
                    c.put64((pQuad + 0x10u), UINT64_C(0x15C));
                    c.put64((pQuad + 0x18u), (((((((((((static_cast<uint64_t>(src) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
                    red_2 = static_cast<uint32_t>(static_cast<uint8_t>(toInt((fmul(c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u)), scale)))));
                    green_2 = static_cast<uint32_t>(static_cast<uint8_t>(toInt((fmul(c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u)), scale)))));
                    blue_2 = static_cast<uint32_t>(static_cast<uint8_t>(toInt((fmul(c.f32((0x61B5C0u + static_cast<uint32_t>(i) * 4u)), scale)))));
                    rgbaq_2 = ((((static_cast<uint64_t>(red_2) | (static_cast<uint64_t>(green_2) << 8)) | (static_cast<uint64_t>(blue_2) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
                    c.put64((pQuad + 0x28u), rgbaq_2);
                    c.put64((pQuad + 0x40u), rgbaq_2);
                    c.put64((pQuad + 0x58u), rgbaq_2);
                    c.put64((pQuad + 0x70u), rgbaq_2);
                    x_5 = (add(static_cast<int32_t>(static_cast<int16_t>(x0_2)), 2048));
                    {
                        t22 = (mul((sub(x_5, (quotient(c.s32(0x3C1180u), 2)))), 16));
                    }
                    y_5 = (add(static_cast<int32_t>(static_cast<int16_t>(y0_2)), 2048));
                    {
                        t24 = (mul((sub(y_5, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                    }
                    c.put64((pQuad + 0x30u), ((static_cast<uint64_t>(t22) | (static_cast<uint64_t>(t24) << 16)) | UINT64_C(0x0)));
                    x_6 = (add(static_cast<int32_t>(static_cast<int16_t>(x1_2)), 2048));
                    {
                        t26 = (mul((sub(x_6, (quotient(c.s32(0x3C1180u), 2)))), 16));
                    }
                    y_6 = (add(static_cast<int32_t>(static_cast<int16_t>(y0_2)), 2048));
                    {
                        t28 = (mul((sub(y_6, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                    }
                    c.put64((pQuad + 0x48u), ((static_cast<uint64_t>(t26) | (static_cast<uint64_t>(t28) << 16)) | UINT64_C(0x0)));
                    x_7 = (add(static_cast<int32_t>(static_cast<int16_t>(x0_2)), 2048));
                    {
                        t30 = (mul((sub(x_7, (quotient(c.s32(0x3C1180u), 2)))), 16));
                    }
                    y_7 = (add(static_cast<int32_t>(static_cast<int16_t>(y1_2)), 2048));
                    {
                        t32 = (mul((sub(y_7, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                    }
                    c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(t30) | (static_cast<uint64_t>(t32) << 16)) | UINT64_C(0x0)));
                    x_8 = (add(static_cast<int32_t>(static_cast<int16_t>(x1_2)), 2048));
                    {
                        t34 = (mul((sub(x_8, (quotient(c.s32(0x3C1180u), 2)))), 16));
                    }
                    y_8 = (add(static_cast<int32_t>(static_cast<int16_t>(y1_2)), 2048));
                    {
                        t36 = (mul((sub(y_8, (quotient(c.s32(0x3C118Cu), 2)))), 16));
                    }
                    c.put64((pQuad + 0x78u), ((static_cast<uint64_t>(t34) | (static_cast<uint64_t>(t36) << 16)) | UINT64_C(0x0)));
                    c.put64((pQuad + 0x20u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u0_2)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v0_2)), 16)), 8))) << 16)));
                    c.put64((pQuad + 0x38u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u1_2)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v0_2)), 16)), 8))) << 16)));
                    c.put64((pQuad + 0x50u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u0_2)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v1_2)), 16)), 8))) << 16)));
                    c.put64((pQuad + 0x68u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(u1_2)), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(v1_2)), 16)), 8))) << 16)));
                    pEnd = p;
                    p = p + (2u * 8u);
                    c.put64(pEnd, UINT64_C(0x400000000008000));
                    c.put64((pEnd + 0x8u), UINT64_C(0x0));
                }
                i = add(i, 1);
            }
        }
    }
    t38 = p;
    p = t38 + 8u;
    c.put64(t38, UINT64_C(0x0));
    t39 = p;
    p = t39 + 8u;
    c.put64(t39, UINT64_C(0x5000000400000000));
    t40 = p;
    p = t40 + 8u;
    c.put64(t40, UINT64_C(0x1000000000008003));
    t41 = p;
    p = t41 + 8u;
    c.put64(t41, UINT64_C(0xE));
    t42 = p;
    p = t42 + 8u;
    c.put64(t42, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t44 = p;
    p = t44 + 8u;
    c.put64(t44, UINT64_C(0x4C));
    t45 = p;
    p = t45 + 8u;
    c.put64(t45, UINT64_C(0x3A0000F8));
    t46 = p;
    p = t46 + 8u;
    c.put64(t46, UINT64_C(0x4E));
    t47 = p;
    p = t47 + 8u;
    c.put64(t47, UINT64_C(0x0));
    t48 = p;
    p = t48 + 8u;
    c.put64(t48, UINT64_C(0x3F));
    c.put16(pTop, static_cast<uint16_t>((sub(((sub(static_cast<int32_t>(p), static_cast<int32_t>(pTop))) >> 4), 1))));
    c.call(0x31A650u, 0x2E8B04u, {I(0x754C80u), I(4u), I(static_cast<uint32_t>(no)), I(pTop), I(0x0u)}); // cOtManager::add
done:
    return c.leave();
}

// esp06::copyScreen (func_002E8B38)
template <class Env>
bool f2E8B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    int32_t no{};
    uint32_t pTop{};
    uint32_t t1{};
    uint32_t p{};
    uint32_t pQuad{};
    uint32_t pEnd{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t red{};
    uint32_t green{};
    uint32_t blue{};
    uint64_t rgbaq{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t t11{};
    int32_t t12{};
    uint32_t t13{};
    int32_t t14{};
    uint32_t t15{};
    int32_t t16{};
    uint32_t t17{};
    int32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x15B0F0u, 0x2E8B74u, {I(0x150u)}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    pTop = t1;
    if (pTop == 0x0u)
    {
        goto done;
    }
    p = pTop;
    c.put64((p + 0x8u), UINT64_C(0x0));
    c.put32(p, 0x10000000u);
    p = p + (static_cast<uint32_t>(2) * 8u);
    c.put64(p, UINT64_C(0x0));
    p = p + 8u;
    c.put64(p, UINT64_C(0x5000000500000000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x1000000000008004));
    p = p + 8u;
    c.put64(p, UINT64_C(0xE));
    p = p + 8u;
    c.put64(p, UINT64_C(0x201C8));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4C));
    p = p + 8u;
    c.put64(p, UINT64_C(0x13A0000F8));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4E));
    p = p + 8u;
    c.put64(p, UINT64_C(0x3080D));
    p = p + 8u;
    c.put64(p, UINT64_C(0x47));
    p = p + 8u;
    c.put64(p, UINT64_C(0x8000000048));
    p = p + 8u;
    c.put64(p, UINT64_C(0x42));
    p = p + 8u;
    t2 = p;
    p = t2 + 8u;
    c.put64(t2, UINT64_C(0x0));
    t3 = p;
    p = t3 + 8u;
    c.put64(t3, UINT64_C(0x5000000911000000));
    pQuad = p;
    p = p + (0x10u * 8u);
    c.put64(pQuad, UINT64_C(0xE400000000000001));
    c.put64((pQuad + 0x8u), UINT64_C(0x513513D13D1360));
    c.put64((pQuad + 0x10u), UINT64_C(0x15C));
    c.put64((pQuad + 0x18u), UINT64_C(0x2000000664020E00));
    red = 0x80u;
    green = 0x80u;
    blue = 0x80u;
    rgbaq = ((((static_cast<uint64_t>(red) | (static_cast<uint64_t>(green) << 8)) | (static_cast<uint64_t>(blue) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
    c.put64((pQuad + 0x28u), rgbaq);
    c.put64((pQuad + 0x40u), rgbaq);
    c.put64((pQuad + 0x58u), rgbaq);
    c.put64((pQuad + 0x70u), rgbaq);
    {
        t4 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
    }
    {
        t6 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
    }
    c.put64((pQuad + 0x30u), ((static_cast<uint64_t>(t4) | (static_cast<uint64_t>(t6) << 16)) | UINT64_C(0x0)));
    {
        t8 = (mul((sub(2175, (quotient(c.s32(0x3C1180u), 2)))), 16));
    }
    {
        t10 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
    }
    c.put64((pQuad + 0x48u), ((static_cast<uint64_t>(t8) | (static_cast<uint64_t>(t10) << 16)) | UINT64_C(0x0)));
    {
        t12 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
    }
    {
        t14 = (mul((sub(2160, (quotient(c.s32(0x3C118Cu), 2)))), 16));
    }
    c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(t12) | (static_cast<uint64_t>(t14) << 16)) | UINT64_C(0x0)));
    {
        t16 = (mul((sub(2175, (quotient(c.s32(0x3C1180u), 2)))), 16));
    }
    {
        t18 = (mul((sub(2160, (quotient(c.s32(0x3C118Cu), 2)))), 16));
    }
    c.put64((pQuad + 0x78u), ((static_cast<uint64_t>(t16) | (static_cast<uint64_t>(t18) << 16)) | UINT64_C(0x0)));
    c.put64((pQuad + 0x20u), UINT64_C(0x80008));
    c.put64((pQuad + 0x38u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C1180u))), 16)), 8))) | UINT64_C(0x80000)));
    c.put64((pQuad + 0x50u), (UINT64_C(0x8) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C118Cu))), 16)), 8))) << 16)));
    c.put64((pQuad + 0x68u), (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C1180u))), 16)), 8))) | (static_cast<uint64_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(c.s32(0x3C118Cu))), 16)), 8))) << 16)));
    pEnd = p;
    p = p + (2u * 8u);
    c.put64(pEnd, UINT64_C(0x400000000008000));
    c.put64((pEnd + 0x8u), UINT64_C(0x0));
    t24 = p;
    p = t24 + 8u;
    c.put64(t24, UINT64_C(0x0));
    t25 = p;
    p = t25 + 8u;
    c.put64(t25, UINT64_C(0x5000000400000000));
    t26 = p;
    p = t26 + 8u;
    c.put64(t26, UINT64_C(0x1000000000008003));
    t27 = p;
    p = t27 + 8u;
    c.put64(t27, UINT64_C(0xE));
    t28 = p;
    p = t28 + 8u;
    c.put64(t28, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t30 = p;
    p = t30 + 8u;
    c.put64(t30, UINT64_C(0x4C));
    t31 = p;
    p = t31 + 8u;
    c.put64(t31, UINT64_C(0x3A0000F8));
    t32 = p;
    p = t32 + 8u;
    c.put64(t32, UINT64_C(0x4E));
    t33 = p;
    p = t33 + 8u;
    c.put64(t33, UINT64_C(0x0));
    t34 = p;
    p = t34 + 8u;
    c.put64(t34, UINT64_C(0x3F));
    c.put16(pTop, static_cast<uint16_t>((sub(((sub(static_cast<int32_t>(p), static_cast<int32_t>(pTop))) >> 4), 1))));
    c.call(0x31A650u, 0x2E8EB8u, {I(0x754C80u), I(type), I(static_cast<uint32_t>(no)), I(pTop), I(0x0u)}); // cOtManager::add
done:
    return c.leave();
}

// esp06::drawGlow (func_002E8EE8)
template <class Env>
bool f2E8EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // p
    uint32_t self{};
    uint32_t type{};
    int32_t no{};
    int32_t isBlurred{};
    uint32_t addr{};
    uint32_t addr2{};
    int32_t size{};
    uint64_t color{};
    uint32_t t1{};
    uint32_t pTop{};
    uint32_t pQuad{};
    uint32_t pEnd{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t red{};
    uint32_t green{};
    uint32_t blue{};
    uint64_t rgbaq{};
    int32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    int32_t x{};
    int32_t t11{};
    uint32_t t12{};
    int32_t t13{};
    uint32_t t14{};
    int32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    int32_t y{};
    int32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    int32_t x_2{};
    int32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    int32_t y_2{};
    int32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t red_2{};
    uint32_t green_2{};
    uint32_t blue_2{};
    uint64_t rgbaq_2{};
    int32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    int32_t y_3{};
    int32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t x_3{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    int32_t y_4{};
    int32_t t37{};
    uint32_t t38{};
    int32_t t39{};
    uint32_t t40{};
    uint32_t t41{};
    int32_t y_5{};
    int32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    int32_t x_4{};
    int32_t t45{};
    uint32_t t46{};
    uint32_t t47{};
    int32_t y_6{};
    int32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t red_3{};
    uint32_t green_3{};
    uint32_t blue_3{};
    uint64_t rgbaq_3{};
    int32_t t52{};
    uint32_t t53{};
    int32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    int32_t x_5{};
    int32_t t57{};
    uint32_t t58{};
    int32_t t59{};
    uint32_t t60{};
    int32_t t61{};
    uint32_t t62{};
    int32_t t63{};
    uint32_t t64{};
    uint32_t t65{};
    int32_t x_6{};
    int32_t t66{};
    uint32_t t67{};
    int32_t t68{};
    uint32_t t69{};
    uint32_t t70{};
    uint32_t t71{};
    uint32_t t72{};
    uint32_t t73{};
    uint32_t t74{};
    uint32_t t75{};
    uint32_t t76{};
    uint32_t t77{};
    uint32_t t78{};
    uint32_t t79{};
    uint32_t t80{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    isBlurred = static_cast<int32_t>(c.arg(3));
    size = 21;
    if (c.s32((self + 0x2B0u)) != 0)
    {
        addr = 0x3B00u;
        addr2 = 0x3900u;
        size = 31;
    }
    else
    {
        addr = ((isBlurred != 0) ? 0x3B00u : 0x3900u);
        addr2 = 0u;
    }
    color = static_cast<uint64_t>(static_cast<uint8_t>(toInt((fmul(c.f32((self + 0x194u)), 128.0f)))));
    c.call(0x15B0F0u, 0x2E8F70u, {I(static_cast<uint32_t>((mul(size, 16))))}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(o0, t1);
    pTop = c.u32(o0);
    if (c.u32(o0) == 0x0u)
    {
        goto done;
    }
    c.put64((c.u32(o0) + 0x8u), UINT64_C(0x0));
    c.put32(c.u32(o0), 0x10000000u);
    c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
    c.put64(c.u32(o0), UINT64_C(0x0));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0x5000000500000000));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0x1000000000008004));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0xE));
    c.put32(o0, c.u32(o0) + 8u);
    t2 = c.u32(o0);
    c.put32(o0, t2 + 8u);
    c.put64(t2, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
    c.put64(c.u32(o0), UINT64_C(0x4C));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0x13A0000F8));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0x4E));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0x3000A));
    c.put32(o0, c.u32(o0) + 8u);
    c.put64(c.u32(o0), UINT64_C(0x47));
    c.put32(o0, c.u32(o0) + 8u);
    c.call(0x2FA4F0u, 0x2E90ACu, {I(o0), I8(5u)}); // putAlphaReg
    if (c.s32((self + 0x2B0u)) == 0)
    {
        t4 = c.u32(o0);
        c.put32(o0, t4 + 8u);
        c.put64(t4, UINT64_C(0x0));
        t5 = c.u32(o0);
        c.put32(o0, t5 + 8u);
        c.put64(t5, UINT64_C(0x5000000911000000));
        pQuad = c.u32(o0);
        c.put32(o0, c.u32(o0) + (0x10u * 8u));
        c.put64(pQuad, UINT64_C(0xE400000000000001));
        c.put64((pQuad + 0x8u), UINT64_C(0x513513D13D1360));
        c.put64((pQuad + 0x10u), UINT64_C(0x15C));
        c.put64((pQuad + 0x18u), (((((((((((static_cast<uint64_t>(addr) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
        red = static_cast<uint32_t>(static_cast<uint8_t>(color));
        green = static_cast<uint32_t>(static_cast<uint8_t>(color));
        blue = static_cast<uint32_t>(static_cast<uint8_t>(color));
        rgbaq = ((((static_cast<uint64_t>(red) | (static_cast<uint64_t>(green) << 8)) | (static_cast<uint64_t>(blue) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
        c.put64((pQuad + 0x28u), rgbaq);
        c.put64((pQuad + 0x40u), rgbaq);
        c.put64((pQuad + 0x58u), rgbaq);
        c.put64((pQuad + 0x70u), rgbaq);
        {
            t6 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        {
            t8 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x30u), ((static_cast<uint64_t>(t6) | (static_cast<uint64_t>(t8) << 16)) | UINT64_C(0x0)));
        x = (add(static_cast<int32_t>(static_cast<int16_t>(c.s32(0x3C1180u))), 2048));
        {
            t11 = (mul((sub(x, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        {
            t13 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x48u), ((static_cast<uint64_t>(t11) | (static_cast<uint64_t>(t13) << 16)) | UINT64_C(0x0)));
        {
            t15 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        y = (add(static_cast<int32_t>(static_cast<int16_t>(c.s32(0x3C118Cu))), 2048));
        {
            t18 = (mul((sub(y, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(t15) | (static_cast<uint64_t>(t18) << 16)) | UINT64_C(0x0)));
        x_2 = (add(static_cast<int32_t>(static_cast<int16_t>(c.s32(0x3C1180u))), 2048));
        {
            t21 = (mul((sub(x_2, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        y_2 = (add(static_cast<int32_t>(static_cast<int16_t>(c.s32(0x3C118Cu))), 2048));
        {
            t24 = (mul((sub(y_2, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x78u), ((static_cast<uint64_t>(t21) | (static_cast<uint64_t>(t24) << 16)) | UINT64_C(0x0)));
        c.put64((pQuad + 0x20u), UINT64_C(0x80008));
        c.put64((pQuad + 0x38u), UINT64_C(0x807F8));
        c.put64((pQuad + 0x50u), UINT64_C(0x7080008));
        c.put64((pQuad + 0x68u), UINT64_C(0x70807F8));
        pEnd = c.u32(o0);
        c.put32(o0, c.u32(o0) + (2u * 8u));
        c.put64(pEnd, UINT64_C(0x400000000008000));
        c.put64((pEnd + 0x8u), UINT64_C(0x0));
    }
    else
    {
        t26 = c.u32(o0);
        c.put32(o0, t26 + 8u);
        c.put64(t26, UINT64_C(0x0));
        t27 = c.u32(o0);
        c.put32(o0, t27 + 8u);
        c.put64(t27, UINT64_C(0x5000000911000000));
        pQuad = c.u32(o0);
        c.put32(o0, c.u32(o0) + (0x10u * 8u));
        c.put64(pQuad, UINT64_C(0xE400000000000001));
        c.put64((pQuad + 0x8u), UINT64_C(0x513513D13D1360));
        c.put64((pQuad + 0x10u), UINT64_C(0x15C));
        c.put64((pQuad + 0x18u), (((((((((((static_cast<uint64_t>(addr) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
        red_2 = static_cast<uint32_t>(static_cast<uint8_t>(color));
        green_2 = static_cast<uint32_t>(static_cast<uint8_t>(color));
        blue_2 = static_cast<uint32_t>(static_cast<uint8_t>(color));
        rgbaq_2 = ((((static_cast<uint64_t>(red_2) | (static_cast<uint64_t>(green_2) << 8)) | (static_cast<uint64_t>(blue_2) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
        c.put64((pQuad + 0x28u), rgbaq_2);
        c.put64((pQuad + 0x40u), rgbaq_2);
        c.put64((pQuad + 0x58u), rgbaq_2);
        c.put64((pQuad + 0x70u), rgbaq_2);
        {
            t28 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        y_3 = (add(static_cast<int32_t>(static_cast<int16_t>(toInt((fsub(toFloat(c.s32(0x3C118Cu)), 224.0f))))), 2048));
        {
            t31 = (mul((sub(y_3, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x30u), ((static_cast<uint64_t>(t28) | (static_cast<uint64_t>(t31) << 16)) | UINT64_C(0x0)));
        x_3 = (add(static_cast<int32_t>(static_cast<int16_t>((quotient(c.s32(0x3C1180u), 2)))), 2048));
        {
            t34 = (mul((sub(x_3, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        y_4 = (add(static_cast<int32_t>(static_cast<int16_t>(toInt((fsub(toFloat(c.s32(0x3C118Cu)), 224.0f))))), 2048));
        {
            t37 = (mul((sub(y_4, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x48u), ((static_cast<uint64_t>(t34) | (static_cast<uint64_t>(t37) << 16)) | UINT64_C(0x0)));
        {
            t39 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        y_5 = (add(static_cast<int32_t>(static_cast<int16_t>(c.s32(0x3C118Cu))), 2048));
        {
            t42 = (mul((sub(y_5, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(t39) | (static_cast<uint64_t>(t42) << 16)) | UINT64_C(0x0)));
        x_4 = (add(static_cast<int32_t>(static_cast<int16_t>((quotient(c.s32(0x3C1180u), 2)))), 2048));
        {
            t45 = (mul((sub(x_4, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        y_6 = (add(static_cast<int32_t>(static_cast<int16_t>(c.s32(0x3C118Cu))), 2048));
        {
            t48 = (mul((sub(y_6, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x78u), ((static_cast<uint64_t>(t45) | (static_cast<uint64_t>(t48) << 16)) | UINT64_C(0x0)));
        c.put64((pQuad + 0x20u), UINT64_C(0x80008));
        c.put64((pQuad + 0x38u), UINT64_C(0x807F8));
        c.put64((pQuad + 0x50u), UINT64_C(0x7080008));
        c.put64((pQuad + 0x68u), UINT64_C(0x70807F8));
        pEnd = c.u32(o0);
        c.put32(o0, c.u32(o0) + (2u * 8u));
        c.put64(pEnd, UINT64_C(0x400000000008000));
        c.put64((pEnd + 0x8u), UINT64_C(0x0));
        t50 = c.u32(o0);
        c.put32(o0, t50 + 8u);
        c.put64(t50, UINT64_C(0x0));
        t51 = c.u32(o0);
        c.put32(o0, t51 + 8u);
        c.put64(t51, UINT64_C(0x5000000911000000));
        pQuad = c.u32(o0);
        c.put32(o0, c.u32(o0) + (0x10u * 8u));
        c.put64(pQuad, UINT64_C(0xE400000000000001));
        c.put64((pQuad + 0x8u), UINT64_C(0x513513D13D1360));
        c.put64((pQuad + 0x10u), UINT64_C(0x11C));
        c.put64((pQuad + 0x18u), (((((((((((static_cast<uint64_t>(addr2) | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x1C000000)) | UINT64_C(0x1C0000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000)));
        red_3 = static_cast<uint32_t>(static_cast<uint8_t>(color));
        green_3 = static_cast<uint32_t>(static_cast<uint8_t>(color));
        blue_3 = static_cast<uint32_t>(static_cast<uint8_t>(color));
        rgbaq_3 = ((((static_cast<uint64_t>(red_3) | (static_cast<uint64_t>(green_3) << 8)) | (static_cast<uint64_t>(blue_3) << 16)) | UINT64_C(0x80000000)) | UINT64_C(0x3F80000000000000));
        c.put64((pQuad + 0x28u), rgbaq_3);
        c.put64((pQuad + 0x40u), rgbaq_3);
        c.put64((pQuad + 0x58u), rgbaq_3);
        c.put64((pQuad + 0x70u), rgbaq_3);
        {
            t52 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        {
            t54 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x30u), ((static_cast<uint64_t>(t52) | (static_cast<uint64_t>(t54) << 16)) | UINT64_C(0x0)));
        x_5 = (add(static_cast<int32_t>(static_cast<int16_t>((quotient(c.s32(0x3C1180u), 2)))), 2048));
        {
            t57 = (mul((sub(x_5, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        {
            t59 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x48u), ((static_cast<uint64_t>(t57) | (static_cast<uint64_t>(t59) << 16)) | UINT64_C(0x0)));
        {
            t61 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        {
            t63 = (mul((sub(2272, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x60u), ((static_cast<uint64_t>(t61) | (static_cast<uint64_t>(t63) << 16)) | UINT64_C(0x0)));
        x_6 = (add(static_cast<int32_t>(static_cast<int16_t>((quotient(c.s32(0x3C1180u), 2)))), 2048));
        {
            t66 = (mul((sub(x_6, (quotient(c.s32(0x3C1180u), 2)))), 16));
        }
        {
            t68 = (mul((sub(2272, (quotient(c.s32(0x3C118Cu), 2)))), 16));
        }
        c.put64((pQuad + 0x78u), ((static_cast<uint64_t>(t66) | (static_cast<uint64_t>(t68) << 16)) | UINT64_C(0x0)));
        c.put64((pQuad + 0x20u), UINT64_C(0x80008));
        c.put64((pQuad + 0x38u), UINT64_C(0x807F8));
        c.put64((pQuad + 0x50u), UINT64_C(0x7080008));
        c.put64((pQuad + 0x68u), UINT64_C(0x70807F8));
        pEnd = c.u32(o0);
        c.put32(o0, c.u32(o0) + (2u * 8u));
        c.put64(pEnd, UINT64_C(0x400000000008000));
        c.put64((pEnd + 0x8u), UINT64_C(0x0));
    }
    t70 = c.u32(o0);
    c.put32(o0, t70 + 8u);
    c.put64(t70, UINT64_C(0x0));
    t71 = c.u32(o0);
    c.put32(o0, t71 + 8u);
    c.put64(t71, UINT64_C(0x5000000400000000));
    t72 = c.u32(o0);
    c.put32(o0, t72 + 8u);
    c.put64(t72, UINT64_C(0x1000000000008003));
    t73 = c.u32(o0);
    c.put32(o0, t73 + 8u);
    c.put64(t73, UINT64_C(0xE));
    t74 = c.u32(o0);
    c.put32(o0, t74 + 8u);
    c.put64(t74, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t76 = c.u32(o0);
    c.put32(o0, t76 + 8u);
    c.put64(t76, UINT64_C(0x4C));
    t77 = c.u32(o0);
    c.put32(o0, t77 + 8u);
    c.put64(t77, UINT64_C(0x3A0000F8));
    t78 = c.u32(o0);
    c.put32(o0, t78 + 8u);
    c.put64(t78, UINT64_C(0x4E));
    t79 = c.u32(o0);
    c.put32(o0, t79 + 8u);
    c.put64(t79, UINT64_C(0x0));
    t80 = c.u32(o0);
    c.put32(o0, t80 + 8u);
    c.put64(t80, UINT64_C(0x3F));
    c.put16(pTop, static_cast<uint16_t>((sub(((sub(static_cast<int32_t>(c.u32(o0)), static_cast<int32_t>(pTop))) >> 4), 1))));
    c.call(0x31A650u, 0x2E97D8u, {I(0x754C80u), I(type), I(static_cast<uint32_t>(no)), I(pTop), I(0x0u)}); // cOtManager::add
done:
    return c.leave();
}

// esp06::clearBuffer (func_002E9808)
template <class Env>
bool f2E9808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t type{};
    int32_t no{};
    int32_t buffer{};
    uint32_t addr{};
    uint32_t r{};
    uint32_t g{};
    uint32_t b{};
    int32_t size{};
    uint32_t pTop{};
    uint32_t t1{};
    uint32_t p{};
    uint32_t pEnd{};
    uint32_t pSprite{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    buffer = static_cast<int32_t>(c.arg(3));
    switch (buffer)
    {
        default:;
        addr = 0x3900u;
        b = 0u;
        g = b;
        r = g;
        size = 16;
        break;
        case 1:;
        addr = 0x3A00u;
        b = 0u;
        g = b;
        r = g;
        size = 16;
        break;
        case 2:;
        addr = 0x3B00u;
        b = 0u;
        g = b;
        r = g;
        size = 16;
        break;
    }
    c.call(0x15B0F0u, 0x2E987Cu, {I(static_cast<uint32_t>((mul(size, 16))))}); // Gp_alloc
    t1 = static_cast<uint32_t>(c.v0());
    pTop = t1;
    if (pTop == 0x0u)
    {
        goto done;
    }
    p = pTop;
    c.put64((p + 0x8u), UINT64_C(0x0));
    c.put32(p, 0x10000000u);
    p = p + (static_cast<uint32_t>(2) * 8u);
    c.put64(p, UINT64_C(0x0));
    p = p + 8u;
    c.put64(p, UINT64_C(0x5000000500000000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x1000000000008004));
    p = p + 8u;
    c.put64(p, UINT64_C(0xE));
    p = p + 8u;
    c.put64(p, (((static_cast<uint64_t>((addr >> 5)) | UINT64_C(0x20000)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4C));
    p = p + 8u;
    c.put64(p, UINT64_C(0x13A0000F8));
    p = p + 8u;
    c.put64(p, UINT64_C(0x4E));
    p = p + 8u;
    c.put64(p, UINT64_C(0x30000));
    p = p + 8u;
    c.put64(p, UINT64_C(0x47));
    p = p + 8u;
    c.put64(p, UINT64_C(0x8000000044));
    p = p + 8u;
    c.put64(p, UINT64_C(0x42));
    p = p + 8u;
    c.put64(p, UINT64_C(0x0));
    p = p + 8u;
    c.put64(p, UINT64_C(0x5000000400000000));
    p = p + 8u;
    pSprite = p;
    p = p + (6u * 8u);
    c.put64(pSprite, UINT64_C(0x4400000000000001));
    c.put64((pSprite + 0x8u), UINT64_C(0x5510));
    c.put64((pSprite + 0x10u), UINT64_C(0x6));
    c.put64((pSprite + 0x18u), ((((static_cast<uint64_t>(static_cast<uint8_t>(r)) | (static_cast<uint64_t>(static_cast<uint8_t>(g)) << 8)) | (static_cast<uint64_t>(static_cast<uint8_t>(b)) << 16)) | UINT64_C(0x0)) | UINT64_C(0x3F80000000000000)));
    {
        t2 = (mul((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 16));
    }
    {
        t4 = (mul((sub(2048, (quotient(c.s32(0x3C118Cu), 2)))), 16));
    }
    c.put64((pSprite + 0x20u), ((static_cast<uint64_t>(t2) | (static_cast<uint64_t>(t4) << 16)) | UINT64_C(0xFFFF00000000)));
    {
        t6 = (mul((sub(2176, (quotient(c.s32(0x3C1180u), 2)))), 16));
    }
    {
        t8 = (mul((sub(2176, (quotient(c.s32(0x3C118Cu), 2)))), 16));
    }
    c.put64((pSprite + 0x28u), ((static_cast<uint64_t>(t6) | (static_cast<uint64_t>(t8) << 16)) | UINT64_C(0xFFFF00000000)));
    pEnd = p;
    p = p + (2u * 8u);
    c.put64(pEnd, UINT64_C(0x400000000008000));
    c.put64((pEnd + 0x8u), UINT64_C(0x0));
    t10 = p;
    p = t10 + 8u;
    c.put64(t10, UINT64_C(0x0));
    t11 = p;
    p = t11 + 8u;
    c.put64(t11, UINT64_C(0x5000000400000000));
    t12 = p;
    p = t12 + 8u;
    c.put64(t12, UINT64_C(0x1000000000008003));
    t13 = p;
    p = t13 + 8u;
    c.put64(t13, UINT64_C(0xE));
    t14 = p;
    p = t14 + 8u;
    c.put64(t14, (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
    t16 = p;
    p = t16 + 8u;
    c.put64(t16, UINT64_C(0x4C));
    t17 = p;
    p = t17 + 8u;
    c.put64(t17, UINT64_C(0x3A0000F8));
    t18 = p;
    p = t18 + 8u;
    c.put64(t18, UINT64_C(0x4E));
    t19 = p;
    p = t19 + 8u;
    c.put64(t19, UINT64_C(0x0));
    t20 = p;
    p = t20 + 8u;
    c.put64(t20, UINT64_C(0x3F));
    c.put16(pTop, static_cast<uint16_t>((sub(((sub(static_cast<int32_t>(p), static_cast<int32_t>(pTop))) >> 4), 1))));
    c.call(0x31A650u, 0x2E9ABCu, {I(0x754C80u), I(type), I(static_cast<uint32_t>(no)), I(pTop), I(0x0u)}); // cOtManager::add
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

// ---- ntb/src/esp06.cpp

// esp06::~esp06 (esp06__dtor)
template <class Env>
bool f2E9B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E6D8u);
    c.call(0x2FBE28u, 0x2E9B5Cu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp07.cpp

// esp07::esp07 (esp07__ctor)
template <class Env>
bool f2E9B68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBCC8u, 0x2E9B7Cu, {I(self)}); // espBase::espBase
    c.put32((self + 0xF0u), 0x44E770u);
done:
    c.returnI(self);
    return c.leave();
}

// esp07::setup (func_002E9BA0)
template <class Env>
bool f2E9BA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-16777217));
    c.putF((self + 0x2B0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x144u)), 0.01f)));
    c.putF((self + 0x2BCu), (fmul(c.f32((c.u32((self + 0x110u)) + 0x150u)), 0.1f)));
    c.putF((self + 0x2B4u), c.f32((self + 0x2B0u)));
    c.putF((self + 0x2C8u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 1e+03f)));
    c.putF((self + 0x2D0u), c.f32((c.u32((self + 0x110u)) + 0x140u)));
    c.put8((self + 0x2CCu), static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x16Cu))));
    c.put8((self + 0x2CEu), static_cast<int8_t>((add(static_cast<int32_t>(static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x170u)))), 1))));
    c.put8(0x61B644u, 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp07::update (cScreenNode_updateScreenPos)
template <class Env>
bool f2E9C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // screen
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2E9C44u, {I(self)}); // espBase::update
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2E9C50u, {I(o0), I(self)}); // cNode::getWorldTranslation
    c.unset(o1, 0x10u);
    c.call(0x138470u, 0x2E9C64u, {I(o1), I(c.u32(0x5CAFF0u)), I(o0)}); // cCamera::getScreenPos
    c.put8(0x61B644u, 1u);
    if (fle(c.f32(o1), 0.0f))
    {
        c.putF(o1, 1.0f);
    }
    if (fle(toFloat(c.s32(0x3C1180u)), c.f32(o1)))
    {
        c.putF(o1, toFloat((sub(c.s32(0x3C1180u), 1))));
    }
    if (fle(c.f32((o1 + 0x4u)), 0.0f))
    {
        c.putF((o1 + 0x4u), 1.0f);
    }
    if (fle(toFloat(c.s32(0x3C118Cu)), c.f32((o1 + 0x4u))))
    {
        c.putF((o1 + 0x4u), toFloat((sub(c.s32(0x3C118Cu), 1))));
    }
    c.putF((self + 0x2C0u), c.f32(o1));
    c.putF((self + 0x2C4u), c.f32((o1 + 0x4u)));
done:
    return c.leave();
}

// esp07::Trans (func_002E9D48)
template <class Env>
bool f2E9D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1B0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pReg
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // corner
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x50u; // center
    [[maybe_unused]] const uint32_t o4 = sp + 0x60u; // s
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // t
    [[maybe_unused]] const uint32_t o6 = sp + 0xA0u; // color
    [[maybe_unused]] const uint32_t o7 = sp + 0xB0u; // a temporary
    uint32_t self{};
    float zoom{};
    float rate{};
    int32_t r{};
    int32_t g{};
    int32_t b{};
    int32_t a{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    float x0{};
    float x1{};
    float y1{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    int32_t z{};
    int32_t pos{};
    int32_t t3{};
    uint32_t t4{};
    int32_t pos_2{};
    int32_t t5{};
    uint32_t t6{};
    int32_t pos_3{};
    int32_t t7{};
    uint32_t t8{};
    int32_t pos_4{};
    int32_t t9{};
    uint32_t t10{};
    int32_t pos_5{};
    int32_t t11{};
    uint32_t t12{};
    int32_t pos_6{};
    int32_t t13{};
    uint32_t t14{};
    int32_t pos_7{};
    int32_t t15{};
    uint32_t t16{};
    int32_t pos_8{};
    int32_t t17{};
    uint32_t t18{};
    int32_t pos_9{};
    int32_t t19{};
    uint32_t t20{};
    int32_t pos_10{};
    int32_t t21{};
    uint32_t t22{};
    uint8_t t23{};
    float rateX{};
    int32_t pos_11{};
    int32_t t24{};
    uint32_t t25{};
    int32_t pos_12{};
    int32_t t26{};
    uint32_t t27{};
    int32_t pos_13{};
    int32_t t28{};
    uint32_t t29{};
    int32_t pos_14{};
    int32_t t30{};
    uint32_t t31{};
    int32_t pos_15{};
    int32_t t32{};
    uint32_t t33{};
    int32_t pos_16{};
    int32_t t34{};
    uint32_t t35{};
    int32_t pos_17{};
    int32_t t36{};
    uint32_t t37{};
    int32_t pos_18{};
    int32_t t38{};
    uint32_t t39{};
    int32_t pos_19{};
    int32_t t40{};
    uint32_t t41{};
    int32_t pos_20{};
    int32_t t42{};
    uint32_t t43{};
    uint32_t self_2{};
    float s{};
    uint32_t t44{};
    float t45{};
    uint32_t pPacket{};
    uint64_t tag{};
    uint64_t no{};
    uint64_t value{};
    uint64_t no_2{};
    uint64_t value_2{};
    uint8_t isMasked{};
    int32_t flag{};
    uint8_t t46{};
    uint64_t no_3{};
    uint64_t value_3{};
    uint32_t t47{};
    uint64_t no_4{};
    uint64_t value_4{};
    uint64_t no_5{};
    uint64_t value_5{};
    uint64_t no_6{};
    uint64_t value_6{};
    uint64_t no_7{};
    uint64_t value_7{};
    float s_2{};
    float t{};
    uint64_t no_8{};
    uint64_t value_8{};
    uint64_t no_9{};
    uint64_t value_9{};
    uint32_t j_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t no_10{};
    float s_3{};
    float t_2{};
    uint64_t no_11{};
    uint64_t value_10{};
    uint64_t no_12{};
    uint64_t value_11{};
    uint64_t no_13{};
    uint64_t value_12{};
    uint32_t t48{};
    uint64_t no_14{};
    uint64_t value_13{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    if (!(c.u8(0x61B644u) != 0))
    {
        goto done;
    }
    zoom = c.f32((self + 0x2B4u));
    i = (sub(static_cast<int32_t>(c.s8((self + 0x2CEu))), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x15B0F0u, 0x2E9DF8u, {I(0x1D0u)}); // Gp_alloc
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(o0, t1);
            if (!(c.u32(o0) != 0))
            {
                goto done;
            }
            c.unset(o1, 0x40u);
            c.unset(o2, 0x40u);
            x0 = 0.0f;
            x1 = c.f32(0x3C1184u);
            y1 = c.f32(0x3C1190u);
            c.putF((o2 + 0x20u), x0);
            c.putF(o2, x0);
            c.putF((o2 + 0x30u), x1);
            c.putF((o2 + 0x14u), 0.0f);
            c.putF((o2 + 0x4u), 0.0f);
            c.putF((o2 + 0x10u), x1);
            c.putF((o2 + 0x34u), y1);
            c.putF((o2 + 0x24u), y1);
            c.putF((o2 + 0x38u), 0.0f);
            c.putF((o2 + 0x28u), c.f32((o2 + 0x38u)));
            c.putF((o2 + 0x18u), c.f32((o2 + 0x28u)));
            c.putF((o2 + 0x8u), c.f32((o2 + 0x18u)));
            c.putF((o2 + 0x3Cu), 1.0f);
            c.putF((o2 + 0x2Cu), c.f32((o2 + 0x3Cu)));
            c.putF((o2 + 0x1Cu), c.f32((o2 + 0x2Cu)));
            c.putF((o2 + 0xCu), c.f32((o2 + 0x1Cu)));
            j = 3;
            once1 = 0u;
            for (;;)
            {
                if (!(j >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.put32((o1 + static_cast<uint32_t>(j) * 16u), (add(toInt((fmul(c.f32((o2 + static_cast<uint32_t>(j) * 16u)), 16.0f))), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
                    c.put32(((o1 + static_cast<uint32_t>(j) * 16u) + 0x4u), (add(toInt((fmul(c.f32(((o2 + static_cast<uint32_t>(j) * 16u) + 0x4u)), 16.0f))), (shl(c.s32(0x586B80u), 4)))));
                    c.put32(((o1 + static_cast<uint32_t>(j) * 16u) + 0x8u), 0xFFF00);
                    c.put32(((o1 + static_cast<uint32_t>(j) * 16u) + 0xCu), 1);
                }
                j = sub(j, 1);
            }
            rate = 1.0f;
            c.putF(0x61B7A8u, 1.0f);
            c.putF(0x61B7ACu, 1.0f);
            c.putF(0x61B7B0u, 1.0f);
            c.putF(0x61B7B4u, 1.0f);
            if (flt(1.0f, rate))
            {
                rate = 1.0f;
            }
            else
            {
                if (flt(rate, 0.0f))
                {
                    rate = 0.0f;
                }
            }
            c.put32(o3, (add(toInt((fmul(c.f32((self + 0x2C0u)), 16.0f))), (shl((sub(2048, (quotient(c.s32(0x3C1180u), 2)))), 4)))));
            c.put32((o3 + 0x4u), (add(toInt((fmul(c.f32((self + 0x2C4u)), 16.0f))), (shl(c.s32(0x586B80u), 4)))));
            z = 1;
            c.put32((o3 + 0x8u), 0xFFF00);
            c.put32((o3 + 0xCu), 1);
            c.putF(0x61B640u, 1.0f);
            pos = c.s32(o1);
            {
                t3 = (sub((pos >> 4), 2048));
            }
            c.putF(o4, (fadd((fadd(zoom, (fdiv(toFloat((add(t3, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
            pos_2 = c.s32((o1 + 0x4u));
            {
                t5 = (sub((pos_2 >> 4), 2048));
            }
            c.putF(o5, (fadd((fadd(zoom, (fmul(toFloat((add(t5, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv((fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u)))), c.f32(0x3C1190u))))))), 0.001953125f)));
            pos_3 = c.s32((o1 + 0x10u));
            {
                t7 = (sub((pos_3 >> 4), 2048));
            }
            c.putF((o4 + 0x4u), (fadd((fadd(fneg(zoom), (fdiv(toFloat((add(t7, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
            pos_4 = c.s32((o1 + 0x14u));
            {
                t9 = (sub((pos_4 >> 4), 2048));
            }
            c.putF((o5 + 0x4u), (fadd((fadd(zoom, (fmul(toFloat((add(t9, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv((fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u)))), c.f32(0x3C1190u))))))), 0.001953125f)));
            pos_5 = c.s32((o1 + 0x20u));
            {
                t11 = (sub((pos_5 >> 4), 2048));
            }
            c.putF((o4 + 0x8u), (fadd((fadd(zoom, (fdiv(toFloat((add(t11, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
            pos_6 = c.s32((o1 + 0x24u));
            {
                t13 = (sub((pos_6 >> 4), 2048));
            }
            c.putF((o5 + 0x8u), (fadd((fadd(fneg(zoom), (fmul(toFloat((add(t13, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv((fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u)))), c.f32(0x3C1190u))))))), 0.001953125f)));
            pos_7 = c.s32((o1 + 0x30u));
            {
                t15 = (sub((pos_7 >> 4), 2048));
            }
            c.putF((o4 + 0xCu), (fadd((fadd(fneg(zoom), (fdiv(toFloat((add(t15, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))))), 0.001953125f)));
            pos_8 = c.s32((o1 + 0x34u));
            {
                t17 = (sub((pos_8 >> 4), 2048));
            }
            c.putF((o5 + 0xCu), (fadd((fadd(fneg(zoom), (fmul(toFloat((add(t17, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv((fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u)))), c.f32(0x3C1190u))))))), 0.001953125f)));
            pos_9 = c.s32(o3);
            {
                t19 = (sub((pos_9 >> 4), 2048));
            }
            c.putF((o4 + 0x10u), (fadd((fdiv(toFloat((add(t19, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), 0.001953125f)));
            pos_10 = c.s32((o3 + 0x4u));
            {
                t21 = (sub((pos_10 >> 4), 2048));
            }
            c.putF((o5 + 0x10u), (fadd((fmul(toFloat((add(t21, (quotient(c.s32(0x3C118Cu), 2))))), (fdiv((fdiv(c.f32(0x3C1190u), toFloat(c.s32(0x3C1198u)))), c.f32(0x3C1190u))))), 0.001953125f)));
            {
                t23 = static_cast<uint8_t>(c.s32(0x747A18u) == 1);
            }
            if (((t23 != 0) && (i == 0)))
            {
                rateX = (fdiv(toFloat(c.s32(0x3C1188u)), 512.0f));
                pos_11 = c.s32(o1);
                {
                    t24 = (sub((pos_11 >> 4), 2048));
                }
                c.putF(o4, (fadd((fadd(zoom, (fmul((fdiv(toFloat((add(t24, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
                pos_12 = c.s32((o1 + 0x4u));
                {
                    t26 = (sub((pos_12 >> 4), 2048));
                }
                c.putF(o5, (fadd((fadd(zoom, (fdiv(toFloat((add(t26, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
                pos_13 = c.s32((o1 + 0x10u));
                {
                    t28 = (sub((pos_13 >> 4), 2048));
                }
                c.putF((o4 + 0x4u), (fadd((fadd(fneg(zoom), (fmul((fdiv(toFloat((add(t28, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
                pos_14 = c.s32((o1 + 0x14u));
                {
                    t30 = (sub((pos_14 >> 4), 2048));
                }
                c.putF((o5 + 0x4u), (fadd((fadd(zoom, (fdiv(toFloat((add(t30, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
                pos_15 = c.s32((o1 + 0x20u));
                {
                    t32 = (sub((pos_15 >> 4), 2048));
                }
                c.putF((o4 + 0x8u), (fadd((fadd(zoom, (fmul((fdiv(toFloat((add(t32, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
                pos_16 = c.s32((o1 + 0x24u));
                {
                    t34 = (sub((pos_16 >> 4), 2048));
                }
                c.putF((o5 + 0x8u), (fadd((fadd(fneg(zoom), (fdiv(toFloat((add(t34, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
                pos_17 = c.s32((o1 + 0x30u));
                {
                    t36 = (sub((pos_17 >> 4), 2048));
                }
                c.putF((o4 + 0xCu), (fadd((fadd(fneg(zoom), (fmul((fdiv(toFloat((add(t36, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)))), 0.001953125f)));
                pos_18 = c.s32((o1 + 0x34u));
                {
                    t38 = (sub((pos_18 >> 4), 2048));
                }
                c.putF((o5 + 0xCu), (fadd((fadd(fneg(zoom), (fdiv(toFloat((add(t38, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))))), 0.001953125f)));
                pos_19 = c.s32(o3);
                {
                    t40 = (sub((pos_19 >> 4), 2048));
                }
                c.putF((o4 + 0x10u), (fadd((fmul((fdiv(toFloat((add(t40, (quotient(c.s32(0x3C1180u), 2))))), c.f32(0x3C1184u))), rateX)), 0.001953125f)));
                pos_20 = c.s32((o3 + 0x4u));
                {
                    t42 = (sub((pos_20 >> 4), 2048));
                }
                c.putF((o5 + 0x10u), (fadd((fdiv(toFloat((add(t42, (quotient(c.s32(0x3C118Cu), 2))))), c.f32(0x3C1190u))), 0.001953125f)));
            }
            c.unset(o6, 0x10u);
            self_2 = (self + 0x188u);
            {
                c.unset(o7, 0x10u);
                c.copy(o7, self_2, 0x10u);
                s = 128.0f;
                {
                    c.putF(o7, fmul(c.f32(o7), s));
                    c.putF((o7 + 0x4u), fmul(c.f32((o7 + 0x4u)), s));
                    c.putF((o7 + 0x8u), fmul(c.f32((o7 + 0x8u)), s));
                    c.putF((o7 + 0xCu), fmul(c.f32((o7 + 0xCu)), s));
                    t44 = o7;
                }
                c.copy(o6, t44, 0x10u);
            }
            {
                if (flt(c.f32(o6), 0.0f))
                {
                    c.putF(o6, 0.0f);
                }
                if (flt(c.f32((o6 + 0x4u)), 0.0f))
                {
                    c.putF((o6 + 0x4u), 0.0f);
                }
                if (flt(c.f32((o6 + 0x8u)), 0.0f))
                {
                    c.putF((o6 + 0x8u), 0.0f);
                }
                if (flt(c.f32((o6 + 0xCu)), 0.0f))
                {
                    c.putF((o6 + 0xCu), 0.0f);
                }
                if (flt(255.0f, c.f32(o6)))
                {
                    c.putF(o6, 255.0f);
                }
                if (flt(255.0f, c.f32((o6 + 0x4u))))
                {
                    c.putF((o6 + 0x4u), 255.0f);
                }
                if (flt(255.0f, c.f32((o6 + 0x8u))))
                {
                    c.putF((o6 + 0x8u), 255.0f);
                }
                if (flt(255.0f, c.f32((o6 + 0xCu))))
                {
                    c.putF((o6 + 0xCu), 255.0f);
                }
            }
            c.putF((o6 + 0xCu), fmul(c.f32((o6 + 0xCu)), rate));
            c.call(0x2EA798u, 0x2EA3E4u, {I(self)}); // esp07::getNearRate
            t45 = c.f0();
            c.putF((o6 + 0xCu), fmul(c.f32((o6 + 0xCu)), t45));
            r = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32(o6))));
            g = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32((o6 + 0x4u)))));
            b = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32((o6 + 0x8u)))));
            a = static_cast<int32_t>(static_cast<uint8_t>(toInt(c.f32((o6 + 0xCu)))));
            pPacket = c.u32(o0);
            c.put64(pPacket, UINT64_C(0x1000001C));
            c.put32((pPacket + 0xCu), 0x5000001Cu);
            c.put32((pPacket + 0x8u), 0u);
            c.put32(0x61B7A0u, 0x0u);
            c.put32(o0, (pPacket + 0x10u));
            tag = UINT64_C(0x102EC0000000801B);
            {
                c.put64(c.u32(o0), tag);
                c.put32((c.u32(o0) + 0x8u), 0xEu);
                c.put32((c.u32(o0) + 0xCu), 0u);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no = UINT64_C(0x8);
            value = UINT64_C(0x0);
            {
                c.put64(c.u32(o0), value);
                c.put64((c.u32(o0) + 0x8u), no);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no_2 = UINT64_C(0x47);
            value_2 = UINT64_C(0x5000C);
            {
                c.put64(c.u32(o0), value_2);
                c.put64((c.u32(o0) + 0x8u), no_2);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            flag = c.s32((self + 0x11Cu));
            {
                t46 = static_cast<uint8_t>((flag & 0x80000) == 0);
            }
            isMasked = t46;
            no_3 = UINT64_C(0x4E);
            value_3 = (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(isMasked) << 32));
            {
                c.put64(c.u32(o0), value_3);
                c.put64((c.u32(o0) + 0x8u), no_3);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no_4 = UINT64_C(0x4C);
            value_4 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000));
            {
                c.put64(c.u32(o0), value_4);
                c.put64((c.u32(o0) + 0x8u), no_4);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no_5 = UINT64_C(0x3B);
            value_5 = UINT64_C(0x80);
            {
                c.put64(c.u32(o0), value_5);
                c.put64((c.u32(o0) + 0x8u), no_5);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            c.call(0x3002B0u, 0x2EA514u, {I(self), I(c.u32(o0))}); // espBase::setAlphaReg
            c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            if (i == 0)
            {
                no_6 = UINT64_C(0x6);
                value_6 = (((((((((((UINT64_C(0x0) | (static_cast<uint64_t>((quotient(c.s32(0x3C1188u), 64))) << 14)) | UINT64_C(0x100000)) | UINT64_C(0x24000000)) | UINT64_C(0x240000000)) | UINT64_C(0x400000000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x2000000000000000));
                {
                    c.put64(c.u32(o0), value_6);
                    c.put64((c.u32(o0) + 0x8u), no_6);
                    c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                }
            }
            else
            {
                no_7 = UINT64_C(0x6);
                value_7 = UINT64_C(0x2000000620113C00);
                {
                    c.put64(c.u32(o0), value_7);
                    c.put64((c.u32(o0) + 0x8u), no_7);
                    c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                }
            }
            s_2 = (fmul(c.f32((o4 + 0x10u)), c.f32(0x61B640u)));
            t = (fmul(c.f32((o5 + 0x10u)), c.f32(0x61B640u)));
            {
                c.putF(c.u32(o0), s_2);
                c.putF((c.u32(o0) + 0x4u), t);
                c.put64((c.u32(o0) + 0x8u), UINT64_C(0x2));
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no_8 = UINT64_C(0x1);
            value_8 = ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | (static_cast<uint64_t>(c.u32(0x61B640u)) << 32));
            {
                c.put64(c.u32(o0), value_8);
                c.put64((c.u32(o0) + 0x8u), no_8);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no_9 = UINT64_C(0x5);
            value_9 = ((static_cast<uint64_t>(c.s32(o3)) | (static_cast<uint64_t>(c.s32((o3 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o3 + 0x8u)) >> 4)) << 32));
            {
                c.put64(c.u32(o0), value_9);
                c.put64((c.u32(o0) + 0x8u), no_9);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            j_2 = 0u;
            once2 = 0u;
            for (;;)
            {
                if (!(j_2 < 5u)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    no_10 = c.s32((0x3C3B80u + j_2 * 4u));
                    s_3 = (fmul(c.f32((o4 + static_cast<uint32_t>(no_10) * 4u)), c.f32((0x61B7A8u + static_cast<uint32_t>(no_10) * 4u))));
                    t_2 = (fmul(c.f32((o5 + static_cast<uint32_t>(no_10) * 4u)), c.f32((0x61B7A8u + static_cast<uint32_t>(no_10) * 4u))));
                    {
                        c.putF(c.u32(o0), s_3);
                        c.putF((c.u32(o0) + 0x4u), t_2);
                        c.put64((c.u32(o0) + 0x8u), UINT64_C(0x2));
                        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                    }
                    no_11 = UINT64_C(0x1);
                    value_10 = ((((static_cast<uint64_t>(r) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(a) << 24)) | (static_cast<uint64_t>(c.u32((0x61B7A8u + static_cast<uint32_t>(no_10) * 4u))) << 32));
                    {
                        c.put64(c.u32(o0), value_10);
                        c.put64((c.u32(o0) + 0x8u), no_11);
                        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                    }
                    no_12 = UINT64_C(0x5);
                    value_11 = ((static_cast<uint64_t>(c.s32((o1 + static_cast<uint32_t>(no_10) * 16u))) | (static_cast<uint64_t>(c.s32(((o1 + static_cast<uint32_t>(no_10) * 16u) + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32(((o1 + static_cast<uint32_t>(no_10) * 16u) + 0x8u)) >> 4)) << 32));
                    {
                        c.put64(c.u32(o0), value_11);
                        c.put64((c.u32(o0) + 0x8u), no_12);
                        c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
                    }
                }
                j_2 = j_2 + 1u;
            }
            no_13 = UINT64_C(0x4E);
            value_12 = UINT64_C(0x3A0000F8);
            {
                c.put64(c.u32(o0), value_12);
                c.put64((c.u32(o0) + 0x8u), no_13);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            no_14 = UINT64_C(0x4C);
            value_13 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
            {
                c.put64(c.u32(o0), value_13);
                c.put64((c.u32(o0) + 0x8u), no_14);
                c.put32(o0, c.u32(o0) + (static_cast<uint32_t>(2) * 8u));
            }
            c.call(0x2FF8A0u, 0x2EA73Cu, {I(self), I(z), I(pPacket), I(0x0u), I(1), I(1)}); // espBase::addOt
        }
        i = sub(i, 1);
    }
done:
    return c.leave();
}

// esp07::getNearRate (func_002EA798)
template <class Env>
bool f2EA798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // camera
    uint32_t self{};
    uint32_t t1{};
    uint32_t o{};
    float s{};
    uint32_t t2{};
    float s_2{};
    __m128i g3{};
    float rate{};
    uint32_t t4{};
    float t5{};
    float result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2EA7B8u, {I(o0), I(self)}); // cNode::getWorldTranslation
    o = (c.u32(0x5CAFF0u) + 0x210u);
    {
        vf4 = c.quad(o);
        c.putQuad(o1, vf4);
    }
    if (!feq(c.f32((self + 0x2C8u)), 0.0f))
    {
        c.putF(o0, fsub(c.f32(o0), c.f32(o1)));
        c.putF((o0 + 0x4u), fsub(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u))));
        c.putF((o0 + 0x8u), fsub(c.f32((o0 + 0x8u)), c.f32((o1 + 0x8u))));
        s = 1e+03f;
        {
            s_2 = s;
            {
                vf4 = c.quad(o0);
                g3 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g3));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o0, vf4);
            }
            t2 = o0;
        }
        c.call(0x1F7DF8u, 0x2EA834u, {I(o0)}); // capVu0Length
        t5 = c.f0();
        rate = (fdiv(t5, c.f32((self + 0x2C8u))));
        if (flt(1.0f, rate))
        {
            rate = 1.0f;
        }
        if (flt(rate, 0.0f))
        {
            rate = 0.0f;
        }
        result = (fsub(1.0f, rate));
        goto done;
    }
    result = 1.0f;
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

// ---- ntb/src/esp07.cpp

// esp07::~esp07 (esp07__dtor)
template <class Env>
bool f2EA8E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E770u);
    c.call(0x2FBE28u, 0x2EA8FCu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp08.cpp

// esp08::setup (func_002EA908)
template <class Env>
bool f2EA908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2B8u), 0.0f);
    c.putF((self + 0x2BCu), 0.0f);
    c.putF((self + 0x2C0u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x13Cu)), 0.1f)));
    c.putF((self + 0x2C4u), (fmul(c.f32((c.u32((self + 0x110u)) + 0x140u)), 0.1f)));
    c.put32((self + 0x2C8u), static_cast<uint32_t>((add(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))), 2))));
    c.putF((self + 0x2B0u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du)))), 0.1f)), 1.0f)));
    c.putF((self + 0x2B4u), (fadd((fmul(toFloat(static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu)))), 0.1f)), 1.0f)));
    c.put32((self + 0x2CCu), static_cast<uint32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu)))));
    if (c.u32((self + 0x2CCu)) >= 4u)
    {
        c.call(0x2D9F68u, 0x2EA9B4u, {I(self), I(0x44E808u), I(c.u32((self + 0x2CCu)))}); // printEffErr
        c.put32((self + 0x2CCu), 0u);
        result = 0;
        goto done;
    }
    if (((c.u32((self + 0x2CCu)) != 0u) && (c.u32((self + 0x2C8u)) == 2u)))
    {
        c.put32((self + 0x2C8u), 3u);
    }
    result = 1;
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

// ---- ntb/src/esp08.cpp

// esp08::draw (func_002EAF70)
template <class Env>
bool f2EAF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x2C0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x120u; // z
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // local
    [[maybe_unused]] const uint32_t o3 = sp + 0x80u; // view
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // local
    [[maybe_unused]] const uint32_t o6 = sp + 0x80u; // world
    [[maybe_unused]] const uint32_t o7 = sp + 0xD0u; // view
    [[maybe_unused]] const uint32_t o8 = sp + 0xC0u; // pos
    [[maybe_unused]] const uint32_t o9 = sp + 0x110u; // rot
    [[maybe_unused]] const uint32_t o10 = sp + 0x40u; // world
    [[maybe_unused]] const uint32_t o11 = sp + 0x80u; // screen
    [[maybe_unused]] const uint32_t o12 = sp + 0x124u; // offset
    [[maybe_unused]] const uint32_t o13 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o14 = sp + 0x128u; // texW
    [[maybe_unused]] const uint32_t o15 = sp + 0x12Cu; // texH
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o17 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // pReg
    [[maybe_unused]] const uint32_t o19 = sp + 0x10u; // point
    [[maybe_unused]] const uint32_t o20 = sp + 0x130u; // q
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint8_t t5{};
    uint8_t t6{};
    int32_t t7{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t o{};
    uint32_t t17{};
    uint32_t t18{};
    int32_t isOut{};
    int32_t t19{};
    int32_t t20{};
    float rate{};
    int32_t end{};
    int32_t start{};
    float x{};
    float t21{};
    float r{};
    float t22{};
    uint8_t t23{};
    int32_t t24{};
    int32_t type{};
    int32_t texNo{};
    int32_t t25{};
    uint32_t t26{};
    float du{};
    float dv{};
    float u{};
    float v{};
    uint32_t self_2{};
    float s{};
    uint32_t t27{};
    uint8_t t28{};
    uint32_t flag_2{};
    int32_t no_2{};
    uint8_t t29{};
    int32_t t30{};
    uint32_t self_3{};
    float t31{};
    uint32_t r_2{};
    uint32_t g{};
    uint32_t b{};
    uint8_t a{};
    uint32_t pointNum{};
    uint32_t num{};
    uint8_t edge{};
    uint32_t pPacket{};
    uint32_t t32{};
    int32_t isShaded{};
    uint64_t tag{};
    uint64_t no_3{};
    uint64_t value{};
    uint64_t no_4{};
    uint64_t value_2{};
    uint64_t no_5{};
    uint64_t value_3{};
    uint8_t isMasked{};
    int32_t flag_3{};
    uint8_t t33{};
    uint64_t no_6{};
    uint64_t value_4{};
    uint64_t t34{};
    uint64_t no_7{};
    uint64_t loop{};
    uint64_t tag_2{};
    uint32_t t35{};
    uint64_t tag_3{};
    uint32_t alpha{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t clip{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t k{};
    [[maybe_unused]] uint32_t once2{};
    float x_2{};
    float y{};
    float s_2{};
    float t{};
    int32_t isIn{};
    int32_t t36{};
    float s_3{};
    float t_2{};
    uint64_t no_8{};
    uint64_t value_5{};
    uint64_t no_9{};
    uint64_t value_6{};
    uint64_t no_10{};
    uint64_t value_7{};
    uint64_t tag_4{};
    uint32_t t37{};
    uint64_t tag_5{};
    uint64_t no_11{};
    uint64_t value_8{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x11Cu)) & 0x800000) != 0)
    {
        goto done;
    }
    t3 = ((c.u32((self + 0x114u)) != 0) && ((c.u32((c.u32((self + 0x114u)) + 0x250u)) & 2u) != 0));
    if (t3 != 0)
    {
        {
            flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no = 7;
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        goto done;
    }
    if ((c.s32((self + 0x11Cu)) & 512) != 0)
    {
        goto done;
    }
    c.put32(o0, 0);
    if ((c.s32((self + 0x11Cu)) & 0x1000000) != 0)
    {
        c.unset(o1, 0x40u);
        c.call(0x147528u, 0x2EB02Cu, {I(o1), I((c.u32(0x5CAFF0u) + 0x100u))}); // MtxCopy
        {
            t5 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & INT32_MIN) != 0);
        }
        t7 = t5 != 0;
        if (t7 != 0)
        {
            {
                t6 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x40000000) != 0);
            }
            t7 = t6 != 0;
        }
        t9 = (t7 != 0);
        if (t9 != 0)
        {
            {
                t8 = static_cast<uint8_t>((c.s32((self + 0x11Cu)) & 0x20000000) != 0);
            }
            t9 = t8 != 0;
        }
        if ((t9 != 0))
        {
            c.unset(o2, 0x40u);
            c.unset(o3, 0x40u);
            c.call(0x147528u, 0x2EB064u, {I(o3), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
            c.unset(o4, 0x10u);
            c.call(0x2B6160u, 0x2EB074u, {I(o4), I(self)}); // cNode::getWorldTranslation
            {
                c.call(0x30A2B0u, 0x2EB084u, {I(o4), I(o3), I(o4)}); // sceVu0ApplyMatrix
                t11 = o4;
            }
            c.call(0x2B6328u, 0x2EB090u, {I(self)}); // cNode::getLocalMatrix
            t12 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2EB0A0u, {I(o2), I(t12)}); // MtxCopy
            c.call(0x147C40u, 0x2EB140u, {I(o2), I(o4)}); // MtxSetTrans
            c.call(0x147548u, 0x2EB150u, {I(o1), I(o1), I(o2)}); // MtxMultiply
        }
        else
        {
            if ((c.s32((self + 0x11Cu)) & 0x40000000) != 0)
            {
                c.unset(o5, 0x40u);
                c.unset(o6, 0x40u);
                c.unset(o7, 0x40u);
                c.call(0x147528u, 0x2EB0CCu, {I(o7), I((c.u32(0x5CAFF0u) + 0x140u))}); // MtxCopy
                c.unset(o8, 0x10u);
                c.call(0x2B6160u, 0x2EB0DCu, {I(o8), I(self)}); // cNode::getWorldTranslation
                {
                    c.call(0x30A2B0u, 0x2EB0ECu, {I(o8), I(o7), I(o8)}); // sceVu0ApplyMatrix
                    t14 = o8;
                }
                c.call(0x2B6328u, 0x2EB0F8u, {I(self)}); // cNode::getLocalMatrix
                t15 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2EB104u, {I(o6), I(t15)}); // MtxCopy
                o = (c.u32(0x5CAFF0u) + 0x220u);
                {
                    vf4 = c.quad(o);
                    c.putQuad(o9, vf4);
                }
                c.putF((o9 + 0x4u), 0.0f);
                c.call(0x147B60u, 0x2EB130u, {I(o5), I(o6), I(o9), I8(4u)}); // MtxMulRotVec
                c.call(0x147C40u, 0x2EB140u, {I(o5), I(o8)}); // MtxSetTrans
                c.call(0x147548u, 0x2EB150u, {I(o1), I(o1), I(o5)}); // MtxMultiply
            }
            else
            {
                c.unset(o10, 0x40u);
                c.unset(o11, 0x40u);
                c.call(0x2B61B0u, 0x2EB164u, {I(self)}); // cNode::getWorldMatrix
                t17 = static_cast<uint32_t>(c.v0());
                c.call(0x147528u, 0x2EB170u, {I(o10), I(t17)}); // MtxCopy
                c.call(0x147528u, 0x2EB184u, {I(o11), I(c.u32(0x5CAFF0u))}); // MtxCopy
                c.call(0x147548u, 0x2EB194u, {I(o1), I(o11), I(o10)}); // MtxMultiply
            }
        }
        c.putF(o12, 0.0f);
        if (!feq(c.f32((self + 0x254u)), 0.0f))
        {
            c.unset(o13, 0x10u);
            c.call(0x2B6160u, 0x2EB1B8u, {I(o13), I(self)}); // cNode::getWorldTranslation
            c.call(0x2FDE60u, 0x2EB1D0u, {I(o1), I(o13), I(o0), I(o12)}, {c.f32((self + 0x254u))}); // calcDepthOffset
            t19 = static_cast<int32_t>(c.v0());
            isOut = t19;
        }
        else
        {
            c.call(0x2FDDA8u, 0x2EB1E4u, {I(o1), I(o0)}); // calcDepth
            t20 = static_cast<int32_t>(c.v0());
            isOut = t20;
        }
        if (isOut != 0)
        {
            goto done;
        }
    }
    rate = 1.0f;
    end = (mul((add(static_cast<int32_t>(c.u8((self + 0x24Au))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u8((self + 0x24Au)) != 0)
    {
        start = (mul(static_cast<int32_t>(c.u8((self + 0x24Au))), 2));
        if (c.s32(o0) < start)
        {
            goto done;
        }
        if (c.s32(o0) < end)
        {
            rate = (fdiv(toFloat((sub(c.s32(o0), start))), toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    start = (mul((sub(static_cast<int32_t>(c.u16((self + 0x276u))), static_cast<int32_t>(c.u8((self + 0x24Bu))))), 2));
    if (c.u16((self + 0x276u)) != 0)
    {
        end = (mul(static_cast<int32_t>(c.u16((self + 0x276u))), 2));
        if (c.s32(o0) > end)
        {
            goto done;
        }
        if (c.s32(o0) > start)
        {
            x = toFloat((sub(c.s32(o0), end)));
            {
                t22 = fabsF(x);
                r = t22;
                t21 = r;
            }
            rate = (fdiv(t21, toFloat((mul(static_cast<int32_t>(c.u8((self + 0x24Bu))), 2)))));
        }
    }
    if (c.u8((self + 0x24Cu)) != 0)
    {
        rate = fmul(rate, (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu)))))));
    }
    {
        if (c.u32((self + 0x120u)) != 0)
        {
            if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
            {
                c.put32((self + 0x120u), 0x0u);
            }
            else
            {
                c.call(0x307118u, 0x2EB2F4u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                t24 = static_cast<int32_t>(c.v0());
                if (t24 == 1)
                {
                    t23 = 1u;
                    goto end23;
                }
            }
        }
        t23 = 0u;
    }
end23:;
    if (((static_cast<int32_t>(t23) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
    {
        rate = fmul(rate, c.f32((c.u32((self + 0x120u)) + 0x8u)));
    }
    type = 1;
    if (static_cast<int32_t>(c.s8((self + 0x101u))) >= 3)
    {
        type = 2;
    }
    c.call(0x151398u, 0x2EB35Cu, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(type)}); // cVram::load
    t25 = static_cast<int32_t>(c.v0());
    texNo = t25;
    t26 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
    c.unset(o14, 0x4u);
    c.unset(o15, 0x4u);
    c.call(0x2D5080u, 0x2EB390u, {I(t26), I(o14), I(o15)}); // getTex0Size
    du = (fdiv(toFloat((quotient(c.s32(o14), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o14))));
    dv = (fdiv(toFloat((quotient(c.s32(o15), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o15))));
    u = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), du));
    v = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dv));
    if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
    {
        u = fadd(u, du);
        du = fneg(du);
    }
    if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
    {
        v = fadd(v, dv);
        dv = fneg(dv);
    }
    c.unset(o16, 0x10u);
    self_2 = (self + 0x188u);
    {
        c.unset(o17, 0x10u);
        c.copy(o17, self_2, 0x10u);
        s = 128.0f;
        {
            c.putF(o17, fmul(c.f32(o17), s));
            c.putF((o17 + 0x4u), fmul(c.f32((o17 + 0x4u)), s));
            c.putF((o17 + 0x8u), fmul(c.f32((o17 + 0x8u)), s));
            c.putF((o17 + 0xCu), fmul(c.f32((o17 + 0xCu)), s));
            t27 = o17;
        }
        c.copy(o16, t27, 0x10u);
    }
    {
        if (flt(c.f32(o16), 0.0f))
        {
            c.putF(o16, 0.0f);
        }
        if (flt(c.f32((o16 + 0x4u)), 0.0f))
        {
            c.putF((o16 + 0x4u), 0.0f);
        }
        if (flt(c.f32((o16 + 0x8u)), 0.0f))
        {
            c.putF((o16 + 0x8u), 0.0f);
        }
        if (flt(c.f32((o16 + 0xCu)), 0.0f))
        {
            c.putF((o16 + 0xCu), 0.0f);
        }
        if (flt(255.0f, c.f32(o16)))
        {
            c.putF(o16, 255.0f);
        }
        if (flt(255.0f, c.f32((o16 + 0x4u))))
        {
            c.putF((o16 + 0x4u), 255.0f);
        }
        if (flt(255.0f, c.f32((o16 + 0x8u))))
        {
            c.putF((o16 + 0x8u), 255.0f);
        }
        if (flt(255.0f, c.f32((o16 + 0xCu))))
        {
            c.putF((o16 + 0xCu), 255.0f);
        }
    }
    t30 = c.u32((self + 0x114u)) != 0;
    if (t30 != 0)
    {
        {
            flag_2 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
            no_2 = 7;
            {
                t29 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> (static_cast<uint32_t>(no_2) & 63u)) & INT64_C(1)) != 0);
            }
        }
        t30 = !(t29 != 0);
    }
    if ((t30 != 0))
    {
        self_3 = c.u32((self + 0x114u));
        {
            t31 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
        }
        c.putF((o16 + 0xCu), fmul(c.f32((o16 + 0xCu)), t31));
    }
    else
    {
        c.putF((o16 + 0xCu), fmul(c.f32((o16 + 0xCu)), rate));
    }
    r_2 = static_cast<uint32_t>(static_cast<uint8_t>(toInt(c.f32(o16))));
    g = static_cast<uint32_t>(static_cast<uint8_t>(toInt(c.f32((o16 + 0x4u)))));
    b = static_cast<uint32_t>(static_cast<uint8_t>(toInt(c.f32((o16 + 0x8u)))));
    a = static_cast<uint8_t>(toInt(c.f32((o16 + 0xCu))));
    pointNum = ((c.u32((self + 0x2C8u)) * (c.u32((self + 0x2C8u)) - 1u)) * 2u);
    num = (pointNum * 3u);
    c.call(0x15B0F0u, 0x2EB670u, {I(((num + 0xAu) * 0x10u))}); // Gp_alloc
    t32 = static_cast<uint32_t>(c.v0());
    pPacket = t32;
    if (!(pPacket != 0))
    {
        goto done;
    }
    c.put64(pPacket, static_cast<uint64_t>((0x10000000u | (num + 9u))));
    c.put32((pPacket + 0xCu), (0x50000000u | (num + 9u)));
    c.put32((pPacket + 0x8u), 0u);
    c.put32(o18, (pPacket + 0x10u));
    edge = 0u;
    if (c.u32((self + 0x2CCu)) != 0u)
    {
        isShaded = 1;
        if (c.u32((self + 0x2CCu)) == 1u)
        {
            edge = a;
        }
        else
        {
            if (c.u32((self + 0x2CCu)) == 2u)
            {
                edge = static_cast<uint8_t>((quotient(static_cast<int32_t>(a), 2)));
            }
            else
            {
                if (c.u32((self + 0x2CCu)) == 3u)
                {
                    edge = static_cast<uint8_t>((quotient(static_cast<int32_t>(a), 4)));
                }
            }
        }
    }
    else
    {
        isShaded = 0;
    }
    c.put32(0x61B7A0u, 0x0u);
    tag = (((UINT64_C(0x400000000005) | (((((static_cast<uint64_t>(isShaded) << 3) | UINT64_C(0x4)) | UINT64_C(0x10)) | UINT64_C(0x40)) << 47)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000));
    {
        c.put64(c.u32(o18), tag);
        c.put32((c.u32(o18) + 0x8u), 0xEu);
        c.put32((c.u32(o18) + 0xCu), 0u);
        c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
    }
    no_3 = UINT64_C(0x8);
    value = UINT64_C(0x0);
    {
        c.put64(c.u32(o18), value);
        c.put64((c.u32(o18) + 0x8u), no_3);
        c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
    }
    if ((c.s32((self + 0x11Cu)) & 0x1000) != 0)
    {
        no_4 = UINT64_C(0x47);
        value_2 = UINT64_C(0x3000D);
        {
            c.put64(c.u32(o18), value_2);
            c.put64((c.u32(o18) + 0x8u), no_4);
            c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    else
    {
        no_5 = UINT64_C(0x47);
        value_3 = UINT64_C(0x5000D);
        {
            c.put64(c.u32(o18), value_3);
            c.put64((c.u32(o18) + 0x8u), no_5);
            c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    flag_3 = c.s32((self + 0x11Cu));
    {
        t33 = static_cast<uint8_t>((flag_3 & 0x80000) == 0);
    }
    isMasked = t33;
    no_6 = UINT64_C(0x4E);
    value_4 = (UINT64_C(0x3A0000F8) | (static_cast<uint64_t>(isMasked) << 32));
    {
        c.put64(c.u32(o18), value_4);
        c.put64((c.u32(o18) + 0x8u), no_6);
        c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x3002B0u, 0x2EB7B8u, {I(self), I(c.u32(o18))}); // espBase::setAlphaReg
    c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
    c.call(0x151368u, 0x2EB7C8u, {I(0x4664A0u), I(texNo)}); // cVram::getTex0
    t34 = static_cast<uint64_t>(c.v0());
    no_7 = UINT64_C(0x6);
    {
        c.put64(c.u32(o18), t34);
        c.put64((c.u32(o18) + 0x8u), no_7);
        c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
    }
    loop = static_cast<uint64_t>(num);
    tag_2 = (((((loop | UINT64_C(0x8000)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000));
    {
        {
            if (c.u32(0x61B7A0u) != 0)
            {
                t35 = c.u32(0x61B7A0u);
                c.put16(t35, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t35)) & (-2)));
            }
        }
        tag_3 = tag_2;
        {
            c.put64(c.u32(o18), tag_3);
            c.put32((c.u32(o18) + 0x8u), 0xEu);
            c.put32((c.u32(o18) + 0xCu), 0u);
            c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    alpha = static_cast<uint32_t>(a);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (c.u32((self + 0x2C8u)) - 1u))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            clip = 2u;
            j = 0u;
            once1 = 0u;
            for (;;)
            {
                if (!(j < c.u32((self + 0x2C8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    k = i;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(k < (i + 2u))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            if (c.u32((self + 0x2CCu)) != 0u)
                            {
                                if (((((j == 0u) || (j == (c.u32((self + 0x2C8u)) - 1u))) || (k == 0u)) || (k == (c.u32((self + 0x2C8u)) - 1u))))
                                {
                                    alpha = 0u;
                                }
                                else
                                {
                                    if (((((j == 1u) || (j == (c.u32((self + 0x2C8u)) - 2u))) || (k == 1u)) || (k == (c.u32((self + 0x2C8u)) - 2u))))
                                    {
                                        alpha = static_cast<uint32_t>(edge);
                                    }
                                    else
                                    {
                                        alpha = static_cast<uint32_t>(a);
                                    }
                                }
                            }
                            x_2 = (fdiv(unsignedToFloat(j), unsignedToFloat((c.u32((self + 0x2C8u)) - 1u))));
                            y = (fdiv(unsignedToFloat(k), unsignedToFloat((c.u32((self + 0x2C8u)) - 1u))));
                            s_2 = (fadd((fadd(u, (fmul((fmul(du, x_2)), c.f32((self + 0x2B0u)))))), c.f32((self + 0x2B8u))));
                            t = (fadd((fadd(v, (fmul((fmul(dv, y)), c.f32((self + 0x2B4u)))))), c.f32((self + 0x2BCu))));
                            c.unset(o19, 0x10u);
                            c.unset(o20, 0x4u);
                            c.call(0x2EAAA8u, 0x2EBA34u, {I(self), I(o19), I(o20)}, {x_2, y}); // esp08::calcPoint
                            t36 = static_cast<int32_t>(c.v0());
                            isIn = t36;
                            s_3 = (fmul(s_2, c.f32(o20)));
                            t_2 = (fmul(t, c.f32(o20)));
                            {
                                c.putF(c.u32(o18), s_3);
                                c.putF((c.u32(o18) + 0x4u), t_2);
                                c.put64((c.u32(o18) + 0x8u), UINT64_C(0x2));
                                c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
                            }
                            if (!(isIn != 0))
                            {
                                clip = clip | 1u;
                            }
                            no_8 = UINT64_C(0x1);
                            value_5 = ((((static_cast<uint64_t>(r_2) | (static_cast<uint64_t>(g) << 8)) | (static_cast<uint64_t>(b) << 16)) | (static_cast<uint64_t>(static_cast<uint8_t>(alpha)) << 24)) | (static_cast<uint64_t>(c.u32(o20)) << 32));
                            {
                                c.put64(c.u32(o18), value_5);
                                c.put64((c.u32(o18) + 0x8u), no_8);
                                c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
                            }
                            if ((clip & 7u) != 0)
                            {
                                no_9 = UINT64_C(0xD);
                                value_6 = ((static_cast<uint64_t>(c.s32(o19)) | (static_cast<uint64_t>(c.s32((o19 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o19 + 0x8u)) >> 4)) << 32));
                                {
                                    c.put64(c.u32(o18), value_6);
                                    c.put64((c.u32(o18) + 0x8u), no_9);
                                    c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
                                }
                            }
                            else
                            {
                                no_10 = UINT64_C(0x5);
                                value_7 = ((static_cast<uint64_t>(c.s32(o19)) | (static_cast<uint64_t>(c.s32((o19 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o19 + 0x8u)) >> 4)) << 32));
                                {
                                    c.put64(c.u32(o18), value_7);
                                    c.put64((c.u32(o18) + 0x8u), no_10);
                                    c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
                                }
                            }
                            clip = clip << 1;
                        }
                        k = k + 1u;
                    }
                }
                j = j + 1u;
            }
        }
        i = i + 1u;
    }
    tag_4 = UINT64_C(0x1000000000008001);
    {
        {
            if (c.u32(0x61B7A0u) != 0)
            {
                t37 = c.u32(0x61B7A0u);
                c.put16(t37, static_cast<uint16_t>(static_cast<int32_t>(c.u16(t37)) & (-2)));
            }
        }
        tag_5 = tag_4;
        {
            c.put64(c.u32(o18), tag_5);
            c.put32((c.u32(o18) + 0x8u), 0xEu);
            c.put32((c.u32(o18) + 0xCu), 0u);
            c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
        }
    }
    no_11 = UINT64_C(0x4E);
    value_8 = UINT64_C(0x3A0000F8);
    {
        c.put64(c.u32(o18), value_8);
        c.put64((c.u32(o18) + 0x8u), no_11);
        c.put32(o18, c.u32(o18) + (static_cast<uint32_t>(2) * 8u));
    }
    c.call(0x2FF748u, 0x2EBB88u, {I(self), I(c.s32(o0)), I(pPacket), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp08.cpp

// esp08::~esp08 (InitVtblF0_2EBC28)
template <class Env>
bool f2EBC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E820u);
    c.call(0x2FBE28u, 0x2EBC44u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/espStrip.cpp

// espStrip::~espStrip (BlockOwner_dtor)
template <class Env>
bool f2EBC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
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
    uint32_t p_7{};
    uint32_t t7{};
    uint32_t p_8{};
    uint32_t t8{};
    uint32_t p_9{};
    uint32_t t9{};
    uint32_t p_10{};
    uint32_t t10{};
    uint32_t p_11{};
    uint32_t t11{};
    uint32_t p_12{};
    uint32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E960u);
    if (c.u32((self + 0x2CCu)) != 0)
    {
        p = c.u32((self + 0x2CCu));
        {
            p_2 = p;
            {
                t2 = (p_2 - 0x20u);
            }
            t1 = c.u32(t2);
        }
        c.call(0x2A9680u, 0x2EBC88u, {I(t1), I(c.u32((self + 0x2CCu)))}); // cHeap::free
    }
    if (c.u32((self + 0x2D0u)) != 0)
    {
        p_3 = c.u32((self + 0x2D0u));
        {
            p_4 = p_3;
            {
                t4 = (p_4 - 0x20u);
            }
            t3 = c.u32(t4);
        }
        c.call(0x2A9680u, 0x2EBC9Cu, {I(t3), I(c.u32((self + 0x2D0u)))}); // cHeap::free
    }
    if (c.u32((self + 0x2C4u)) != 0)
    {
        p_5 = c.u32((self + 0x2C4u));
        {
            p_6 = p_5;
            {
                t6 = (p_6 - 0x20u);
            }
            t5 = c.u32(t6);
        }
        c.call(0x2A9680u, 0x2EBCB0u, {I(t5), I(c.u32((self + 0x2C4u)))}); // cHeap::free
    }
    if (c.u32((self + 0x2C8u)) != 0)
    {
        p_7 = c.u32((self + 0x2C8u));
        {
            p_8 = p_7;
            {
                t8 = (p_8 - 0x20u);
            }
            t7 = c.u32(t8);
        }
        c.call(0x2A9680u, 0x2EBCC4u, {I(t7), I(c.u32((self + 0x2C8u)))}); // cHeap::free
    }
    if (c.u32((self + 0x2BCu)) != 0)
    {
        p_9 = c.u32((self + 0x2BCu));
        {
            p_10 = p_9;
            {
                t10 = (p_10 - 0x20u);
            }
            t9 = c.u32(t10);
        }
        c.call(0x2A9680u, 0x2EBCD8u, {I(t9), I(c.u32((self + 0x2BCu)))}); // cHeap::free
    }
    if (c.u32((self + 0x2C0u)) != 0)
    {
        p_11 = c.u32((self + 0x2C0u));
        {
            p_12 = p_11;
            {
                t12 = (p_12 - 0x20u);
            }
            t11 = c.u32(t12);
        }
        c.call(0x2A9680u, 0x2EBCECu, {I(t11), I(c.u32((self + 0x2C0u)))}); // cHeap::free
    }
    c.call(0x2FBE28u, 0x2EBCF8u, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// espStrip::createBuffer (func_002EBD10)
template <class Env>
bool f2EBD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    uint32_t num{};
    uint32_t size{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t6{};
    uint32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_3{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    num = static_cast<uint32_t>(c.arg(2));
    if ((c.s32((self + 0x2E0u)) & 8) != 0)
    {
        size = ((num * 0x60u) + 0xF0u);
        c.call(0x30EE08u, 0x2EBD68u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
        t1 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2CCu), t1);
        if (!(c.u32((self + 0x2CCu)) != 0))
        {
            result = 0;
            goto done;
        }
        c.call(0x30EE08u, 0x2EBD80u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2D0u), t2);
        if (!(c.u32((self + 0x2D0u)) != 0))
        {
            result = 0;
            goto done;
        }
    }
    else
    {
        size = ((num * 0x40u) + 0xF0u);
        c.call(0x30EE08u, 0x2EBDACu, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2C4u), t3);
        if (!(c.u32((self + 0x2C4u)) != 0))
        {
            result = 0;
            goto done;
        }
        c.call(0x30EE08u, 0x2EBDC4u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
        t4 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2C8u), t4);
        if (!(c.u32((self + 0x2C8u)) != 0))
        {
            result = 0;
            goto done;
        }
    }
    size = (num * 0x10u);
    c.call(0x30EE08u, 0x2EBDE0u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x2BCu), t5);
    if (!(c.u32((self + 0x2BCu)) != 0))
    {
        result = 0;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < num)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32((self + 0x2BCu)) + i * 16u);
            {
                c.putF(self_2, 0.0f);
                c.putF((self_2 + 0x4u), 0.0f);
                c.putF((self_2 + 0x8u), 0.0f);
                c.putF((self_2 + 0xCu), 1.0f);
            }
        }
        i = i + 1u;
    }
    if ((c.s32((self + 0x2E0u)) & 4) != 0)
    {
        size = (num * 0x10u);
        c.call(0x30EE08u, 0x2EBE44u, {I(size), I(0x10u), I(0x754240u)}); // _MemoryAlloc
        t6 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x2C0u), t6);
        if (!(c.u32((self + 0x2C0u)) != 0))
        {
            result = 0;
            goto done;
        }
        i_2 = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < num)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                self_3 = (c.u32((self + 0x2C0u)) + i_2 * 16u);
                {
                    c.putF(self_3, 0.0f);
                    c.putF((self_3 + 0x4u), 0.0f);
                    c.putF((self_3 + 0x8u), 0.0f);
                    c.putF((self_3 + 0xCu), 1.0f);
                }
            }
            i_2 = i_2 + 1u;
        }
    }
    if ((((static_cast<int32_t>(c.u8((self + 0x245u))) != 1) || (static_cast<int32_t>(c.u8((self + 0x246u))) != 1)) || (!feq(c.f32((self + 0x2DCu)), 0.0f))))
    {
        c.put32((self + 0x2E0u), c.s32((self + 0x2E0u)) | 1);
    }
    c.put32((self + 0x2E4u), 1);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp09::esp09 (esp09__ctor)
template <class Env>
bool f2EBF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.call(0x2FBCC8u, 0x2EBF1Cu, {I(self)}); // espBase::espBase
        c.put32((self + 0xF0u), 0x44E960u);
        c.put32((self + 0x2B0u), 0);
        c.put32((self + 0x2B4u), 0);
        c.put32((self + 0x2B8u), 0);
        c.put32((self + 0x2BCu), 0x0u);
        c.put32((self + 0x2C0u), 0x0u);
        c.putF((self + 0x2D4u), 1.0f);
        c.put32((self + 0x2C4u), 0x0u);
        c.put32((self + 0x2C8u), 0x0u);
        c.putF((self + 0x2D8u), 0.0f);
        c.putF((self + 0x2DCu), 0.0f);
    }
    c.put32((self + 0xF0u), 0x44E8C8u);
done:
    c.returnI(self);
    return c.leave();
}

// esp09::~esp09 (esp09__dtor)
template <class Env>
bool f2EBF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44E8C8u);
    c.call(0x2EBC50u, 0x2EBF8Cu, {I(self), I(how)}); // espStrip::~espStrip
done:
    return c.leave();
}

// esp09::setup (cFxTrail_setup)
template <class Env>
bool f2EBF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // zero
    uint32_t self{};
    uint32_t pParam{};
    int32_t t1{};
    int32_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t t2{};
    float s{};
    float t{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.put8((self + 0x249u), c.s8((c.u32((self + 0x110u)) + 0x18Du)));
    if (((static_cast<int32_t>(c.s8((self + 0x249u))) > 120) || (static_cast<int32_t>(c.s8((self + 0x249u))) == 0)))
    {
        c.put8((self + 0x249u), 16);
    }
    c.call(0x2EBD10u, 0x2EBFE8u, {I(self), I(pParam), I(static_cast<uint32_t>(c.s8((self + 0x249u))))}); // espStrip::createBuffer
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2EC000u, {I(o0), I(self)}); // cNode::getWorldTranslation
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            {
                if (self_2 != o0)
                {
                    c.putF(self_2, c.f32(o0));
                    c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
                }
                t2 = self_2;
            }
            c.put64((c.u32((self + 0x2C4u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2C4u)) + 0x68u), UINT64_C(0x1));
            c.put64((c.u32((self + 0x2C8u)) + 0x60u), UINT64_C(0x3F80000080808080));
            c.put64((c.u32((self + 0x2C8u)) + 0x68u), UINT64_C(0x1));
            s = 1.0f;
            if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
            {
                s = (-1.0f);
            }
            t = 1.0f;
            if (!((c.s32((self + 0x11Cu)) & 0x8000000) != 0))
            {
                t = (-1.0f);
            }
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u), (fmul((fdiv((fmul(t, toFloat(i))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xC0u), s);
            c.putF(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xC4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xC8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xA0u), 0.0f);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xA8u), UINT64_C(0x2));
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xC0u), s);
            c.putF(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xC4u), c.f32(((c.u32((self + 0x2C4u)) + static_cast<uint32_t>(i) * 64u) + 0xA4u)));
            c.put64(((c.u32((self + 0x2C8u)) + static_cast<uint32_t>(i) * 64u) + 0xC8u), UINT64_C(0x2));
        }
        i = add(i, 1);
    }
    c.unset(o1, 0x40u);
    c.call(0x2B61B0u, 0x2EC1B4u, {I(self)}); // cNode::getWorldMatrix
    t3 = static_cast<uint32_t>(c.v0());
    c.call(0x147528u, 0x2EC1C0u, {I(o1), I(t3)}); // MtxCopy
    {
        c.putQuad(o2, vf0);
    }
    c.call(0x147C40u, 0x2EC1D0u, {I(o1), I(o2)}); // MtxSetTrans
    c.put32((self + 0x2E4u), (add(static_cast<int32_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu)))), 1)));
    if (c.s8((c.u32((self + 0x110u)) + 0x18Eu)) != 0)
    {
        c.put32((self + 0x2E0u), c.s32((self + 0x2E0u)) | 2);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp09::update (Trail_pushPosition)
template <class Env>
bool f2EC218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2EC310u, 0x2EC22Cu, {I(self)}); // espStrip::update
    i = (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1));
    once0 = 0u;
    for (;;)
    {
        if (!(i > 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i) * 16u);
            o = (c.u32((self + 0x2BCu)) + static_cast<uint32_t>((sub(i, 1))) * 16u);
            {
                if (self_2 != o)
                {
                    c.putF(self_2, c.f32(o));
                    c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                }
                t1 = self_2;
            }
        }
        i = sub(i, 1);
    }
    c.unset(o0, 0x10u);
    c.call(0x2B6160u, 0x2EC280u, {I(o0), I(self)}); // cNode::getWorldTranslation
    self_3 = c.u32((self + 0x2BCu));
    {
        if (self_3 != o0)
        {
            c.putF(self_3, c.f32(o0));
            c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t2 = self_3;
    }
    if (!((c.s32((self + 0x11Cu)) & 0x1000000) != 0))
    {
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < (sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.putF(((c.u32((self + 0x2BCu)) + static_cast<uint32_t>(i_2) * 16u) + 0x8u), 6.552e+04f);
            }
            i_2 = add(i_2, 1);
        }
    }
done:
    return c.leave();
}

// espStrip::getSmoothPoint (func_002EDEA0)
template <class Env>
bool f2EDEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPoint{};
    uint32_t out{};
    int32_t no{};
    float rate{};
    int32_t first{};
    self = static_cast<uint32_t>(c.arg(0));
    pPoint = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    rate = (fdiv(toFloat((remainder(no, c.s32((self + 0x2E4u))))), toFloat(c.s32((self + 0x2E4u)))));
    first = (quotient(no, c.s32((self + 0x2E4u))));
    if (first == 0)
    {
        c.call(0x2D4DC8u, 0x2EDF0Cu, {I(0x6046C0u), I(pPoint)}); // cSpline::setBasePoint
        c.call(0x2D4EF8u, 0x2EDF1Cu, {I(0x6046C0u), I(out)}, {rate}); // cSpline::getPoint
    }
    else
    {
        c.call(0x2D4DC8u, 0x2EDF3Cu, {I(0x6046C0u), I((pPoint + static_cast<uint32_t>((sub(first, 1))) * 16u))}); // cSpline::setBasePoint
        c.call(0x2D4EF8u, 0x2EDF54u, {I(0x6046C0u), I(out)}, {(fadd(rate, 1.0f))}); // cSpline::getPoint
    }
done:
    return c.leave();
}

// espStrip::TransSmooth (func_002EDF70)
template <class Env>
bool f2EDF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x1F0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // mtx
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // scale
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // camera
    [[maybe_unused]] const uint32_t o5 = sp + 0x70u; // side
    [[maybe_unused]] const uint32_t o6 = sp + 0x80u; // eye
    [[maybe_unused]] const uint32_t o7 = sp + 0x90u; // dir
    [[maybe_unused]] const uint32_t o8 = sp + 0xA0u; // pos
    [[maybe_unused]] const uint32_t o9 = sp + 0xB0u; // way
    [[maybe_unused]] const uint32_t o10 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o14 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0xB0u; // screen
    [[maybe_unused]] const uint32_t o16 = sp + 0xA0u; // pos
    [[maybe_unused]] const uint32_t o17 = sp + 0xB0u; // next
    [[maybe_unused]] const uint32_t o18 = sp + 0xC0u; // last
    [[maybe_unused]] const uint32_t o19 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o21 = sp + 0xB0u; // next
    [[maybe_unused]] const uint32_t o22 = sp + 0xC0u; // last
    [[maybe_unused]] const uint32_t o23 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o25 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o27 = sp + 0xB0u; // screen
    [[maybe_unused]] const uint32_t o28 = sp + 0xC0u; // place
    [[maybe_unused]] const uint32_t o29 = sp + 0xF0u; // w
    [[maybe_unused]] const uint32_t o30 = sp + 0xF4u; // h
    [[maybe_unused]] const uint32_t o31 = sp + 0x0u; // pReg
    [[maybe_unused]] const uint32_t o32 = sp + 0x0u; // color
    [[maybe_unused]] const uint32_t o33 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o35 = sp + 0x50u; // scale
    [[maybe_unused]] const uint32_t o36 = sp + 0x0u; // camera
    [[maybe_unused]] const uint32_t o37 = sp + 0x70u; // side
    [[maybe_unused]] const uint32_t o38 = sp + 0x80u; // eye
    [[maybe_unused]] const uint32_t o39 = sp + 0x90u; // dir
    [[maybe_unused]] const uint32_t o40 = sp + 0xA0u; // pos
    [[maybe_unused]] const uint32_t o41 = sp + 0xB0u; // way
    [[maybe_unused]] const uint32_t o42 = sp + 0x60u; // r
    [[maybe_unused]] const uint32_t o43 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o44 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o46 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0xB0u; // screen
    [[maybe_unused]] const uint32_t o48 = sp + 0xA0u; // pos
    [[maybe_unused]] const uint32_t o49 = sp + 0xB0u; // next
    [[maybe_unused]] const uint32_t o50 = sp + 0xC0u; // last
    [[maybe_unused]] const uint32_t o51 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o52 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o53 = sp + 0xB0u; // next
    [[maybe_unused]] const uint32_t o54 = sp + 0xC0u; // last
    [[maybe_unused]] const uint32_t o55 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o56 = sp + 0xD0u; // r
    [[maybe_unused]] const uint32_t o57 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o58 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o59 = sp + 0xB0u; // screen
    [[maybe_unused]] const uint32_t o60 = sp + 0xC0u; // place
    [[maybe_unused]] const uint32_t o61 = sp + 0xF8u; // w
    [[maybe_unused]] const uint32_t o62 = sp + 0xFCu; // h
    [[maybe_unused]] const uint32_t o63 = sp + 0x0u; // pReg
    uint32_t self{};
    float rate{};
    float t1{};
    float rate_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t pointSize{};
    uint32_t size{};
    uint32_t pPacket{};
    uint32_t qwc{};
    uint32_t pRegs{};
    int32_t type{};
    int32_t texNo{};
    int32_t t4{};
    uint64_t t5{};
    uint32_t self_2{};
    float s{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t flag{};
    int32_t no{};
    uint8_t t8{};
    int32_t t9{};
    uint32_t self_3{};
    float t10{};
    uint8_t isMasked{};
    int32_t flag_2{};
    uint8_t t11{};
    uint32_t pPoints{};
    uint8_t isDepth{};
    uint32_t flag_3{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t o{};
    float width{};
    float step{};
    int32_t z{};
    uint32_t o_2{};
    uint32_t t15{};
    uint32_t o_3{};
    float length{};
    float t16{};
    float rate_3{};
    float s_2{};
    float s_3{};
    uint32_t t17{};
    float s_4{};
    __m128i g18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    float w{};
    uint8_t outFlag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    float q_{};
    uint32_t t27{};
    uint32_t t28{};
    int32_t x{};
    int32_t y{};
    uint32_t t29{};
    uint32_t t30{};
    int32_t x_2{};
    int32_t y_2{};
    uint32_t t31{};
    float ds{};
    float dt{};
    float s_5{};
    float t{};
    float scroll{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint64_t value{};
    uint64_t no_2{};
    uint64_t value_2{};
    uint64_t no_3{};
    uint32_t pointSize_2{};
    uint32_t size_2{};
    uint32_t pPacket_2{};
    uint32_t qwc_2{};
    uint32_t pRegs_2{};
    int32_t type_2{};
    int32_t texNo_2{};
    int32_t t32{};
    uint64_t t33{};
    uint32_t self_4{};
    float s_6{};
    uint32_t t34{};
    uint8_t t35{};
    uint32_t flag_4{};
    int32_t no_4{};
    uint8_t t36{};
    int32_t t37{};
    uint32_t self_5{};
    float t38{};
    uint8_t isMasked_2{};
    int32_t flag_5{};
    uint8_t t39{};
    uint32_t pPoints_2{};
    uint8_t isDepth_2{};
    uint32_t flag_6{};
    uint8_t t40{};
    uint32_t t41{};
    uint32_t t42{};
    uint32_t o_4{};
    float width_2{};
    float step_2{};
    int32_t z_2{};
    uint32_t o_5{};
    uint32_t t43{};
    uint32_t o_6{};
    float length_2{};
    float t44{};
    float rate_4{};
    float s_7{};
    float s_8{};
    uint32_t t45{};
    float s_9{};
    __m128i g46{};
    uint32_t t47{};
    uint32_t t48{};
    uint32_t t49{};
    float w_2{};
    uint8_t outFlag_2{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    float q__2{};
    uint32_t t55{};
    uint32_t t56{};
    int32_t x_3{};
    int32_t y_3{};
    uint32_t t57{};
    uint32_t t58{};
    int32_t x_4{};
    int32_t y_4{};
    uint32_t t59{};
    float ds_2{};
    float dt_2{};
    float s_10{};
    float t_2{};
    float scroll_2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint64_t value_3{};
    uint64_t no_5{};
    uint64_t value_4{};
    uint64_t no_6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    __m128 vf6 = c.vf(6);
    __m128 vf7 = c.vf(7);
    self = static_cast<uint32_t>(c.arg(0));
    {
        rate_2 = 1.0f;
        if (c.u8((self + 0x24Cu)) != 0)
        {
            rate_2 = (fdiv(toFloat((sub(static_cast<int32_t>(c.u8((self + 0x24Cu))), static_cast<int32_t>(c.u8((self + 0x24Du)))))), toFloat(static_cast<int32_t>(c.u8((self + 0x24Cu))))));
        }
        {
            if (c.u32((self + 0x120u)) != 0)
            {
                if ((c.u32((c.u32((c.u32((self + 0x120u)) + 0xCu)) + 0x250u)) & 0x80000000u) != 0)
                {
                    c.put32((self + 0x120u), 0x0u);
                }
                else
                {
                    c.call(0x307118u, 0x2EE004u, {I(c.u32((self + 0x120u)))}); // ESP_CONTROL::isValid
                    t3 = static_cast<int32_t>(c.v0());
                    if (t3 == 1)
                    {
                        t2 = 1u;
                        goto end2;
                    }
                }
            }
            t2 = 0u;
        }
    end2:;
        if (((static_cast<int32_t>(t2) == 1) && (((c.s32((c.u32((self + 0x120u)) + 0x10u)) >> 1) & 1) != 0)))
        {
            rate_2 = fmul(rate_2, c.f32((c.u32((self + 0x120u)) + 0x8u)));
        }
        t1 = rate_2;
    }
    rate = t1;
    if ((c.s32((self + 0x2E0u)) & 8) != 0)
    {
        pointSize = ((static_cast<uint32_t>(c.s8((self + 0x249u))) * 0x60u) + 0x30u);
        size = ((static_cast<uint32_t>(c.s8((self + 0x249u))) * 0x60u) + 0xC0u);
        if ((c.s32(0x7476B0u) & 1) != 0)
        {
            pPacket = c.u32((self + 0x2CCu));
        }
        else
        {
            pPacket = c.u32((self + 0x2D0u));
        }
        qwc = ((size >> 4) - 1u);
        c.put32((pPacket + 0x8u), 0u);
        c.put64(pPacket, static_cast<uint64_t>((0x10000000u | qwc)));
        c.put32((pPacket + 0xCu), (0x50000000u | qwc));
        pRegs = (pPacket + 0x10u);
        c.put64(pRegs, UINT64_C(0x102E400000008007));
        c.put32((pRegs + 0x8u), 0xEu);
        c.put32((pRegs + 0xCu), 0u);
        if ((c.s32((self + 0x11Cu)) & 0x1000) != 0)
        {
            c.put64((pRegs + 0x10u), UINT64_C(0x3000D));
        }
        else
        {
            c.put64((pRegs + 0x10u), UINT64_C(0x5000D));
        }
        c.put64((pRegs + 0x18u), UINT64_C(0x47));
        c.call(0x3002B0u, 0x2EE110u, {I(self), I((pRegs + 0x20u))}); // espBase::setAlphaReg
        c.put64((pRegs + 0x30u), UINT64_C(0x0));
        c.put64((pRegs + 0x38u), UINT64_C(0x8));
        type = static_cast<int32_t>(((static_cast<int32_t>(c.s8((self + 0x101u))) >= 3) ? 2u : 1u));
        c.call(0x151398u, 0x2EE144u, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(type)}); // cVram::load
        t4 = static_cast<int32_t>(c.v0());
        texNo = t4;
        c.call(0x151368u, 0x2EE154u, {I(0x4664A0u), I(texNo)}); // cVram::getTex0
        t5 = static_cast<uint64_t>(c.v0());
        c.put64((pRegs + 0x40u), t5);
        c.put64((pRegs + 0x48u), UINT64_C(0x6));
        c.unset(o0, 0x10u);
        self_2 = (self + 0x188u);
        {
            c.unset(o1, 0x10u);
            c.copy(o1, self_2, 0x10u);
            s = 128.0f;
            {
                c.putF(o1, fmul(c.f32(o1), s));
                c.putF((o1 + 0x4u), fmul(c.f32((o1 + 0x4u)), s));
                c.putF((o1 + 0x8u), fmul(c.f32((o1 + 0x8u)), s));
                c.putF((o1 + 0xCu), fmul(c.f32((o1 + 0xCu)), s));
                t6 = o1;
            }
            c.copy(o0, t6, 0x10u);
        }
        {
            if (flt(c.f32(o0), 0.0f))
            {
                c.putF(o0, 0.0f);
            }
            if (flt(c.f32((o0 + 0x4u)), 0.0f))
            {
                c.putF((o0 + 0x4u), 0.0f);
            }
            if (flt(c.f32((o0 + 0x8u)), 0.0f))
            {
                c.putF((o0 + 0x8u), 0.0f);
            }
            if (flt(c.f32((o0 + 0xCu)), 0.0f))
            {
                c.putF((o0 + 0xCu), 0.0f);
            }
            if (flt(255.0f, c.f32(o0)))
            {
                c.putF(o0, 255.0f);
            }
            if (flt(255.0f, c.f32((o0 + 0x4u))))
            {
                c.putF((o0 + 0x4u), 255.0f);
            }
            if (flt(255.0f, c.f32((o0 + 0x8u))))
            {
                c.putF((o0 + 0x8u), 255.0f);
            }
            if (flt(255.0f, c.f32((o0 + 0xCu))))
            {
                c.putF((o0 + 0xCu), 255.0f);
            }
        }
        if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x1000u) != 0)
        {
            c.put64((pRegs + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
        }
        else
        {
            c.put64((pRegs + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
        }
        c.put64((pRegs + 0x78u), UINT64_C(0x4C));
        t9 = c.u32((self + 0x114u)) != 0;
        if (t9 != 0)
        {
            {
                flag = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
                no = 7;
                {
                    t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> (static_cast<uint32_t>(no) & 63u)) & INT64_C(1)) != 0);
                }
            }
            t9 = !(t8 != 0);
        }
        if ((t9 != 0))
        {
            self_3 = c.u32((self + 0x114u));
            {
                t10 = (fmul((fmul((fmul(c.f32((self_3 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_3 + 0x2BCu)))), 255.0f))));
            }
            c.putF((o0 + 0xCu), fmul(c.f32((o0 + 0xCu)), t10));
        }
        else
        {
            c.putF((o0 + 0xCu), fmul(c.f32((o0 + 0xCu)), rate));
        }
        c.put64((pRegs + 0x50u), ((((static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32(o0)))) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0x4u))))) << 8)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0x8u))))) << 16)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o0 + 0xCu))))) << 24)) | UINT64_C(0x3F80000000000000)));
        c.put64((pRegs + 0x58u), UINT64_C(0x1));
        flag_2 = c.s32((self + 0x11Cu));
        {
            t11 = static_cast<uint8_t>((flag_2 & 0x80000) == 0);
        }
        isMasked = t11;
        c.put64((pRegs + 0x60u), (UINT64_C(0xA0000F8) | (static_cast<uint64_t>(isMasked) << 32)));
        c.put64((pRegs + 0x68u), UINT64_C(0x4E));
        pPoints = (pPacket + 0x90u);
        c.put64(pPoints, (((((static_cast<uint64_t>((((pointSize >> 4) - 1u) | 0x8000u)) | UINT64_C(0x0)) | UINT64_C(0x400000000000)) | UINT64_C(0x2E000000000000)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000)));
        c.put32((pPoints + 0x8u), 0xEu);
        c.put32((pPoints + 0xCu), 0u);
        flag_3 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t12 = static_cast<uint8_t>((flag_3 & 0x1000000u) != 0u);
        }
        isDepth = t12;
        c.unset(o2, 0x40u);
        if (isDepth != 0)
        {
            c.call(0x147528u, 0x2EE470u, {I(o2), I(c.u32(0x5CAFF0u))}); // MtxCopy
        }
        else
        {
            {
                {
                    vf4 = blend<15>(vf4, vf0);
                    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                    c.putQuad((o2 + 0x30u), vf4);
                    c.putQuad((o2 + 0x20u), vf5);
                    c.putQuad((o2 + 0x10u), vf6);
                    c.putQuad(o2, vf7);
                }
            }
            c.putF((o2 + 0x30u), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2))))));
            c.putF((o2 + 0x34u), toFloat((sub(2048, (quotient(c.s32(0x3C118Cu), 2))))));
        }
        c.unset(o3, 0x10u);
        c.call(0x2B62E0u, 0x2EE500u, {I(o3), I(self)}); // cNode::getLocalScale
        o = (c.u32(0x5CAFF0u) + 0x210u);
        {
            vf4 = c.quad(o);
            c.putQuad(o4, vf4);
        }
        {
            c.putQuad(o5, vf0);
        }
        {
            c.putQuad(o6, vf0);
        }
        {
            c.putQuad(o7, vf0);
        }
        width = c.f32((o3 + 0x4u));
        step = (fdiv((fsub(c.f32(o3), c.f32((o3 + 0x4u)))), toFloat(static_cast<int32_t>(c.s8((self + 0x249u))))));
        if ((c.s32((self + 0x2E0u)) & 2) != 0)
        {
            step = fmul(step, 2.0f);
        }
        if (!(isDepth != 0))
        {
            c.putF(o6, 0.0f);
            c.putF((o6 + 0x4u), 0.0f);
            c.putF((o6 + 0x8u), 1.0f);
        }
        o_2 = c.u32((self + 0x2BCu));
        {
            vf4 = c.quad(o_2);
            c.putQuad(o8, vf4);
        }
        if (!feq(c.f32((self + 0x254u)), 0.0f))
        {
            o_3 = (c.u32(0x5CAFF0u) + 0x210u);
            {
                {
                    c.putQuad(o10, vf0);
                }
                vf4 = c.quad(o8);
                vf5 = c.quad(o_3);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o10, vf4);
                {
                    vf4 = c.quad(o10);
                    c.putQuad(o9, vf4);
                }
            }
            c.unset(o11, 0x10u);
            c.unset(o12, 0x10u);
            {
                {
                    c.putQuad(o13, vf0);
                }
                c.call(0x101E28u, 0x2EE5D8u, {I(o9)}); // cVec::magnitude
                t16 = c.f0();
                length = t16;
                if (flt(0.0f, length))
                {
                    rate_3 = (fdiv(1.0f, length));
                    c.putF(o13, (fmul(c.f32(o9), rate_3)));
                    c.putF((o13 + 0x4u), (fmul(c.f32((o9 + 0x4u)), rate_3)));
                    c.putF((o13 + 0x8u), (fmul(c.f32((o9 + 0x8u)), rate_3)));
                    c.putF((o13 + 0xCu), c.f32((o9 + 0xCu)));
                }
                {
                    vf4 = c.quad(o13);
                    c.putQuad(o12, vf4);
                }
            }
            s_2 = c.f32((self + 0x254u));
            {
                {
                    vf4 = c.quad(o12);
                    c.putQuad(o14, vf4);
                }
                s_3 = s_2;
                {
                    s_4 = s_3;
                    {
                        vf4 = c.quad(o14);
                        g18 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                        vf5 = hold(_mm_castsi128_ps(g18));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o14, vf4);
                    }
                    t17 = o14;
                }
                {
                    vf4 = c.quad(t17);
                    c.putQuad(o11, vf4);
                }
            }
            {
                vf4 = c.quad(o8);
                vf5 = c.quad(o11);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o8, vf4);
                t19 = o8;
            }
        }
        c.unset(o15, 0x10u);
        c.call(0x30A2B0u, 0x2EE678u, {I(o15), I(o2), I(o8)}); // sceVu0ApplyMatrix
        w = c.f32((o15 + 0xCu));
        if (flt(w, 1.0f))
        {
            w = 1.0f;
        }
        z = toInt(w);
        z = add(z, 50);
        outFlag = 6u;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                {
                    c.putQuad(o16, vf0);
                }
                c.call(0x2EDEA0u, 0x2EE6E0u, {I(self), I(c.u32((self + 0x2BCu))), I(o16), I(i)}); // espStrip::getSmoothPoint
                if (!((c.s32((self + 0x2E0u)) & 4) != 0))
                {
                    if (i == 0)
                    {
                        {
                            c.putQuad(o17, vf0);
                        }
                        {
                            c.putQuad(o18, vf0);
                        }
                        c.call(0x2EDEA0u, 0x2EE714u, {I(self), I(c.u32((self + 0x2BCu))), I(o17), I(1)}); // espStrip::getSmoothPoint
                        c.call(0x2EDEA0u, 0x2EE728u, {I(self), I(c.u32((self + 0x2BCu))), I(o18), I(0)}); // espStrip::getSmoothPoint
                        {
                            {
                                c.putQuad(o20, vf0);
                            }
                            vf4 = c.quad(o17);
                            vf5 = c.quad(o18);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o20, vf4);
                            {
                                vf4 = c.quad(o20);
                                c.putQuad(o19, vf4);
                            }
                        }
                        {
                            if (o7 != o19)
                            {
                                c.putF(o7, c.f32(o19));
                                c.putF((o7 + 0x4u), c.f32((o19 + 0x4u)));
                                c.putF((o7 + 0x8u), c.f32((o19 + 0x8u)));
                            }
                            t22 = o7;
                        }
                        width = c.f32((o3 + 0x4u));
                    }
                    else
                    {
                        {
                            c.putQuad(o21, vf0);
                        }
                        {
                            c.putQuad(o22, vf0);
                        }
                        c.call(0x2EDEA0u, 0x2EE780u, {I(self), I(c.u32((self + 0x2BCu))), I(o21), I(i)}); // espStrip::getSmoothPoint
                        c.call(0x2EDEA0u, 0x2EE794u, {I(self), I(c.u32((self + 0x2BCu))), I(o22), I((sub(i, 1)))}); // espStrip::getSmoothPoint
                        {
                            {
                                c.putQuad(o24, vf0);
                            }
                            vf4 = c.quad(o21);
                            vf5 = c.quad(o22);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o24, vf4);
                            {
                                vf4 = c.quad(o24);
                                c.putQuad(o23, vf4);
                            }
                        }
                        {
                            if (o7 != o23)
                            {
                                c.putF(o7, c.f32(o23));
                                c.putF((o7 + 0x4u), c.f32((o23 + 0x4u)));
                                c.putF((o7 + 0x8u), c.f32((o23 + 0x8u)));
                            }
                            t23 = o7;
                        }
                        if ((c.s32((self + 0x2E0u)) & 2) != 0)
                        {
                            if (i < (quotient(static_cast<int32_t>(c.s8((self + 0x249u))), 2)))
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
                    if (isDepth != 0)
                    {
                        {
                            {
                                c.putQuad(o26, vf0);
                            }
                            vf4 = c.quad(o16);
                            vf5 = c.quad(o4);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o26, vf4);
                            {
                                vf4 = c.quad(o26);
                                c.putQuad(o25, vf4);
                            }
                        }
                        {
                            if (o6 != o25)
                            {
                                c.putF(o6, c.f32(o25));
                                c.putF((o6 + 0x4u), c.f32((o25 + 0x4u)));
                                c.putF((o6 + 0x8u), c.f32((o25 + 0x8u)));
                            }
                            t24 = o6;
                        }
                    }
                    {
                        c.call(0x30A328u, 0x2EE874u, {I(o5), I(o6), I(o7)}); // sceVu0OuterProduct
                    }
                    {
                        c.call(0x30A370u, 0x2EE880u, {I(o5), I(o5)}); // sceVu0Normalize
                    }
                    q_ = width;
                    {
                        c.call(0x30A4E8u, 0x2EE890u, {I(o5), I(o5)}, {q_}); // sceVu0ScaleVector
                    }
                    c.putF(o16, fsub(c.f32(o16), c.f32(o5)));
                    c.putF((o16 + 0x4u), fsub(c.f32((o16 + 0x4u)), c.f32((o5 + 0x4u))));
                    c.putF((o16 + 0x8u), fsub(c.f32((o16 + 0x8u)), c.f32((o5 + 0x8u))));
                }
                c.unset(o27, 0x10u);
                c.unset(o28, 0x10u);
                c.call(0x30A2B0u, 0x2EE8D0u, {I(o27), I(o2), I(o16)}); // sceVu0ApplyMatrix
                c.call(0x30A468u, 0x2EE8E0u, {I(o27), I(o27)}, {c.f32((o27 + 0xCu))}); // sceVu0DivVector
                c.call(0x30A570u, 0x2EE8ECu, {I(o28), I(o27)}); // sceVu0FTOI4Vector
                if (c.s32((o28 + 0x8u)) < 0)
                {
                    outFlag = static_cast<uint8_t>(static_cast<int32_t>(outFlag) | 1);
                }
                else
                {
                    x = (c.s32(o28) >> 4);
                    y = (c.s32((o28 + 0x4u)) >> 4);
                    if (((x < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                    {
                        outFlag = static_cast<uint8_t>(static_cast<int32_t>(outFlag) | 1);
                    }
                    else
                    {
                        if (((y < (sub(c.s32(0x586B80u), 1024))) || (y > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag = static_cast<uint8_t>(static_cast<int32_t>(outFlag) | 1);
                        }
                    }
                }
                c.put64(((pPoints + static_cast<uint32_t>(i) * 96u) + 0x30u), ((static_cast<uint64_t>(c.s32(o28)) | (static_cast<uint64_t>(c.s32((o28 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o28 + 0x8u)) >> 4)) << 32)));
                if ((static_cast<int32_t>(outFlag) & 7) != 0)
                {
                    c.put64(((pPoints + static_cast<uint32_t>(i) * 96u) + 0x38u), UINT64_C(0xD));
                }
                else
                {
                    c.put64(((pPoints + static_cast<uint32_t>(i) * 96u) + 0x38u), UINT64_C(0x5));
                }
                outFlag = static_cast<uint8_t>(shl(static_cast<int32_t>(outFlag), 1));
                if ((c.s32((self + 0x2E0u)) & 4) != 0)
                {
                    c.call(0x2EDEA0u, 0x2EE9E4u, {I(self), I(c.u32((self + 0x2C0u))), I(o16), I(i)}); // espStrip::getSmoothPoint
                }
                else
                {
                    c.call(0x2EDEA0u, 0x2EEA00u, {I(self), I(c.u32((self + 0x2BCu))), I(o16), I(i)}); // espStrip::getSmoothPoint
                    c.putF(o16, fadd(c.f32(o16), c.f32(o5)));
                    c.putF((o16 + 0x4u), fadd(c.f32((o16 + 0x4u)), c.f32((o5 + 0x4u))));
                    c.putF((o16 + 0x8u), fadd(c.f32((o16 + 0x8u)), c.f32((o5 + 0x8u))));
                }
                c.call(0x30A2B0u, 0x2EEA40u, {I(o27), I(o2), I(o16)}); // sceVu0ApplyMatrix
                c.call(0x30A468u, 0x2EEA50u, {I(o27), I(o27)}, {c.f32((o27 + 0xCu))}); // sceVu0DivVector
                c.call(0x30A570u, 0x2EEA5Cu, {I(o28), I(o27)}); // sceVu0FTOI4Vector
                if (c.s32((o28 + 0x8u)) < 0)
                {
                    outFlag = static_cast<uint8_t>(static_cast<int32_t>(outFlag) | 1);
                }
                else
                {
                    x_2 = (c.s32(o28) >> 4);
                    y_2 = (c.s32((o28 + 0x4u)) >> 4);
                    if (((x_2 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_2 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                    {
                        outFlag = static_cast<uint8_t>(static_cast<int32_t>(outFlag) | 1);
                    }
                    else
                    {
                        if (((y_2 < (sub(c.s32(0x586B80u), 1024))) || (y_2 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag = static_cast<uint8_t>(static_cast<int32_t>(outFlag) | 1);
                        }
                    }
                }
                c.put64(((pPoints + static_cast<uint32_t>(i) * 96u) + 0x60u), ((static_cast<uint64_t>(c.s32(o28)) | (static_cast<uint64_t>(c.s32((o28 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o28 + 0x8u)) >> 4)) << 32)));
                if ((static_cast<int32_t>(outFlag) & 7) != 0)
                {
                    c.put64(((pPoints + static_cast<uint32_t>(i) * 96u) + 0x68u), UINT64_C(0xD));
                }
                else
                {
                    c.put64(((pPoints + static_cast<uint32_t>(i) * 96u) + 0x68u), UINT64_C(0x5));
                }
                outFlag = static_cast<uint8_t>(shl(static_cast<int32_t>(outFlag), 1));
            }
            i = add(i, 1);
        }
        if ((c.s32((self + 0x2E0u)) & 1) != 0)
        {
            t31 = ((0x4A4128u + static_cast<uint32_t>(texNo) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
            c.unset(o29, 0x4u);
            c.unset(o30, 0x4u);
            c.call(0x2D5080u, 0x2EEB88u, {I(t31), I(o29), I(o30)}); // getTex0Size
            ds = (fdiv(toFloat((quotient(c.s32(o29), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o29))));
            dt = (fdiv(toFloat((quotient(c.s32(o30), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o30))));
            s_5 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), ds));
            t = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dt));
            scroll = (fmul(c.f32((self + 0x2D8u)), dt));
            if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
            {
                s_5 = fadd(s_5, ds);
                ds = fneg(ds);
            }
            if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
            {
                t = fadd(t, dt);
                dt = fneg(dt);
            }
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.putF(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xA0u), s_5);
                    c.putF(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xA4u), (fadd((fadd(scroll, t)), (fmul((fdiv((fmul(dt, toFloat(i_2))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))))));
                    c.put64(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xA8u), UINT64_C(0x2));
                    c.putF(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xD0u), (fadd(s_5, ds)));
                    c.putF(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xD4u), c.f32(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xA4u)));
                    c.put64(((pPacket + static_cast<uint32_t>(i_2) * 96u) + 0xD8u), UINT64_C(0x2));
                }
                i_2 = add(i_2, 1);
            }
        }
        c.put32(o31, ((pPacket + static_cast<uint32_t>(c.s8((self + 0x249u))) * 96u) + 0xA0u));
        value = UINT64_C(0xA0000F8);
        no_2 = UINT64_C(0x4E);
        {
            c.put64(c.u32(o31), value);
            c.put64((c.u32(o31) + 0x8u), no_2);
            c.put32(o31, c.u32(o31) + (static_cast<uint32_t>(2) * 8u));
        }
        value_2 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
        no_3 = UINT64_C(0x4C);
        {
            c.put64(c.u32(o31), value_2);
            c.put64((c.u32(o31) + 0x8u), no_3);
            c.put32(o31, c.u32(o31) + (static_cast<uint32_t>(2) * 8u));
        }
        c.call(0x2FF748u, 0x2EED40u, {I(self), I(z), I(pPacket), I(0x0u)}); // espBase::addOt
    }
    else
    {
        pointSize_2 = ((static_cast<uint32_t>(c.s8((self + 0x249u))) * 0x40u) + 0x30u);
        size_2 = ((static_cast<uint32_t>(c.s8((self + 0x249u))) * 0x40u) + 0xC0u);
        if ((c.s32(0x7476B0u) & 1) != 0)
        {
            pPacket_2 = c.u32((self + 0x2C4u));
        }
        else
        {
            pPacket_2 = c.u32((self + 0x2C8u));
        }
        qwc_2 = ((size_2 >> 4) - 1u);
        c.put32((pPacket_2 + 0x8u), 0u);
        c.put64(pPacket_2, static_cast<uint64_t>((0x10000000u | qwc_2)));
        c.put32((pPacket_2 + 0xCu), (0x50000000u | qwc_2));
        pRegs_2 = (pPacket_2 + 0x10u);
        c.put64(pRegs_2, UINT64_C(0x102A400000008007));
        c.put32((pRegs_2 + 0x8u), 0xEu);
        c.put32((pRegs_2 + 0xCu), 0u);
        if ((c.s32((self + 0x11Cu)) & 0x1000) != 0)
        {
            c.put64((pRegs_2 + 0x10u), UINT64_C(0x3000D));
        }
        else
        {
            c.put64((pRegs_2 + 0x10u), UINT64_C(0x5000D));
        }
        c.put64((pRegs_2 + 0x18u), UINT64_C(0x47));
        c.call(0x3002B0u, 0x2EEE04u, {I(self), I((pRegs_2 + 0x20u))}); // espBase::setAlphaReg
        c.put64((pRegs_2 + 0x30u), UINT64_C(0x0));
        c.put64((pRegs_2 + 0x38u), UINT64_C(0x8));
        type_2 = static_cast<int32_t>(((static_cast<int32_t>(c.s8((self + 0x101u))) >= 3) ? 2u : 1u));
        c.call(0x151398u, 0x2EEE38u, {I(0x4664A0u), I(c.u32((self + 0x118u))), I(type_2)}); // cVram::load
        t32 = static_cast<int32_t>(c.v0());
        texNo_2 = t32;
        c.call(0x151368u, 0x2EEE48u, {I(0x4664A0u), I(texNo_2)}); // cVram::getTex0
        t33 = static_cast<uint64_t>(c.v0());
        c.put64((pRegs_2 + 0x40u), t33);
        c.put64((pRegs_2 + 0x48u), UINT64_C(0x6));
        c.unset(o32, 0x10u);
        self_4 = (self + 0x188u);
        {
            c.unset(o33, 0x10u);
            c.copy(o33, self_4, 0x10u);
            s_6 = 128.0f;
            {
                c.putF(o33, fmul(c.f32(o33), s_6));
                c.putF((o33 + 0x4u), fmul(c.f32((o33 + 0x4u)), s_6));
                c.putF((o33 + 0x8u), fmul(c.f32((o33 + 0x8u)), s_6));
                c.putF((o33 + 0xCu), fmul(c.f32((o33 + 0xCu)), s_6));
                t34 = o33;
            }
            c.copy(o32, t34, 0x10u);
        }
        {
            if (flt(c.f32(o32), 0.0f))
            {
                c.putF(o32, 0.0f);
            }
            if (flt(c.f32((o32 + 0x4u)), 0.0f))
            {
                c.putF((o32 + 0x4u), 0.0f);
            }
            if (flt(c.f32((o32 + 0x8u)), 0.0f))
            {
                c.putF((o32 + 0x8u), 0.0f);
            }
            if (flt(c.f32((o32 + 0xCu)), 0.0f))
            {
                c.putF((o32 + 0xCu), 0.0f);
            }
            if (flt(255.0f, c.f32(o32)))
            {
                c.putF(o32, 255.0f);
            }
            if (flt(255.0f, c.f32((o32 + 0x4u))))
            {
                c.putF((o32 + 0x4u), 255.0f);
            }
            if (flt(255.0f, c.f32((o32 + 0x8u))))
            {
                c.putF((o32 + 0x8u), 255.0f);
            }
            if (flt(255.0f, c.f32((o32 + 0xCu))))
            {
                c.putF((o32 + 0xCu), 255.0f);
            }
        }
        if ((static_cast<uint32_t>(c.s32((c.u32((self + 0x110u)) + 0x4u))) & 0x1000u) != 0)
        {
            c.put64((pRegs_2 + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0)));
        }
        else
        {
            c.put64((pRegs_2 + 0x70u), (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0xFF00000000000000)));
        }
        c.put64((pRegs_2 + 0x78u), UINT64_C(0x4C));
        t37 = c.u32((self + 0x114u)) != 0;
        if (t37 != 0)
        {
            {
                flag_4 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
                no_4 = 7;
                {
                    t36 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> (static_cast<uint32_t>(no_4) & 63u)) & INT64_C(1)) != 0);
                }
            }
            t37 = !(t36 != 0);
        }
        if ((t37 != 0))
        {
            self_5 = c.u32((self + 0x114u));
            {
                t38 = (fmul((fmul((fmul(c.f32((self_5 + 0x24Cu)), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_5 + 0x2B6u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_5 + 0x2B7u)))), 255.0f)))), (fdiv(toFloat(static_cast<int32_t>(c.u8((self_5 + 0x2BCu)))), 255.0f))));
            }
            c.putF((o32 + 0xCu), fmul(c.f32((o32 + 0xCu)), t38));
        }
        else
        {
            c.putF((o32 + 0xCu), fmul(c.f32((o32 + 0xCu)), rate));
        }
        c.put64((pRegs_2 + 0x50u), ((((static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32(o32)))) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o32 + 0x4u))))) << 8)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o32 + 0x8u))))) << 16)) | (static_cast<uint64_t>(static_cast<uint8_t>(toInt(c.f32((o32 + 0xCu))))) << 24)) | UINT64_C(0x3F80000000000000)));
        c.put64((pRegs_2 + 0x58u), UINT64_C(0x1));
        flag_5 = c.s32((self + 0x11Cu));
        {
            t39 = static_cast<uint8_t>((flag_5 & 0x80000) == 0);
        }
        isMasked_2 = t39;
        c.put64((pRegs_2 + 0x60u), (UINT64_C(0xA0000F8) | (static_cast<uint64_t>(isMasked_2) << 32)));
        c.put64((pRegs_2 + 0x68u), UINT64_C(0x4E));
        pPoints_2 = (pPacket_2 + 0x90u);
        c.put64(pPoints_2, (((((static_cast<uint64_t>((((pointSize_2 >> 4) - 1u) | 0x8000u)) | UINT64_C(0x0)) | UINT64_C(0x400000000000)) | UINT64_C(0x2A000000000000)) | UINT64_C(0x0)) | UINT64_C(0x1000000000000000)));
        c.put32((pPoints_2 + 0x8u), 0xEu);
        c.put32((pPoints_2 + 0xCu), 0u);
        flag_6 = static_cast<uint32_t>(c.s32((self + 0x11Cu)));
        {
            t40 = static_cast<uint8_t>((flag_6 & 0x1000000u) != 0u);
        }
        isDepth_2 = t40;
        c.unset(o34, 0x40u);
        if (isDepth_2 != 0)
        {
            c.call(0x147528u, 0x2EF15Cu, {I(o34), I(c.u32(0x5CAFF0u))}); // MtxCopy
        }
        else
        {
            {
                {
                    vf4 = blend<15>(vf4, vf0);
                    vf5 = blend<15>(vf5, _mm_shuffle_ps(vf4, vf4, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf6 = blend<15>(vf6, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 3, 2, 1)));
                    vf7 = blend<15>(vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0, 3, 2, 1)));
                    c.putQuad((o34 + 0x30u), vf4);
                    c.putQuad((o34 + 0x20u), vf5);
                    c.putQuad((o34 + 0x10u), vf6);
                    c.putQuad(o34, vf7);
                }
            }
            c.putF((o34 + 0x30u), toFloat((sub(2048, (quotient(c.s32(0x3C1180u), 2))))));
            c.putF((o34 + 0x34u), toFloat((sub(2048, (quotient(c.s32(0x3C118Cu), 2))))));
        }
        c.unset(o35, 0x10u);
        c.call(0x2B62E0u, 0x2EF1ECu, {I(o35), I(self)}); // cNode::getLocalScale
        o_4 = (c.u32(0x5CAFF0u) + 0x210u);
        {
            vf4 = c.quad(o_4);
            c.putQuad(o36, vf4);
        }
        {
            c.putQuad(o37, vf0);
        }
        {
            c.putQuad(o38, vf0);
        }
        {
            c.putQuad(o39, vf0);
        }
        width_2 = c.f32((o35 + 0x4u));
        step_2 = (fdiv((fsub(c.f32(o35), c.f32((o35 + 0x4u)))), toFloat(static_cast<int32_t>(c.s8((self + 0x249u))))));
        if ((c.s32((self + 0x2E0u)) & 2) != 0)
        {
            step_2 = fmul(step_2, 2.0f);
        }
        if (!(isDepth_2 != 0))
        {
            c.putF(o38, 0.0f);
            c.putF((o38 + 0x4u), 0.0f);
            c.putF((o38 + 0x8u), 1.0f);
        }
        o_5 = c.u32((self + 0x2BCu));
        {
            vf4 = c.quad(o_5);
            c.putQuad(o40, vf4);
        }
        if (!feq(c.f32((self + 0x254u)), 0.0f))
        {
            o_6 = (c.u32(0x5CAFF0u) + 0x210u);
            {
                {
                    c.putQuad(o42, vf0);
                }
                vf4 = c.quad(o40);
                vf5 = c.quad(o_6);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o42, vf4);
                {
                    vf4 = c.quad(o42);
                    c.putQuad(o41, vf4);
                }
            }
            c.unset(o43, 0x10u);
            c.unset(o44, 0x10u);
            {
                {
                    c.putQuad(o45, vf0);
                }
                c.call(0x101E28u, 0x2EF2C4u, {I(o41)}); // cVec::magnitude
                t44 = c.f0();
                length_2 = t44;
                if (flt(0.0f, length_2))
                {
                    rate_4 = (fdiv(1.0f, length_2));
                    c.putF(o45, (fmul(c.f32(o41), rate_4)));
                    c.putF((o45 + 0x4u), (fmul(c.f32((o41 + 0x4u)), rate_4)));
                    c.putF((o45 + 0x8u), (fmul(c.f32((o41 + 0x8u)), rate_4)));
                    c.putF((o45 + 0xCu), c.f32((o41 + 0xCu)));
                }
                {
                    vf4 = c.quad(o45);
                    c.putQuad(o44, vf4);
                }
            }
            s_7 = c.f32((self + 0x254u));
            {
                {
                    vf4 = c.quad(o44);
                    c.putQuad(o46, vf4);
                }
                s_8 = s_7;
                {
                    s_9 = s_8;
                    {
                        vf4 = c.quad(o46);
                        g46 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_9)));
                        vf5 = hold(_mm_castsi128_ps(g46));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o46, vf4);
                    }
                    t45 = o46;
                }
                {
                    vf4 = c.quad(t45);
                    c.putQuad(o43, vf4);
                }
            }
            {
                vf4 = c.quad(o40);
                vf5 = c.quad(o43);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o40, vf4);
                t47 = o40;
            }
        }
        c.unset(o47, 0x10u);
        c.call(0x30A2B0u, 0x2EF364u, {I(o47), I(o34), I(o40)}); // sceVu0ApplyMatrix
        w_2 = c.f32((o47 + 0xCu));
        if (flt(w_2, 1.0f))
        {
            w_2 = 1.0f;
        }
        z_2 = toInt(w_2);
        z_2 = add(z_2, 50);
        outFlag_2 = 6u;
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                {
                    c.putQuad(o48, vf0);
                }
                c.call(0x2EDEA0u, 0x2EF3D8u, {I(self), I(c.u32((self + 0x2BCu))), I(o48), I(i_3)}); // espStrip::getSmoothPoint
                if (!((c.s32((self + 0x2E0u)) & 4) != 0))
                {
                    if (i_3 == 0)
                    {
                        {
                            c.putQuad(o49, vf0);
                        }
                        {
                            c.putQuad(o50, vf0);
                        }
                        c.call(0x2EDEA0u, 0x2EF40Cu, {I(self), I(c.u32((self + 0x2BCu))), I(o49), I(1)}); // espStrip::getSmoothPoint
                        c.call(0x2EDEA0u, 0x2EF420u, {I(self), I(c.u32((self + 0x2BCu))), I(o50), I(0)}); // espStrip::getSmoothPoint
                        {
                            {
                                c.putQuad(o52, vf0);
                            }
                            vf4 = c.quad(o49);
                            vf5 = c.quad(o50);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o52, vf4);
                            {
                                vf4 = c.quad(o52);
                                c.putQuad(o51, vf4);
                            }
                        }
                        {
                            if (o39 != o51)
                            {
                                c.putF(o39, c.f32(o51));
                                c.putF((o39 + 0x4u), c.f32((o51 + 0x4u)));
                                c.putF((o39 + 0x8u), c.f32((o51 + 0x8u)));
                            }
                            t50 = o39;
                        }
                        width_2 = c.f32((o35 + 0x4u));
                    }
                    else
                    {
                        {
                            c.putQuad(o53, vf0);
                        }
                        {
                            c.putQuad(o54, vf0);
                        }
                        c.call(0x2EDEA0u, 0x2EF478u, {I(self), I(c.u32((self + 0x2BCu))), I(o53), I(i_3)}); // espStrip::getSmoothPoint
                        c.call(0x2EDEA0u, 0x2EF48Cu, {I(self), I(c.u32((self + 0x2BCu))), I(o54), I((sub(i_3, 1)))}); // espStrip::getSmoothPoint
                        {
                            {
                                c.putQuad(o56, vf0);
                            }
                            vf4 = c.quad(o53);
                            vf5 = c.quad(o54);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o56, vf4);
                            {
                                vf4 = c.quad(o56);
                                c.putQuad(o55, vf4);
                            }
                        }
                        {
                            if (o39 != o55)
                            {
                                c.putF(o39, c.f32(o55));
                                c.putF((o39 + 0x4u), c.f32((o55 + 0x4u)));
                                c.putF((o39 + 0x8u), c.f32((o55 + 0x8u)));
                            }
                            t51 = o39;
                        }
                        if ((c.s32((self + 0x2E0u)) & 2) != 0)
                        {
                            if (i_3 < (quotient(static_cast<int32_t>(c.s8((self + 0x249u))), 2)))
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
                    if (isDepth_2 != 0)
                    {
                        {
                            {
                                c.putQuad(o58, vf0);
                            }
                            vf4 = c.quad(o48);
                            vf5 = c.quad(o36);
                            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                            c.putQuad(o58, vf4);
                            {
                                vf4 = c.quad(o58);
                                c.putQuad(o57, vf4);
                            }
                        }
                        {
                            if (o38 != o57)
                            {
                                c.putF(o38, c.f32(o57));
                                c.putF((o38 + 0x4u), c.f32((o57 + 0x4u)));
                                c.putF((o38 + 0x8u), c.f32((o57 + 0x8u)));
                            }
                            t52 = o38;
                        }
                    }
                    {
                        c.call(0x30A328u, 0x2EF56Cu, {I(o37), I(o38), I(o39)}); // sceVu0OuterProduct
                    }
                    {
                        c.call(0x30A370u, 0x2EF578u, {I(o37), I(o37)}); // sceVu0Normalize
                    }
                    q__2 = width_2;
                    {
                        c.call(0x30A4E8u, 0x2EF588u, {I(o37), I(o37)}, {q__2}); // sceVu0ScaleVector
                    }
                    c.putF(o48, fsub(c.f32(o48), c.f32(o37)));
                    c.putF((o48 + 0x4u), fsub(c.f32((o48 + 0x4u)), c.f32((o37 + 0x4u))));
                    c.putF((o48 + 0x8u), fsub(c.f32((o48 + 0x8u)), c.f32((o37 + 0x8u))));
                }
                c.unset(o59, 0x10u);
                c.unset(o60, 0x10u);
                c.call(0x30A2B0u, 0x2EF5C8u, {I(o59), I(o34), I(o48)}); // sceVu0ApplyMatrix
                c.call(0x30A468u, 0x2EF5D8u, {I(o59), I(o59)}, {c.f32((o59 + 0xCu))}); // sceVu0DivVector
                c.call(0x30A570u, 0x2EF5E4u, {I(o60), I(o59)}); // sceVu0FTOI4Vector
                if (c.s32((o60 + 0x8u)) < 0)
                {
                    outFlag_2 = static_cast<uint8_t>(static_cast<int32_t>(outFlag_2) | 1);
                }
                else
                {
                    x_3 = (c.s32(o60) >> 4);
                    y_3 = (c.s32((o60 + 0x4u)) >> 4);
                    if (((x_3 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_3 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                    {
                        outFlag_2 = static_cast<uint8_t>(static_cast<int32_t>(outFlag_2) | 1);
                    }
                    else
                    {
                        if (((y_3 < (sub(c.s32(0x586B80u), 1024))) || (y_3 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag_2 = static_cast<uint8_t>(static_cast<int32_t>(outFlag_2) | 1);
                        }
                    }
                }
                c.put64(((pPoints_2 + static_cast<uint32_t>(i_3) * 64u) + 0x20u), ((static_cast<uint64_t>(c.s32(o60)) | (static_cast<uint64_t>(c.s32((o60 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o60 + 0x8u)) >> 4)) << 32)));
                if ((static_cast<int32_t>(outFlag_2) & 7) != 0)
                {
                    c.put64(((pPoints_2 + static_cast<uint32_t>(i_3) * 64u) + 0x28u), UINT64_C(0xD));
                }
                else
                {
                    c.put64(((pPoints_2 + static_cast<uint32_t>(i_3) * 64u) + 0x28u), UINT64_C(0x5));
                }
                outFlag_2 = static_cast<uint8_t>(shl(static_cast<int32_t>(outFlag_2), 1));
                if ((c.s32((self + 0x2E0u)) & 4) != 0)
                {
                    c.call(0x2EDEA0u, 0x2EF6CCu, {I(self), I(c.u32((self + 0x2C0u))), I(o48), I(i_3)}); // espStrip::getSmoothPoint
                }
                else
                {
                    c.call(0x2EDEA0u, 0x2EF6E8u, {I(self), I(c.u32((self + 0x2BCu))), I(o48), I(i_3)}); // espStrip::getSmoothPoint
                    c.putF(o48, fadd(c.f32(o48), c.f32(o37)));
                    c.putF((o48 + 0x4u), fadd(c.f32((o48 + 0x4u)), c.f32((o37 + 0x4u))));
                    c.putF((o48 + 0x8u), fadd(c.f32((o48 + 0x8u)), c.f32((o37 + 0x8u))));
                }
                c.call(0x30A2B0u, 0x2EF728u, {I(o59), I(o34), I(o48)}); // sceVu0ApplyMatrix
                c.call(0x30A468u, 0x2EF738u, {I(o59), I(o59)}, {c.f32((o59 + 0xCu))}); // sceVu0DivVector
                c.call(0x30A570u, 0x2EF744u, {I(o60), I(o59)}); // sceVu0FTOI4Vector
                if (c.s32((o60 + 0x8u)) < 0)
                {
                    outFlag_2 = static_cast<uint8_t>(static_cast<int32_t>(outFlag_2) | 1);
                }
                else
                {
                    x_4 = (c.s32(o60) >> 4);
                    y_4 = (c.s32((o60 + 0x4u)) >> 4);
                    if (((x_4 < (sub(1024, (quotient(c.s32(0x3C1180u), 2))))) || (x_4 > (add((sub(c.s32(0x3C1180u), (quotient(c.s32(0x3C1180u), 2)))), 3072)))))
                    {
                        outFlag_2 = static_cast<uint8_t>(static_cast<int32_t>(outFlag_2) | 1);
                    }
                    else
                    {
                        if (((y_4 < (sub(c.s32(0x586B80u), 1024))) || (y_4 > (add((add(c.s32(0x586B80u), c.s32(0x3C118Cu))), 1024)))))
                        {
                            outFlag_2 = static_cast<uint8_t>(static_cast<int32_t>(outFlag_2) | 1);
                        }
                    }
                }
                c.put64(((pPoints_2 + static_cast<uint32_t>(i_3) * 64u) + 0x40u), ((static_cast<uint64_t>(c.s32(o60)) | (static_cast<uint64_t>(c.s32((o60 + 0x4u))) << 16)) | (static_cast<uint64_t>((c.s32((o60 + 0x8u)) >> 4)) << 32)));
                if ((static_cast<int32_t>(outFlag_2) & 7) != 0)
                {
                    c.put64(((pPoints_2 + static_cast<uint32_t>(i_3) * 64u) + 0x48u), UINT64_C(0xD));
                }
                else
                {
                    c.put64(((pPoints_2 + static_cast<uint32_t>(i_3) * 64u) + 0x48u), UINT64_C(0x5));
                }
                outFlag_2 = static_cast<uint8_t>(shl(static_cast<int32_t>(outFlag_2), 1));
            }
            i_3 = add(i_3, 1);
        }
        if ((c.s32((self + 0x2E0u)) & 1) != 0)
        {
            t59 = ((0x4A4128u + static_cast<uint32_t>(texNo_2) * 16u) + static_cast<uint32_t>((c.s32(0x7476B0u) & 1)) * 8u);
            c.unset(o61, 0x4u);
            c.unset(o62, 0x4u);
            c.call(0x2D5080u, 0x2EF864u, {I(t59), I(o61), I(o62)}); // getTex0Size
            ds_2 = (fdiv(toFloat((quotient(c.s32(o61), static_cast<int32_t>(c.u8((self + 0x245u)))))), toFloat(c.s32(o61))));
            dt_2 = (fdiv(toFloat((quotient(c.s32(o62), static_cast<int32_t>(c.u8((self + 0x246u)))))), toFloat(c.s32(o62))));
            s_10 = (fmul(toFloat((remainder(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), ds_2));
            t_2 = (fmul(toFloat((quotient(static_cast<int32_t>(c.s8((self + 0x244u))), static_cast<int32_t>(c.u8((self + 0x245u)))))), dt_2));
            scroll_2 = (fmul(c.f32((self + 0x2D8u)), dt_2));
            if ((c.s32((self + 0x11Cu)) & 0x10000000) != 0)
            {
                s_10 = fadd(s_10, ds_2);
                ds_2 = fneg(ds_2);
            }
            if ((c.s32((self + 0x11Cu)) & 0x8000000) != 0)
            {
                t_2 = fadd(t_2, dt_2);
                dt_2 = fneg(dt_2);
            }
            i_4 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(i_4 < static_cast<int32_t>(c.s8((self + 0x249u))))) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    c.putF(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xA0u), s_10);
                    c.putF(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xA4u), (fadd((fadd(scroll_2, t_2)), (fmul((fdiv((fmul(dt_2, toFloat(i_4))), toFloat((sub(static_cast<int32_t>(c.s8((self + 0x249u))), 1))))), c.f32((self + 0x2D4u)))))));
                    c.put64(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xA8u), UINT64_C(0x2));
                    c.putF(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xC0u), (fadd(s_10, ds_2)));
                    c.putF(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xC4u), c.f32(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xA4u)));
                    c.put64(((pPacket_2 + static_cast<uint32_t>(i_4) * 64u) + 0xC8u), UINT64_C(0x2));
                }
                i_4 = add(i_4, 1);
            }
        }
        c.put32(o63, ((pPacket_2 + static_cast<uint32_t>(c.s8((self + 0x249u))) * 64u) + 0xA0u));
        value_3 = UINT64_C(0xA0000F8);
        no_5 = UINT64_C(0x4E);
        {
            c.put64(c.u32(o63), value_3);
            c.put64((c.u32(o63) + 0x8u), no_5);
            c.put32(o63, c.u32(o63) + (static_cast<uint32_t>(2) * 8u));
        }
        value_4 = (((UINT64_C(0x70) | (static_cast<uint64_t>((quotient(c.s32(0x3C1180u), 64))) << 16)) | UINT64_C(0x0)) | UINT64_C(0x0));
        no_6 = UINT64_C(0x4C);
        {
            c.put64(c.u32(o63), value_4);
            c.put64((c.u32(o63) + 0x8u), no_6);
            c.put32(o63, c.u32(o63) + (static_cast<uint32_t>(2) * 8u));
        }
        c.call(0x2FF748u, 0x2EFA1Cu, {I(self), I(z_2), I(pPacket_2), I(0x0u)}); // espBase::addOt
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

// ---- ntb/src/esp15.cpp

// esp15::setup (func_002EFB40)
template <class Env>
bool f2EFB40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp15::update (func_002EFB48)
template <class Env>
bool f2EFB48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2FBED0u, 0x2EFB58u, {I(self)}); // espBase::update
done:
    return c.leave();
}

// esp15::Trans (cNode_lockOnScreen)
template <class Env>
bool f2EFB68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // world
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // screen
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x10u);
    c.call(0x2B6310u, 0x2EFB8Cu, {I(o0), I(self)}); // cNode::getLocalTranslation
    c.unset(o1, 0x10u);
    c.call(0x2B6160u, 0x2EFB9Cu, {I(o1), I(self)}); // cNode::getWorldTranslation
    c.unset(o2, 0x10u);
    c.call(0x138470u, 0x2EFBB4u, {I(o2), I(c.u32(0x5CAFF0u)), I(o1)}); // cCamera::getScreenPos
    if (flt(0.0f, c.f32((o2 + 0x8u))))
    {
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) & (-16777217));
        c.call(0x2B6288u, 0x2EFBECu, {I(self), I(o2)}); // cNode::setLocalTranslation
        c.call(0x2FEB18u, 0x2EFBF4u, {I(self)}); // espBase::Trans
        c.put32((self + 0x11Cu), c.s32((self + 0x11Cu)) | 0x1000000);
        c.call(0x2B6288u, 0x2EFC10u, {I(self), I(o0)}); // cNode::setLocalTranslation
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

// ---- ntb/src/esp15.cpp

// esp15::~esp15 (InitVtblF0_2EFC80)
template <class Env>
bool f2EFC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0xF0u), 0x44EA10u);
    c.call(0x2FBE28u, 0x2EFC9Cu, {I(self), I(how)}); // espBase::~espBase
done:
    return c.leave();
}

// ---- ntb/src/esp16.cpp

// esp16::setup (func_002EFCA8)
template <class Env>
bool f2EFCA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pParam{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pParam = static_cast<uint32_t>(c.arg(1));
    c.putF((self + 0x2C4u), c.f32((pParam + 0x40u)));
    c.put32((self + 0x2B0u), c.s32((c.u32((self + 0x110u)) + 0x16Cu)));
    c.put32((self + 0x2B4u), static_cast<int32_t>(static_cast<uint8_t>(c.s32((c.u32((self + 0x110u)) + 0x170u)))));
    c.put32((self + 0x2B8u), static_cast<int32_t>(c.s8((c.u32((self + 0x110u)) + 0x18Cu))));
    c.put16((self + 0x2BCu), static_cast<uint16_t>(static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Du)))));
    c.put8((self + 0x2BEu), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Eu))));
    c.put8((self + 0x2BFu), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x18Fu))));
    c.put8((self + 0x2C0u), static_cast<uint8_t>(c.s8((c.u32((self + 0x110u)) + 0x190u))));
    if (static_cast<uint32_t>(c.s32((self + 0x2B8u))) >= 2u)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2BFu))) >= 2)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x2C0u))) >= 2)
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// esp16::update (cEffEmitter_spawnEffect)
template <class Env>
bool f2EFD20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x180u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // param
    [[maybe_unused]] const uint32_t o1 = sp + 0xB0u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0xC0u; // screen
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0xB0u; // from
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // to
    [[maybe_unused]] const uint32_t o6 = sp + 0xD0u; // ground
    [[maybe_unused]] const uint32_t o7 = sp + 0xE0u; // mtx
    [[maybe_unused]] const uint32_t o8 = sp + 0xB0u; // rot
    [[maybe_unused]] const uint32_t o9 = sp + 0xB0u; // scale
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t t1{};
    uint32_t self_6{};
    float vx{};
    float vy{};
    uint32_t self_7{};
    uint32_t t2{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t self_8{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_9{};
    uint32_t t5{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (((static_cast<int32_t>(c.u8((self + 0x2BEu))) == 0) || ((remainder(static_cast<int32_t>(c.u16((self + 0x224u))), static_cast<int32_t>(c.u8((self + 0x2BEu))))) == 0)))
    {
        c.unset(o0, 0x80u);
        {
            {
                c.putF(o0, 1.0f);
                c.putF((o0 + 0x4u), 1.0f);
                c.putF((o0 + 0x8u), 1.0f);
                c.putF((o0 + 0xCu), 1.0f);
            }
            self_2 = (o0 + 0x10u);
            {
                c.putQuad(self_2, vf0);
            }
            self_3 = (o0 + 0x20u);
            {
                c.putQuad(self_3, vf0);
            }
            self_4 = (o0 + 0x30u);
            {
                c.putF(self_4, 1.0f);
                c.putF((self_4 + 0x4u), 1.0f);
                c.putF((self_4 + 0x8u), 1.0f);
                c.putF((self_4 + 0xCu), 1.0f);
            }
            c.putF((o0 + 0x40u), 1.0f);
            c.put32((o0 + 0x44u), 0);
            c.put32((o0 + 0x48u), 0);
            c.put8((o0 + 0x4Cu), (-1));
            c.put8((o0 + 0x4Du), 0u);
            c.put8((o0 + 0x4Eu), 0u);
            c.put8((o0 + 0x4Fu), 0xFFu);
            c.put32((o0 + 0x50u), 0x0u);
            self_5 = (o0 + 0x60u);
            {
                c.putQuad(self_5, vf0);
            }
            c.put16((o0 + 0x70u), 0u);
            c.put16((o0 + 0x72u), 0u);
            c.put8((o0 + 0x74u), 0u);
            c.put32((o0 + 0x78u), 0x0u);
        }
        if (c.s32((self + 0x2B8u)) == 1)
        {
            c.copy((o0 + 0x30u), (self + 0x188u), 0x10u);
            c.unset(o1, 0x10u);
            c.call(0x2B6160u, 0x2EFE1Cu, {I(o1), I(self)}); // cNode::getWorldTranslation
            c.unset(o2, 0x10u);
            c.call(0x138470u, 0x2EFE34u, {I(o2), I(c.u32(0x5CAFF0u)), I(o1)}); // cCamera::getScreenPos
            self_6 = (o0 + 0x20u);
            vx = c.f32(o2);
            vy = c.f32((o2 + 0x4u));
            {
                c.putF(self_6, vx);
                c.putF((self_6 + 0x4u), vy);
                c.putF((self_6 + 0x8u), 0.0f);
            }
        }
        else
        {
            c.unset(o3, 0x10u);
            c.call(0x2B6160u, 0x2EFE60u, {I(o3), I(self)}); // cNode::getWorldTranslation
            self_7 = (o0 + 0x20u);
            {
                if (self_7 != o3)
                {
                    c.putF(self_7, c.f32(o3));
                    c.putF((self_7 + 0x4u), c.f32((o3 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o3 + 0x8u)));
                }
                t2 = self_7;
            }
            c.copy((o0 + 0x30u), (self + 0x188u), 0x10u);
            if (static_cast<int32_t>(c.u8((self + 0x2BFu))) == 1)
            {
                o = (o0 + 0x20u);
                {
                    vf4 = c.quad(o);
                    c.putQuad(o4, vf4);
                }
                o_2 = (o0 + 0x20u);
                {
                    vf4 = c.quad(o_2);
                    c.putQuad(o5, vf4);
                }
                {
                    c.putQuad(o6, vf0);
                }
                c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), 1.0f));
                c.putF((o5 + 0x4u), fsub(c.f32((o5 + 0x4u)), 11.0f));
                c.put32(sp, 0x0u);
                c.put32((sp + 0x8u), 0x0u);
                c.put32((sp + 0x10u), 0u);
                c.put32((sp + 0x18u), 0x0u);
                c.put32((sp + 0x20u), 1u);
                c.call(0x131E10u, 0x2EFF10u, {I(o4), I(o5), I(o6), I(0x0u), I(2u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
                self_8 = (o0 + 0x20u);
                {
                    if (self_8 != o6)
                    {
                        c.putF(self_8, c.f32(o6));
                        c.putF((self_8 + 0x4u), c.f32((o6 + 0x4u)));
                        c.putF((self_8 + 0x8u), c.f32((o6 + 0x8u)));
                    }
                    t3 = self_8;
                }
            }
            c.unset(o7, 0x40u);
            c.call(0x2B61B0u, 0x2EFF34u, {I(self)}); // cNode::getWorldMatrix
            t4 = static_cast<uint32_t>(c.v0());
            c.call(0x147528u, 0x2EFF40u, {I(o7), I(t4)}); // MtxCopy
            {
                c.putQuad(o8, vf0);
            }
            c.call(0x147C88u, 0x2EFF54u, {I(o8), I(o7), I8(0u)}); // MtxGetRotVec
            if (!(c.s8((c.u32((self + 0x110u)) + 0x197u)) != 0))
            {
                self_9 = (o0 + 0x10u);
                {
                    if (self_9 != o8)
                    {
                        c.putF(self_9, c.f32(o8));
                        c.putF((self_9 + 0x4u), c.f32((o8 + 0x4u)));
                        c.putF((self_9 + 0x8u), c.f32((o8 + 0x8u)));
                    }
                    t5 = self_9;
                }
            }
        }
        c.put32((o0 + 0x48u), c.s32((self + 0x104u)));
        c.put16((o0 + 0x70u), c.u16((self + 0x2BCu)));
        c.unset(o9, 0x10u);
        c.call(0x2B62E0u, 0x2EFF98u, {I(o9), I(self)}); // cNode::getLocalScale
        if (!(c.u8((self + 0x2C0u)) != 0))
        {
            c.putF((o0 + 0x40u), (fmul(c.f32((self + 0x2C4u)), c.f32(o9))));
        }
        if (c.s32((self + 0x2B0u)) == (-1))
        {
            if (c.s32((self + 0x2B4u)) != 0)
            {
                c.put8((o0 + 0x74u), static_cast<uint8_t>(c.s32((self + 0x2B4u))));
                c.call(0x306528u, 0x2EFFF4u, {I(static_cast<uint32_t>(c.s16((self + 0x23Au)))), I(static_cast<uint32_t>(c.u16((self + 0x23Cu)))), I(0x0u), I(o0), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            c.call(0x306528u, 0x2F0018u, {I(static_cast<uint32_t>(c.s32((self + 0x2B0u)))), I(static_cast<uint32_t>((add(c.s32((self + 0x2B4u)), 1)))), I(0x0u), I(o0), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        }
    }
    if (static_cast<int32_t>(c.u8((self + 0x2BEu))) == 0)
    {
        c.call(0x2FBE50u, 0x2F002Cu, {I(self)}); // espWork::kill
    }
    c.call(0x2FBED0u, 0x2F0034u, {I(self)}); // espBase::update
done:
    c.setVf(4, vf4);
    return c.leave();
}
}

extern const Function kCode2E[92] = {
    {"func_002E0AB8", 0x2E0AB8u, &callEntry<&f2E0AB8<kamite::native::RealEnv>>},
    {"func_002E0AD8", 0x2E0AD8u, &leafEntry<&f2E0AD8<kamite::native::RealEnv>>},
    {"func_002E0AE0", 0x2E0AE0u, &leafEntry<&f2E0AE0<kamite::native::RealEnv>>},
    {"func_002E0B18", 0x2E0B18u, &leafEntry<&f2E0B18<kamite::native::RealEnv>>},
    {"func_002E0B78", 0x2E0B78u, &callEntry<&f2E0B78<kamite::native::RealEnv>>},
    {"func_002E0C80", 0x2E0C80u, &callEntry<&f2E0C80<kamite::native::RealEnv>>},
    {"printf_2E0D60", 0x2E0D60u, &callEntry<&f2E0D60<kamite::native::RealEnv>>},
    {"printf_2E0DA8", 0x2E0DA8u, &callEntry<&f2E0DA8<kamite::native::RealEnv>>},
    {"func_002E0DE8", 0x2E0DE8u, &callEntry<&f2E0DE8<kamite::native::RealEnv>>},
    {"func_002E0F18", 0x2E0F18u, &callEntry<&f2E0F18<kamite::native::RealEnv>>},
    {"sp_char_ck", 0x2E12D8u, &leafEntry<&f2E12D8<kamite::native::RealEnv>>},
    {"FileBuf_init", 0x2E1348u, &callEntry<&f2E1348<kamite::native::RealEnv>>},
    {"Moji_size_set", 0x2E13D8u, &leafEntry<&f2E13D8<kamite::native::RealEnv>>},
    {"Hermite3_interpolate", 0x2E1468u, &callEntry<&f2E1468<kamite::native::RealEnv>>},
    {"ESLib_ESHermite", 0x2E1528u, &leafEntry<&f2E1528<kamite::native::RealEnv>>},
    {"ESLib_ESCatMullRom", 0x2E1580u, &callEntry<&f2E1580<kamite::native::RealEnv>>},
    {"esp01__dtor", 0x2E16B0u, &callEntry<&f2E16B0<kamite::native::RealEnv>>},
    {"func_002E16D8", 0x2E16D8u, &leafEntry<&f2E16D8<kamite::native::RealEnv>>},
    {"func_002E1710", 0x2E1710u, &callEntry<&f2E1710<kamite::native::RealEnv>>},
    {"func_002E1730", 0x2E1730u, &callEntry<&f2E1730<kamite::native::RealEnv>>},
    {"func_002E1A08", 0x2E1A08u, &callEntry<&f2E1A08<kamite::native::RealEnv>>},
    {"esp01__tf", 0x2E2558u, &callEntry<&f2E2558<kamite::native::RealEnv>>},
    {"func_002E25B0", 0x2E25B0u, &callEntry<&f2E25B0<kamite::native::RealEnv>>},
    {"ModeObj_update", 0x2E2800u, &callEntry<&f2E2800<kamite::native::RealEnv>>},
    {"func_002E28D0", 0x2E28D0u, &callEntry<&f2E28D0<kamite::native::RealEnv>>},
    {"func_002E28F0", 0x2E28F0u, &callEntry<&f2E28F0<kamite::native::RealEnv>>},
    {"Pos_followGround", 0x2E2C50u, &callEntry<&f2E2C50<kamite::native::RealEnv>>},
    {"cOmBase_dropTestB", 0x2E2D40u, &callEntry<&f2E2D40<kamite::native::RealEnv>>},
    {"func_002E2E00", 0x2E2E00u, &callEntry<&f2E2E00<kamite::native::RealEnv>>},
    {"esp02__tf", 0x2E3408u, &callEntry<&f2E3408<kamite::native::RealEnv>>},
    {"esp02__dtor", 0x2E3458u, &callEntry<&f2E3458<kamite::native::RealEnv>>},
    {"esp03__ctor", 0x2E3480u, &callEntry<&f2E3480<kamite::native::RealEnv>>},
    {"BufOwner_deletingDtor", 0x2E3500u, &callEntry<&f2E3500<kamite::native::RealEnv>>},
    {"func_002E35C0", 0x2E35C0u, &callEntry<&f2E35C0<kamite::native::RealEnv>>},
    {"func_002E4280", 0x2E4280u, &callEntry<&f2E4280<kamite::native::RealEnv>>},
    {"func_002E4E70", 0x2E4E70u, &callEntry<&f2E4E70<kamite::native::RealEnv>>},
    {"GetSingleton7863E8_2E6318", 0x2E6318u, &callEntry<&f2E6318<kamite::native::RealEnv>>},
    {"OwnerObj_destroyOwned", 0x2E6368u, &callEntry<&f2E6368<kamite::native::RealEnv>>},
    {"func_002E63C0", 0x2E63C0u, &callEntry<&f2E63C0<kamite::native::RealEnv>>},
    {"func_002E64B0", 0x2E64B0u, &callEntry<&f2E64B0<kamite::native::RealEnv>>},
    {"func_002E6868", 0x2E6868u, &callEntry<&f2E6868<kamite::native::RealEnv>>},
    {"func_002E6AF8", 0x2E6AF8u, &leafEntry<&f2E6AF8<kamite::native::RealEnv>>},
    {"func_002E6B88", 0x2E6B88u, &callEntry<&f2E6B88<kamite::native::RealEnv>>},
    {"Pos_followGroundB", 0x2E6EE8u, &callEntry<&f2E6EE8<kamite::native::RealEnv>>},
    {"cOmBase_dropTest", 0x2E6FD8u, &callEntry<&f2E6FD8<kamite::native::RealEnv>>},
    {"func_002E7098", 0x2E7098u, &callEntry<&f2E7098<kamite::native::RealEnv>>},
    {"esp04__tf", 0x2E76A0u, &callEntry<&f2E76A0<kamite::native::RealEnv>>},
    {"InitObjVtableAndRegister_2E76F8", 0x2E76F8u, &callEntry<&f2E76F8<kamite::native::RealEnv>>},
    {"func_002E7750", 0x2E7750u, &callEntry<&f2E7750<kamite::native::RealEnv>>},
    {"func_002E7FA8", 0x2E7FA8u, &callEntry<&f2E7FA8<kamite::native::RealEnv>>},
    {"esp05__tf", 0x2E7FE8u, &callEntry<&f2E7FE8<kamite::native::RealEnv>>},
    {"func_002E8038", 0x2E8038u, &callEntry<&f2E8038<kamite::native::RealEnv>>},
    {"WaveObj_fillWaveTable", 0x2E8168u, &loopEntry<&f2E8168<kamite::native::RealEnv>>},
    {"esp06__ctor", 0x2E81D8u, &callEntry<&f2E81D8<kamite::native::RealEnv>>},
    {"WaveObj_initFromParam", 0x2E8210u, &callEntry<&f2E8210<kamite::native::RealEnv>>},
    {"func_002E82F8", 0x2E82F8u, &callEntry<&f2E82F8<kamite::native::RealEnv>>},
    {"Panel_setupOnce", 0x2E8318u, &callEntry<&f2E8318<kamite::native::RealEnv>>},
    {"func_002E83D8", 0x2E83D8u, &callEntry<&f2E83D8<kamite::native::RealEnv>>},
    {"func_002E8B38", 0x2E8B38u, &callEntry<&f2E8B38<kamite::native::RealEnv>>},
    {"func_002E8EE8", 0x2E8EE8u, &callEntry<&f2E8EE8<kamite::native::RealEnv>>},
    {"func_002E9808", 0x2E9808u, &callEntry<&f2E9808<kamite::native::RealEnv>>},
    {"esp06__tf", 0x2E9AF0u, &callEntry<&f2E9AF0<kamite::native::RealEnv>>},
    {"esp06__dtor", 0x2E9B40u, &callEntry<&f2E9B40<kamite::native::RealEnv>>},
    {"esp07__ctor", 0x2E9B68u, &callEntry<&f2E9B68<kamite::native::RealEnv>>},
    {"func_002E9BA0", 0x2E9BA0u, &leafEntry<&f2E9BA0<kamite::native::RealEnv>>},
    {"cScreenNode_updateScreenPos", 0x2E9C30u, &callEntry<&f2E9C30<kamite::native::RealEnv>>},
    {"func_002E9D48", 0x2E9D48u, &callEntry<&f2E9D48<kamite::native::RealEnv>>},
    {"func_002EA798", 0x2EA798u, &callEntry<&f2EA798<kamite::native::RealEnv>>},
    {"esp07__tf", 0x2EA890u, &callEntry<&f2EA890<kamite::native::RealEnv>>},
    {"esp07__dtor", 0x2EA8E0u, &callEntry<&f2EA8E0<kamite::native::RealEnv>>},
    {"func_002EA908", 0x2EA908u, &callEntry<&f2EA908<kamite::native::RealEnv>>},
    {"func_002EAAA8", 0x2EAAA8u, &callEntry<&f2EAAA8<kamite::native::RealEnv>>},
    {"func_002EAF70", 0x2EAF70u, &callEntry<&f2EAF70<kamite::native::RealEnv>>},
    {"esp08__tf", 0x2EBBD0u, &callEntry<&f2EBBD0<kamite::native::RealEnv>>},
    {"InitVtblF0_2EBC28", 0x2EBC28u, &callEntry<&f2EBC28<kamite::native::RealEnv>>},
    {"BlockOwner_dtor", 0x2EBC50u, &callEntry<&f2EBC50<kamite::native::RealEnv>>},
    {"func_002EBD10", 0x2EBD10u, &callEntry<&f2EBD10<kamite::native::RealEnv>>},
    {"esp09__ctor", 0x2EBF08u, &callEntry<&f2EBF08<kamite::native::RealEnv>>},
    {"esp09__dtor", 0x2EBF70u, &callEntry<&f2EBF70<kamite::native::RealEnv>>},
    {"cFxTrail_setup", 0x2EBF98u, &callEntry<&f2EBF98<kamite::native::RealEnv>>},
    {"Trail_pushPosition", 0x2EC218u, &callEntry<&f2EC218<kamite::native::RealEnv>>},
    {"func_002EDEA0", 0x2EDEA0u, &callEntry<&f2EDEA0<kamite::native::RealEnv>>},
    {"func_002EDF70", 0x2EDF70u, &callEntry<&f2EDF70<kamite::native::RealEnv>>},
    {"espStrip__tf", 0x2EFA60u, &callEntry<&f2EFA60<kamite::native::RealEnv>>},
    {"esp09__tf", 0x2EFAB8u, &callEntry<&f2EFAB8<kamite::native::RealEnv>>},
    {"func_002EFB40", 0x2EFB40u, &leafEntry<&f2EFB40<kamite::native::RealEnv>>},
    {"func_002EFB48", 0x2EFB48u, &callEntry<&f2EFB48<kamite::native::RealEnv>>},
    {"cNode_lockOnScreen", 0x2EFB68u, &callEntry<&f2EFB68<kamite::native::RealEnv>>},
    {"esp15__tf", 0x2EFC28u, &callEntry<&f2EFC28<kamite::native::RealEnv>>},
    {"InitVtblF0_2EFC80", 0x2EFC80u, &callEntry<&f2EFC80<kamite::native::RealEnv>>},
    {"func_002EFCA8", 0x2EFCA8u, &leafEntry<&f2EFCA8<kamite::native::RealEnv>>},
    {"cEffEmitter_spawnEffect", 0x2EFD20u, &callEntry<&f2EFD20<kamite::native::RealEnv>>},
};
}
