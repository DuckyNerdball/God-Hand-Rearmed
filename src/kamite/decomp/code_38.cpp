// Written by tools/decomp (decomp.h): the decomp's C at 0x380000 to 0x38FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/sde_adx.cpp

// cAdxTest::fileDispError (func_00380048)
template <class Env>
bool f380048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint8_t step{};
    uint32_t error{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    step = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(step) == 8)
    {
        error = ((self + c.u8((self + 0x5u)) * 72u) + 0x49u);
    }
    else
    {
        if (static_cast<int32_t>(step) == 9)
        {
            error = (self + 0x319u);
        }
        else
        {
            if (static_cast<int32_t>(step) == 10)
            {
                error = (self + 0x371u);
            }
            else
            {
                error = (self + 0x471u);
            }
        }
    }
    if ((c.u32((menu + 0x34u)) & 0x40u) != 0)
    {
        c.put8((self + 0x2u), 1u);
        c.put8(error, 0u);
        goto done;
    }
    if (static_cast<int32_t>(c.u8(error)) == 2)
    {
        c.call(0x2E0DE8u, 0x3800E4u, {I16(3), I16(20), I(10), I(c.u32((0x3F28B0u + static_cast<uint32_t>((sub(static_cast<int32_t>(step), 8))) * 4u)))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x380114u, {I16(3), I16(20), I(10), I(c.u32((0x3F28A0u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8(error)), 1))) * 4u)))}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x38012Cu, {I16(3), I16(21), I(10), I(0x45C328u)}); // DebugPrintf
done:
    return c.leave();
}

// cAdxTest::fileDispCursor (func_00380638)
template <class Env>
bool f380638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    y = static_cast<int32_t>(((c.u32((self + 0xCu)) - c.u32((self + 0x8u))) + 7u));
    c.call(0x2E0DE8u, 0x38066Cu, {I16(3), I16(static_cast<int16_t>(y)), I(12), I(0x45C3E0u)}); // DebugPrintf
done:
    return c.leave();
}

// cAdxTest::dispCursor (func_00380678)
template <class Env>
bool f380678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    int16_t x{};
    int16_t y{};
    uint32_t color{};
    uint32_t z{};
    self = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int16_t>(c.arg(1));
    y = static_cast<int16_t>(c.arg(2));
    color = static_cast<uint32_t>(c.arg(3));
    z = static_cast<uint32_t>(c.arg(4));
    c.put16(o0, x);
    c.put16((o0 + 0x2u), y);
    c.put16((o0 + 0x4u), static_cast<int16_t>((add(static_cast<int32_t>(x), 200))));
    c.put16((o0 + 0x6u), y);
    c.put16((o0 + 0x8u), x);
    c.put16((o0 + 0xAu), static_cast<int16_t>((add(static_cast<int32_t>(y), 8))));
    c.put16((o0 + 0xCu), static_cast<int16_t>((add(static_cast<int32_t>(x), 200))));
    c.put16((o0 + 0xEu), static_cast<int16_t>((add(static_cast<int32_t>(y), 8))));
    c.call(0x31CB80u, 0x3806C8u, {I(o0), I(color), I(z)}); // DrawRect
done:
    return c.leave();
}

// cAdxTest::releaseAll (InitObjectFull_3806D8)
template <class Env>
bool f3806D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x380E10u, 0x3806ECu, {I(self)}); // cAdxTest::adxStopAll
    c.call(0x381D38u, 0x3806FCu, {I(self), I((self + 0x348u)), I((self + 0x318u))}); // cAdxTest::aixpRelease
    c.call(0x384C60u, 0x380704u, {I(self)}); // cAdxTest::afsRelease
    c.call(0x385A20u, 0x38070Cu, {I(self)}); // cAdxTest::acxRelease
done:
    return c.leave();
}

// cAdxTest::smplToTime (func_00380720)
template <class Env>
bool f380720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t sfreq{};
    int32_t num{};
    uint32_t hour{};
    uint32_t min_{};
    uint32_t sec{};
    uint32_t csec{};
    int32_t time{};
    self = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    num = static_cast<int32_t>(c.arg(2));
    hour = static_cast<uint32_t>(c.arg(3));
    min_ = static_cast<uint32_t>(c.arg(4));
    sec = static_cast<uint32_t>(c.arg(5));
    csec = static_cast<uint32_t>(c.arg(6));
    if (((sfreq <= 0) && (num <= 0)))
    {
        time = 0;
    }
    else
    {
        time = toInt((fmul((fdiv(toFloat(num), toFloat(sfreq))), 1e+02f)));
    }
    c.put32(hour, (quotient(time, 0x57E40)));
    c.put32(min_, (sub((quotient(time, 0x1770)), (mul(c.s32(hour), 60)))));
    c.put32(sec, (sub((sub((quotient(time, 100)), (mul(c.s32(hour), 3600)))), (mul(c.s32(min_), 60)))));
    c.put32(csec, (remainder(time, 100)));
done:
    return c.leave();
}

// cAdxTest::volToNo (func_003807E0)
template <class Env>
bool f3807E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int16_t vol{};
    int16_t i{};
    [[maybe_unused]] uint32_t once0{};
    int16_t result{};
    int16_t half{};
    int16_t mid{};
    self = static_cast<uint32_t>(c.arg(0));
    vol = static_cast<int16_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(i) < 128)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(vol) == static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(i) * 2u))))
            {
                result = i;
                goto done;
            }
            if (static_cast<int32_t>(vol) < static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(i) * 2u))))
            {
                half = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(i) * 2u))), static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>((sub(static_cast<int32_t>(i), 1))) * 2u))))));
                mid = static_cast<int16_t>((sub(static_cast<int32_t>(c.s16((0x3F2060u + static_cast<uint32_t>(i) * 2u))), (static_cast<int32_t>(half) >> 1))));
                if (static_cast<int32_t>(vol) < static_cast<int32_t>(mid))
                {
                    result = static_cast<int16_t>((sub(static_cast<int32_t>(i), 1)));
                    goto done;
                }
                result = i;
                c.loop();
                goto done;
            }
        }
        i = static_cast<int16_t>(i + 1);
    }
    result = (-1);
done:
    c.returnI(result);
    return c.leave();
}

// SwapEndian (func_00380870)
template <class Env>
bool f380870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t n{};
    uint32_t result{};
    n = static_cast<uint32_t>(c.arg(0));
    result = ((((n << 24) | ((n << 8) & 0xFF0000u)) | ((n >> 8) & 0xFF00u)) | (n >> 24));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/sde_adxt.cpp

// cAdxTest::adxMove (func_003808A0)
template <class Env>
bool f3808A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tscale
    uint32_t self{};
    uint32_t menu{};
    uint32_t adx{};
    uint32_t play{};
    int32_t result{};
    int32_t t1{};
    int32_t error{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    int32_t t8{};
    int32_t t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    adx = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
    play = (adx + 0x10u);
    if (c.u8((adx + 0x1u)) != 0)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8((adx + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x380D68u, 0x380904u, {I(self), I(play)}); // cAdxTest::adxtCheckEnd
        if ((c.u32((menu + 0x34u)) & 0x40u) != 0)
        {
            c.put8(self, 0u);
            c.put32((adx + 0xCu), 0);
            result = 1;
            goto done;
        }
        if ((c.u32((menu + 0x34u)) & 4u) != 0)
        {
            c.put8((self + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x3u))) ^ 1));
        }
        if ((c.u32((menu + 0x34u)) & 0x20u) != 0)
        {
            if ((c.u32((menu + 0x2Cu)) & 2u) != 0)
            {
                c.call(0x380DC0u, 0x380960u, {I(self)}); // cAdxTest::stopAll
            }
            c.call(0x380B70u, 0x38096Cu, {I(self), I(adx)}); // cAdxTest::adxPlay
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                c.call(0x381478u, 0x380AA4u, {I(self)}); // cAdxTest::adxDisp
                c.call(0x380678u, 0x380AC8u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 120)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
                result = 1;
                goto done;
            }
        }
        c.call(0x380F80u, 0x380980u, {I(self), I(play), I(adx)}); // cAdxTest::adxtCheckError
        t2 = static_cast<int32_t>(c.v0());
        error = t2;
        if (error != 0)
        {
            c.put8((adx + 0x1u), static_cast<uint8_t>(error));
        }
        if ((c.u32((menu + 0x34u)) & 0x80u) != 0)
        {
            c.call(0x380F10u, 0x3809A4u, {I(self), I(play), I(adx)}); // cAdxTest::adxtPause
        }
        if ((c.u32((menu + 0x34u)) & 0x10u) != 0)
        {
            c.call(0x380E88u, 0x3809C0u, {I(self), I(play), I(adx)}); // cAdxTest::adxtRelease
        }
        if ((c.u32((menu + 0x34u)) & 1u) != 0)
        {
            c.call(0x380E10u, 0x3809D8u, {I(self)}); // cAdxTest::adxStopAll
        }
        c.call(0x381010u, 0x3809E8u, {I(self), I(menu), I8(4u)}); // cAdxTest::moveCursor
        c.call(0x381070u, 0x3809F4u, {I(self), I(menu)}); // cAdxTest::adxEdit
        adx = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x329F98u, 0x380A18u, {I(c.u32((play + 0x30u)))}); // ADXT_GetStat
            t3 = static_cast<int32_t>(c.v0());
            c.put32((adx + 0xCu), t3);
        }
        else
        {
            c.put32((adx + 0xCu), (-1));
        }
        if (c.s32((adx + 0xCu)) >= 0)
        {
            t4 = (play + 0x10u);
            c.unset(o0, 0x4u);
            c.call(0x32A160u, 0x380A40u, {I(c.u32((play + 0x30u))), I(t4), I(o0)}); // ADXT_GetTime
            c.call(0x32B6E0u, 0x380A48u, {I(c.u32((play + 0x30u)))}); // ADXT_GetDecNumSmpl
            t5 = static_cast<int32_t>(c.v0());
            c.put32((play + 0x14u), t5);
            c.call(0x32AE10u, 0x380A54u, {I(c.u32((play + 0x30u)))}); // ADXT_GetIbufRemainTime
            t6 = c.f0();
            c.putF((play + 0x18u), t6);
            c.call(0x32D0C0u, 0x380A60u, {I(c.u32((play + 0x30u)))}); // ADXT_GetStatRead
            t7 = static_cast<int32_t>(c.v0());
            c.put32((play + 0x1Cu), t7);
            if (c.u8((self + 0x3u)) != 0)
            {
                c.call(0x32AD10u, 0x380A78u, {I(c.u32((play + 0x30u)))}); // ADXT_GetNumSctIbuf
                t8 = static_cast<int32_t>(c.v0());
                c.put32((play + 0x24u), t8);
                c.call(0x326160u, 0x380A88u, {I(c.u32((play + 0x30u))), I(0)}); // ADXPS2_GetNumDataSjtmp
                t9 = static_cast<int32_t>(c.v0());
                c.put32((play + 0x28u), t9);
                c.call(0x3261A8u, 0x380A98u, {I(c.u32((play + 0x30u))), I(0)}); // ADXPS2_GetNumDataSjiop
                t10 = static_cast<int32_t>(c.v0());
                c.put32((play + 0x2Cu), t10);
            }
        }
    }
    c.call(0x381478u, 0x380AA4u, {I(self)}); // cAdxTest::adxDisp
    c.call(0x380678u, 0x380AC8u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 120)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::adxtCreate (func_00380AE8)
template <class Env>
bool f380AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    uint32_t pause{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    c.call(0x380E88u, 0x380AFCu, {I(self), I(adxt), I(pause)}); // cAdxTest::adxtRelease
    c.call(0x31C890u, 0x380B08u, {I(0x231E4u)}); // MemAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((adxt + 0x34u), t1);
    if (c.u32((adxt + 0x34u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x380B1Cu, {I(0x45C470u)}); // printf
        result = 1;
        goto done;
    }
    c.call(0x329438u, 0x380B38u, {I(2), I(c.u32((adxt + 0x34u))), I(0x231E4)}); // ADXT_Create
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((adxt + 0x30u), t2);
    if (c.u32((adxt + 0x30u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x380B54u, {I(0x45C4A0u)}); // printf
        c.call(0x31C900u, 0x380B5Cu, {I(c.u32((adxt + 0x34u)))}); // MemFree
        result = 2;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::adxtCheckEnd (func_00380D68)
template <class Env>
bool f380D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = static_cast<uint32_t>(c.arg(1));
    if (c.u32((adxt + 0x30u)) != 0)
    {
        c.call(0x329F98u, 0x380D8Cu, {I(c.u32((adxt + 0x30u)))}); // ADXT_GetStat
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 5)
        {
            c.call(0x3298C0u, 0x380DA0u, {I(c.u32((adxt + 0x30u)))}); // ADXT_Destroy
            c.put32((adxt + 0x30u), 0x0u);
            c.call(0x31C900u, 0x380DACu, {I(c.u32((adxt + 0x34u)))}); // MemFree
        }
    }
done:
    return c.leave();
}

// cAdxTest::stopAll (func_00380DC0)
template <class Env>
bool f380DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x380E10u, 0x380DD4u, {I(self)}); // cAdxTest::adxStopAll
    c.call(0x381D38u, 0x380DE4u, {I(self), I((self + 0x348u)), I((self + 0x318u))}); // cAdxTest::aixpRelease
    c.call(0x383438u, 0x380DF0u, {I(self), I((self + 0x370u))}); // cAdxTest::afsStop
    c.call(0x380E88u, 0x380E00u, {I(self), I((self + 0x484u)), I((self + 0x470u))}); // cAdxTest::adxtRelease
done:
    return c.leave();
}

// cAdxTest::adxStopAll (func_00380E10)
template <class Env>
bool f380E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t adx{};
    uint32_t play{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            adx = ((self + static_cast<uint32_t>(i) * 72u) + 0x48u);
            play = (adx + 0x10u);
            if (c.u32((play + 0x30u)) != 0)
            {
                c.call(0x329EA8u, 0x380E3Cu, {I(c.u32((play + 0x30u)))}); // ADXT_Stop
                if (c.u8(adx) != 0)
                {
                    c.put8(adx, 0u);
                    c.call(0x32B300u, 0x380E54u, {I(c.u32((play + 0x30u))), I(0)}); // ADXT_Pause
                }
                c.call(0x3298C0u, 0x380E5Cu, {I(c.u32((play + 0x30u)))}); // ADXT_Destroy
                c.put32((play + 0x30u), 0x0u);
                c.call(0x31C900u, 0x380E68u, {I(c.u32((play + 0x34u)))}); // MemFree
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cAdxTest::adxtRelease (func_00380E88)
template <class Env>
bool f380E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    uint32_t pause{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    if (c.u32((adxt + 0x30u)) != 0)
    {
        c.call(0x380EB0u, 0x380EA4u, {I(self), I(adxt), I(pause)}); // cAdxTest::adxtDestroy
    }
done:
    return c.leave();
}

// cAdxTest::adxtDestroy (func_00380EB0)
template <class Env>
bool f380EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    uint32_t pause{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    c.call(0x329EA8u, 0x380ED0u, {I(c.u32((adxt + 0x30u)))}); // ADXT_Stop
    if (c.u8(pause) != 0)
    {
        c.put8(pause, 0u);
        c.call(0x32B300u, 0x380EE8u, {I(c.u32((adxt + 0x30u))), I(0)}); // ADXT_Pause
    }
    c.call(0x3298C0u, 0x380EF0u, {I(c.u32((adxt + 0x30u)))}); // ADXT_Destroy
    c.put32((adxt + 0x30u), 0x0u);
    c.call(0x31C900u, 0x380EFCu, {I(c.u32((adxt + 0x34u)))}); // MemFree
done:
    return c.leave();
}

// cAdxTest::adxtPause (func_00380F10)
template <class Env>
bool f380F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    uint32_t pause{};
    int32_t stat{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    if (c.u32((adxt + 0x30u)) != 0)
    {
        c.call(0x329F98u, 0x380F38u, {I(c.u32((adxt + 0x30u)))}); // ADXT_GetStat
        t1 = static_cast<int32_t>(c.v0());
        stat = t1;
        if ((((stat != 0) && (stat != 5)) && (stat != 6)))
        {
            c.put8(pause, static_cast<uint8_t>(static_cast<int32_t>(c.u8(pause)) ^ 1));
            c.call(0x32B300u, 0x380F6Cu, {I(c.u32((adxt + 0x30u))), I(static_cast<int32_t>(c.u8(pause)))}); // ADXT_Pause
        }
    }
done:
    return c.leave();
}

// cAdxTest::adxtCheckError (MenuCtl_pollStreamAndRefresh)
template <class Env>
bool f380F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t adxt{};
    uint32_t pause{};
    int32_t code{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    adxt = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    if (c.u32((adxt + 0x30u)) != 0)
    {
        c.call(0x32B0B0u, 0x380FB4u, {I(c.u32((adxt + 0x30u)))}); // ADXT_GetErrCode
        t1 = static_cast<int32_t>(c.v0());
        code = t1;
        if (code != 0)
        {
            c.call(0x32B118u, 0x380FC8u, {I(c.u32((adxt + 0x30u)))}); // ADXT_ClearErrCode
            c.call(0x380EB0u, 0x380FD8u, {I(self), I(adxt), I(pause)}); // cAdxTest::adxtDestroy
            if (code == (-1))
            {
                result = 3;
                goto done;
            }
            result = 4;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::moveCursor (func_00381010)
template <class Env>
bool f381010(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint8_t max_{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<uint8_t>(c.arg(2));
    if ((c.u32((menu + 0x38u)) & 0x1000u) != 0)
    {
        if (c.u8((self + 0x4u)) != 0)
        {
            c.put8((self + 0x4u), static_cast<uint8_t>(c.u8((self + 0x4u)) - 1));
        }
        else
        {
            c.put8((self + 0x4u), max_);
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x4000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x4u))) < static_cast<int32_t>(max_))
        {
            c.put8((self + 0x4u), static_cast<uint8_t>(c.u8((self + 0x4u)) + 1));
        }
        else
        {
            c.put8((self + 0x4u), 0u);
        }
    }
done:
    return c.leave();
}

// cAdxTest::adxEditBlock (func_003810F8)
template <class Env>
bool f3810F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (c.u8((self + 0x5u)) != 0)
        {
            c.put8((self + 0x5u), static_cast<uint8_t>(c.u8((self + 0x5u)) - 1));
        }
        else
        {
            c.put8((self + 0x5u), 9u);
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x5u))) < 9)
        {
            c.put8((self + 0x5u), static_cast<uint8_t>(c.u8((self + 0x5u)) + 1));
        }
        else
        {
            c.put8((self + 0x5u), 0u);
        }
    }
done:
    return c.leave();
}

// cAdxTest::adxEditVol (AdjustRowScrollPosition)
template <class Env>
bool f381150(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t adx{};
    uint32_t play{};
    int16_t add_{};
    int16_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    adx = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
    play = (adx + 0x10u);
    add_ = 1;
    if ((c.u32((menu + 0x2Cu)) & 2u) != 0)
    {
        add_ = 10;
    }
    if ((c.u32((menu + 0x38u)) & 0x80000000u) != 0)
    {
        if (static_cast<int32_t>(c.s16((adx + 0x4u))) >= (add((-960), static_cast<int32_t>(add_))))
        {
            c.put16((adx + 0x4u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((adx + 0x4u))), static_cast<int32_t>(add_))));
        }
        else
        {
            c.put16((adx + 0x4u), (-960));
        }
        goto L1_vol;
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x40000000u) != 0)
        {
            if (static_cast<int32_t>(c.s16((adx + 0x4u))) <= sub(int32_t{0}, static_cast<int32_t>(add_)))
            {
                c.put16((adx + 0x4u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((adx + 0x4u))), static_cast<int32_t>(add_))));
            }
            else
            {
                c.put16((adx + 0x4u), 0);
            }
            L1_vol:;
            c.call(0x3807E0u, 0x381200u, {I(self), I16(c.s16((adx + 0x4u)))}); // cAdxTest::volToNo
            t1 = static_cast<int16_t>(c.v0());
            c.put16((adx + 0x6u), t1);
        }
        else
        {
            if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
            {
                if (static_cast<int32_t>(c.s16((adx + 0x6u))) >= static_cast<int32_t>(add_))
                {
                    c.put16((adx + 0x6u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((adx + 0x6u))), static_cast<int32_t>(add_))));
                }
                else
                {
                    c.put16((adx + 0x6u), 0);
                }
                c.put16((adx + 0x4u), c.s16((0x3F2060u + static_cast<uint32_t>(c.s16((adx + 0x6u))) * 2u)));
            }
            else
            {
                if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
                {
                    if (static_cast<int32_t>(c.s16((adx + 0x6u))) <= (sub(127, static_cast<int32_t>(add_))))
                    {
                        c.put16((adx + 0x6u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((adx + 0x6u))), static_cast<int32_t>(add_))));
                    }
                    else
                    {
                        c.put16((adx + 0x6u), 127);
                    }
                    c.put16((adx + 0x4u), c.s16((0x3F2060u + static_cast<uint32_t>(c.s16((adx + 0x6u))) * 2u)));
                }
                else
                {
                    goto done;
                }
            }
        }
    }
    if (c.u32((play + 0x30u)) != 0)
    {
        c.call(0x32A9F0u, 0x381298u, {I(c.u32((play + 0x30u))), I(static_cast<int32_t>(c.s16((adx + 0x4u))))}); // ADXT_SetOutVol
    }
done:
    return c.leave();
}

// cAdxTest::adxEditPan (func_003812B0)
template <class Env>
bool f3812B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint8_t ch{};
    uint32_t adx{};
    uint32_t play{};
    uint32_t pan{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    adx = ((self + c.u8((self + 0x5u)) * 72u) + 0x48u);
    play = (adx + 0x10u);
    if (ch != 0)
    {
        pan = (adx + 0xAu);
        no = 1;
    }
    else
    {
        pan = (adx + 0x8u);
        no = 0;
    }
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) > (-15))
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) - 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A6D0u, 0x381354u, {I(c.u32((play + 0x30u))), I(no), I(static_cast<int32_t>(c.s16(pan)))}); // ADXT_SetOutPan
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) < 15)
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) + 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A6D0u, 0x3813ACu, {I(c.u32((play + 0x30u))), I(no), I(static_cast<int32_t>(c.s16(pan)))}); // ADXT_SetOutPan
        }
    }
done:
    return c.leave();
}

// cAdxTest::adxEditBalance (func_003813C8)
template <class Env>
bool f3813C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t play{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    play = ((self + c.u8((self + 0x5u)) * 72u) + 0x58u);
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (c.s32((play + 0x20u)) <= (-15))
        {
            c.put32((play + 0x20u), 15);
        }
        else
        {
            c.put32((play + 0x20u), sub(c.s32((play + 0x20u)), 1));
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A8C0u, 0x381428u, {I(c.u32((play + 0x30u))), I(c.s32((play + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (c.s32((play + 0x20u)) >= 15)
        {
            c.put32((play + 0x20u), (-15));
        }
        else
        {
            c.put32((play + 0x20u), add(c.s32((play + 0x20u)), 1));
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A8C0u, 0x381464u, {I(c.u32((play + 0x30u))), I(c.s32((play + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/sde_aix.cpp

// cAdxTest::aixMove (func_00381940)
template <class Env>
bool f381940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tscale
    uint32_t self{};
    uint32_t menu{};
    uint32_t aix{};
    uint32_t play{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    uint32_t adxt{};
    uint32_t t5{};
    uint32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    aix = (self + 0x318u);
    play = (self + 0x348u);
    self_2 = (self + 0x3Cu);
    {
        {
            t2 = (c.u32(self_2) - 0x10u);
        }
        t1 = c.u32(t2);
    }
    if (t1 == 0u)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8(self, 0u);
        }
        else
        {
            c.call(0x2E0DE8u, 0x3819A0u, {I16(14), I16(10), I(14), I(0x45C760u)}); // DebugPrintf
            c.call(0x2E0DE8u, 0x3819B8u, {I16(13), I16(12), I(8), I(0x45C780u)}); // DebugPrintf
        }
        result = 1;
        goto done;
    }
    if (c.u8((aix + 0x1u)) != 0)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8((aix + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x381CE0u, 0x3819ECu, {I(self), I(play)}); // cAdxTest::aixpCheckEnd
        if ((c.u32((menu + 0x34u)) & 0x40u) != 0)
        {
            c.put8(self, 0u);
            c.put32((aix + 0x2Cu), 0);
            result = 1;
            goto done;
        }
        if ((c.u32((menu + 0x34u)) & 0x20u) != 0)
        {
            if ((c.u32((menu + 0x2Cu)) & 2u) != 0)
            {
                c.call(0x380DC0u, 0x381A2Cu, {I(self)}); // cAdxTest::stopAll
            }
            c.call(0x381BC8u, 0x381A38u, {I(self), I(aix)}); // cAdxTest::aixPlay
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                c.call(0x382898u, 0x381AF4u, {I(self)}); // cAdxTest::aixDisp
                c.call(0x380678u, 0x381B18u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 120)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
                result = 1;
                goto done;
            }
        }
        if ((c.u32((menu + 0x34u)) & 0x80u) != 0)
        {
            c.call(0x381DC0u, 0x381A5Cu, {I(self), I(play), I(aix)}); // cAdxTest::aixpPause
        }
        if ((c.u32((menu + 0x34u)) & 0x10u) != 0)
        {
            c.call(0x381D38u, 0x381A78u, {I(self), I(play), I(aix)}); // cAdxTest::aixpRelease
        }
        c.call(0x381010u, 0x381A88u, {I(self), I(menu), I8(3u)}); // cAdxTest::moveCursor
        c.call(0x381E30u, 0x381A94u, {I(self), I(menu)}); // cAdxTest::aixMoveTrack
        c.call(0x381EA0u, 0x381AA0u, {I(self), I(menu)}); // cAdxTest::aixEdit
        if (c.u32((play + 0x20u)) != 0)
        {
            c.call(0x32DC58u, 0x381AB4u, {I(c.u32((play + 0x20u)))}); // AIXP_GetStat
            t4 = static_cast<int32_t>(c.v0());
            c.put32((aix + 0x2Cu), t4);
        }
        else
        {
            c.put32((aix + 0x2Cu), (-1));
        }
        if (c.s32((aix + 0x2Cu)) >= 0)
        {
            c.call(0x32DCD0u, 0x381AD8u, {I(c.u32((play + 0x20u))), I(0)}); // AIXP_GetAdxt
            t5 = static_cast<uint32_t>(c.v0());
            adxt = t5;
            if (adxt != 0)
            {
                t6 = (play + 0x14u);
                c.unset(o0, 0x4u);
                c.call(0x32A160u, 0x381AECu, {I(adxt), I(t6), I(o0)}); // ADXT_GetTime
            }
        }
    }
    c.call(0x382898u, 0x381AF4u, {I(self)}); // cAdxTest::aixDisp
    c.call(0x380678u, 0x381B18u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 120)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::aixpCreate (func_00381B38)
template <class Env>
bool f381B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    uint32_t pause{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    c.call(0x381D38u, 0x381B4Cu, {I(self), I(aixp), I(pause)}); // cAdxTest::aixpRelease
    c.call(0x31C890u, 0x381B58u, {I(0x8C6D0u)}); // MemAlloc
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((aixp + 0x24u), t1);
    if (c.u32((aixp + 0x24u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x381B6Cu, {I(0x45C7A0u)}); // printf
        result = 1;
        goto done;
    }
    c.call(0x32D340u, 0x381B8Cu, {I(4), I(2), I(c.u32((aixp + 0x24u))), I(0x8C6D0)}); // AIXP_Create
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((aixp + 0x20u), t2);
    if (c.u32((aixp + 0x20u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x381BA8u, {I(0x45C7D0u)}); // printf
        c.call(0x31C900u, 0x381BB0u, {I(c.u32((aixp + 0x24u)))}); // MemFree
        result = 2;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::aixPlay (func_00381BC8)
template <class Env>
bool f381BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    int32_t error{};
    int32_t t1{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    int8_t t10{};
    int8_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    play = (aix + 0x30u);
    c.call(0x381B38u, 0x381BF8u, {I(self), I(play), I(aix)}); // cAdxTest::aixpCreate
    t1 = static_cast<int32_t>(c.v0());
    error = t1;
    if (error != 0)
    {
        c.put8((aix + 0x1u), static_cast<uint8_t>(error));
        result = 1;
        goto done;
    }
    c.call(0x32DE88u, 0x381C14u, {I(c.u32((play + 0x20u))), I(1)}); // AIXP_SetLpSw
    c.call(0x32DEF8u, 0x381C20u, {I(c.u32((play + 0x20u))), I(1)}); // func_0032DEF8
    c.call(0x32DF70u, 0x381C30u, {I(c.u32((play + 0x20u))), I(1), I(1)}); // func_0032DF70
    c.call(0x3821D8u, 0x381C3Cu, {I(self), I(aix)}); // cAdxTest::aixSetVol
    c.call(0x3825A8u, 0x381C48u, {I(self), I(aix)}); // cAdxTest::aixSetPan
    c.copy(0x77BF80u, 0x45C7F0u, 11u);
    self_2 = (self + 0x3Cu);
    {
        {
            {
                t4 = (c.u32(self_2) - 0x10u);
            }
            t3 = c.u32(t4);
        }
        if (t3 == 0u)
        {
            t2 = 0x45C800u;
            goto end1;
        }
        {
            {
                t5 = (c.u32(self_2) - 0x10u);
            }
            {
                {
                    t7 = (c.u32(self_2) - 0x10u);
                }
                t6 = c.u32(t7);
            }
            {
                {
                    t9 = (t5 + 0x10u);
                }
                t8 = (t9 + t6);
            }
            c.put8(o0, 0);
            {
                c.put8(t8, c.s8(o0));
            }
        }
        {
            {
                t13 = (c.u32(self_2) - 0x10u);
            }
            {
                t14 = (t13 + 0x10u);
            }
        }
        t2 = t14;
    }
end1:;
    c.call(0x3A53A8u, 0x381CA0u, {I(0x77BF80u), I(t2)}); // strcat
    c.call(0x32D9B8u, 0x381CB0u, {I(c.u32((play + 0x20u))), I(0x77BF80u), I(0x0u)}); // AIXP_StartFname
    c.put8(aix, 0u);
    c.call(0x32E040u, 0x381CC0u, {I(c.u32((play + 0x20u))), I(0)}); // AIXP_Pause
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::aixpCheckEnd (func_00381CE0)
template <class Env>
bool f381CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    if (c.u32((aixp + 0x20u)) != 0)
    {
        c.call(0x32DC58u, 0x381D04u, {I(c.u32((aixp + 0x20u)))}); // AIXP_GetStat
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 5)
        {
            c.call(0x32D6F0u, 0x381D18u, {I(c.u32((aixp + 0x20u)))}); // AIXP_Destroy
            c.put32((aixp + 0x20u), 0x0u);
            c.call(0x31C900u, 0x381D24u, {I(c.u32((aixp + 0x24u)))}); // MemFree
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixpRelease (func_00381D38)
template <class Env>
bool f381D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    uint32_t pause{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    if (c.u32((aixp + 0x20u)) != 0)
    {
        c.call(0x381D60u, 0x381D54u, {I(self), I(aixp), I(pause)}); // cAdxTest::aixpDestroy
    }
done:
    return c.leave();
}

// cAdxTest::aixpDestroy (func_00381D60)
template <class Env>
bool f381D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    uint32_t pause{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    c.call(0x32DB70u, 0x381D80u, {I(c.u32((aixp + 0x20u)))}); // AIXP_Stop
    if (c.u8(pause) != 0)
    {
        c.put8(pause, 0u);
        c.call(0x32E040u, 0x381D98u, {I(c.u32((aixp + 0x20u))), I(0)}); // AIXP_Pause
    }
    c.call(0x32D6F0u, 0x381DA0u, {I(c.u32((aixp + 0x20u)))}); // AIXP_Destroy
    c.put32((aixp + 0x20u), 0x0u);
    c.call(0x31C900u, 0x381DACu, {I(c.u32((aixp + 0x24u)))}); // MemFree
done:
    return c.leave();
}

// cAdxTest::aixpPause (func_00381DC0)
template <class Env>
bool f381DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    uint32_t pause{};
    int32_t stat{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    pause = static_cast<uint32_t>(c.arg(2));
    if (c.u32((aixp + 0x20u)) != 0)
    {
        c.call(0x32DC58u, 0x381DE8u, {I(c.u32((aixp + 0x20u)))}); // AIXP_GetStat
        t1 = static_cast<int32_t>(c.v0());
        stat = t1;
        if ((((stat != 0) && (stat != 3)) && (stat != 4)))
        {
            c.put8(pause, static_cast<uint8_t>(static_cast<int32_t>(c.u8(pause)) ^ 1));
            c.call(0x32E040u, 0x381E1Cu, {I(c.u32((aixp + 0x20u))), I(static_cast<int32_t>(c.u8(pause)))}); // AIXP_Pause
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixMoveTrack (func_00381E30)
template <class Env>
bool f381E30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t aix{};
    uint32_t play{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    aix = (self + 0x318u);
    play = (self + 0x348u);
    if (c.s32((play + 0x8u)) > 0)
    {
        if ((c.u32((menu + 0x38u)) & 4u) != 0)
        {
            if (c.u8((aix + 0x2u)) != 0)
            {
                c.put8((aix + 0x2u), static_cast<uint8_t>(c.u8((aix + 0x2u)) - 1));
            }
            else
            {
                c.put8((aix + 0x2u), static_cast<uint8_t>(c.s32((play + 0x8u))));
            }
        }
        if ((c.u32((menu + 0x38u)) & 8u) != 0)
        {
            if (static_cast<int32_t>(c.u8((aix + 0x2u))) < c.s32((play + 0x8u)))
            {
                c.put8((aix + 0x2u), static_cast<uint8_t>(c.u8((aix + 0x2u)) + 1));
            }
            else
            {
                c.put8((aix + 0x2u), 0u);
            }
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixEdit (func_00381EA0)
template <class Env>
bool f381EA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x4u))))
    {
        case 0:;
        c.call(0x381F18u, 0x381EE8u, {I(self), I(menu)}); // cAdxTest::aixEditVol
        break;
        case 1:;
        case 2:;
        c.call(0x3822D0u, 0x381EF8u, {I(self), I(menu), I8(static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((self + 0x4u))), 1))))}); // cAdxTest::aixEditPan
        break;
        case 3:;
        c.call(0x382660u, 0x381F08u, {I(self), I(menu)}); // cAdxTest::aixEditMute
        break;
    }
done:
    return c.leave();
}

// cAdxTest::aixEditVol (MixChan_stepPad)
template <class Env>
bool f381F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t aix{};
    int16_t add_{};
    uint32_t t1{};
    uint32_t t2{};
    int16_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    aix = (self + 0x318u);
    add_ = 1;
    if ((c.u32((menu + 0x2Cu)) & 2u) != 0)
    {
        add_ = 10;
    }
    if ((c.u32((menu + 0x38u)) & 0x80000000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u))) >= (add((-960), static_cast<int32_t>(add_))))
        {
            t1 = (aix + c.u8((aix + 0x2u)) * 2u);
            c.put16((t1 + 0x4u), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t1 + 0x4u))), static_cast<int32_t>(add_))));
        }
        else
        {
            c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u), (-960));
        }
        goto L1_vol;
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x40000000u) != 0)
        {
            if (static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u))) <= sub(int32_t{0}, static_cast<int32_t>(add_)))
            {
                t2 = (aix + c.u8((aix + 0x2u)) * 2u);
                c.put16((t2 + 0x4u), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((t2 + 0x4u))), static_cast<int32_t>(add_))));
            }
            else
            {
                c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u), 0);
            }
            L1_vol:;
            c.call(0x3807E0u, 0x381FE0u, {I(self), I16(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u)))}); // cAdxTest::volToNo
            t3 = static_cast<int16_t>(c.v0());
            c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu), t3);
        }
        else
        {
            if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
            {
                if (static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu))) >= static_cast<int32_t>(add_))
                {
                    t4 = (aix + c.u8((aix + 0x2u)) * 2u);
                    c.put16((t4 + 0xEu), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t4 + 0xEu))), static_cast<int32_t>(add_))));
                }
                else
                {
                    c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu), 0);
                }
                c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u), c.s16((0x3F2060u + static_cast<uint32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu))) * 2u)));
            }
            else
            {
                if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
                {
                    if (static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu))) <= (sub(127, static_cast<int32_t>(add_))))
                    {
                        t5 = (aix + c.u8((aix + 0x2u)) * 2u);
                        c.put16((t5 + 0xEu), static_cast<int16_t>(add(static_cast<int32_t>(c.s16((t5 + 0xEu))), static_cast<int32_t>(add_))));
                    }
                    else
                    {
                        c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu), 127);
                    }
                    c.put16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u), c.s16((0x3F2060u + static_cast<uint32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu))) * 2u)));
                }
                else
                {
                    goto done;
                }
            }
        }
    }
    c.call(0x3820C0u, 0x3820A8u, {I(self), I(aix)}); // cAdxTest::aixChangeVol
done:
    return c.leave();
}

// cAdxTest::aixChangeVol (func_003820C0)
template <class Env>
bool f3820C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    play = (aix + 0x30u);
    if (static_cast<int32_t>(c.u8((aix + 0x2u))) == 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((aix + static_cast<uint32_t>((add(i, 1))) * 2u) + 0xEu), c.s16((aix + 0xEu)));
                c.put16(((aix + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x4u), c.s16((aix + 0x4u)));
            }
            i = add(i, 1);
        }
    }
    if (c.u32((play + 0x20u)) != 0)
    {
        if (c.u8((aix + 0x2u)) != 0)
        {
            if (!(c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)) != 0))
            {
                c.call(0x32EC78u, 0x382158u, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u))))}); // AIXP_SetOutVol
            }
        }
        else
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < c.s32((play + 0x8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (!(c.u8(((play + static_cast<uint32_t>((add(i_2, 1)))) + 0x18u)) != 0))
                    {
                        c.call(0x32EC78u, 0x3821A0u, {I(c.u32((play + 0x20u))), I(i_2), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u))))}); // AIXP_SetOutVol
                    }
                }
                i_2 = add(i_2, 1);
            }
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixSetVol (func_003821D8)
template <class Env>
bool f3821D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    play = (aix + 0x30u);
    c.call(0x382850u, 0x382200u, {I(self), I(play)}); // cAdxTest::aixpIsMute
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((play + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u8(((play + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
                {
                    c.call(0x32EC78u, 0x382240u, {I(c.u32((play + 0x20u))), I(i), I((-960))}); // AIXP_SetOutVol
                }
                else
                {
                    c.call(0x32EC78u, 0x382258u, {I(c.u32((play + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((aix + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x4u))))}); // AIXP_SetOutVol
                }
            }
            i = add(i, 1);
        }
    }
    else
    {
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < c.s32((play + 0x8u)))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x32EC78u, 0x38229Cu, {I(c.u32((play + 0x20u))), I(i_2), I(static_cast<int32_t>(c.s16(((aix + static_cast<uint32_t>((add(i_2, 1))) * 2u) + 0x4u))))}); // AIXP_SetOutVol
            }
            i_2 = add(i_2, 1);
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixEditPan (func_003822D0)
template <class Env>
bool f3822D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint8_t ch{};
    uint32_t aix{};
    uint32_t pan{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    aix = (self + 0x318u);
    if (ch != 0)
    {
        pan = ((aix + c.u8((aix + 0x2u)) * 2u) + 0x22u);
    }
    else
    {
        pan = ((aix + c.u8((aix + 0x2u)) * 2u) + 0x18u);
    }
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) > (-15))
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) - 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        c.call(0x3823E0u, 0x38236Cu, {I(self), I(aix), I8(ch)}); // cAdxTest::aixChangePan
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) < 15)
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) + 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        c.call(0x3823E0u, 0x3823BCu, {I(self), I(aix), I8(ch)}); // cAdxTest::aixChangePan
    }
done:
    return c.leave();
}

// cAdxTest::aixChangePan (func_003823E0)
template <class Env>
bool f3823E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint8_t ch{};
    uint32_t play{};
    uint32_t pan{};
    uint32_t select{};
    int32_t no{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    play = (aix + 0x30u);
    if (ch != 0)
    {
        pan = (aix + 0x22u);
        select = ((aix + c.u8((aix + 0x2u)) * 2u) + 0x22u);
        no = 1;
    }
    else
    {
        pan = (aix + 0x18u);
        select = ((aix + c.u8((aix + 0x2u)) * 2u) + 0x18u);
        no = 0;
    }
    if (static_cast<int32_t>(c.u8((aix + 0x2u))) == 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16((pan + static_cast<uint32_t>((add(i, 1))) * 2u), c.s16(pan));
            }
            i = add(i, 1);
        }
    }
    else
    {
        c.call(0x382520u, 0x382478u, {I(self), I(aix), I8(ch)}); // cAdxTest::aixIsSamePan
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put16(pan, c.s16(select));
        }
    }
    if (c.u32((play + 0x20u)) != 0)
    {
        if (c.u8((aix + 0x2u)) != 0)
        {
            c.call(0x32DCD0u, 0x3824A8u, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1)))}); // AIXP_GetAdxt
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x32A6D0u, 0x3824B8u, {I(t2), I(no), I(static_cast<int32_t>(c.s16(select)))}); // ADXT_SetOutPan
        }
        else
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < c.s32((play + 0x8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x32DCD0u, 0x3824DCu, {I(c.u32((play + 0x20u))), I(i_2)}); // AIXP_GetAdxt
                    t3 = static_cast<uint32_t>(c.v0());
                    c.call(0x32A6D0u, 0x3824F0u, {I(t3), I(no), I(static_cast<int32_t>(c.s16((pan + static_cast<uint32_t>((add(i_2, 1))) * 2u))))}); // ADXT_SetOutPan
                }
                i_2 = add(i_2, 1);
            }
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixIsSamePan (func_00382520)
template <class Env>
bool f382520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint8_t ch{};
    uint32_t play{};
    uint32_t pan{};
    uint32_t select{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    play = (aix + 0x30u);
    if (ch != 0)
    {
        pan = (aix + 0x22u);
        select = ((aix + c.u8((aix + 0x2u)) * 2u) + 0x22u);
    }
    else
    {
        pan = (aix + 0x18u);
        select = ((aix + c.u8((aix + 0x2u)) * 2u) + 0x18u);
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((play + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((i != (sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))) && (static_cast<int32_t>(c.s16((pan + static_cast<uint32_t>((add(i, 1))) * 2u))) != static_cast<int32_t>(c.s16(select)))))
            {
                result = 0;
                c.loop();
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::aixSetPan (func_003825A8)
template <class Env>
bool f3825A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t adxt{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    play = (aix + 0x30u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((play + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x32DCD0u, 0x3825F8u, {I(c.u32((play + 0x20u))), I(i)}); // AIXP_GetAdxt
            t1 = static_cast<uint32_t>(c.v0());
            adxt = t1;
            c.call(0x32A6D0u, 0x382614u, {I(adxt), I(0), I(static_cast<int32_t>(c.s16(((aix + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x18u))))}); // ADXT_SetOutPan
            c.call(0x32A6D0u, 0x382628u, {I(adxt), I(1), I(static_cast<int32_t>(c.s16(((aix + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x22u))))}); // ADXT_SetOutPan
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// cAdxTest::aixEditMute (MenuCtl_toggleSndMute)
template <class Env>
bool f382660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t aix{};
    uint32_t play{};
    uint32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    aix = (self + 0x318u);
    play = (self + 0x348u);
    if ((c.u32((menu + 0x34u)) & 0xA000u) != 0)
    {
        t1 = (play + c.u8((aix + 0x2u)));
        c.put8((t1 + 0x18u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t1 + 0x18u))) ^ 1));
        if (static_cast<int32_t>(c.u8((aix + 0x2u))) == 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 4)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.put8(((play + static_cast<uint32_t>((add(i, 1)))) + 0x18u), c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)));
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x3827F0u, 0x3826F0u, {I(self), I(aix)}); // cAdxTest::aixIsSameMute
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                c.put8((play + 0x18u), c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)));
            }
        }
        if (c.u32((play + 0x20u)) != 0)
        {
            if (c.u8((aix + 0x2u)) != 0)
            {
                if (c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)) != 0)
                {
                    c.call(0x32EC78u, 0x38273Cu, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I((-960))}); // AIXP_SetOutVol
                }
                else
                {
                    c.call(0x32EC78u, 0x382754u, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u))))}); // AIXP_SetOutVol
                }
            }
            else
            {
                if (c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)) != 0)
                {
                    i_2 = 0;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i_2 < c.s32((play + 0x8u)))) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            c.call(0x32EC78u, 0x382788u, {I(c.u32((play + 0x20u))), I(i_2), I((-960))}); // AIXP_SetOutVol
                        }
                        i_2 = add(i_2, 1);
                    }
                }
                else
                {
                    i_3 = 0;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(i_3 < c.s32((play + 0x8u)))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            c.call(0x32EC78u, 0x3827C4u, {I(c.u32((play + 0x20u))), I(i_3), I(static_cast<int32_t>(c.s16(((aix + static_cast<uint32_t>((add(i_3, 1))) * 2u) + 0x4u))))}); // AIXP_SetOutVol
                        }
                        i_3 = add(i_3, 1);
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// cAdxTest::aixIsSameMute (func_003827F0)
template <class Env>
bool f3827F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = static_cast<uint32_t>(c.arg(1));
    play = (aix + 0x30u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((play + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((i != (sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))) && (static_cast<int32_t>(c.u8(((play + static_cast<uint32_t>((add(i, 1)))) + 0x18u))) != static_cast<int32_t>(c.u8(((play + c.u8((aix + 0x2u))) + 0x18u))))))
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::aixpIsMute (func_00382850)
template <class Env>
bool f382850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((aixp + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8(((aixp + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
            {
                result = 1;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::aixDisp (func_00382898)
template <class Env>
bool f382898(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // hour
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // min
    [[maybe_unused]] const uint32_t o3 = sp + 0x8u; // sec
    [[maybe_unused]] const uint32_t o4 = sp + 0xCu; // csec
    uint32_t self{};
    uint32_t aix{};
    uint32_t play{};
    int32_t color{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    int8_t t9{};
    int8_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    self = static_cast<uint32_t>(c.arg(0));
    aix = (self + 0x318u);
    play = (self + 0x348u);
    c.call(0x2E0DE8u, 0x3828DCu, {I16(17), I16(3), I(13), I(0x45C808u)}); // DebugPrintf
    self_2 = (self + 0x3Cu);
    {
        {
            {
                t3 = (c.u32(self_2) - 0x10u);
            }
            t2 = c.u32(t3);
        }
        if (t2 == 0u)
        {
            t1 = 0x45C800u;
            goto end1;
        }
        {
            {
                t4 = (c.u32(self_2) - 0x10u);
            }
            {
                {
                    t6 = (c.u32(self_2) - 0x10u);
                }
                t5 = c.u32(t6);
            }
            {
                {
                    t8 = (t4 + 0x10u);
                }
                t7 = (t8 + t5);
            }
            c.put8(o0, 0);
            {
                c.put8(t7, c.s8(o0));
            }
        }
        {
            {
                t12 = (c.u32(self_2) - 0x10u);
            }
            {
                t13 = (t12 + 0x10u);
            }
        }
        t1 = t13;
    }
end1:;
    c.call(0x2E0DE8u, 0x382918u, {I16(3), I16(5), I(8), I(0x45C820u), I(t1)}); // DebugPrintf
    switch (c.s32((aix + 0x2Cu)))
    {
        case (-1):;
        if (c.u8((aix + 0x1u)) != 0)
        {
            if (static_cast<int32_t>(c.u8((aix + 0x1u))) == 1)
            {
                c.call(0x2E0DE8u, 0x382984u, {I16(15), I16(22), I(14), I(0x45C830u)}); // DebugPrintf
            }
            else
            {
                c.call(0x2E0DE8u, 0x3829A0u, {I16(15), I16(22), I(14), I(0x45C850u)}); // DebugPrintf
            }
            c.call(0x2E0DE8u, 0x3829B8u, {I16(19), I16(23), I(8), I(0x45C870u)}); // DebugPrintf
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
    c.call(0x2E0DE8u, 0x3829DCu, {I16(3), I16(7), I(8), I(0x45C888u)}); // DebugPrintf
    if (c.s32((aix + 0x2Cu)) >= 0)
    {
        c.call(0x2E0DE8u, 0x382A10u, {I16(12), I16(7), I(color), I(0x45C898u), I(c.u32((0x3F2858u + static_cast<uint32_t>(c.s32((aix + 0x2Cu))) * 4u)))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x382A30u, {I16(12), I16(7), I(color), I(0x45C8A0u)}); // DebugPrintf
    }
    c.call(0x2E0DE8u, 0x382A58u, {I16(20), I16(7), I(14), I(c.u32((0x3F2840u + c.u8(aix) * 4u)))}); // DebugPrintf
    c.unset(o1, 0x4u);
    c.unset(o2, 0x4u);
    c.unset(o3, 0x4u);
    c.unset(o4, 0x4u);
    c.call(0x380720u, 0x382A84u, {I(self), I(c.s32((play + 0x4u))), I(c.s32(play)), I(o1), I(o2), I(o3), I(o4)}); // cAdxTest::smplToTime
    c.call(0x2E0DE8u, 0x382AACu, {I16(3), I16(9), I(8), I(0x45C8A8u), I(c.s32(o1)), I(c.s32(o2)), I(c.s32(o3)), I(c.s32(o4))}); // DebugPrintf
    c.call(0x380720u, 0x382ACCu, {I(self), I(c.s32((play + 0x4u))), I(c.s32((play + 0x14u))), I(o1), I(o2), I(o3), I(o4)}); // cAdxTest::smplToTime
    c.call(0x2E0DE8u, 0x382AF4u, {I16(3), I16(10), I(8), I(0x45C8C8u), I(c.s32(o1)), I(c.s32(o2)), I(c.s32(o3)), I(c.s32(o4))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x382B10u, {I16(32), I16(7), I(8), I(0x45C8E8u), I(c.s32((play + 0x4u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x382B2Cu, {I16(32), I16(8), I(8), I(0x45C8F8u), I(c.s32((play + 0x8u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x382B48u, {I16(32), I16(9), I(8), I(0x45C908u), I(c.s32((play + 0xCu)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x382B64u, {I16(32), I16(10), I(8), I(0x45C918u), I(c.s32((play + 0x10u)))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x382B7Cu, {I16(3), I16(13), I(13), I(0x45C928u)}); // DebugPrintf
    if (static_cast<int32_t>(c.u8((aix + 0x2u))) == 0)
    {
        c.call(0x2E0DE8u, 0x382BB4u, {I16(3), I16(15), I(8), I(0x45C948u), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u)))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x382BDCu, {I16(3), I16(16), I(8), I(0x45C960u), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x18u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x382C04u, {I16(3), I16(17), I(8), I(0x45C970u), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x22u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x382C3Cu, {I16(3), I16(18), I(8), I(0x45C980u), I(c.u32((0x3F2870u + c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)) * 4u)))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x382C74u, {I16(3), I16(15), I(8), I(0x45C990u), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x4u)))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0xEu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x382CA0u, {I16(3), I16(16), I(8), I(0x45C9B0u), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x18u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x382CCCu, {I16(3), I16(17), I(8), I(0x45C9C0u), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I(static_cast<int32_t>(c.s16(((aix + c.u8((aix + 0x2u)) * 2u) + 0x22u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x382D08u, {I16(3), I16(18), I(8), I(0x45C9D0u), I((sub(static_cast<int32_t>(c.u8((aix + 0x2u))), 1))), I(c.u32((0x3F2870u + c.u8(((play + c.u8((aix + 0x2u))) + 0x18u)) * 4u)))}); // DebugPrintf
    }
done:
    return c.leave();
}

// ---- ntb/src/sde_afs.cpp

// cAdxTest::afsMove (func_00382D30)
template <class Env>
bool f382D30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t afs{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    afs = (self + 0x370u);
    if (c.u32((afs + 0xFCu)) == 0x0u)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8(self, 0u);
        }
        else
        {
            c.call(0x2E0DE8u, 0x382D84u, {I16(14), I16(10), I(14), I(0x45CA00u)}); // DebugPrintf
            c.call(0x2E0DE8u, 0x382D9Cu, {I16(13), I16(12), I(8), I(0x45CA20u)}); // DebugPrintf
        }
        result = 1;
        goto done;
    }
    if (c.u8((afs + 0x1u)) != 0)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8((afs + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x382F00u, 0x382DD0u, {I(self), I(afs)}); // cAdxTest::afsCheckEnd
        if (((static_cast<int32_t>(c.u8((self + 0x4u))) != 0) || (static_cast<int32_t>(c.u8((self + 0x2u))) == 0)))
        {
            if ((((c.u32((menu + 0x34u)) & 0x40u) != 0) && (static_cast<int32_t>(c.u8((self + 0x2u))) == 0)))
            {
                c.put8(self, 0u);
                c.put32((afs + 0x30u), 0);
                result = 1;
                goto done;
            }
            if ((c.u32((menu + 0x34u)) & 0x20u) != 0)
            {
                if ((c.u32((menu + 0x2Cu)) & 2u) != 0)
                {
                    c.call(0x380DC0u, 0x382E38u, {I(self)}); // cAdxTest::stopAll
                }
                c.call(0x382F40u, 0x382E44u, {I(self), I(afs)}); // cAdxTest::afsPlay
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.call(0x384198u, 0x382EC0u, {I(self)}); // cAdxTest::afsDisp
                    c.call(0x380678u, 0x382EE4u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
                    result = 1;
                    goto done;
                }
            }
            c.call(0x3833B0u, 0x382E54u, {I(self), I(afs)}); // cAdxTest::afsCheckError
            if ((c.u32((menu + 0x34u)) & 0x80u) != 0)
            {
                c.call(0x3833F8u, 0x382E6Cu, {I(self), I(afs)}); // cAdxTest::afsPause
            }
            if ((c.u32((menu + 0x34u)) & 0x10u) != 0)
            {
                c.call(0x383438u, 0x382E84u, {I(self), I(afs)}); // cAdxTest::afsStop
            }
            c.call(0x381010u, 0x382E94u, {I(self), I(menu), I8(4u)}); // cAdxTest::moveCursor
            c.call(0x383478u, 0x382EA0u, {I(self), I(menu)}); // cAdxTest::afsMoveTrack
        }
        c.call(0x383518u, 0x382EACu, {I(self), I(menu)}); // cAdxTest::afsEdit
        c.call(0x3835A0u, 0x382EB8u, {I(self), I(afs)}); // cAdxTest::afsGetStat
    }
    c.call(0x384198u, 0x382EC0u, {I(self)}); // cAdxTest::afsDisp
    c.call(0x380678u, 0x382EE4u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::afsCheckEnd (func_00382F00)
template <class Env>
bool f382F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        c.call(0x381CE0u, 0x382F20u, {I(self), I((afs + 0xA4u))}); // cAdxTest::aixpCheckEnd
    }
    else
    {
        c.call(0x380D68u, 0x382F30u, {I(self), I((afs + 0x34u))}); // cAdxTest::adxtCheckEnd
    }
done:
    return c.leave();
}

// cAdxTest::afsPlay (func_00382F40)
template <class Env>
bool f382F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    int32_t result{};
    uint32_t play{};
    uint32_t select{};
    uint32_t aixPlay{};
    uint32_t aixSelect{};
    int32_t error{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if (((((c.s32(c.u32((afs + 0xF8u))) == 0) && (c.s32((c.u32((afs + 0xF8u)) + 0x4u)) == 0)) && (c.s32((c.u32((afs + 0xF8u)) + 0x8u)) == 0)) && (c.s32((c.u32((afs + 0xF8u)) + 0xCu)) == 0)))
    {
        result = 1;
        goto done;
    }
    play = (afs + 0x34u);
    select = (afs + 0x6Cu);
    aixPlay = (afs + 0xA4u);
    aixSelect = (afs + 0xCCu);
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        c.call(0x381D38u, 0x382FCCu, {I(self), I(aixPlay), I(afs)}); // cAdxTest::aixpRelease
    }
    else
    {
        c.call(0x380E88u, 0x382FE4u, {I(self), I(play), I(afs)}); // cAdxTest::adxtRelease
    }
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 2) != 0)
    {
        c.call(0x381B38u, 0x383000u, {I(self), I(aixPlay), I(afs)}); // cAdxTest::aixpCreate
        t1 = static_cast<int32_t>(c.v0());
        error = t1;
        if (error != 0)
        {
            c.put8((afs + 0x1u), static_cast<uint8_t>(error));
            result = 1;
            goto done;
        }
        c.call(0x32DE88u, 0x383014u, {I(c.u32((aixPlay + 0x20u))), I(1)}); // AIXP_SetLpSw
        c.call(0x32DEF8u, 0x383020u, {I(c.u32((aixPlay + 0x20u))), I(1)}); // func_0032DEF8
        c.call(0x32DF70u, 0x383030u, {I(c.u32((aixPlay + 0x20u))), I(1), I(1)}); // func_0032DF70
        c.put8(afs, 0u);
        c.call(0x32E040u, 0x383040u, {I(c.u32((aixPlay + 0x20u))), I(0)}); // AIXP_Pause
        c.put32(aixPlay, c.s32(aixSelect));
        c.put32((aixPlay + 0x4u), c.s32((aixSelect + 0x4u)));
        c.put32((aixPlay + 0x8u), c.s32((aixSelect + 0x8u)));
        c.put32((aixPlay + 0xCu), c.s32((aixSelect + 0xCu)));
        c.put32((aixPlay + 0x10u), c.s32((aixSelect + 0x10u)));
        c.call(0x383170u, 0x383078u, {I(self), I(afs), I8(1u)}); // cAdxTest::afsSetVol
        c.call(0x3832C8u, 0x383088u, {I(self), I(afs), I8(1u)}); // cAdxTest::afsSetPan
        c.call(0x32DA28u, 0x383098u, {I(c.u32((aixPlay + 0x20u))), I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // AIXP_StartAfs
        c.put8((afs + 0x2u), c.u8((self + 0x6u)));
        c.put8((afs + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((afs + 0x3u))) | 1));
    }
    else
    {
        c.call(0x380AE8u, 0x3830B4u, {I(self), I(play), I(afs)}); // cAdxTest::adxtCreate
        t2 = static_cast<int32_t>(c.v0());
        error = t2;
        if (error != 0)
        {
            c.put8((afs + 0x1u), static_cast<uint8_t>(error));
            result = 1;
            goto done;
        }
        c.call(0x32B188u, 0x3830D0u, {I(c.u32((play + 0x30u))), I(1)}); // ADXT_SetLpFlg
        c.put8(afs, 0u);
        c.call(0x32B300u, 0x3830E0u, {I(c.u32((play + 0x30u))), I(0)}); // ADXT_Pause
        c.put32(play, c.s32(select));
        c.put32((play + 0x4u), c.s32((select + 0x4u)));
        c.put32((play + 0x8u), c.s32((select + 0x8u)));
        c.put32((play + 0xCu), c.s32((select + 0xCu)));
        c.call(0x383170u, 0x383110u, {I(self), I(afs), I8(0u)}); // cAdxTest::afsSetVol
        c.call(0x3832C8u, 0x383120u, {I(self), I(afs), I8(0u)}); // cAdxTest::afsSetPan
        c.call(0x32BB48u, 0x383130u, {I(c.u32((play + 0x30u))), I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // ADXT_StartAfs
        c.put8((afs + 0x2u), c.u8((self + 0x6u)));
        c.put8((afs + 0x3u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((afs + 0x3u))) & (-2)));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::afsSetVol (func_00383170)
template <class Env>
bool f383170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint8_t aix{};
    uint32_t play{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    aix = static_cast<uint8_t>(c.arg(2));
    if (aix != 0)
    {
        play = (afs + 0xA4u);
        c.call(0x383280u, 0x3831A0u, {I(self), I(play)}); // cAdxTest::afsIsMute
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < c.s32((play + 0x8u)))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (c.u8(((play + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
                    {
                        c.call(0x32EC78u, 0x3831E0u, {I(c.u32((play + 0x20u))), I(i), I((-960))}); // AIXP_SetOutVol
                    }
                    else
                    {
                        c.call(0x32EC78u, 0x3831F8u, {I(c.u32((play + 0x20u))), I(i), I(static_cast<int32_t>(c.s16(((afs + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x8u))))}); // AIXP_SetOutVol
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < c.s32((play + 0x8u)))) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x32EC78u, 0x38323Cu, {I(c.u32((play + 0x20u))), I(i_2), I(static_cast<int32_t>(c.s16(((afs + static_cast<uint32_t>((add(i_2, 1))) * 2u) + 0x8u))))}); // AIXP_SetOutVol
                }
                i_2 = add(i_2, 1);
            }
        }
    }
    else
    {
        c.call(0x32A9F0u, 0x383264u, {I(c.u32((afs + 0x64u))), I(static_cast<int32_t>(c.s16((afs + 0x8u))))}); // ADXT_SetOutVol
    }
done:
    return c.leave();
}

// cAdxTest::afsIsMute (func_00383280)
template <class Env>
bool f383280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aixp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    aixp = static_cast<uint32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((aixp + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u8(((aixp + static_cast<uint32_t>((add(i, 1)))) + 0x18u)) != 0)
            {
                result = 1;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::afsSetPan (func_003832C8)
template <class Env>
bool f3832C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint8_t aix{};
    uint32_t play{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t adxt{};
    uint32_t t1{};
    uint32_t play_2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    aix = static_cast<uint8_t>(c.arg(2));
    if (aix != 0)
    {
        play = (afs + 0xA4u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < c.s32((play + 0x8u)))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x32DCD0u, 0x383320u, {I(c.u32((play + 0x20u))), I(i)}); // AIXP_GetAdxt
                t1 = static_cast<uint32_t>(c.v0());
                adxt = t1;
                c.call(0x32A6D0u, 0x38333Cu, {I(adxt), I(0), I(static_cast<int32_t>(c.s16(((afs + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x1Cu))))}); // ADXT_SetOutPan
                c.call(0x32A6D0u, 0x383350u, {I(adxt), I(1), I(static_cast<int32_t>(c.s16(((afs + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x26u))))}); // ADXT_SetOutPan
            }
            i = add(i, 1);
        }
    }
    else
    {
        play_2 = (afs + 0x34u);
        c.call(0x32A6D0u, 0x38337Cu, {I(c.u32((play_2 + 0x30u))), I(0), I(static_cast<int32_t>(c.s16((afs + 0x1Cu))))}); // ADXT_SetOutPan
        c.call(0x32A6D0u, 0x38338Cu, {I(c.u32((play_2 + 0x30u))), I(1), I(static_cast<int32_t>(c.s16((afs + 0x26u))))}); // ADXT_SetOutPan
    }
done:
    return c.leave();
}

// cAdxTest::afsCheckError (func_003833B0)
template <class Env>
bool f3833B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    int32_t error{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if (!((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0))
    {
        c.call(0x380F80u, 0x3833DCu, {I(self), I((afs + 0x34u)), I(afs)}); // cAdxTest::adxtCheckError
        t1 = static_cast<int32_t>(c.v0());
        error = t1;
        if (error != 0)
        {
            c.put8((afs + 0x1u), static_cast<uint8_t>(error));
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsPause (func_003833F8)
template <class Env>
bool f3833F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        c.call(0x381DC0u, 0x383418u, {I(self), I((afs + 0xA4u)), I(afs)}); // cAdxTest::aixpPause
    }
    else
    {
        c.call(0x380F10u, 0x383428u, {I(self), I((afs + 0x34u)), I(afs)}); // cAdxTest::adxtPause
    }
done:
    return c.leave();
}

// cAdxTest::afsStop (func_00383438)
template <class Env>
bool f383438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        c.call(0x381D38u, 0x383458u, {I(self), I((afs + 0xA4u)), I(afs)}); // cAdxTest::aixpRelease
    }
    else
    {
        c.call(0x380E88u, 0x383468u, {I(self), I((afs + 0x34u)), I(afs)}); // cAdxTest::adxtRelease
    }
done:
    return c.leave();
}

// cAdxTest::afsMoveTrack (func_00383478)
template <class Env>
bool f383478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t afs{};
    int32_t num{};
    uint32_t afs_2{};
    int32_t t1{};
    uint32_t aix{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    afs = (self + 0x370u);
    afs_2 = afs;
    {
        if ((static_cast<int32_t>(c.u8((afs_2 + 0x3u))) & 1) != 0)
        {
            aix = (afs_2 + 0xA4u);
            if (c.u32((aix + 0x20u)) != 0)
            {
                t1 = c.s32((aix + 0x8u));
                goto end1;
            }
        }
        else
        {
            if (c.u32((afs_2 + 0x64u)) != 0)
            {
                t1 = 0;
                goto end1;
            }
        }
        if ((static_cast<int32_t>(c.u8((afs_2 + 0x3u))) & 2) != 0)
        {
            t1 = c.s32((afs_2 + 0xD4u));
            goto end1;
        }
        t1 = 0;
    }
end1:;
    num = t1;
    if ((c.u32((menu + 0x38u)) & 4u) != 0)
    {
        if (c.u8((afs + 0x4u)) != 0)
        {
            c.put8((afs + 0x4u), static_cast<uint8_t>(c.u8((afs + 0x4u)) - 1));
        }
        else
        {
            c.put8((afs + 0x4u), static_cast<uint8_t>(num));
        }
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 8u) != 0)
        {
            if (static_cast<int32_t>(c.u8((afs + 0x4u))) < num)
            {
                c.put8((afs + 0x4u), static_cast<uint8_t>(c.u8((afs + 0x4u)) + 1));
            }
            else
            {
                c.put8((afs + 0x4u), 0u);
            }
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsEdit (func_00383518)
template <class Env>
bool f383518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x4u))))
    {
        case 0:;
        c.call(0x383690u, 0x383554u, {I(self), I(menu)}); // cAdxTest::afsEditId
        break;
        case 1:;
        c.call(0x383878u, 0x383564u, {I(self), I(menu)}); // cAdxTest::afsEditVol
        break;
        case 2:;
        case 3:;
        c.call(0x383B60u, 0x383580u, {I(self), I(menu), I8(static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((self + 0x4u))), 2))))}); // cAdxTest::afsEditPan
        break;
        case 4:;
        c.call(0x383E40u, 0x383590u, {I(self), I(menu)}); // cAdxTest::afsEditBalanceMute
        break;
    }
done:
    return c.leave();
}

// cAdxTest::afsGetStat (func_003835A0)
template <class Env>
bool f3835A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tscale
    uint32_t self{};
    uint32_t afs{};
    uint32_t play{};
    int32_t t1{};
    uint32_t adxt{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t play_2{};
    int32_t t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        play = (afs + 0xA4u);
        if (c.u32((play + 0x20u)) != 0)
        {
            c.call(0x32DC58u, 0x3835D8u, {I(c.u32((play + 0x20u)))}); // AIXP_GetStat
            t1 = static_cast<int32_t>(c.v0());
            c.put32((afs + 0x30u), t1);
        }
        else
        {
            c.put32((afs + 0x30u), (-1));
        }
        if (c.s32((afs + 0x30u)) >= 0)
        {
            c.call(0x32DCD0u, 0x3835FCu, {I(c.u32((play + 0x20u))), I(0)}); // AIXP_GetAdxt
            t2 = static_cast<uint32_t>(c.v0());
            adxt = t2;
            if (adxt != 0)
            {
                t3 = (play + 0x14u);
                c.unset(o0, 0x4u);
                c.call(0x32A160u, 0x383610u, {I(adxt), I(t3), I(o0)}); // ADXT_GetTime
            }
        }
    }
    else
    {
        play_2 = (afs + 0x34u);
        if (c.u32((play_2 + 0x30u)) != 0)
        {
            c.call(0x329F98u, 0x383630u, {I(c.u32((play_2 + 0x30u)))}); // ADXT_GetStat
            t4 = static_cast<int32_t>(c.v0());
            c.put32((afs + 0x30u), t4);
        }
        else
        {
            c.put32((afs + 0x30u), (-1));
        }
        if (c.s32((afs + 0x30u)) >= 0)
        {
            c.call(0x32A160u, 0x383654u, {I(c.u32((play_2 + 0x30u))), I((play_2 + 0x10u)), I(o0)}); // ADXT_GetTime
            c.call(0x32B6E0u, 0x38365Cu, {I(c.u32((play_2 + 0x30u)))}); // ADXT_GetDecNumSmpl
            t5 = static_cast<int32_t>(c.v0());
            c.put32((play_2 + 0x14u), t5);
            c.call(0x32AE10u, 0x383668u, {I(c.u32((play_2 + 0x30u)))}); // ADXT_GetIbufRemainTime
            t6 = c.f0();
            c.putF((play_2 + 0x18u), t6);
            c.call(0x32D0C0u, 0x383674u, {I(c.u32((play_2 + 0x30u)))}); // ADXT_GetStatRead
            t7 = static_cast<int32_t>(c.v0());
            c.put32((play_2 + 0x1Cu), t7);
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsEditId (PhaseObj_updatePhase)
template <class Env>
bool f383690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x2u))))
    {
        case 0:;
        c.call(0x383708u, 0x3836D8u, {I(self), I(menu)}); // cAdxTest::afsChangeId
        break;
        case 1:;
        c.call(0x3837E8u, 0x3836E8u, {I(self), I(menu)}); // cAdxTest::afsCheckRead
        break;
        case 2:;
        c.call(0x383848u, 0x3836F8u, {I(self), I(menu)}); // cAdxTest::afsCheckInfo
        break;
    }
done:
    return c.leave();
}

// cAdxTest::afsChangeId (func_00383708)
template <class Env>
bool f383708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t afs{};
    uint32_t file{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    afs = (self + 0x370u);
    file = c.u32((afs + 0xFCu));
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (c.u8((self + 0x6u)) != 0)
        {
            c.put8((self + 0x6u), static_cast<uint8_t>(c.u8((self + 0x6u)) - 1));
        }
        else
        {
            c.put8((self + 0x6u), static_cast<uint8_t>((sub(c.s32((file + 0x8u)), 1))));
        }
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
        {
            if (static_cast<int32_t>(c.u8((self + 0x6u))) < (sub(c.s32((file + 0x8u)), 1)))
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
    c.put8((afs + 0x4u), 0u);
    c.call(0x323918u, 0x383788u, {I(255), I(static_cast<int32_t>(c.u8((self + 0x6u))))}); // ADXF_OpenAfs
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((afs + 0xF4u), t1);
    c.call(0x31C8B8u, 0x383798u, {I(0x800u), I(0x40u)}); // MemAlloc
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((afs + 0xF8u), t2);
    if (c.u32((afs + 0xF8u)) == 0x0u)
    {
        c.call(0x3A6A20u, 0x3837ACu, {I(0x45CA58u)}); // printf
        c.put8((afs + 0x1u), 1u);
        goto done;
    }
    c.call(0x323E80u, 0x3837C8u, {I(c.u32((afs + 0xF4u))), I(1), I(c.u32((afs + 0xF8u)))}); // ADXF_ReadNw
    c.put8((self + 0x2u), 1u);
done:
    return c.leave();
}

// cAdxTest::afsCheckRead (func_003837E8)
template <class Env>
bool f3837E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t afs{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    afs = (self + 0x370u);
    c.call(0x3244C8u, 0x383808u, {I(c.u32((afs + 0xF4u)))}); // ADXF_GetStat
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 3)
    {
        c.call(0x37FD28u, 0x383820u, {I(self), I(afs)}); // cAdxTest::afsReadEnd
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.put8((self + 0x2u), 0u);
        }
        else
        {
            c.put8((self + 0x2u), 2u);
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsCheckInfo (func_00383848)
template <class Env>
bool f383848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    c.call(0x37FE78u, 0x383860u, {I(self), I((self + 0x370u))}); // cAdxTest::afsGetInfo
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.put8((self + 0x2u), 0u);
    }
done:
    return c.leave();
}

// cAdxTest::afsChangeVol (func_00383A20)
template <class Env>
bool f383A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t play{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if (static_cast<int32_t>(c.u8((afs + 0x4u))) == 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((afs + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x12u), c.s16((afs + 0x12u)));
                c.put16(((afs + static_cast<uint32_t>((add(i, 1))) * 2u) + 0x8u), c.s16((afs + 0x8u)));
            }
            i = add(i, 1);
        }
    }
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        play = (afs + 0xA4u);
        if (c.u32((play + 0x20u)) != 0)
        {
            if (c.u8((afs + 0x4u)) != 0)
            {
                if (!(c.u8(((play + c.u8((afs + 0x4u))) + 0x18u)) != 0))
                {
                    c.call(0x32EC78u, 0x383AC8u, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1))), I(static_cast<int32_t>(c.s16(((afs + c.u8((afs + 0x4u)) * 2u) + 0x8u))))}); // AIXP_SetOutVol
                }
            }
            else
            {
                i_2 = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < c.s32((play + 0x8u)))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        if (!(c.u8(((play + static_cast<uint32_t>((add(i_2, 1)))) + 0x18u)) != 0))
                        {
                            c.call(0x32EC78u, 0x383B10u, {I(c.u32((play + 0x20u))), I(i_2), I(static_cast<int32_t>(c.s16(((afs + c.u8((afs + 0x4u)) * 2u) + 0x8u))))}); // AIXP_SetOutVol
                        }
                    }
                    i_2 = add(i_2, 1);
                }
            }
        }
    }
    else
    {
        if (c.u32((afs + 0x64u)) != 0)
        {
            c.call(0x32A9F0u, 0x383B40u, {I(c.u32((afs + 0x64u))), I(static_cast<int32_t>(c.s16((afs + 0x8u))))}); // ADXT_SetOutVol
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsEditPan (func_00383B60)
template <class Env>
bool f383B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint8_t ch{};
    uint32_t afs{};
    uint32_t pan{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    afs = (self + 0x370u);
    if (ch != 0)
    {
        pan = ((afs + c.u8((afs + 0x4u)) * 2u) + 0x26u);
    }
    else
    {
        pan = ((afs + c.u8((afs + 0x4u)) * 2u) + 0x1Cu);
    }
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) > (-15))
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) - 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        c.call(0x383C70u, 0x383BFCu, {I(self), I(afs), I8(ch)}); // cAdxTest::afsChangePan
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) < 15)
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) + 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        c.call(0x383C70u, 0x383C4Cu, {I(self), I(afs), I8(ch)}); // cAdxTest::afsChangePan
    }
done:
    return c.leave();
}

// cAdxTest::afsChangePan (func_00383C70)
template <class Env>
bool f383C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint8_t ch{};
    uint32_t pan{};
    int32_t no{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t play{};
    uint32_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    if (ch != 0)
    {
        pan = (afs + 0x26u);
        no = 1;
    }
    else
    {
        pan = (afs + 0x1Cu);
        no = 0;
    }
    if (static_cast<int32_t>(c.u8((afs + 0x4u))) == 0)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16((pan + static_cast<uint32_t>((add(i, 1))) * 2u), c.s16(pan));
            }
            i = add(i, 1);
        }
    }
    else
    {
        c.call(0x383DD0u, 0x383CE0u, {I(self), I(afs), I8(ch)}); // cAdxTest::afsIsSamePan
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put16(pan, c.s16((pan + c.u8((afs + 0x4u)) * 2u)));
        }
    }
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        play = (afs + 0xA4u);
        if (c.u32((play + 0x20u)) != 0)
        {
            if (c.u8((afs + 0x4u)) != 0)
            {
                c.call(0x32DCD0u, 0x383D2Cu, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1)))}); // AIXP_GetAdxt
                t2 = static_cast<uint32_t>(c.v0());
                c.call(0x32A6D0u, 0x383D48u, {I(t2), I(no), I(static_cast<int32_t>(c.s16((pan + c.u8((afs + 0x4u)) * 2u))))}); // ADXT_SetOutPan
            }
            else
            {
                i_2 = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i_2 < c.s32((play + 0x8u)))) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        c.call(0x32DCD0u, 0x383D6Cu, {I(c.u32((play + 0x20u))), I(i_2)}); // AIXP_GetAdxt
                        t3 = static_cast<uint32_t>(c.v0());
                        c.call(0x32A6D0u, 0x383D80u, {I(t3), I(no), I(static_cast<int32_t>(c.s16((pan + static_cast<uint32_t>((add(i_2, 1))) * 2u))))}); // ADXT_SetOutPan
                    }
                    i_2 = add(i_2, 1);
                }
            }
        }
    }
    else
    {
        if (c.u32((afs + 0x64u)) != 0)
        {
            c.call(0x32A6D0u, 0x383DB0u, {I(c.u32((afs + 0x64u))), I(no), I(static_cast<int32_t>(c.s16(pan)))}); // ADXT_SetOutPan
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsIsSamePan (MixChannel_isUniform)
template <class Env>
bool f383DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint8_t ch{};
    uint32_t pan{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    pan = ((ch != 0) ? (afs + 0x26u) : (afs + 0x1Cu));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((afs + 0xACu)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((i != (sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1))) && (static_cast<int32_t>(c.s16((pan + static_cast<uint32_t>((add(i, 1))) * 2u))) != static_cast<int32_t>(c.s16((pan + c.u8((afs + 0x4u)) * 2u))))))
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::afsEditBalance (func_00383EB0)
template <class Env>
bool f383EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t play{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    play = (self + 0x3A4u);
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (c.s32((play + 0x20u)) <= (-15))
        {
            c.put32((play + 0x20u), 15);
        }
        else
        {
            c.put32((play + 0x20u), sub(c.s32((play + 0x20u)), 1));
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A8C0u, 0x383F00u, {I(c.u32((play + 0x30u))), I(c.s32((play + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (c.s32((play + 0x20u)) >= 15)
        {
            c.put32((play + 0x20u), (-15));
        }
        else
        {
            c.put32((play + 0x20u), add(c.s32((play + 0x20u)), 1));
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A8C0u, 0x383F3Cu, {I(c.u32((play + 0x30u))), I(c.s32((play + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsEditMute (MenuCtl2_toggleSndMute)
template <class Env>
bool f383F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t afs{};
    uint32_t play{};
    uint32_t select{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t3{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    afs = (self + 0x370u);
    play = (self + 0x414u);
    select = (self + 0x43Cu);
    if ((c.u32((menu + 0x34u)) & 0xA000u) != 0)
    {
        t1 = (play + c.u8((afs + 0x4u)));
        c.put8((t1 + 0x18u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t1 + 0x18u))) ^ 1));
        t2 = (select + c.u8((afs + 0x4u)));
        c.put8((t2 + 0x18u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t2 + 0x18u))) ^ 1));
        if (static_cast<int32_t>(c.u8((afs + 0x4u))) == 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 4)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.put8(((play + static_cast<uint32_t>((add(i, 1)))) + 0x18u), c.u8(((play + c.u8((afs + 0x4u))) + 0x18u)));
                    c.put8(((select + static_cast<uint32_t>((add(i, 1)))) + 0x18u), c.u8(((select + c.u8((afs + 0x4u))) + 0x18u)));
                }
                i = add(i, 1);
            }
        }
        else
        {
            c.call(0x384138u, 0x38401Cu, {I(self), I(afs)}); // cAdxTest::afsIsSameMute
            t3 = static_cast<int32_t>(c.v0());
            if (t3 != 0)
            {
                c.put8((play + 0x18u), c.u8(((play + c.u8((afs + 0x4u))) + 0x18u)));
                c.put8((select + 0x18u), c.u8(((select + c.u8((afs + 0x4u))) + 0x18u)));
            }
        }
        if (c.u32((play + 0x20u)) != 0)
        {
            if (c.u8((afs + 0x4u)) != 0)
            {
                if (c.u8(((play + c.u8((afs + 0x4u))) + 0x18u)) != 0)
                {
                    c.call(0x32EC78u, 0x384078u, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1))), I((-960))}); // AIXP_SetOutVol
                }
                else
                {
                    c.call(0x32EC78u, 0x384090u, {I(c.u32((play + 0x20u))), I((sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1))), I(static_cast<int32_t>(c.s16(((afs + c.u8((afs + 0x4u)) * 2u) + 0x8u))))}); // AIXP_SetOutVol
                }
            }
            else
            {
                if (c.u8(((play + c.u8((afs + 0x4u))) + 0x18u)) != 0)
                {
                    i_2 = 0;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(i_2 < c.s32((play + 0x8u)))) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            c.call(0x32EC78u, 0x3840C8u, {I(c.u32((play + 0x20u))), I(i_2), I((-960))}); // AIXP_SetOutVol
                        }
                        i_2 = add(i_2, 1);
                    }
                }
                else
                {
                    i_3 = 0;
                    once2 = 0u;
                    for (;;)
                    {
                        if (!(i_3 < c.s32((play + 0x8u)))) break;
                        if (once2 != 0u) c.loop();
                        once2 = 1u;
                        {
                            c.call(0x32EC78u, 0x384104u, {I(c.u32((play + 0x20u))), I(i_3), I(static_cast<int32_t>(c.s16(((afs + static_cast<uint32_t>((add(i_3, 1))) * 2u) + 0x8u))))}); // AIXP_SetOutVol
                        }
                        i_3 = add(i_3, 1);
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// cAdxTest::afsIsSameMute (MixChannel_isUniformC)
template <class Env>
bool f384138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint32_t play{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    play = (afs + 0xA4u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((play + 0x8u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((i != (sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1))) && (static_cast<int32_t>(c.u8(((play + static_cast<uint32_t>((add(i, 1)))) + 0x18u))) != static_cast<int32_t>(c.u8(((play + c.u8((afs + 0x4u))) + 0x18u))))))
            {
                result = 0;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::afsDispStat (func_00384350)
template <class Env>
bool f384350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint32_t name{};
    int32_t color{};
    int32_t error{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    name = 0x3F28D0u;
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        switch (c.s32((afs + 0x30u)))
        {
            case (-1):;
            if (c.u8((afs + 0x1u)) != 0)
            {
                if (static_cast<int32_t>(c.u8((afs + 0x1u))) == 1)
                {
                    c.call(0x2E0DE8u, 0x3843E8u, {I16(15), I16(22), I(14), I(0x45CB48u)}); // DebugPrintf
                }
                else
                {
                    c.call(0x2E0DE8u, 0x384404u, {I16(15), I16(22), I(14), I(0x45CB68u)}); // DebugPrintf
                }
                c.call(0x2E0DE8u, 0x38441Cu, {I16(19), I16(23), I(8), I(0x45CB88u)}); // DebugPrintf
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
        if (c.s32((afs + 0x30u)) >= 0)
        {
            name = c.u32((0x3F2858u + static_cast<uint32_t>(c.s32((afs + 0x30u))) * 4u));
        }
    }
    else
    {
        switch (c.s32((afs + 0x30u)))
        {
            case (-1):;
            if (c.u8((afs + 0x1u)) != 0)
            {
                c.call(0x2E0DE8u, 0x3844B0u, {I16(15), I16(22), I(14), I(c.u32((0x3F2848u + static_cast<uint32_t>((sub(static_cast<int32_t>(c.u8((afs + 0x1u))), 1))) * 4u)))}); // DebugPrintf
                c.call(0x2E0DE8u, 0x3844C8u, {I16(19), I16(23), I(8), I(0x45CB88u)}); // DebugPrintf
            }
            case 0:;
            case 5:;
            color = 15;
            break;
            case 6:;
            color = 10;
            c.call(0x32B0B0u, 0x3844DCu, {I(c.u32((afs + 0x64u)))}); // ADXT_GetErrCode
            t1 = static_cast<int32_t>(c.v0());
            error = t1;
            c.call(0x2E0DE8u, 0x3844F8u, {I16(20), I16(7), I(13), I(0x45CBA0u), I(error)}); // DebugPrintf
            break;
            default:;
            color = 13;
            break;
        }
        if (c.s32((afs + 0x30u)) >= 0)
        {
            name = c.u32((0x3F2820u + static_cast<uint32_t>(c.s32((afs + 0x30u))) * 4u));
        }
    }
    c.call(0x2E0DE8u, 0x384534u, {I16(3), I16(12), I(8), I(0x45CBB0u)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x384550u, {I16(16), I16(12), I(color), I(0x45CBC0u), I(name)}); // DebugPrintf
    c.call(0x2E0DE8u, 0x384578u, {I16(24), I16(12), I(14), I(c.u32((0x3F2840u + c.u8(afs) * 4u)))}); // DebugPrintf
done:
    return c.leave();
}

// cAdxTest::afsDispSelect (func_00384828)
template <class Env>
bool f384828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // hour
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // min
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // sec
    [[maybe_unused]] const uint32_t o3 = sp + 0xCu; // csec
    uint32_t self{};
    uint32_t afs{};
    int32_t num{};
    int32_t sfreq{};
    uint32_t select{};
    uint32_t select_2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 2) != 0)
    {
        select = (afs + 0xCCu);
        num = c.s32(select);
        sfreq = c.s32((select + 0x4u));
        c.call(0x2E0DE8u, 0x384878u, {I16(32), I16(15), I(8), I(0x45CBC8u), I(c.s32((select + 0x8u)))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x384894u, {I16(32), I16(16), I(8), I(0x45CBD8u), I(c.s32((select + 0xCu)))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x3848B0u, {I16(32), I16(17), I(8), I(0x45CBE8u), I(c.s32((select + 0x10u)))}); // DebugPrintf
    }
    else
    {
        select_2 = (afs + 0x6Cu);
        num = c.s32(select_2);
        sfreq = c.s32((select_2 + 0x4u));
        c.call(0x2E0DE8u, 0x3848E0u, {I16(32), I16(15), I(8), I(0x45CC18u), I(c.s32((select_2 + 0x8u)))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x3848FCu, {I16(32), I16(16), I(8), I(0x45CC28u), I(c.s32((select_2 + 0xCu)))}); // DebugPrintf
    }
    c.unset(o0, 0x4u);
    c.unset(o1, 0x4u);
    c.unset(o2, 0x4u);
    c.unset(o3, 0x4u);
    c.call(0x380720u, 0x38491Cu, {I(self), I(sfreq), I(num), I(o0), I(o1), I(o2), I(o3)}); // cAdxTest::smplToTime
    c.call(0x2E0DE8u, 0x384944u, {I16(3), I16(16), I(8), I(0x45CC60u), I(c.s32(o0)), I(c.s32(o1)), I(c.s32(o2)), I(c.s32(o3))}); // DebugPrintf
    c.call(0x2E0DE8u, 0x384960u, {I16(32), I16(14), I(8), I(0x45CCA0u), I(sfreq)}); // DebugPrintf
done:
    return c.leave();
}

// cAdxTest::afsDispParam (func_00384980)
template <class Env>
bool f384980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        if (c.u32((afs + 0xC4u)) != 0)
        {
            c.call(0x3849F8u, 0x3849D8u, {I(self), I(afs), I8(c.u8((afs + 0x4u)))}); // cAdxTest::afsDispVolPan
            goto done;
        }
    }
    else
    {
        if (c.u32((afs + 0x64u)) != 0)
        {
            c.call(0x3849F8u, 0x3849BCu, {I(self), I(afs), I8(0u)}); // cAdxTest::afsDispVolPan
            goto done;
        }
    }
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 2) != 0)
    {
        c.call(0x3849F8u, 0x3849D8u, {I(self), I(afs), I8(c.u8((afs + 0x4u)))}); // cAdxTest::afsDispVolPan
    }
    else
    {
        c.call(0x3849F8u, 0x3849E8u, {I(self), I(afs), I8(0u)}); // cAdxTest::afsDispVolPan
    }
done:
    return c.leave();
}

// cAdxTest::afsDispVolPan (func_003849F8)
template <class Env>
bool f3849F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint8_t track{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    track = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(track) == 0)
    {
        c.call(0x2E0DE8u, 0x384A38u, {I16(3), I16(21), I(8), I(0x45CCB0u), I(static_cast<int32_t>(c.s16((afs + 0x8u)))), I(static_cast<int32_t>(c.s16((afs + 0x12u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x384A54u, {I16(3), I16(22), I(8), I(0x45CCD0u), I(static_cast<int32_t>(c.s16((afs + 0x1Cu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x384A70u, {I16(3), I16(23), I(8), I(0x45CCE0u), I(static_cast<int32_t>(c.s16((afs + 0x26u))))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x384AACu, {I16(3), I16(21), I(8), I(0x45CCF0u), I((sub(static_cast<int32_t>(track), 1))), I(static_cast<int32_t>(c.s16(((afs + track * 2u) + 0x8u)))), I(static_cast<int32_t>(c.s16(((afs + track * 2u) + 0x12u))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x384AD0u, {I16(3), I16(22), I(8), I(0x45CD10u), I((sub(static_cast<int32_t>(track), 1))), I(static_cast<int32_t>(c.s16(((afs + track * 2u) + 0x1Cu))))}); // DebugPrintf
        c.call(0x2E0DE8u, 0x384AF4u, {I16(3), I16(23), I(8), I(0x45CD28u), I((sub(static_cast<int32_t>(track), 1))), I(static_cast<int32_t>(c.s16(((afs + track * 2u) + 0x26u))))}); // DebugPrintf
    }
done:
    return c.leave();
}

// cAdxTest::afsDispBalanceMute (func_00384B10)
template <class Env>
bool f384B10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint32_t play{};
    uint32_t play_2{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 1) != 0)
    {
        play = (afs + 0xA4u);
        if (c.u32((play + 0x20u)) != 0)
        {
            c.call(0x384BC8u, 0x384B3Cu, {I(self), I(afs), I(play)}); // cAdxTest::afsDispMute
            goto done;
        }
    }
    else
    {
        play_2 = (afs + 0x34u);
        if (c.u32((play_2 + 0x30u)) != 0)
        {
            c.call(0x384B98u, 0x384B5Cu, {I(self), I(c.s32((play_2 + 0x20u)))}); // cAdxTest::afsDispBalance
            goto done;
        }
    }
    if ((static_cast<int32_t>(c.u8((afs + 0x3u))) & 2) != 0)
    {
        c.call(0x384BC8u, 0x384B78u, {I(self), I(afs), I((afs + 0xCCu))}); // cAdxTest::afsDispMute
    }
    else
    {
        c.call(0x384B98u, 0x384B88u, {I(self), I(c.s32((afs + 0x8Cu)))}); // cAdxTest::afsDispBalance
    }
done:
    return c.leave();
}

// cAdxTest::afsDispBalance (func_00384B98)
template <class Env>
bool f384B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t balance{};
    self = static_cast<uint32_t>(c.arg(0));
    balance = static_cast<int32_t>(c.arg(1));
    c.call(0x2E0DE8u, 0x384BBCu, {I16(3), I16(24), I(8), I(0x45CD40u), I(balance)}); // DebugPrintf
done:
    return c.leave();
}

// cAdxTest::afsDispMute (MenuSndTest_printMuteRow)
template <class Env>
bool f384BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    uint32_t aixp{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = static_cast<uint32_t>(c.arg(1));
    aixp = static_cast<uint32_t>(c.arg(2));
    if (c.u8((afs + 0x4u)) != 0)
    {
        c.call(0x2E0DE8u, 0x384C14u, {I16(3), I16(24), I(8), I(0x45CD50u), I((sub(static_cast<int32_t>(c.u8((afs + 0x4u))), 1))), I(c.u32((0x3F2870u + c.u8(((aixp + c.u8((afs + 0x4u))) + 0x18u)) * 4u)))}); // DebugPrintf
    }
    else
    {
        c.call(0x2E0DE8u, 0x384C54u, {I16(3), I16(24), I(8), I(0x45CD60u), I(c.u32((0x3F2870u + c.u8(((aixp + c.u8((afs + 0x4u))) + 0x18u)) * 4u)))}); // DebugPrintf
    }
done:
    return c.leave();
}

// cAdxTest::afsRelease (UpdateChildAndFreeSoundHandle)
template <class Env>
bool f384C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t afs{};
    self = static_cast<uint32_t>(c.arg(0));
    afs = (self + 0x370u);
    c.call(0x383438u, 0x384C78u, {I(self), I(afs)}); // cAdxTest::afsStop
    if (c.u32((afs + 0xFCu)) != 0)
    {
        c.call(0x31C900u, 0x384C8Cu, {I(c.u32((afs + 0xFCu)))}); // MemFree
        c.put32((afs + 0xFCu), 0x0u);
    }
done:
    return c.leave();
}

// ---- ntb/src/sde_acx.cpp

// cAdxTest::acxMove (func_00384CA0)
template <class Env>
bool f384CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // tscale
    uint32_t self{};
    uint32_t menu{};
    uint32_t acx{};
    uint32_t play{};
    int32_t result{};
    int32_t t1{};
    int32_t error{};
    int32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    int32_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    acx = (self + 0x470u);
    play = (self + 0x484u);
    if (c.u32((acx + 0x84u)) == 0x0u)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8(self, 0u);
        }
        else
        {
            c.call(0x2E0DE8u, 0x384CFCu, {I16(14), I16(10), I(14), I(0x45CD90u)}); // DebugPrintf
            c.call(0x2E0DE8u, 0x384D14u, {I16(13), I16(12), I(8), I(0x45CDB0u)}); // DebugPrintf
        }
        result = 1;
        goto done;
    }
    if (c.u8((acx + 0x1u)) != 0)
    {
        if ((c.u32((menu + 0x34u)) & 0xF0u) != 0)
        {
            c.put8((acx + 0x1u), 0u);
        }
    }
    else
    {
        c.call(0x380D68u, 0x384D48u, {I(self), I(play)}); // cAdxTest::adxtCheckEnd
        if (((static_cast<int32_t>(c.u8((self + 0x4u))) != 0) || (static_cast<int32_t>(c.u8((self + 0x2u))) == 0)))
        {
            if ((c.u32((menu + 0x34u)) & 0x40u) != 0)
            {
                c.put8(self, 0u);
                c.put32((acx + 0xCu), 0);
                result = 1;
                goto done;
            }
            if ((c.u32((menu + 0x34u)) & 0x20u) != 0)
            {
                if ((c.u32((menu + 0x2Cu)) & 2u) != 0)
                {
                    c.call(0x380DC0u, 0x384DA0u, {I(self)}); // cAdxTest::stopAll
                }
                c.call(0x384EC8u, 0x384DACu, {I(self), I(acx)}); // cAdxTest::acxPlay
                t1 = static_cast<int32_t>(c.v0());
                if (t1 != 0)
                {
                    c.call(0x3854B0u, 0x384E80u, {I(self)}); // cAdxTest::acxDisp
                    c.call(0x380678u, 0x384EA4u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
                    result = 1;
                    goto done;
                }
            }
            c.call(0x380F80u, 0x384DC0u, {I(self), I(play), I(acx)}); // cAdxTest::adxtCheckError
            t2 = static_cast<int32_t>(c.v0());
            error = t2;
            if (error != 0)
            {
                c.put8((acx + 0x1u), static_cast<uint8_t>(error));
            }
            if ((c.u32((menu + 0x34u)) & 0x80u) != 0)
            {
                c.call(0x380F10u, 0x384DE4u, {I(self), I(play), I(acx)}); // cAdxTest::adxtPause
            }
            if ((c.u32((menu + 0x34u)) & 0x10u) != 0)
            {
                c.call(0x380E88u, 0x384E00u, {I(self), I(play), I(acx)}); // cAdxTest::adxtRelease
            }
            c.call(0x381010u, 0x384E10u, {I(self), I(menu), I8(4u)}); // cAdxTest::moveCursor
        }
        c.call(0x384FA8u, 0x384E1Cu, {I(self), I(menu)}); // cAdxTest::acxEdit
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x329F98u, 0x384E30u, {I(c.u32((play + 0x30u)))}); // ADXT_GetStat
            t3 = static_cast<int32_t>(c.v0());
            c.put32((acx + 0xCu), t3);
        }
        else
        {
            c.put32((acx + 0xCu), (-1));
        }
        if (c.s32((acx + 0xCu)) >= 0)
        {
            t4 = (play + 0x10u);
            c.unset(o0, 0x4u);
            c.call(0x32A160u, 0x384E54u, {I(c.u32((play + 0x30u))), I(t4), I(o0)}); // ADXT_GetTime
            c.call(0x32B6E0u, 0x384E5Cu, {I(c.u32((play + 0x30u)))}); // ADXT_GetDecNumSmpl
            t5 = static_cast<int32_t>(c.v0());
            c.put32((play + 0x14u), t5);
            c.call(0x32AE10u, 0x384E68u, {I(c.u32((play + 0x30u)))}); // ADXT_GetIbufRemainTime
            t6 = c.f0();
            c.putF((play + 0x18u), t6);
            c.call(0x32D0C0u, 0x384E74u, {I(c.u32((play + 0x30u)))}); // ADXT_GetStatRead
            t7 = static_cast<int32_t>(c.v0());
            c.put32((play + 0x1Cu), t7);
        }
    }
    c.call(0x3854B0u, 0x384E80u, {I(self)}); // cAdxTest::acxDisp
    c.call(0x380678u, 0x384EA4u, {I(self), I16(24), I16(static_cast<int16_t>((add((mul(static_cast<int32_t>(c.u8((self + 0x4u))), 8)), 160)))), I(0x80006060u), I(0xFFF8u)}); // cAdxTest::dispCursor
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::acxPlay (func_00384EC8)
template <class Env>
bool f384EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t acx{};
    uint32_t play{};
    uint32_t select{};
    int32_t error{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    acx = static_cast<uint32_t>(c.arg(1));
    play = (acx + 0x14u);
    select = (acx + 0x4Cu);
    c.call(0x380AE8u, 0x384EFCu, {I(self), I(play), I(acx)}); // cAdxTest::adxtCreate
    t1 = static_cast<int32_t>(c.v0());
    error = t1;
    if (error != 0)
    {
        c.put8((acx + 0x1u), static_cast<uint8_t>(error));
        result = 1;
        goto done;
    }
    c.call(0x32B188u, 0x384F10u, {I(c.u32((play + 0x30u))), I(1)}); // ADXT_SetLpFlg
    c.put32(play, c.s32(select));
    c.put32((play + 0x4u), c.s32((select + 0x4u)));
    c.put32((play + 0x8u), c.s32((select + 0x8u)));
    c.put32((play + 0xCu), c.s32((select + 0xCu)));
    c.call(0x32A9F0u, 0x384F3Cu, {I(c.u32((play + 0x30u))), I(static_cast<int32_t>(c.s16((acx + 0x4u))))}); // ADXT_SetOutVol
    c.call(0x32A6D0u, 0x384F4Cu, {I(c.u32((play + 0x30u))), I(0), I(static_cast<int32_t>(c.s16((acx + 0x8u))))}); // ADXT_SetOutPan
    c.call(0x32A6D0u, 0x384F5Cu, {I(c.u32((play + 0x30u))), I(1), I(static_cast<int32_t>(c.s16((acx + 0xAu))))}); // ADXT_SetOutPan
    c.put8(acx, 0u);
    c.call(0x32B300u, 0x384F6Cu, {I(c.u32((play + 0x30u))), I(0)}); // ADXT_Pause
    c.call(0x32BDC0u, 0x384F7Cu, {I(c.u32((play + 0x30u))), I(c.u32((acx + 0x84u))), I(static_cast<int32_t>(c.u8((self + 0x7u))))}); // ADXT_StartMemIdx
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cAdxTest::acxEdit (func_00384FA8)
template <class Env>
bool f384FA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x4u))))
    {
        case 0:;
        c.call(0x385030u, 0x384FE4u, {I(self), I(menu)}); // cAdxTest::acxEditId
        break;
        case 1:;
        c.call(0x3851C0u, 0x384FF4u, {I(self), I(menu)}); // cAdxTest::acxEditVol
        break;
        case 2:;
        case 3:;
        c.call(0x385308u, 0x385010u, {I(self), I(menu), I8(static_cast<uint8_t>((sub(static_cast<int32_t>(c.u8((self + 0x4u))), 2))))}); // cAdxTest::acxEditPan
        break;
        case 4:;
        c.call(0x385410u, 0x385020u, {I(self), I(menu)}); // cAdxTest::acxEditBalance
        break;
    }
done:
    return c.leave();
}

// cAdxTest::acxEditId (StateObj_runStep)
template <class Env>
bool f385030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(c.u8((self + 0x2u))))
    {
        case 0:;
        c.call(0x385078u, 0x38505Cu, {I(self), I(menu)}); // cAdxTest::acxChangeId
        break;
        case 1:;
        c.call(0x385138u, 0x38506Cu, {I(self), I(menu)}); // cAdxTest::acxGetInfo
        break;
    }
done:
    return c.leave();
}

// cAdxTest::acxChangeId (func_00385078)
template <class Env>
bool f385078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t acx{};
    uint32_t select{};
    int32_t error{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    acx = (self + 0x470u);
    select = (self + 0x4BCu);
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (c.u8((self + 0x7u)) != 0)
        {
            c.put8((self + 0x7u), static_cast<uint8_t>(c.u8((self + 0x7u)) - 1));
        }
        else
        {
            c.put8((self + 0x7u), static_cast<uint8_t>((sub(c.s32((acx + 0x10u)), 1))));
        }
    }
    else
    {
        if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
        {
            if (static_cast<uint32_t>(c.u8((self + 0x7u))) < static_cast<uint32_t>((sub(c.s32((acx + 0x10u)), 1))))
            {
                c.put8((self + 0x7u), static_cast<uint8_t>(c.u8((self + 0x7u)) + 1));
            }
            else
            {
                c.put8((self + 0x7u), 0u);
            }
        }
        else
        {
            goto done;
        }
    }
    c.call(0x380AE8u, 0x3850FCu, {I(self), I(select), I(acx)}); // cAdxTest::adxtCreate
    t1 = static_cast<int32_t>(c.v0());
    error = t1;
    if (error != 0)
    {
        c.put8((acx + 0x1u), static_cast<uint8_t>(error));
        goto done;
    }
    c.call(0x32BDC0u, 0x385118u, {I(c.u32((select + 0x30u))), I(c.u32((acx + 0x84u))), I(static_cast<int32_t>(c.u8((self + 0x7u))))}); // ADXT_StartMemIdx
    c.put8((self + 0x2u), 1u);
done:
    return c.leave();
}

// cAdxTest::acxGetInfo (func_00385138)
template <class Env>
bool f385138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t select{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    select = (self + 0x4BCu);
    c.call(0x329F98u, 0x385158u, {I(c.u32((select + 0x30u)))}); // ADXT_GetStat
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        c.call(0x32A4A8u, 0x38516Cu, {I(c.u32((select + 0x30u)))}); // ADXT_GetNumSmpl
        t2 = static_cast<int32_t>(c.v0());
        c.put32(select, t2);
        c.call(0x32A530u, 0x385178u, {I(c.u32((select + 0x30u)))}); // ADXT_GetSfreq
        t3 = static_cast<int32_t>(c.v0());
        c.put32((select + 0x4u), t3);
        c.call(0x32A5B8u, 0x385184u, {I(c.u32((select + 0x30u)))}); // ADXT_GetNumChan
        t4 = static_cast<int32_t>(c.v0());
        c.put32((select + 0x8u), t4);
        c.call(0x32A648u, 0x385190u, {I(c.u32((select + 0x30u)))}); // ADXT_GetFmtBps
        t5 = static_cast<int32_t>(c.v0());
        c.put32((select + 0xCu), t5);
        c.call(0x380EB0u, 0x3851A4u, {I(self), I(select), I((self + 0x470u))}); // cAdxTest::adxtDestroy
        c.put8((self + 0x2u), 0u);
    }
done:
    return c.leave();
}

// cAdxTest::acxEditPan (func_00385308)
template <class Env>
bool f385308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint8_t ch{};
    uint32_t play{};
    uint32_t pan{};
    int32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    ch = static_cast<uint8_t>(c.arg(2));
    play = (self + 0x484u);
    if (ch != 0)
    {
        pan = (self + 0x47Au);
        no = 1;
    }
    else
    {
        pan = (self + 0x478u);
        no = 0;
    }
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, 15);
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) > (-15))
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) - 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A6D0u, 0x385398u, {I(c.u32((play + 0x30u))), I(no), I(static_cast<int32_t>(c.s16(pan)))}); // ADXT_SetOutPan
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (static_cast<int32_t>(c.s16(pan)) == (-128))
        {
            c.put16(pan, (-15));
        }
        else
        {
            if (static_cast<int32_t>(c.s16(pan)) < 15)
            {
                c.put16(pan, static_cast<int16_t>(c.s16(pan) + 1));
            }
            else
            {
                c.put16(pan, (-128));
            }
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A6D0u, 0x3853F0u, {I(c.u32((play + 0x30u))), I(no), I(static_cast<int32_t>(c.s16(pan)))}); // ADXT_SetOutPan
        }
    }
done:
    return c.leave();
}

// cAdxTest::acxEditBalance (func_00385410)
template <class Env>
bool f385410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t menu{};
    uint32_t play{};
    self = static_cast<uint32_t>(c.arg(0));
    menu = static_cast<uint32_t>(c.arg(1));
    play = (self + 0x484u);
    if ((c.u32((menu + 0x38u)) & 0x8000u) != 0)
    {
        if (c.s32((play + 0x20u)) <= (-15))
        {
            c.put32((play + 0x20u), 15);
        }
        else
        {
            c.put32((play + 0x20u), sub(c.s32((play + 0x20u)), 1));
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A8C0u, 0x385460u, {I(c.u32((play + 0x30u))), I(c.s32((play + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
    if ((c.u32((menu + 0x38u)) & 0x2000u) != 0)
    {
        if (c.s32((play + 0x20u)) >= 15)
        {
            c.put32((play + 0x20u), (-15));
        }
        else
        {
            c.put32((play + 0x20u), add(c.s32((play + 0x20u)), 1));
        }
        if (c.u32((play + 0x30u)) != 0)
        {
            c.call(0x32A8C0u, 0x38549Cu, {I(c.u32((play + 0x30u))), I(c.s32((play + 0x20u)))}); // ADXT_SetOutBalance
        }
    }
done:
    return c.leave();
}

// cAdxTest::acxRelease (func_00385A20)
template <class Env>
bool f385A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t acx{};
    self = static_cast<uint32_t>(c.arg(0));
    acx = (self + 0x470u);
    c.call(0x380E88u, 0x385A3Cu, {I(self), I((self + 0x484u)), I(acx)}); // cAdxTest::adxtRelease
    if (c.u32((acx + 0x84u)) != 0)
    {
        c.call(0x31C900u, 0x385A50u, {I(c.u32((acx + 0x84u)))}); // MemFree
        c.put32((acx + 0x84u), 0x0u);
    }
done:
    return c.leave();
}

// ---- ntb/src/sde_dir.cpp

// sdeDir::isExt (func_003866B8)
template <class Env>
bool f3866B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t name{};
    uint32_t ext{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    name = static_cast<uint32_t>(c.arg(1));
    ext = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A93A8u, 0x3866D4u, {I(name), I(46)}); // strrchr
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x3A5678u, 0x3866E4u, {I((p + 0x1u)), I(ext)}); // strcmp
    t2 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint32_t>(t2 == 0));
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/sde_str.cpp

// SdeIssMain (func_00386D48)
template <class Env>
bool f386D48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x386D70u, 0x386D58u, {}); // SdeIssVolReset
    c.call(0x37BE98u, 0x386D60u, {}); // SdeIssReqMain
done:
    return c.leave();
}

// SdeIssVolReset (sdeIssLumpProcess)
template <class Env>
bool f386D70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sys{};
    sys = 0x76A790u;
    if ((static_cast<int32_t>(c.u16((sys + 0x22u))) & 1) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) & (-2)));
        c.call(0x37D9B0u, 0x386DA4u, {I8(1u), I16(1u)}); // SdeVoiceReset
    }
    if ((static_cast<int32_t>(c.u16((sys + 0x22u))) & 2) != 0)
    {
        c.put16((sys + 0x22u), static_cast<uint16_t>(static_cast<int32_t>(c.u16((sys + 0x22u))) & (-3)));
        c.call(0x37D9B0u, 0x386DC4u, {I8(1u), I16(2u)}); // SdeVoiceReset
    }
done:
    return c.leave();
}

// SdeStrTblGet (SdeStrTblGet)
template <class Env>
bool f386DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    int16_t req{};
    uint32_t tbl{};
    uint32_t hed{};
    int32_t result{};
    uint32_t src{};
    uint32_t pcm{};
    blk = static_cast<int16_t>(c.arg(0));
    req = static_cast<int16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    hed = (0x76E510u + static_cast<uint32_t>(blk) * 32u);
    if (static_cast<int32_t>(req) >= static_cast<int32_t>(static_cast<int16_t>(c.s32(hed))))
    {
        c.call(0x386F38u, 0x386E40u, {I16(blk), I16(req), I(tbl)}); // SdeStrTblClear
        result = (-1);
        goto done;
    }
    src = c.u32((hed + 0x4u));
    src = src + (static_cast<uint32_t>(static_cast<int32_t>(req)) * 96u);
    if ((static_cast<int32_t>(c.u16((src + 0xEu))) & 0x8000) != 0)
    {
        c.call(0x386F38u, 0x386E40u, {I16(blk), I16(req), I(tbl)}); // SdeStrTblClear
        result = (-1);
        goto done;
    }
    c.copy(tbl, src, 0x60u);
    pcm = (c.u32((hed + 0xCu)) + static_cast<uint32_t>(c.s16((tbl + 0x4u))) * 32u);
    c.put32((tbl + 0x40u), static_cast<uint32_t>(c.s32(pcm)));
    c.put32((tbl + 0x44u), c.s32((pcm + 0x4u)));
    c.put32((tbl + 0x48u), c.s32((pcm + 0x8u)));
    c.put32((tbl + 0x4Cu), c.s32((pcm + 0xCu)));
    c.put32((tbl + 0x50u), c.s32((pcm + 0x10u)));
    c.put32((tbl + 0x54u), c.s32((pcm + 0x14u)));
    c.put16(tbl, blk);
    c.put16((tbl + 0x2u), req);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrTblClear (strTblSetError)
template <class Env>
bool f386F38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t blk{};
    int16_t req{};
    uint32_t tbl{};
    blk = static_cast<int16_t>(c.arg(0));
    req = static_cast<int16_t>(c.arg(1));
    tbl = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x386F70u, {I(tbl), I(0), I(0x60u)}); // memset
    c.put16((tbl + 0x2u), req);
    c.put16(tbl, blk);
    c.put16((tbl + 0xEu), 0x8000u);
done:
    return c.leave();
}

// SdeStrPlay (SdeStrOpen)
template <class Env>
bool f386FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ch{};
    uint32_t tbl{};
    int32_t t1{};
    int32_t result{};
    uint32_t req{};
    uint32_t t2{};
    int32_t t3{};
    ch = static_cast<int16_t>(c.arg(0));
    tbl = static_cast<uint32_t>(c.arg(1));
    c.call(0x387430u, 0x386FC8u, {I16(ch)}); // SdeStrStatGet
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    if ((static_cast<int32_t>(c.u16((tbl + 0xEu))) & 0x8000) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x377998u, 0x386FE8u, {}); // SdeStrReqGet
    t2 = static_cast<uint32_t>(c.v0());
    req = t2;
    if (req == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.put16(req, 1u);
    c.call(0x377FF8u, 0x387004u, {}); // SdeSndIdGet
    t3 = static_cast<int32_t>(c.v0());
    c.put32((req + 0x4u), t3);
    c.put8((req + 0x8u), c.u8((tbl + 0x6u)));
    c.put8((req + 0x9u), 2u);
    c.put16((req + 0xAu), (-1));
    c.put16((req + 0xCu), ch);
    c.copy((req + 0x10u), tbl, 0x60u);
    result = c.s32((req + 0x4u));
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrStop (SdeStrPlay)
template <class Env>
bool f3870E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ch{};
    int32_t t1{};
    int32_t result{};
    uint32_t req{};
    uint32_t t2{};
    ch = static_cast<int16_t>(c.arg(0));
    c.call(0x387430u, 0x3870FCu, {I16(ch)}); // SdeStrStatGet
    t1 = static_cast<int32_t>(c.v0());
    if ((t1 & 8) != 0)
    {
        result = (-1);
        goto done;
    }
    c.call(0x377998u, 0x387110u, {}); // SdeStrReqGet
    t2 = static_cast<uint32_t>(c.v0());
    req = t2;
    if (req == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), 0);
    c.put8((req + 0x8u), 0x10u);
    c.put8((req + 0x9u), 2u);
    c.put16((req + 0xAu), 2);
    c.put16((req + 0xCu), ch);
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrFadeSet (SdeStrFadeSet2)
template <class Env>
bool f387270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ch{};
    int16_t end{};
    int16_t time{};
    int32_t bit{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    ch = static_cast<int16_t>(c.arg(0));
    end = static_cast<int16_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    bit = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(ch) == (-1))
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x387328u, 0x3872D4u, {I16(static_cast<int16_t>(i)), I16(end), I16(time), I(bit)}); // SdeStrFadeSetCh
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
    c.call(0x387328u, 0x387308u, {I16(ch), I16(end), I16(time), I(bit)}); // SdeStrFadeSetCh
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrFadeSetCh (strFadeSetOne)
template <class Env>
bool f387328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ch{};
    int16_t end{};
    int16_t time{};
    int32_t bit{};
    uint32_t req{};
    uint32_t t1{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    int32_t mask{};
    [[maybe_unused]] uint32_t once1{};
    ch = static_cast<int16_t>(c.arg(0));
    end = static_cast<int16_t>(c.arg(1));
    time = static_cast<int16_t>(c.arg(2));
    bit = static_cast<int32_t>(c.arg(3));
    c.call(0x377998u, 0x387360u, {}); // SdeStrReqGet
    t1 = static_cast<uint32_t>(c.v0());
    req = t1;
    if (req == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put16(req, 1u);
    c.put32((req + 0x4u), 0);
    c.put8((req + 0x8u), 0x10u);
    c.put8((req + 0x9u), 2u);
    c.put16((req + 0xAu), 0);
    c.put16((req + 0xCu), ch);
    if (((static_cast<int32_t>(time) == 0) || (static_cast<int32_t>(time) == (-1))))
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16(((req + i * 8u) + 0x22u), 0);
                c.put16(((req + i * 8u) + 0x26u), 1);
            }
            i = i + 1u;
        }
        c.put32((req + 0x40u), 0xFu);
        result = 0;
        goto done;
    }
    else
    {
        mask = 1;
        i = 0u;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 4u)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if ((bit & mask) != 0)
                {
                    c.put16(((req + i * 8u) + 0x22u), end);
                    c.put16(((req + i * 8u) + 0x26u), time);
                }
                mask = shl(mask, 1);
            }
            i = i + 1u;
        }
        c.put32((req + 0x40u), static_cast<uint32_t>(bit));
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// SdeStrStatGet (SdeStrStatusGetByWorkId)
template <class Env>
bool f387430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int16_t ch{};
    uint32_t t1{};
    int32_t result{};
    uint32_t work{};
    int32_t stat{};
    ch = static_cast<int16_t>(c.arg(0));
    c.call(0x3779D0u, 0x38744Cu, {I16(ch)}); // SdeStrReqSearch
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    work = (0x76E910u + static_cast<uint32_t>(ch) * 160u);
    if (static_cast<int32_t>(c.u16(work)) == 0)
    {
        result = 0;
        goto done;
    }
    stat = 2;
    if ((static_cast<int32_t>(c.u16(work)) & 2) != 0)
    {
        stat = stat | 4;
    }
    if ((static_cast<int32_t>(c.u16(work)) & 4) != 0)
    {
        stat = stat | 8;
    }
    if ((static_cast<int32_t>(c.u16(work)) & 16) != 0)
    {
        stat = stat | 16;
    }
    if ((static_cast<int32_t>(c.u16(work)) & 0x8000) != 0)
    {
        stat = stat | 32;
    }
    result = stat;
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
    {"func_00380048", 0x380048u, &callEntry<&f380048<kamite::native::RealEnv>>},
    {"func_00380638", 0x380638u, &callEntry<&f380638<kamite::native::RealEnv>>},
    {"func_00380678", 0x380678u, &callEntry<&f380678<kamite::native::RealEnv>>},
    {"InitObjectFull_3806D8", 0x3806D8u, &callEntry<&f3806D8<kamite::native::RealEnv>>},
    {"func_00380720", 0x380720u, &leafEntry<&f380720<kamite::native::RealEnv>>},
    {"func_003807E0", 0x3807E0u, &loopEntry<&f3807E0<kamite::native::RealEnv>>},
    {"func_00380870", 0x380870u, &leafEntry<&f380870<kamite::native::RealEnv>>},
    {"func_003808A0", 0x3808A0u, &callEntry<&f3808A0<kamite::native::RealEnv>>},
    {"func_00380AE8", 0x380AE8u, &callEntry<&f380AE8<kamite::native::RealEnv>>},
    {"func_00380D68", 0x380D68u, &callEntry<&f380D68<kamite::native::RealEnv>>},
    {"func_00380DC0", 0x380DC0u, &callEntry<&f380DC0<kamite::native::RealEnv>>},
    {"func_00380E10", 0x380E10u, &callEntry<&f380E10<kamite::native::RealEnv>>},
    {"func_00380E88", 0x380E88u, &callEntry<&f380E88<kamite::native::RealEnv>>},
    {"func_00380EB0", 0x380EB0u, &callEntry<&f380EB0<kamite::native::RealEnv>>},
    {"func_00380F10", 0x380F10u, &callEntry<&f380F10<kamite::native::RealEnv>>},
    {"MenuCtl_pollStreamAndRefresh", 0x380F80u, &callEntry<&f380F80<kamite::native::RealEnv>>},
    {"func_00381010", 0x381010u, &leafEntry<&f381010<kamite::native::RealEnv>>},
    {"func_003810F8", 0x3810F8u, &leafEntry<&f3810F8<kamite::native::RealEnv>>},
    {"AdjustRowScrollPosition", 0x381150u, &callEntry<&f381150<kamite::native::RealEnv>>},
    {"func_003812B0", 0x3812B0u, &callEntry<&f3812B0<kamite::native::RealEnv>>},
    {"func_003813C8", 0x3813C8u, &callEntry<&f3813C8<kamite::native::RealEnv>>},
    {"func_00381940", 0x381940u, &callEntry<&f381940<kamite::native::RealEnv>>},
    {"func_00381B38", 0x381B38u, &callEntry<&f381B38<kamite::native::RealEnv>>},
    {"func_00381BC8", 0x381BC8u, &callEntry<&f381BC8<kamite::native::RealEnv>>},
    {"func_00381CE0", 0x381CE0u, &callEntry<&f381CE0<kamite::native::RealEnv>>},
    {"func_00381D38", 0x381D38u, &callEntry<&f381D38<kamite::native::RealEnv>>},
    {"func_00381D60", 0x381D60u, &callEntry<&f381D60<kamite::native::RealEnv>>},
    {"func_00381DC0", 0x381DC0u, &callEntry<&f381DC0<kamite::native::RealEnv>>},
    {"func_00381E30", 0x381E30u, &leafEntry<&f381E30<kamite::native::RealEnv>>},
    {"func_00381EA0", 0x381EA0u, &callEntry<&f381EA0<kamite::native::RealEnv>>},
    {"MixChan_stepPad", 0x381F18u, &callEntry<&f381F18<kamite::native::RealEnv>>},
    {"func_003820C0", 0x3820C0u, &callEntry<&f3820C0<kamite::native::RealEnv>>},
    {"func_003821D8", 0x3821D8u, &callEntry<&f3821D8<kamite::native::RealEnv>>},
    {"func_003822D0", 0x3822D0u, &callEntry<&f3822D0<kamite::native::RealEnv>>},
    {"func_003823E0", 0x3823E0u, &callEntry<&f3823E0<kamite::native::RealEnv>>},
    {"func_00382520", 0x382520u, &loopEntry<&f382520<kamite::native::RealEnv>>},
    {"func_003825A8", 0x3825A8u, &callEntry<&f3825A8<kamite::native::RealEnv>>},
    {"MenuCtl_toggleSndMute", 0x382660u, &callEntry<&f382660<kamite::native::RealEnv>>},
    {"func_003827F0", 0x3827F0u, &loopEntry<&f3827F0<kamite::native::RealEnv>>},
    {"func_00382850", 0x382850u, &loopEntry<&f382850<kamite::native::RealEnv>>},
    {"func_00382898", 0x382898u, &callEntry<&f382898<kamite::native::RealEnv>>},
    {"func_00382D30", 0x382D30u, &callEntry<&f382D30<kamite::native::RealEnv>>},
    {"func_00382F00", 0x382F00u, &callEntry<&f382F00<kamite::native::RealEnv>>},
    {"func_00382F40", 0x382F40u, &callEntry<&f382F40<kamite::native::RealEnv>>},
    {"func_00383170", 0x383170u, &callEntry<&f383170<kamite::native::RealEnv>>},
    {"func_00383280", 0x383280u, &loopEntry<&f383280<kamite::native::RealEnv>>},
    {"func_003832C8", 0x3832C8u, &callEntry<&f3832C8<kamite::native::RealEnv>>},
    {"func_003833B0", 0x3833B0u, &callEntry<&f3833B0<kamite::native::RealEnv>>},
    {"func_003833F8", 0x3833F8u, &callEntry<&f3833F8<kamite::native::RealEnv>>},
    {"func_00383438", 0x383438u, &callEntry<&f383438<kamite::native::RealEnv>>},
    {"func_00383478", 0x383478u, &leafEntry<&f383478<kamite::native::RealEnv>>},
    {"func_00383518", 0x383518u, &callEntry<&f383518<kamite::native::RealEnv>>},
    {"func_003835A0", 0x3835A0u, &callEntry<&f3835A0<kamite::native::RealEnv>>},
    {"PhaseObj_updatePhase", 0x383690u, &callEntry<&f383690<kamite::native::RealEnv>>},
    {"func_00383708", 0x383708u, &callEntry<&f383708<kamite::native::RealEnv>>},
    {"func_003837E8", 0x3837E8u, &callEntry<&f3837E8<kamite::native::RealEnv>>},
    {"func_00383848", 0x383848u, &callEntry<&f383848<kamite::native::RealEnv>>},
    {"func_00383A20", 0x383A20u, &callEntry<&f383A20<kamite::native::RealEnv>>},
    {"func_00383B60", 0x383B60u, &callEntry<&f383B60<kamite::native::RealEnv>>},
    {"func_00383C70", 0x383C70u, &callEntry<&f383C70<kamite::native::RealEnv>>},
    {"MixChannel_isUniform", 0x383DD0u, &loopEntry<&f383DD0<kamite::native::RealEnv>>},
    {"func_00383EB0", 0x383EB0u, &callEntry<&f383EB0<kamite::native::RealEnv>>},
    {"MenuCtl2_toggleSndMute", 0x383F50u, &callEntry<&f383F50<kamite::native::RealEnv>>},
    {"MixChannel_isUniformC", 0x384138u, &loopEntry<&f384138<kamite::native::RealEnv>>},
    {"func_00384350", 0x384350u, &callEntry<&f384350<kamite::native::RealEnv>>},
    {"func_00384828", 0x384828u, &callEntry<&f384828<kamite::native::RealEnv>>},
    {"func_00384980", 0x384980u, &callEntry<&f384980<kamite::native::RealEnv>>},
    {"func_003849F8", 0x3849F8u, &callEntry<&f3849F8<kamite::native::RealEnv>>},
    {"func_00384B10", 0x384B10u, &callEntry<&f384B10<kamite::native::RealEnv>>},
    {"func_00384B98", 0x384B98u, &callEntry<&f384B98<kamite::native::RealEnv>>},
    {"MenuSndTest_printMuteRow", 0x384BC8u, &callEntry<&f384BC8<kamite::native::RealEnv>>},
    {"UpdateChildAndFreeSoundHandle", 0x384C60u, &callEntry<&f384C60<kamite::native::RealEnv>>},
    {"func_00384CA0", 0x384CA0u, &callEntry<&f384CA0<kamite::native::RealEnv>>},
    {"func_00384EC8", 0x384EC8u, &callEntry<&f384EC8<kamite::native::RealEnv>>},
    {"func_00384FA8", 0x384FA8u, &callEntry<&f384FA8<kamite::native::RealEnv>>},
    {"StateObj_runStep", 0x385030u, &callEntry<&f385030<kamite::native::RealEnv>>},
    {"func_00385078", 0x385078u, &callEntry<&f385078<kamite::native::RealEnv>>},
    {"func_00385138", 0x385138u, &callEntry<&f385138<kamite::native::RealEnv>>},
    {"func_00385308", 0x385308u, &callEntry<&f385308<kamite::native::RealEnv>>},
    {"func_00385410", 0x385410u, &callEntry<&f385410<kamite::native::RealEnv>>},
    {"func_00385A20", 0x385A20u, &callEntry<&f385A20<kamite::native::RealEnv>>},
    {"func_003866B8", 0x3866B8u, &callEntry<&f3866B8<kamite::native::RealEnv>>},
    {"func_00386D48", 0x386D48u, &callEntry<&f386D48<kamite::native::RealEnv>>},
    {"sdeIssLumpProcess", 0x386D70u, &callEntry<&f386D70<kamite::native::RealEnv>>},
    {"SdeStrTblGet", 0x386DE0u, &callEntry<&f386DE0<kamite::native::RealEnv>>},
    {"strTblSetError", 0x386F38u, &callEntry<&f386F38<kamite::native::RealEnv>>},
    {"SdeStrOpen", 0x386FA0u, &callEntry<&f386FA0<kamite::native::RealEnv>>},
    {"SdeStrPlay", 0x3870E0u, &callEntry<&f3870E0<kamite::native::RealEnv>>},
    {"SdeStrFadeSet2", 0x387270u, &callEntry<&f387270<kamite::native::RealEnv>>},
    {"strFadeSetOne", 0x387328u, &callEntry<&f387328<kamite::native::RealEnv>>},
    {"SdeStrStatusGetByWorkId", 0x387430u, &callEntry<&f387430<kamite::native::RealEnv>>},
    {"Tramp_flush__7ostream_3892C0", 0x3892C0u, &callEntry<&f3892C0<kamite::native::RealEnv>>},
    {"_skip_ws__7istream", 0x389398u, &callEntry<&f389398<kamite::native::RealEnv>>},
    {"func_00389470", 0x389470u, &leafEntry<&f389470<kamite::native::RealEnv>>},
    {"func_00389478", 0x389478u, &leafEntry<&f389478<kamite::native::RealEnv>>},
    {"func_00389480", 0x389480u, &leafEntry<&f389480<kamite::native::RealEnv>>},
    {"func_00389488", 0x389488u, &leafEntry<&f389488<kamite::native::RealEnv>>},
    {"skip__7istreami", 0x389770u, &leafEntry<&f389770<kamite::native::RealEnv>>},
    {"func_003897A8", 0x3897A8u, &leafEntry<&f3897A8<kamite::native::RealEnv>>},
    {"func_003897C8", 0x3897C8u, &leafEntry<&f3897C8<kamite::native::RealEnv>>},
    {"func_003897E8", 0x3897E8u, &leafEntry<&f3897E8<kamite::native::RealEnv>>},
    {"Tramp___as__22_IO_ostream_withassignR7ostream_389808", 0x389808u, &callEntry<&f389808<kamite::native::RealEnv>>},
    {"_IO_ostream_withassign__tf", 0x389828u, &callEntry<&f389828<kamite::native::RealEnv>>},
    {"Tramp___as__22_IO_istream_withassignR7istream_389960", 0x389960u, &callEntry<&f389960<kamite::native::RealEnv>>},
    {"_IO_istream_withassign__tf", 0x389980u, &callEntry<&f389980<kamite::native::RealEnv>>},
    {"func_00389D50", 0x389D50u, &callEntry<&f389D50<kamite::native::RealEnv>>},
    {"func_00389D70", 0x389D70u, &callEntry<&f389D70<kamite::native::RealEnv>>},
    {"func_00389DA0", 0x389DA0u, &callEntry<&f389DA0<kamite::native::RealEnv>>},
    {"func_00389DC0", 0x389DC0u, &callEntry<&f389DC0<kamite::native::RealEnv>>},
    {"func_00389DE0", 0x389DE0u, &callEntry<&f389DE0<kamite::native::RealEnv>>},
    {"func_00389E00", 0x389E00u, &callEntry<&f389E00<kamite::native::RealEnv>>},
    {"func_00389E20", 0x389E20u, &leafEntry<&f389E20<kamite::native::RealEnv>>},
    {"func_00389F30", 0x389F30u, &leafEntry<&f389F30<kamite::native::RealEnv>>},
    {"func_00389FD8", 0x389FD8u, &leafEntry<&f389FD8<kamite::native::RealEnv>>},
    {"Tramp_read__7istreamPci_38A178", 0x38A178u, &callEntry<&f38A178<kamite::native::RealEnv>>},
    {"Tramp_read__7istreamPci_38A198", 0x38A198u, &callEntry<&f38A198<kamite::native::RealEnv>>},
    {"Tramp_read__7istreamPci_38A1B8", 0x38A1B8u, &callEntry<&f38A1B8<kamite::native::RealEnv>>},
    {"func_0038A1D8", 0x38A1D8u, &callEntry<&f38A1D8<kamite::native::RealEnv>>},
    {"Forward38AA60_38A1F8", 0x38A1F8u, &callEntry<&f38A1F8<kamite::native::RealEnv>>},
    {"func_0038A218", 0x38A218u, &callEntry<&f38A218<kamite::native::RealEnv>>},
    {"func_0038A238", 0x38A238u, &callEntry<&f38A238<kamite::native::RealEnv>>},
    {"func_0038A258", 0x38A258u, &callEntry<&f38A258<kamite::native::RealEnv>>},
    {"Forward38AA60_38A278", 0x38A278u, &callEntry<&f38A278<kamite::native::RealEnv>>},
    {"istream__tf", 0x38A340u, &callEntry<&f38A340<kamite::native::RealEnv>>},
    {"func_0038A438", 0x38A438u, &leafEntry<&f38A438<kamite::native::RealEnv>>},
    {"func_0038A448", 0x38A448u, &callEntry<&f38A448<kamite::native::RealEnv>>},
    {"__ls__7ostreamPFR7ostream_R7ostream", 0x38A478u, &callEntry<&f38A478<kamite::native::RealEnv>>},
    {"Tramp___ls__7ostreamd_38A498", 0x38A498u, &callEntry<&f38A498<kamite::native::RealEnv>>},
    {"func_0038A4B8", 0x38A4B8u, &callEntry<&f38A4B8<kamite::native::RealEnv>>},
    {"func_0038A4E8", 0x38A4E8u, &callEntry<&f38A4E8<kamite::native::RealEnv>>},
    {"Forward388A00_38A528", 0x38A528u, &callEntry<&f38A528<kamite::native::RealEnv>>},
    {"Tramp_ostream___ls_38A548", 0x38A548u, &callEntry<&f38A548<kamite::native::RealEnv>>},
    {"Tramp_ostream___ls_38A568", 0x38A568u, &callEntry<&f38A568<kamite::native::RealEnv>>},
    {"func_0038A588", 0x38A588u, &callEntry<&f38A588<kamite::native::RealEnv>>},
    {"func_0038A5A8", 0x38A5A8u, &callEntry<&f38A5A8<kamite::native::RealEnv>>},
    {"Tramp_write__7ostreamPCci_38A5C8", 0x38A5C8u, &callEntry<&f38A5C8<kamite::native::RealEnv>>},
    {"Tramp_write__7ostreamPCci_38A5E8", 0x38A5E8u, &callEntry<&f38A5E8<kamite::native::RealEnv>>},
    {"Tramp_write__7ostreamPCci_38A608", 0x38A608u, &callEntry<&f38A608<kamite::native::RealEnv>>},
    {"func_0038A628", 0x38A628u, &callEntry<&f38A628<kamite::native::RealEnv>>},
    {"func_0038A660", 0x38A660u, &callEntry<&f38A660<kamite::native::RealEnv>>},
    {"func_0038A698", 0x38A698u, &callEntry<&f38A698<kamite::native::RealEnv>>},
    {"ostream__tf", 0x38A7E0u, &callEntry<&f38A7E0<kamite::native::RealEnv>>},
    {"Tramp__IO_un_link_38B030", 0x38B030u, &callEntry<&f38B030<kamite::native::RealEnv>>},
    {"Tramp__IO_link_in_38B050", 0x38B050u, &callEntry<&f38B050<kamite::native::RealEnv>>},
    {"func_0038B070", 0x38B070u, &callEntry<&f38B070<kamite::native::RealEnv>>},
    {"func_0038B090", 0x38B090u, &callEntry<&f38B090<kamite::native::RealEnv>>},
    {"func_0038B0D8", 0x38B0D8u, &leafEntry<&f38B0D8<kamite::native::RealEnv>>},
    {"func_0038B0E0", 0x38B0E0u, &callEntry<&f38B0E0<kamite::native::RealEnv>>},
    {"func_0038B100", 0x38B100u, &leafEntry<&f38B100<kamite::native::RealEnv>>},
    {"func_0038B1F0", 0x38B1F0u, &leafEntry<&f38B1F0<kamite::native::RealEnv>>},
    {"func_0038B1F8", 0x38B1F8u, &callEntry<&f38B1F8<kamite::native::RealEnv>>},
    {"func_0038B328", 0x38B328u, &callEntry<&f38B328<kamite::native::RealEnv>>},
    {"setb__9streambufPcT1i", 0x38B348u, &callEntry<&f38B348<kamite::native::RealEnv>>},
    {"Tramp__IO_default_doallocate_38B368", 0x38B368u, &callEntry<&f38B368<kamite::native::RealEnv>>},
    {"doallocbuf__9streambuf", 0x38B388u, &callEntry<&f38B388<kamite::native::RealEnv>>},
    {"func_0038B438", 0x38B438u, &leafEntry<&f38B438<kamite::native::RealEnv>>},
    {"func_0038B440", 0x38B440u, &callEntry<&f38B440<kamite::native::RealEnv>>},
    {"sputbackc__9streambufc", 0x38B460u, &callEntry<&f38B460<kamite::native::RealEnv>>},
    {"Tramp__IO_sungetc_38B480", 0x38B480u, &callEntry<&f38B480<kamite::native::RealEnv>>},
    {"func_0038B4E0", 0x38B4E0u, &leafEntry<&f38B4E0<kamite::native::RealEnv>>},
    {"Tramp__IO_flush_all_38B4F0", 0x38B4F0u, &callEntry<&f38B4F0<kamite::native::RealEnv>>},
    {"Tramp__IO_flush_all_linebuffered_38B510", 0x38B510u, &callEntry<&f38B510<kamite::native::RealEnv>>},
    {"func_0038B530", 0x38B530u, &callEntry<&f38B530<kamite::native::RealEnv>>},
    {"func_0038B558", 0x38B558u, &leafEntry<&f38B558<kamite::native::RealEnv>>},
    {"func_0038B560", 0x38B560u, &leafEntry<&f38B560<kamite::native::RealEnv>>},
    {"func_0038B568", 0x38B568u, &leafEntry<&f38B568<kamite::native::RealEnv>>},
    {"func_0038B570", 0x38B570u, &leafEntry<&f38B570<kamite::native::RealEnv>>},
    {"func_0038B578", 0x38B578u, &callEntry<&f38B578<kamite::native::RealEnv>>},
    {"func_0038B5E8", 0x38B5E8u, &callEntry<&f38B5E8<kamite::native::RealEnv>>},
    {"Tramp__IO_marker_delta_38B608", 0x38B608u, &callEntry<&f38B608<kamite::native::RealEnv>>},
    {"func_0038B628", 0x38B628u, &callEntry<&f38B628<kamite::native::RealEnv>>},
    {"func_0038B648", 0x38B648u, &callEntry<&f38B648<kamite::native::RealEnv>>},
    {"func_0038B668", 0x38B668u, &leafEntry<&f38B668<kamite::native::RealEnv>>},
    {"func_0038B680", 0x38B680u, &leafEntry<&f38B680<kamite::native::RealEnv>>},
    {"is_open__3ios", 0x38B698u, &leafEntry<&f38B698<kamite::native::RealEnv>>},
    {"func_0038B6C0", 0x38B6C0u, &callEntry<&f38B6C0<kamite::native::RealEnv>>},
    {"func_0038B6E0", 0x38B6E0u, &leafEntry<&f38B6E0<kamite::native::RealEnv>>},
    {"init__3iosP9streambufP7ostream", 0x38B7A8u, &leafEntry<&f38B7A8<kamite::native::RealEnv>>},
    {"func_0038B7F0", 0x38B7F0u, &leafEntry<&f38B7F0<kamite::native::RealEnv>>},
    {"cur_ptr__7filebuf", 0x38B810u, &leafEntry<&f38B810<kamite::native::RealEnv>>},
    {"is_reading__7filebuf", 0x38B858u, &leafEntry<&f38B858<kamite::native::RealEnv>>},
    {"Obj38B8_GetSignedField38_OrMinus1", 0x38B888u, &leafEntry<&f38B888<kamite::native::RealEnv>>},
    {"Obj38B8_IsField38_NonNegative", 0x38B8A0u, &leafEntry<&f38B8A0<kamite::native::RealEnv>>},
    {"stossc__9streambuf", 0x38B900u, &leafEntry<&f38B900<kamite::native::RealEnv>>},
    {"func_0038B9F0", 0x38B9F0u, &callEntry<&f38B9F0<kamite::native::RealEnv>>},
    {"sputc__9streambufi", 0x38BA10u, &callEntry<&f38BA10<kamite::native::RealEnv>>},
    {"sgetn__9streambufPcl", 0x38BA38u, &callEntry<&f38BA38<kamite::native::RealEnv>>},
    {"func_0038BA68", 0x38BA68u, &callEntry<&f38BA68<kamite::native::RealEnv>>},
    {"sputn__9streambufPCcl", 0x38BA88u, &callEntry<&f38BA88<kamite::native::RealEnv>>},
    {"Obj38B8_GetField14MinusField10", 0x38BAB0u, &leafEntry<&f38BAB0<kamite::native::RealEnv>>},
    {"Obj38B8_GetField8MinusField4", 0x38BAC0u, &leafEntry<&f38BAC0<kamite::native::RealEnv>>},
    {"allocate__9streambuf", 0x38BAF8u, &callEntry<&f38BAF8<kamite::native::RealEnv>>},
    {"func_0038BB48", 0x38BB48u, &leafEntry<&f38BB48<kamite::native::RealEnv>>},
    {"func_0038BB70", 0x38BB70u, &leafEntry<&f38BB70<kamite::native::RealEnv>>},
    {"Obj38B8_GetFlag0_Bit9", 0x38BB98u, &leafEntry<&f38BB98<kamite::native::RealEnv>>},
    {"Obj38B8_GetFlag0_Bit1", 0x38BBA8u, &leafEntry<&f38BBA8<kamite::native::RealEnv>>},
    {"func_0038BBB8", 0x38BBB8u, &callEntry<&f38BBB8<kamite::native::RealEnv>>},
    {"func_0038BBD8", 0x38BBD8u, &callEntry<&f38BBD8<kamite::native::RealEnv>>},
    {"Obj38B8_GetFlag0_Mask800", 0x38BBF8u, &leafEntry<&f38BBF8<kamite::native::RealEnv>>},
    {"Obj38B8_IsField30_NonZero", 0x38BC08u, &leafEntry<&f38BC08<kamite::native::RealEnv>>},
    {"Obj38B8_IsField24_NonZero", 0x38BC18u, &leafEntry<&f38BC18<kamite::native::RealEnv>>},
    {"Obj38B8_GetField2C", 0x38BC28u, &leafEntry<&f38BC28<kamite::native::RealEnv>>},
    {"Obj38B8_GetField24", 0x38BC30u, &leafEntry<&f38BC30<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_8_2C", 0x38BC38u, &leafEntry<&f38BC38<kamite::native::RealEnv>>},
    {"Obj38B8_GetField28", 0x38BC58u, &leafEntry<&f38BC58<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_C_24", 0x38BC60u, &leafEntry<&f38BC60<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_2C_8", 0x38BC80u, &leafEntry<&f38BC80<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_24_C", 0x38BCA0u, &leafEntry<&f38BCA0<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Mask", 0x38BCC0u, &leafEntry<&f38BCC0<kamite::native::RealEnv>>},
    {"Obj38B8_GetPtrField4B", 0x38BCD0u, &leafEntry<&f38BCD0<kamite::native::RealEnv>>},
    {"setg__9streambufPcT1T1", 0x38BCD8u, &callEntry<&f38BCD8<kamite::native::RealEnv>>},
    {"func_0038BD40", 0x38BD40u, &leafEntry<&f38BD40<kamite::native::RealEnv>>},
    {"Obj38B8_AddField14", 0x38BD50u, &leafEntry<&f38BD50<kamite::native::RealEnv>>},
    {"gbump__9streambufi", 0x38BD60u, &leafEntry<&f38BD60<kamite::native::RealEnv>>},
    {"Obj38B8_MaskedSetField0", 0x38BD90u, &leafEntry<&f38BD90<kamite::native::RealEnv>>},
    {"Obj38B8_OrField0", 0x38BDB0u, &leafEntry<&f38BDB0<kamite::native::RealEnv>>},
    {"Obj38B8_ExchangeField0", 0x38BDC0u, &leafEntry<&f38BDC0<kamite::native::RealEnv>>},
    {"Obj38B8_GetField0", 0x38BDD0u, &leafEntry<&f38BDD0<kamite::native::RealEnv>>},
    {"Obj38B8_WriteByteAndAdvance14", 0x38BDD8u, &leafEntry<&f38BDD8<kamite::native::RealEnv>>},
    {"Obj38B8_GetField20MinusField1C", 0x38BDF0u, &leafEntry<&f38BDF0<kamite::native::RealEnv>>},
    {"Obj38B8_GetField20", 0x38BE00u, &leafEntry<&f38BE00<kamite::native::RealEnv>>},
    {"Obj38B8_GetField1C", 0x38BE08u, &leafEntry<&f38BE08<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_C_24_v2", 0x38BE10u, &leafEntry<&f38BE10<kamite::native::RealEnv>>},
    {"Obj38B8_GetField10", 0x38BE30u, &leafEntry<&f38BE30<kamite::native::RealEnv>>},
    {"Obj38B8_GetField18", 0x38BE38u, &leafEntry<&f38BE38<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_2C_8_v2", 0x38BE40u, &leafEntry<&f38BE40<kamite::native::RealEnv>>},
    {"Obj38B8_GetField14", 0x38BE60u, &leafEntry<&f38BE60<kamite::native::RealEnv>>},
    {"Obj38B8_GetMode100Or_24_4", 0x38BE68u, &leafEntry<&f38BE68<kamite::native::RealEnv>>},
    {"Obj38B8_GetPtrField34", 0x38BE88u, &leafEntry<&f38BE88<kamite::native::RealEnv>>},
    {"Obj38B8_GetPtrField50", 0x38BE90u, &leafEntry<&f38BE90<kamite::native::RealEnv>>},
    {"Obj38B8_ReturnOne", 0x38BEE8u, &leafEntry<&f38BEE8<kamite::native::RealEnv>>},
    {"Obj38B8_SetField8", 0x38BEF0u, &leafEntry<&f38BEF0<kamite::native::RealEnv>>},
    {"Obj38B8_GetSelfPtr", 0x38BEF8u, &leafEntry<&f38BEF8<kamite::native::RealEnv>>},
    {"Obj38B8_AndNotByte1A", 0x38BF00u, &leafEntry<&f38BF00<kamite::native::RealEnv>>},
    {"sync_with_stdio__3iosi_38BF18", 0x38BF18u, &callEntry<&f38BF18<kamite::native::RealEnv>>},
    {"func_0038BF38", 0x38BF38u, &leafEntry<&f38BF38<kamite::native::RealEnv>>},
    {"Obj38B8_GetField0_v2", 0x38BF50u, &leafEntry<&f38BF50<kamite::native::RealEnv>>},
    {"Obj38B8_SetByte1B", 0x38BF58u, &leafEntry<&f38BF58<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1B", 0x38BF60u, &leafEntry<&f38BF60<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask6", 0x38BF68u, &leafEntry<&f38BF68<kamite::native::RealEnv>>},
    {"func_0038BF78", 0x38BF78u, &leafEntry<&f38BF78<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A", 0x38BF90u, &leafEntry<&f38BF90<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask4", 0x38BF98u, &leafEntry<&f38BF98<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask6_v2", 0x38BFA8u, &leafEntry<&f38BFA8<kamite::native::RealEnv>>},
    {"Obj38B8_GetByte1A_Mask1", 0x38BFB8u, &leafEntry<&f38BFB8<kamite::native::RealEnv>>},
    {"Obj38B8_IsByte1A_Zero", 0x38BFC8u, &leafEntry<&f38BFC8<kamite::native::RealEnv>>},
    {"Obj38B8_OrByte1A", 0x38BFD8u, &leafEntry<&f38BFD8<kamite::native::RealEnv>>},
    {"Obj38B8_OrByte1A_v2", 0x38BFE8u, &leafEntry<&f38BFE8<kamite::native::RealEnv>>},
    {"func_0038C010", 0x38C010u, &leafEntry<&f38C010<kamite::native::RealEnv>>},
    {"func_0038C018", 0x38C018u, &leafEntry<&f38C018<kamite::native::RealEnv>>},
    {"func_0038C028", 0x38C028u, &leafEntry<&f38C028<kamite::native::RealEnv>>},
    {"func_0038C030", 0x38C030u, &leafEntry<&f38C030<kamite::native::RealEnv>>},
    {"setf__3iosUlUl", 0x38C048u, &leafEntry<&f38C048<kamite::native::RealEnv>>},
    {"func_0038C068", 0x38C068u, &leafEntry<&f38C068<kamite::native::RealEnv>>},
    {"func_0038C088", 0x38C088u, &leafEntry<&f38C088<kamite::native::RealEnv>>},
    {"func_0038C090", 0x38C090u, &leafEntry<&f38C090<kamite::native::RealEnv>>},
    {"func_0038C0A0", 0x38C0A0u, &leafEntry<&f38C0A0<kamite::native::RealEnv>>},
    {"func_0038C0A8", 0x38C0A8u, &leafEntry<&f38C0A8<kamite::native::RealEnv>>},
    {"func_0038C0B8", 0x38C0B8u, &leafEntry<&f38C0B8<kamite::native::RealEnv>>},
    {"func_0038C0C0", 0x38C0C0u, &leafEntry<&f38C0C0<kamite::native::RealEnv>>},
    {"func_0038C0D0", 0x38C0D0u, &leafEntry<&f38C0D0<kamite::native::RealEnv>>},
    {"_ios_fields__tf", 0x38C128u, &callEntry<&f38C128<kamite::native::RealEnv>>},
    {"_IO_FILE__tf", 0x38C168u, &callEntry<&f38C168<kamite::native::RealEnv>>},
    {"_IO_un_link", 0x38C1A8u, &loopEntry<&f38C1A8<kamite::native::RealEnv>>},
    {"_IO_link_in", 0x38C208u, &leafEntry<&f38C208<kamite::native::RealEnv>>},
    {"_IO_switch_to_main_get_area", 0x38C280u, &leafEntry<&f38C280<kamite::native::RealEnv>>},
    {"_IO_switch_to_backup_area", 0x38C2B8u, &leafEntry<&f38C2B8<kamite::native::RealEnv>>},
    {"_IO_free_backup_area", 0x38C3A0u, &callEntry<&f38C3A0<kamite::native::RealEnv>>},
    {"func_0038C3F0", 0x38C3F0u, &callEntry<&f38C3F0<kamite::native::RealEnv>>},
    {"save_for_backup", 0x38C418u, &callEntry<&f38C418<kamite::native::RealEnv>>},
    {"__underflow", 0x38C5B8u, &callEntry<&f38C5B8<kamite::native::RealEnv>>},
    {"func_0038C688", 0x38C688u, &callEntry<&f38C688<kamite::native::RealEnv>>},
    {"func_0038C768", 0x38C768u, &callEntry<&f38C768<kamite::native::RealEnv>>},
    {"func_0038C7F0", 0x38C7F0u, &callEntry<&f38C7F0<kamite::native::RealEnv>>},
    {"_IO_default_uflow", 0x38C860u, &callEntry<&f38C860<kamite::native::RealEnv>>},
    {"_IO_default_xsputn", 0x38C8B0u, &callEntry<&f38C8B0<kamite::native::RealEnv>>},
    {"_IO_sgetn", 0x38C9E8u, &callEntry<&f38C9E8<kamite::native::RealEnv>>},
    {"_IO_default_xsgetn", 0x38CA10u, &callEntry<&f38CA10<kamite::native::RealEnv>>},
    {"_IO_default_setbuf", 0x38CB28u, &callEntry<&f38CB28<kamite::native::RealEnv>>},
    {"_IO_default_doallocate", 0x38CBF0u, &callEntry<&f38CBF0<kamite::native::RealEnv>>},
    {"_IO_init", 0x38CC40u, &leafEntry<&f38CC40<kamite::native::RealEnv>>},
    {"func_0038CC88", 0x38CC88u, &callEntry<&f38CC88<kamite::native::RealEnv>>},
    {"_IO_adjust_column", 0x38CE10u, &loopEntry<&f38CE10<kamite::native::RealEnv>>},
    {"_IO_flush_all_linebuffered", 0x38CED8u, &callEntry<&f38CED8<kamite::native::RealEnv>>},
    {"_IO_unbuffer_all", 0x38CF40u, &callEntry<&f38CF40<kamite::native::RealEnv>>},
    {"func_0038CFA0", 0x38CFA0u, &callEntry<&f38CFA0<kamite::native::RealEnv>>},
    {"_IO_init_marker", 0x38CFC0u, &callEntry<&f38CFC0<kamite::native::RealEnv>>},
    {"func_0038D070", 0x38D070u, &leafEntry<&f38D070<kamite::native::RealEnv>>},
    {"_IO_marker_delta", 0x38D080u, &leafEntry<&f38D080<kamite::native::RealEnv>>},
    {"func_0038D0B8", 0x38D0B8u, &callEntry<&f38D0B8<kamite::native::RealEnv>>},
    {"func_0038D140", 0x38D140u, &leafEntry<&f38D140<kamite::native::RealEnv>>},
    {"func_0038E030", 0x38E030u, &loopEntry<&f38E030<kamite::native::RealEnv>>},
    {"_IO_getline_info", 0x38E258u, &callEntry<&f38E258<kamite::native::RealEnv>>},
    {"_IO_seekoff", 0x38E3F0u, &callEntry<&f38E3F0<kamite::native::RealEnv>>},
    {"_IO_seekpos", 0x38E490u, &callEntry<&f38E490<kamite::native::RealEnv>>},
    {"func_0038EAB0", 0x38EAB0u, &callEntry<&f38EAB0<kamite::native::RealEnv>>},
    {"_IO_getc", 0x38EAE0u, &callEntry<&f38EAE0<kamite::native::RealEnv>>},
    {"_IO_putc", 0x38EB28u, &callEntry<&f38EB28<kamite::native::RealEnv>>},
    {"Tramp__IO_file_init_38EB78", 0x38EB78u, &callEntry<&f38EB78<kamite::native::RealEnv>>},
    {"func_0038EF20", 0x38EF20u, &callEntry<&f38EF20<kamite::native::RealEnv>>},
    {"func_0038EF40", 0x38EF40u, &callEntry<&f38EF40<kamite::native::RealEnv>>},
    {"Tramp__IO_file_doallocate_38EF80", 0x38EF80u, &callEntry<&f38EF80<kamite::native::RealEnv>>},
    {"overflow__7filebufi", 0x38EFA0u, &callEntry<&f38EFA0<kamite::native::RealEnv>>},
    {"func_0038EFC0", 0x38EFC0u, &callEntry<&f38EFC0<kamite::native::RealEnv>>},
    {"Tramp__IO_file_sync_38EFE0", 0x38EFE0u, &callEntry<&f38EFE0<kamite::native::RealEnv>>},
    {"func_0038F000", 0x38F000u, &callEntry<&f38F000<kamite::native::RealEnv>>},
    {"close__7filebuf", 0x38F020u, &callEntry<&f38F020<kamite::native::RealEnv>>},
    {"func_0038F050", 0x38F050u, &callEntry<&f38F050<kamite::native::RealEnv>>},
    {"func_0038F070", 0x38F070u, &callEntry<&f38F070<kamite::native::RealEnv>>},
    {"func_0038F090", 0x38F090u, &callEntry<&f38F090<kamite::native::RealEnv>>},
    {"func_0038F0B0", 0x38F0B0u, &callEntry<&f38F0B0<kamite::native::RealEnv>>},
    {"func_0038F0D0", 0x38F0D0u, &callEntry<&f38F0D0<kamite::native::RealEnv>>},
    {"func_0038F120", 0x38F120u, &callEntry<&f38F120<kamite::native::RealEnv>>},
    {"Binit", 0x38F4C0u, &leafEntry<&f38F4C0<kamite::native::RealEnv>>},
    {"Balloc", 0x38F4E8u, &callEntry<&f38F4E8<kamite::native::RealEnv>>},
    {"Bfree_38F548", 0x38F548u, &leafEntry<&f38F548<kamite::native::RealEnv>>},
    {"Bcopy", 0x38F570u, &loopEntry<&f38F570<kamite::native::RealEnv>>},
    {"Brealloc", 0x38F5B8u, &callEntry<&f38F5B8<kamite::native::RealEnv>>},
    {"multadd", 0x38F630u, &callEntry<&f38F630<kamite::native::RealEnv>>},
    {"func_0038F700", 0x38F700u, &callEntry<&f38F700<kamite::native::RealEnv>>},
    {"hi0bits", 0x38F838u, &leafEntry<&f38F838<kamite::native::RealEnv>>},
    {"lo0bits", 0x38F8C0u, &leafEntry<&f38F8C0<kamite::native::RealEnv>>},
    {"_i2b", 0x38F980u, &callEntry<&f38F980<kamite::native::RealEnv>>},
    {"pow5mult", 0x38FBF0u, &callEntry<&f38FBF0<kamite::native::RealEnv>>},
    {"cmp", 0x38FDE8u, &loopEntry<&f38FDE8<kamite::native::RealEnv>>},
    {"diff_38FE50", 0x38FE50u, &callEntry<&f38FE50<kamite::native::RealEnv>>},
};
}
