// Written by tools/decomp (decomp.h): the decomp's C at 0x3A0000 to 0x3AFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/003a0018.c

// _initSeq
template <class Env>
bool f3A0018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mp{};
    uint32_t dec{};
    int32_t w{};
    int32_t h{};
    int32_t mb_h{};
    uint32_t size{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t half{};
    uint32_t a0_2{};
    uint32_t a1_2{};
    uint32_t a2_2{};
    int32_t half_2{};
    uint32_t f{};
    int32_t w_2{};
    int32_t h_2{};
    uint32_t f_2{};
    int32_t w_3{};
    int32_t h_3{};
    uint32_t f_3{};
    int32_t w_4{};
    int32_t h_4{};
    uint32_t f_4{};
    int32_t w_5{};
    int32_t h_5{};
    uint32_t f_5{};
    int32_t w_6{};
    int32_t h_6{};
    uint32_t f_6{};
    int32_t w_7{};
    int32_t h_7{};
    uint32_t f_7{};
    int32_t w_8{};
    int32_t h_8{};
    uint32_t f_8{};
    int32_t w_9{};
    int32_t h_9{};
    uint32_t f_9{};
    int32_t w_10{};
    int32_t h_10{};
    mp = static_cast<uint32_t>(c.arg(0));
    dec = c.u32((mp + 0x40u));
    if (!(c.s32((dec + 0x858u)) != 0))
    {
        c.put32((dec + 0x14Cu), 1);
        c.put32((dec + 0x150u), 1);
        c.put32((dec + 0x198u), 1);
        c.put32((dec + 0x184u), 3);
        c.put32((dec + 0x18Cu), 1);
        c.put32((dec + 0x154u), 5);
    }
    c.put32((dec + 0x13Cu), ((add(c.s32((dec + 0x134u)), 15)) >> 4));
    if (((c.s32((dec + 0x858u)) != 0) && (!(c.s32((dec + 0x14Cu)) != 0))))
    {
        mb_h = (shl(((add(c.s32((dec + 0x138u)), 31)) >> 5), 1));
    }
    else
    {
        mb_h = ((add(c.s32((dec + 0x138u)), 15)) >> 4);
    }
    c.put32((dec + 0x140u), mb_h);
    h = (shl(mb_h, 4));
    w = (shl(c.s32((dec + 0x13Cu)), 4));
    if (((w == c.s32(mp)) && (h == c.s32((mp + 0x4u)))))
    {
        goto done;
    }
    size = (static_cast<uint32_t>((mul((mul(w, 384)), h))) >> 8);
    c.put32(mp, w);
    c.put32((mp + 0x4u), h);
    c.call(0x39ADD0u, 0x3A00F8u, {I((dec + 0x118u))}); // func_0039ADD0
    c.call(0x39ADE0u, 0x3A010Cu, {I(dec), I((dec + 0x118u)), I(size), I(0x40u)}); // _sceMpegAlalcAlloc
    t1 = static_cast<int32_t>(c.v0());
    c.put32((dec + 0x10Cu), static_cast<uint32_t>(t1));
    c.call(0x39ADE0u, 0x3A0124u, {I(dec), I((dec + 0x118u)), I(size), I(0x40u)}); // _sceMpegAlalcAlloc
    t2 = static_cast<int32_t>(c.v0());
    c.put32((dec + 0x110u), static_cast<uint32_t>(t2));
    c.call(0x39ADE0u, 0x3A013Cu, {I(dec), I((dec + 0x118u)), I(size), I(0x40u)}); // _sceMpegAlalcAlloc
    t3 = static_cast<int32_t>(c.v0());
    c.put32((dec + 0x114u), static_cast<uint32_t>(t3));
    if (c.s32((dec + 0x87Cu)) == 0)
    {
        a0 = ((c.u32((dec + 0x10Cu)) & 0xFFFFFFFu) | 0x20000000u);
        a1 = ((c.u32((dec + 0x110u)) & 0xFFFFFFFu) | 0x20000000u);
        a2 = ((c.u32((dec + 0x114u)) & 0xFFFFFFFu) | 0x20000000u);
        half = (mul((quotient((mul(c.s32(mp), c.s32((mp + 0x4u)))), 512)), 384));
        c.put32((dec + 0x1F8u), a0);
        c.put32((dec + 0x260u), a1);
        c.put32((dec + 0x2C8u), a2);
        c.put32((dec + 0x330u), a0);
        c.put32((dec + 0x398u), a1);
        c.put32((dec + 0x400u), a2);
        c.put32((dec + 0x468u), (a0 + static_cast<uint32_t>(half)));
        c.put32((dec + 0x4D0u), (a1 + static_cast<uint32_t>(half)));
        c.put32((dec + 0x538u), (a2 + static_cast<uint32_t>(half)));
    }
    else
    {
        if (c.s32((dec + 0x87Cu)) == 1)
        {
            a0_2 = c.u32((dec + 0x10Cu));
            a1_2 = c.u32((dec + 0x110u));
            a2_2 = c.u32((dec + 0x114u));
            half_2 = (mul((quotient((mul(c.s32(mp), c.s32((mp + 0x4u)))), 512)), 384));
            c.put32((dec + 0x1F8u), a0_2);
            c.put32((dec + 0x260u), a1_2);
            c.put32((dec + 0x2C8u), a2_2);
            c.put32((dec + 0x330u), a0_2);
            c.put32((dec + 0x398u), a1_2);
            c.put32((dec + 0x400u), a2_2);
            c.put32((dec + 0x468u), (a0_2 + static_cast<uint32_t>(half_2)));
            c.put32((dec + 0x4D0u), (a1_2 + static_cast<uint32_t>(half_2)));
            c.put32((dec + 0x538u), (a2_2 + static_cast<uint32_t>(half_2)));
        }
    }
    f = (dec + 0x1F8u);
    w_2 = w;
    h_2 = h;
    {
        c.put32((f + 0x4u), w_2);
        c.put32((f + 0x8u), h_2);
        c.put32((f + 0xCu), (w_2 >> 4));
        c.put32((f + 0x10u), (h_2 >> 4));
    }
    f_2 = (dec + 0x260u);
    w_3 = w;
    h_3 = h;
    {
        c.put32((f_2 + 0x4u), w_3);
        c.put32((f_2 + 0x8u), h_3);
        c.put32((f_2 + 0xCu), (w_3 >> 4));
        c.put32((f_2 + 0x10u), (h_3 >> 4));
    }
    f_3 = (dec + 0x2C8u);
    w_4 = w;
    h_4 = h;
    {
        c.put32((f_3 + 0x4u), w_4);
        c.put32((f_3 + 0x8u), h_4);
        c.put32((f_3 + 0xCu), (w_4 >> 4));
        c.put32((f_3 + 0x10u), (h_4 >> 4));
    }
    f_4 = (dec + 0x330u);
    w_5 = w;
    h_5 = (quotient(h, 2));
    {
        c.put32((f_4 + 0x4u), w_5);
        c.put32((f_4 + 0x8u), h_5);
        c.put32((f_4 + 0xCu), (w_5 >> 4));
        c.put32((f_4 + 0x10u), (h_5 >> 4));
    }
    f_5 = (dec + 0x398u);
    w_6 = w;
    h_6 = (quotient(h, 2));
    {
        c.put32((f_5 + 0x4u), w_6);
        c.put32((f_5 + 0x8u), h_6);
        c.put32((f_5 + 0xCu), (w_6 >> 4));
        c.put32((f_5 + 0x10u), (h_6 >> 4));
    }
    f_6 = (dec + 0x400u);
    w_7 = w;
    h_7 = (quotient(h, 2));
    {
        c.put32((f_6 + 0x4u), w_7);
        c.put32((f_6 + 0x8u), h_7);
        c.put32((f_6 + 0xCu), (w_7 >> 4));
        c.put32((f_6 + 0x10u), (h_7 >> 4));
    }
    f_7 = (dec + 0x468u);
    w_8 = w;
    h_8 = (quotient(h, 2));
    {
        c.put32((f_7 + 0x4u), w_8);
        c.put32((f_7 + 0x8u), h_8);
        c.put32((f_7 + 0xCu), (w_8 >> 4));
        c.put32((f_7 + 0x10u), (h_8 >> 4));
    }
    f_8 = (dec + 0x4D0u);
    w_9 = w;
    h_9 = (quotient(h, 2));
    {
        c.put32((f_8 + 0x4u), w_9);
        c.put32((f_8 + 0x8u), h_9);
        c.put32((f_8 + 0xCu), (w_9 >> 4));
        c.put32((f_8 + 0x10u), (h_9 >> 4));
    }
    f_9 = (dec + 0x538u);
    w_10 = w;
    h_10 = (quotient(h, 2));
    {
        c.put32((f_9 + 0x4u), w_10);
        c.put32((f_9 + 0x8u), h_10);
        c.put32((f_9 + 0xCu), (w_10 >> 4));
        c.put32((f_9 + 0x10u), (h_10 >> 4));
    }
done:
    return c.leave();
}

// ---- src/cod/003a05e0.c

// _groupOfPicturesHeader
template <class Env>
bool f3A05E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t t1{};
    uint32_t t2{};
    s = static_cast<uint32_t>(c.arg(0));
    c.put32((s + 0xFCu), 0);
    c.put32((s + 0x864u), 1);
    c.put32((s + 0x85Cu), (add(c.s32((s + 0x860u)), 1)));
    c.call(0x39EAA8u, 0x3A0610u, {I(s), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A061Cu, {I(s), I(5)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A0628u, {I(s), I(6)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A0634u, {I(s), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A0640u, {I(s), I(6)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A064Cu, {I(s), I(6)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A0658u, {I(s), I(1)}); // _sceMpegNextBit
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((s + 0x1B4u), static_cast<int32_t>(t1));
    c.call(0x39EAA8u, 0x3A0668u, {I(s), I(1)}); // _sceMpegNextBit
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((s + 0x1B8u), static_cast<int32_t>(t2));
    c.tail(0x3A0C18u, {I(s)}); // _extensionAndUserData
done:
    return c.leave();
}

// ---- src/cod/003a0680.c

// _pictureHeader
template <class Env>
bool f3A0680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t tr{};
    int32_t ok{};
    int32_t prev{};
    int32_t m{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t7{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x39EAA8u, 0x3A069Cu, {I(v), I(10)}); // _sceMpegNextBit
    t1 = static_cast<uint32_t>(c.v0());
    tr = static_cast<int32_t>(t1);
    c.call(0x39EAA8u, 0x3A06ACu, {I(v), I(3)}); // _sceMpegNextBit
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((v + 0x160u), static_cast<int32_t>(t2));
    c.call(0x39EAA8u, 0x3A06BCu, {I(v), I(16)}); // _sceMpegNextBit
    if (((c.s32((v + 0x160u)) == 2) || (c.s32((v + 0x160u)) == 3)))
    {
        c.call(0x39EAA8u, 0x3A06D8u, {I(v), I(1)}); // _sceMpegNextBit
        t3 = static_cast<uint32_t>(c.v0());
        c.put32((v + 0x164u), static_cast<int32_t>(t3));
        c.call(0x39EAA8u, 0x3A06E8u, {I(v), I(3)}); // _sceMpegNextBit
        t4 = static_cast<uint32_t>(c.v0());
        c.put32((v + 0x168u), static_cast<int32_t>(t4));
    }
    if (c.s32((v + 0x160u)) == 3)
    {
        c.call(0x39EAA8u, 0x3A0704u, {I(v), I(1)}); // _sceMpegNextBit
        t5 = static_cast<uint32_t>(c.v0());
        c.put32((v + 0x16Cu), static_cast<int32_t>(t5));
        c.call(0x39EAA8u, 0x3A0714u, {I(v), I(3)}); // _sceMpegNextBit
        t6 = static_cast<uint32_t>(c.v0());
        c.put32((v + 0x170u), static_cast<int32_t>(t6));
    }
    once0 = 0u;
    for (;;)
    {
        c.call(0x39EAA8u, 0x3A0734u, {I(v), I(1)}); // _sceMpegNextBit
        t7 = static_cast<uint32_t>(c.v0());
        if (!(t7 != 0)) break;
        c.loop();
        {
            c.call(0x3A0E20u, 0x3A0728u, {I(v), I(8u)}); // func_003A0E20
        }
    }
    c.call(0x3A0C18u, 0x3A0744u, {I(v)}); // _extensionAndUserData
    ok = 0;
    prev = 0;
    if (((c.s32((v + 0x160u)) != 3) && (tr != 0)))
    {
        if (tr < 0)
        {
            ok = static_cast<int32_t>(c.s32((v + 0x864u)) == 0);
        }
        c.put32((v + 0x864u), 0);
        prev = tr;
    }
    c.put32((v + 0x1BCu), (add(c.s32((v + 0x85Cu)), tr)));
    if (((ok != 0) && (prev >= tr)))
    {
        c.put32((v + 0x1BCu), (add((add(c.s32((v + 0x85Cu)), tr)), 1024)));
    }
    m = c.s32((v + 0x860u));
    if (m < c.s32((v + 0x1BCu)))
    {
        m = c.s32((v + 0x1BCu));
    }
    c.put32((v + 0x860u), m);
done:
    return c.leave();
}

// ---- src/cod/00100248.c

// func_003A09F0
template <class Env>
bool f3A09F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x39C390u, {I(a0), I(0x45E8B0u)}); // _sceMpegError
done:
    return c.leave();
}

// func_003A0A00
template <class Env>
bool f3A0A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x39C390u, {I(a0), I(0x45E8E0u)}); // _sceMpegError
done:
    return c.leave();
}

// func_003A0BF8
template <class Env>
bool f3A0BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x39C390u, {I(a0), I(0x45E8F8u)}); // _sceMpegError
done:
    return c.leave();
}

// func_003A0C08
template <class Env>
bool f3A0C08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x39C390u, {I(a0), I(0x45E930u)}); // _sceMpegError
done:
    return c.leave();
}

// ---- src/cod/003a0c18.c

// _extensionAndUserData
template <class Env>
bool f3A0C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t code{};
    int32_t id{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t5{};
    s = static_cast<uint32_t>(c.arg(0));
    c.copy(sp, 0x45E968u, 0x2Cu);
    c.call(0x3A0F88u, 0x3A0CA0u, {I(s)}); // flushByteBoundary
    once0 = 0u;
    for (;;)
    {
        c.call(0x39EB90u, 0x3A0CBCu, {I(s), I(24)}); // _sceMpegPeepBit
        t1 = static_cast<uint32_t>(c.v0());
        if (!(t1 != 1u)) break;
        {
            if (c.s32((s + 0x878u)) != 0)
            {
                break;
            }
            c.loop();
            c.call(0x3A0E20u, 0x3A0CB0u, {I(s), I(8u)}); // func_003A0E20
        }
    }
    once1 = 0u;
    for (;;)
    {
        c.call(0x39EB90u, 0x3A0DB8u, {I(s), I(32)}); // _sceMpegPeepBit
        t2 = static_cast<uint32_t>(c.v0());
        code = static_cast<int32_t>(t2);
        if (!((static_cast<int32_t>(t2) == 437) || (code == 434))) break;
        c.loop();
        {
            if (code == 437)
            {
                c.call(0x3A0F80u, 0x3A0CF8u, {I(s)}); // func_003A0F80
                c.call(0x39EAA8u, 0x3A0D04u, {I(s), I(4)}); // _sceMpegNextBit
                t3 = static_cast<uint32_t>(c.v0());
                id = static_cast<int32_t>(t3);
                id = (static_cast<uint32_t>(id) > 0xAu ? 0 : id);
                c.callAt(c.u32((sp + static_cast<uint32_t>(id) * 4u)), 0x3A0D20u, {I(s)});
                c.call(0x3A0F88u, 0x3A0D28u, {I(s)}); // flushByteBoundary
                once2 = 0u;
                for (;;)
                {
                    c.call(0x39EB90u, 0x3A0D44u, {I(s), I(24)}); // _sceMpegPeepBit
                    t4 = static_cast<uint32_t>(c.v0());
                    if (!(t4 != 1u)) break;
                    {
                        if (c.s32((s + 0x878u)) != 0)
                        {
                            break;
                        }
                        c.loop();
                        c.call(0x3A0E20u, 0x3A0D38u, {I(s), I(8u)}); // func_003A0E20
                    }
                }
            }
            else
            {
                c.call(0x3A0F80u, 0x3A0D6Cu, {I(s)}); // func_003A0F80
                c.call(0x3A0F88u, 0x3A0D74u, {I(s)}); // flushByteBoundary
                once3 = 0u;
                for (;;)
                {
                    c.call(0x39EB90u, 0x3A0D94u, {I(s), I(24)}); // _sceMpegPeepBit
                    t5 = static_cast<uint32_t>(c.v0());
                    if (!(t5 != 1u)) break;
                    {
                        if (c.s32((s + 0x878u)) != 0)
                        {
                            break;
                        }
                        c.loop();
                        c.call(0x3A0E20u, 0x3A0D88u, {I(s), I(8u)}); // func_003A0E20
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00100248.c

// func_003A0E20
template <class Env>
bool f3A0E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t n{};
    dec = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint32_t>(c.arg(1));
    c.tail(0x39EC20u, {I(dec), I(n)}); // _sceMpegFlushBuf
done:
    return c.leave();
}

// ---- src/cod/003a0e28.c

// _sceMpegNextHeader
template <class Env>
bool f3A0E28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t code{};
    int32_t result{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t1{};
    uint32_t t2{};
    v = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.s32((v + 0x878u)) != 0)
            {
                result = (-1);
                goto done;
            }
            c.call(0x3A0F88u, 0x3A0E84u, {I(v)}); // flushByteBoundary
            once1 = 0u;
            for (;;)
            {
                c.call(0x39EB90u, 0x3A0EA4u, {I(v), I(24)}); // _sceMpegPeepBit
                t1 = static_cast<uint32_t>(c.v0());
                if (!((t1 != 1u) && (c.s32((v + 0x878u)) == 0))) break;
                c.loop();
                {
                    c.call(0x3A0E20u, 0x3A0E98u, {I(v), I(8u)}); // func_003A0E20
                }
            }
            c.call(0x39EAA8u, 0x3A0EC0u, {I(v), I(32)}); // _sceMpegNextBit
            t2 = static_cast<uint32_t>(c.v0());
            code = t2;
            switch (code)
            {
                case 0x1B3u:;
                c.call(0x3A0330u, 0x3A0F04u, {I(v)}); // _sequenceHeader
                break;
                case 0x1B8u:;
                c.call(0x3A05E0u, 0x3A0F14u, {I(v)}); // _groupOfPicturesHeader
                break;
                case 0x100u:;
                c.call(0x3A0680u, 0x3A0F24u, {I(v)}); // _pictureHeader
                c.put32(sp, 5);
                c.put64((sp + 0x8u), INT64_C(-1));
                c.put64((sp + 0x10u), INT64_C(-1));
                c.call(0x39AB20u, 0x3A0F3Cu, {I(c.u32((v + 0x868u))), I(sp)}); // _sceMpegDispatchMpegCallback
                c.put64((v + 0x838u), c.s64((sp + 0x8u)));
                c.put64((v + 0x840u), c.s64((sp + 0x10u)));
                result = c.s32((v + 0x160u));
                goto done;
                case 0x1B7u:;
                result = 0;
                goto done;
            }
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00100248.c

// func_003A0F80
template <class Env>
bool f3A0F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    dec = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3A0E20u, {I(dec), I(0x20u)}); // func_003A0E20
done:
    return c.leave();
}

// ---- src/cod/003a0fd8.c

// _sequenceDisplayExtension
template <class Env>
bool f3A0FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x39EAA8u, 0x3A0FF0u, {I(v), I(3)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A0FFCu, {I(v), I(1)}); // _sceMpegNextBit
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x39EAA8u, 0x3A100Cu, {I(v), I(8)}); // _sceMpegNextBit
        c.call(0x39EAA8u, 0x3A1018u, {I(v), I(8)}); // _sceMpegNextBit
        c.call(0x39EAA8u, 0x3A1024u, {I(v), I(8)}); // _sceMpegNextBit
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((v + 0x154u), static_cast<int32_t>(t2));
    }
    c.call(0x39EAA8u, 0x3A1034u, {I(v), I(14)}); // _sceMpegNextBit
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((v + 0x158u), static_cast<int32_t>(t3));
    c.call(0x39EAA8u, 0x3A1044u, {I(v), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A1050u, {I(v), I(14)}); // _sceMpegNextBit
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((v + 0x15Cu), static_cast<int32_t>(t4));
done:
    return c.leave();
}

// ---- src/cod/003a1068.c

// _copyrightExtension
template <class Env>
bool f3A1068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t result{};
    uint32_t t1{};
    v = static_cast<uint32_t>(c.arg(0));
    c.call(0x39EAA8u, 0x3A1080u, {I(v), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A108Cu, {I(v), I(8)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A1098u, {I(v), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10A4u, {I(v), I(7)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10B0u, {I(v), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10BCu, {I(v), I(20)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10C8u, {I(v), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10D4u, {I(v), I(22)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10E0u, {I(v), I(1)}); // _sceMpegNextBit
    c.call(0x39EAA8u, 0x3A10ECu, {I(v), I(22)}); // _sceMpegNextBit
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a1100.c

// _pictureDisplayExtension
template <class Env>
bool f3A1100(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t v{};
    int32_t n{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    v = static_cast<uint32_t>(c.arg(0));
    if (c.s32((v + 0x14Cu)) != 0)
    {
        if (c.s32((v + 0x194u)) != 0)
        {
            n = (c.s32((v + 0x188u)) != 0 ? 3 : 2);
        }
        else
        {
            n = 1;
        }
    }
    else
    {
        if (c.s32((v + 0x184u)) != 3)
        {
            n = 1;
        }
        else
        {
            n = (c.s32((v + 0x194u)) != 0 ? 3 : 2);
        }
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x39EAA8u, 0x3A1188u, {I(v), I(16)}); // _sceMpegNextBit
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(((v + static_cast<uint32_t>(i) * 4u) + 0x19Cu), static_cast<int32_t>(t1));
            c.call(0x39EAA8u, 0x3A11A0u, {I(v), I(1)}); // _sceMpegNextBit
            c.call(0x39EAA8u, 0x3A11B0u, {I(v), I(16)}); // _sceMpegNextBit
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(((v + static_cast<uint32_t>(i) * 4u) + 0x1A8u), static_cast<int32_t>(t2));
            c.call(0x39EAA8u, 0x3A11C4u, {I(v), I(1)}); // _sceMpegNextBit
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/003a11f8.c

// sceSdRemoteInit
template <class Env>
bool f3A11F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once1{};
    c.call(0x3B2900u, 0x3A1220u, {I(0)}); // sceSifInitRpc
    for (;;)
    {
        {
            c.call(0x3B2F48u, 0x3A1234u, {I(0x77C900u), I(0x80000701u), I(0)}); // sceSifBindRpc
            t1 = static_cast<int32_t>(c.v0());
            if (t1 < 0)
            {
                c.call(0x3B1F28u, 0x3A1244u, {I(0x45E998u)}); // func_003B1F28
                result = (-1);
                goto done;
            }
            i = 0x2710;
            once1 = 0u;
            for (;;)
            {
                if (!(i != (-1))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                }
                i = sub(i, 1);
            }
            if (c.s32(0x77C924u) != 0)
            {
                break;
            }
        }
        c.loop();
    }
    c.put32(0x3FA300u, 0);
    c.put32(0x3FA304u, 0);
    c.call(0x3AFF20u, 0x3A128Cu, {I(0)}); // FlushCache
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a19d8.c

// func_003A19D8
template <class Env>
bool f3A19D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    float x{};
    uint32_t ix{};
    float result{};
    x = c.argF(0);
    for (;;)
    {
        {
            c.putF(0xE0000000u, x);
            ix = c.u32(0xE0000000u);
        }
        break;
    }
    for (;;)
    {
        {
            c.put32(0xE0000008u, (ix & 0x7FFFFFFFu));
            x = c.f32(0xE0000008u);
        }
        break;
    }
    result = x;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/003a4cf0.c

// finitef
template <class Env>
bool f3A4CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    float x{};
    int32_t ix{};
    int32_t result{};
    x = c.argF(0);
    for (;;)
    {
        {
            c.putF(0xE0000000u, x);
            ix = static_cast<int32_t>(c.u32(0xE0000000u));
        }
        break;
    }
    result = static_cast<int32_t>((static_cast<uint32_t>((sub((ix & 0x7FFFFFFF), 0x7F800000))) >> 31));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a4e00.c

// isnanf
template <class Env>
bool f3A4E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    float x{};
    int32_t ix{};
    int32_t result{};
    x = c.argF(0);
    for (;;)
    {
        {
            c.putF(0xE0000000u, x);
            ix = static_cast<int32_t>(c.u32(0xE0000000u));
        }
        break;
    }
    ix = ix & 0x7FFFFFFF;
    ix = (sub(0x7F800000, ix));
    result = static_cast<int32_t>((static_cast<uint32_t>(ix) >> 31));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a4f88.c

// copysignf
template <class Env>
bool f3A4F88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    float x{};
    float y{};
    uint32_t ix{};
    uint32_t iy{};
    float result{};
    x = c.argF(0);
    y = c.argF(1);
    for (;;)
    {
        {
            c.putF(0xE0000000u, x);
            ix = c.u32(0xE0000000u);
        }
        break;
    }
    for (;;)
    {
        {
            c.putF(0xE0000008u, y);
            iy = c.u32(0xE0000008u);
        }
        break;
    }
    for (;;)
    {
        {
            c.put32(0xE0000010u, ((ix & 0x7FFFFFFFu) | (iy & 0x80000000u)));
            x = c.f32(0xE0000010u);
        }
        break;
    }
    result = x;
    goto done;
    c.noResult();
done:
    c.returnF(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_003FA62C_3A4FB8
template <class Env>
bool f3A4FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = static_cast<int32_t>(c.u32(0x3FA62Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6130.c

// fileno_3A6130
template <class Env>
bool f3A6130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t f{};
    int32_t result{};
    f = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.u32((f + 0x54u)) == 0x0u)
            {
                c.put32((f + 0x54u), c.u32(0x3FA62Cu));
            }
            if (!(c.s32((c.u32((f + 0x54u)) + 0x38u)) != 0))
            {
                c.call(0x3A61F0u, 0x3A6174u, {I(c.u32((f + 0x54u)))}); // __sinit
            }
        }
        break;
    }
    result = static_cast<int32_t>(c.s16((f + 0xEu)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// std
template <class Env>
bool f3A6188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t flags{};
    int32_t file{};
    uint32_t data{};
    fp = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    file = static_cast<int32_t>(c.arg(2));
    data = static_cast<uint32_t>(c.arg(3));
    c.put32(fp, 0x0u);
    c.put32((fp + 0x4u), 0);
    c.put32((fp + 0x8u), 0);
    c.put16((fp + 0xCu), static_cast<int16_t>(flags));
    c.put16((fp + 0xEu), static_cast<int16_t>(file));
    c.put32((fp + 0x10u), 0x0u);
    c.put32((fp + 0x18u), 0);
    c.put32((fp + 0x1Cu), fp);
    c.put32((fp + 0x20u), 0x3A6D78u);
    c.put32((fp + 0x24u), 0x3A6DE0u);
    c.put32((fp + 0x28u), 0x3A6E60u);
    c.put32((fp + 0x2Cu), 0x3A6EC8u);
    c.put32((fp + 0x54u), data);
done:
    return c.leave();
}

// ---- src/cod/0014ea28.c

// __sinit
template <class Env>
bool f3A61F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t iob{};
    ptr = static_cast<uint32_t>(c.arg(0));
    iob = (ptr + 0x1E4u);
    c.put32((ptr + 0x3Cu), 0x3A6290u);
    c.put32((ptr + 0x38u), 1);
    c.call(0x3A6188u, 0x3A6230u, {I(iob), I(4), I(0), I(ptr)}); // std
    c.call(0x3A6188u, 0x3A6244u, {I((ptr + 0x23Cu)), I(9), I(1), I(ptr)}); // std
    c.call(0x3A6188u, 0x3A6258u, {I((ptr + 0x294u)), I(10), I(2), I(ptr)}); // std
    c.put32((ptr + 0x1E0u), iob);
    c.put32((ptr + 0x1DCu), 3);
    c.put32((ptr + 0x1D8u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/00150048.c

// _cleanup_r
template <class Env>
bool f3A6290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    ptr = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A6830u, 0x3A62A4u, {I(ptr), I(0x3A6020u)}); // _fwalk
done:
    return c.leave();
}

// func_003A62B0
template <class Env>
bool f3A62B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3A6290u, 0x3A62C8u, {I(c.u32(0x3FA62Cu))}); // func_003A6290
done:
    return c.leave();
}

// ---- src/cod/001fab28.c

// memcpyalpha
template <class Env>
bool f3A62D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    uint32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    once0 = 0u;
    for (;;)
    {
        t1 = n;
        n = t1 - 1u;
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = dst;
            dst = t2 + 1u;
            t3 = src;
            src = t3 + 1u;
            c.put8(t2, c.u8(t3));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003a6308.c

// fread_3A6308
template <class Env>
bool f3A6308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    uint32_t size{};
    uint32_t count{};
    uint32_t fp{};
    uint32_t resid{};
    uint32_t p{};
    int32_t r{};
    uint32_t total{};
    uint32_t t1{};
    uint32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    buf = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    count = static_cast<uint32_t>(c.arg(2));
    fp = static_cast<uint32_t>(c.arg(3));
    t1 = (count * size);
    resid = t1;
    if (t1 == 0u)
    {
        result = 0u;
        goto done;
    }
    if (c.s32((fp + 0x4u)) < 0)
    {
        c.put32((fp + 0x4u), 0);
    }
    total = resid;
    p = buf;
    once0 = 0u;
    for (;;)
    {
        t2 = c.s32((fp + 0x4u));
        r = t2;
        if (!(resid > static_cast<uint32_t>(t2))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A62D8u, 0x3A6398u, {I(p), I(c.u32(fp)), I(static_cast<uint32_t>(r))}); // memcpyalpha
            c.put32(fp, c.u32(fp) + static_cast<uint32_t>(r));
            p = p + static_cast<uint32_t>(r);
            resid = resid - static_cast<uint32_t>(r);
            c.call(0x3A6AA8u, 0x3A63B0u, {I(fp)}); // __srefill
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                result = (quotient((total - resid), size));
                c.loop();
                goto done;
            }
        }
    }
    c.call(0x3A62D8u, 0x3A63D8u, {I(p), I(c.u32(fp)), I(resid)}); // memcpyalpha
    c.put32((fp + 0x4u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((fp + 0x4u))) - resid));
    c.put32(fp, c.u32(fp) + resid);
    result = count;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6830.c

// _fwalk
template <class Env>
bool f3A6830(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t function{};
    uint32_t fp{};
    int32_t n{};
    int32_t ret{};
    uint32_t g{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    ptr = static_cast<uint32_t>(c.arg(0));
    function = static_cast<uint32_t>(c.arg(1));
    ret = 0;
    g = (ptr + 0x1D8u);
    once0 = 0u;
    for (;;)
    {
        if (!(g != 0x0u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            fp = c.u32((g + 0x8u));
            n = c.s32((g + 0x4u));
            once1 = 0u;
            for (;;)
            {
                t1 = sub(n, 1);
                n = t1;
                if (!(t1 >= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (static_cast<int32_t>(c.s16((fp + 0xCu))) != 0)
                    {
                        c.callAt(function, 0x3A6884u, {I(fp)});
                        t2 = static_cast<int32_t>(c.v0());
                        ret = ret | t2;
                    }
                }
                fp = fp + 88u;
            }
        }
        g = c.u32(g);
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a68c8.c

// fwrite
template <class Env>
bool f3A68C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    uint32_t size{};
    uint32_t count{};
    uint32_t fp{};
    uint32_t n{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t result{};
    buf = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    count = static_cast<uint32_t>(c.arg(2));
    fp = static_cast<uint32_t>(c.arg(3));
    c.put32((sp + 0x10u), buf);
    t1 = (count * size);
    n = t1;
    c.put32((sp + 0x14u), t1);
    c.put32((sp + 0x8u), static_cast<int32_t>(t1));
    c.put32(sp, (sp + 0x10u));
    c.put32((sp + 0x4u), 1);
    c.call(0x3AE1D0u, 0x3A6910u, {I(fp), I(sp)}); // __sfvwrite
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        result = count;
        goto done;
    }
    result = (quotient((n - static_cast<uint32_t>(c.s32((sp + 0x8u)))), size));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_003A6A88
template <class Env>
bool f3A6A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t result{};
    int32_t t1{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A6020u, 0x3A6A98u, {I(fp)}); // fflush
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6aa8.c

// __srefill
template <class Env>
bool f3A6AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    fp = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.u32((fp + 0x54u)) == 0x0u)
            {
                c.put32((fp + 0x54u), c.u32(0x3FA62Cu));
            }
            if (!(c.s32((c.u32((fp + 0x54u)) + 0x38u)) != 0))
            {
                c.call(0x3A61F0u, 0x3A6AECu, {I(c.u32((fp + 0x54u)))}); // __sinit
            }
        }
        break;
    }
    c.put32((fp + 0x4u), 0);
    if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 32) != 0)
    {
        result = (-1);
        goto done;
    }
    if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 4) == 0)
    {
        if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 16) == 0)
        {
            result = (-1);
            goto done;
        }
        if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 8) != 0)
        {
            c.call(0x3A6020u, 0x3A6B2Cu, {I(fp)}); // fflush
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                result = (-1);
                goto done;
            }
            c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) & (-9)));
            c.put32((fp + 0x8u), 0);
            c.put32((fp + 0x18u), 0);
        }
        c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) | 4));
    }
    else
    {
        if (c.u32((fp + 0x30u)) != 0x0u)
        {
            t2 = c.s32((fp + 0x3Cu));
            c.put32((fp + 0x4u), t2);
            if (t2 != 0)
            {
                c.put32(fp, c.u32((fp + 0x38u)));
                result = 0;
                goto done;
            }
        }
    }
    if (c.u32((fp + 0x10u)) == 0x0u)
    {
        c.call(0x3A6950u, 0x3A6B90u, {I(fp)}); // __smakebuf
    }
    if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 3) != 0)
    {
        c.call(0x3A6830u, 0x3A6BACu, {I(c.u32((fp + 0x54u))), I(0x3A6A88u)}); // _fwalk
    }
    c.put32(fp, c.u32((fp + 0x10u)));
    c.callAt(c.u32((fp + 0x20u)), 0x3A6BC8u, {I(c.u32((fp + 0x1Cu))), I(c.u32(fp)), I(c.s32((fp + 0x14u)))});
    t3 = static_cast<int32_t>(c.v0());
    c.put32((fp + 0x4u), t3);
    c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) & (-8193)));
    if (c.s32((fp + 0x4u)) <= 0)
    {
        if (c.s32((fp + 0x4u)) == 0)
        {
            c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) | 32));
        }
        else
        {
            c.put32((fp + 0x4u), 0);
            c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) | 64));
        }
        result = (-1);
        c.loop();
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6c10.c

// func_003A6C10
template <class Env>
bool f3A6C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    fp = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A6AA8u, 0x3A6C24u, {I(fp)}); // __srefill
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put32((fp + 0x4u), sub(c.s32((fp + 0x4u)), 1));
        t2 = c.u32(fp);
        c.put32(fp, t2 + 1u);
        result = static_cast<int32_t>(c.u8(t2));
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6cd8.c

// func_003A6CD8
template <class Env>
bool f3A6CD8(Env &env, R5900Context *ctx)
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

// ---- src/cod/003a6d78.c

// __sread
template <class Env>
bool f3A6D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cookie{};
    uint32_t buf{};
    int32_t n{};
    uint32_t fp{};
    int32_t ret{};
    int64_t t1{};
    int32_t result{};
    cookie = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    fp = cookie;
    c.call(0x3AE068u, 0x3A6DA0u, {I(c.u32((fp + 0x54u))), I(static_cast<int32_t>(c.s16((fp + 0xEu)))), I(buf), I(n)}); // func_003AE068
    t1 = static_cast<int64_t>(c.v0());
    ret = static_cast<int32_t>(t1);
    if (ret >= 0)
    {
        c.put32((fp + 0x50u), add(c.s32((fp + 0x50u)), ret));
    }
    else
    {
        c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) & (-4097)));
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6de0.c

// __swrite
template <class Env>
bool f3A6DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cookie{};
    uint32_t buf{};
    int32_t n{};
    uint32_t fp{};
    int32_t result{};
    int64_t t1{};
    cookie = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    fp = cookie;
    if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 256) != 0)
    {
        c.call(0x3AE008u, 0x3A6E20u, {I(c.u32((fp + 0x54u))), I(static_cast<int32_t>(c.s16((fp + 0xEu)))), I(INT64_C(0)), I(2)}); // func_003AE008
    }
    c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) & (-4097)));
    c.call(0x3AE128u, 0x3A6E40u, {I(c.u32((fp + 0x54u))), I(static_cast<int32_t>(c.s16((fp + 0xEu)))), I(buf), I(n)}); // func_003AE128
    t1 = static_cast<int64_t>(c.v0());
    result = static_cast<int32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6e60.c

// __sseek
template <class Env>
bool f3A6E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cookie{};
    int64_t offset{};
    int32_t whence{};
    uint32_t fp{};
    int64_t ret{};
    int64_t t1{};
    int64_t result{};
    cookie = static_cast<uint32_t>(c.arg(0));
    offset = static_cast<int64_t>(c.arg(1));
    whence = static_cast<int32_t>(c.arg(2));
    fp = cookie;
    c.call(0x3AE008u, 0x3A6E88u, {I(c.u32((fp + 0x54u))), I(static_cast<int32_t>(c.s16((fp + 0xEu)))), I(offset), I(whence)}); // func_003AE008
    t1 = static_cast<int64_t>(c.v0());
    ret = t1;
    if (ret == INT64_C(-1))
    {
        c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) & (-4097)));
    }
    else
    {
        c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) | 0x1000));
        c.put32((fp + 0x50u), static_cast<int32_t>(ret));
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a6ec8.c

// __sclose
template <class Env>
bool f3A6EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cookie{};
    uint32_t fp{};
    int32_t result{};
    int32_t t1{};
    cookie = static_cast<uint32_t>(c.arg(0));
    fp = cookie;
    c.call(0x3ADF50u, 0x3A6EDCu, {I(c.u32((fp + 0x54u))), I(static_cast<int32_t>(c.s16((fp + 0xEu))))}); // _close_r
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00178e18.c

// __sccl
template <class Env>
bool f3A79F8(Env &env, R5900Context *ctx)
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
    c_ = static_cast<int32_t>(c.s8(t1));
    if (c_ == 94)
    {
        v = 1;
        t2 = fmt;
        fmt = t2 + 1u;
        c_ = static_cast<int32_t>(c.s8(t2));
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
            n = static_cast<int32_t>(c.s8(t3));
            switch (n)
            {
                case 0:;
                result = (fmt - 0x1u);
                c.loop();
                goto done;
                case 45:;
                n = static_cast<int32_t>(c.s8(fmt));
                if (((n == 93) || (n < c_)))
                {
                    c_ = 45;
                    for (;;)
                    {
                        {
                        }
                        break;
                    }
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

// ---- src/cod/00133810.c

// vsprintf
template <class Env>
bool f3A7AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    uint32_t fmt{};
    uint32_t args{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    buf = static_cast<uint32_t>(c.arg(0));
    fmt = static_cast<uint32_t>(c.arg(1));
    args = static_cast<uint32_t>(c.arg(2));
    c.put32(sp, buf);
    c.put32((sp + 0x8u), 0x7FFFFFFF);
    c.put16((sp + 0xCu), 520);
    c.put32((sp + 0x10u), buf);
    c.put32((sp + 0x14u), 0x7FFFFFFF);
    c.put32((sp + 0x54u), c.u32(0x3FA62Cu));
    c.call(0x3A9D88u, 0x3A7B28u, {I(sp), I(fmt), I(args)}); // vfprintf
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    c.put8(c.u32(sp), 0u);
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// atoi
template <class Env>
bool f3A7C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int64_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3AD0C0u, 0x3A7C5Cu, {I(a0), I(0), I(10)}); // func_003AD0C0
    t1 = static_cast<int64_t>(c.v0());
    result = static_cast<int32_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ea28.c

// func_003A7C70
template <class Env>
bool f3A7C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    n = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A8048u, 0x3A7C90u, {I(c.u32(0x3FA62Cu))}); // __malloc_lock
    c.call(0x3AC2F8u, 0x3A7C9Cu, {I(c.u32(0x3FA62Cu)), I(n)}); // _malloc_r
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x3A80A8u, 0x3A7CA8u, {I(c.u32(0x3FA62Cu))}); // __malloc_unlock
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00292f38.c

// free
template <class Env>
bool f3A7CC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A8048u, 0x3A7CE0u, {I(c.u32(0x3FA62Cu))}); // __malloc_lock
    c.call(0x3ACA28u, 0x3A7CECu, {I(c.u32(0x3FA62Cu)), I(p)}); // _free_r
    c.call(0x3A80A8u, 0x3A7CF4u, {I(c.u32(0x3FA62Cu))}); // __malloc_unlock
done:
    return c.leave();
}

// ---- src/cod/003a8048.c

// __malloc_lock
template <class Env>
bool f3A8048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t r{};
    int32_t tid{};
    int32_t t1{};
    r = static_cast<uint32_t>(c.arg(0));
    c.call(0x3AFB90u, 0x3A8060u, {}); // GetThreadId
    t1 = static_cast<int32_t>(c.v0());
    tid = t1;
    if (c.s32(0x3FA990u) == tid)
    {
        c.put32(0x3FA994u, add(c.s32(0x3FA994u), 1));
        goto done;
    }
    c.call(0x3AFCE0u, 0x3A8080u, {I(c.s32(0x3FAF18u))}); // WaitSema
    c.put32(0x3FA990u, tid);
    c.put32(0x3FA994u, add(c.s32(0x3FA994u), 1));
done:
    return c.leave();
}

// ---- src/cod/0014e598.c

// func_003A9228
template <class Env>
bool f3A9228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t nptr{};
    uint32_t endptr{};
    int32_t base{};
    uint64_t result{};
    uint64_t t1{};
    nptr = static_cast<uint32_t>(c.arg(0));
    endptr = static_cast<uint32_t>(c.arg(1));
    base = static_cast<int32_t>(c.arg(2));
    c.call(0x3A9018u, 0x3A9250u, {I(c.u32(0x3FA62Cu)), I(nptr), I(endptr), I(base)}); // _strtoul_r
    t1 = static_cast<uint64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001f7bd8.c

// strcasecmp
template <class Env>
bool f3A9260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    uint32_t s2{};
    [[maybe_unused]] uint32_t once0{};
    int32_t c1{};
    int32_t t1{};
    int32_t c2{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    s1 = static_cast<uint32_t>(c.arg(0));
    s2 = static_cast<uint32_t>(c.arg(1));
    once0 = 0u;
    for (;;)
    {
        if (!(c.s8(s1) != 0)) break;
        {
            c.call(0x3AD0F8u, 0x3A9298u, {I(static_cast<int32_t>(c.s8(s1)))}); // _tolower
            t1 = static_cast<int32_t>(c.v0());
            c1 = t1;
            c.call(0x3AD0F8u, 0x3A92A4u, {I(static_cast<int32_t>(c.s8(s2)))}); // _tolower
            t2 = static_cast<int32_t>(c.v0());
            c2 = t2;
            if (c1 != c2)
            {
                break;
            }
            s1 = s1 + 1u;
            s2 = s2 + 1u;
        }
        c.loop();
    }
    c.call(0x3AD0F8u, 0x3A92B4u, {I(static_cast<int32_t>(static_cast<uint8_t>(c.s8(s1))))}); // _tolower
    t3 = static_cast<int32_t>(c.v0());
    c.call(0x3AD0F8u, 0x3A92C0u, {I(static_cast<int32_t>(static_cast<uint8_t>(c.s8(s2))))}); // _tolower
    t4 = static_cast<int32_t>(c.v0());
    result = (sub(t3, t4));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a93a8.c

// strrchr
template <class Env>
bool f3A93A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int8_t c_{};
    uint32_t result_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int8_t>(a1);
    result_ = 0x0u;
    once0 = 0u;
    for (;;)
    {
        if (!(c.s8(a0) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.s8(a0)) == static_cast<int32_t>(c_))
            {
                result_ = a0;
            }
            a0 = a0 + 1u;
        }
    }
    result = (static_cast<int32_t>(c.s8(a0)) == static_cast<int32_t>(c_) ? a0 : result_);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150830.c

// func_003A9470
template <class Env>
bool f3A9470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t delim{};
    uint32_t result{};
    uint32_t t1{};
    s = static_cast<uint32_t>(c.arg(0));
    delim = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A9498u, 0x3A9488u, {I(s), I(delim), I((c.u32(0x3FA62Cu) + 0x5Cu))}); // func_003A9498
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a9498.c

// func_003A9498
template <class Env>
bool f3A9498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t delim{};
    uint32_t lasts{};
    uint32_t spanp{};
    int32_t c_{};
    int32_t sc{};
    uint32_t tok{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t result{};
    uint32_t t3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    s = static_cast<uint32_t>(c.arg(0));
    delim = static_cast<uint32_t>(c.arg(1));
    lasts = static_cast<uint32_t>(c.arg(2));
    t2 = s == 0x0u;
    if (t2 != 0)
    {
        t1 = c.u32(lasts);
        s = t1;
        t2 = t1 == 0x0u;
    }
    if ((t2 != 0))
    {
        result = 0x0u;
        goto done;
    }
    L1_cont:;
    t3 = s;
    s = t3 + 1u;
    c_ = static_cast<int32_t>(c.s8(t3));
    spanp = delim;
    once0 = 0u;
    for (;;)
    {
        t4 = spanp;
        spanp = t4 + 1u;
        t5 = static_cast<int32_t>(c.s8(t4));
        sc = t5;
        if (!(t5 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c_ == sc)
            {
                c.loop();
                goto L1_cont;
            }
        }
    }
    if (c_ == 0)
    {
        c.put32(lasts, 0x0u);
        result = 0x0u;
        goto done;
    }
    tok = (s - 0x1u);
    for (;;)
    {
        {
            t6 = s;
            s = t6 + 1u;
            c_ = static_cast<int32_t>(c.s8(t6));
            spanp = delim;
            for (;;)
            {
                {
                    t7 = spanp;
                    spanp = t7 + 1u;
                    t8 = static_cast<int32_t>(c.s8(t7));
                    sc = t8;
                    if (t8 == c_)
                    {
                        if (c_ == 0)
                        {
                            s = 0x0u;
                        }
                        else
                        {
                            c.put8((s - 0x1u), 0);
                        }
                        c.put32(lasts, s);
                        result = tok;
                        goto done;
                    }
                }
                if (!(sc != 0)) break;
                c.loop();
            }
        }
        c.loop();
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a9538.c

// strround
template <class Env>
bool f3A9538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t digits{};
    int32_t n{};
    uint32_t d{};
    uint32_t t1{};
    int32_t t2{};
    int32_t result{};
    uint32_t t3{};
    digits = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (n > 0)
    {
        n = sub(n, 1);
        d = (digits + static_cast<uint32_t>(n));
        if (static_cast<int32_t>(c.s8(d)) >= 53)
        {
            for (;;)
            {
                {
                    t1 = d;
                    d = t1 - 1u;
                    c.put8(t1, 48);
                }
                t2 = sub(n, 1);
                n = t2;
                if (!((t2 > 0) && (static_cast<int32_t>(c.s8(d)) == 57))) break;
                c.loop();
            }
            if (static_cast<int32_t>(c.s8((digits + static_cast<uint32_t>(n)))) == 57)
            {
                result = 0;
                goto done;
            }
            t3 = (digits + static_cast<uint32_t>(n));
            c.put8(t3, static_cast<int8_t>(c.s8(t3) + 1));
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001fab28.c

// strrev
template <class Env>
bool f3A95A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t i{};
    int32_t j{};
    int8_t c_{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t result{};
    s = static_cast<uint32_t>(c.arg(0));
    j = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(c.s8((s + static_cast<uint32_t>(j)))) != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
        }
        j = add(j, 1);
    }
    j = sub(j, 1);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < j)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c_ = c.s8((s + static_cast<uint32_t>(i)));
            c.put8((s + static_cast<uint32_t>(i)), c.s8((s + static_cast<uint32_t>(j))));
            c.put8((s + static_cast<uint32_t>(j)), c_);
            i = add(i, 1);
            j = sub(j, 1);
        }
    }
    result = s;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a9620.c

// itoa
template <class Env>
bool f3A9620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    uint32_t str{};
    int32_t base{};
    uint32_t u{};
    int32_t neg{};
    int32_t i{};
    uint32_t result{};
    uint32_t t1{};
    value = static_cast<int32_t>(c.arg(0));
    str = static_cast<uint32_t>(c.arg(1));
    base = static_cast<int32_t>(c.arg(2));
    u = static_cast<uint32_t>(value);
    neg = static_cast<int32_t>((u >> 31));
    if (neg != 0)
    {
        if (base == 10)
        {
            u = (0u - u);
        }
    }
    i = 0;
    for (;;)
    {
        {
            c.put8((str + static_cast<uint32_t>(i)), c.s8((0x3FA998u + (remainder(u, static_cast<uint32_t>(base))))));
            u = (quotient(u, static_cast<uint32_t>(base)));
            i = (add(i, 1));
        }
        if (!(u != 0u)) break;
        c.loop();
    }
    if (neg != 0)
    {
        c.put8((str + static_cast<uint32_t>(i)), 45);
        i = (add(i, 1));
    }
    c.put8((str + static_cast<uint32_t>(i)), 0);
    c.call(0x3A95A8u, 0x3A96B0u, {I(str)}); // strrev
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003a9c80.c

// func_003A9C80
template <class Env>
bool f3A9C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    uint32_t b{};
    uint32_t len{};
    int32_t flush{};
    uint32_t i{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    fd = static_cast<int32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    len = static_cast<uint32_t>(c.arg(2));
    flush = static_cast<int32_t>(c.arg(3));
    if (flush == 1)
    {
        c.call(0x3B0268u, 0x3A9CD0u, {I(fd), I(0x77DA88u), I(c.s32(0x3FA9C0u))}); // write
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        c.put32(0x3FA9C0u, 0);
        c.put32(0x3FA9C4u, 0x77DA88u);
        result = r;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(c.u32(0x3FA9C4u), c.s8((b + i)));
            c.put32(0x3FA9C4u, (c.u32(0x3FA9C4u) + 0x1u));
            c.put32(0x3FA9C0u, (add(c.s32(0x3FA9C0u), 1)));
            if (c.s32(0x3FA9C0u) >= 128)
            {
                c.call(0x3B0268u, 0x3A9D40u, {I(fd), I(0x77DA88u), I(c.s32(0x3FA9C0u))}); // write
                t2 = static_cast<int32_t>(c.v0());
                r = t2;
                c.put32(0x3FA9C4u, 0x77DA88u);
                c.put32(0x3FA9C0u, 0);
                if (r == 0)
                {
                    result = 0;
                    c.loop();
                    goto done;
                }
            }
        }
        i = i + 1u;
    }
    result = static_cast<int32_t>(i);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003AB050
template <class Env>
bool f3AB050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fd{};
    uint32_t b{};
    uint32_t len{};
    int32_t flush{};
    uint32_t i{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    fd = static_cast<int32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    len = static_cast<uint32_t>(c.arg(2));
    flush = static_cast<int32_t>(c.arg(3));
    if (flush == 1)
    {
        c.call(0x3B0268u, 0x3AB0A0u, {I(fd), I(0x77DB08u), I(c.s32(0x3FA9C8u))}); // write
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        c.put32(0x3FA9C8u, 0);
        c.put32(0x3FA9CCu, 0x77DB08u);
        result = r;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < len)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put8(c.u32(0x3FA9CCu), c.s8((b + i)));
            c.put32(0x3FA9CCu, (c.u32(0x3FA9CCu) + 0x1u));
            c.put32(0x3FA9C8u, (add(c.s32(0x3FA9C8u), 1)));
            if (c.s32(0x3FA9C8u) >= 128)
            {
                c.call(0x3B0268u, 0x3AB110u, {I(fd), I(0x77DB08u), I(c.s32(0x3FA9C8u))}); // write
                t2 = static_cast<int32_t>(c.v0());
                r = t2;
                c.put32(0x3FA9CCu, 0x77DB08u);
                c.put32(0x3FA9C8u, 0);
                if (r == 0)
                {
                    result = 0;
                    c.loop();
                    goto done;
                }
            }
        }
        i = i + 1u;
    }
    result = static_cast<int32_t>(i);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// vfiprintf
template <class Env>
bool f3AB158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    uint32_t fmt{};
    uint32_t ap{};
    int32_t result{};
    int32_t t1{};
    fp = static_cast<uint32_t>(c.arg(0));
    fmt = static_cast<uint32_t>(c.arg(1));
    ap = static_cast<uint32_t>(c.arg(2));
    c.call(0x3AB188u, 0x3AB17Cu, {I(c.u32((fp + 0x54u))), I(fp), I(fmt), I(ap)}); // _vfiprintf_r
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003AD0C0
template <class Env>
bool f3AD0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t nptr{};
    uint32_t endptr{};
    int32_t base{};
    int64_t result{};
    int64_t t1{};
    nptr = static_cast<uint32_t>(c.arg(0));
    endptr = static_cast<uint32_t>(c.arg(1));
    base = static_cast<int32_t>(c.arg(2));
    c.call(0x3ACE90u, 0x3AD0E8u, {I(c.u32(0x3FA62Cu)), I(nptr), I(endptr), I(base)}); // _strtol_r
    t1 = static_cast<int64_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// _tolower
template <class Env>
bool f3AD0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = ((static_cast<int32_t>(c.u8((0x45F039u + static_cast<uint32_t>(a0)))) & 1) != 0 ? (add(a0, 32)) : a0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_0045FB80_3AD118
template <class Env>
bool f3AD118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t data{};
    uint32_t result{};
    data = static_cast<uint32_t>(c.arg(0));
    result = 0x45FB80u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// func_003AD130
template <class Env>
bool f3AD130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    uint32_t t1{};
    c.call(0x3AD118u, 0x3AD148u, {I(c.u32(0x3FA62Cu))}); // Obj0000_Get_D_0045FB80_3AD118
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0039ade0.c

// _close_r
template <class Env>
bool f3ADF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t v1{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32(0x77DB88u, 0);
    c.call(0x3B0388u, 0x3ADF74u, {I(a1)}); // func_003B0388
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == (-1))
    {
        if (c.s32(0x77DB88u) != 0)
        {
            c.put32(a0, c.s32(0x77DB88u));
        }
    }
    result = v1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002a7280.c

// _fstat_r
template <class Env>
bool f3ADFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t out{};
    int32_t a1{};
    int32_t a2{};
    int32_t result_{};
    int32_t t1{};
    int32_t result{};
    out = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.put32(0x77DB88u, 0);
    c.call(0x3B0450u, 0x3ADFD0u, {I(a1), I(a2)}); // func_003B0450
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    if (result_ == (-1))
    {
        if (c.s32(0x77DB88u) != 0)
        {
            c.put32(out, c.s32(0x77DB88u));
        }
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133810.c

// func_003AE008
template <class Env>
bool f3AE008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t errp{};
    int32_t fd{};
    uint32_t buf{};
    int32_t n{};
    int32_t ret{};
    int32_t t1{};
    int32_t e{};
    int32_t result{};
    errp = static_cast<uint32_t>(c.arg(0));
    fd = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    c.put32(0x77DB88u, 0);
    c.call(0x3B0390u, 0x3AE034u, {I(fd), I(buf), I(n)}); // func_003B0390
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret == (-1))
    {
        e = c.s32(0x77DB88u);
        if (e != 0)
        {
            c.put32(errp, e);
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003ae068.c

// func_003AE068
template <class Env>
bool f3AE068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t errp{};
    int32_t fd{};
    uint32_t buf{};
    int32_t n{};
    int32_t ret{};
    int32_t t1{};
    int32_t e{};
    int32_t result{};
    errp = static_cast<uint32_t>(c.arg(0));
    fd = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    c.put32(0x77DB88u, 0);
    c.call(0x3B02E8u, 0x3AE094u, {I(fd), I(buf), I(n)}); // read
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret == (-1))
    {
        e = c.s32(0x77DB88u);
        if (e != 0)
        {
            c.put32(errp, e);
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133810.c

// func_003AE128
template <class Env>
bool f3AE128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t errp{};
    int32_t fd{};
    uint32_t buf{};
    int32_t n{};
    int32_t ret{};
    int32_t t1{};
    int32_t e{};
    int32_t result{};
    errp = static_cast<uint32_t>(c.arg(0));
    fd = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    n = static_cast<int32_t>(c.arg(3));
    c.put32(0x77DB88u, 0);
    c.call(0x3B0268u, 0x3AE154u, {I(fd), I(buf), I(n)}); // write
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (ret == (-1))
    {
        e = c.s32(0x77DB88u);
        if (e != 0)
        {
            c.put32(errp, e);
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003ae730.c

// __swsetup
template <class Env>
bool f3AE730(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fp{};
    int32_t result{};
    fp = static_cast<uint32_t>(c.arg(0));
    for (;;)
    {
        {
            if (c.u32((fp + 0x54u)) == 0x0u)
            {
                c.put32((fp + 0x54u), c.u32(0x3FA62Cu));
            }
            if (!(c.s32((c.u32((fp + 0x54u)) + 0x38u)) != 0))
            {
                c.call(0x3A61F0u, 0x3AE774u, {I(c.u32((fp + 0x54u)))}); // __sinit
            }
        }
        break;
    }
    if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 8) == 0)
    {
        if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 16) == 0)
        {
            result = (-1);
            goto done;
        }
        if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 4) != 0)
        {
            c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) & (-37)));
            c.put32((fp + 0x4u), 0);
            c.put32(fp, c.u32((fp + 0x10u)));
        }
        c.put16((fp + 0xCu), static_cast<int16_t>(static_cast<int32_t>(c.s16((fp + 0xCu))) | 8));
    }
    if (c.u32((fp + 0x10u)) == 0x0u)
    {
        c.call(0x3A6950u, 0x3AE7D0u, {I(fp)}); // __smakebuf
    }
    if ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 1) != 0)
    {
        c.put32((fp + 0x8u), 0);
        c.put32((fp + 0x18u), sub(int32_t{0}, c.s32((fp + 0x14u))));
    }
    else
    {
        c.put32((fp + 0x8u), ((static_cast<int32_t>(c.s16((fp + 0xCu))) & 2) != 0 ? 0 : c.s32((fp + 0x14u))));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003ae818.c

// _Balloc
template <class Env>
bool f3AE818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t s1{};
    uint32_t v1{};
    uint32_t v0{};
    uint32_t a0p{};
    int32_t t1{};
    uint32_t result{};
    int32_t sz{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    v0 = c.u32((s0 + 0x4Cu));
    if (v0 == 0x0u)
    {
        c.call(0x3AF7B8u, 0x3AE844u, {I(s0), I(4), I(16)}); // _calloc_r
        t1 = static_cast<int32_t>(c.v0());
        v0 = static_cast<uint32_t>(t1);
        c.put32((s0 + 0x4Cu), v0);
        if (v0 == 0x0u)
        {
            result = 0x0u;
            goto done;
        }
    }
    v1 = c.u32((s0 + 0x4Cu));
    a0p = static_cast<uint32_t>((add((shl(s1, 2)), static_cast<int32_t>(v1))));
    v1 = c.u32(a0p);
    if (v1 != 0x0u)
    {
        c.put32(a0p, c.u32(v1));
    }
    else
    {
        sz = (shl(1, (static_cast<uint32_t>(s1) & 31u)));
        c.call(0x3AF7B8u, 0x3AE888u, {I(s0), I(1), I((add((mul(sz, 4)), 20)))}); // _calloc_r
        t2 = static_cast<int32_t>(c.v0());
        v1 = static_cast<uint32_t>(t2);
        if (v1 == 0x0u)
        {
            result = 0x0u;
            goto done;
        }
        c.put32((v1 + 0x4u), s1);
        c.put32((v1 + 0x8u), sz);
    }
    c.put32((v1 + 0x10u), 0);
    c.put32((v1 + 0xCu), 0);
    result = v1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00366918.c

// _Bfree
template <class Env>
bool f3AE8C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    int32_t i{};
    self = static_cast<uint32_t>(c.arg(0));
    node = static_cast<uint32_t>(c.arg(1));
    if (node != 0x0u)
    {
        i = (shl(c.s32((node + 0x4u)), 2));
        c.put32(node, c.s32(static_cast<uint32_t>((add(i, c.s32((self + 0x4Cu)))))));
        c.put32(static_cast<uint32_t>((add(i, c.s32((self + 0x4Cu))))), static_cast<int32_t>(node));
    }
done:
    return c.leave();
}

// ---- src/cod/003ae598.c

// _multadd
template <class Env>
bool f3AE8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t b{};
    int32_t m{};
    int32_t a{};
    int32_t i{};
    int32_t wds{};
    uint32_t x{};
    uint32_t y{};
    uint32_t xi{};
    uint32_t z{};
    uint32_t b1{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t result{};
    ptr = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    m = static_cast<int32_t>(c.arg(2));
    a = static_cast<int32_t>(c.arg(3));
    wds = c.s32((b + 0x10u));
    x = (b + 0x14u);
    i = 0;
    for (;;)
    {
        {
            xi = c.u32(x);
            y = (((xi & 0xFFFFu) * static_cast<uint32_t>(m)) + static_cast<uint32_t>(a));
            z = (((xi >> 16) * static_cast<uint32_t>(m)) + (y >> 16));
            a = static_cast<int32_t>((z >> 16));
            t1 = x;
            x = t1 + 4u;
            c.put32(t1, ((z << 16) + (y & 0xFFFFu)));
        }
        t2 = add(i, 1);
        i = t2;
        if (!(t2 < wds)) break;
        c.loop();
    }
    if (a != 0)
    {
        if (wds >= c.s32((b + 0x8u)))
        {
            c.call(0x3AE818u, 0x3AE99Cu, {I(ptr), I((add(c.s32((b + 0x4u)), 1)))}); // _Balloc
            t3 = static_cast<uint32_t>(c.v0());
            b1 = t3;
            c.call(0x3A5148u, 0x3AE9B8u, {I((b1 + 0xCu)), I((b + 0xCu)), I(((static_cast<uint32_t>(c.s32((b + 0x10u))) * 4u) + 8u))}); // func_003A5148
            c.call(0x3AE8C0u, 0x3AE9C4u, {I(ptr), I(b)}); // _Bfree
            b = b1;
        }
        t4 = wds;
        wds = add(t4, 1);
        c.put32(((b + static_cast<uint32_t>(t4) * 4u) + 0x14u), static_cast<uint32_t>(a));
        c.put32((b + 0x10u), wds);
    }
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003aea00.c

// _s2b
template <class Env>
bool f3AEA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t s{};
    int32_t nd0{};
    int32_t nd{};
    uint32_t y9{};
    uint32_t b{};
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
    ptr = static_cast<uint32_t>(c.arg(0));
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
    c.call(0x3AE818u, 0x3AEA84u, {I(ptr), I(k)}); // _Balloc
    t1 = static_cast<uint32_t>(c.v0());
    b = t1;
    c.put32((b + 0x14u), y9);
    c.put32((b + 0x10u), 1);
    i = 9;
    if (9 < nd0)
    {
        s = s + static_cast<uint32_t>(9);
        for (;;)
        {
            {
                t2 = s;
                s = t2 + 1u;
                c.call(0x3AE8F8u, 0x3AEAC0u, {I(ptr), I(b), I(10), I((sub(static_cast<int32_t>(c.s8(t2)), 48)))}); // _multadd
                t3 = static_cast<uint32_t>(c.v0());
                b = t3;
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
            c.call(0x3AE8F8u, 0x3AEB04u, {I(ptr), I(b), I(10), I((sub(static_cast<int32_t>(c.s8(t5)), 48)))}); // _multadd
            t6 = static_cast<uint32_t>(c.v0());
            b = t6;
        }
        i = add(i, 1);
    }
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00386f38.c

// _hi0bits
template <class Env>
bool f3AEB38(Env &env, R5900Context *ctx)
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

// _lo0bits
template <class Env>
bool f3AEBC0(Env &env, R5900Context *ctx)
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

// ---- src/cod/003aec80.c

// _i2b
template <class Env>
bool f3AEC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    int32_t i{};
    uint32_t b{};
    uint32_t t1{};
    uint32_t result{};
    ptr = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.arg(1));
    c.call(0x3AE818u, 0x3AEC98u, {I(ptr), I(1)}); // _Balloc
    t1 = static_cast<uint32_t>(c.v0());
    b = t1;
    c.put32((b + 0x14u), static_cast<uint32_t>(i));
    c.put32((b + 0x10u), 1);
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003aecb8.c

// _multiply
template <class Env>
bool f3AECB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    int32_t k{};
    int32_t wa{};
    int32_t wb{};
    int32_t wc{};
    uint32_t carry{};
    uint32_t y{};
    uint32_t z{};
    uint32_t x{};
    uint32_t xa{};
    uint32_t xae{};
    uint32_t xb{};
    uint32_t xbe{};
    uint32_t xc{};
    uint32_t xc0{};
    uint32_t z2{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t result{};
    ptr = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    if (c.s32((a + 0x10u)) < c.s32((b + 0x10u)))
    {
        c_ = a;
        a = b;
        b = c_;
    }
    k = c.s32((a + 0x4u));
    wa = c.s32((a + 0x10u));
    wb = c.s32((b + 0x10u));
    wc = (add(wa, wb));
    if (wc > c.s32((a + 0x8u)))
    {
        k = add(k, 1);
    }
    c.call(0x3AE818u, 0x3AED20u, {I(ptr), I(k)}); // _Balloc
    t1 = static_cast<uint32_t>(c.v0());
    c_ = t1;
    x = (c_ + 0x14u);
    xa = (x + static_cast<uint32_t>(wc) * 4u);
    once0 = 0u;
    for (;;)
    {
        if (!(x < xa)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(x, 0u);
        }
        x = x + 4u;
    }
    xa = (a + 0x14u);
    xae = (xa + static_cast<uint32_t>(wa) * 4u);
    xb = (b + 0x14u);
    xbe = (xb + static_cast<uint32_t>(wb) * 4u);
    xc0 = (c_ + 0x14u);
    once1 = 0u;
    for (;;)
    {
        if (!(xb < xbe)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t2 = (c.u32(xb) & 0xFFFFu);
            y = t2;
            if (t2 != 0u)
            {
                x = xa;
                xc = xc0;
                carry = 0u;
                for (;;)
                {
                    {
                        z = ((((c.u32(x) & 0xFFFFu) * y) + (c.u32(xc) & 0xFFFFu)) + carry);
                        carry = (z >> 16);
                        t3 = x;
                        x = t3 + 4u;
                        z2 = ((((c.u32(t3) >> 16) * y) + (c.u32(xc) >> 16)) + carry);
                        carry = (z2 >> 16);
                        c.put16((xc + 0x2u), static_cast<uint16_t>(z2));
                        c.put16(xc, static_cast<uint16_t>(z));
                        xc = xc + 4u;
                    }
                    if (!(x < xae)) break;
                    c.loop();
                }
                c.put32(xc, carry);
            }
            t4 = (c.u32(xb) >> 16);
            y = t4;
            if (t4 != 0u)
            {
                x = xa;
                xc = xc0;
                carry = 0u;
                z2 = c.u32(xc);
                for (;;)
                {
                    {
                        z = ((((c.u32(x) & 0xFFFFu) * y) + (c.u32(xc) >> 16)) + carry);
                        carry = (z >> 16);
                        c.put16((xc + 0x2u), static_cast<uint16_t>(z));
                        c.put16(xc, static_cast<uint16_t>(z2));
                        xc = xc + 4u;
                        t5 = x;
                        x = t5 + 4u;
                        z2 = ((((c.u32(t5) >> 16) * y) + (c.u32(xc) & 0xFFFFu)) + carry);
                        carry = (z2 >> 16);
                    }
                    if (!(x < xae)) break;
                    c.loop();
                }
                c.put32(xc, z2);
            }
        }
        xb = xb + 4u;
        xc0 = xc0 + 4u;
    }
    xc0 = (c_ + 0x14u);
    xc = (xc0 + static_cast<uint32_t>(wc) * 4u);
    once4 = 0u;
    for (;;)
    {
        t7 = wc > 0;
        if (t7 != 0)
        {
            t6 = xc - 4u;
            xc = t6;
            t7 = !(c.u32(t6) != 0);
        }
        if (!(t7 != 0)) break;
        c.loop();
        {
        }
        wc = sub(wc, 1);
    }
    c.put32((c_ + 0x10u), wc);
    result = c_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003aeec0.c

// _pow5mult
template <class Env>
bool f3AEEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t b{};
    int32_t k{};
    uint32_t b1{};
    uint32_t p5{};
    uint32_t p51{};
    int32_t i{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t result{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    ptr = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    k = static_cast<int32_t>(c.arg(2));
    t1 = (k & 3);
    i = t1;
    if (t1 != 0)
    {
        c.call(0x3AE8F8u, 0x3AEF0Cu, {I(ptr), I(b), I(c.s32((0x45FCD8u + static_cast<uint32_t>((sub(i, 1))) * 4u))), I(0)}); // _multadd
        t2 = static_cast<uint32_t>(c.v0());
        b = t2;
    }
    t3 = k >> 2;
    k = t3;
    if (!(t3 != 0))
    {
        result = b;
        goto done;
    }
    t4 = c.u32((ptr + 0x48u));
    p5 = t4;
    if (!(t4 != 0))
    {
        c.call(0x3AEC80u, 0x3AEF34u, {I(ptr), I(625)}); // _i2b
        t5 = static_cast<uint32_t>(c.v0());
        c.put32((ptr + 0x48u), t5);
        p5 = t5;
        c.put32(p5, 0x0u);
    }
    for (;;)
    {
        {
            if ((k & 1) != 0)
            {
                c.call(0x3AECB8u, 0x3AEF84u, {I(ptr), I(b), I(p5)}); // _multiply
                t6 = static_cast<uint32_t>(c.v0());
                b1 = t6;
                c.call(0x3AE8C0u, 0x3AEF94u, {I(ptr), I(b)}); // _Bfree
                b = b1;
            }
            t7 = k >> 1;
            k = t7;
            if (!(t7 != 0))
            {
                break;
            }
            c.loop();
            t8 = c.u32(p5);
            p51 = t8;
            if (!(t8 != 0))
            {
                c.call(0x3AECB8u, 0x3AEF60u, {I(ptr), I(p5), I(p5)}); // _multiply
                t9 = static_cast<uint32_t>(c.v0());
                c.put32(p5, t9);
                p51 = t9;
                c.put32(p51, 0x0u);
            }
            p5 = p51;
        }
    }
    result = b;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003aefc0.c

// _lshift
template <class Env>
bool f3AEFC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t b{};
    int32_t k{};
    int32_t i{};
    int32_t k1{};
    int32_t n{};
    int32_t n1{};
    uint32_t b1{};
    uint32_t x{};
    uint32_t x1{};
    uint32_t xe{};
    uint32_t z{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t result{};
    ptr = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    k = static_cast<int32_t>(c.arg(2));
    n = (k >> 5);
    k1 = c.s32((b + 0x4u));
    n1 = (add((add(n, c.s32((b + 0x10u)))), 1));
    i = c.s32((b + 0x8u));
    once0 = 0u;
    for (;;)
    {
        if (!(n1 > i)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            k1 = add(k1, 1);
        }
        i = shl(i, 1);
    }
    c.call(0x3AE818u, 0x3AF030u, {I(ptr), I(k1)}); // _Balloc
    t1 = static_cast<uint32_t>(c.v0());
    b1 = t1;
    x1 = (b1 + 0x14u);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            t2 = x1;
            x1 = t2 + 4u;
            c.put32(t2, 0u);
        }
        i = add(i, 1);
    }
    x = (b + 0x14u);
    xe = (x + static_cast<uint32_t>(c.s32((b + 0x10u))) * 4u);
    t3 = k & 31;
    k = t3;
    if (t3 != 0)
    {
        k1 = (sub(32, k));
        z = 0u;
        for (;;)
        {
            {
                t4 = x1;
                x1 = t4 + 4u;
                c.put32(t4, ((c.u32(x) << (static_cast<uint32_t>(k) & 31u)) | z));
                t5 = x;
                x = t5 + 4u;
                z = (c.u32(t5) >> (static_cast<uint32_t>(k1) & 31u));
            }
            if (!(x < xe)) break;
            c.loop();
        }
        t6 = z;
        c.put32(x1, t6);
        if (t6 != 0u)
        {
            n1 = add(n1, 1);
        }
    }
    else
    {
        for (;;)
        {
            {
                t7 = x1;
                x1 = t7 + 4u;
                t8 = x;
                x = t8 + 4u;
                c.put32(t7, c.u32(t8));
            }
            if (!(x < xe)) break;
            c.loop();
        }
    }
    c.put32((b1 + 0x10u), (sub(n1, 1)));
    c.call(0x3AE8C0u, 0x3AF0ECu, {I(ptr), I(b)}); // _Bfree
    result = b1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003af118.c

// __mcmp
template <class Env>
bool f3AF118(Env &env, R5900Context *ctx)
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

// ---- src/cod/003a8048.c

// __mdiff
template <class Env>
bool f3AF180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    uint32_t a{};
    uint32_t b{};
    int32_t i{};
    int32_t wa{};
    int32_t wb{};
    uint32_t c_{};
    uint32_t xa{};
    uint32_t xae{};
    uint32_t xb{};
    uint32_t xbe{};
    uint32_t xc{};
    int32_t borrow{};
    int32_t y{};
    int32_t z{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t result{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t7{};
    ptr = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    c.call(0x3AF118u, 0x3AF1B0u, {I(a), I(b)}); // func_003AF118
    t1 = static_cast<int32_t>(c.v0());
    i = t1;
    if (!(i != 0))
    {
        c.call(0x3AE818u, 0x3AF1C4u, {I(ptr), I(0)}); // _Balloc
        t2 = static_cast<uint32_t>(c.v0());
        c_ = t2;
        c.put32((c_ + 0x10u), 1);
        c.put32((c_ + 0x14u), 0u);
        result = c_;
        goto done;
    }
    if (i < 0)
    {
        c_ = a;
        a = b;
        b = c_;
        i = 1;
    }
    else
    {
        i = 0;
    }
    c.call(0x3AE818u, 0x3AF1FCu, {I(ptr), I(c.s32((a + 0x4u)))}); // _Balloc
    t3 = static_cast<uint32_t>(c.v0());
    c_ = t3;
    c.put32((c_ + 0xCu), i);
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

extern const Function kCode3A[76] = {
    {"_initSeq", 0x3A0018u, &callEntry<&f3A0018<kamite::native::RealEnv>>, &g_held<&f3A0018<kamite::native::RealEnv>>},
    {"_groupOfPicturesHeader", 0x3A05E0u, &callEntry<&f3A05E0<kamite::native::RealEnv>>, &g_held<&f3A05E0<kamite::native::RealEnv>>},
    {"_pictureHeader", 0x3A0680u, &callEntry<&f3A0680<kamite::native::RealEnv>>, &g_held<&f3A0680<kamite::native::RealEnv>>},
    {"func_003A09F0", 0x3A09F0u, &leafEntry<&f3A09F0<kamite::native::RealEnv>>, &g_held<&f3A09F0<kamite::native::RealEnv>>},
    {"func_003A0A00", 0x3A0A00u, &leafEntry<&f3A0A00<kamite::native::RealEnv>>, &g_held<&f3A0A00<kamite::native::RealEnv>>},
    {"func_003A0BF8", 0x3A0BF8u, &leafEntry<&f3A0BF8<kamite::native::RealEnv>>, &g_held<&f3A0BF8<kamite::native::RealEnv>>},
    {"func_003A0C08", 0x3A0C08u, &leafEntry<&f3A0C08<kamite::native::RealEnv>>, &g_held<&f3A0C08<kamite::native::RealEnv>>},
    {"_extensionAndUserData", 0x3A0C18u, &callEntry<&f3A0C18<kamite::native::RealEnv>>, &g_held<&f3A0C18<kamite::native::RealEnv>>},
    {"func_003A0E20", 0x3A0E20u, &leafEntry<&f3A0E20<kamite::native::RealEnv>>, &g_held<&f3A0E20<kamite::native::RealEnv>>},
    {"_sceMpegNextHeader", 0x3A0E28u, &callEntry<&f3A0E28<kamite::native::RealEnv>>, &g_held<&f3A0E28<kamite::native::RealEnv>>},
    {"func_003A0F80", 0x3A0F80u, &leafEntry<&f3A0F80<kamite::native::RealEnv>>, &g_held<&f3A0F80<kamite::native::RealEnv>>},
    {"_sequenceDisplayExtension", 0x3A0FD8u, &callEntry<&f3A0FD8<kamite::native::RealEnv>>, &g_held<&f3A0FD8<kamite::native::RealEnv>>},
    {"_copyrightExtension", 0x3A1068u, &callEntry<&f3A1068<kamite::native::RealEnv>>, &g_held<&f3A1068<kamite::native::RealEnv>>},
    {"_pictureDisplayExtension", 0x3A1100u, &callEntry<&f3A1100<kamite::native::RealEnv>>, &g_held<&f3A1100<kamite::native::RealEnv>>},
    {"sceSdRemoteInit", 0x3A11F8u, &callEntry<&f3A11F8<kamite::native::RealEnv>>, &g_held<&f3A11F8<kamite::native::RealEnv>>},
    {"func_003A19D8", 0x3A19D8u, &leafEntry<&f3A19D8<kamite::native::RealEnv>>, &g_held<&f3A19D8<kamite::native::RealEnv>>},
    {"finitef", 0x3A4CF0u, &leafEntry<&f3A4CF0<kamite::native::RealEnv>>, &g_held<&f3A4CF0<kamite::native::RealEnv>>},
    {"isnanf", 0x3A4E00u, &leafEntry<&f3A4E00<kamite::native::RealEnv>>, &g_held<&f3A4E00<kamite::native::RealEnv>>},
    {"copysignf", 0x3A4F88u, &leafEntry<&f3A4F88<kamite::native::RealEnv>>, &g_held<&f3A4F88<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003FA62C_3A4FB8", 0x3A4FB8u, &leafEntry<&f3A4FB8<kamite::native::RealEnv>>, &g_held<&f3A4FB8<kamite::native::RealEnv>>},
    {"fileno_3A6130", 0x3A6130u, &callEntry<&f3A6130<kamite::native::RealEnv>>, &g_held<&f3A6130<kamite::native::RealEnv>>},
    {"std", 0x3A6188u, &leafEntry<&f3A6188<kamite::native::RealEnv>>, &g_held<&f3A6188<kamite::native::RealEnv>>},
    {"__sinit", 0x3A61F0u, &callEntry<&f3A61F0<kamite::native::RealEnv>>, &g_held<&f3A61F0<kamite::native::RealEnv>>},
    {"_cleanup_r", 0x3A6290u, &callEntry<&f3A6290<kamite::native::RealEnv>>, &g_held<&f3A6290<kamite::native::RealEnv>>},
    {"func_003A62B0", 0x3A62B0u, &callEntry<&f3A62B0<kamite::native::RealEnv>>, &g_held<&f3A62B0<kamite::native::RealEnv>>},
    {"memcpyalpha", 0x3A62D8u, &loopEntry<&f3A62D8<kamite::native::RealEnv>>, &g_held<&f3A62D8<kamite::native::RealEnv>>},
    {"fread_3A6308", 0x3A6308u, &callEntry<&f3A6308<kamite::native::RealEnv>>, &g_held<&f3A6308<kamite::native::RealEnv>>},
    {"_fwalk", 0x3A6830u, &callEntry<&f3A6830<kamite::native::RealEnv>>, &g_held<&f3A6830<kamite::native::RealEnv>>},
    {"fwrite", 0x3A68C8u, &callEntry<&f3A68C8<kamite::native::RealEnv>>, &g_held<&f3A68C8<kamite::native::RealEnv>>},
    {"func_003A6A88", 0x3A6A88u, &callEntry<&f3A6A88<kamite::native::RealEnv>>, &g_held<&f3A6A88<kamite::native::RealEnv>>},
    {"__srefill", 0x3A6AA8u, &callEntry<&f3A6AA8<kamite::native::RealEnv>>, &g_held<&f3A6AA8<kamite::native::RealEnv>>},
    {"func_003A6C10", 0x3A6C10u, &callEntry<&f3A6C10<kamite::native::RealEnv>>, &g_held<&f3A6C10<kamite::native::RealEnv>>},
    {"func_003A6CD8", 0x3A6CD8u, &leafEntry<&f3A6CD8<kamite::native::RealEnv>>, &g_held<&f3A6CD8<kamite::native::RealEnv>>},
    {"__sread", 0x3A6D78u, &callEntry<&f3A6D78<kamite::native::RealEnv>>, &g_held<&f3A6D78<kamite::native::RealEnv>>},
    {"__swrite", 0x3A6DE0u, &callEntry<&f3A6DE0<kamite::native::RealEnv>>, &g_held<&f3A6DE0<kamite::native::RealEnv>>},
    {"__sseek", 0x3A6E60u, &callEntry<&f3A6E60<kamite::native::RealEnv>>, &g_held<&f3A6E60<kamite::native::RealEnv>>},
    {"__sclose", 0x3A6EC8u, &callEntry<&f3A6EC8<kamite::native::RealEnv>>, &g_held<&f3A6EC8<kamite::native::RealEnv>>},
    {"__sccl", 0x3A79F8u, &loopEntry<&f3A79F8<kamite::native::RealEnv>>, &g_held<&f3A79F8<kamite::native::RealEnv>>},
    {"vsprintf", 0x3A7AE8u, &callEntry<&f3A7AE8<kamite::native::RealEnv>>, &g_held<&f3A7AE8<kamite::native::RealEnv>>},
    {"atoi", 0x3A7C48u, &callEntry<&f3A7C48<kamite::native::RealEnv>>, &g_held<&f3A7C48<kamite::native::RealEnv>>},
    {"func_003A7C70", 0x3A7C70u, &callEntry<&f3A7C70<kamite::native::RealEnv>>, &g_held<&f3A7C70<kamite::native::RealEnv>>},
    {"free", 0x3A7CC0u, &callEntry<&f3A7CC0<kamite::native::RealEnv>>, &g_held<&f3A7CC0<kamite::native::RealEnv>>},
    {"__malloc_lock", 0x3A8048u, &callEntry<&f3A8048<kamite::native::RealEnv>>, &g_held<&f3A8048<kamite::native::RealEnv>>},
    {"func_003A9228", 0x3A9228u, &callEntry<&f3A9228<kamite::native::RealEnv>>, &g_held<&f3A9228<kamite::native::RealEnv>>},
    {"strcasecmp", 0x3A9260u, &callEntry<&f3A9260<kamite::native::RealEnv>>, &g_held<&f3A9260<kamite::native::RealEnv>>},
    {"strrchr", 0x3A93A8u, &loopEntry<&f3A93A8<kamite::native::RealEnv>>, &g_held<&f3A93A8<kamite::native::RealEnv>>},
    {"func_003A9470", 0x3A9470u, &callEntry<&f3A9470<kamite::native::RealEnv>>, &g_held<&f3A9470<kamite::native::RealEnv>>},
    {"func_003A9498", 0x3A9498u, &loopEntry<&f3A9498<kamite::native::RealEnv>>, &g_held<&f3A9498<kamite::native::RealEnv>>},
    {"strround", 0x3A9538u, &loopEntry<&f3A9538<kamite::native::RealEnv>>, &g_held<&f3A9538<kamite::native::RealEnv>>},
    {"strrev", 0x3A95A8u, &loopEntry<&f3A95A8<kamite::native::RealEnv>>, &g_held<&f3A95A8<kamite::native::RealEnv>>},
    {"itoa", 0x3A9620u, &callEntry<&f3A9620<kamite::native::RealEnv>>, &g_held<&f3A9620<kamite::native::RealEnv>>},
    {"func_003A9C80", 0x3A9C80u, &callEntry<&f3A9C80<kamite::native::RealEnv>>, &g_held<&f3A9C80<kamite::native::RealEnv>>},
    {"func_003AB050", 0x3AB050u, &callEntry<&f3AB050<kamite::native::RealEnv>>, &g_held<&f3AB050<kamite::native::RealEnv>>},
    {"vfiprintf", 0x3AB158u, &callEntry<&f3AB158<kamite::native::RealEnv>>, &g_held<&f3AB158<kamite::native::RealEnv>>},
    {"func_003AD0C0", 0x3AD0C0u, &callEntry<&f3AD0C0<kamite::native::RealEnv>>, &g_held<&f3AD0C0<kamite::native::RealEnv>>},
    {"_tolower", 0x3AD0F8u, &leafEntry<&f3AD0F8<kamite::native::RealEnv>>, &g_held<&f3AD0F8<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_0045FB80_3AD118", 0x3AD118u, &leafEntry<&f3AD118<kamite::native::RealEnv>>, &g_held<&f3AD118<kamite::native::RealEnv>>},
    {"func_003AD130", 0x3AD130u, &callEntry<&f3AD130<kamite::native::RealEnv>>, &g_held<&f3AD130<kamite::native::RealEnv>>},
    {"_close_r", 0x3ADF50u, &callEntry<&f3ADF50<kamite::native::RealEnv>>, &g_held<&f3ADF50<kamite::native::RealEnv>>},
    {"_fstat_r", 0x3ADFA8u, &callEntry<&f3ADFA8<kamite::native::RealEnv>>, &g_held<&f3ADFA8<kamite::native::RealEnv>>},
    {"func_003AE008", 0x3AE008u, &callEntry<&f3AE008<kamite::native::RealEnv>>, &g_held<&f3AE008<kamite::native::RealEnv>>},
    {"func_003AE068", 0x3AE068u, &callEntry<&f3AE068<kamite::native::RealEnv>>, &g_held<&f3AE068<kamite::native::RealEnv>>},
    {"func_003AE128", 0x3AE128u, &callEntry<&f3AE128<kamite::native::RealEnv>>, &g_held<&f3AE128<kamite::native::RealEnv>>},
    {"__swsetup", 0x3AE730u, &callEntry<&f3AE730<kamite::native::RealEnv>>, &g_held<&f3AE730<kamite::native::RealEnv>>},
    {"_Balloc", 0x3AE818u, &callEntry<&f3AE818<kamite::native::RealEnv>>, &g_held<&f3AE818<kamite::native::RealEnv>>},
    {"_Bfree", 0x3AE8C0u, &leafEntry<&f3AE8C0<kamite::native::RealEnv>>, &g_held<&f3AE8C0<kamite::native::RealEnv>>},
    {"_multadd", 0x3AE8F8u, &callEntry<&f3AE8F8<kamite::native::RealEnv>>, &g_held<&f3AE8F8<kamite::native::RealEnv>>},
    {"_s2b", 0x3AEA00u, &callEntry<&f3AEA00<kamite::native::RealEnv>>, &g_held<&f3AEA00<kamite::native::RealEnv>>},
    {"_hi0bits", 0x3AEB38u, &leafEntry<&f3AEB38<kamite::native::RealEnv>>, &g_held<&f3AEB38<kamite::native::RealEnv>>},
    {"_lo0bits", 0x3AEBC0u, &leafEntry<&f3AEBC0<kamite::native::RealEnv>>, &g_held<&f3AEBC0<kamite::native::RealEnv>>},
    {"_i2b", 0x3AEC80u, &callEntry<&f3AEC80<kamite::native::RealEnv>>, &g_held<&f3AEC80<kamite::native::RealEnv>>},
    {"_multiply", 0x3AECB8u, &callEntry<&f3AECB8<kamite::native::RealEnv>>, &g_held<&f3AECB8<kamite::native::RealEnv>>},
    {"_pow5mult", 0x3AEEC0u, &callEntry<&f3AEEC0<kamite::native::RealEnv>>, &g_held<&f3AEEC0<kamite::native::RealEnv>>},
    {"_lshift", 0x3AEFC0u, &callEntry<&f3AEFC0<kamite::native::RealEnv>>, &g_held<&f3AEFC0<kamite::native::RealEnv>>},
    {"__mcmp", 0x3AF118u, &loopEntry<&f3AF118<kamite::native::RealEnv>>, &g_held<&f3AF118<kamite::native::RealEnv>>},
    {"__mdiff", 0x3AF180u, &callEntry<&f3AF180<kamite::native::RealEnv>>, &g_held<&f3AF180<kamite::native::RealEnv>>},
};
}
