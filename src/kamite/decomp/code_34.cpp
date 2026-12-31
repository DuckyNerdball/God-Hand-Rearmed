// Written by tools/decomp (decomp.h): the decomp's C at 0x340000 to 0x34FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00340128.c

// func_00340128
template <class Env>
bool f340128(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dtr{};
    int32_t result{};
    dtr = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s8((dtr + 0x1u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00340130.c

// DTR_ExecServer
template <class Env>
bool f340130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    slot = 0x3EBC20u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (((static_cast<int32_t>(c.s8((slot + 0x1u))) == 1) && (static_cast<int32_t>(c.s8((slot + 0x2u))) == static_cast<int32_t>(c.s8((slot + 0x1u))))))
            {
                c.call(0x3B0040u, 0x340178u, {I(c.s32((slot + 0x2Cu)))}); // SifDmaStat
                t1 = static_cast<int32_t>(c.v0());
                if (t1 >= 0)
                {
                    goto done;
                }
            }
        }
        i = add(i, 1);
        slot = slot + 64u;
    }
    slot = 0x3EBC20u;
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (static_cast<int32_t>(c.s8(slot)) == 1)
            {
                c.call(0x33FDC0u, 0x3401B4u, {I(slot)}); // DTR_ExecHndl
            }
        }
        i = add(i, 1);
        slot = slot + 64u;
    }
    c.tail(0x332778u, {}); // func_00332778
done:
    return c.leave();
}

// ---- src/cod/003401f0.c

// DTR_Create
template <class Env>
bool f3401F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t dst{};
    uint32_t dtr{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    src = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    c.call(0x3389F8u, 0x340214u, {}); // Forward33B658_3389F8
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 32)) break;
        {
            dtr = (0x3EBC20u + static_cast<uint32_t>(i) * 64u);
            if (static_cast<int32_t>(c.s8(dtr)) == 0)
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
        c.call(0x3260C8u, 0x340274u, {I(0x456B00u), I(i), I(32)}); // ADXPS2_PrintfErr
        dtr = 0x0u;
    }
    else
    {
        c.call(0x3A52F0u, 0x340290u, {I(dtr), I(0), I(0x40u)}); // memset
        c.put8((dtr + 0x1u), 0);
        c.put32((dtr + 0x38u), 64);
        c.put32((dtr + 0x4u), src);
        c.put32((dtr + 0x8u), dst);
        c.put8((dtr + 0x2u), 0);
        c.put32((dtr + 0x30u), 1);
        c.put8(dtr, 1);
        c.put32((dtr + 0x34u), 0);
    }
    c.call(0x338A10u, 0x3402BCu, {}); // Forward33B670_338A10
    result = dtr;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033af28.c

// DTR_Destroy
template <class Env>
bool f3402E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dtr{};
    dtr = static_cast<uint32_t>(c.arg(0));
    c.call(0x3389F8u, 0x3402F4u, {}); // Forward33B658_3389F8
    c.put8(dtr, 0);
    c.tail(0x338A10u, {}); // Forward33B670_338A10
done:
    return c.leave();
}

// ---- src/cod/00340308.c

// DTR_Start
template <class Env>
bool f340308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dtr{};
    dtr = static_cast<uint32_t>(c.arg(0));
    c.put8((dtr + 0x1u), 1);
    c.put32((dtr + 0x3Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/00340318.c

// DTR_Stop
template <class Env>
bool f340318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dtr{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    dtr = static_cast<uint32_t>(c.arg(0));
    c.put8((dtr + 0x1u), 0);
    if (static_cast<int32_t>(c.s8((dtr + 0x2u))) == 1)
    {
        once0 = 0u;
        for (;;)
        {
            c.call(0x3B0040u, 0x340350u, {I(c.s32((dtr + 0x2Cu)))}); // SifDmaStat
            t1 = static_cast<int32_t>(c.v0());
            if (!(t1 >= 0)) break;
            c.loop();
            {
            }
        }
        c.callAt(c.u32((c.u32(c.u32((dtr + 0x4u))) + 0x20u)), 0x340374u, {I(c.u32((dtr + 0x4u))), I(0), I((dtr + 0xCu))});
        c.put32((dtr + 0xCu), 0x0u);
        c.put32((dtr + 0x10u), 0);
        c.callAt(c.u32((c.u32(c.u32((dtr + 0x8u))) + 0x20u)), 0x340394u, {I(c.u32((dtr + 0x8u))), I(1), I((dtr + 0x14u))});
        c.put32((dtr + 0x14u), 0x0u);
        c.put8((dtr + 0x2u), 0);
        c.put32((dtr + 0x18u), 0);
        c.put32((dtr + 0x3Cu), add(c.s32((dtr + 0x3Cu)), c.s32((dtr + 0x10u))));
    }
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward33B658_3403C8
template <class Env>
bool f3403C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Forward33B670_3403E0
template <class Env>
bool f3403E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ---- src/cod/00328e38.c

// PL2ENC_SetCbErr
template <class Env>
bool f3403F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fn{};
    int32_t obj{};
    fn = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<int32_t>(c.arg(1));
    c.call(0x3403C8u, 0x340414u, {}); // Forward33B658_3403C8
    c.call(0x340438u, 0x340420u, {I(fn), I(obj)}); // Obj0000_Set_D_003EC454_D_003EC458_340438
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003EC454_D_003EC458_340438
template <class Env>
bool f340438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t func{};
    int32_t obj{};
    func = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<int32_t>(c.arg(1));
    c.put32(0x3EC454u, func);
    c.put32(0x3EC458u, obj);
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00340450
template <class Env>
bool f340450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.u32(0x3EC454u) != 0)
    {
        c.callAt(c.u32(0x3EC454u), 0x340474u, {I(c.s32(0x3EC458u)), I(a0)});
    }
done:
    return c.leave();
}

// ---- src/cod/00322f58.c

// PL2ENC_Init
template <class Env>
bool f340480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3403C8u, 0x340494u, {}); // Forward33B658_3403C8
    c.call(0x3404B0u, 0x34049Cu, {I(a0)}); // func_003404B0
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// PL2ENC_Finish
template <class Env>
bool f3404F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3403C8u, 0x340504u, {}); // Forward33B658_3403C8
    c.call(0x340520u, 0x34050Cu, {I(a0)}); // Obj0000_PreDec_D_003EC450_340520
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_PreDec_D_003EC450_340520
template <class Env>
bool f340520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    t1 = sub(c.s32(0x3EC450u), 1);
    c.put32(0x3EC450u, t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323618.c

// func_00340538
template <class Env>
bool f340538(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t buf{};
    int32_t size{};
    int32_t s0{};
    int32_t s1{};
    uint32_t r{};
    uint32_t t1{};
    uint32_t result{};
    buf = static_cast<int32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    s0 = buf;
    s1 = size;
    c.call(0x3403C8u, 0x340554u, {}); // Forward33B658_3403C8
    c.call(0x340580u, 0x340560u, {I(s0), I(s1)}); // pl2enc_Create
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x3403E0u, 0x340568u, {}); // Forward33B670_3403E0
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// PL2ENC_Destroy
template <class Env>
bool f340680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    enc = static_cast<uint32_t>(c.arg(0));
    c.call(0x3403C8u, 0x340694u, {}); // Forward33B658_3403C8
    c.call(0x3406B0u, 0x34069Cu, {I(enc)}); // Forward3A52F0_3406B0
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward3A52F0_3406B0
template <class Env>
bool f3406B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    enc = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3A52F0u, {I(enc), I(0), I(44)}); // func_003A52F0
done:
    return c.leave();
}

// ---- src/cod/00326800.c

// PL2ENC_Reset
template <class Env>
bool f3406D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    enc = static_cast<uint32_t>(c.arg(0));
    c.call(0x3403C8u, 0x3406E4u, {}); // Forward33B658_3403C8
    c.call(0x340700u, 0x3406ECu, {I(enc)}); // pl2enc_Reset
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// pl2enc_Reset
template <class Env>
bool f340700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    int32_t i{};
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    enc = static_cast<uint32_t>(c.arg(0));
    a0 = enc;
    p = c.u32((a0 + 0x8u));
    q_ = c.u32((a0 + 0xCu));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 96)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + static_cast<uint32_t>(i) * 4u), 0);
            c.put32((q_ + static_cast<uint32_t>(i) * 4u), 0);
        }
        i = add(i, 1);
    }
    c.put32((a0 + 0x14u), 0);
    c.put32((a0 + 0x18u), 64);
done:
    return c.leave();
}

// ---- src/cod/00340740.c

// PL2ENC_Encode
template <class Env>
bool f340740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    int16_t smpl{};
    uint32_t l{};
    uint32_t r{};
    enc = static_cast<uint32_t>(c.arg(0));
    smpl = static_cast<int16_t>(c.arg(1));
    l = static_cast<uint32_t>(c.arg(2));
    r = static_cast<uint32_t>(c.arg(3));
    c.call(0x3403C8u, 0x340770u, {}); // Forward33B658_3403C8
    c.call(0x3407A0u, 0x340784u, {I(enc), I16(smpl), I(l), I(r)}); // pl2enc_Encode
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/0033a6d0.c

// PL2ENC_SetPos
template <class Env>
bool f340920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    int32_t x{};
    int32_t y{};
    enc = static_cast<uint32_t>(c.arg(0));
    x = static_cast<int32_t>(c.arg(1));
    y = static_cast<int32_t>(c.arg(2));
    c.call(0x3403C8u, 0x340944u, {}); // Forward33B658_3403C8
    c.call(0x340970u, 0x340954u, {I(enc), I(x), I(y)}); // pl2enc_SetPos
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/0032d9b8.c

// PL2ENC_SetFrequency
template <class Env>
bool f340A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t enc{};
    int32_t sfreq{};
    enc = static_cast<uint32_t>(c.arg(0));
    sfreq = static_cast<int32_t>(c.arg(1));
    c.call(0x3403C8u, 0x340A3Cu, {}); // Forward33B658_3403C8
    c.call(0x340A60u, 0x340A48u, {I(enc), I(sfreq)}); // pl2enc_SetFrequency
    c.tail(0x3403E0u, {}); // Forward33B670_3403E0
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// Forward33B790_340AE8
template <class Env>
bool f340AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t msg{};
    msg = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33B790u, {I(msg)}); // SVM_CallErr1
done:
    return c.leave();
}

// ---- src/cod/0033e558.c

// func_00340E90
template <class Env>
bool f340E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ibuf{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    ibuf = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A50B4u, 0x340EB0u, {I(ibuf), I(0x457040u), I(4)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 != 0)
    {
        c.call(0x3A50B4u, 0x340ECCu, {I((ibuf + 0x8u)), I(0x457048u), I(4)}); // func_003A50B4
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

// ---- src/cod/00341008.c

// ADXB_DecodeHeaderAiff
template <class Env>
bool f341008(Env &env, R5900Context *ctx)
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
    c.call(0x340EF8u, 0x341074u, {I(ibuf), I(ibuflen), I((sp + 0x10u)), I((adxb + 0xCu)), I((adxb + 0xDu)), I((adxb + 0xFu)), I((adxb + 0xEu)), I((adxb + 0x14u))}, {}, 2); // ADX_DecodeInfoAiff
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
    c.put32((adxb + 0x5Cu), c.u32((adxb + 0x3Cu)));
    c.put16((adxb + 0x98u), 3);
    c.put32((adxb + 0x58u), c.s32((adxb + 0x10u)));
    c.put32((adxb + 0x60u), c.s32((adxb + 0x40u)));
    c.put32((adxb + 0x64u), c.s32((adxb + 0x44u)));
    c.put32((adxb + 0x8Cu), 0);
    c.put32((adxb + 0x88u), 0);
    if (static_cast<int32_t>(c.s8((adxb + 0xDu))) == 8)
    {
        c.put16((adxb + 0x9Cu), 1);
    }
    else
    {
        c.put16((adxb + 0x9Cu), 0);
    }
    result = static_cast<int32_t>(c.s16((sp + 0x10u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00341120.c

// AdxDecodeSwapCopy
template <class Env>
bool f341120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t dp{};
    uint32_t pcmbuf_l{};
    uint32_t pcmbuf_r{};
    uint16_t tmp{};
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
        c.call(0x33FA68u, 0x341154u, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x341174u, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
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
                        tmp = c.u16((ibuf + static_cast<uint32_t>((mul(i, 2))) * 2u));
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(((static_cast<int32_t>(tmp) >> 8) | ((shl(static_cast<int32_t>(tmp), 8)) & (-256)))));
                        tmp = c.u16((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 2u));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(((static_cast<int32_t>(tmp) >> 8) | ((shl(static_cast<int32_t>(tmp), 8)) & (-256)))));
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(((static_cast<int32_t>(c.u16((ibuf + static_cast<uint32_t>(i) * 2u))) >> 8) | ((shl(static_cast<int32_t>(c.u16((ibuf + static_cast<uint32_t>(i) * 2u))), 8)) & (-256)))));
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
        c.callAt(c.u32((adxb + 0x80u)), 0x3412B4u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/003412d8.c

// func_003412D8
template <class Env>
bool f3412D8(Env &env, R5900Context *ctx)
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
        c.call(0x33FA68u, 0x34130Cu, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x34132Cu, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((mul(i, 2)))))), 8))));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1)))))), 8))));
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>(i)))), 8))));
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
        c.callAt(c.u32((adxb + 0x80u)), 0x341438u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/0032b7.c

// ADXB_ExecOneAiff
template <class Env>
bool f341458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((adxb + 0x9Cu))) == 1)
    {
        c.tail(0x3412D8u, {I(adxb)}); // func_003412D8
    }
    else
    {
        c.tail(0x341120u, {I(adxb)}); // AdxDecodeSwapCopy
    }
done:
    return c.leave();
}

// ---- src/cod/003417.c

// ADXB_CheckAu
template <class Env>
bool f341798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ibuf{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    ibuf = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A50B4u, 0x3417B8u, {I(ibuf), I(0x457050u), I(4u)}); // func_003A50B4
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 == 0;
    if (t3 == 0)
    {
        c.call(0x3A50B4u, 0x3417D4u, {I(ibuf), I(0x457058u), I(4u)}); // func_003A50B4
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

// ---- src/cod/00341900.c

// ADXB_DecodeHeaderAu
template <class Env>
bool f341900(Env &env, R5900Context *ctx)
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
    c.put32((sp + 0x10u), (sp + 0x24u));
    c.call(0x3417F0u, 0x341968u, {I(ibuf), I(ibuflen), I((sp + 0x20u)), I((adxb + 0xCu)), I((adxb + 0xDu)), I((adxb + 0xFu)), I((adxb + 0xEu)), I((adxb + 0x14u))}, {}, 3); // ADX_DecodeInfoAu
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
    c.put32((adxb + 0x5Cu), c.u32((adxb + 0x3Cu)));
    c.put16((adxb + 0x98u), 4);
    c.put32((adxb + 0x58u), c.s32((adxb + 0x10u)));
    c.put32((adxb + 0x60u), c.s32((adxb + 0x40u)));
    c.put32((adxb + 0x64u), c.s32((adxb + 0x44u)));
    c.put32((adxb + 0x8Cu), 0);
    c.put32((adxb + 0x88u), 0);
    c.put16((adxb + 0x9Cu), static_cast<int16_t>(c.s32((sp + 0x24u))));
    result = static_cast<int32_t>(c.s16((sp + 0x20u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00341a00.c

// func_00341A00
template <class Env>
bool f341A00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    uint32_t dp{};
    uint32_t pcmbuf_l{};
    uint32_t pcmbuf_r{};
    uint16_t tmp{};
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
        c.call(0x33FA68u, 0x341A34u, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x341A54u, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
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
                        tmp = c.u16((ibuf + static_cast<uint32_t>((mul(i, 2))) * 2u));
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(((static_cast<int32_t>(tmp) >> 8) | (shl(static_cast<int32_t>(tmp), 8)))));
                        tmp = c.u16((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1))) * 2u));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(((static_cast<int32_t>(tmp) >> 8) | (shl(static_cast<int32_t>(tmp), 8)))));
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
                        tmp = c.u16((ibuf + static_cast<uint32_t>(i) * 2u));
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(((static_cast<int32_t>(tmp) >> 8) | (shl(static_cast<int32_t>(tmp), 8)))));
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
        c.callAt(c.u32((adxb + 0x80u)), 0x341B78u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/00341b98.c

// func_00341B98
template <class Env>
bool f341B98(Env &env, R5900Context *ctx)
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
        c.call(0x33FA68u, 0x341BCCu, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x341BECu, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((mul(i, 2)))))), 8))));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1)))))), 8))));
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((shl(static_cast<int32_t>(c.u8((ibuf + static_cast<uint32_t>(i)))), 8))));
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
        c.callAt(c.u32((adxb + 0x80u)), 0x341CF8u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/00341d18.c

// ADXB_ExecOneAuUlaw
template <class Env>
bool f341D18(Env &env, R5900Context *ctx)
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
        c.call(0x33FA68u, 0x341D4Cu, {I(c.u32((adxb + 0x8u)))}); // Obj33F8_GetWord_C_FA68
        t1 = static_cast<int32_t>(c.v0());
        if (t1 == 0)
        {
            c.callAt(c.u32((adxb + 0x78u)), 0x341D6Cu, {I(c.u32((adxb + 0x7Cu))), I((dp + 0x20u)), I((dp + 0x24u)), I((dp + 0x28u))});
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(c.s16((0x3EC460u + c.u8((ibuf + static_cast<uint32_t>((mul(i, 2))))) * 2u))));
                        c.put16((pcmbuf_r + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(c.s16((0x3EC460u + c.u8((ibuf + static_cast<uint32_t>((add((mul(i, 2)), 1))))) * 2u))));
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
                        c.put16((pcmbuf_l + static_cast<uint32_t>(i) * 2u), static_cast<uint16_t>(c.s16((0x3EC460u + c.u8((ibuf + static_cast<uint32_t>(i))) * 2u))));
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
        c.callAt(c.u32((adxb + 0x80u)), 0x341EA0u, {I(c.u32((adxb + 0x84u))), I(c.s32((adxb + 0x94u))), I(c.s32((adxb + 0x90u)))});
        c.put32((adxb + 0x4u), 3);
    }
done:
    return c.leave();
}

// ADXB_ExecOneAu
template <class Env>
bool f341EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxb{};
    adxb = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((adxb + 0x9Cu))) == 2)
    {
        c.tail(0x341D18u, {I(adxb)}); // ADXB_ExecOneAuUlaw
    }
    else
    {
        if (static_cast<int32_t>(c.s16((adxb + 0x9Cu))) == 1)
        {
            c.tail(0x341B98u, {I(adxb)}); // func_00341B98
        }
        else
        {
            c.tail(0x341A00u, {I(adxb)}); // func_00341A00
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward3428A0_342870
template <class Env>
bool f342870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x3428A0u, {I(a0), I(a1), I(a2), I(1)}); // mwPlyAttachAdx
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward342910_342888
template <class Env>
bool f342888(Env &env, R5900Context *ctx)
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
    c.tail(0x342910u, {I(a0), I(a1), I(a2), I(a3)}); // Forward348870_342910
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003245b0.c

// mwPlyAttachAdx
template <class Env>
bool f3428A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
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
    c.call(0x348950u, 0x3428D8u, {I(0x3EC668u), I(0)}); // MWSST_SetIfTbl
    c.call(0x345EC8u, 0x3428E0u, {I(a0)}); // Forward345EE0_345EC8
    c.tail(0x348670u, {I(a0), I(0), I(a1), I(a2), I(a3)}); // MWSST_Create
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward348870_342910
template <class Env>
bool f342910(Env &env, R5900Context *ctx)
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
    c.tail(0x348870u, {I((add(a0, 644))), I(a1), I(a2), I(a3)}); // MWSST_Destroy
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward324950_342928
template <class Env>
bool f342928(Env &env, R5900Context *ctx)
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
    c.tail(0x324950u, {I(a0), I(a1), I(a2), I(a3)}); // ADXT_Init
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward324AC8_342940
template <class Env>
bool f342940(Env &env, R5900Context *ctx)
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
    c.tail(0x324AC8u, {I(a0), I(a1), I(a2), I(a3)}); // ADXT_Finish
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// func_00342958
template <class Env>
bool f342958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    int32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(c.arg(2));
    c.put32(a, 0x249E4);
    c.put32(b, 0x9C40);
    c.put32(c_, 2048);
    result = (add((add(c.s32(a), c.s32(b))), c.s32(c_)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_00342A08
template <class Env>
bool f342A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t adxt{};
    adxt = static_cast<uint32_t>(c.arg(0));
    c.call(0x3B9AF8u, 0x342A1Cu, {}); // func_003B9AF8
    c.tail(0x3298C0u, {I(adxt)}); // ADXT_Destroy
done:
    return c.leave();
}

// ---- src/cod/0032d9b8.c

// MWADX_StartSj
template <class Env>
bool f342A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x32AB70u, 0x342A50u, {I(obj), I(20)}); // ADXT_SetSvrFreq
    c.tail(0x329D38u, {I(obj), I(a1)}); // func_00329D38
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward329EA8_342A70
template <class Env>
bool f342A70(Env &env, R5900Context *ctx)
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
    c.tail(0x329EA8u, {I(a0), I(a1), I(a2), I(a3)}); // ADXT_Stop
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00342a88.c

// MWADX_GetStat
template <class Env>
bool f342A88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    int32_t result{};
    c.call(0x329F98u, 0x342A98u, {}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 0:;
        result = 0;
        goto done;
        case 1:;
        case 2:;
        result = 1;
        goto done;
        case 3:;
        case 4:;
        result = 2;
        goto done;
        case 5:;
        result = 3;
        goto done;
        case 6:;
        break;
    }
    result = 4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward32B300_342AF0
template <class Env>
bool f342AF0(Env &env, R5900Context *ctx)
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
    c.tail(0x32B300u, {I(a0), I(a1), I(a2), I(a3)}); // func_0032B300
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward32A9F0_342B08
template <class Env>
bool f342B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x32A9F0u, {I(a0), I(a1)}); // ADXT_SetOutVol
done:
    return c.leave();
}

// Forward32AAA0_342B20
template <class Env>
bool f342B20(Env &env, R5900Context *ctx)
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
    c.tail(0x32AAA0u, {I(a0), I(a1), I(a2), I(a3)}); // func_0032AAA0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward32B660_342B38
template <class Env>
bool f342B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x32B660u, {I(a0), I(a1)}); // ADXT_SetLnkSw
done:
    return c.leave();
}

// ---- src/cod/00150738.c

// MWSKG_Create
template <class Env>
bool f342B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t i{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    i = static_cast<uint32_t>(c.arg(1));
    if (i < 0x8Cu)
    {
        result = 0x0u;
        goto done;
    }
    c.put32(p, 1);
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00342b98.c

// func_00342B98
template <class Env>
bool f342B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
done:
    return c.leave();
}

// ---- src/cod/00342bc8.c

// mwsfcre_CalcWorkStmBuf
template <class Env>
bool f342BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t prm{};
    uint32_t sbuf{};
    uint32_t abuf{};
    uint32_t vbuf{};
    uint32_t wk1{};
    uint32_t wk2{};
    uint32_t wk3{};
    int32_t nstm{};
    int32_t size{};
    int32_t nsct{};
    int32_t nsct2{};
    int32_t nsct3{};
    prm = static_cast<uint32_t>(c.arg(0));
    sbuf = static_cast<uint32_t>(c.arg(1));
    abuf = static_cast<uint32_t>(c.arg(2));
    vbuf = static_cast<uint32_t>(c.arg(3));
    wk1 = static_cast<uint32_t>(c.arg(4));
    wk2 = static_cast<uint32_t>(c.arg(5));
    wk3 = static_cast<uint32_t>(c.arg(6));
    nstm = c.s32((prm + 0x14u));
    size = c.s32((prm + 0x4u));
    if (nstm <= 0)
    {
        nstm = 1;
    }
    if (c.s32(prm) == 2)
    {
        nsct = (quotient(size, 0x4000));
        c.put32(sbuf, (mul((mul(nsct, nstm)), 2048)));
        c.put32(abuf, 0);
        c.put32(vbuf, 0);
        c.put32(wk1, 0);
        c.put32(wk2, 0);
        c.put32(wk3, 0);
    }
    else
    {
        if (c.s32(prm) == 3)
        {
            nsct2 = (quotient(size, 0x4000));
            c.put32(sbuf, (mul((mul(nsct2, nstm)), 2048)));
            c.put32(abuf, 0);
            c.put32(vbuf, (add((mul(nsct2, 1024)), 2048)));
            c.put32(wk1, 0);
            c.put32(wk2, 0);
            c.put32(wk3, 0);
        }
        else
        {
            nsct3 = (quotient(size, 0x4000));
            c.put32(sbuf, (mul((mul(nsct3, nstm)), 2048)));
            c.put32(abuf, 0);
            c.put32(vbuf, (add((mul(nsct3, 1024)), 2048)));
            c.put32(wk1, 0x5DCC);
            c.put32(wk2, 0x5F0C);
            c.put32(wk3, 0x81C0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00342cb0.c

// mwsfcre_CalcFrmRes
template <class Env>
bool f342CB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t t0_{};
    int32_t t2_{};
    int32_t t3_{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t0_ = static_cast<uint32_t>(c.arg(4));
    t2_ = c.s32((a0 + 0x8u));
    t3_ = c.s32((a0 + 0xCu));
    v1 = (quotient(t2_, 2));
    c.put32(a3, (mul((quotient((add(v1, 31)), 32)), 32)));
    c.put32(t0_, (quotient(t3_, 2)));
    c.put32(a1, t2_);
    c.put32(a2, t3_);
done:
    return c.leave();
}

// ---- src/cod/00342e00.c

// mwsfcre_ConvBufFmtFromMwsfd
template <class Env>
bool f342E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t fmt{};
    int32_t ret{};
    int32_t result{};
    fmt = static_cast<int32_t>(c.arg(0));
    if (fmt == 1)
    {
        ret = 1;
    }
    else
    {
        if (fmt == 0)
        {
            ret = 2;
        }
        else
        {
            if (fmt == 2)
            {
                ret = 2;
            }
            else
            {
                if (fmt == 3)
                {
                    ret = 3;
                }
                else
                {
                    c.call(0x348BE0u, 0x342E3Cu, {I(0x457140u)}); // MWSFSVM_Error
                    ret = 3;
                }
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

// ---- src/cod/00342e80.c

// func_00342E80
template <class Env>
bool f342E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = 256;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// mwPlyCalcWorkCompo
template <class Env>
bool f342F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t prm{};
    int32_t size{};
    int32_t use{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    prm = static_cast<uint32_t>(c.arg(0));
    c.call(0x346C10u, 0x342F60u, {I(c.s32((prm + 0x8u))), I(c.s32((prm + 0xCu)))}); // func_00346C10
    t1 = static_cast<int32_t>(c.v0());
    size = t1;
    c.call(0x3472E8u, 0x342F6Cu, {I(prm)}); // MWSFTAG_IsUseAinfSj
    t2 = static_cast<int32_t>(c.v0());
    use = t2;
    if (use == 1)
    {
        size = (add(0x20000, size));
    }
    result = size;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00342f98.c

// mwPlyCalcWorkCprmSfd
template <class Env>
bool f342F98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    if (p == 0x0u)
    {
        c.call(0x348BE0u, 0x342FBCu, {I(0x4571D8u)}); // MWSFSVM_Error
        result = 0;
        goto done;
    }
    c.call(0x342E88u, 0x342FD0u, {}); // mwPlyCalcWorkSfd
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x342F40u, 0x342FDCu, {I(p)}); // mwPlyCalcWorkCompo
    t2 = static_cast<int32_t>(c.v0());
    result = (add(t1, t2));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00343340.c

// func_00343340
template <class Env>
bool f343340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t prm{};
    uint32_t buf1{};
    uint32_t buf2{};
    int32_t rfbRet{};
    int32_t tabRet{};
    uint32_t bufAudio1{};
    uint32_t bufAudio2{};
    int32_t ftype{};
    int32_t nfrm{};
    int32_t w{};
    int32_t h{};
    uint32_t bufA0{};
    uint32_t bufA4{};
    uint32_t bufA8{};
    int32_t fnameSize{};
    uint32_t fname{};
    uint32_t buf800{};
    int32_t bufFmt{};
    uint32_t sfd{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t result{};
    int32_t t14{};
    int32_t t15{};
    uint32_t t16{};
    int32_t t17{};
    uint32_t t18{};
    hn = static_cast<uint32_t>(c.arg(0));
    prm = static_cast<uint32_t>(c.arg(1));
    nfrm = c.s32((prm + 0x10u));
    ftype = c.s32(prm);
    w = c.s32((prm + 0x8u));
    h = c.s32((prm + 0xCu));
    c.call(0x342BC8u, 0x3433D8u, {I(prm), I(0x758A0Cu), I(0x758A10u), I(0x758A14u), I(0x758A18u), I(0x758A28u), I(0x758A24u)}); // mwsfcre_CalcWorkStmBuf
    c.call(0x342D00u, 0x3433F0u, {I(prm), I(0x758A1Cu), I(0x758A20u)}); // mwsfcre_CalcWorkFrmBuf
    c.call(0x342E50u, 0x343404u, {I(prm), I((sp + 0xA0u)), I((sp + 0xA4u)), I((sp + 0xA8u))}); // func_00342E50
    c.call(0x342E80u, 0x34340Cu, {}); // func_00342E80
    t1 = static_cast<int32_t>(c.v0());
    fnameSize = t1;
    c.call(0x344568u, 0x343430u, {I(hn), I((add(c.s32(0x758A10u), (add((add(c.s32(0x758A14u), c.s32(0x758A18u))), 64)))))}); // func_00344568
    t2 = static_cast<uint32_t>(c.v0());
    buf1 = t2;
    c.call(0x344568u, 0x343444u, {I(hn), I((add(c.s32(0x758A0Cu), 64)))}); // func_00344568
    t3 = static_cast<uint32_t>(c.v0());
    buf2 = t3;
    c.call(0x3430C8u, 0x34345Cu, {I(hn), I(prm), I((sp + 0x50u))}); // mwsfcre_MallocRfb
    t4 = static_cast<int32_t>(c.v0());
    rfbRet = t4;
    c.call(0x3431D8u, 0x343474u, {I(hn), I(prm), I((sp + 0x60u))}); // mwsfcre_MallocTab
    t5 = static_cast<int32_t>(c.v0());
    tabRet = t5;
    c.call(0x343A98u, 0x343480u, {I(ftype)}); // mwsfcre_IsPlayAudio
    t6 = static_cast<int32_t>(c.v0());
    if (t6 == 1)
    {
        c.call(0x344568u, 0x3434A0u, {I(hn), I(c.s32(0x758A28u))}); // func_00344568
        t7 = static_cast<uint32_t>(c.v0());
        bufAudio1 = t7;
        c.call(0x344568u, 0x3434B8u, {I(hn), I(c.s32(0x758A24u))}); // func_00344568
        t8 = static_cast<uint32_t>(c.v0());
        bufAudio2 = t8;
    }
    else
    {
        bufAudio1 = 0x0u;
        bufAudio2 = 0x0u;
    }
    c.call(0x344568u, 0x3434D0u, {I(hn), I(2048)}); // func_00344568
    t9 = static_cast<uint32_t>(c.v0());
    buf800 = t9;
    c.call(0x344568u, 0x3434E0u, {I(hn), I(c.s32((sp + 0xA0u)))}); // func_00344568
    t10 = static_cast<uint32_t>(c.v0());
    bufA0 = t10;
    c.call(0x344568u, 0x3434F0u, {I(hn), I(c.s32((sp + 0xA4u)))}); // func_00344568
    t11 = static_cast<uint32_t>(c.v0());
    bufA4 = t11;
    c.call(0x344568u, 0x343500u, {I(hn), I(c.s32((sp + 0xA8u)))}); // func_00344568
    t12 = static_cast<uint32_t>(c.v0());
    bufA8 = t12;
    c.call(0x344568u, 0x343510u, {I(hn), I(fnameSize)}); // func_00344568
    t13 = static_cast<uint32_t>(c.v0());
    fname = t13;
    if ((((((((((buf1 == 0x0u) || (buf2 == 0x0u)) || (rfbRet != 0)) || (tabRet != 0)) || (bufA0 == 0x0u)) || (bufA4 == 0x0u)) || (buf800 == 0x0u)) || (fname == 0x0u)) || (bufA8 == 0x0u)))
    {
        c.call(0x348BE0u, 0x3435A4u, {I(0x457230u)}); // MWSFSVM_Error
        c.call(0x344710u, 0x3435ACu, {I(hn)}); // mwsfcre_AllFree
        result = 0x0u;
        goto done;
    }
    c.call(0x343A98u, 0x343578u, {I(ftype)}); // mwsfcre_IsPlayAudio
    t14 = static_cast<int32_t>(c.v0());
    if (t14 == 1)
    {
        if (((bufAudio1 == 0x0u) || (bufAudio2 == 0x0u)))
        {
            c.call(0x348BE0u, 0x3435A4u, {I(0x457250u)}); // MWSFSVM_Error
            c.call(0x344710u, 0x3435ACu, {I(hn)}); // mwsfcre_AllFree
            result = 0x0u;
            goto done;
        }
    }
    c.put32(0x758A08u, ((buf2 + 0x3Fu) & 0xFFFFFFC0u));
    c.call(0x342CB0u, 0x3435E4u, {I(prm), I((sp + 0xACu)), I((sp + 0xB0u)), I((sp + 0xB4u)), I((sp + 0xB8u))}); // mwsfcre_CalcFrmRes
    c.put32(0x3EC788u, c.s32((sp + 0xB4u)));
    c.put32(0x3EC78Cu, c.s32((sp + 0xB8u)));
    c.put32(0x3EC790u, c.s32((sp + 0xACu)));
    c.put32(0x3EC794u, c.s32((sp + 0xB0u)));
    c.put32(0x3EC798u, 0x0u);
    c.put32(0x3EC79Cu, c.s32((sp + 0xACu)));
    c.put32(0x3EC7A0u, c.s32((sp + 0xB0u)));
    c.put32(0x3EC7A4u, nfrm);
    c.put32(0x3EC7A8u, 0x0u);
    c.put32(0x3EC7B8u, bufAudio1);
    c.put32(0x3EC7C8u, bufAudio2);
    switch (ftype)
    {
        case 1:;
        c.copy(sp, 0x3EC6B0u, 0x44u);
        c.put32((hn + 0x1C4u), c.u32(0x758A08u));
        c.put32((hn + 0x1C8u), (sub(c.s32(0x758A0Cu), c.s32(0x3EC7CCu))));
        c.put32((hn + 0x1CCu), c.s32(0x3EC7CCu));
        break;
        case 2:;
        c.copy(sp, 0x3EC6F8u, 0x44u);
        c.put32((hn + 0x1C4u), c.u32(0x758A08u));
        c.put32((hn + 0x1C8u), (sub(c.s32(0x758A0Cu), 2048)));
        c.put32((hn + 0x1CCu), 2048);
        break;
        case 3:;
        c.copy(sp, 0x3EC740u, 0x44u);
        c.put32((hn + 0x1C4u), c.u32(0x758A08u));
        c.put32((hn + 0x1C8u), (sub(c.s32(0x758A0Cu), c.s32(0x3EC7CCu))));
        c.put32((hn + 0x1CCu), c.s32(0x3EC7CCu));
        break;
    }
    c.put32((sp + 0x28u), c.s32(0x3EC7CCu));
    if (c.s32(0x758A10u) != 0)
    {
        c.put32(0x758A10u, sub(c.s32(0x758A10u), (remainder(c.s32(0x758A10u), c.s32(0x3EC7CCu)))));
    }
    c.call(0x342E00u, 0x34392Cu, {I(c.s32((prm + 0x24u)))}); // mwsfcre_ConvBufFmtFromMwsfd
    t15 = static_cast<int32_t>(c.v0());
    bufFmt = t15;
    c.put32((sp + 0x4u), buf1);
    c.put32((sp + 0x8u), c.s32(0x758A10u));
    c.put32((sp + 0xCu), c.s32(0x758A14u));
    c.put32((sp + 0x10u), c.s32(0x758A18u));
    c.put32((sp + 0x2Cu), nfrm);
    c.put32((sp + 0x30u), w);
    c.put32((sp + 0x34u), h);
    c.put32((sp + 0x38u), bufFmt);
    c.put32((sp + 0x3Cu), bufA0);
    c.put32((sp + 0x40u), c.s32((sp + 0xA0u)));
    c.call(0x350150u, 0x343998u, {I(0x3EC788u), I((sp + 0x50u)), I((sp + 0x60u))}); // SFD_SetMpvParaTbl
    if (ftype == 1)
    {
        c.call(0x349CE0u, 0x3439ACu, {I(0x3EC7B0u)}); // SFD_SetAdxtPara
    }
    c.call(0x356348u, 0x3439B4u, {I(1)}); // Obj0000_Set_D_003EE2F4_356348
    c.call(0x358228u, 0x3439C0u, {I(sp), I(0)}); // SFD_Create
    t16 = static_cast<uint32_t>(c.v0());
    sfd = t16;
    if (sfd == 0x0u)
    {
        c.call(0x345750u, 0x3439D4u, {I((-305))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x343A30u, {I(0x457270u)}); // MWSFSVM_Error
        result = 0x0u;
        goto done;
    }
    c.call(0x34DE20u, 0x3439F0u, {I(sfd), I(0x345848u), I(hn)}); // SFD_SetErrFn
    t17 = static_cast<int32_t>(c.v0());
    if (t17 != 0)
    {
        c.call(0x345750u, 0x343A00u, {I((-303))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x343A30u, {I(0x4572A0u)}); // MWSFSVM_Error
        result = 0x0u;
        goto done;
    }
    c.call(0x342B78u, 0x343A18u, {I(bufA4), I(c.s32((sp + 0xA4u)))}); // MWSKG_Create
    t18 = static_cast<uint32_t>(c.v0());
    c.put32((hn + 0x2D0u), t18);
    if (c.u32((hn + 0x2D0u)) == 0x0u)
    {
        c.call(0x348BE0u, 0x343A30u, {I(0x4572C8u)}); // MWSFSVM_Error
        result = 0x0u;
        goto done;
    }
    c.put32((hn + 0x1A4u), fname);
    c.put32((hn + 0x1A8u), fnameSize);
    c.call(0x343AD0u, 0x343A5Cu, {I(hn), I(buf800), I(2048), I(64)}); // mwsfcre_SetupInnerPicUsrBuf
    c.put32((hn + 0x2D4u), 0);
    result = sfd;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00343a98.c

// mwsfcre_IsPlayAudio
template <class Env>
bool f343A98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    switch (a0)
    {
        case 2u:;
        case 3u:;
        result = 0;
        goto done;
        case 0u:;
        case 1u:;
        case 4u:;
        case 5u:;
        default:;
        result = 1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00343ad0.c

// mwsfcre_SetupInnerPicUsrBuf
template <class Env>
bool f343AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    v0 = (a0 + 0x160u);
    c.put32((a0 + 0x178u), static_cast<int32_t>(v0));
    c.put32((v0 + 0x4u), a2);
    c.put32((v0 + 0x8u), a3);
    c.put32(v0, a1);
done:
    return c.leave();
}

// ---- src/cod/003381b0.c

// mwsfcre_AttachPicUsrBuf
template <class Env>
bool f343AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s1{};
    int32_t s2{};
    int32_t s3{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = c.s32(static_cast<uint32_t>((add(a0, 376))));
    if (a1 == 0)
    {
        c.tail(0x348BE0u, {I(0x457308u)}); // MWSFSVM_Error
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    s2 = (add(c.s32(static_cast<uint32_t>((add(a0, 24)))), 4));
    s3 = c.s32(static_cast<uint32_t>((add(a1, 8))));
    s1 = c.s32(static_cast<uint32_t>((add(a1, 0))));
    if (c.s32(static_cast<uint32_t>((add(a1, 4)))) < (mul(s2, s3)))
    {
        c.tail(0x348BE0u, {I(0x457340u)}); // MWSFSVM_Error
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x345598u, 0x343B80u, {}); // MWSFD_GetUsePicUsr
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    if (r == 1)
    {
        c.tail(0x3504A0u, {I(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(a0, 60)))))), I(static_cast<uint32_t>(s1)), I(s2), I(s3)}); // SFD_SetPicUsrBuf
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

// ---- src/cod/00343bd0.c

// MWSFCRE_DestroySfd
template <class Env>
bool f343BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t t1{};
    c.call(0x3587E8u, 0x343BE0u, {}); // SFD_Destroy
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        goto done;
    }
    c.call(0x345750u, 0x343BF0u, {I((-306))}); // MWSFLIB_SetErrCode
    c.tail(0x348BE0u, {I(0x4573B8u)}); // MWSFSVM_Error
done:
    return c.leave();
}

// ---- src/cod/00343c18.c

// MWSFCRE_SetCondSfd
template <class Env>
bool f343C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t unused{};
    int32_t w{};
    int32_t h{};
    uint32_t sfd{};
    int32_t count{};
    float x{};
    int32_t n{};
    hn = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    w = static_cast<int32_t>(c.arg(2));
    h = static_cast<int32_t>(c.arg(3));
    sfd = c.u32((hn + 0x3Cu));
    count = 1;
    c.call(0x359EC0u, 0x343C54u, {I(sfd), I(8), I(0)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343C64u, {I(sfd), I(1), I(1)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343C74u, {I(sfd), I(0), I(0)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343C84u, {I(sfd), I(23), I(4)}); // SFD_SetCond
    x = (fadd(toFloat((mul((mul(w, h)), 1000))), 0.5f));
    n = toInt(x);
    if (!flt(x, toFloat(n)))
    {
        count = 0;
    }
    count = (sub(n, count));
    c.call(0x359EC0u, 0x343CDCu, {I(sfd), I(45), I(count)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343CECu, {I(sfd), I(44), I(count)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343CFCu, {I(sfd), I(42), I(count)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343D0Cu, {I(sfd), I(15), I(2)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343D1Cu, {I(sfd), I(51), I(0)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343D2Cu, {I(sfd), I(14), I(0)}); // SFD_SetCond
    c.call(0x359EC0u, 0x343D3Cu, {I(sfd), I(28), I(0)}); // SFD_SetCond
    c.tail(0x3502D8u, {I(sfd), I(5), I(0)}); // SFD_SetMpvCond
done:
    return c.leave();
}

// ---- src/cod/00343d68.c

// MWSFCRE_ResetSfdHn
template <class Env>
bool f343D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sfd{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    sfd = c.u32((mw + 0x3Cu));
    c.put32((mw + 0x3Cu), 0x0u);
    c.call(0x358968u, 0x343D8Cu, {I(sfd)}); // SFD_Stop
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x348BE0u, 0x343DD8u, {I(0x4573D8u)}); // MWSFSVM_Error
        result = (-1);
        goto done;
    }
    c.put32((mw + 0x3Cu), sfd);
    c.call(0x34DE20u, 0x343DB8u, {I(sfd), I(0x345848u), I(mw)}); // SFD_SetErrFn
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x345750u, 0x343DC8u, {I((-303))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x343DD8u, {I(0x457410u)}); // MWSFSVM_Error
        result = (-1);
        goto done;
    }
    c.call(0x343AE8u, 0x343DE8u, {I(mw)}); // mwsfcre_AttachPicUsrBuf
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// mwsfcre_CreateSj
template <class Env>
bool f343E00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.tail(0x3395A0u, {I(c.u32((mw + 0x1C4u))), I(c.s32((mw + 0x1C8u))), I(c.s32((mw + 0x1CCu)))}); // func_003395A0
done:
    return c.leave();
}

// ---- src/cod/003441d0.c

// mwsfcre_IsOkUsrMalloc
template <class Env>
bool f3441D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t prm{};
    uint32_t work{};
    uint32_t t1{};
    int32_t ret{};
    int32_t result{};
    prm = static_cast<uint32_t>(c.arg(0));
    c.call(0x3452B0u, 0x3441E4u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    work = t1;
    ret = 0;
    if (c.s32((prm + 0x18u)) == 0)
    {
        if (c.u32((work + 0x28u)) == 0x0u)
        {
            ret = (-1);
        }
        if (c.u32((work + 0x2Cu)) == 0x0u)
        {
            ret = (-1);
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// mwsfcre_InitMemMng
template <class Env>
bool f344220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    uint32_t p{};
    int32_t a2{};
    uint32_t q_{};
    int32_t i{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    v1 = c.s32((a1 + 0x18u));
    p = (a0 + 0x1ECu);
    a2 = c.s32((a1 + 0x1Cu));
    q_ = (a0 + 0x280u);
    i = 31;
    c.put32(p, v1);
    c.put32((p + 0x4u), a2);
    c.put32((p + 0x8u), c.s32((a1 + 0x18u)));
    c.put32((p + 0xCu), 0);
    c.put32((a0 + 0x200u), 0);
    for (;;)
    {
        {
            i = (sub(i, 1));
            c.put32(q_, 0);
            q_ = (q_ - 0x4u);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00328fa0.c

// func_00344278
template <class Env>
bool f344278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    r = 1;
    if (c.s32(a0) == 2)
    {
        c.call(0x348BE0u, 0x3442A4u, {I(0x4575C8u)}); // MWSFSVM_Error
        r = 0;
    }
    if (static_cast<uint32_t>(c.s32((a0 + 0x24u))) >= 3u)
    {
        c.call(0x348BE0u, 0x3442C4u, {I(0x4575F8u)}); // MWSFSVM_Error
        r = 0;
    }
    if (c.s32((a0 + 0x10u)) >= 15)
    {
        c.call(0x348BE0u, 0x3442E4u, {I(0x457620u)}); // MWSFSVM_Error
        r = 0;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324040.c

// mwsfcre_MallocCompoWork
template <class Env>
bool f344300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t s1{};
    int32_t s2{};
    int32_t t1{};
    int32_t r{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t r2_{};
    int32_t t4{};
    s0 = static_cast<uint32_t>(c.arg(0));
    s1 = (s0 + 0x8u);
    c.call(0x346C10u, 0x344328u, {I(c.s32((s1 + 0x8u))), I(c.s32((s1 + 0xCu)))}); // func_00346C10
    t1 = static_cast<int32_t>(c.v0());
    s2 = t1;
    c.call(0x344568u, 0x344338u, {I(s0), I(s2)}); // func_00344568
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r == 0)
    {
        c.call(0x348BE0u, 0x344380u, {I(0x457650u)}); // MWSFSVM_Error
        c.call(0x344710u, 0x344388u, {I(s0)}); // mwsfcre_AllFree
        result = (-1);
        goto done;
    }
    c.put32((s0 + 0xACu), r);
    c.put32((s0 + 0xB0u), s2);
    c.call(0x3472E8u, 0x344354u, {I(s1)}); // MWSFTAG_IsUseAinfSj
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 1)
    {
        c.call(0x344568u, 0x344368u, {I(s0), I(0x20000)}); // func_00344568
        t4 = static_cast<int32_t>(c.v0());
        r2_ = t4;
        if (r2_ == 0)
        {
            c.call(0x348BE0u, 0x344380u, {I(0x457678u)}); // MWSFSVM_Error
            c.call(0x344710u, 0x344388u, {I(s0)}); // mwsfcre_AllFree
            result = (-1);
            goto done;
        }
        c.put32((s0 + 0x180u), r2_);
        c.put32((s0 + 0x184u), 0x20000);
    }
    else
    {
        c.put32((s0 + 0x180u), 0);
        c.put32((s0 + 0x184u), 0);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344520.c

// mwPlySetMallocFn
template <class Env>
bool f344520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fn1{};
    uint32_t fn2{};
    uint32_t obj{};
    uint32_t w{};
    uint32_t t1{};
    fn1 = static_cast<uint32_t>(c.arg(0));
    fn2 = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    c.call(0x3452B0u, 0x344544u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    w = t1;
    c.put32((w + 0x28u), fn1);
    c.put32((w + 0x2Cu), fn2);
    c.put32((w + 0x30u), obj);
done:
    return c.leave();
}

// ---- src/cod/00344568.c

// func_00344568
template <class Env>
bool f344568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t size{};
    uint32_t pool{};
    uint32_t p{};
    uint32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    pool = (hn + 0x1ECu);
    if (c.s32((hn + 0x200u)) >= 32)
    {
        c.call(0x348BE0u, 0x34459Cu, {I(0x457748u)}); // MWSFSVM_Error
        result = 0x0u;
        goto done;
    }
    if (size < 0)
    {
        result = 0x0u;
        goto done;
    }
    if (c.s32(pool) != 0)
    {
        c.call(0x344610u, 0x3445C4u, {I(hn), I(static_cast<uint32_t>(size))}); // mwsfcre_OrgMalloc
        t1 = static_cast<uint32_t>(c.v0());
        p = t1;
    }
    else
    {
        c.call(0x344648u, 0x3445D8u, {I(size)}); // mwsfcre_UsrMalloc
        t2 = static_cast<uint32_t>(c.v0());
        p = t2;
    }
    if (p != 0x0u)
    {
        c.put32(((hn + static_cast<uint32_t>(c.s32((hn + 0x200u))) * 4u) + 0x204u), p);
        c.call(0x344770u, 0x3445F8u, {I(hn)}); // mwsfcre_IncMallocCnt
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// mwsfcre_OrgMalloc
template <class Env>
bool f344610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t size{};
    uint32_t pool{};
    uint32_t end{};
    uint32_t ret{};
    int32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    pool = (mw + 0x1ECu);
    ret = 0u;
    end = (c.u32((pool + 0xCu)) + size);
    if (c.u32((pool + 0x4u)) >= end)
    {
        ret = c.u32((pool + 0x8u));
        c.put32((pool + 0xCu), end);
        c.put32((pool + 0x8u), (ret + size));
    }
    result = static_cast<int32_t>(ret);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344648.c

// mwsfcre_UsrMalloc
template <class Env>
bool f344648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t w{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    n = static_cast<int32_t>(c.arg(0));
    c.call(0x3452B0u, 0x34465Cu, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    w = t1;
    c.callAt(c.u32((w + 0x28u)), 0x34466Cu, {I(c.u32((w + 0x30u))), I(n)});
    t2 = static_cast<uint32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344680.c

// MWSFD_Free
template <class Env>
bool f344680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (c.s32((a0 + 0x1ECu)) != 0)
    {
        c.call(0x3446D0u, 0x3446A4u, {I(a0), I(a1)}); // func_003446D0
    }
    else
    {
        c.call(0x3446D8u, 0x3446B8u, {I(a1)}); // mwsfcre_UsrFree
    }
    c.tail(0x344780u, {I(a0)}); // mwsfcre_DecMallocCnt
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003446d0.c

// func_003446D0
template <class Env>
bool f3446D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003446d8.c

// mwsfcre_UsrFree
template <class Env>
bool f3446D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t w{};
    uint32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x3452B0u, 0x3446ECu, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    w = t1;
    c.callAt(c.u32((w + 0x2Cu)), 0x3446FCu, {I(c.u32((w + 0x30u))), I(p)});
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// mwsfcre_AllFree
template <class Env>
bool f344710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t i{};
    uint32_t p{};
    uint32_t buf{};
    mw = static_cast<uint32_t>(c.arg(0));
    i = 31;
    p = (mw + 0x280u);
    for (;;)
    {
        {
            buf = c.u32(p);
            if (buf != 0x0u)
            {
                c.call(0x344680u, 0x344744u, {I(mw), I(buf)}); // MWSFD_Free
                c.put32(p, 0x0u);
            }
            i = sub(i, 1);
            p = p - 4u;
        }
        if (!(i >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00344770.c

// mwsfcre_IncMallocCnt
template <class Env>
bool f344770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    t1 = add(c.s32((a0 + 0x200u)), 1);
    c.put32((a0 + 0x200u), t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344780.c

// mwsfcre_DecMallocCnt
template <class Env>
bool f344780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    t1 = sub(c.s32((a0 + 0x200u)), 1);
    c.put32((a0 + 0x200u), t1);
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344790.c

// func_00344790
template <class Env>
bool f344790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x200u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003447a8.c

// func_003447A8
template <class Env>
bool f3447A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t size{};
    uint32_t inf{};
    int32_t stat{};
    uint32_t buf{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    m = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    inf = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A52F0u, 0x3447DCu, {I(inf), I(0), I(0x90u)}); // func_003A52F0
    c.put32(inf, 0);
    c.put32((inf + 0x4u), (-1));
    c.put32(size, (-1));
    c.call(0x346828u, 0x3447F4u, {I(m)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    stat = t1;
    if (stat != 1)
    {
        c.call(0x348BE0u, 0x344814u, {I(0x4577D0u)}); // MWSFSVM_Error
        result = 0;
        goto done;
    }
    c.call(0x3448B0u, 0x344828u, {I(m), I(2)}); // mwsffrm_SetFrmApi
    c.call(0x3466F8u, 0x344830u, {I(m)}); // mwPlyGetSfdHn
    t2 = static_cast<uint32_t>(c.v0());
    buf = t2;
    if (buf == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x359080u, 0x34484Cu, {I(buf), I(size), I(sp)}); // SFD_GetIdFrm
    t3 = static_cast<int32_t>(c.v0());
    ret = t3;
    if (ret != stat)
    {
        result = ret;
        goto done;
    }
    c.put32((m + 0x78u), c.s32(sp));
    c.call(0x344D50u, 0x344864u, {I(m), I(c.s32(sp))}); // mwsffrm_SaveFrmDetail
    c.call(0x344948u, 0x344874u, {I(m), I(c.s32(sp)), I(inf)}); // func_00344948
    c.put32((inf + 0x4u), c.s32(size));
    c.put32((m + 0xB8u), c.s32((inf + 0x30u)));
    c.call(0x3448F8u, 0x344890u, {I(m), I(inf)}); // mwsffrm_CheckAinf
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003448b0.c

// mwsffrm_SetFrmApi
template <class Env>
bool f3448B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    int32_t stat{};
    m = static_cast<uint32_t>(c.arg(0));
    stat = static_cast<int32_t>(c.arg(1));
    if (c.s32((m + 0x2D4u)) == 0)
    {
        c.put32((m + 0x2D4u), stat);
    }
    else
    {
        if (c.s32((m + 0x2D4u)) != stat)
        {
            c.tail(0x348BE0u, {I(0x457830u)}); // MWSFSVM_Error
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00327f00.c

// mwsffrm_CheckAinf
template <class Env>
bool f3448F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t a1{};
    mw = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (c.s32((mw + 0x190u)) < c.s32((a1 + 0x30u)))
    {
        c.call(0x347450u, 0x34492Cu, {I(mw)}); // MWSFTAG_UpdateTagInf
    }
    c.put32((mw + 0x190u), c.s32((a1 + 0x30u)));
done:
    return c.leave();
}

// ---- src/cod/00323660.c

// mwsffrm_SetPicUsrInf
template <class Env>
bool f344B28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t out{};
    uint32_t q_{};
    uint32_t p{};
    int32_t n{};
    uint32_t self{};
    uint32_t other{};
    int32_t ret{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    self = (a0 + 0x160u);
    other = c.u32((a0 + 0x178u));
    q_ = c.u32((a1 + 0x38u));
    p = c.u32(q_);
    n = c.s32((q_ + 0x4u));
    c.call(0x345598u, 0x344B60u, {}); // MWSFD_GetUsePicUsr
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (((ret != 1) || (other == self)))
    {
        c.put32((out + 0x44u), 0);
        c.put32((out + 0x48u), 0);
    }
    else
    {
        if (((p != 0x0u) && (n >= 5)))
        {
            p = (p + 0x4u);
            n = sub(n, 4);
        }
        c.put32((out + 0x44u), static_cast<int32_t>(p));
        c.put32((out + 0x48u), n);
    }
done:
    return c.leave();
}

// ---- src/cod/00344bc0.c

// mwsffrm_CalcFrmCnt
template <class Env>
bool f344BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x36C920u, {I(a0), I(a1), I((mul(a2, 1000)))}); // UTY_MulDiv
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344bf0.c

// mwl_convBufFmtFromSFD
template <class Env>
bool f344BF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fmt{};
    int32_t ret{};
    int32_t result{};
    fmt = static_cast<uint32_t>(c.arg(0));
    switch (fmt)
    {
        case 1u:;
        ret = 1;
        break;
        case 2u:;
        ret = 2;
        break;
        case 3u:;
        ret = 3;
        break;
        default:;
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

// ---- src/cod/00323a00.c

// mwl_convPtypeFromSFD
template <class Env>
bool f344C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (a0 == 2)
    {
        r = 2;
    }
    else
    {
        if (static_cast<uint32_t>(a0) < 3u)
        {
            if (a0 == 1)
            {
                r = 1;
            }
            else
            {
                c.call(0x348BE0u, 0x344C84u, {I(0x457890u)}); // MWSFSVM_Error
                r = 1;
            }
        }
        else
        {
            if (a0 == 3)
            {
                r = 3;
            }
            else
            {
                if (a0 == 4)
                {
                    r = 4;
                }
                else
                {
                    c.call(0x348BE0u, 0x344C84u, {I(0x457890u)}); // MWSFSVM_Error
                    r = 1;
                }
            }
        }
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344c98.c

// func_00344C98
template <class Env>
bool f344C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfd{};
    uint32_t inf{};
    uint32_t usr{};
    int32_t size{};
    int32_t mode{};
    int32_t use{};
    uint32_t picstr{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    sfd = static_cast<uint32_t>(c.arg(0));
    inf = static_cast<uint32_t>(c.arg(1));
    usr = static_cast<uint32_t>(c.arg(2));
    size = static_cast<int32_t>(c.arg(3));
    mode = 0;
    picstr = c.u32((inf + 0x58u));
    if (picstr < 3u)
    {
        if (picstr == 0u)
        {
            goto L1_error;
        }
    }
    else
    {
        if (picstr == 3u)
        {
            if (static_cast<int32_t>(c.s8((inf + 0x6Cu))) != 0)
            {
                goto L2_done;
            }
        }
        else
        {
            goto L1_error;
        }
    }
    mode = 2;
    goto L2_done;
    L1_error:;
    c.call(0x348BE0u, 0x344D00u, {I(0x4578B8u)}); // MWSFSVM_Error
    L2_done:;
    c.call(0x345598u, 0x344D08u, {}); // MWSFD_GetUsePicUsr
    t1 = static_cast<int32_t>(c.v0());
    use = t1;
    if (use == 1)
    {
        c.call(0x3607C8u, 0x344D24u, {I(usr), I(size)}); // SUD_AnalyTypeDivField
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == use)
        {
            mode = 2;
        }
    }
    result = mode;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// mwsffrm_SaveFrmDetail
template <class Env>
bool f344D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t t{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    t = c.s32(static_cast<uint32_t>((add(a1, 60))));
    a0 = add(a0, 136);
    c.put32(static_cast<uint32_t>((add(a0, 0))), c.s32(static_cast<uint32_t>((add(a1, 88)))));
    c.put32(static_cast<uint32_t>((add(a0, 4))), c.s32(static_cast<uint32_t>((add(a1, 92)))));
    c.put32(static_cast<uint32_t>((add(a0, 8))), static_cast<int32_t>(c.s8(static_cast<uint32_t>((add(a1, 108))))));
    c.put32(static_cast<uint32_t>((add(a0, 12))), static_cast<int32_t>(c.s8(static_cast<uint32_t>((add(a1, 109))))));
    c.put32(static_cast<uint32_t>((add(a0, 16))), static_cast<int32_t>(c.s8(static_cast<uint32_t>((add(a1, 110))))));
    c.put32(static_cast<uint32_t>((add(a0, 20))), t);
    c.put32(static_cast<uint32_t>((add(a0, 24))), c.s32(static_cast<uint32_t>((add(a1, 64)))));
    c.put32(static_cast<uint32_t>((add(a0, 28))), 0);
done:
    return c.leave();
}

// ---- src/cod/00344d98.c

// mwsffrm_SetSudDatInf
template <class Env>
bool f344D98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t unused{};
    uint32_t src{};
    uint32_t dst{};
    uint32_t b{};
    int32_t size{};
    uint32_t data{};
    unused = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    c.put32(sp, 0);
    b = c.u32((src + 0x38u));
    size = c.s32((b + 0x4u));
    data = c.u32(b);
    c.put32((sp + 0x4u), 0);
    c.put32((dst + 0x88u), 0);
    c.put32((dst + 0x8Cu), 0);
    if (((data != 0x0u) && (size >= 5)))
    {
        c.call(0x360878u, 0x344DE8u, {I((data + 0x4u)), I((sub(size, 4))), I(sp), I((sp + 0x4u))}); // SUD_SearchSudDat
    }
    if (((c.s32(sp) != 0) && (c.s32((sp + 0x4u)) > 0)))
    {
        c.put32((dst + 0x88u), c.s32(sp));
        c.put32((dst + 0x8Cu), c.s32((sp + 0x4u)));
    }
done:
    return c.leave();
}

// ---- src/cod/00344e18.c

// mwPlyCalcYccPlane
template <class Env>
bool f344E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    uint32_t out{};
    a = static_cast<int32_t>(c.arg(0));
    b = static_cast<int32_t>(c.arg(1));
    c_ = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.call(0x350248u, 0x344E30u, {I(a), I(b), I(c_), I(sp)}); // SFD_CalcYccPlane
    c.call(0x344E58u, 0x344E3Cu, {I(sp), I(out)}); // mwl_convYccPlaneFromSFD
done:
    return c.leave();
}

// ---- src/cod/00344e58.c

// mwl_convYccPlaneFromSFD
template <class Env>
bool f344E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t d{};
    s = static_cast<uint32_t>(c.arg(0));
    d = static_cast<uint32_t>(c.arg(1));
    c.put32(d, c.u32((s + 0x8u)));
    c.put32((d + 0x4u), c.u32(s));
    c.put32((d + 0x8u), c.u32((s + 0x4u)));
    c.put32((d + 0xCu), static_cast<int32_t>(c.s16((s + 0xEu))));
    c.put32((d + 0x10u), static_cast<int32_t>(c.s16((s + 0xCu))));
    c.put32((d + 0x14u), static_cast<int32_t>(c.s16((s + 0xCu))));
done:
    return c.leave();
}

// ---- src/cod/00344e88.c

// mwPlyRelFrm
template <class Env>
bool f344E88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x346828u, 0x344EA4u, {I(static_cast<uint32_t>(a0))}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x457918u)}); // MWSFSVM_Error
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x3448B0u, 0x344ED8u, {I(a0), I(2)}); // mwsffrm_SetFrmApi
    c.call(0x3466F8u, 0x344EE0u, {I(a0)}); // mwPlyGetSfdHn
    t3 = static_cast<int32_t>(c.v0());
    c.tail(0x359168u, {I(t3), I(a1)}); // SFD_RelIdFrm
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward345250_344F18
template <class Env>
bool f344F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t result{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.tail(0x345250u, {I(mw)}); // MWSFD_GetTotalFrmNum
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// func_00344F30
template <class Env>
bool f344F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    int32_t t1{};
    int32_t result{};
    value = static_cast<int32_t>(c.arg(0));
    c.call(0x35E080u, 0x344F40u, {I(value), I(sp)}); // SFH_AnlyMaxFrmNum
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = c.s32(sp);
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344f68.c

// mwsffrm_AnalyFxType
template <class Env>
bool f344F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x35E868u, 0x344F7Cu, {I(a0), I(224), I(sp)}); // SFH_AnlyFtrFxType
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        result = 17;
        goto done;
    }
    switch (c.s32(sp))
    {
        case 1:;
        result = 33;
        goto done;
        case 3:;
        result = 81;
        goto done;
        case 6:;
        result = 97;
        goto done;
        case 0:;
        case 8:;
        break;
    }
    result = 17;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Init_Fields_B4_B8_BC_Entries
template <class Env>
bool f344FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.put32((mw + 0xB4u), 0);
    c.put32((mw + 0xB8u), 0);
    c.put32((mw + 0xBCu), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC0u), 0);
            c.put32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC4u), 0);
            c.put32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC8u), 0);
            c.put32(((mw + static_cast<uint32_t>(i) * 20u) + 0xCCu), 0);
            c.put32(((mw + static_cast<uint32_t>(i) * 20u) + 0xD0u), 17);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/00345090.c

// func_00345090
template <class Env>
bool f345090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t buf{};
    int32_t len{};
    uint32_t sfh{};
    int32_t ver{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t i{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    o = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    c.put32((o + 0xB4u), add(c.s32((o + 0xB4u)), 1));
    if (((len < 2048) || (buf == 0x0u)))
    {
        goto done;
    }
    c.call(0x35D610u, 0x3450D8u, {I(buf), I(len)}); // SFH_Create
    t1 = static_cast<uint32_t>(c.v0());
    sfh = t1;
    if (sfh == 0x0u)
    {
        goto done;
    }
    c.call(0x35D828u, 0x3450F0u, {I(sfh), I(sp)}); // SFH_IsSfdHeader
    t2 = static_cast<int32_t>(c.v0());
    t4 = t2 != 1;
    if (t4 == 0)
    {
        t3 = c.s32(sp);
        ver = t3;
        t4 = t3 != 1;
    }
    if ((t4 != 0))
    {
        c.call(0x35D6D8u, 0x345114u, {I(sfh)}); // SFH_Destroy
        goto done;
    }
    c.call(0x3451D8u, 0x345128u, {I(sfh)}); // mwsffrm_AnalyColAdj
    t5 = static_cast<int32_t>(c.v0());
    a = t5;
    c.call(0x344F30u, 0x345134u, {I(sfh)}); // func_00344F30
    t6 = static_cast<int32_t>(c.v0());
    b = t6;
    c.call(0x344F68u, 0x345140u, {I(sfh)}); // mwsffrm_AnalyFxType
    t7 = static_cast<int32_t>(c.v0());
    c_ = t7;
    i = c.s32((o + 0xBCu));
    c.put32(((o + static_cast<uint32_t>(i) * 20u) + 0xC4u), (sub(c.s32((o + 0xB4u)), 1)));
    c.put32(((o + static_cast<uint32_t>(i) * 20u) + 0xC8u), a);
    c.put32(((o + static_cast<uint32_t>(i) * 20u) + 0xCCu), b);
    c.put32(((o + static_cast<uint32_t>(i) * 20u) + 0xD0u), c_);
    c.put32(((o + static_cast<uint32_t>(i) * 20u) + 0xC0u), ver);
    c.put32((o + 0xBCu), (remainder((add(c.s32((o + 0xBCu)), 1)), 8)));
    c.call(0x35D6D8u, 0x3451B4u, {I(sfh)}); // SFH_Destroy
done:
    return c.leave();
}

// ---- src/cod/003451d8.c

// mwsffrm_AnalyColAdj
template <class Env>
bool f3451D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t xv{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x35D918u, 0x3451F8u, {I(a0), I8(0xE0u), I(sp)}); // SFH_IsExistStmId
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 1)
    {
        result = 0;
        goto done;
    }
    xv = c.s32(sp);
    if (xv != r)
    {
        result = 0;
        goto done;
    }
    c.call(0x35E520u, 0x345224u, {I(a0), I(224), I((sp + 0x4u))}); // SFH_AnlyFtrColType
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != xv)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s32((sp + 0x4u)) == 3);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00345250.c

// MWSFD_GetTotalFrmNum
template <class Env>
bool f345250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t i{};
    int32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    i = (remainder(c.s32((mw + 0xB8u)), 8));
    if (c.s32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC0u)) != 1)
    {
        result = 0;
        goto done;
    }
    result = c.s32(((mw + static_cast<uint32_t>(i) * 20u) + 0xCCu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003EC7E0_3452B0
template <class Env>
bool f3452B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x3EC7E0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward348BE0_3452C0
template <class Env>
bool f3452C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t fmt{};
    a0 = static_cast<int32_t>(c.arg(0));
    fmt = static_cast<uint32_t>(c.arg(1));
    c.tail(0x348BE0u, {I(fmt)}); // MWSFSVM_Error
done:
    return c.leave();
}

// ---- src/cod/003452d8.c

// mwPlyInitSfdFx
template <class Env>
bool f3452D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t prm{};
    int32_t t1{};
    int32_t t2{};
    prm = static_cast<uint32_t>(c.arg(0));
    if (prm == 0x0u)
    {
        c.call(0x348BE0u, 0x345300u, {I(0x457B20u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x3A52F0u, 0x345314u, {I(sp), I(0), I(0x20u)}); // func_003A52F0
    c.putF(sp, c.f32(prm));
    c.put32((sp + 0x4u), c.s32((prm + 0x4u)));
    c.put32((sp + 0x8u), c.s32((prm + 0x8u)));
    c.put32((sp + 0xCu), c.u32((prm + 0xCu)));
    c.put32((sp + 0x10u), c.s32((prm + 0x10u)));
    c.put32((sp + 0x14u), c.s32((prm + 0x14u)));
    c.put32((sp + 0x18u), c.s32((prm + 0x18u)));
    c.put32((sp + 0x1Cu), c.s32((prm + 0x1Cu)));
    c.put32(0x758B00u, 0x457A80u);
    c.call(0x3489B0u, 0x345370u, {}); // MWSFSVM_Init
    c.call(0x3462A8u, 0x345378u, {}); // Forward346450_3462A8
    c.put32((sp + 0x8u), sub(c.s32((sp + 0x8u)), 2));
    if (c.s32((sp + 0x8u)) < 0)
    {
        c.put32((sp + 0x8u), 0);
    }
    if (c.s32(0x3EC7D8u) == 0)
    {
        c.call(0x324950u, 0x34539Cu, {}); // ADXT_Init
        c.call(0x3394A0u, 0x3453A4u, {}); // SJRBF_Init
        c.call(0x338A90u, 0x3453ACu, {}); // SJMEM_Init
        c.call(0x33A090u, 0x3453B4u, {}); // SJUNI_Init
        c.call(0x349A30u, 0x3453BCu, {}); // func_00349A30
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x345750u, 0x3453CCu, {I((-101))}); // MWSFLIB_SetErrCode
            c.call(0x348BE0u, 0x3453D8u, {I(0x457B48u)}); // MWSFSVM_Error
        }
        c.call(0x3454F0u, 0x3453E0u, {I(sp)}); // mwsflib_InitLibWork
        c.put32(0x3EE09Cu, 0);
        c.call(0x345780u, 0x345418u, {I(toInt((fadd((fmul(c.f32(sp), 1e+03f)), 0.5f))))}); // mwPlySfdInit
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.call(0x348BE0u, 0x34542Cu, {I(0x457B70u)}); // MWSFSVM_Error
        }
        c.put32(0x3EC7DCu, 1);
        c.call(0x3455D8u, 0x345440u, {I(sp)}); // mwsflib_SetDefCond
        c.call(0x335DE0u, 0x345448u, {}); // LSC_Init
        c.call(0x335D18u, 0x345458u, {I(0x3452C0u), I(0x0u)}); // func_00335D18
        c.call(0x346BB8u, 0x345460u, {}); // MWSFSFX_Init
        c.call(0x345490u, 0x345468u, {I(sp)}); // mwsflib_SetSvrFunc
    }
    c.put32(0x3EC7D8u, add(c.s32(0x3EC7D8u), 1));
done:
    return c.leave();
}

// ---- src/cod/00345490.c

// mwsflib_SetSvrFunc
template <class Env>
bool f345490(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x348A08u, 0x3454B4u, {I(2), I(0x349238u), I(0), I(0x457B90u)}); // MWSFSVM_EntryIdVfunc
    c.call(0x348AC8u, 0x3454CCu, {I(0x349250u), I(0), I(0x457BA8u)}); // MWSFSVM_EntryMainFunc
    c.call(0x348A70u, 0x3454E4u, {I(0x3492A0u), I(0), I(0x457BC0u)}); // MWSFSVM_EntryIdleFunc
    c.tail(0x348B20u, {}); // MWSFSVM_EntryWaitVsyncFunc
done:
    return c.leave();
}

// ---- src/cod/003454f0.c

// mwsflib_InitLibWork
template <class Env>
bool f3454F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t prm{};
    uint32_t work{};
    uint32_t t1{};
    uint32_t time{};
    prm = static_cast<uint32_t>(c.arg(0));
    c.call(0x3452B0u, 0x345508u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    work = t1;
    c.call(0x3A52F0u, 0x34551Cu, {I(work), I(0), I(0x1890u)}); // func_003A52F0
    c.call(0x3496F0u, 0x345524u, {I(0)}); // MWSFSVR_SetMwsfdSvrFlg
    c.put32((work + 0x5Cu), 0);
    time = (work + 0x4u);
    if (prm != 0x0u)
    {
        c.putF(time, c.f32(prm));
        c.put32((time + 0x4u), c.s32((prm + 0x4u)));
        c.put32((time + 0x8u), c.s32((prm + 0x8u)));
        c.put32((time + 0xCu), c.u32((prm + 0xCu)));
    }
    else
    {
        c.putF(time, 59.94f);
        c.put32((time + 0x4u), 1);
        c.put32((time + 0x8u), 1);
        c.put32((time + 0xCu), 0u);
    }
    c.put32((work + 0x3Cu), 0);
    c.put32((work + 0x38u), 1);
    c.put32((work + 0x188Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/00345598.c

// MWSFD_GetUsePicUsr
template <class Env>
bool f345598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    uint32_t t1{};
    c.call(0x3452B0u, 0x3455A8u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    result = c.s32((t1 + 0x38u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MWSFD_GetPauseBdr
template <class Env>
bool f3455B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    uint32_t t1{};
    c.call(0x3452B0u, 0x3455C8u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    result = c.s32((t1 + 0x3Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002b6310.c

// MWSFLIB_SetErrCode
template <class Env>
bool f345750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3452B0u, 0x345764u, {I(a0)}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    c.put32((p + 0x68u), a0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323780.c

// mwPlySfdInit
template <class Env>
bool f345780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.copy(sp, 0x457B10u, 0x8u);
    c.put32((sp + 0x4u), a0);
    c.call(0x34DB50u, 0x3457B4u, {I(0x457BD8u), I(0x37B0)}); // Cmp_a1_Eq_0x37B0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x348BE0u, 0x3457CCu, {I(0x457BE0u)}); // MWSFSVM_Error
        result = (-1);
        goto done;
    }
    c.call(0x34DB60u, 0x3457E0u, {I(sp)}); // SFD_Init
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        c.call(0x345750u, 0x3457F0u, {I((-301))}); // MWSFLIB_SetErrCode
    }
    else
    {
        c.call(0x34DE20u, 0x345808u, {I(0), I(0x345848u), I(0)}); // SFD_SetErrFn
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            c.call(0x345750u, 0x345818u, {I((-303))}); // MWSFLIB_SetErrCode
        }
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_00345828
template <class Env>
bool f345828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x34DC98u, 0x345838u, {}); // SfdLib_init
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00345AF8
template <class Env>
bool f345AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3570F8u, 0x345B08u, {I(c.s32((a0 + 0x3Cu)))}); // SFD_Standby
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x345750u, 0x345B18u, {I((-311))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x345B24u, {I(0x457E88u)}); // MWSFSVM_Error
        result = (-311);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00345B38
template <class Env>
bool f345B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x3588B0u, 0x345B48u, {I(c.s32((a0 + 0x3Cu)))}); // SFD_Start
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x345750u, 0x345B58u, {I((-307))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x345B64u, {I(0x457EA8u)}); // MWSFSVM_Error
        result = (-307);
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00345b88.c

// func_00345B88
template <class Env>
bool f345B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t h{};
    int32_t r{};
    int32_t ret{};
    int32_t result{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    h = c.u32((mw + 0x3Cu));
    if (h == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x356EF8u, 0x345BA8u, {I(h)}); // SFD_GetPaStat
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 0)
    {
        ret = 0;
        goto L1_out;
    }
    if (r == 1)
    {
        ret = 1;
        goto L1_out;
    }
    c.call(0x348BE0u, 0x345BCCu, {I(0x457EC8u), I(r)}); // MWSFSVM_Error
    ret = 0;
    L1_out:;
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00345be0.c

// mw_sfd_start_ex
template <class Env>
bool f345BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t m{};
    uint32_t b0{};
    int32_t t1{};
    int32_t t2{};
    m = static_cast<uint32_t>(c.arg(0));
    b0 = (m + 0x284u);
    c.call(0x3452B0u, 0x345C04u, {}); // GetD003EC7E0_3452B0
    if (c.u32((m + 0x3Cu)) != 0x0u)
    {
        c.call(0x343D68u, 0x345C18u, {I(m)}); // MWSFCRE_ResetSfdHn
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x348BE0u, {I(0x457EF8u)}); // MWSFSVM_Error
            goto done;
        }
        c.call(0x3487C0u, 0x345C48u, {I(m), I(0)}); // MWSST_Reset
        c.call(0x3487C0u, 0x345C54u, {I(m), I(1)}); // MWSST_Reset
        c.call(0x347420u, 0x345C5Cu, {I(m)}); // MWSFTAG_ResetAinfSj
        c.call(0x3473A0u, 0x345C64u, {I(m)}); // MWSFTAG_SetAinfSj
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            c.tail(0x348BE0u, {I(0x457F28u)}); // MWSFSVM_Error
            goto done;
        }
        c.call(0x347400u, 0x345C98u, {I(m)}); // MWSFTAG_InitTagInf
        c.call(0x344FD8u, 0x345CA0u, {I(m)}); // Obj0000_Init_Fields_B4_B8_BC_Entries
    }
    c.call(0x345D10u, 0x345CA8u, {I(m)}); // func_00345D10
    c.call(0x345AF8u, 0x345CB0u, {I(m)}); // func_00345AF8
    c.call(0x345F48u, 0x345CBCu, {I(m), I(static_cast<int32_t>(c.s8((m + 0x72u))))}); // func_00345F48
    c.call(0x348550u, 0x345CC8u, {I(b0), I(1)}); // MWSST_Pause
    c.call(0x348550u, 0x345CD4u, {I((m + 0x2A4u)), I(1)}); // MWSST_Pause
    c.call(0x348440u, 0x345CDCu, {I(b0)}); // MWSST_StartSj
    c.call(0x348440u, 0x345CE4u, {I((m + 0x2A4u))}); // MWSST_StartSj
    c.put32((m + 0x84u), 0);
    c.put32((m + 0x2D4u), 0);
    c.put8((m + 0x71u), 0);
    c.put32((m + 0x4u), 1);
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00345D10
template <class Env>
bool f345D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x7Cu), 0);
    c.put32((a0 + 0x80u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward345D58_345D40
template <class Env>
bool f345D40(Env &env, R5900Context *ctx)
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
    c.tail(0x345D58u, {I(a0), I(a1), I(a2), I(a3)}); // mwply_StartSj
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00345d58.c

// mwply_StartSj
template <class Env>
bool f345D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sj{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.call(0x346828u, 0x345D74u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458038u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x3497F8u, 0x345DA8u, {I(1)}); // MWSFD_SetProhibitServer
    c.call(0x345DF0u, 0x345DB0u, {I(mw)}); // func_00345DF0
    c.put32((mw + 0x1BCu), sj);
    c.put32((mw + 0x1D4u), 0u);
    c.put32((mw + 0x1D0u), 2);
    c.put32((mw + 0x1D8u), 0);
    c.put32((mw + 0x1DCu), 0);
    c.call(0x345BE0u, 0x345DD0u, {I(mw)}); // mw_sfd_start_ex
    c.call(0x3497F8u, 0x345DD8u, {I(0)}); // MWSFD_SetProhibitServer
    c.tail(0x342FF8u, {I(mw)}); // MWSFCRE_SetSupplySj
done:
    return c.leave();
}

// ---- src/cod/00345df0.c

// func_00345DF0
template <class Env>
bool f345DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t sfd{};
    int32_t t1{};
    o = static_cast<uint32_t>(c.arg(0));
    sfd = static_cast<int32_t>(c.u32((o + 0x3Cu)));
    if (sfd == 0)
    {
        goto done;
    }
    c.call(0x3497A0u, 0x345E18u, {I(o)}); // mwlSfdSleepDecSvr
    c.put32((o + 0x4u), 0);
    c.put32((o + 0x3Cu), 0x0u);
    c.call(0x358968u, 0x345E28u, {I(sfd)}); // SFD_Stop
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x345750u, 0x345E38u, {I((-308))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x345E44u, {I(0x458068u)}); // MWSFSVM_Error
    }
    c.put32((o + 0x3Cu), static_cast<uint32_t>(sfd));
    c.call(0x348498u, 0x345E50u, {I((o + 0x284u))}); // MWSST_Stop
    c.call(0x348498u, 0x345E58u, {I((o + 0x2A4u))}); // MWSST_Stop
    c.put32((o + 0x2CCu), 0);
    if (c.u32((o + 0x40u)) != 0x0u)
    {
        c.call(0x349B60u, 0x345E70u, {I(static_cast<int32_t>(c.u32((o + 0x40u))))}); // func_00349B60
    }
    if (c.u32((o + 0x48u)) != 0x0u)
    {
        c.call(0x335950u, 0x345E84u, {I(static_cast<int32_t>(c.u32((o + 0x48u))))}); // func_00335950
    }
    if (c.s32((o + 0x2E0u)) == 0)
    {
        c.put32((o + 0x2E4u), 0u);
        c.put32((o + 0x2FCu), (-1));
        c.put32((o + 0x2DCu), 0);
        c.put32((o + 0x300u), 0);
        c.put32((o + 0x2E8u), 0);
        goto done;
    }
    c.put32((o + 0x2E8u), 2);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward345EE0_345EC8
template <class Env>
bool f345EC8(Env &env, R5900Context *ctx)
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
    c.tail(0x345EE0u, {I(a0), I(a1), I(a2), I(a3)}); // func_00345EE0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032ef00.c

// func_00345EE0
template <class Env>
bool f345EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x346828u, 0x345EF4u, {I(a0)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458088u)}); // MWSFSVM_Error
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x345DF0u, 0x345F20u, {I(a0)}); // func_00345DF0
    c.call(0x347E58u, 0x345F2Cu, {I(a0), I(0)}); // mwPlyLinkStm
    c.put32((a0 + 0x74u), 0);
    c.tail(0x335950u, {I(c.s32((a0 + 0x48u)))}); // func_00335950
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00345d58.c

// mwPlyStartAfs
template <class Env>
bool f346078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t patid{};
    int32_t fid{};
    int32_t t1{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    patid = static_cast<int32_t>(c.arg(1));
    fid = static_cast<int32_t>(c.arg(2));
    c.call(0x346828u, 0x34609Cu, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458110u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x346AE8u, 0x3460D0u, {I(mw)}); // mwPlyGetInputSj
    t2 = static_cast<int32_t>(c.v0());
    c.call(0x345D40u, 0x3460DCu, {I(mw), I(t2)}); // Forward345D58_345D40
    c.tail(0x346228u, {I(mw), I(patid), I(fid)}); // MWSFPLY_ReqStartAfs
done:
    return c.leave();
}

// ---- src/cod/00346158.c

// mwPlyChkSupply
template <class Env>
bool f346158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t object{};
    uint32_t sfd{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    object = c.u32((mw + 0x40u));
    sfd = c.u32((mw + 0x3Cu));
    if (object == 0x0u)
    {
        goto done;
    }
    c.call(0x349B88u, 0x34617Cu, {I(object)}); // Forward328098_349B88
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 3)
    {
        goto done;
    }
    c.tail(0x358F68u, {I(sfd)}); // SFD_TermSupply
done:
    return c.leave();
}

// ---- src/cod/003461b0.c

// MWSFPLY_RecordFname
template <class Env>
bool f3461B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t fname{};
    uint32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    c.call(0x3A58DCu, 0x3461D0u, {I(fname)}); // strlen
    t1 = static_cast<uint32_t>(c.v0());
    if (c.s32((mw + 0x1A8u)) < static_cast<int32_t>(t1))
    {
        c.call(0x348BE0u, 0x3461F0u, {I(0x458148u)}); // MWSFSVM_Error
        c.tail(0x3A5DA0u, {I(c.u32((mw + 0x1A4u))), I(fname), I(c.s32((mw + 0x1A8u)))}); // func_003A5DA0
    }
    else
    {
        c.tail(0x3A57C4u, {I(c.u32((mw + 0x1A4u))), I(fname)}); // func_003A57C4
    }
done:
    return c.leave();
}

// ---- src/cod/00323478.c

// MWSFPLY_ReqStartAfs
template <class Env>
bool f346228(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t patid{};
    int32_t fid{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    patid = static_cast<int32_t>(c.arg(1));
    fid = static_cast<int32_t>(c.arg(2));
    c.call(0x3245B0u, 0x346254u, {I(patid), I(fid), I(c.u32((mw + 0x1A4u))), I(sp), I((sp + 0x4u)), I((sp + 0x8u))}); // ADXF_GetFnameRangeEx
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put32((mw + 0x1B0u), c.s32(sp));
        c.put32((mw + 0x1B4u), c.s32((sp + 0x4u)));
        c.put32((mw + 0x1B8u), c.s32((sp + 0x8u)));
        c.put32((mw + 0x1ACu), 1);
    }
    else
    {
        c.call(0x348BE0u, 0x346290u, {I(0x458168u)}); // MWSFSVM_Error
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward346450_3462A8
template <class Env>
bool f3462A8(Env &env, R5900Context *ctx)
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
    c.tail(0x346450u, {I(a0), I(a1), I(a2), I(a3)}); // mwsfrsc_InitVal
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward346450_3462C0
template <class Env>
bool f3462C0(Env &env, R5900Context *ctx)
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
    c.tail(0x346450u, {I(a0), I(a1), I(a2), I(a3)}); // mwsfrsc_InitVal
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323f18.c

// MWRSC_SaveRsc
template <class Env>
bool f3462D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t s0{};
    uint32_t s1{};
    int32_t t1{};
    c.call(0x3463F8u, 0x3462F0u, {}); // GetD003EE078_3463F8
    t1 = static_cast<int32_t>(c.v0());
    s0 = t1;
    if (s0 == 1)
    {
        s1 = 0x3EE080u;
        if (c.s32(s1) != s0)
        {
            c.call(0x346478u, 0x346318u, {}); // mwrsc_WaitSprDmaEnd
            c.call(0x346498u, 0x34632Cu, {I(0), I(0x4000), I(0x758C80u)}); // SprMem_save
            c.call(0x346660u, 0x346334u, {I(8)}); // MWDMA_WaitEnd
            c.call(0x346578u, 0x346348u, {I(0x75CC80u), I(0x4000), I(0)}); // SprMem_restore
            c.call(0x346660u, 0x346350u, {I(9)}); // MWDMA_WaitEnd
            c.put32(s1, s0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// MWRSC_RestoreRsc
template <class Env>
bool f346368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    int32_t t1{};
    c.call(0x3463F8u, 0x34637Cu, {}); // GetD003EE078_3463F8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        s0 = 0x3EE080u;
        if (c.s32(s0) != 0)
        {
            c.call(0x346478u, 0x3463A0u, {}); // mwrsc_WaitSprDmaEnd
            c.call(0x346498u, 0x3463B4u, {I(0), I(0x4000), I(0x75CC80u)}); // SprMem_save
            c.call(0x346660u, 0x3463BCu, {I(8)}); // MWDMA_WaitEnd
            c.call(0x346578u, 0x3463D0u, {I(0x758C80u), I(0x4000), I(0)}); // SprMem_restore
            c.call(0x346660u, 0x3463D8u, {I(9)}); // MWDMA_WaitEnd
            c.put32(s0, 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003EE078_3463F8
template <class Env>
bool f3463F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3EE078u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346410.c

// MWSFD_ExecSetSprCbFn
template <class Env>
bool f346410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t v0{};
    int32_t t1{};
    uint32_t f{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3463F8u, 0x346424u, {}); // GetD003EE078_3463F8
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    f = c.u32(0x3EE07Cu);
    if (f != 0)
    {
        c.callAt(f, 0x346440u, {I(a0), I(v0)});
    }
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// mwsfrsc_InitVal
template <class Env>
bool f346450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3EE078u, 1);
    c.put32(0x3EE07Cu, 0);
    c.put32(0x3EE080u, 0);
    c.put32(0x3EE084u, 0);
done:
    return c.leave();
}

// ---- src/cod/00346498.c

// SprMem_save
template <class Env>
bool f346498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t scratchpadOffset{};
    int32_t byteCount{};
    uint32_t destination{};
    int32_t result_{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    scratchpadOffset = static_cast<int32_t>(c.arg(0));
    byteCount = static_cast<int32_t>(c.arg(1));
    destination = static_cast<uint32_t>(c.arg(2));
    if (c.s32(0x3EE084u) == 0)
    {
        c.call(0x346510u, 0x3464B4u, {I(static_cast<uint32_t>(scratchpadOffset)), I(byteCount), I(destination)}); // MWSPR_SaveSprByDma
        t1 = static_cast<int32_t>(c.v0());
        result_ = t1;
    }
    else
    {
        c.call(0x3464D8u, 0x3464C8u, {I(scratchpadOffset), I(byteCount), I(destination)}); // MWSPR_SaveSprByCpu
        t2 = static_cast<int32_t>(c.v0());
        result_ = t2;
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// MWSPR_SaveSprByCpu
template <class Env>
bool f3464D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t scratchpadOffset{};
    int32_t byteCount{};
    uint32_t destination{};
    int32_t result{};
    scratchpadOffset = static_cast<int32_t>(c.arg(0));
    byteCount = static_cast<int32_t>(c.arg(1));
    destination = static_cast<uint32_t>(c.arg(2));
    c.call(0x3A5148u, 0x3464FCu, {I(destination), I(static_cast<uint32_t>((add(scratchpadOffset, 0x70000000)))), I(static_cast<uint32_t>(byteCount))}); // func_003A5148
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346510.c

// MWSPR_SaveSprByDma
template <class Env>
bool f346510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sprAddr{};
    int32_t size{};
    uint32_t dst{};
    uint32_t d{};
    int32_t t1{};
    int32_t result{};
    sprAddr = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    c.call(0x397100u, 0x346538u, {I(8)}); // sceDmaGetChan
    t1 = static_cast<int32_t>(c.v0());
    d = static_cast<uint32_t>(t1);
    c.put32((d + 0x80u), sprAddr);
    c.call(0x3974D0u, 0x346558u, {I(d), I(dst), I((quotient(size, 16)))}); // sceDmaRecvN
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346578.c

// SprMem_restore
template <class Env>
bool f346578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t source{};
    int32_t byteCount{};
    int32_t scratchpadOffset{};
    int32_t result_{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    source = static_cast<uint32_t>(c.arg(0));
    byteCount = static_cast<int32_t>(c.arg(1));
    scratchpadOffset = static_cast<int32_t>(c.arg(2));
    if (c.s32(0x3EE084u) == 0)
    {
        c.call(0x3465E8u, 0x346594u, {I(source), I(byteCount), I(static_cast<uint32_t>(scratchpadOffset))}); // MWSPR_RestoreSprByDma
        t1 = static_cast<int32_t>(c.v0());
        result_ = t1;
    }
    else
    {
        c.call(0x3465B8u, 0x3465A8u, {I(source), I(byteCount), I(scratchpadOffset)}); // MWSPR_RestoreSprByCpu
        t2 = static_cast<int32_t>(c.v0());
        result_ = t2;
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// MWSPR_RestoreSprByCpu
template <class Env>
bool f3465B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t source{};
    int32_t byteCount{};
    int32_t scratchpadOffset{};
    int32_t result{};
    source = static_cast<uint32_t>(c.arg(0));
    byteCount = static_cast<int32_t>(c.arg(1));
    scratchpadOffset = static_cast<int32_t>(c.arg(2));
    c.call(0x3A5148u, 0x3465D8u, {I(static_cast<uint32_t>((add(0x70000000, scratchpadOffset)))), I(source), I(static_cast<uint32_t>(byteCount))}); // func_003A5148
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003465e8.c

// MWSPR_RestoreSprByDma
template <class Env>
bool f3465E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    int32_t size{};
    uint32_t sprAddr{};
    uint32_t d{};
    int32_t t1{};
    int32_t result{};
    src = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    sprAddr = static_cast<uint32_t>(c.arg(2));
    c.call(0x397100u, 0x346610u, {I(9)}); // sceDmaGetChan
    t1 = static_cast<int32_t>(c.v0());
    d = static_cast<uint32_t>(t1);
    c.put32((d + 0x80u), sprAddr);
    c.call(0x397450u, 0x346630u, {I(d), I(src), I((quotient(size, 16)))}); // sceDmaSendN
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346660.c

// MWDMA_WaitEnd
template <class Env>
bool f346660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t ch{};
    uint32_t p{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    ch = static_cast<int32_t>(c.arg(0));
    c.call(0x397100u, 0x346674u, {I(ch)}); // sceDmaGetChan
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    once0 = 0u;
    for (;;)
    {
        c.call(0x397550u, 0x34668Cu, {I(p), I(1), I(30)}); // sceDmaSync
        t2 = static_cast<int32_t>(c.v0());
        if (!(t2 != 0)) break;
        c.loop();
        {
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Forward325F20_3466A8
template <class Env>
bool f3466A8(Env &env, R5900Context *ctx)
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
    c.tail(0x325F20u, {I(a0), I(a1), I(a2), I(a3)}); // ADXM_WaitVsync
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward3462D8_3466C0
template <class Env>
bool f3466C0(Env &env, R5900Context *ctx)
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
    c.tail(0x3462D8u, {I(a0), I(a1), I(a2), I(a3)}); // MWRSC_SaveRsc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward346368_3466D8
template <class Env>
bool f3466D8(Env &env, R5900Context *ctx)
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
    c.tail(0x346368u, {I(a0), I(a1), I(a2), I(a3)}); // MWRSC_RestoreRsc
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003466f0.c

// func_003466F0
template <class Env>
bool f3466F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003466f8.c

// mwPlyGetSfdHn
template <class Env>
bool f3466F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t t1{};
    uint32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346828u, 0x34670Cu, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x348BE0u, 0x346724u, {I(0x458238u)}); // MWSFSVM_Error
        result = 0x0u;
        goto done;
    }
    result = c.u32((mw + 0x3Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Call_00359EC0_Field_3C
template <class Env>
bool f346798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t id{};
    int32_t val{};
    uint32_t sfd{};
    int32_t result{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    sfd = 0x0u;
    if (mw != 0x0u)
    {
        sfd = c.u32((mw + 0x3Cu));
    }
    c.tail(0x359EC0u, {I(sfd), I(id), I(val)}); // SFD_SetCond
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Call_0035A128_Field_3C
template <class Env>
bool f3467C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t id{};
    uint32_t out{};
    uint32_t sfd{};
    int32_t result{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    if (mw == 0x0u)
    {
        sfd = 0x0u;
    }
    else
    {
        sfd = c.u32((mw + 0x3Cu));
    }
    c.tail(0x35A128u, {I(sfd), I(id), I(out)}); // SFD_GetCond
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00328dd8.c

// MWSFD_SetFlowLimit
template <class Env>
bool f3467E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x349A68u, 0x346808u, {I(c.u32((obj + 0x40u)))}); // Obj0000_Call_00328C80_If_NonNull
    c.tail(0x347E20u, {I(obj), I(a1)}); // MWSFLSC_SetFlowLimit
done:
    return c.leave();
}

// ---- src/cod/00346828.c

// GetField0OrZero_346828
template <class Env>
bool f346828(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (a0 == 0x0u)
    {
        result = 0;
        goto done;
    }
    result = c.s32(a0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346848.c

// mwPlyGetStat
template <class Env>
bool f346848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t st{};
    int32_t t1{};
    int32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x3468B8u, 0x34685Cu, {I(mw)}); // func_003468B8
    t1 = static_cast<int32_t>(c.v0());
    st = t1;
    if (((((c.s32((mw + 0x2D8u)) == 1) && (c.s32((mw + 0x2DCu)) == 1)) && ((c.s32((mw + 0x2E8u)) == 2) || (c.s32((mw + 0x2E8u)) == 3))) && ((st == 1) || (st == 3))))
    {
        st = 2;
    }
    result = st;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003468B8
template <class Env>
bool f3468B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t ok{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346828u, 0x3468D0u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    ok = t1;
    if (ok != 1)
    {
        c.call(0x345750u, 0x3468ECu, {I((-12))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x3468F8u, {I(0x458488u)}); // MWSFSVM_Error
        result = 0;
        goto done;
    }
    if (c.s32((mw + 0x4u)) != 2)
    {
        result = c.s32((mw + 0x4u));
        goto done;
    }
    c.call(0x359E80u, 0x346914u, {I(c.u32((mw + 0x3Cu)))}); // SFD_GetHnStat
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (((r == 4) || (r == 6)))
    {
        result = 2;
        goto done;
    }
    result = (r < 0 ? 4 : 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003466f8.c

// mwPlyGetInputSj
template <class Env>
bool f346AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t t1{};
    uint32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346828u, 0x346AFCu, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x348BE0u, 0x346B14u, {I(0x458758u)}); // MWSFSVM_Error
        result = 0x0u;
        goto done;
    }
    result = c.u32((mw + 0x1C0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346b78.c

// mwPlySetTimerCh
template <class Env>
bool f346B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t condition{};
    condition = static_cast<int32_t>(c.arg(0));
    if (static_cast<uint32_t>((add(condition, 1))) >= 3u)
    {
        c.tail(0x348BE0u, {I(0x458848u)}); // MWSFSVM_Error
    }
    else
    {
        c.tail(0x359EC0u, {I(0x0u), I(61), I(condition)}); // SFD_SetCond
    }
done:
    return c.leave();
}

// ---- src/cod/00346bb8.c

// MWSFSFX_Init
template <class Env>
bool f346BB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x35F838u, 0x346BC8u, {}); // SFX_Init
    c.tail(0x35F958u, {I(0x346BE0u), I(0x0u)}); // Obj0000_Set_D_003EE340_Args_0_1_35F958
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Forward348BE0_346BE0
template <class Env>
bool f346BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t fmt{};
    a0 = static_cast<int32_t>(c.arg(0));
    fmt = static_cast<uint32_t>(c.arg(1));
    c.tail(0x348BE0u, {I(fmt)}); // MWSFSVM_Error
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward35F900_346BF8
template <class Env>
bool f346BF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x35F900u, {}); // SFX_Finish
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346c10.c

// func_00346C10
template <class Env>
bool f346C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = 0x181F;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward35F970_346C18
template <class Env>
bool f346C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x35F970u, {}); // SFX_Create
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward35FB88_346C30
template <class Env>
bool f346C30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x35FB88u, {I(a0)}); // SFX_Destroy
done:
    return c.leave();
}

// ---- src/cod/00346c48.c

// func_00346C48
template <class Env>
bool f346C48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0xA8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346c58.c

// MWSFSFX_CnvFrmInfToSfx
template <class Env>
bool f346C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t frm{};
    uint32_t req{};
    int32_t f88{};
    int32_t f8C{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    h = static_cast<uint32_t>(c.arg(0));
    frm = static_cast<uint32_t>(c.arg(1));
    req = static_cast<uint32_t>(c.arg(2));
    c.call(0x346E70u, 0x346C80u, {I(c.s32((frm + 0x8u)))}); // mwsfsfx_CnvFrmFmtTypeToSfx
    t1 = static_cast<int32_t>(c.v0());
    c.put32(req, t1);
    c.call(0x346ED0u, 0x346C90u, {I(frm), I(req)}); // mwsfsfx_SetYcc420plnInfToSfx
    c.call(0x346FA0u, 0x346C9Cu, {I(frm), I(req)}); // func_00346FA0
    c.call(0x346FC0u, 0x346CACu, {I(h), I(frm), I(req)}); // mwsfsfx_SetSfxInfTag
    c.call(0x347008u, 0x346CB8u, {I(h), I(req)}); // mwsfsfx_SetFrmDetail
    f88 = c.s32((frm + 0x88u));
    f8C = c.s32((frm + 0x8Cu));
    c.put32((req + 0x88u), f88);
    c.put32((req + 0x8Cu), f8C);
    c.call(0x346D80u, 0x346CD4u, {I(h), I(frm)}); // MWSFD_IsColAdjFrame
    t2 = static_cast<int32_t>(c.v0());
    c.put32((req + 0x90u), t2);
    c.call(0x346E20u, 0x346CE4u, {I(h), I(c.s32((frm + 0x30u)))}); // MWSFD_GetFxType
    t3 = static_cast<int32_t>(c.v0());
    c.put32((req + 0x94u), t3);
    c.tail(0x346D08u, {I(h), I(frm)}); // mwsfsfx_DecideCompoMode
done:
    return c.leave();
}

// ---- src/cod/00346d08.c

// mwsfsfx_DecideCompoMode
template <class Env>
bool f346D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t frm{};
    int32_t s1{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    frm = static_cast<uint32_t>(c.arg(1));
    if (c.s32((mw + 0x4Cu)) == 0)
    {
        c.call(0x346E20u, 0x346D34u, {I(mw), I(c.s32((frm + 0x30u)))}); // MWSFD_GetFxType
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        if (r != (-1))
        {
            c.put32((mw + 0x50u), r);
        }
        else
        {
            c.put32((mw + 0x50u), 17);
        }
        s1 = c.s32((mw + 0x50u));
    }
    else
    {
        s1 = c.s32((mw + 0x4Cu));
    }
    c.call(0x346C48u, 0x346D60u, {I(mw)}); // func_00346C48
    t2 = static_cast<int32_t>(c.v0());
    c.tail(0x35FC58u, {I(t2), I(s1)}); // SetField_1_35FC58
done:
    return c.leave();
}

// ---- src/cod/00346d80.c

// MWSFD_IsColAdjFrame
template <class Env>
bool f346D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t table{};
    uint32_t object{};
    int32_t ok{};
    uint32_t ccs{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    table = static_cast<uint32_t>(c.arg(0));
    object = static_cast<uint32_t>(c.arg(1));
    c.call(0x346DD0u, 0x346D98u, {I(table), I(c.s32((object + 0x30u)))}); // MWSFD_IsColAdjFile
    t1 = static_cast<int32_t>(c.v0());
    ok = static_cast<int32_t>(t1 == 1);
    ccs = c.u32((object + 0x88u));
    if (ccs != 0x0u)
    {
        c.call(0x360808u, 0x346DB4u, {I(ccs), I(c.s32((object + 0x8Cu)))}); // SUD_AnalyTypeCcs
        t2 = static_cast<int32_t>(c.v0());
        ok = static_cast<int32_t>(t2 == 1);
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346dd0.c

// MWSFD_IsColAdjFile
template <class Env>
bool f346DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t no{};
    int32_t i{};
    int32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    i = (remainder(no, 8));
    if (c.s32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC0u)) != 1)
    {
        result = 0;
        goto done;
    }
    result = c.s32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MWSFD_GetFxType
template <class Env>
bool f346E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t no{};
    int32_t i{};
    int32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    i = (remainder(no, 8));
    if (c.s32(((mw + static_cast<uint32_t>(i) * 20u) + 0xC0u)) != 1)
    {
        result = 17;
        goto done;
    }
    result = c.s32(((mw + static_cast<uint32_t>(i) * 20u) + 0xD0u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346e70.c

// mwsfsfx_CnvFrmFmtTypeToSfx
template <class Env>
bool f346E70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t fmt{};
    int32_t ret{};
    int32_t result{};
    fmt = static_cast<uint32_t>(c.arg(0));
    switch (fmt)
    {
        case 1u:;
        ret = 1;
        break;
        case 2u:;
        ret = 2;
        break;
        case 3u:;
        ret = 3;
        break;
        default:;
        c.call(0x348BE0u, 0x346EB8u, {I(0x4588B0u)}); // MWSFSVM_Error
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

// ---- src/cod/00346ed0.c

// mwsfsfx_SetYcc420plnInfToSfx
template <class Env>
bool f346ED0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t frm{};
    uint32_t req{};
    int32_t w{};
    int32_t h{};
    int32_t fmt{};
    int32_t hh{};
    frm = static_cast<uint32_t>(c.arg(0));
    req = static_cast<uint32_t>(c.arg(1));
    w = c.s32((frm + 0xCu));
    h = c.s32((frm + 0x10u));
    fmt = c.s32((frm + 0x8u));
    c.put32((req + 0x44u), w);
    c.put32((req + 0x48u), h);
    if (fmt != 3)
    {
        c.call(0x346FB0u, 0x346F24u, {I((req + 0x4u)), I(static_cast<uint32_t>(c.s32(frm))), I(w), I(h)}); // func_00346FB0
        goto done;
    }
    c.call(0x344E18u, 0x346F40u, {I(c.s32(frm)), I(w), I(h), I(sp)}); // mwPlyCalcYccPlane
    c.call(0x346FB0u, 0x346F5Cu, {I((req + 0x4u)), I(c.u32(sp)), I(c.s32((sp + 0xCu))), I(h)}); // func_00346FB0
    hh = (quotient(h, 2));
    c.call(0x346FB0u, 0x346F70u, {I((req + 0x14u)), I(c.u32((sp + 0x4u))), I(c.s32((sp + 0x10u))), I(hh)}); // func_00346FB0
    c.call(0x346FB0u, 0x346F84u, {I((req + 0x24u)), I(c.u32((sp + 0x8u))), I(c.s32((sp + 0x14u))), I(hh)}); // func_00346FB0
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00346FA0
template <class Env>
bool f346FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    v = c.s32((a0 + 0x34u));
    c.put32((a1 + 0x4Cu), v);
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346fb0.c

// func_00346FB0
template <class Env>
bool f346FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.put32(a0, a1);
    c.put32((a0 + 0x4u), a2);
    c.put32((a0 + 0x8u), a3);
done:
    return c.leave();
}

// ---- src/cod/00346fc0.c

// mwsfsfx_SetSfxInfTag
template <class Env>
bool f346FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfx{};
    int32_t unused{};
    uint32_t inf{};
    sfx = static_cast<uint32_t>(c.arg(0));
    unused = static_cast<int32_t>(c.arg(1));
    inf = static_cast<uint32_t>(c.arg(2));
    c.call(0x35FD20u, 0x346FE0u, {I(c.u32((sfx + 0xA8u))), I(sp), I((sp + 0x4u))}); // SFX_GetTagInf
    c.put32((inf + 0x50u), c.s32(sp));
    c.put32((inf + 0x54u), c.s32((sp + 0x4u)));
    c.put32((inf + 0x58u), 0);
    c.put32((inf + 0x5Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/00347008.c

// mwsfsfx_SetFrmDetail
template <class Env>
bool f347008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sfx{};
    uint32_t out{};
    uint32_t frm{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    hn = static_cast<uint32_t>(c.arg(0));
    sfx = static_cast<uint32_t>(c.arg(1));
    out = (sfx + 0x60u);
    c.call(0x347080u, 0x347024u, {I(hn)}); // func_00347080
    t1 = static_cast<int32_t>(c.v0());
    c.put32(out, static_cast<uint32_t>(t1));
    c.call(0x3470F0u, 0x347034u, {I(hn)}); // func_003470F0
    t2 = static_cast<int32_t>(c.v0());
    c.put32((out + 0x4u), static_cast<uint32_t>(t2));
    frm = (hn + 0x88u);
    c.put32((out + 0x8u), c.u32((frm + 0x8u)));
    c.put32((out + 0xCu), c.u32((frm + 0xCu)));
    c.put32((out + 0x10u), c.u32((frm + 0x10u)));
    c.call(0x347160u, 0x347058u, {I(c.u32((frm + 0x14u)))}); // func_00347160
    t3 = static_cast<int32_t>(c.v0());
    c.put32((out + 0x14u), static_cast<uint32_t>(t3));
    c.call(0x347160u, 0x347064u, {I(c.u32((frm + 0x18u)))}); // func_00347160
    t4 = static_cast<int32_t>(c.v0());
    c.put32((out + 0x18u), static_cast<uint32_t>(t4));
done:
    return c.leave();
}

// func_00347080
template <class Env>
bool f347080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ret{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ret = 3;
    switch (c.u32((hn + 0x88u)))
    {
        case 1u:;
        ret = 1;
        break;
        case 2u:;
        ret = 2;
        break;
        case 3u:;
        ret = 3;
        break;
        default:;
        c.call(0x348BE0u, 0x3470D8u, {I(0x4588D8u)}); // MWSFSVM_Error
        break;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_003470F0
template <class Env>
bool f3470F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ret{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ret = 1;
    switch (c.u32((hn + 0x8Cu)))
    {
        case 2u:;
        ret = 2;
        break;
        case 3u:;
        ret = 3;
        break;
        case 1u:;
        break;
        default:;
        c.call(0x348BE0u, 0x347148u, {I(0x458900u)}); // MWSFSVM_Error
        break;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00347160
template <class Env>
bool f347160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t flag{};
    int32_t ret{};
    int32_t result{};
    flag = static_cast<uint32_t>(c.arg(0));
    ret = 1;
    switch (flag)
    {
        case 0u:;
        ret = 0;
        break;
        case 1u:;
        break;
        default:;
        c.call(0x348BE0u, 0x347198u, {I(0x458928u)}); // MWSFSVM_Error
        break;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003471b8.c

// MWSFSFX_SetCompoMode
template <class Env>
bool f3471B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t r{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x346C48u, 0x3471CCu, {I(a0), I(a1)}); // func_00346C48
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.tail(0x35FC58u, {I(r), I(a1)}); // SetField_1_35FC58
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward347218_3471F0
template <class Env>
bool f3471F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x347218u, {I(a0), I(a1), I(a2), I(0)}); // MWSFSFX_SetOutBufSize
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00347218.c

// MWSFSFX_SetOutBufSize
template <class Env>
bool f347218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t h{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    c.call(0x346828u, 0x347244u, {I(static_cast<uint32_t>(a0))}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458B50u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x346C48u, 0x347280u, {I(a0)}); // func_00346C48
    t2 = static_cast<int32_t>(c.v0());
    h = t2;
    c.call(0x35FC60u, 0x347294u, {I(h), I(a1), I(a2)}); // func_0035FC60
    c.tail(0x35FC78u, {I(h), I(a3)}); // SetField_4_35FC78
done:
    return c.leave();
}

// ---- src/cod/003472d8.c

// func_003472D8
template <class Env>
bool f3472D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t result{};
    mw = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.s32((mw + 0x8u)) == 2);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003472e8.c

// MWSFTAG_IsUseAinfSj
template <class Env>
bool f3472E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t ret{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    if (c.s32((h + 0x20u)) != 0)
    {
        ret = 0;
        if (c.s32((h + 0x20u)) != 257)
        {
            goto L1_out;
        }
    }
    ret = 1;
    L1_out:;
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00347310.c

// MWSFTAG_CreateAinfSj
template <class Env>
bool f347310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sj{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x3472E8u, 0x347328u, {I((mw + 0x8u))}); // MWSFTAG_IsUseAinfSj
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x3395A0u, 0x347340u, {I(c.u32((mw + 0x180u))), I(c.s32((mw + 0x184u))), I(0)}); // func_003395A0
    t2 = static_cast<uint32_t>(c.v0());
    sj = t2;
    if (sj != 0x0u)
    {
        result = sj;
        goto done;
    }
    c.call(0x348BE0u, 0x347354u, {I(0x458C68u)}); // MWSFSVM_Error
    c.call(0x3443C8u, 0x34735Cu, {I(mw)}); // Forward3443E0_3443C8
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// MWSFTAG_DestroyAinfSj
template <class Env>
bool f347370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sj{};
    mw = static_cast<uint32_t>(c.arg(0));
    sj = c.u32((mw + 0x17Cu));
    if (sj != 0)
    {
        c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x347394u, {I(sj)});
    }
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// MWSFTAG_SetAinfSj
template <class Env>
bool f3473A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sj{};
    int32_t rc{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x3472D8u, 0x3473B4u, {I(mw)}); // func_003472D8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    sj = c.u32((mw + 0x17Cu));
    if (sj == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35CE60u, 0x3473E4u, {I(c.u32((mw + 0x3Cu))), I(2), I(sj), I(0)}); // SFD_SetUsrSj
    t2 = static_cast<int32_t>(c.v0());
    rc = t2;
    ret = (-1);
    if (rc == 0)
    {
        ret = 0;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c520.c

// MWSFTAG_InitTagInf
template <class Env>
bool f347400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t rec{};
    mw = static_cast<uint32_t>(c.arg(0));
    rec = (mw + 0x194u);
    c.put32(rec, 0);
    c.put32((rec + 0x4u), 0x0u);
    c.put32((rec + 0x8u), 0);
    c.put32((mw + 0x190u), (-1));
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// MWSFTAG_ResetAinfSj
template <class Env>
bool f347420(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sj{};
    mw = static_cast<uint32_t>(c.arg(0));
    sj = c.u32((mw + 0x17Cu));
    if (sj != 0)
    {
        c.callAt(c.u32((c.u32(sj) + 0x14u)), 0x347444u, {I(sj)});
    }
done:
    return c.leave();
}

// ---- src/cod/00328048.c

// MWSFTAG_UpdateTagInf
template <class Env>
bool f347450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    mw = static_cast<uint32_t>(c.arg(0));
    if (c.u32((mw + 0x17Cu)) != 0x0u)
    {
        c.call(0x347498u, 0x347474u, {I(mw)}); // mwsftag_GetAinfFromSj
        c.tail(0x3475F0u, {I(mw)}); // mwsftag_GetSFXinfFromAinf
    }
done:
    return c.leave();
}

// ---- src/cod/00347498.c

// mwsftag_GetAinfFromSj
template <class Env>
bool f347498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t ainf{};
    uint32_t usr{};
    uint32_t sj{};
    int32_t n{};
    int32_t t1{};
    uint32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    ainf = (mw + 0x194u);
    sj = c.u32((mw + 0x17Cu));
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x3474D0u, {I(sj), I(1)});
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    if (n == 0)
    {
        c.put32((ainf + 0x4u), 0x0u);
        c.put32((ainf + 0x8u), 0);
        c.put32(ainf, 1);
        goto done;
    }
    c.put32(sp, c.u32((mw + 0x180u)));
    c.put32((sp + 0x4u), n);
    c.call(0x33ADF8u, 0x347500u, {I(sp), I(0x458C98u), I(0x458CA0u), I((sp + 0x10u))}); // SJ_SearchTag
    t2 = static_cast<uint32_t>(c.v0());
    if (t2 == 0x0u)
    {
        c.put32((ainf + 0x4u), 0x0u);
        c.put32((ainf + 0x8u), 0);
        c.put32(ainf, 1);
        goto done;
    }
    usr = (mw + 0x188u);
    if (c.u32(usr) != 0x0u)
    {
        c.call(0x3A5148u, 0x347538u, {I(c.u32(usr)), I(c.u32((sp + 0x10u))), I(static_cast<uint32_t>(c.s32((sp + 0x14u))))}); // func_003A5148
        c.put32((ainf + 0x4u), c.u32(usr));
        c.put32((ainf + 0x8u), c.s32((sp + 0x14u)));
        c.put32(ainf, 1);
        c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x347574u, {I(sj), I(1), I(0x7FFFFFFF), I((sp + 0x20u))});
        c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x34758Cu, {I(sj), I(0), I((sp + 0x20u))});
        c.callAt(c.u32((c.u32(sj) + 0x14u)), 0x34759Cu, {I(sj)});
    }
    else
    {
        c.put32((ainf + 0x4u), c.u32((sp + 0x10u)));
        c.put32((ainf + 0x8u), c.s32((sp + 0x14u)));
        c.put32(ainf, 1);
        c.call(0x347698u, 0x3475C8u, {I(mw)}); // MWSFTAG_ClearUsrSj
    }
done:
    return c.leave();
}

// ---- src/cod/003475f0.c

// mwsftag_GetSFXinfFromAinf
template <class Env>
bool f3475F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t rec{};
    uint32_t hn{};
    uint32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    rec = (mw + 0x194u);
    hn = c.u32((mw + 0xA8u));
    if (c.u32((rec + 0x4u)) == 0x0u)
    {
        c.call(0x35FC88u, 0x347624u, {I(hn), I(0x0u), I(0)}); // SFX_SetTagInf
        goto done;
    }
    c.put32(sp, c.u32((rec + 0x4u)));
    c.put32((sp + 0x4u), c.s32((rec + 0x8u)));
    c.call(0x33ADF8u, 0x347654u, {I(sp), I(0x458CE0u), I(0x458CE8u), I((sp + 0x10u))}); // SJ_SearchTag
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        c.call(0x35FC88u, 0x34766Cu, {I(hn), I(0x0u), I(0)}); // SFX_SetTagInf
    }
    else
    {
        c.call(0x35FC88u, 0x347688u, {I(hn), I(c.u32((sp + 0x10u))), I(c.s32((sp + 0x14u)))}); // SFX_SetTagInf
    }
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// MWSFTAG_ClearUsrSj
template <class Env>
bool f347698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x3472D8u, 0x3476ACu, {I(mw)}); // func_003472D8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    if (c.u32((mw + 0x17Cu)) == 0x0u)
    {
        result = 0;
        goto done;
    }
    ret = (-1);
    c.call(0x35CE60u, 0x3476DCu, {I(c.u32((mw + 0x3Cu))), I(2), I(0x0u), I(0)}); // SFD_SetUsrSj
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        ret = 0;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00347700.c

// mwPlyFxSetLumiPrm
template <class Env>
bool f347700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    uint32_t p{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c_ = static_cast<int32_t>(c.arg(3));
    c.call(0x346C48u, 0x347724u, {I(h)}); // func_00346C48
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    c.tail(0x35FD58u, {I(p), I(a), I(b), I(static_cast<int32_t>(c_ == 1))}); // Forward36CC80_35FD58
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003477a8.c

// mwPlyEntryFname
template <class Env>
bool f3477A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t fname{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    c.call(0x346828u, 0x3477C4u, {I(hn)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458E80u)}); // MWSFSVM_Error
        goto done;
    }
    if (fname == 0x0u)
    {
        c.tail(0x348BE0u, {I(0x458EB0u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x3355C8u, 0x347818u, {I(c.u32((hn + 0x48u))), I(fname)}); // func_003355C8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 < 0)
    {
        c.put32((hn + 0x4u), 4);
        c.tail(0x348BE0u, {I(0x458EE0u), I(fname)}); // MWSFSVM_Error
        goto done;
    }
    c.put32((hn + 0x74u), add(c.s32((hn + 0x74u)), 1));
done:
    return c.leave();
}

// ---- src/cod/00347868.c

// mwPlyStartSeamless
template <class Env>
bool f347868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t sj{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346828u, 0x34787Cu, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458F10u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x347E58u, 0x3478B0u, {I(mw), I(1)}); // mwPlyLinkStm
    c.call(0x345D40u, 0x3478BCu, {I(mw), I(c.u32((mw + 0x1C0u)))}); // Forward345D58_345D40
    c.call(0x346100u, 0x3478C4u, {I(mw)}); // MWSFPLY_SetFlowLimit
    c.call(0x3358B8u, 0x3478CCu, {I(c.u32((mw + 0x48u)))}); // func_003358B8
    sj = c.u32((mw + 0x1BCu));
    if (sj != 0x0u)
    {
        c.callAt(c.u32((c.u32(sj) + 0x14u)), 0x3478E8u, {I(sj)});
    }
    c.call(0x342FF8u, 0x3478F0u, {I(mw)}); // MWSFCRE_SetSupplySj
    c.put32((mw + 0x2D4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00347908.c

// mwPlySetSeamlessLp
template <class Env>
bool f347908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t v{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int32_t>(c.arg(1));
    c.call(0x346828u, 0x347924u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458F48u)}); // MWSFSVM_Error
        goto done;
    }
    c.tail(0x335C68u, {I(c.u32((mw + 0x48u))), I(v)}); // func_00335C68
done:
    return c.leave();
}

// ---- src/cod/00347968.c

// mwPlyStartFnameLp
template <class Env>
bool f347968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t fname{};
    int32_t r{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    c.call(0x346828u, 0x347988u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 1)
    {
        c.tail(0x348BE0u, {I(0x458F78u)}); // MWSFSVM_Error
        goto done;
    }
    if (fname == 0x0u)
    {
        c.tail(0x348BE0u, {I(0x458FA8u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x3461B0u, 0x3479E8u, {I(mw), I(fname)}); // MWSFPLY_RecordFname
    c.call(0x335950u, 0x3479F0u, {I(c.u32((mw + 0x48u)))}); // func_00335950
    c.call(0x3477A8u, 0x3479FCu, {I(mw), I(c.u32((mw + 0x1A4u)))}); // mwPlyEntryFname
    c.call(0x347908u, 0x347A08u, {I(mw), I(1)}); // mwPlySetSeamlessLp
    c.call(0x347868u, 0x347A10u, {I(mw)}); // mwPlyStartSeamless
    c.put32((mw + 0x2E4u), static_cast<uint32_t>(r));
    c.put32((mw + 0x2DCu), r);
    if (c.s32((mw + 0x2E0u)) == 0)
    {
        c.put32((mw + 0x2E8u), r);
    }
done:
    return c.leave();
}

// ---- src/cod/00329c68.c

// mwPlyReleaseLp
template <class Env>
bool f347A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346828u, 0x347A54u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x458FD8u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x347908u, 0x347A88u, {I(mw), I(0)}); // mwPlySetSeamlessLp
    c.call(0x347AA8u, 0x347A90u, {I(mw)}); // mwPlyReleaseSeamless
    c.put32((mw + 0x2E8u), 4);
done:
    return c.leave();
}

// ---- src/cod/00322c18.c

// mwPlyReleaseSeamless
template <class Env>
bool f347AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x346828u, 0x347ABCu, {I(a0)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.tail(0x347E58u, {I(a0), I(0)}); // mwPlyLinkStm
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.tail(0x348BE0u, {I(0x459008u), I(0)}); // MWSFSVM_Error
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00347968.c

// mwPlyStartAfsLp
template <class Env>
bool f347BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t patid{};
    int32_t fid{};
    int32_t r{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    patid = static_cast<int32_t>(c.arg(1));
    fid = static_cast<int32_t>(c.arg(2));
    c.call(0x346828u, 0x347BE8u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 1)
    {
        c.tail(0x348BE0u, {I(0x4590A8u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x335950u, 0x347C20u, {I(c.u32((mw + 0x48u)))}); // func_00335950
    c.call(0x347AF8u, 0x347C30u, {I(mw), I(patid), I(fid)}); // func_00347AF8
    c.call(0x347908u, 0x347C3Cu, {I(mw), I(1)}); // mwPlySetSeamlessLp
    c.call(0x347868u, 0x347C44u, {I(mw)}); // mwPlyStartSeamless
    c.put32((mw + 0x2E4u), 2u);
    c.put32((mw + 0x2ECu), patid);
    c.put32((mw + 0x2F0u), fid);
    c.put32((mw + 0x2DCu), r);
    if (c.s32((mw + 0x2E0u)) == 0)
    {
        c.put32((mw + 0x2E8u), r);
    }
done:
    return c.leave();
}

// ---- src/cod/00347c80.c

// MwsfdHn_forwardStmRequest
template <class Env>
bool f347C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t fname{};
    int32_t ofst{};
    int32_t nsct{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    ofst = static_cast<int32_t>(c.arg(2));
    nsct = static_cast<int32_t>(c.arg(3));
    c.call(0x346828u, 0x347CACu, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.tail(0x348BE0u, {I(0x4590D8u)}); // MWSFSVM_Error
        goto done;
    }
    c.tail(0x335638u, {I(c.u32((mw + 0x48u))), I(fname), I(0x0u), I(ofst), I(nsct)}); // func_00335638
done:
    return c.leave();
}

// ---- src/cod/00347968.c

// mwPlyStartFnameRangeLp
template <class Env>
bool f347D08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t fname{};
    int32_t ofst{};
    int32_t nsct{};
    int32_t r{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    fname = static_cast<uint32_t>(c.arg(1));
    ofst = static_cast<int32_t>(c.arg(2));
    nsct = static_cast<int32_t>(c.arg(3));
    c.call(0x346828u, 0x347D38u, {I(mw)}); // GetField0OrZero_346828
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 1)
    {
        c.tail(0x348BE0u, {I(0x459110u)}); // MWSFSVM_Error
        goto done;
    }
    c.call(0x3461B0u, 0x347D80u, {I(mw), I(fname)}); // MWSFPLY_RecordFname
    c.call(0x335950u, 0x347D88u, {I(c.u32((mw + 0x48u)))}); // func_00335950
    c.call(0x347C80u, 0x347D9Cu, {I(mw), I(fname), I(ofst), I(nsct)}); // MwsfdHn_forwardStmRequest
    c.call(0x347908u, 0x347DA8u, {I(mw), I(1)}); // mwPlySetSeamlessLp
    c.call(0x347868u, 0x347DB0u, {I(mw)}); // mwPlyStartSeamless
    c.put32((mw + 0x2E4u), 3u);
    c.put32((mw + 0x2F4u), ofst);
    c.put32((mw + 0x2F8u), nsct);
    c.put32((mw + 0x2DCu), r);
    if (c.s32((mw + 0x2E0u)) == 0)
    {
        c.put32((mw + 0x2E8u), r);
    }
done:
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// MWSFLSC_IsFsStatErr
template <class Env>
bool f347DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x335AA0u, 0x347E08u, {}); // func_00335AA0
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 3);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MWSFLSC_SetFlowLimit
template <class Env>
bool f347E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.s32((a0 + 0x48u));
    if (v0 != 0)
    {
        c.tail(0x335B88u, {I(v0)}); // func_00335B88
    }
done:
    return c.leave();
}

// ---- src/cod/00347f20.c

// mwPlyExecInfiniteLoopHandle
template <class Env>
bool f347F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t st{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    mw = static_cast<uint32_t>(c.arg(0));
    if (((c.s32((mw + 0x2D8u)) == 0) || (c.s32((mw + 0x2DCu)) == 0)))
    {
        goto done;
    }
    if (c.s32((mw + 0x2E8u)) == 1)
    {
        c.call(0x346848u, 0x347F60u, {I(mw)}); // mwPlyGetStat
        t1 = static_cast<int32_t>(c.v0());
        st = t1;
        if (st == 2)
        {
            c.call(0x348098u, 0x347F78u, {I(mw)}); // func_00348098
            t2 = static_cast<int32_t>(c.v0());
            if (t2 < 0)
            {
                goto done;
            }
            c.put32((mw + 0x2E8u), st);
        }
    }
    if (((c.s32((mw + 0x2E8u)) != 2) && (c.s32((mw + 0x2E8u)) != 3)))
    {
        goto done;
    }
    c.call(0x3468B8u, 0x347F9Cu, {I(mw)}); // func_003468B8
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 3)
    {
        c.call(0x347FE0u, 0x347FB0u, {I(mw)}); // RestartSingleLoop
    }
    c.tail(0x348158u, {I(mw)}); // CheckReleasLpTiming
done:
    return c.leave();
}

// ---- src/cod/00347fe0.c

// RestartSingleLoop
template <class Env>
bool f347FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t mode{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346968u, 0x347FFCu, {I(mw), I(sp), I((sp + 0x4u))}); // func_00346968
    mode = c.u32((mw + 0x2E4u));
    c.put32((mw + 0x2E0u), 1);
    switch (mode)
    {
        case 1u:;
        c.call(0x347968u, 0x348048u, {I(mw), I(c.u32((mw + 0x1A4u)))}); // mwPlyStartFnameLp
        break;
        case 2u:;
        c.call(0x347BC0u, 0x34805Cu, {I(mw), I(c.s32((mw + 0x2ECu))), I(c.s32((mw + 0x2F0u)))}); // mwPlyStartAfsLp
        break;
        case 3u:;
        c.call(0x347D08u, 0x348078u, {I(mw), I(c.u32((mw + 0x1A4u))), I(c.s32((mw + 0x2F4u))), I(c.s32((mw + 0x2F8u)))}); // mwPlyStartFnameRangeLp
        break;
    }
    c.put32((mw + 0x2E0u), 0);
    c.put32((mw + 0x300u), add(c.s32((mw + 0x300u)), 1));
done:
    return c.leave();
}

// ---- src/cod/00347f20.c

// func_00348098
template <class Env>
bool f348098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t q_{};
    int32_t t{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x3467C0u, 0x3480B4u, {I(mw), I(54), I(sp)}); // Obj0000_Call_0035A128_Field_3C
    c.call(0x35B5F8u, 0x3480C0u, {I(c.u32((mw + 0x3Cu))), I((sp + 0x4u))}); // SFD_GetFps
    if (c.s32((sp + 0x4u)) <= 0)
    {
        c.call(0x348BE0u, 0x3480D8u, {I(0x459210u)}); // MWSFSVM_Error
        c.put32((mw + 0x2FCu), c.s32(sp));
        result = (-1);
        goto done;
    }
    c.call(0x344F18u, 0x3480F0u, {I(mw)}); // Forward345250_344F18
    t1 = static_cast<int32_t>(c.v0());
    q_ = (quotient((mul(t1, 1000)), c.s32((sp + 0x4u))));
    t = (mul(q_, 1000));
    t2 = (sub(c.s32(sp), ((mul(t, 3)) >> 1)));
    c.put32((mw + 0x2FCu), t2);
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348158.c

// CheckReleasLpTiming
template <class Env>
bool f348158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    mw = static_cast<uint32_t>(c.arg(0));
    c.call(0x346968u, 0x348174u, {I(mw), I(sp), I((sp + 0x4u))}); // func_00346968
    if ((quotient(c.s32(sp), c.s32((sp + 0x4u)))) < (quotient(c.s32((mw + 0x2FCu)), 1000)))
    {
        goto done;
    }
    if (c.s32((mw + 0x2E8u)) != 2)
    {
        goto done;
    }
    c.call(0x347A40u, 0x3481C0u, {I(mw)}); // mwPlyReleaseLp
    c.put32((mw + 0x2E8u), 3);
done:
    return c.leave();
}

// ---- src/cod/0032f938.c

// func_003481D8
template <class Env>
bool f3481D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x348210u, 0x3481F0u, {I(sp), I((sp + 0x4u)), I((sp + 0x8u))}); // func_00348210
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// func_00348210
template <class Env>
bool f348210(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    int32_t result{};
    a = static_cast<uint32_t>(c.arg(0));
    b = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(c.arg(2));
    c.put32(a, 0x249E4);
    c.put32(b, 0x9C40);
    c.put32(c_, 2048);
    result = (add((add(c.s32(a), c.s32(b))), c.s32(c_)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348670.c

// MWSST_Create
template <class Env>
bool f348670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t id{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    uint32_t s{};
    int32_t opened{};
    int32_t span{};
    int32_t made{};
    int32_t ctx_{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    o = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    c.call(0x348938u, 0x3486B0u, {I(id)}); // func_00348938
    t1 = static_cast<int32_t>(c.v0());
    opened = t1;
    if (opened == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x348258u, 0x3486C4u, {I(id)}); // MWSST_Init
    ctx_ = static_cast<int32_t>(c.u32((o + 0x3Cu)));
    s = ((o + static_cast<uint32_t>(id) * 32u) + 0x284u);
    c.put32((s + 0x8u), opened);
    c.put32((s + 0x4u), id);
    c.put32((s + 0xCu), a2);
    c.put32((s + 0x10u), a3);
    c.put32((s + 0x18u), static_cast<uint32_t>(a4));
    c.call(0x348338u, 0x3486FCu, {I(id), I(sp), I((sp + 0x4u)), I((sp + 0x8u))}); // MWSST_CalcWorkSize
    t2 = static_cast<int32_t>(c.v0());
    if (a3 < t2)
    {
        c.call(0x348BE0u, 0x348778u, {I(0x459240u)}); // MWSFSVM_Error
        result = 0;
        goto done;
    }
    c.call(0x3395A0u, 0x348720u, {I((add(a2, c.s32(sp)))), I(c.s32((sp + 0x4u))), I(c.s32((sp + 0x8u)))}); // func_003395A0
    t3 = static_cast<int32_t>(c.v0());
    span = t3;
    if (span == 0)
    {
        c.call(0x348BE0u, 0x348778u, {I(0x459270u)}); // MWSFSVM_Error
        result = 0;
        goto done;
    }
    c.put32((s + 0x14u), static_cast<uint32_t>(span));
    c.call(0x3483A0u, 0x34874Cu, {I(id), I(a2), I(c.s32(sp))}); // MWSST_CreateCoreHn
    t4 = static_cast<int32_t>(c.v0());
    made = t4;
    if (made == 0)
    {
        c.call(0x348BE0u, 0x348778u, {I(0x459298u)}); // MWSFSVM_Error
        result = 0;
        goto done;
    }
    c.put32((s + 0x1Cu), made);
    c.put32(s, 1);
    c.call(0x34E090u, 0x348790u, {I(ctx_), I((add(a4, 192))), I(span), I(0), I(0)}); // SFD_SetElementOutSj
    result = made;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003487c0.c

// MWSST_Reset
template <class Env>
bool f3487C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t n{};
    uint32_t s{};
    uint32_t sfd{};
    uint32_t sj{};
    uint32_t buf{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    s = ((hn + static_cast<uint32_t>(n) * 32u) + 0x284u);
    sfd = c.u32((hn + 0x3Cu));
    sj = c.u32((s + 0x14u));
    buf = c.u32((s + 0x18u));
    c.call(0x348968u, 0x3487F8u, {I(s)}); // MWSST_IsEnable
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        c.call(0x348498u, 0x34880Cu, {I(s)}); // MWSST_Stop
        c.callAt(c.u32((c.u32(sj) + 0x14u)), 0x34881Cu, {I(sj)});
        c.tail(0x34E090u, {I(sfd), I((buf + 0xC0u)), I(sj), I(0), I(0)}); // SFD_SetElementOutSj
    }
done:
    return c.leave();
}

// ---- src/cod/003484f0.c

// MWSST_Destroy
template <class Env>
bool f348870(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t arg{};
    int32_t s3v{};
    uint32_t s2v{};
    uint32_t obj{};
    uint32_t method{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x348968u, 0x348890u, {I(a0)}); // MWSST_IsEnable
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        goto done;
    }
    arg = c.s32((a0 + 0x1Cu));
    s3v = c.s32((a0 + 0x4u));
    s2v = static_cast<uint32_t>(c.s32((a0 + 0x14u)));
    if (arg == 0)
    {
        goto done;
    }
    c.call(0x348C78u, 0x3488B4u, {}); // Forward33BBD8_348C78
    c.call(0x348498u, 0x3488BCu, {I(a0)}); // MWSST_Stop
    c.put32(a0, 0);
    c.call(0x3483F8u, 0x3488CCu, {I(s3v), I(arg)}); // MWSST_DestroyCoreHn
    obj = static_cast<uint32_t>(c.s32(s2v));
    method = c.u32((obj + 0xCu));
    c.callAt(method, 0x3488DCu, {I(s2v)});
    c.put32((a0 + 0x1Cu), 0);
    c.tail(0x3482C8u, {I(s3v)}); // MWSST_Finish
done:
    return c.leave();
}

// ---- src/cod/00348920.c

// Obj0000_Get_Ptr_D_003EE088_Scaled_8_348920
template <class Env>
bool f348920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (0x3EE088u + static_cast<uint32_t>((mul(a0, 8))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348938.c

// func_00348938
template <class Env>
bool f348938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = c.s32((0x3EE088u + static_cast<uint32_t>((mul(a0, 2))) * 4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MWSST_SetIfTbl
template <class Env>
bool f348950(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    int32_t index{};
    value = static_cast<int32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    c.put32((0x3EE088u + static_cast<uint32_t>((mul(index, 2))) * 4u), value);
done:
    return c.leave();
}

// ---- src/cod/00348968.c

// MWSST_IsEnable
template <class Env>
bool f348968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x348938u, 0x348980u, {I(c.s32((a0 + 0x4u)))}); // func_00348938
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32(a0) != 1)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(c.s32((a0 + 0x1Cu)) != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003489b0.c

// MWSFSVM_Init
template <class Env>
bool f3489B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33BE80u, 0x3489C0u, {}); // SVM_Init
    c.put32(0x760D80u, 0);
    c.put32(0x760D84u, 0);
    c.put32(0x760D88u, 0);
    c.put32(0x760D8Cu, 0);
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward33BEC0_3489F0
template <class Env>
bool f3489F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33BEC0u, {}); // SVM_Finish
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346410.c

// MWSFSVM_EntryIdVfunc
template <class Env>
bool f348A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t no{};
    uint32_t func{};
    uint32_t obj{};
    uint32_t name{};
    no = static_cast<int32_t>(c.arg(0));
    func = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    name = static_cast<uint32_t>(c.arg(3));
    c.call(0x33BA10u, 0x348A38u, {I(2u), I(static_cast<uint32_t>(no)), I(func), I(obj), I(name)}); // func_0033BA10
    c.put32(0x760D84u, no);
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward33B938_348A50
template <class Env>
bool f348A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33B938u, {I(2), I(c.s32(0x760D84u))}); // SVM_DelCbSvr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// MWSFSVM_EntryIdleFunc
template <class Env>
bool f348A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg0{};
    int32_t arg1{};
    int32_t arg2{};
    int32_t result_{};
    int32_t t1{};
    int32_t result{};
    arg0 = static_cast<int32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    arg2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33B810u, 0x348A94u, {I(6), I(arg0), I(arg1), I(arg2)}); // func_0033B810
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    c.put32(0x760D88u, result_);
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward33B938_348AA8
template <class Env>
bool f348AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x33B938u, {I(6), I(c.s32(0x760D88u))}); // SVM_DelCbSvr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// MWSFSVM_EntryMainFunc
template <class Env>
bool f348AC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg0{};
    int32_t arg1{};
    int32_t arg2{};
    int32_t result_{};
    int32_t t1{};
    int32_t result{};
    arg0 = static_cast<int32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    arg2 = static_cast<int32_t>(c.arg(2));
    c.call(0x33B810u, 0x348AECu, {I(5), I(arg0), I(arg1), I(arg2)}); // func_0033B810
    t1 = static_cast<int32_t>(c.v0());
    result_ = t1;
    c.put32(0x760D8Cu, result_);
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// MWSFSVM_DeleteIdleFunc
template <class Env>
bool f348B00(Env &env, R5900Context *ctx)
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
    c.tail(0x33B938u, {I(5), I(c.s32(0x760D8Cu)), I(a2), I(a3)}); // SVM_DelCbSvr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// MWSFSVM_EntryWaitVsyncFunc
template <class Env>
bool f348B20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33BF88u, 0x348B38u, {I(static_cast<int32_t>(0x348B78u)), I(0)}); // Obj0000_Set_D_007588C0_Fields_0_1_33BF88
    c.tail(0x33BFA0u, {I(static_cast<int32_t>(0x348B90u)), I(0)}); // Obj0000_Set_D_007588C8_Args_0_1_33BFA0
done:
    return c.leave();
}

// MWSFSVM_DeleteWaitVsyncFunc
template <class Env>
bool f348B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x33BF88u, 0x348B64u, {I(0), I(0)}); // Obj0000_Set_D_007588C0_Fields_0_1_33BF88
    c.tail(0x33BFA0u, {I(0), I(0)}); // Obj0000_Set_D_007588C8_Args_0_1_33BFA0
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward3466C0_348B78
template <class Env>
bool f348B78(Env &env, R5900Context *ctx)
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
    c.tail(0x3466C0u, {I(a0), I(a1), I(a2), I(a3)}); // Forward3462D8_3466C0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward3466D8_348B90
template <class Env>
bool f348B90(Env &env, R5900Context *ctx)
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
    c.tail(0x3466D8u, {I(a0), I(a1), I(a2), I(a3)}); // Forward346368_3466D8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BF18_348BC8
template <class Env>
bool f348BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t flg{};
    int32_t result{};
    int32_t t1{};
    flg = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33BF18u, {I(flg)}); // SVM_TestAndSet
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33BBD8_348C78
template <class Env>
bool f348C78(Env &env, R5900Context *ctx)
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
    c.tail(0x33BBD8u, {I(6), I(a1), I(a2), I(a3)}); // SVM_GotoSvrBorder
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward33B790_348C98
template <class Env>
bool f348C98(Env &env, R5900Context *ctx)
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
    c.tail(0x33B790u, {I(a0), I(a1), I(a2), I(a3)}); // SVM_CallErr1
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348cb8.c

// MWSFSVR_CheckForceSvrBdr
template <class Env>
bool f348CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t result{};
    int32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    if (c.s32((mw + 0x60u)) == 1)
    {
        c.tail(0x348CE0u, {}); // mwsfsvr_ExecForceSvrBdr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00348d58.c

// mwlSfdExecDecSvrPrep
template <class Env>
bool f348D58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t pending{};
    int32_t snd{};
    int32_t st{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    pending = c.s32((self + 0x1ACu));
    snd = c.s32((self + 0x3Cu));
    t2 = pending == 1;
    if (t2 != 0)
    {
        c.call(0x348FF0u, 0x348D88u, {I(self)}); // mwsfsvr_StartStream
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == pending;
    }
    if ((t2 != 0))
    {
        c.put32((self + 0x1ACu), 0);
    }
    c.call(0x348DD8u, 0x348D98u, {I(self)}); // mwsfsvr_StartPlayback
    c.call(0x359E80u, 0x348DA0u, {I(static_cast<uint32_t>(snd))}); // SFD_GetHnStat
    t3 = static_cast<int32_t>(c.v0());
    st = t3;
    if (((st == 4) || (st == 6)))
    {
        c.put32((self + 0x4u), 2);
    }
done:
    return c.leave();
}

// ---- src/cod/00348dd8.c

// mwsfsvr_StartPlayback
template <class Env>
bool f348DD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    uint32_t flag{};
    mw = static_cast<uint32_t>(c.arg(0));
    flag = (mw + 0x2A4u);
    if (((c.s32((mw + 0x284u)) == 1) || (c.s32(flag) == 1)))
    {
        c.tail(0x348E18u, {I(mw)}); // func_00348E18
    }
    else
    {
        c.tail(0x348F68u, {I(mw)}); // mwsfsvr_StartSfd
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// mwsfsvr_StartSfd
template <class Env>
bool f348F68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t r{};
    int32_t v1{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x359E80u, 0x348F80u, {I(c.u32((s0 + 0x3Cu)))}); // SFD_GetHnStat
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 3)
    {
        c.call(0x345B38u, 0x348F94u, {I(s0)}); // func_00345B38
        v1 = static_cast<int32_t>(c.s8((s0 + 0x72u)));
        if (!(v1 != 0))
        {
            c.call(0x345F48u, 0x348FACu, {I(s0), I(0)}); // func_00345F48
        }
        v1 = static_cast<int32_t>(c.s8((s0 + 0x70u)));
        if (v1 == 1)
        {
            c.call(0x34CCE8u, 0x348FC4u, {I(c.u32((s0 + 0x3Cu)))}); // SFD_SetConcatPlay
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
            if (r != 0)
            {
                c.tail(0x348BE0u, {I(0x4592D0u)}); // MWSFSVM_Error
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00323780.c

// mwsfsvr_StartStream
template <class Env>
bool f348FF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    uint32_t obj{};
    uint32_t vtbl{};
    uint32_t fn{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    c.call(0x349B88u, 0x349008u, {I(c.s32((s0 + 0x40u)))}); // Forward328098_349B88
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 2)
    {
        result = (-1);
        goto done;
    }
    obj = c.u32((s0 + 0x1BCu));
    if (obj != 0x0u)
    {
        vtbl = c.u32(obj);
        fn = static_cast<uint32_t>(c.s32((vtbl + 0x14u)));
        c.callAt(fn, 0x349038u, {I(obj)});
    }
    c.call(0x349AD0u, 0x349050u, {I(c.s32((s0 + 0x40u))), I(c.s32((s0 + 0x1A4u))), I(c.s32((s0 + 0x1B0u))), I(c.s32((s0 + 0x1B4u))), I(c.s32((s0 + 0x1B8u)))}); // MWSTM_SetFileRange
    c.call(0x349B48u, 0x349058u, {I(c.s32((s0 + 0x40u)))}); // Forward3281C8_349B48
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r == (-1))
    {
        c.put32((s0 + 0x4u), 4);
        c.call(0x345750u, 0x349074u, {I((-102))}); // MWSFLIB_SetErrCode
        c.call(0x348BE0u, 0x349084u, {I(0x459300u), I(c.s32((s0 + 0x1A4u)))}); // MWSFSVM_Error
        c.put32((s0 + 0x1ACu), 0);
        result = (-1);
        goto done;
    }
    c.call(0x342FF8u, 0x349098u, {I(s0)}); // MWSFCRE_SetSupplySj
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003490b0.c

// func_003490B0
template <class Env>
bool f3490B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sfd{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    hn = static_cast<uint32_t>(c.arg(0));
    sfd = c.u32((hn + 0x3Cu));
    t2 = static_cast<int32_t>(c.s8((hn + 0x71u))) == 1;
    if (t2 != 0)
    {
        c.call(0x335B08u, 0x3490DCu, {I(c.u32((hn + 0x48u)))}); // func_00335B08
        t1 = static_cast<int32_t>(c.v0());
        t2 = t1 == 0;
    }
    if ((t2 != 0))
    {
        c.call(0x358F68u, 0x3490ECu, {I(sfd)}); // SFD_TermSupply
        t3 = static_cast<int32_t>(c.v0());
        if (t3 != 0)
        {
            c.call(0x348BE0u, 0x349100u, {I(0x459330u)}); // MWSFSVM_Error
        }
        c.put8((hn + 0x71u), 0);
    }
    t5 = static_cast<int32_t>(c.u16((hn + 0x70u))) == 0;
    if (t5 != 0)
    {
        c.call(0x335B08u, 0x349118u, {I(c.u32((hn + 0x48u)))}); // func_00335B08
        t4 = static_cast<int32_t>(c.v0());
        t5 = t4 == 0;
    }
    if ((t5 != 0))
    {
        c.call(0x346158u, 0x349128u, {I(hn)}); // mwPlyChkSupply
    }
    c.call(0x359E80u, 0x349130u, {I(sfd)}); // SFD_GetHnStat
    t6 = static_cast<int32_t>(c.v0());
    if (t6 == 6)
    {
        c.put32((hn + 0x4u), 3);
    }
done:
    return c.leave();
}

// ---- src/cod/00349158.c

// mwSfdExecDecSvrHndl
template <class Env>
bool f349158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((p + 0x4u)))
    {
        case 1:;
        c.call(0x348D58u, 0x349198u, {I(p)}); // mwlSfdExecDecSvrPrep
        break;
        case 2:;
        c.call(0x3490B0u, 0x3491A8u, {I(p)}); // func_003490B0
        break;
        case 0:;
        case 3:;
        case 4:;
        break;
    }
    c.call(0x3491D0u, 0x3491B0u, {I(p)}); // mwsfd_CheckFsErr
    c.call(0x3466F0u, 0x3491B8u, {I(p)}); // func_003466F0
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// mwsfd_CheckFsErr
template <class Env>
bool f3491D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v0{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    v0 = c.s32((s0 + 0x40u));
    if (v0 != 0)
    {
        c.call(0x349A40u, 0x3491F4u, {I(static_cast<uint32_t>(v0))}); // MWSTM_IsFsStatErr
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32((s0 + 0x4u), 4);
        }
    }
    a0 = c.u32((s0 + 0x48u));
    if (a0 != 0x0u)
    {
        c.call(0x347DF8u, 0x349214u, {I(a0)}); // MWSFLSC_IsFsStatErr
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 1)
        {
            c.put32((s0 + 0x4u), 4);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward349308_349238
template <class Env>
bool f349238(Env &env, R5900Context *ctx)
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
    c.tail(0x349308u, {I(a0), I(a1), I(a2), I(a3)}); // func_00349308
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003466f8.c

// MWSFSVR_MainThrdProc
template <class Env>
bool f349250(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t c_{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x349840u, 0x349264u, {I(a0)}); // mwPlyExecInfiniteLoopServer
    c.call(0x3492E8u, 0x34926Cu, {}); // MWSFSVR_GetDecSvrFromIprm
    t1 = static_cast<int32_t>(c.v0());
    c_ = t1;
    r = 0;
    if (c_ == 1)
    {
        c.call(0x349468u, 0x349284u, {I(a0)}); // Forward349480_349468
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003492a0.c

// func_003492A0
template <class Env>
bool f3492A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    r = 0;
    c.call(0x3492E8u, 0x3492B4u, {I(a0)}); // MWSFSVR_GetDecSvrFromIprm
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x349468u, 0x3492CCu, {I(a0)}); // Forward349480_349468
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// MWSFSVR_GetDecSvrFromIprm
template <class Env>
bool f3492E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3452B0u, 0x3492F8u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(c.u32((t1 + 0x10u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_00349308
template <class Env>
bool f349308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x349328u, 0x349318u, {}); // MwsfdSvr_leaveServer
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032afb0.c

// MwsfdSvr_leaveServer
template <class Env>
bool f349328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    uint32_t work{};
    int32_t r{};
    uint32_t t1{};
    int32_t t2{};
    c.put32(0x3EE098u, add(c.s32(0x3EE098u), 1));
    c.put32(0x3EE09Cu, add(c.s32(0x3EE09Cu), 1));
    mode = c.s32(0x3EC7DCu);
    if (mode == 1)
    {
        c.call(0x3452B0u, 0x349384u, {}); // GetD003EC7E0_3452B0
        t1 = static_cast<uint32_t>(c.v0());
        work = (t1 + 0x5Cu);
        c.call(0x348BC8u, 0x349390u, {I(work)}); // Forward33BF18_348BC8
        t2 = static_cast<int32_t>(c.v0());
        r = t2;
        if (r == mode)
        {
            if (c.s32(0x3EC7DCu) == r)
            {
                c.call(0x357240u, 0x3493B0u, {}); // func_00357240
            }
            c.put32(work, 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00323780.c

// mwsfd_ExecSvrHndl
template <class Env>
bool f349630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s1{};
    int32_t s2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    s2 = c.s32((s0 + 0x3Cu));
    c.call(0x349718u, 0x349654u, {I(s0), I(1)}); // func_00349718
    s1 = c.s32(s0);
    if (s1 != 1)
    {
        c.call(0x349718u, 0x349670u, {I(s0), I(0)}); // func_00349718
        result = 0;
        goto done;
    }
    c.put32(0x3EE0A0u, static_cast<int32_t>(s0));
    c.call(0x349728u, 0x349684u, {I(s0), I(1)}); // func_00349728
    c.call(0x3572F8u, 0x34968Cu, {I(s2)}); // SFD_ExecOne
    c.call(0x349728u, 0x349698u, {I(s0), I(0)}); // func_00349728
    if (c.s32((s0 + 0x4u)) == 0)
    {
        c.put32((s0 + 0x68u), 0);
    }
    else
    {
        c.put32((s0 + 0x68u), s1);
        c.call(0x349158u, 0x3496B8u, {I(s0)}); // mwSfdExecDecSvrHndl
    }
    c.call(0x349718u, 0x3496C4u, {I(s0), I(0)}); // func_00349718
    c.call(0x357258u, 0x3496CCu, {I(s2)}); // SFD_IsHnSvrWait
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(static_cast<uint32_t>((t1 ^ 1)) > 0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003496f0.c

// MWSFSVR_SetMwsfdSvrFlg
template <class Env>
bool f3496F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t p{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3452B0u, 0x349704u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    c.put32((p + 0x58u), a0);
done:
    return c.leave();
}

// ---- src/cod/00349718.c

// func_00349718
template <class Env>
bool f349718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x60u), a1);
done:
    return c.leave();
}

// ---- src/cod/00349720.c

// func_00349720
template <class Env>
bool f349720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x60u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349728.c

// func_00349728
template <class Env>
bool f349728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x64u), a1);
done:
    return c.leave();
}

// ---- src/cod/00346410.c

// MWSFD_SetReqSvrBdrHn
template <class Env>
bool f349738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t on{};
    uint32_t work{};
    uint32_t t1{};
    mw = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.call(0x3452B0u, 0x349754u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    work = t1;
    if (mw != 0x0u)
    {
        c.put32((mw + 0x5Cu), on);
    }
    c.put32((work + 0x24u), on);
done:
    return c.leave();
}

// ---- src/cod/00345598.c

// MWSFD_GetReqSvrBdrLib
template <class Env>
bool f349778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    uint32_t t1{};
    c.call(0x3452B0u, 0x349788u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    result = c.s32((t1 + 0x24u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003497a0.c

// mwlSfdSleepDecSvr
template <class Env>
bool f3497A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t result{};
    int32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x3466C0u, 0x3497B4u, {}); // Forward3462D8_3466C0
    c.call(0x349738u, 0x3497C0u, {I(h), I(1)}); // MWSFD_SetReqSvrBdrHn
    c.call(0x348C78u, 0x3497C8u, {}); // Forward33BBD8_348C78
    c.call(0x349738u, 0x3497D4u, {I(h), I(0)}); // MWSFD_SetReqSvrBdrHn
    c.call(0x3466D8u, 0x3497DCu, {}); // Forward346368_3466D8
    c.tail(0x348CB8u, {I(h)}); // MWSFSVR_CheckForceSvrBdr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// MWSFD_SetProhibitServer
template <class Env>
bool f3497F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x3452B0u, 0x34980Cu, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x188Cu), a0);
done:
    return c.leave();
}

// MWSFD_GetProhibitServer
template <class Env>
bool f349820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    uint32_t t1{};
    c.call(0x3452B0u, 0x349830u, {}); // GetD003EC7E0_3452B0
    t1 = static_cast<uint32_t>(c.v0());
    result = c.s32((t1 + 0x188Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003498e8.c

// func_003498E8
template <class Env>
bool f3498E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t a1{};
    int32_t a2{};
    uint32_t ply{};
    h = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    ply = c.u32((h + 0xA8u));
    c.call(0x346C58u, 0x34990Cu, {I(h), I(a1), I(sp)}); // MWSFSFX_CnvFrmInfToSfx
    c.call(0x35F578u, 0x349934u, {I(ply), I(sp), I(a2), I((sp + 0xA0u)), I(0), I(0), I(c.s32((sp + 0x44u))), I(c.s32((sp + 0x48u)))}); // SFX_Make1PlaneCftDstBuf
    c.call(0x35F698u, 0x349944u, {I(ply), I(sp), I((sp + 0xA0u))}); // func_0035F698
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward349988_349960
template <class Env>
bool f349960(Env &env, R5900Context *ctx)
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
    c.tail(0x349988u, {I(a0), I(a1), I(a2), I(0), I(0), I(c.s32((static_cast<uint32_t>(a1) + 0xCu))), I(c.s32((static_cast<uint32_t>(a1) + 0x10u)))}); // func_00349988
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349988.c

// func_00349988
template <class Env>
bool f349988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x150u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    int32_t a5{};
    int32_t a6{};
    uint32_t ply{};
    h = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    a5 = static_cast<int32_t>(c.arg(5));
    a6 = static_cast<int32_t>(c.arg(6));
    ply = c.u32((h + 0xA8u));
    c.call(0x346C58u, 0x3499CCu, {I(h), I(a1), I(sp)}); // MWSFSFX_CnvFrmInfToSfx
    c.call(0x35F578u, 0x3499F4u, {I(ply), I(sp), I(a2), I((sp + 0xA0u)), I(a3), I(a4), I(a5), I(a6)}); // SFX_Make1PlaneCftDstBuf
    c.call(0x35F788u, 0x349A04u, {I(ply), I(sp), I((sp + 0xA0u))}); // func_0035F788
done:
    return c.leave();
}

// ---- src/cod/00349a30.c

// func_00349A30
template <class Env>
bool f349A30(Env &env, R5900Context *ctx)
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

// ---- src/cod/00349a38.c

// func_00349A38
template <class Env>
bool f349A38(Env &env, R5900Context *ctx)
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

// ---- src/cod/003496f0.c

// MWSTM_IsFsStatErr
template <class Env>
bool f349A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x328098u, 0x349A50u, {}); // func_00328098
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 4);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// eh_context_free
template <class Env>
bool f349A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    if (arg0 == 0x0u)
    {
        goto done;
    }
    c.tail(0x328C80u, {I(arg0)}); // func_00328C80
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward327D00_349AA0
template <class Env>
bool f349AA0(Env &env, R5900Context *ctx)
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
    c.tail(0x327D00u, {I(a0), I(0), I(a2), I(a3)}); // func_00327D00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Forward327D90_349AB8
template <class Env>
bool f349AB8(Env &env, R5900Context *ctx)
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
    c.tail(0x327D90u, {I(a0), I(a1), I(a2), I(a3)}); // ADXSTM_Destroy
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00347868.c

// MWSTM_SetFileRange
template <class Env>
bool f349AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t a4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<uint32_t>(c.arg(4));
    c.call(0x327FA8u, 0x349B04u, {I(a0)}); // ADXSTM_ReleaseFileNw
    c.call(0x327E18u, 0x349B1Cu, {I(a0), I(static_cast<uint32_t>(a1)), I(static_cast<uint32_t>(a2)), I(a3), I(static_cast<int32_t>(a4))}); // ADXSTM_BindFileNw
    c.tail(0x328448u, {I(a0), I(static_cast<int32_t>(a4))}); // ADXSTM_SetEos
done:
    return c.leave();
}

// ---- src/cod/0013c618.c

// Forward3281C8_349B48
template <class Env>
bool f349B48(Env &env, R5900Context *ctx)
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
    c.tail(0x3281C8u, {I(a0), I(a1), I(a2), I(a3)}); // func_003281C8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// func_00349B60
template <class Env>
bool f349B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t stm{};
    stm = static_cast<uint32_t>(c.arg(0));
    c.call(0x3282D0u, 0x349B74u, {I(stm)}); // ADXSTM_StopNw
    c.tail(0x327FA8u, {I(stm)}); // ADXSTM_ReleaseFileNw
done:
    return c.leave();
}

// ---- src/cod/00345598.c

// Forward328098_349B88
template <class Env>
bool f349B88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x328098u, {I(a0)}); // func_00328098
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_00349BA8
template <class Env>
bool f349BA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x32A6D0u, {I(c.s32(static_cast<uint32_t>(c.s32((static_cast<uint32_t>(a0) + 0x2004u)))))}); // func_0032A6D0
done:
    return c.leave();
}

// func_00349BC8
template <class Env>
bool f349BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x32A838u, {I(c.s32(static_cast<uint32_t>(c.s32((static_cast<uint32_t>(a0) + 0x2004u)))))}); // func_0032A838
done:
    return c.leave();
}

// func_00349BE8
template <class Env>
bool f349BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x32A9F0u, {I(c.s32(static_cast<uint32_t>(c.s32((static_cast<uint32_t>(a0) + 0x2004u)))))}); // ADXT_SetOutVol
done:
    return c.leave();
}

// func_00349C08
template <class Env>
bool f349C08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x32AAA0u, {I(c.s32(static_cast<uint32_t>(c.s32((static_cast<uint32_t>(a0) + 0x2004u)))))}); // func_0032AAA0
done:
    return c.leave();
}

// ---- src/cod/0032d1a0.c

// SFADXT_SetSpeed
template <class Env>
bool f349C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t owner{};
    int32_t n{};
    uint32_t target{};
    int32_t whole{};
    int32_t rest{};
    float v{};
    int32_t fine{};
    float t1{};
    owner = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    target = c.u32(c.u32((owner + 0x2004u)));
    if (target == 0x0u)
    {
        goto done;
    }
    if (n == 1000)
    {
        whole = 0;
        rest = 0;
    }
    else
    {
        c.call(0x3A1DF0u, 0x349C64u, {}, {toFloat(n)}); // logf
        t1 = c.f0();
        v = (fmul((fsub(t1, 6.907755f)), 1731.234f));
        fine = toInt(v);
        whole = toInt((fmul(v, 0.01f)));
        rest = (sub(fine, (mul(whole, 100))));
    }
    c.tail(0x32B488u, {I(target), I(whole), I(rest)}); // func_0032B488
done:
    return c.leave();
}

// ---- src/cod/00349ce0.c

// SFD_SetAdxtPara
template <class Env>
bool f349CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t para{};
    para = static_cast<uint32_t>(c.arg(0));
    c.put32(0x760D90u, c.s32(para));
    c.put32(0x760D94u, c.s32((para + 0x4u)));
    c.put32(0x760D98u, static_cast<uint32_t>(((add(static_cast<int32_t>(c.u32((para + 0x8u))), 31)) & (-32))));
    c.put32(0x760D9Cu, c.s32((para + 0xCu)));
    c.put32(0x760DA8u, static_cast<uint32_t>(((add(static_cast<int32_t>(c.u32((para + 0x18u))), 31)) & (-32))));
    c.put32(0x760DA0u, c.s32((para + 0x10u)));
    c.put32(0x760DA4u, c.s32((para + 0x14u)));
done:
    return c.leave();
}

// ---- src/cod/00349d38.c

// SFADXT_Init
template <class Env>
bool f349D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x324950u, 0x349D48u, {}); // ADXT_Init
    c.call(0x3B9D68u, 0x349D50u, {}); // Obj0000_PostInc_D_003FC50C_3B9D68
    c.call(0x366C50u, 0x349D64u, {I(0x760D90u), I(0), I(7)}); // UTY_MemsetDword
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFADXT_Finish
template <class Env>
bool f349D78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x3B9D80u, 0x349D88u, {}); // Obj0000_PreDec_D_003FC50C_3B9D80
    c.call(0x324AC8u, 0x349D90u, {}); // ADXT_Finish
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00336a40.c

// sfadxt_HeadDecCallBack
template <class Env>
bool f349DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t region{};
    int32_t id{};
    int32_t x{};
    int32_t y{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    region = (a0 + 0xD30u);
    id = c.s32(c.u32((a0 + 0x2004u)));
    if (c.s32((region + 0x1F4u)) != c.s32((region + 0x1F8u)))
    {
        goto done;
    }
    c.call(0x32A4A8u, 0x349DD8u, {I(id)}); // func_0032A4A8
    t1 = static_cast<int32_t>(c.v0());
    x = t1;
    c.call(0x32A530u, 0x349DE4u, {I(id)}); // func_0032A530
    t2 = static_cast<int32_t>(c.v0());
    y = t2;
    if (x <= 0)
    {
        goto done;
    }
    if (y <= 0)
    {
        goto done;
    }
    c.tail(0x34CE80u, {I(a0), I(x), I(y)}); // SFCON_WriteTotSmplQue
done:
    return c.leave();
}

// ---- src/cod/00349ee8.c

// func_00349EE8
template <class Env>
bool f349EE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00349ef0.c

// sfadxt_SupplyData
template <class Env>
bool f349EF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t size{};
    uint32_t ax{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    size = static_cast<uint32_t>(c.arg(1));
    c.put32(size, 0);
    ax = static_cast<uint32_t>(c.s32((hn + 0x2004u)));
    c.call(0x34A9B8u, 0x349F20u, {I(hn), I(sp), I((sp + 0x4u))}); // sfadxt_RingGetRead
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.put32(size, c.s32((sp + 0x4u)));
    c.callAt(c.u32((ax + 0x3Cu)), 0x349F44u, {I(hn), I(c.u32(sp)), I(c.s32((sp + 0x4u))), I((sp + 0x8u))});
    c.call(0x34AA00u, 0x349F50u, {I(hn), I(c.s32((sp + 0x8u)))}); // sfadxt_RingAddRead
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.call(0x34AA20u, 0x349F60u, {I(hn)}); // sfadxt_UpdateFlowCnt
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349f80.c

// sfadxt_GetFreeChunk
template <class Env>
bool f349F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    uint32_t fn{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    fn = c.u32((c.u32(a0) + 0x18u));
    c.callAt(fn, 0x349FA0u, {I(a0), I(0), I(a1), I(a2)});
done:
    return c.leave();
}

// ---- src/cod/00325240.c

// sfadxt_PutDataChunk
template <class Env>
bool f349FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t thisp{};
    int32_t flag{};
    uint32_t arg{};
    thisp = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    if (flag == 0)
    {
        c.callAt(static_cast<uint32_t>(c.s32((c.u32(thisp) + 0x1Cu))), 0x349FDCu, {I(thisp)});
    }
    else
    {
        c.call(0x33ACA0u, 0x349FF4u, {I(arg), I(flag), I(arg), I(sp)}); // SJ_SplitChunk
        c.callAt(static_cast<uint32_t>(c.s32((c.u32(thisp) + 0x20u))), 0x34A00Cu, {I(thisp), I(1), I(arg)});
        c.callAt(static_cast<uint32_t>(c.s32((c.u32(thisp) + 0x1Cu))), 0x34A024u, {I(thisp), I(0), I(sp)});
    }
done:
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// sfadxt_CopyData
template <class Env>
bool f34A038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t data{};
    int32_t len{};
    uint32_t done_{};
    uint32_t ax{};
    uint32_t sj{};
    int32_t n{};
    hn = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    done_ = static_cast<uint32_t>(c.arg(3));
    ax = static_cast<uint32_t>(c.s32((hn + 0x2004u)));
    sj = c.u32((ax + 0x4u));
    c.call(0x349F80u, 0x34A07Cu, {I(sj), I(c.s32((ax + 0x8u))), I(sp)}); // sfadxt_GetFreeChunk
    n = c.s32((sp + 0x4u));
    if (len < n)
    {
        n = len;
    }
    if (0x19000 < n)
    {
        n = 0x19000;
    }
    c.call(0x366960u, 0x34A0A8u, {I(c.u32(sp)), I(data), I(n)}); // MEM_Copy
    c.call(0x349FB0u, 0x34A0B8u, {I(sj), I(n), I(sp)}); // sfadxt_PutDataChunk
    c.put32((ax + 0x48u), add(c.s32((ax + 0x48u)), n));
    c.put32(done_, n);
done:
    return c.leave();
}

// ---- src/cod/003358e8.c

// sfadxt_AdjDiscard
template <class Env>
bool f34A358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    int32_t size{};
    uint32_t pFound{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    buf = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    pFound = static_cast<uint32_t>(c.arg(2));
    c.put32(pFound, 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < size)) break;
        {
            c.call(0x32B7F0u, 0x34A3B4u, {I(buf), I(18), I(sp)}); // ADXT_IsEndcode
            t1 = static_cast<int32_t>(c.v0());
            if (!(t1 != 0))
            {
                buf = buf + static_cast<uint32_t>(18);
                goto cont1;
            }
            c.put32(pFound, 1);
            break;
        }
        cont1:;
        i = add(i, 18);
        c.loop();
    }
    result = i;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_0034A3E0
template <class Env>
bool f34A3E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x32B830u, {I(c.s32(static_cast<uint32_t>(c.s32((static_cast<uint32_t>(a0) + 0x2004u)))))}); // func_0032B830
done:
    return c.leave();
}

// ---- src/cod/0034a400.c

// func_0034A400
template <class Env>
bool f34A400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t data{};
    int32_t size{};
    uint32_t done_{};
    uint32_t ax{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    done_ = static_cast<uint32_t>(c.arg(3));
    c.put32(done_, 0);
    ax = static_cast<uint32_t>(c.s32((hn + 0x2004u)));
    if (size < 288)
    {
        goto done;
    }
    c.call(0x32B758u, 0x34A450u, {I(data), I(size), I(sp)}); // ADXT_IsHeader
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.call(0x34DAE8u, 0x34A460u, {I(hn)}); // SFHDS_GetMuxVerNum
        t2 = static_cast<int32_t>(c.v0());
        if (t2 < 108)
        {
            c.call(0x34A4C0u, 0x34A480u, {I(hn), I(data), I(size)}); // sfadxt_SearchAlign
            t3 = static_cast<uint32_t>(c.v0());
            n = static_cast<int32_t>(t3 - data);
        }
        else
        {
            n = 0;
        }
    }
    else
    {
        n = c.s32(sp);
    }
    c.put32(done_, n);
    c.put32((ax + 0x3Cu), 0x34A0F0u);
    c.put64((hn + 0x9C8u), add(c.s64((hn + 0x9C8u)), static_cast<int64_t>(n)));
done:
    return c.leave();
}

// ---- src/cod/0034a5e0.c

// sfadxt_ExcludeSilence
template <class Env>
bool f34A5E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    uint32_t p{};
    int32_t len{};
    uint32_t out{};
    int32_t i{};
    uint32_t h{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t r{};
    int32_t t2{};
    int32_t t3{};
    o = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.put32(out, 0);
    h = c.u32((o + 0x2004u));
    c.call(0x34DAE8u, 0x34A61Cu, {I(o)}); // SFHDS_GetMuxVerNum
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 108)
    {
        c.put32((h + 0x3Cu), 0x34A400u);
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < (sub(len, 18)))) break;
        {
            c.call(0x3A50B4u, 0x34A664u, {I(p), I(0x459410u), I(18)}); // func_003A50B4
            t2 = static_cast<int32_t>(c.v0());
            r = t2;
            p = p + static_cast<uint32_t>(18);
            if (r == 0)
            {
                goto cont1;
            }
            c.put32((h + 0x3Cu), 0x34A400u);
            break;
        }
        cont1:;
        i = add(i, 18);
        c.loop();
    }
    c.put32(out, i);
    c.put64((o + 0x9C8u), add(c.s64((o + 0x9C8u)), static_cast<int64_t>(i)));
    c.call(0x34A6F8u, 0x34A698u, {I(o), I(sp), I((sp + 0x4u))}); // sfadxt_GetNchSfreq
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        c.put32((h + 0x38u), add(c.s32((h + 0x38u)), (shl((quotient(i, (mul(c.s32(sp), 18)))), 5))));
    }
done:
    return c.leave();
}

// ---- src/cod/0032f938.c

// sfadxt_GetNchSfreq
template <class Env>
bool f34A6F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t r{};
    uint32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x34B618u, 0x34A714u, {I(static_cast<uint32_t>(a0))}); // sfadxt_GetHd
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    if (r == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.put32(a1, c.s32((r + 0xCu)));
    c.put32(a2, c.s32((r + 0x10u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323780.c

// sfadxt_ChkPrepFlg
template <class Env>
bool f34A748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t aud{};
    int32_t out{};
    int32_t ch{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    aud = (hn + 0x1FFCu);
    out = c.s32((aud + 0x14u));
    ch = c.s32((aud + 0x10u));
    c.call(0x34CA30u, 0x34A77Cu, {I(hn), I(out)}); // SFBUF_GetPrepFlg
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        result = r;
        goto done;
    }
    c.call(0x34CA30u, 0x34A790u, {I(hn), I(ch)}); // SFBUF_GetPrepFlg
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 1)
    {
        result = r;
        goto done;
    }
    c.call(0x34A7F0u, 0x34A7A0u, {I(hn)}); // sfadxt_IsPrepEnd
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    if (r == 0)
    {
        result = r;
        goto done;
    }
    c.tail(0x34CA00u, {I(hn), I(out), I(1)}); // SFBUF_SetPrepFlg
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// sfadxt_IsPrepEnd
template <class Env>
bool f34A7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ax{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    ax = static_cast<uint32_t>(c.s32((hn + 0x2004u)));
    c.call(0x329F98u, 0x34A804u, {I(c.u32(ax))}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 3);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034a9b8.c

// sfadxt_RingGetRead
template <class Env>
bool f34A9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t data{};
    uint32_t len{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    len = static_cast<uint32_t>(c.arg(2));
    c.call(0x34C2B8u, 0x34A9DCu, {I(hn), I(c.s32((hn + 0x200Cu))), I(sp)}); // SFBUF_RingGetRead
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    c.put32(data, c.u32(sp));
    c.put32(len, c.s32((sp + 0x4u)));
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// sfadxt_RingAddRead
template <class Env>
bool f34AA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t len{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    len = static_cast<int32_t>(c.arg(1));
    c.call(0x34C390u, 0x34AA14u, {I(hn), I(c.s32((hn + 0x200Cu))), I(len)}); // SFBUF_RingAddRead
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// sfadxt_UpdateFlowCnt
template <class Env>
bool f34AA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t aud{};
    uint32_t ax{};
    int64_t t1{};
    int64_t t2{};
    int64_t t3{};
    int64_t t4{};
    hn = static_cast<uint32_t>(c.arg(0));
    aud = (hn + 0x1FFCu);
    ax = static_cast<uint32_t>(c.s32((aud + 0x8u)));
    c.call(0x34C890u, 0x34AA48u, {I(hn), I(c.s32((aud + 0x10u))), I(sp)}); // SFBUF_RingGetSj
    if (!(c.u32(sp) != 0))
    {
        goto done;
    }
    c.call(0x34CAF8u, 0x34AA64u, {I(c.u32(sp)), I((sp + 0x4u)), I((sp + 0x8u))}); // SFBUF_GetFlowCnt
    c.call(0x34CCB0u, 0x34AA70u, {I(c.s64((hn + 0x9B8u))), I(c.s32((sp + 0x4u)))}); // SFBUF_UpdateFlowCnt
    t1 = static_cast<int64_t>(c.v0());
    c.put64((hn + 0x9B8u), t1);
    c.call(0x34CCB0u, 0x34AA80u, {I(c.s64((hn + 0x9C0u))), I(c.s32((sp + 0x8u)))}); // SFBUF_UpdateFlowCnt
    t2 = static_cast<int64_t>(c.v0());
    c.put64((hn + 0x9C0u), t2);
    c.call(0x34CAF8u, 0x34AA94u, {I(c.u32((ax + 0x4u))), I((sp + 0x4u)), I((sp + 0x8u))}); // SFBUF_GetFlowCnt
    c.call(0x34CCB0u, 0x34AAA0u, {I(c.s64((hn + 0x9D0u))), I(c.s32((sp + 0x4u)))}); // SFBUF_UpdateFlowCnt
    t3 = static_cast<int64_t>(c.v0());
    c.put64((hn + 0x9D0u), t3);
    c.call(0x34CCB0u, 0x34AAB0u, {I(c.s64((hn + 0x9D8u))), I(c.s32((sp + 0x8u)))}); // SFBUF_UpdateFlowCnt
    t4 = static_cast<int64_t>(c.v0());
    c.put64((hn + 0x9D8u), t4);
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// sfadxt_GetTermSrc
template <class Env>
bool f34AAC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34CA98u, {I(hn), I(c.s32((hn + 0x200Cu)))}); // SFBUF_GetTermFlg
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfadxt_GetTermDst
template <class Env>
bool f34AAE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34CA98u, {I(hn), I(c.s32((hn + 0x2010u)))}); // SFBUF_GetTermFlg
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322a38.c

// sfadxt_SetTermDst
template <class Env>
bool f34AAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x34CA68u, {I(a0), I(c.s32((static_cast<uint32_t>(a0) + 0x2010u))), I(a1)}); // SFBUF_SetTermFlg
done:
    return c.leave();
}

// ---- src/cod/0034ab18.c

// sfadxt_SetAdxtHd
template <class Env>
bool f34AB18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t inf{};
    uint32_t t1{};
    uint32_t adxt{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34B618u, 0x34AB30u, {I(hn)}); // sfadxt_GetHd
    t1 = static_cast<uint32_t>(c.v0());
    inf = t1;
    if (((inf == 0x0u) || (c.s32(inf) != 0)))
    {
        goto done;
    }
    adxt = c.u32(static_cast<uint32_t>(c.s32((hn + 0x2004u))));
    c.call(0x34ABD0u, 0x34AB58u, {I(adxt)}); // sfadxt_IsEndDecinfo
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        goto done;
    }
    c.call(0x32A530u, 0x34AB68u, {I(adxt)}); // func_0032A530
    t3 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0x10u), t3);
    c.call(0x32A4A8u, 0x34AB74u, {I(adxt)}); // func_0032A4A8
    t4 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0x14u), t4);
    c.call(0x32A5B8u, 0x34AB80u, {I(adxt)}); // func_0032A5B8
    t5 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0xCu), t5);
    c.put32((inf + 0x4u), (quotient((mul((mul(c.s32((inf + 0x10u)), c.s32((inf + 0xCu)))), 9)), 16)));
    c.put32((inf + 0x8u), 1);
    c.put32(inf, 1);
done:
    return c.leave();
}

// ---- src/cod/00349d38.c

// sfadxt_IsEndDecinfo
template <class Env>
bool f34ABD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x329F98u, 0x34ABE0u, {I(hn)}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    if (static_cast<uint32_t>(t1) < 2u)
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

// ---- src/cod/0032ef00.c

// sfadxt_SetSvrFreq
template <class Env>
bool f34ABF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t s0{};
    int32_t ret{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = c.u32((a0 + 0x2004u));
    s0 = c.s32(s1);
    c.call(0x35A1C8u, 0x34AC18u, {I(a0), I(27)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    if (c.s32((s1 + 0x44u)) != ret)
    {
        c.put32((s1 + 0x44u), ret);
        c.tail(0x32AB70u, {I(s0), I(ret)}); // ADXT_SetSvrFreq
    }
done:
    return c.leave();
}

// ---- src/cod/0034adb8.c

// sfadxt_InitInf
template <class Env>
bool f34ADB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ax{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t t8{};
    uint32_t t9{};
    int32_t t10{};
    hn = static_cast<uint32_t>(c.arg(0));
    ax = static_cast<uint32_t>(c.arg(1));
    if (((c.u32(0x760D98u) == 0x0u) || (c.u32(0x760DA8u) == 0x0u)))
    {
        c.call(0x34DD70u, 0x34AE00u, {I(0x0u), I((-16774138))}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.copy((ax + 0x8u), 0x760D90u, 0x1Cu);
    c.put32(ax, 0x0u);
    c.put32((ax + 0x4u), 0x0u);
    c.put32((ax + 0x24u), (-1));
    c.put32((ax + 0x28u), 1);
    c.put32((ax + 0x2Cu), 0);
    c.put32((ax + 0x30u), 0);
    c.put32((ax + 0x34u), 0);
    c.put32((ax + 0x38u), 0);
    c.put32((ax + 0x3Cu), 0x34A038u);
    c.put32((ax + 0x40u), 0);
    c.put32((ax + 0x44u), (-1));
    c.put32((ax + 0x48u), 0);
    c.put32((ax + 0x4Cu), 0);
    c.call(0x35A1C8u, 0x34AE94u, {I(hn), I(63)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    c.put64(sp, static_cast<int64_t>(t2));
    c.put64((sp + 0x8u), INT64_C(1000000));
    c.call(0x35A1C8u, 0x34AEA8u, {I(hn), I(64)}); // GetArrayElemA0C_35A1C8
    t3 = static_cast<int32_t>(c.v0());
    c.put64((sp + 0x10u), static_cast<int64_t>(t3));
    c.put64((sp + 0x18u), INT64_C(1000000));
    c.call(0x35A1C8u, 0x34AEBCu, {I(hn), I(65)}); // GetArrayElemA0C_35A1C8
    t4 = static_cast<int32_t>(c.v0());
    c.put64((sp + 0x20u), static_cast<int64_t>(t4));
    c.put64((sp + 0x28u), INT64_C(1000000));
    c.call(0x35A1C8u, 0x34AED0u, {I(hn), I(66)}); // GetArrayElemA0C_35A1C8
    t5 = static_cast<int32_t>(c.v0());
    c.put64((sp + 0x30u), static_cast<int64_t>(t5));
    c.put64((sp + 0x38u), INT64_C(1000000));
    c.call(0x35C3A0u, 0x34AEE0u, {I((hn + 0x1020u))}); // SFTST_Create
    t7 = (hn + 0x1020u);
    c.call(0x35A1C8u, 0x34AEECu, {I(hn), I(72)}); // GetArrayElemA0C_35A1C8
    t6 = static_cast<int32_t>(c.v0());
    c.call(0x35C4C0u, 0x34AEF8u, {I(t7), I(t6)}); // Obj35C0_SetField_0_C4C0
    c.call(0x35C4C8u, 0x34AF04u, {I((hn + 0x1020u)), I(sp)}); // Obj35C0_CopyPair_138_C4C8
    c.call(0x35C4E0u, 0x34AF10u, {I((hn + 0x1020u)), I((sp + 0x10u))}); // Obj35C0_CopyPair_148_C4E0
    c.call(0x35C4F8u, 0x34AF1Cu, {I((hn + 0x1020u)), I((sp + 0x20u))}); // Obj35C0_CopyPair_158_C4F8
    c.call(0x35C510u, 0x34AF28u, {I((hn + 0x1020u)), I((sp + 0x30u))}); // Obj35C0_CopyPair_168_C510
    t9 = (hn + 0x1020u);
    c.call(0x35A1C8u, 0x34AF34u, {I(hn), I(62)}); // GetArrayElemA0C_35A1C8
    t8 = static_cast<int32_t>(c.v0());
    c.call(0x35C528u, 0x34AF40u, {I(t9), I(t8)}); // Obj35C0_SetField10_IfPositive_C528
    c.call(0x35A1C8u, 0x34AF4Cu, {I(hn), I(61)}); // GetArrayElemA0C_35A1C8
    t10 = static_cast<int32_t>(c.v0());
    c.call(0x360950u, 0x34AF54u, {I(t10)}); // UTY_InitTmr
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034af70.c

// sfadxt_CreateEx
template <class Env>
bool f34AF70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t cfg{};
    uint32_t hn{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t result{};
    cfg = static_cast<uint32_t>(c.arg(0));
    c.call(0x358A38u, 0x34AF84u, {}); // ReturnK_003EE2BC_00358A38_358A38
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x329438u, 0x34AFA0u, {I(c.s32((cfg + 0xCu))), I(c.s32((cfg + 0x18u))), I(c.s32((cfg + 0x14u)))}); // func_00329438
        t2 = static_cast<int32_t>(c.v0());
        hn = static_cast<uint32_t>(t2);
    }
    else
    {
        c.call(0x34AFE0u, 0x34AFB0u, {}); // Obj0000_ReturnD_003EE2C0_34AFE0
        t3 = static_cast<uint32_t>(c.v0());
        hn = t3;
    }
    if (hn == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x32AF40u, 0x34AFC8u, {I(hn), I(0)}); // ADXT_SetAutoRcvr
    result = hn;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_ReturnD_003EE2C0_34AFE0
template <class Env>
bool f34AFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3EE2C0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d9b8.c

// sfadxt_SetTimeFn
template <class Env>
bool f34AFF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x35B0D8u, 0x34B010u, {I(obj), I(static_cast<int32_t>(0x34B030u)), I(2)}); // SFTIM_SetTimeFn
    c.tail(0x35A000u, {I(obj), I(15), I(2)}); // SFSET_SetCond
done:
    return c.leave();
}

// ---- src/cod/0034b030.c

// sfadxt_GetTime
template <class Env>
bool f34B030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfd{};
    uint32_t tmr{};
    uint32_t tunit{};
    uint32_t ax{};
    uint32_t hn{};
    uint32_t tst{};
    int32_t t1{};
    int32_t result{};
    sfd = static_cast<uint32_t>(c.arg(0));
    tmr = static_cast<uint32_t>(c.arg(1));
    tunit = static_cast<uint32_t>(c.arg(2));
    ax = c.u32((sfd + 0x2004u));
    hn = c.u32(ax);
    tst = (sfd + 0x1020u);
    c.call(0x35AE18u, 0x34B06Cu, {I(sfd)}); // SFTIM_ChkRegularTime
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32((sfd + 0x48u)) == 4)
    {
        c.call(0x34B0F0u, 0x34B094u, {I(tst), I(hn), I(sp), I((sp + 0x4u))}); // sfadxt_GetTimeTst
        if (c.s32((ax + 0x24u)) < c.s32(sp))
        {
            c.put32((ax + 0x24u), c.s32(sp));
            c.put32((ax + 0x28u), c.s32((sp + 0x4u)));
        }
    }
    c.put32(tmr, c.s32((ax + 0x24u)));
    c.put32(tunit, c.s32((ax + 0x28u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00201a50.c

// sfadxt_GetTimeTst
template <class Env>
bool f34B0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t tst{};
    uint32_t hn{};
    uint32_t ptmr{};
    uint32_t ptunit{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    tst = static_cast<uint32_t>(c.arg(0));
    hn = static_cast<uint32_t>(c.arg(1));
    ptmr = static_cast<uint32_t>(c.arg(2));
    ptunit = static_cast<uint32_t>(c.arg(3));
    c.call(0x329F98u, 0x34B120u, {I(hn)}); // GuardedCall_00329FD0_329F98
    t1 = static_cast<int32_t>(c.v0());
    c.put32(0x3EE0A4u, t1);
    c.call(0x32A160u, 0x34B138u, {I(hn), I((sp + 0x30u)), I((sp + 0x34u))}); // func_0032A160
    c.put64(sp, static_cast<int64_t>(c.s32((sp + 0x30u))));
    c.put64((sp + 0x8u), static_cast<int64_t>(c.s32((sp + 0x34u))));
    c.call(0x360B18u, 0x34B14Cu, {}); // UTY_GetTmr
    t2 = static_cast<int32_t>(c.v0());
    c.put64((sp + 0x10u), static_cast<int64_t>(t2));
    c.call(0x360C58u, 0x34B154u, {}); // Obj0000_Get_D_003EEA70_360C58
    t3 = static_cast<int32_t>(c.v0());
    c.put64((sp + 0x18u), static_cast<int64_t>(t3));
    c.call(0x35C5A0u, 0x34B16Cu, {I(tst), I(sp), I((sp + 0x10u)), I((sp + 0x20u))}); // SFTST_Calc
    c.put32(ptmr, static_cast<int32_t>(c.s64((sp + 0x20u))));
    c.put32(ptunit, static_cast<int32_t>(c.s64((sp + 0x28u))));
done:
    return c.leave();
}

// ---- src/cod/0034b198.c

// SFADXT_Destroy
template <class Env>
bool f34B198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ax{};
    uint32_t adxt{};
    uint32_t sj{};
    int32_t ret{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    ax = static_cast<uint32_t>(c.s32((hn + 0x2004u)));
    adxt = c.u32(ax);
    sj = c.u32((ax + 0x4u));
    if (adxt == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.copy(0x760D90u, (ax + 0x8u), 0x1Cu);
    c.call(0x358A38u, 0x34B208u, {}); // ReturnK_003EE2BC_00358A38_358A38
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 1)
    {
        c.call(0x34B270u, 0x34B21Cu, {I(adxt)}); // func_0034B270
        t2 = static_cast<int32_t>(c.v0());
        ret = t2;
    }
    else
    {
        c.call(0x34B2C8u, 0x34B230u, {I(hn)}); // SFADXT_Stop
        c.call(0x34B290u, 0x34B238u, {I(adxt)}); // Obj0000_Set_D_003EE2C0_34B290
        t3 = static_cast<int32_t>(c.v0());
        ret = t3;
    }
    c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x34B24Cu, {I(sj)});
    c.call(0x360AA8u, 0x34B254u, {}); // UTY_FinishTmr
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// func_0034B270
template <class Env>
bool f34B270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x3298C0u, 0x34B280u, {}); // ADXT_Destroy
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_D_003EE2C0_34B290
template <class Env>
bool f34B290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3EE2C0u, a0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b2a0.c

// func_0034B2A0
template <class Env>
bool f34B2A0(Env &env, R5900Context *ctx)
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

// SFADXT_Start
template <class Env>
bool f34B2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x34B3E0u, 0x34B2B8u, {I(a0), I(0)}); // sfadxt_WaitStart
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFADXT_Stop
template <class Env>
bool f34B2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x329EA8u, 0x34B2DCu, {I(c.u32(static_cast<uint32_t>(c.s32((hn + 0x2004u)))))}); // ADXT_Stop
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b2f0.c

// SFADXT_Pause
template <class Env>
bool f34B2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sw{};
    uint32_t p{};
    uint32_t ax{};
    int32_t n{};
    int32_t sfreq{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    sw = static_cast<uint32_t>(c.arg(1));
    p = c.u32((hn + 0x2004u));
    ax = c.u32(p);
    switch (sw)
    {
        case 0u:;
        c.put32((p + 0x30u), 0);
        c.call(0x34B430u, 0x34B34Cu, {I(hn), I(0)}); // sfadxt_DoPause
        break;
        case 1u:;
        c.call(0x34B430u, 0x34B34Cu, {I(hn), I(static_cast<int32_t>(sw))}); // sfadxt_DoPause
        break;
        case 2u:;
        c.call(0x34ABD0u, 0x34B360u, {I(ax)}); // sfadxt_IsEndDecinfo
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.call(0x32A530u, 0x34B370u, {I(ax)}); // func_0032A530
            t2 = static_cast<int32_t>(c.v0());
            sfreq = t2;
            c.call(0x34B4B8u, 0x34B384u, {I(hn), I((sp + 0x10u)), I(sfreq)}); // sfadxt_GetTimeOneFrmAudio
            n = (add(c.s32((sp + 0x10u)), c.s32((p + 0x30u))));
            c.call(0x32B4E8u, 0x34B39Cu, {I(ax), I(n)}); // func_0032B4E8
            t3 = static_cast<int32_t>(c.v0());
            r = t3;
            c.put64(sp, static_cast<int64_t>(c.s32((sp + 0x10u))));
            c.put64((sp + 0x8u), static_cast<int64_t>(sfreq));
            c.put32((p + 0x30u), (sub(n, r)));
            c.call(0x35C548u, 0x34B3BCu, {I((hn + 0x1020u)), I(sp)}); // SFTST_GoNextFrame
        }
        break;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003358e8.c

// sfadxt_WaitStart
template <class Env>
bool f34B3E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    int32_t v0{};
    uint32_t a0new{};
    uint32_t a0call{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v0 = a1;
    v1 = c.u32((a0 + 0x2004u));
    a0new = (a0 + 0x1020u);
    c.put32((v1 + 0x2Cu), v0);
    a0call = c.u32(v1);
    if (v0 == 0)
    {
        if (c.s32((a0 + 0x50u)) == 1)
        {
            goto done;
        }
    }
    c.tail(0x34B478u, {I(a0call), I(a0new), I(v0)}); // sfadxt_WtPause
done:
    return c.leave();
}

// ---- src/cod/00349d38.c

// sfadxt_WtPause
template <class Env>
bool f34B478(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t a1{};
    int32_t sw{};
    hn = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    sw = static_cast<int32_t>(c.arg(2));
    c.call(0x32B300u, 0x34B498u, {I(hn), I(sw)}); // func_0032B300
    c.tail(0x35C538u, {I(a1), I(sw)}); // Obj35C0_SetField_4_C538
done:
    return c.leave();
}

// ---- src/cod/0034b4b8.c

// sfadxt_GetTimeOneFrmAudio
template <class Env>
bool f34B4B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t out{};
    uint32_t p{};
    int32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    p = static_cast<uint32_t>(c.arg(2));
    c.call(0x35B5B8u, 0x34B4DCu, {I(h), I(sp), I((sp + 0x4u))}); // SFTIM_GetTimeOneFrmVideo
    c.call(0x36C920u, 0x34B4ECu, {I(p), I(c.s32(sp)), I(c.s32((sp + 0x4u)))}); // UTY_MulDiv
    t1 = static_cast<int32_t>(c.v0());
    c.put32(out, t1);
done:
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_0034B508
template <class Env>
bool f34B508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774141))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034B528
template <class Env>
bool f34B528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774141))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034B548
template <class Env>
bool f34B548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774141))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034B568
template <class Env>
bool f34B568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774141))}); // SFLIB_SetErr
done:
    return c.leave();
}

// ---- src/cod/0034b588.c

// SFADXT_Seek
template <class Env>
bool f34B588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t hd{};
    uint32_t p{};
    uint32_t ax{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34B618u, 0x34B5A0u, {I(hn)}); // sfadxt_GetHd
    t1 = static_cast<int32_t>(c.v0());
    hd = static_cast<uint32_t>(t1);
    if (hd == 0x0u)
    {
        result = 0;
        goto done;
    }
    p = c.u32((hn + 0x2004u));
    ax = c.u32(p);
    if (c.s32((p + 0x34u)) != 0)
    {
        result = 0;
        goto done;
    }
    if (c.s32(hd) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x3B9D60u, 0x34B5DCu, {I(ax), I(c.s32((hd + 0xCu))), I(c.s32((hd + 0x10u))), I(c.s32((hd + 0x14u)))}); // func_003B9D60
    c.call(0x32B618u, 0x34B5E8u, {I(ax), I(0)}); // ADXT_SetTimeOfst
    c.put32((p + 0x34u), 1);
    c.put32((p + 0x3Cu), 0x34A5E0u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032f938.c

// sfadxt_GetHd
template <class Env>
bool f34B618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t node{};
    uint32_t inner{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    node = c.u32((self + 0x36B0u));
    inner = c.u32((self + 0x2004u));
    if (node == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    if (c.s32((inner + 0x40u)) <= 0)
    {
        result = (node + 0xD0Cu);
        goto done;
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// SFD_SetOutVol
template <class Env>
bool f34B648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t vol{};
    uint32_t setVol{};
    int32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    vol = static_cast<int32_t>(c.arg(1));
    c.call(0x34DEC8u, 0x34B664u, {I(hn), I(vol)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776797))}); // SFLIB_SetErr
        goto done;
    }
    c.call(0x35A1C8u, 0x34B694u, {I(hn), I(6)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    if (!(t2 != 0))
    {
        goto done;
    }
    setVol = c.u32((c.u32((hn + 0x2114u)) + 0xCu));
    c.callAt(setVol, 0x34B6B0u, {I(hn), I(vol)});
done:
    return c.leave();
}

// ---- src/cod/0034b728.c

// func_0034B728
template <class Env>
bool f34B728(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034b730.c

// func_0034B730
template <class Env>
bool f34B730(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034b738.c

// SFAOAP_ExecServer
template <class Env>
bool f34B738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34B750u, {I(h), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.tail(0x34B778u, {I(h)}); // sfaoap_OutputServer
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b778.c

// sfaoap_OutputServer
template <class Env>
bool f34B778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x34B7A8u, 0x34B78Cu, {I(h)}); // func_0034B7A8
    c.call(0x34B818u, 0x34B794u, {I(h)}); // func_0034B818
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323a00.c

// func_0034B7A8
template <class Env>
bool f34B7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C338u, 0x34B7C8u, {I(a0), I(7)}); // Obj35C0_GetIndexed_1F30_C338
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        goto done;
    }
    c.call(0x34CA30u, 0x34B7D8u, {I(a0), I(c.s32((a0 + 0x211Cu)))}); // SFBUF_GetPrepFlg
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 1)
    {
        goto done;
    }
    c.tail(0x35C320u, {I(a0), I(7), I(1)}); // Obj35C0_SetIndexed_1F30_C320
done:
    return c.leave();
}

// func_0034B818
template <class Env>
bool f34B818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t r{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x35C368u, 0x34B838u, {I(a0), I(7)}); // Obj35C0_GetIndexed_1F34_C368
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        goto done;
    }
    c.call(0x34CA98u, 0x34B848u, {I(a0), I(c.s32((a0 + 0x211Cu)))}); // SFBUF_GetTermFlg
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 1)
    {
        goto done;
    }
    c.tail(0x35C350u, {I(a0), I(7), I(1)}); // Obj35C0_SetIndexed_1F34_C350
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// SFAOAP_Create
template <class Env>
bool f34B888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t r{};
    int32_t t1{};
    uint32_t cb{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34B8A0u, {I(hn), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        cb = (hn + 0x365Cu);
        c.put32((hn + 0x2114u), cb);
        c.call(0x34B8C8u, 0x34B8B4u, {I(cb)}); // func_0034B8C8
        r = 0;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b8c8.c

// func_0034B8C8
template <class Env>
bool f34B8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0034b8d0.c

// func_0034B8D0
template <class Env>
bool f34B8D0(Env &env, R5900Context *ctx)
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

// ---- src/cod/0032f938.c

// func_0034B8D8
template <class Env>
bool f34B8D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t value{};
    int32_t result{};
    value = static_cast<int32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34B8E8u, {I(value), I(6)}); // GetArrayElemA0C_35A1C8
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b8f8.c

// SFAOAP_Start
template <class Env>
bool f34B8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34B910u, {I(h), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x35C2D0u, 0x34B930u, {I(h), I(3), I(6), I(0), I(0)}); // SFTRN_CallTrtTrif
        for (;;)
        {
            {
            }
            break;
        }
    }
done:
    return c.leave();
}

// SFAOAP_Stop
template <class Env>
bool f34B940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34B958u, {I(h), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x35C2D0u, 0x34B978u, {I(h), I(3), I(7), I(0), I(0)}); // SFTRN_CallTrtTrif
        for (;;)
        {
            {
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0034b738.c

// SFAOAP_Pause
template <class Env>
bool f34B988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t flag{};
    uint32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.call(0x35A1C8u, 0x34B9A8u, {I(h), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 != 0x0u)
    {
        c.call(0x35C2D0u, 0x34B9C8u, {I(h), I(3), I(8), I(flag), I(0)}); // SFTRN_CallTrtTrif
        for (;;)
        {
            {
            }
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_0034B9E0
template <class Env>
bool f34B9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774655))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034BA00
template <class Env>
bool f34BA00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774655))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034BA20
template <class Env>
bool f34BA20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774655))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034BA40
template <class Env>
bool f34BA40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16774655))}); // SFLIB_SetErr
done:
    return c.leave();
}

// ---- src/cod/0034ba60.c

// func_0034BA60
template <class Env>
bool f34BA60(Env &env, R5900Context *ctx)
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

// ---- src/cod/00349e30.c

// func_0034BA68
template <class Env>
bool f34BA68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x34CBB0u, {}); // sfbuf_InitSjUuid
done:
    return c.leave();
}

// ---- src/cod/0034ba80.c

// func_0034BA80
template <class Env>
bool f34BA80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0034ba88.c

// SFBUF_InitHn
template <class Env>
bool f34BA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfd{};
    uint32_t sfb{};
    uint32_t h{};
    uint32_t rng{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    sfd = static_cast<uint32_t>(c.arg(0));
    sfb = static_cast<uint32_t>(c.arg(1));
    h = static_cast<uint32_t>(c.arg(2));
    rng = (h + 0x8u);
    c.call(0x34BBC0u, 0x34BAC0u, {I(sp), I(rng), I(c.s32((h + 0x4u)))}); // sfbuf_MakeBufPtr
    c.call(0x34BC00u, 0x34BAF0u, {I(sfb), I(sp), I(rng), I(0), I((remainder(c.s32(rng), c.s32((h + 0x28u)))))}); // sfbuf_InitRingSj
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.call(0x34BC00u, 0x34BB10u, {I(sfb), I(sp), I(rng), I(1), I(2048)}); // sfbuf_InitRingSj
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.call(0x34BC00u, 0x34BB30u, {I(sfb), I(sp), I(rng), I(2), I(0)}); // sfbuf_InitRingSj
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    c.call(0x34BE00u, 0x34BB4Cu, {I(sfd), I(sfb), I(sp), I(rng), I(3)}); // sfbuf_InitVfrmBuf
    c.call(0x34BEB8u, 0x34BB60u, {I(sfb), I(sp), I(rng), I(4)}); // sfbuf_InitAringBuf
    c.call(0x34BE00u, 0x34BB78u, {I(sfd), I(sfb), I(sp), I(rng), I(5)}); // sfbuf_InitVfrmBuf
    c.call(0x34BEB8u, 0x34BB8Cu, {I(sfb), I(sp), I(rng), I(6)}); // sfbuf_InitAringBuf
    c.call(0x34BF58u, 0x34BBA0u, {I(sfb), I(sp), I(rng), I(7)}); // sfbuf_InitUoSjBuf
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bbc0.c

// sfbuf_MakeBufPtr
template <class Env>
bool f34BBC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t s{};
    int32_t base{};
    int32_t i{};
    int32_t v{};
    d = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    base = static_cast<int32_t>(c.arg(2));
    i = 0;
    for (;;)
    {
        {
            v = c.s32((s + static_cast<uint32_t>(i) * 4u));
            c.put32((d + static_cast<uint32_t>(i) * 4u), base);
            i = add(i, 1);
            base = (add(base, v));
        }
        if (!(i < 8)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00323780.c

// sfbuf_InitRingSj
template <class Env>
bool f34BC00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t a3{};
    uint32_t t0_{};
    uint32_t s0{};
    uint32_t s1{};
    int32_t s2{};
    int32_t s3{};
    int32_t v1{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<uint32_t>(c.arg(4));
    s0 = (a0 + static_cast<uint32_t>((mul(a3, 116))));
    a2 = (a2 + static_cast<uint32_t>(a3) * 4u);
    a1 = (a1 + static_cast<uint32_t>(a3) * 4u);
    v1 = c.s32(a2);
    s1 = (s0 + 0x10u);
    if (v1 == 0)
    {
        s3 = 0;
        s2 = 4;
    }
    else
    {
        s3 = 1;
        c.call(0x34BCC0u, 0x34BC70u, {I(sp), I(c.s32(a1)), I(v1), I(t0_)}); // sfbuf_CreateSj
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
        s2 = 5;
        if (r != 0)
        {
            result = r;
            goto done;
        }
        c.call(0x34C158u, 0x34BC8Cu, {I(s1), I(sp), I(s0), I(1)}); // sfbuf_SetSupSj
    }
    c.call(0x34BFA8u, 0x34BC9Cu, {I(s0), I(s2), I(s3)}); // sfbuf_InitBufData
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323660.c

// sfbuf_CreateSj
template <class Env>
bool f34BCC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t diff{};
    int32_t r{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    d = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    diff = (sub(a2, a3));
    c.put32(d, 0);
    c.put32((d + 0x8u), a1);
    c.put32((d + 0xCu), diff);
    if (diff <= 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF00040Cu)}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.put32((d + 0x10u), a3);
    c.put32((d + 0x14u), 0);
    c.call(0x3395A0u, 0x34BD1Cu, {I(a1), I(diff), I(a3)}); // func_003395A0
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.put32((d + 0x4u), r);
    if (r == 0)
    {
        c.tail(0x34DD70u, {I(0), I(0xFF00040Au)}); // SFLIB_SetErr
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

// ---- src/cod/0034bd98.c

// sfbuf_DestroySjSub
template <class Env>
bool f34BD98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t no{};
    uint32_t tbl{};
    uint32_t trk{};
    uint32_t buf{};
    int32_t kind{};
    hn = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    tbl = (hn + 0x1310u);
    trk = (tbl + static_cast<uint32_t>(no) * 116u);
    buf = (trk + 0x10u);
    kind = c.s32(trk);
    if (kind == 5)
    {
        if (c.u32((buf + 0x4u)) != 0x0u)
        {
            c.callAt(c.u32((c.u32(c.u32((buf + 0x4u))) + 0xCu)), 0x34BDECu, {I(c.u32((buf + 0x4u)))});
            c.put32((buf + 0x4u), 0x0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0034be00.c

// sfbuf_InitVfrmBuf
template <class Env>
bool f34BE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t t0_{};
    uint32_t dst{};
    uint32_t src1{};
    uint32_t src2{};
    uint32_t p{};
    int32_t va{};
    int32_t vb{};
    int32_t big{};
    uint32_t q_{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    dst = static_cast<uint32_t>((add(a1, (mul(t0_, 116)))));
    src1 = static_cast<uint32_t>((add(a2, (mul(t0_, 4)))));
    src2 = static_cast<uint32_t>((add(a3, (mul(t0_, 4)))));
    p = (dst + 0x10u);
    c.call(0x34BFA8u, 0x34BE54u, {I(static_cast<int32_t>(dst)), I(1), I(static_cast<int32_t>(c.s32(src2) != 0))}); // sfbuf_InitBufData
    va = c.s32(src1);
    vb = c.s32(src2);
    big = (add(a0, 0x16B0));
    q_ = static_cast<uint32_t>((add(a0, 0x1EA8)));
    c.put32(p, va);
    c.put32((p + 0x4u), vb);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0xCu), 0);
    c.put32((p + 0x10u), big);
    k = 15;
    once0 = 0u;
    for (;;)
    {
        if (!(k >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(q_, 0);
            q_ = (q_ - 0x88u);
        }
        k = sub(k, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0034beb8.c

// sfbuf_InitAringBuf
template <class Env>
bool f34BEB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t trk{};
    uint32_t a{};
    uint32_t b{};
    int32_t no{};
    uint32_t d{};
    uint32_t p{};
    uint32_t pa{};
    uint32_t pb{};
    int32_t va{};
    int32_t vb{};
    trk = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    d = (trk + static_cast<uint32_t>(no) * 116u);
    p = (d + 0x10u);
    pa = (a + static_cast<uint32_t>(no) * 4u);
    pb = (b + static_cast<uint32_t>(no) * 4u);
    c.call(0x34BFA8u, 0x34BF08u, {I(d), I(2), I(static_cast<int32_t>(c.s32(pb) != 0))}); // sfbuf_InitBufData
    va = c.s32(pa);
    vb = c.s32(pb);
    for (;;)
    {
        {
        }
        break;
    }
    c.put32(p, va);
    c.put32((p + 0x4u), vb);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0xCu), 0);
    c.put32((p + 0x10u), 0);
    c.put32((p + 0x14u), 0);
    c.put32((p + 0x18u), 0);
    c.put32((p + 0x1Cu), 0);
    c.put32((p + 0x20u), 0);
    c.put32((p + 0x24u), 0);
    c.put32((p + 0x28u), 0);
    c.put32((p + 0x2Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/0034bf58.c

// sfbuf_InitUoSjBuf
template <class Env>
bool f34BF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t trk{};
    uint32_t p1{};
    uint32_t p2{};
    int32_t no{};
    uint32_t t{};
    uint32_t buf{};
    trk = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<uint32_t>(c.arg(1));
    p2 = static_cast<uint32_t>(c.arg(2));
    no = static_cast<int32_t>(c.arg(3));
    t = (trk + static_cast<uint32_t>(no) * 116u);
    buf = (t + 0x10u);
    c.call(0x34BFA8u, 0x34BF90u, {I(t), I(3), I(1)}); // sfbuf_InitBufData
    c.tail(0x34BFC8u, {I(buf)}); // sfbuf_InitUoSj
done:
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// sfbuf_InitBufData
template <class Env>
bool f34BFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c.put32(p, a);
    c.put32((p + 0x4u), b);
    c.put32((p + 0x8u), 0);
    c.put32((p + 0xCu), 0);
    c.put32((p + 0x4Cu), 9);
    c.put32((p + 0x50u), 9);
done:
    return c.leave();
}

// ---- src/cod/0034bfc8.c

// sfbuf_InitUoSj
template <class Env>
bool f34BFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    p = static_cast<uint32_t>(c.arg(0));
    i = 2;
    for (;;)
    {
        {
            i = sub(i, 1);
            c.put32(p, 0);
            c.put32((p + 0x4u), 0);
            c.put32((p + 0x8u), 0);
            c.put32((p + 0xCu), 0);
            p = p + (static_cast<uint32_t>(4) * 4u);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/0034bff8.c

// SFBUF_SetSupplySj
template <class Env>
bool f34BFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t q_{};
    int32_t no{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    hn = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    c.call(0x34C0A0u, 0x34C018u, {I(q_)}); // sfbuf_ChkSupSj
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(hn), I(0xFF000408u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x35C380u, 0x34C048u, {I(hn), I(1)}); // Obj35C0_IsIndexedSet_1F3C_C380
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        no = 0;
    }
    else
    {
        c.call(0x35C380u, 0x34C060u, {I(hn), I(2)}); // Obj35C0_IsIndexedSet_1F3C_C380
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            no = 1;
        }
        else
        {
            c.call(0x35C380u, 0x34C078u, {I(hn), I(3)}); // Obj35C0_IsIndexedSet_1F3C_C380
            t5 = static_cast<int32_t>(c.v0());
            if (t5 != 0)
            {
                no = 2;
            }
            else
            {
                no = 0;
            }
        }
    }
    c.tail(0x34C0E8u, {I(hn), I(q_), I(no)}); // sfbuf_SetSupplySjSub
    t6 = static_cast<int32_t>(c.v0());
    result = t6;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034c0a0.c

// sfbuf_ChkSupSj
template <class Env>
bool f34C0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t q_{};
    int32_t result{};
    q_ = static_cast<uint32_t>(c.arg(0));
    if (c.u32((q_ + 0x4u)) == 0x0u)
    {
        result = (-1);
        goto done;
    }
    if (c.u32(q_) == 0u)
    {
        if (c.u32((q_ + 0x8u)) == 0u)
        {
            result = (-1);
            goto done;
        }
        if (c.s32((q_ + 0xCu)) <= 0)
        {
            result = (-1);
            goto done;
        }
        if (c.s32((q_ + 0x14u)) > 0)
        {
            result = (-1);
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

// ---- src/cod/0034c0e8.c

// sfbuf_SetSupplySjSub
template <class Env>
bool f34C0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t q_{};
    int32_t no{};
    uint32_t tbl{};
    uint32_t trk{};
    uint32_t buf{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    tbl = (hn + 0x1310u);
    trk = (tbl + static_cast<uint32_t>(no) * 116u);
    buf = (trk + 0x10u);
    if (c.s32(trk) != 4)
    {
        c.tail(0x34DD70u, {I(hn), I((-16776183))}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.call(0x34C158u, 0x34C148u, {I(buf), I(q_), I(trk), I(static_cast<int32_t>(c.u32((q_ + 0x4u)) != 0x0u))}); // sfbuf_SetSupSj
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034c158.c

// sfbuf_SetSupSj
template <class Env>
bool f34C158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t q_{};
    uint32_t e{};
    int32_t flag{};
    d = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    e = static_cast<uint32_t>(c.arg(2));
    flag = static_cast<int32_t>(c.arg(3));
    c.call(0x34DF68u, 0x34C188u, {I(sp)}); // Thunk_func_0033B658
    c.put32((e + 0x4u), flag);
    c.copy(d, q_, 0x18u);
    c.call(0x34C1F8u, 0x34C1C4u, {I((d + 0x18u))}); // func_0034C1F8
    c.put32((d + 0x20u), 0);
    c.put32((d + 0x24u), 0);
    c.call(0x3592D0u, 0x34C1D4u, {I((d + 0x28u))}); // func_003592D0
    c.call(0x34DF80u, 0x34C1DCu, {I(sp)}); // Thunk_func_0033B670
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_0034C1F8
template <class Env>
bool f34C1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0034C2A0
template <class Env>
bool f34C2A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t span{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    span = static_cast<uint32_t>(c.arg(2));
    c.tail(0x34C2D0u, {I(hn), I(ch), I(span), I(0)}); // func_0034C2D0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/002cda38.c

// SFBUF_RingGetRead
template <class Env>
bool f34C2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t span{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    span = static_cast<uint32_t>(c.arg(2));
    c.tail(0x34C2D0u, {I(hn), I(ch), I(span), I(1)}); // func_0034C2D0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0034C378
template <class Env>
bool f34C378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    int32_t len{};
    int32_t tag{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    tag = static_cast<int32_t>(c.arg(3));
    c.tail(0x34C3A8u, {I(hn), I(ch), I(len), I(0)}); // sfbuf_RingAddSub
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFBUF_RingAddRead
template <class Env>
bool f34C390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    int32_t len{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    c.tail(0x34C3A8u, {I(hn), I(ch), I(len), I(1)}); // sfbuf_RingAddSub
done:
    return c.leave();
}

// ---- src/cod/0034c3a8.c

// sfbuf_RingAddSub
template <class Env>
bool f34C3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    int32_t len{};
    int32_t mode{};
    uint32_t track{};
    uint32_t t{};
    uint32_t buf{};
    uint32_t obj{};
    int32_t err{};
    int32_t got{};
    int32_t result{};
    int32_t t1{};
    int32_t left{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    mode = static_cast<int32_t>(c.arg(3));
    track = (hn + 0x1310u);
    t = (track + static_cast<uint32_t>(ch) * 116u);
    buf = (t + 0x10u);
    obj = c.u32((buf + 0x4u));
    err = 0;
    if (len == 0)
    {
        result = 0;
        goto done;
    }
    if (((c.s32((t + 0x4u)) == 0) || (obj == 0x0u)))
    {
        result = 0;
        goto done;
    }
    c.call(0x34C680u, 0x34C438u, {I(obj), I(mode), I(len)}); // Obj0000_Call_Vtbl6_Vtbl8_Field_1_0034C680
    t1 = static_cast<int32_t>(c.v0());
    got = t1;
    if (got < len)
    {
        left = (sub(len, got));
        c.call(0x34C680u, 0x34C45Cu, {I(obj), I(mode), I(left)}); // Obj0000_Call_Vtbl6_Vtbl8_Field_1_0034C680
        t2 = static_cast<int32_t>(c.v0());
        if (t2 < left)
        {
            c.call(0x34DD70u, 0x34C478u, {I(hn), I((-16776181))}); // SFLIB_SetErr
            t3 = static_cast<int32_t>(c.v0());
            err = t3;
        }
    }
    if (mode == 1)
    {
        if (ch == 1)
        {
            c.call(0x34C4F8u, 0x34C498u, {I(buf)}); // sfbuf_ResetConti
        }
        if (c.s32((buf + 0x24u)) >= 0)
        {
            c.put32((buf + 0x24u), add(c.s32((buf + 0x24u)), len));
        }
    }
    else
    {
        if (c.s32((buf + 0x20u)) >= 0)
        {
            c.put32((buf + 0x20u), add(c.s32((buf + 0x20u)), len));
        }
    }
    c.put32((hn + 0x44u), 1);
    result = err;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// sfbuf_ResetConti
template <class Env>
bool f34C4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    uint32_t conti{};
    uint32_t pos{};
    buf = static_cast<uint32_t>(c.arg(0));
    conti = (buf + 0x18u);
    c.call(0x34C588u, 0x34C520u, {I(c.u32((buf + 0x4u))), I(1), I(sp), I((sp + 0x10u))}); // sfbuf_PeekChunk
    pos = c.u32(conti);
    if (pos < c.u32(sp))
    {
        goto L1_check2;
    }
    if (pos < (c.u32(sp) + static_cast<uint32_t>(c.s32((sp + 0x4u)))))
    {
        goto done;
    }
    L1_check2:;
    if (pos < c.u32((sp + 0x10u)))
    {
        c.put32(conti, 0x0u);
        c.put32((conti + 0x4u), 0x0u);
        goto done;
    }
    if (pos < (c.u32((sp + 0x10u)) + static_cast<uint32_t>(c.s32((sp + 0x14u)))))
    {
        goto done;
    }
    c.put32(conti, 0x0u);
    c.put32((conti + 0x4u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/0034c588.c

// sfbuf_PeekChunk
template <class Env>
bool f34C588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    int32_t type{};
    uint32_t ck1{};
    uint32_t ck2{};
    int32_t ndata{};
    int32_t t1{};
    int32_t result{};
    sj = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    ck1 = static_cast<uint32_t>(c.arg(2));
    ck2 = static_cast<uint32_t>(c.arg(3));
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x34C5C0u, {I(sj), I(type)});
    t1 = static_cast<int32_t>(c.v0());
    ndata = t1;
    c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x34C5E4u, {I(sj), I(type), I(0x7FFFFFFF), I(ck1)});
    if (c.s32((ck1 + 0x4u)) < ndata)
    {
        c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x34C614u, {I(sj), I(type), I(0x7FFFFFFF), I(ck2)});
        c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x34C62Cu, {I(sj), I(type), I(ck2)});
    }
    else
    {
        c.put32(ck2, 0x0u);
        c.put32((ck2 + 0x4u), 0);
    }
    c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x34C658u, {I(sj), I(type), I(ck1)});
    result = ndata;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Call_Vtbl6_Vtbl8_Field_1_0034C680
template <class Env>
bool f34C680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    int32_t a1{};
    int32_t a2{};
    int32_t s1{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s1 = static_cast<int32_t>(static_cast<uint32_t>(a1) < 1u);
    c.callAt(c.u32((c.u32(obj) + 0x18u)), 0x34C6A8u, {I(obj), I(a1), I(a2), I(sp)});
    c.callAt(c.u32((c.u32(obj) + 0x20u)), 0x34C6C0u, {I(obj), I(s1), I(sp)});
    result = c.s32((sp + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// SFBUF_RingGetDlm
template <class Env>
bool f34C6D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t conti{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    conti = ((hn + static_cast<uint32_t>(ch) * 116u) + 0x1338u);
    c.call(0x34DF68u, 0x34C718u, {I(sp)}); // Thunk_func_0033B658
    c.put32(a2, c.u32(conti));
    c.put32(a3, c.u32((conti + 0x4u)));
    c.call(0x34DF80u, 0x34C730u, {I(sp)}); // Thunk_func_0033B670
done:
    return c.leave();
}

// ---- src/cod/0032f068.c

// SFBUF_RingSetDlm
template <class Env>
bool f34C748(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t pos{};
    uint32_t end{};
    uint32_t conti{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    pos = static_cast<uint32_t>(c.arg(2));
    end = static_cast<uint32_t>(c.arg(3));
    conti = ((hn + static_cast<uint32_t>(ch) * 116u) + 0x1338u);
    c.call(0x34DF68u, 0x34C788u, {I(sp)}); // Thunk_func_0033B658
    c.put32(conti, pos);
    c.put32((conti + 0x4u), end);
    c.call(0x34DF80u, 0x34C798u, {I(sp)}); // Thunk_func_0033B670
done:
    return c.leave();
}

// ---- src/cod/0034c7b0.c

// SFBUF_GetRingBufSiz
template <class Env>
bool f34C7B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = c.s32(((a0 + static_cast<uint32_t>((shl((add((shl((sub((shl(a1, 3)), a1)), 2)), a1)), 2)))) + 0x132Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034c7d0.c

// SFBUF_GetRTot
template <class Env>
bool f34C7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = c.s32(((a0 + static_cast<uint32_t>((shl((add((shl((sub((shl(a1, 3)), a1)), 2)), a1)), 2)))) + 0x1344u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// SFBUF_GetWTot
template <class Env>
bool f34C7F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t buf{};
    int32_t wtot{};
    int32_t rtot{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    buf = ((hn + static_cast<uint32_t>(ch) * 116u) + 0x1320u);
    c.call(0x34DF68u, 0x34C828u, {I(sp)}); // Thunk_func_0033B658
    wtot = c.s32((buf + 0x20u));
    rtot = c.s32((buf + 0x24u));
    if (((wtot == 0) && (rtot != 0)))
    {
        c.callAt(c.u32((c.u32(c.u32((buf + 0x4u))) + 0x24u)), 0x34C854u, {I(c.u32((buf + 0x4u))), I(1)});
        t1 = static_cast<int32_t>(c.v0());
        wtot = (add(rtot, t1));
    }
    if (wtot < 0)
    {
        wtot = 0x7FFFFFFF;
    }
    c.call(0x34DF80u, 0x34C870u, {I(sp)}); // Thunk_func_0033B670
    result = wtot;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034c890.c

// SFBUF_RingGetSj
template <class Env>
bool f34C890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    uint32_t out{};
    uint32_t table{};
    uint32_t tr{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    table = (hn + 0x1310u);
    tr = (table + static_cast<uint32_t>(trno) * 116u);
    c.put32(out, 0x0u);
    if (c.s32((tr + 0x4u)) == 0)
    {
        c.tail(0x34DD70u, {I(hn), I((-16776191))}); // SFLIB_SetErr
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.put32(out, c.u32((tr + 0x14u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// SFBUF_AddRtotSj
template <class Env>
bool f34C8F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    int32_t n{};
    uint32_t buf{};
    int32_t v{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    buf = ((hn + static_cast<uint32_t>(ch) * 116u) + 0x1320u);
    v = c.s32((buf + 0x24u));
    if (v >= 0)
    {
        c.put32((buf + 0x24u), (add(v, n)));
    }
done:
    return c.leave();
}

// ---- src/cod/0034c930.c

// SfdTrack_callIfIdle
template <class Env>
bool f34C930(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t trno{};
    int32_t arg1{};
    int32_t arg2{};
    uint32_t table{};
    uint32_t tr{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    trno = static_cast<int32_t>(c.arg(1));
    arg1 = static_cast<int32_t>(c.arg(2));
    arg2 = static_cast<int32_t>(c.arg(3));
    table = (hn + 0x1310u);
    tr = (table + static_cast<uint32_t>(trno) * 116u);
    if (!(c.s32((tr + 0x4u)) != 0))
    {
        c.tail(0x35C2D0u, {I(hn), I(c.s32((tr + 0x4Cu))), I(11), I(arg1), I(arg2)}); // SFTRN_CallTrtTrif
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034c990.c

// SFBUF_VfrmAddRead
template <class Env>
bool f34C990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t base{};
    uint32_t t1_{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    base = (a0 + 0x1310u);
    t1_ = (base + static_cast<uint32_t>((mul(a1, 116))));
    r = 0;
    if (c.s32((t1_ + 0x4u)) == 0)
    {
        c.call(0x35C2D0u, 0x34C9E0u, {I(a0), I(c.s32((t1_ + 0x4Cu))), I(12), I(a2), I(a3)}); // SFTRN_CallTrtTrif
        t1 = static_cast<int32_t>(c.v0());
        r = t1;
    }
    c.put32((a0 + 0x44u), 1);
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344bc0.c

// SFBUF_SetPrepFlg
template <class Env>
bool f34CA00(Env &env, R5900Context *ctx)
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
    if (a1 != 8)
    {
        p = (a0 + static_cast<uint32_t>((mul(a1, 116))));
        c.put32((p + 0x1318u), a2);
    }
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// SFBUF_GetPrepFlg
template <class Env>
bool f34CA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t off{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 8)
    {
        result = 0;
        goto done;
    }
    off = (mul(a1, 116));
    result = c.s32((a0 + static_cast<uint32_t>((add(off, 0x1318)))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00344bc0.c

// SFBUF_SetTermFlg
template <class Env>
bool f34CA68(Env &env, R5900Context *ctx)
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
    if (a1 != 8)
    {
        p = (a0 + static_cast<uint32_t>((mul(a1, 116))));
        c.put32((p + 0x131Cu), a2);
    }
done:
    return c.leave();
}

// ---- src/cod/00327e18.c

// SFBUF_GetTermFlg
template <class Env>
bool f34CA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t off{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 == 8)
    {
        result = 1;
        goto done;
    }
    off = (mul(a1, 116));
    result = c.s32((a0 + static_cast<uint32_t>((add(off, 0x131C)))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// SFBUF_RingGetDataSiz
template <class Env>
bool f34CAD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    c.call(0x34C2B8u, 0x34CAE0u, {I(hn), I(ch), I(sp)}); // SFBUF_RingGetRead
    result = (add(c.s32((sp + 0x4u)), c.s32((sp + 0xCu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324040.c

// SFBUF_GetFlowCnt
template <class Env>
bool f34CAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t v{};
    int32_t t5{};
    uint32_t vt{};
    int32_t r{};
    int32_t t6{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x34CC40u, 0x34CB1Cu, {I(a0)}); // func_0034CC40
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x33A010u, 0x34CB34u, {I(static_cast<uint32_t>(a0)), I(1), I(1)}); // SJRBF_GetFlowCnt
        t2 = static_cast<int32_t>(c.v0());
        c.put32(a1, t2);
        c.call(0x33A010u, 0x34CB48u, {I(static_cast<uint32_t>(a0)), I(0), I(1)}); // SJRBF_GetFlowCnt
        t3 = static_cast<int32_t>(c.v0());
        c.put32(a2, t3);
    }
    else
    {
        c.call(0x34CC78u, 0x34CB58u, {I(a0)}); // func_0034CC78
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            c.call(0x339430u, 0x34CB68u, {I(a0)}); // func_00339430
            t5 = static_cast<int32_t>(c.v0());
            v = t5;
            vt = c.u32(static_cast<uint32_t>(a0));
            c.put32(a1, v);
            c.callAt(c.u32((vt + 0x24u)), 0x34CB80u, {I(a0), I(1)});
            t6 = static_cast<int32_t>(c.v0());
            r = t6;
            c.put32(a2, (sub(c.s32(a1), r)));
        }
        else
        {
            c.put32(a1, 0);
            c.put32(a2, 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// sfbuf_InitSjUuid
template <class Env>
bool f34CBB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    c.call(0x3395A0u, 0x34CBCCu, {I(sp), I(8), I(0)}); // func_003395A0
    t1 = static_cast<int32_t>(c.v0());
    s0 = static_cast<uint32_t>(t1);
    c.callAt(c.u32((c.u32(s0) + 0x10u)), 0x34CBE0u, {I(s0)});
    t2 = static_cast<int32_t>(c.v0());
    c.put32(0x760DB0u, t2);
    c.callAt(c.u32((c.u32(s0) + 0xCu)), 0x34CBF8u, {I(s0)});
    c.call(0x338B90u, 0x34CC04u, {I(sp), I(8)}); // func_00338B90
    t3 = static_cast<int32_t>(c.v0());
    s0 = static_cast<uint32_t>(t3);
    c.callAt(c.u32((c.u32(s0) + 0x10u)), 0x34CC18u, {I(s0)});
    t4 = static_cast<int32_t>(c.v0());
    c.put32(0x760DB4u, t4);
    c.callAt(c.u32((c.u32(s0) + 0xCu)), 0x34CC30u, {I(s0)});
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0034CC40
template <class Env>
bool f34CC40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t f{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((c.u32(a0) + 0x10u)));
    c.callAt(f, 0x34CC58u, {});
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    result = static_cast<int32_t>((r ^ c.s32(0x760DB0u)) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0034CC78
template <class Env>
bool f34CC78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t f{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((c.u32(a0) + 0x10u)));
    c.callAt(f, 0x34CC90u, {});
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    result = static_cast<int32_t>((r ^ c.s32(0x760DB4u)) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034ccb0.c

// SFBUF_UpdateFlowCnt
template <class Env>
bool f34CCB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t t{};
    uint32_t lo{};
    uint32_t c_{};
    int64_t hi{};
    int64_t result{};
    t = static_cast<int64_t>(c.arg(0));
    lo = static_cast<uint32_t>(c.arg(1));
    c_ = static_cast<uint32_t>(static_cast<int32_t>(lo < static_cast<uint32_t>(t)));
    hi = (t >> 32);
    result = ((shl((add(hi, static_cast<int64_t>(c_))), 32)) | static_cast<int64_t>(lo));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034cce8.c

// SFD_SetConcatPlay
template <class Env>
bool f34CCE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sfd{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    sfd = static_cast<uint32_t>(c.arg(0));
    c.call(0x34DEC8u, 0x34CCFCu, {I(sfd)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776863))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x35A000u, 0x34CD30u, {I(sfd), I(49), I(1)}); // SFSET_SetCond
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034b8f8.c

// SFCON_IsEndcodeSkip
template <class Env>
bool f34CD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t result{};
    uint32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34CD58u, {I(h), I(49)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0x0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034cd68.c

// SFCON_IsSystemEndcodeSkip
template <class Env>
bool f34CD68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34CD80u, {I(h), I(49)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        c.call(0x35A1C8u, 0x34CD94u, {I(h), I(56)}); // GetArrayElemA0C_35A1C8
        t2 = static_cast<uint32_t>(c.v0());
        if (t2 == 0x0u)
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

// SFCON_IsVideoEndcodeSkip
template <class Env>
bool f34CDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x35A1C8u, 0x34CDC8u, {I(h), I(49)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<uint32_t>(c.v0());
    if (t1 == 0x0u)
    {
        c.call(0x35A1C8u, 0x34CDDCu, {I(h), I(57)}); // GetArrayElemA0C_35A1C8
        t2 = static_cast<uint32_t>(c.v0());
        if (t2 == 0x0u)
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

// ---- src/cod/00325468.c

// SFCON_UpdateConcatTime
template <class Env>
bool f34CDF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    int32_t delta{};
    uint32_t region{};
    int32_t sum{};
    int32_t count{};
    base = static_cast<uint32_t>(c.arg(0));
    delta = static_cast<int32_t>(c.arg(1));
    region = (base + 0xD30u);
    c.call(0x34DF68u, 0x34CE20u, {I(sp)}); // Thunk_func_0033B658
    sum = (add(c.s32((region + 0x164u)), delta));
    c.put32((region + 0x164u), sum);
    count = c.s32((region + 0x168u));
    count = (add(count, 1));
    c.put32(((base + static_cast<uint32_t>((mul((remainder(count, 32)), 4)))) + 0xE9Cu), sum);
    c.put32((region + 0x168u), count);
    c.call(0x34DF80u, 0x34CE68u, {I(sp)}); // Thunk_func_0033B670
done:
    return c.leave();
}

// ---- src/cod/0034be00.c

// SFCON_WriteTotSmplQue
template <class Env>
bool f34CE80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t tot{};
    int32_t hz{};
    uint32_t tim{};
    int32_t ret{};
    int32_t wr{};
    int32_t rd{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    tot = static_cast<int32_t>(c.arg(1));
    hz = static_cast<int32_t>(c.arg(2));
    tim = (hn + 0xD30u);
    ret = 0;
    c.call(0x34DF68u, 0x34CEB8u, {I(sp)}); // Thunk_func_0033B658
    wr = c.s32((tim + 0x1F4u));
    rd = c.s32((tim + 0x1F8u));
    if ((sub(wr, rd)) < 32)
    {
        c.put32((tim + 0x1ECu), hz);
        ret = 1;
        c.put32(((hn + static_cast<uint32_t>((remainder(wr, 32))) * 4u) + 0xF2Cu), tot);
        c.put32((tim + 0x1F4u), add(c.s32((tim + 0x1F4u)), 1));
    }
    c.call(0x34DF80u, 0x34CF14u, {I(sp)}); // Thunk_func_0033B670
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324108.c

// SFCON_ReadTotSmplQue
template <class Env>
bool f34CF38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t base{};
    uint32_t out1{};
    uint32_t out2{};
    uint32_t s0{};
    int32_t s4{};
    int32_t result{};
    base = static_cast<int32_t>(c.arg(0));
    out1 = static_cast<uint32_t>(c.arg(1));
    out2 = static_cast<uint32_t>(c.arg(2));
    s0 = static_cast<uint32_t>((add(base, 3376)));
    c.call(0x34DF68u, 0x34CF6Cu, {I(sp)}); // Thunk_func_0033B658
    if ((sub(c.s32((s0 + 0x1F4u)), c.s32((s0 + 0x1F8u)))) <= 0)
    {
        c.put32(out1, (-1));
        s4 = 0;
    }
    else
    {
        c.put32(out2, c.s32((s0 + 0x1ECu)));
        c.put32(out1, c.s32((static_cast<uint32_t>(base) + static_cast<uint32_t>((add(971, (remainder(c.s32((s0 + 0x1F8u)), 32))))) * 4u)));
        c.put32((s0 + 0x1F8u), (add(c.s32((s0 + 0x1F8u)), 1)));
        s4 = 1;
    }
    c.call(0x34DF80u, 0x34CFE0u, {I(sp)}); // Thunk_func_0033B670
    result = s4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d048.c

// SFHDS_Init
template <class Env>
bool f34D048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.tail(0x35D538u, {I(32), I(0x761E50u)}); // SFH_Init
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00345598.c

// func_0034D068
template <class Env>
bool f34D068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x35D5C8u, {}); // SFH_Finish
done:
    return c.leave();
}

// ---- src/cod/0034d080.c

// SFHDS_InitFhd
template <class Env>
bool f34D080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
    c.put32((a0 + 0x8u), 0);
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x90u), 0);
done:
    return c.leave();
}

// ---- src/cod/0034d098.c

// SFHDS_FinishFhd
template <class Env>
bool f34D098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(a0, 0);
    c.put32((a0 + 0xCu), 0);
    c.put32((a0 + 0x90u), 0);
done:
    return c.leave();
}

// ---- src/cod/0034d0a8.c

// SFHDS_SetHdr
template <class Env>
bool f34D0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t kind{};
    uint32_t buf{};
    int32_t len{};
    uint32_t out{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    hn = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    buf = static_cast<uint32_t>(c.arg(2));
    len = static_cast<int32_t>(c.arg(3));
    out = static_cast<uint32_t>(c.arg(4));
    c.put32(out, 0);
    if (kind != 2)
    {
        result = 0;
        goto done;
    }
    buf = buf - static_cast<uint32_t>(6);
    len = add(len, 6);
    c.call(0x34D160u, 0x34D0F4u, {I(buf)}); // sfhds_IsPrvate2PketStart
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        buf = buf - static_cast<uint32_t>(2);
        len = add(len, 2);
        c.call(0x34D160u, 0x34D10Cu, {I(buf)}); // sfhds_IsPrvate2PketStart
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            result = 0;
            goto done;
        }
    }
    buf = buf - static_cast<uint32_t>(12);
    len = add(len, 12);
    c.call(0x34D1B8u, 0x34D124u, {I(buf), I(len)}); // SFHDS_IsSfdHeader
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x34D210u, 0x34D13Cu, {I(hn), I(buf), I(len)}); // sfhds_SetHdrRaw
    t4 = static_cast<int32_t>(c.v0());
    c.put32(out, t4);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d160.c

// sfhds_IsPrvate2PketStart
template <class Env>
bool f34D160(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x34D188u, 0x34D170u, {}); // sfhds_ReadLong
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 447);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334e80.c

// sfhds_ReadLong
template <class Env>
bool f34D188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = static_cast<uint32_t>(c.u8(a0));
    v = ((v << 8) | static_cast<uint32_t>(c.u8((a0 + 0x1u))));
    v = ((v << 8) | static_cast<uint32_t>(c.u8((a0 + 0x2u))));
    v = ((v << 8) | static_cast<uint32_t>(c.u8((a0 + 0x3u))));
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d1b8.c

// SFHDS_IsSfdHeader
template <class Env>
bool f34D1B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    int32_t size{};
    uint32_t h{};
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    buf = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    c.call(0x35D610u, 0x34D1CCu, {I(buf), I(size)}); // SFH_Create
    t1 = static_cast<uint32_t>(c.v0());
    h = t1;
    if (h == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x35D828u, 0x34D1E4u, {I(h), I(sp)}); // SFH_IsSfdHeader
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        c.put32(sp, 0);
    }
    c.call(0x35D6D8u, 0x34D1F8u, {I(h)}); // SFH_Destroy
    result = c.s32(sp);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00346410.c

// sfhds_SetHdrSeek
template <class Env>
bool f34D2D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t p{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34D450u, 0x34D2ECu, {I(hn)}); // sfhds_GetHd
    t1 = static_cast<int32_t>(c.v0());
    p = static_cast<uint32_t>(t1);
    if (p != 0x0u)
    {
        c.tail(0x34D318u, {I(p), I((hn + 0x78u))}); // sfhds_CopyFhd
    }
done:
    return c.leave();
}

// ---- src/cod/0034d318.c

// sfhds_CopyFhd
template <class Env>
bool f34D318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    c.copy(dst, src, 0x894u);
done:
    return c.leave();
}

// ---- src/cod/0032ef00.c

// SFHDS_ReprocessHdr
template <class Env>
bool f34D3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t hdr{};
    uint32_t r{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    hdr = (hn + 0x78u);
    c.call(0x34D450u, 0x34D404u, {I(hn)}); // sfhds_GetHd
    t1 = static_cast<int32_t>(c.v0());
    r = static_cast<uint32_t>(t1);
    if (r != 0x0u)
    {
        c.call(0x34D318u, 0x34D418u, {I(hdr), I(r)}); // sfhds_CopyFhd
        c.call(0x34D4A0u, 0x34D420u, {I(hdr)}); // SFHDS_ProcessHdr
        c.tail(0x34DAC0u, {I(hn)}); // sfhds_SetMvInf
    }
done:
    return c.leave();
}

// ---- src/cod/00327a00.c

// sfhds_GetHd
template <class Env>
bool f34D450(Env &env, R5900Context *ctx)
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
    c.call(0x350138u, 0x34D474u, {I(s0)}); // func_00350138
    t1 = static_cast<int32_t>(c.v0());
    if (t1 > 0)
    {
        result = 0;
        goto done;
    }
    result = (add(c.s32((s0 + 0x36B0u)), 12));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d4a0.c

// SFHDS_ProcessHdr
template <class Env>
bool f34D4A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t h{};
    uint32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x35D610u, 0x34D4C0u, {I((p + 0x94u)), I(c.s32((p + 0x90u)))}); // SFH_Create
    t1 = static_cast<uint32_t>(c.v0());
    h = t1;
    if (h == 0x0u)
    {
        goto done;
    }
    c.call(0x34D508u, 0x34D4D8u, {I(h), I(p)}); // sfhds_DoProcessHdr
    c.tail(0x35D6D8u, {I(h)}); // SFH_Destroy
done:
    return c.leave();
}

// ---- src/cod/0034d508.c

// sfhds_DoProcessHdr
template <class Env>
bool f34D508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t inf{};
    int32_t tv{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    h = static_cast<uint32_t>(c.arg(0));
    inf = static_cast<uint32_t>(c.arg(1));
    c.call(0x35D828u, 0x34D52Cu, {I(h), I(sp)}); // SFH_IsSfdHeader
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put32(sp, 0);
    }
    if (c.s32(sp) == 0)
    {
        goto done;
    }
    c.call(0x35DB38u, 0x34D550u, {I(h), I((sp + 0x4u)), I((sp + 0x8u))}); // SFH_AnlyHdrToolVer
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 0)
    {
        c.put32((sp + 0x4u), 0);
        c.put32((sp + 0x8u), 0);
    }
    c.put32((inf + 0x4u), c.s32((sp + 0x4u)));
    c.put32((inf + 0x8u), c.s32((sp + 0x8u)));
    tv = (add((mul(c.s32((sp + 0x4u)), 100)), c.s32((sp + 0x8u))));
    c.call(0x35DF78u, 0x34D594u, {I(h), I((sp + 0xCu))}); // SFH_AnlyByteRate
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        c.put32((sp + 0xCu), 0);
    }
    if (tv < 110)
    {
        c.put32((sp + 0xCu), sub(int32_t{0}, c.s32((sp + 0xCu))));
    }
    c.put32((inf + 0xCu), c.s32((sp + 0xCu)));
    c.call(0x34D660u, 0x34D5C4u, {I(h), I(inf)}); // sfhds_AnlyHead
    c.call(0x34D6F0u, 0x34D5D0u, {I(h), I((inf + 0x20u))}); // sfhds_AnlySys
    c.call(0x34D7A8u, 0x34D5E0u, {I(h), I(189), I(189)}); // sfhds_AnlyUsedStmid
    t4 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0x3Cu), t4);
    c.call(0x34D7A8u, 0x34D5F4u, {I(h), I(191), I(191)}); // sfhds_AnlyUsedStmid
    t5 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0x40u), t5);
    c.call(0x34D7A8u, 0x34D608u, {I(h), I(192), I(223)}); // sfhds_AnlyUsedStmid
    t6 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0x44u), t6);
    c.call(0x34D7A8u, 0x34D61Cu, {I(h), I(224), I(239)}); // sfhds_AnlyUsedStmid
    t7 = static_cast<int32_t>(c.v0());
    c.put32((inf + 0x48u), t7);
    c.call(0x34D820u, 0x34D630u, {I(h), I(c.s32((inf + 0x44u))), I((inf + 0x4Cu))}); // sfhds_AnlyAudio
    c.call(0x34D8B8u, 0x34D640u, {I(h), I(c.s32((inf + 0x48u))), I((inf + 0x5Cu))}); // sfhds_AnlyVideo
    c.put32(inf, 1);
done:
    return c.leave();
}

// ---- src/cod/0034d660.c

// sfhds_AnlyHead
template <class Env>
bool f34D660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t r{};
    int32_t v{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    h = static_cast<uint32_t>(c.arg(0));
    r = static_cast<uint32_t>(c.arg(1));
    c.call(0x34DA50u, 0x34D684u, {I(h), I(0x35DC10u)}); // sfhds_CallN
    t1 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x10u), t1);
    c.call(0x34DA50u, 0x34D698u, {I(h), I(0x35DC60u)}); // sfhds_CallN
    t2 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x14u), t2);
    c.call(0x34DA50u, 0x34D6ACu, {I(h), I(0x35DCB0u)}); // sfhds_CallN
    t3 = static_cast<int32_t>(c.v0());
    v = t3;
    c.put32((r + 0x18u), v);
    if (v == (-1))
    {
        c.put32((r + 0x18u), 2);
    }
    c.call(0x34DA50u, 0x34D6D4u, {I(h), I(0x35DD00u)}); // sfhds_CallN
    t4 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x1Cu), t4);
done:
    return c.leave();
}

// ---- src/cod/0034d6f0.c

// sfhds_AnlySys
template <class Env>
bool f34D6F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    h = static_cast<uint32_t>(c.arg(0));
    r = static_cast<uint32_t>(c.arg(1));
    c.call(0x34DA50u, 0x34D714u, {I(h), I(0x35DE38u)}); // sfhds_CallN
    t1 = static_cast<int32_t>(c.v0());
    c.put32(r, t1);
    c.call(0x34DA50u, 0x34D728u, {I(h), I(0x35DE88u)}); // sfhds_CallN
    t2 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x4u), t2);
    c.call(0x34DA50u, 0x34D73Cu, {I(h), I(0x35DED8u)}); // sfhds_CallN
    t3 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x8u), t3);
    c.call(0x34DA50u, 0x34D750u, {I(h), I(0x35DF28u)}); // sfhds_CallN
    t4 = static_cast<int32_t>(c.v0());
    c.put32((r + 0xCu), t4);
    c.call(0x34DA50u, 0x34D764u, {I(h), I(0x35DFE0u)}); // sfhds_CallN
    t5 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x10u), t5);
    c.call(0x34DA50u, 0x34D778u, {I(h), I(0x35E030u)}); // sfhds_CallN
    t6 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x14u), t6);
    c.call(0x34DA50u, 0x34D78Cu, {I(h), I(0x35E080u)}); // sfhds_CallN
    t7 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x18u), t7);
done:
    return c.leave();
}

// ---- src/cod/0034d7a8.c

// sfhds_AnlyUsedStmid
template <class Env>
bool f34D7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t from{};
    int32_t to{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    h = static_cast<uint32_t>(c.arg(0));
    from = static_cast<int32_t>(c.arg(1));
    to = static_cast<int32_t>(c.arg(2));
    i = from;
    once0 = 0u;
    for (;;)
    {
        if (!(i <= to)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x35D918u, 0x34D7E4u, {I(h), I8(static_cast<uint8_t>(i)), I(sp)}); // SFH_IsExistStmId
            t1 = static_cast<int32_t>(c.v0());
            if (t1 != 0)
            {
                if (c.s32(sp) != 0)
                {
                    result = i;
                    goto done;
                }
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

// ---- src/cod/0034d8.c

// sfhds_AnlyAudio
template <class Env>
bool f34D820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t h{};
    int32_t p{};
    uint32_t r{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    h = static_cast<int32_t>(c.arg(0));
    p = static_cast<int32_t>(c.arg(1));
    r = static_cast<uint32_t>(c.arg(2));
    if (p == 0)
    {
        goto done;
    }
    c.call(0x34DA88u, 0x34D850u, {I(h), I(p), I(0x35E148u)}); // sfhds_CallS
    t1 = static_cast<int32_t>(c.v0());
    c.put32(r, t1);
    c.call(0x34DA88u, 0x34D868u, {I(h), I(p), I(0x35E1B8u)}); // sfhds_CallS
    t2 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x4u), t2);
    c.call(0x34DA88u, 0x34D880u, {I(h), I(p), I(0x35E238u)}); // sfhds_CallS
    t3 = static_cast<int32_t>(c.v0());
    c.put32((r + 0x8u), t3);
    c.call(0x34DA88u, 0x34D898u, {I(h), I(p), I(0x35E2A8u)}); // sfhds_CallS
    t4 = static_cast<int32_t>(c.v0());
    c.put32((r + 0xCu), t4);
done:
    return c.leave();
}

// ---- src/cod/003264c8.c

// sfhds_AnlyVideo
template <class Env>
bool f34D8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t obj{};
    int32_t a1b{};
    int32_t r{};
    int32_t t1{};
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
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    a1b = (a1 & 255);
    c.call(0x34DA88u, 0x34D8FCu, {I(a0), I(a1), I(0x35E318u)}); // sfhds_CallS
    t1 = static_cast<int32_t>(c.v0());
    c.put32(obj, t1);
    c.call(0x34DA88u, 0x34D914u, {I(a0), I(a1), I(0x35E388u)}); // sfhds_CallS
    t2 = static_cast<int32_t>(c.v0());
    c.put32((obj + 0x4u), t2);
    c.call(0x35E400u, 0x34D92Cu, {I(a0), I(a1b), I((obj + 0x8u)), I((obj + 0xCu))}); // SFH_AnlyElemPicSz
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        c.put32((obj + 0x8u), (-1));
        c.put32((obj + 0xCu), (-1));
    }
    c.call(0x34DA88u, 0x34D954u, {I(a0), I(a1), I(0x35E4B0u)}); // sfhds_CallS
    t4 = static_cast<int32_t>(c.v0());
    c.put32((obj + 0x10u), t4);
    c.call(0x35D988u, 0x34D968u, {I(a0), I(a1b), I(sp)}); // SFH_IsEffFtrInf
    t5 = static_cast<int32_t>(c.v0());
    r = t5;
    if (r == 0)
    {
        c.put32(sp, 0);
    }
    c.put32((obj + 0x14u), static_cast<int32_t>(c.s32(sp) != 0));
    if (c.s32(sp) != 0)
    {
        c.call(0x34DA88u, 0x34D998u, {I(a0), I(a1), I(0x35E520u)}); // sfhds_CallS
        t6 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x18u), t6);
        c.call(0x34DA88u, 0x34D9B0u, {I(a0), I(a1), I(0x35E590u)}); // sfhds_CallS
        t7 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x1Cu), t7);
        c.call(0x34DA88u, 0x34D9C8u, {I(a0), I(a1), I(0x35E600u)}); // sfhds_CallS
        t8 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x20u), t8);
        c.call(0x34DA88u, 0x34D9E0u, {I(a0), I(a1), I(0x35E670u)}); // sfhds_CallS
        t9 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x24u), t9);
        c.call(0x34DA88u, 0x34D9F8u, {I(a0), I(a1), I(0x35E6E8u)}); // sfhds_CallS
        t10 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x28u), t10);
        c.call(0x34DA88u, 0x34DA10u, {I(a0), I(a1), I(0x35E758u)}); // sfhds_CallS
        t11 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x2Cu), t11);
        c.call(0x34DA88u, 0x34DA28u, {I(a0), I(a1), I(0x35E7E0u)}); // sfhds_CallS
        t12 = static_cast<int32_t>(c.v0());
        c.put32((obj + 0x30u), t12);
    }
done:
    return c.leave();
}

// ---- src/cod/0034d8.c

// sfhds_CallN
template <class Env>
bool f34DA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t fn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    c.callAt(fn, 0x34DA64u, {I(a0), I(sp)});
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = c.s32(sp);
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfhds_CallS
template <class Env>
bool f34DA88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t fn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    fn = static_cast<uint32_t>(c.arg(2));
    c.callAt(fn, 0x34DAA0u, {I(a0), I(static_cast<uint8_t>(a1)), I(sp)});
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = c.s32(sp);
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfhds_SetMvInf
template <class Env>
bool f34DAC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = (a0 + 0x98u);
    a0 = a0 + static_cast<uint32_t>(2316);
    c.put32((a0 + 0x24u), c.s32((a1 + 0x4u)));
    c.put32((a0 + 0x28u), c.s32((a1 + 0x8u)));
    c.put32((a0 + 0x2Cu), c.s32((a1 + 0xCu)));
done:
    return c.leave();
}

// SFHDS_GetMuxVerNum
template <class Env>
bool f34DAE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t base{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a0 = a0 + static_cast<uint32_t>(120);
    if (c.s32(a0) == 0)
    {
        result = 0;
        goto done;
    }
    v1 = c.s32((a0 + 0x4u));
    base = c.s32((a0 + 0x8u));
    result = (add((mul(v1, 100)), base));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SFHDS_GetColType
template <class Env>
bool f34DB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = (p + 0xD4u);
    if (c.s32((p + 0x78u)) == 0)
    {
        result = (-1);
        goto done;
    }
    if (c.s32((q_ + 0x14u)) != 0)
    {
        result = c.s32((q_ + 0x18u));
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Cmp_a1_Eq_0x37B0
template <class Env>
bool f34DB50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    result = static_cast<int32_t>(a1 == 0x37B0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034db60.c

// SFD_Init
template <class Env>
bool f34DB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t init{};
    int64_t ok{};
    int64_t t1{};
    int64_t result{};
    init = static_cast<uint32_t>(c.arg(0));
    c.put32(0x762054u, 0x4595C0u);
    c.put32(0x3EE2E4u, 0x37B0);
    c.call(0x34DEF0u, 0x34DB94u, {}); // Thunk_func_003394A0
    c.call(0x34DBC8u, 0x34DB9Cu, {I(init)}); // sflib_InitLibWork
    t1 = static_cast<int64_t>(c.v0());
    ok = t1;
    if (ok != INT64_C(0))
    {
        result = ok;
        goto done;
    }
    c.call(0x34DF20u, 0x34DBACu, {}); // Call_3571D0_Then_4D048
    c.call(0x34DF58u, 0x34DBB4u, {}); // NoOp_DF58
    result = INT64_C(0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d8.c

// sflib_InitLibWork
template <class Env>
bool f34DBC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t init{};
    uint32_t sys{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int64_t result{};
    int32_t t1{};
    init = static_cast<uint32_t>(c.arg(0));
    sys = 0x3EE0C0u;
    c.call(0x366C50u, 0x34DBF4u, {I(sys), I(0), I(137)}); // UTY_MemsetDword
    c.call(0x366960u, 0x34DC08u, {I(sys), I(0x459760u), I(400)}); // MEM_Copy
    c.copy((sys + 0x190u), init, 0x8u);
    c.put32((sys + 0x198u), 0);
    c.call(0x34DD40u, 0x34DC24u, {I((sys + 0x19Cu))}); // Obj34D8_Thunk_DD58
    c.call(0x35A298u, 0x34DC30u, {I((sys + 0x1B0u)), I(c.s32((init + 0x4u)))}); // SFTIM_Init
    c.call(0x34BA68u, 0x34DC38u, {I((sys + 0x1BCu))}); // func_0034BA68
    c.call(0x34DC88u, 0x34DC40u, {I(sys)}); // Obj34D8_ClearTwoWords_1FC
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((sys + static_cast<uint32_t>(i) * 4u) + 0x204u), 0);
        }
        i = sub(i, 1);
    }
    c.call(0x35BBA0u, 0x34DC74u, {I(0x3EE280u), I(c.u32(init))}); // SFTRN_Init
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int64_t>(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj34D8_ClearTwoWords_1FC
template <class Env>
bool f34DC88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a0 = a0 + static_cast<uint32_t>(508);
    c.put32(a0, 0);
    c.put32((a0 + 0x4u), 0);
done:
    return c.leave();
}

// SfdLib_init
template <class Env>
bool f34DC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t hnCode{};
    int32_t code{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    p = 0x3EE2C4u;
    hnCode = 0;
    i = 7;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(p) != 0x0u)
            {
                c.call(0x3587E8u, 0x34DCD4u, {I(c.u32(p))}); // SFD_Destroy
                t1 = static_cast<int32_t>(c.v0());
                hnCode = t1;
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    c.call(0x35A2A8u, 0x34DCF4u, {I(0x3EE270u)}); // func_0035A2A8
    c.call(0x34BA80u, 0x34DCFCu, {I(0x3EE27Cu)}); // func_0034BA80
    c.call(0x35BC38u, 0x34DD04u, {I(0x3EE280u)}); // sftrn_CallTrEntry1_35BC38
    t2 = static_cast<int32_t>(c.v0());
    code = t2;
    c.call(0x34DF60u, 0x34DD0Cu, {}); // NoOp_DF60
    c.call(0x34DF40u, 0x34DD14u, {}); // Thunk_func_0034D068
    c.call(0x34DF08u, 0x34DD1Cu, {}); // Thunk_func_00339520
    if (code != 0)
    {
        result = code;
        goto done;
    }
    result = hnCode;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj34D8_Thunk_DD58
template <class Env>
bool f34DD40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    slot = static_cast<uint32_t>(c.arg(0));
    c.tail(0x34DD58u, {I(slot)}); // func_0034DD58
done:
    return c.leave();
}

// func_0034DD58
template <class Env>
bool f34DD58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    slot = static_cast<uint32_t>(c.arg(0));
    c.put32(slot, 0x0u);
    c.put32((slot + 0x4u), 0x0u);
    c.put32((slot + 0x8u), 0);
    c.put32((slot + 0xCu), 0);
    c.put32((slot + 0x10u), 0);
done:
    return c.leave();
}

// ---- src/cod/003264c8.c

// SFLIB_SetErr
template <class Env>
bool f34DD70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t code{};
    int32_t v0{};
    int32_t t{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    v0 = 0;
    if (code != 0)
    {
        if (hn == 0x0u)
        {
            c.call(0x34DDE0u, 0x34DDA4u, {I(0x3EE25Cu), I(code)}); // sflib_SetErrSub
        }
        else
        {
            c.call(0x34DDE0u, 0x34DDB8u, {I((hn + 0x9F8u)), I(code)}); // sflib_SetErrSub
            t = c.s32((hn + 0x48u));
            if (t > 0)
            {
                c.put32((hn + 0x48u), sub(int32_t{0}, t));
            }
        }
        v0 = code;
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034dde0.c

// sflib_SetErrSub
template <class Env>
bool f34DDE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t slot{};
    int32_t code{};
    slot = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    if (c.s32((slot + 0x8u)) == 0)
    {
        c.put32((slot + 0x8u), code);
    }
    if (((code != 0) && (c.u32(slot) != 0x0u)))
    {
        c.callAt(c.u32(slot), 0x34DE14u, {I(c.u32((slot + 0x4u))), I(code)});
    }
done:
    return c.leave();
}

// ---- src/cod/003264c8.c

// SFD_SetErrFn
template <class Env>
bool f34DE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t fn{};
    uint32_t obj{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        c.call(0x34DEB8u, 0x34DE50u, {I(0x3EE25Cu), I(fn), I(obj)}); // Obj34D8_SetFields_0_4
    }
    else
    {
        c.call(0x34DEC8u, 0x34DE60u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x34DD70u, {I(0x0u), I((-16776959))}); // SFLIB_SetErr
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        else
        {
            c.call(0x34DEB8u, 0x34DE98u, {I((hn + 0x9F8u)), I(fn), I(obj)}); // Obj34D8_SetFields_0_4
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034d8.c

// Obj34D8_SetFields_0_4
template <class Env>
bool f34DEB8(Env &env, R5900Context *ctx)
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
    c.put32((a0 + 0x4u), a2);
done:
    return c.leave();
}

// Obj34D8_SetGlobalEE0B8_IfField48
template <class Env>
bool f34DEC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (!(a0 != 0))
    {
        result = (-1);
        goto done;
    }
    if (!(c.s32((a0 + 0x48u)) != 0))
    {
        result = (-1);
        goto done;
    }
    c.put32(0x3EE0B8u, a0);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Thunk_func_003394A0
template <class Env>
bool f34DEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x3394A0u, {}); // SJRBF_Init
done:
    return c.leave();
}

// Thunk_func_00339520
template <class Env>
bool f34DF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x339520u, {}); // SJRBF_Finish
done:
    return c.leave();
}

// Call_3571D0_Then_4D048
template <class Env>
bool f34DF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x3571D0u, 0x34DF30u, {}); // SFPLY_Init
    c.tail(0x34D048u, {}); // SFHDS_Init
done:
    return c.leave();
}

// Thunk_func_0034D068
template <class Env>
bool f34DF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x34D068u, {}); // func_0034D068
done:
    return c.leave();
}

// NoOp_DF58
template <class Env>
bool f34DF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_DF60
template <class Env>
bool f34DF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// Thunk_func_0033B658
template <class Env>
bool f34DF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t guard{};
    guard = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33B658u, {}); // Forward33B568_33B658
done:
    return c.leave();
}

// Thunk_func_0033B670
template <class Env>
bool f34DF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t guard{};
    guard = static_cast<uint32_t>(c.arg(0));
    c.tail(0x33B670u, {}); // Forward33B5C8_33B670
done:
    return c.leave();
}

// ReturnZero_DF98
template <class Env>
bool f34DF98(Env &env, R5900Context *ctx)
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

// ReturnZero_DFA0
template <class Env>
bool f34DFA0(Env &env, R5900Context *ctx)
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

// SFMEM_ExecServer
template <class Env>
bool f34DFA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x34CA00u, 0x34DFBCu, {I(a0), I(c.s32((a0 + 0x1F44u))), I(1)}); // SFBUF_SetPrepFlg
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ReturnZero_DFD0
template <class Env>
bool f34DFD0(Env &env, R5900Context *ctx)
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

// ReturnZero_DFD8
template <class Env>
bool f34DFD8(Env &env, R5900Context *ctx)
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

// ReturnZero_DFE0
template <class Env>
bool f34DFE0(Env &env, R5900Context *ctx)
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

// ReturnZero_DFE8
template <class Env>
bool f34DFE8(Env &env, R5900Context *ctx)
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

// ReturnZero_DFF0
template <class Env>
bool f34DFF0(Env &env, R5900Context *ctx)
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

// ReturnZero_DFF8
template <class Env>
bool f34DFF8(Env &env, R5900Context *ctx)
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

// ---- src/cod/00322a38.c

// SFMEM_GetWrite
template <class Env>
bool f34E000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t span{};
    hn = static_cast<uint32_t>(c.arg(0));
    span = static_cast<uint32_t>(c.arg(1));
    c.tail(0x34C2A0u, {I(hn), I(c.s32((hn + 0x1F44u))), I(span)}); // func_0034C2A0
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Call_0034C378_Field_1F44
template <class Env>
bool f34E020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.tail(0x34C378u, {I(a0), I(c.s32((a0 + 0x1F44u))), I(a1), I(a2)}); // func_0034C378
done:
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_0034E048
template <class Env>
bool f34E048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16775935))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034E068
template <class Env>
bool f34E068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16775935))}); // SFLIB_SetErr
done:
    return c.leave();
}

// ---- src/cod/0034e088.c

// func_0034E088
template <class Env>
bool f34E088(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034e090.c

// SFD_SetElementOutSj
template <class Env>
bool f34E090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    uint32_t sj{};
    int32_t a{};
    int32_t b{};
    uint32_t tbl{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    sj = static_cast<uint32_t>(c.arg(2));
    a = static_cast<int32_t>(c.arg(3));
    b = static_cast<int32_t>(c.arg(4));
    c.call(0x34DEC8u, 0x34E0C4u, {I(hn)}); // Obj34D8_SetGlobalEE0B8_IfField48
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16776847))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    if (static_cast<uint32_t>((sub(id, 188))) < 0x44u)
    {
        tbl = c.u32((hn + 0x1F7Cu));
        c.put32((tbl + 0x154u), b);
        c.put32(((tbl + static_cast<uint32_t>((sub(id, 188))) * 4u) + 0x40u), sj);
        c.put32((tbl + 0x150u), a);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e1b0.c

// func_0034E1B0
template <class Env>
bool f34E1B0(Env &env, R5900Context *ctx)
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

// func_0034E1B8
template <class Env>
bool f34E1B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    c.call(0x368DF0u, 0x34E1C8u, {}); // MPS_Finish
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0034E1D8
template <class Env>
bool f34E1D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x34E1F0u, {}); // sfmps_ExecServerSub
done:
    return c.leave();
}

// ---- src/cod/00348158.c

// sfmps_ExecServerSub
template <class Env>
bool f34E1F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x34F418u, 0x34E208u, {I(hn)}); // sfmps_GetTermDst
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        result = 0;
        goto done;
    }
    c.call(0x34E268u, 0x34E228u, {I(hn)}); // sfmps_SetOption
    c.call(0x34E2C8u, 0x34E230u, {I(hn)}); // sfmps_DecodeSomeUnit
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (c.s32((hn + 0x48u)) == 2)
    {
        c.call(0x34F6C0u, 0x34E24Cu, {I(hn)}); // sfmps_ProcPrep
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003492a0.c

// sfmps_SetOption
template <class Env>
bool f34E268(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t e{};
    int32_t r55_{};
    int32_t t1{};
    int32_t r56_{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    e = c.s32(c.u32(static_cast<uint32_t>((add(a0, 0x1F7C)))));
    c.call(0x35A1C8u, 0x34E290u, {I(a0), I(85)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    r55_ = t1;
    c.call(0x35A1C8u, 0x34E2A0u, {I(a0), I(86)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    r56_ = t2;
    c.tail(0x366D28u, {I(e), I(r55_), I(r56_)}); // MPS_SetSystemFn
    t3 = static_cast<int32_t>(c.v0());
    result = t3;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e2c8.c

// sfmps_DecodeSomeUnit
template <class Env>
bool f34E2C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t err{};
    int32_t c_{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    err = 0;
    c_ = c.s32((o + 0x28u));
    once0 = 0u;
    for (;;)
    {
        if (!(c.s32((o + 0x60u)) == 0)) break;
        {
            c.call(0x34E3A0u, 0x34E34Cu, {I(o), I(sp), I((sp + 0x4u)), I(c_), I((sp + 0x8u))}); // sfmps_RingGetRead
            t1 = static_cast<int32_t>(c.v0());
            err = t1;
            if (err != 0)
            {
                break;
            }
            c.call(0x34E4B0u, 0x34E370u, {I(o), I(c.s32(sp)), I(c.s32((sp + 0x4u))), I((sp + 0xCu)), I((sp + 0x10u)), I(c.s32((sp + 0x8u)))}); // sfmps_DecodeOneUnit
            t2 = static_cast<int32_t>(c.v0());
            err = t2;
            if (err != 0)
            {
                break;
            }
            c.loop();
            c.put64((o + 0x990u), add(c.s64((o + 0x990u)), static_cast<int64_t>(c.s32((sp + 0xCu)))));
            c.put64((o + 0x998u), add(c.s64((o + 0x998u)), static_cast<int64_t>(c.s32((sp + 0x10u)))));
            if (c.s32((sp + 0xCu)) == 0)
            {
                break;
            }
            c.call(0x34E460u, 0x34E320u, {I(o), I(c.s32((sp + 0xCu)))}); // sfmps_RingAddRead
            t3 = static_cast<int32_t>(c.v0());
            err = t3;
            if (err != 0)
            {
                break;
            }
        }
    }
    c.call(0x34FCE0u, 0x34E384u, {I(o)}); // sfmps_UpdateFlowCnt
    result = err;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00347310.c

// sfmps_RingAddRead
template <class Env>
bool f34E460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t n{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    c.call(0x34C390u, 0x34E484u, {I(hn), I(c.s32((hn + 0x1F84u))), I(n)}); // SFBUF_RingAddRead
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 0)
    {
        c.put32((hn + 0x37A8u), add(c.s32((hn + 0x37A8u)), n));
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e808.c

// sfmps_SkipNext
template <class Env>
bool f34E808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mps{};
    uint32_t p{};
    int32_t len{};
    uint32_t out{};
    int32_t n{};
    int32_t cnt{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    mps = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    out = static_cast<uint32_t>(c.arg(3));
    c.put32(out, 0);
    n = c.s32((mps + 0x28u));
    if (len >= (add(n, 3)))
    {
        c.call(0x34E8E8u, 0x34E858u, {I(p), I(n)}); // sfmps_IsZero
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.put32(out, n);
            goto done;
        }
    }
    cnt = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(len >= 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = p;
            p = t2 + 1u;
            c.call(0x368A28u, 0x34E87Cu, {I(t2)}); // MPS_CheckDelim
            t3 = static_cast<int32_t>(c.v0());
            if ((t3 & 0xD0000) != 0)
            {
                c.put32(out, cnt);
                goto done;
            }
            len = sub(len, 1);
            cnt = add(cnt, 1);
        }
    }
    if (static_cast<uint32_t>((sub(len, 1))) < 3u)
    {
        c.call(0x34E928u, 0x34E8B4u, {I(mps), I((p + static_cast<uint32_t>(len)))}); // sfmps_IsEndOfRingBuf
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            cnt = add(cnt, len);
        }
    }
    c.put32(out, cnt);
done:
    return c.leave();
}

// ---- src/cod/0034bfa8.c

// sfmps_IsZero
template <class Env>
bool f34E8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = p;
            p = t1 + 1u;
            if (static_cast<int32_t>(c.u8(t1)) != 0)
            {
                result = 0;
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

// ---- src/cod/0034e928.c

// sfmps_IsEndOfRingBuf
template <class Env>
bool f34E928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t p{};
    uint32_t sup{};
    uint32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    p = static_cast<uint32_t>(c.arg(1));
    c.call(0x34E988u, 0x34E93Cu, {I(hn)}); // sfmps_GetSupSj
    t1 = static_cast<uint32_t>(c.v0());
    sup = t1;
    if (((c.u32(sup) == 0u) && ((c.s32((sup + 0x10u)) != 0) || (c.s32((sup + 0x14u)) != 0))))
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>(p == (c.u32((sup + 0x8u)) + static_cast<uint32_t>(c.s32((sup + 0xCu)))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034e988.c

// sfmps_GetSupSj
template <class Env>
bool f34E988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    result = ((hn + static_cast<uint32_t>(c.s32((hn + 0x1F84u))) * 116u) + 0x1320u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00327d48.c

// sfmps_CopyPketData
template <class Env>
bool f34E9B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t dst{};
    int32_t max_{};
    uint32_t outLen{};
    uint32_t outStatus{};
    uint32_t tbl{};
    int32_t ret{};
    int32_t n{};
    int32_t st{};
    int32_t kind{};
    int32_t mode{};
    int32_t arg{};
    int64_t first{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    max_ = static_cast<int32_t>(c.arg(2));
    outLen = static_cast<uint32_t>(c.arg(3));
    outStatus = static_cast<uint32_t>(c.arg(4));
    ret = 0;
    c.put32(outLen, 0);
    c.put32(outStatus, 0);
    tbl = static_cast<uint32_t>(c.s32((hn + 0x1F7Cu)));
    c.call(0x368C60u, 0x34EA08u, {I(c.s32(tbl)), I(sp)}); // MPS_GetPketHd
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x34DD70u, 0x34EA1Cu, {I(hn), I(0xFF000D06u)}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        ret = t2;
    }
    n = c.s32((sp + 0x24u));
    kind = c.s32((sp + 0x10u));
    mode = c.s32((sp + 0x14u));
    arg = c.s32((sp + 0x18u));
    first = c.s64(sp);
    if (n < 0)
    {
        c.call(0x34DD70u, 0x34EA48u, {I(hn), I(0xFF000D0Eu)}); // SFLIB_SetErr
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    if (n == 0)
    {
        c.put32(outLen, 0);
        c.put32(outStatus, 1);
        result = 0;
        goto done;
    }
    if (max_ < n)
    {
        c.call(0x34F658u, 0x34EA84u, {I(hn), I(0x0u)}); // sfmps_ShortSupply
        result = 0;
        goto done;
    }
    if (c.s32(static_cast<uint32_t>((sub((add((mul(kind, 4)), static_cast<int32_t>(tbl))), 688)))) != 0)
    {
        c.call(0x34EB28u, 0x34EAB4u, {I(c.s32(static_cast<uint32_t>((sub((add((mul(kind, 4)), static_cast<int32_t>(tbl))), 688))))), I(c.s32((tbl + 0x150u))), I(c.s32((tbl + 0x154u))), I(kind), I(static_cast<int32_t>(dst)), I(n)}); // sfmps_CopyElemOutSj
        t4 = static_cast<int32_t>(c.v0());
        c.put32(outStatus, t4);
    }
    else
    {
        c.callAt(c.u32((0x459680u + static_cast<uint32_t>(mode) * 4u)), 0x34EADCu, {I(hn), I(arg), I(dst), I(n), I(first)});
        t5 = static_cast<int32_t>(c.v0());
        c.put32(outStatus, t5);
    }
    st = c.s32(outStatus);
    if (st != 0)
    {
        if (st == 1)
        {
            c.put32(outLen, n);
        }
        else
        {
            ret = st;
        }
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034eb98.c

// sfmps_CopyAudio
template <class Env>
bool f34EB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    int32_t t{};
    uint32_t src{};
    int32_t len{};
    int64_t pts{};
    uint32_t ch{};
    uint32_t tm{};
    int32_t v{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    s = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    len = static_cast<int32_t>(c.arg(3));
    pts = static_cast<int64_t>(c.arg(4));
    c.call(0x35A1C8u, 0x34EBE0u, {I(s), I(6)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 1;
        goto done;
    }
    ch = (s + 0x1F74u);
    tm = c.u32((ch + 0x8u));
    if (c.s32((tm + 0x38u)) == (-1))
    {
        c.put32((tm + 0x38u), t);
    }
    if (c.s32((tm + 0x30u)) == (-1))
    {
        c.put32((tm + 0x30u), t);
    }
    c.call(0x35A1C8u, 0x34EC1Cu, {I(s), I(30)}); // GetArrayElemA0C_35A1C8
    t2 = static_cast<int32_t>(c.v0());
    v = t2;
    if (v != (-1))
    {
        c.call(0x35A1C8u, 0x34EC30u, {I(s), I(55)}); // GetArrayElemA0C_35A1C8
        t3 = static_cast<int32_t>(c.v0());
        if ((t3 != 0 ? static_cast<int32_t>(t < c.s32((tm + 0x28u))) : static_cast<int32_t>(t == c.s32((tm + 0x30u)))) != 0)
        {
            c.put32((tm + 0x38u), v);
        }
    }
    c.put32((tm + 0x28u), t);
    if (c.s32((tm + 0x38u)) != t)
    {
        result = 1;
        goto done;
    }
    if (pts >= INT64_C(0))
    {
        c.put64((tm + 0x10u), (pts < c.s64((tm + 0x10u)) ? pts : c.s64((tm + 0x10u))));
        c.put64((tm + 0x18u), (pts < c.s64((tm + 0x18u)) ? pts : c.s64((tm + 0x18u))));
    }
    c.tail(0x34F200u, {I(s), I(c.s32((ch + 0x18u))), I(src), I(len), I(pts)}); // sfmps_CopyDstBuft
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034ed08.c

// sfmps_CopyVideo
template <class Env>
bool f34ED08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t{};
    uint32_t data{};
    int32_t len{};
    int64_t pts{};
    uint32_t sub_{};
    uint32_t mv{};
    int32_t vch{};
    int32_t cur{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    hn = static_cast<uint32_t>(c.arg(0));
    t = static_cast<int32_t>(c.arg(1));
    data = static_cast<uint32_t>(c.arg(2));
    len = static_cast<int32_t>(c.arg(3));
    pts = static_cast<int64_t>(c.arg(4));
    c.call(0x35A1C8u, 0x34ED50u, {I(hn), I(5)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 1;
        goto done;
    }
    sub_ = (hn + 0x1F74u);
    mv = c.u32((sub_ + 0x8u));
    if (c.s32((mv + 0x34u)) == (-1))
    {
        c.call(0x34EEE0u, 0x34ED80u, {I(hn), I(t)}); // sfmps_AutoVchPlay
        t2 = static_cast<int32_t>(c.v0());
        c.put32((mv + 0x34u), t2);
    }
    if (c.s32((mv + 0x2Cu)) == (-1))
    {
        c.put32((mv + 0x2Cu), t);
    }
    c.call(0x35A1C8u, 0x34ED9Cu, {I(hn), I(29)}); // GetArrayElemA0C_35A1C8
    t3 = static_cast<int32_t>(c.v0());
    vch = t3;
    if (vch != (-1))
    {
        c.call(0x35A1C8u, 0x34EDB0u, {I(hn), I(55)}); // GetArrayElemA0C_35A1C8
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            cur = c.s32((mv + 0x34u));
            if (t >= c.s32((mv + 0x24u)))
            {
                goto L1_store;
            }
        }
        else
        {
            cur = c.s32((mv + 0x34u));
            if (t != c.s32((mv + 0x2Cu)))
            {
                goto L1_store;
            }
        }
        if (((((((cur != vch) && (len >= 4)) && (static_cast<int32_t>(c.s8(data)) == 0)) && (static_cast<int32_t>(c.s8((data + 0x1u))) == 0)) && (static_cast<int32_t>(static_cast<uint8_t>(c.s8((data + 0x2u)))) == 1)) && ((static_cast<int32_t>(static_cast<uint8_t>(c.s8((data + 0x3u)))) == 179) || (static_cast<int32_t>(static_cast<uint8_t>(c.s8((data + 0x3u)))) == 184))))
        {
            c.put32((mv + 0x34u), vch);
            cur = vch;
        }
    }
    else
    {
        cur = c.s32((mv + 0x34u));
    }
    L1_store:;
    c.put32((mv + 0x24u), t);
    if (cur != t)
    {
        result = 1;
        goto done;
    }
    c.call(0x3568B8u, 0x34EE58u, {I(hn), I(data), I(len)}); // SFMPVP_Put
    t5 = static_cast<int32_t>(c.v0());
    len = t5;
    if (len <= 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x34F200u, 0x34EE7Cu, {I(hn), I(c.s32((sub_ + 0x14u))), I(data), I(len), I(pts)}); // sfmps_CopyDstBuft
    t6 = static_cast<int32_t>(c.v0());
    r = t6;
    if (r != 1)
    {
        c.call(0x356928u, 0x34EE94u, {I(hn), I(len)}); // SFMPVP_Unput
    }
    else
    {
        c.call(0x356C68u, 0x34EEACu, {I(hn), I(data), I(len)}); // SFMPVP_SearchPsc
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034eee0.c

// sfmps_AutoVchPlay
template <class Env>
bool f34EEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t vch{};
    int32_t cond{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    vch = static_cast<int32_t>(c.arg(1));
    c.call(0x35A1C8u, 0x34EF04u, {I(hn), I(59)}); // GetArrayElemA0C_35A1C8
    t1 = static_cast<int32_t>(c.v0());
    cond = t1;
    if (cond == 1)
    {
        result = vch;
        goto done;
    }
    if (cond < 2)
    {
        result = vch;
        goto done;
    }
    if (cond != 2)
    {
        goto L1_ret_vch;
    }
    c.call(0x34FA28u, 0x34EF3Cu, {I(hn), I(sp), I((sp + 0x4u))}); // sfmps_GetStmNum
    if (c.s32((sp + 0x4u)) >= 2)
    {
        result = cond;
        goto done;
    }
    result = vch;
    goto done;
    L1_ret_vch:;
    result = vch;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034ef68.c

// sfmps_CopyPrvate
template <class Env>
bool f34EF68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    int32_t len{};
    int32_t ofs{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    ofs = static_cast<int32_t>(c.arg(3));
    c.call(0x34D0A8u, 0x34EF98u, {I(hn), I(sj), I(len), I(ofs), I(sp)}); // SFHDS_SetHdr
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x350040u, 0x34EFB4u, {I(hn)}); // func_00350040
        if (c.s32(sp) != 0)
        {
            c.call(0x34F008u, 0x34EFD4u, {I(hn), I(0), I((sub(len, 18))), I((add(ofs, 18)))}); // sfmps_CopyUsrSj
        }
        result = 1;
        goto done;
    }
    c.call(0x34F008u, 0x34EFE8u, {I(hn), I(sj), I(len), I(ofs)}); // sfmps_CopyUsrSj
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034f188.c

// sfmps_ExecCopySj
template <class Env>
bool f34F188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mps{};
    uint32_t dst{};
    int32_t len{};
    int32_t result{};
    mps = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    c.callAt(c.u32((c.u32(mps) + 0x18u)), 0x34F1B4u, {I(mps), I(0), I(len), I(sp)});
    c.call(0x366960u, 0x34F1C4u, {I(c.u32(sp)), I(dst), I(c.s32((sp + 0x4u)))}); // MEM_Copy
    c.callAt(c.u32((c.u32(mps) + 0x20u)), 0x34F1DCu, {I(mps), I(1), I(sp)});
    result = c.s32((sp + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034f1f8.c

// func_0034F1F8
template <class Env>
bool f34F1F8(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034f200.c

// sfmps_CopyDstBuft
template <class Env>
bool f34F200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t src{};
    int32_t len{};
    int64_t pts{};
    uint32_t ptr0{};
    uint32_t ptr1{};
    int32_t len0{};
    int32_t tag{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    src = static_cast<uint32_t>(c.arg(2));
    len = static_cast<int32_t>(c.arg(3));
    pts = static_cast<int64_t>(c.arg(4));
    c.call(0x34C2A0u, 0x34F248u, {I(hn), I(ch), I(sp)}); // func_0034C2A0
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        result = r;
        goto done;
    }
    ptr0 = c.u32(sp);
    len0 = c.s32((sp + 0x4u));
    ptr1 = c.u32((sp + 0x8u));
    tag = c.s32((sp + 0x14u));
    if ((add(len0, c.s32((sp + 0xCu)))) < len)
    {
        result = 0;
        goto done;
    }
    if (ch == 1)
    {
        if (pts >= INT64_C(0))
        {
            c.call(0x3596F0u, 0x34F28Cu, {I(hn), I(1)}); // SFPTS_IsPtsQueFull
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 0)
            {
                result = 0;
                goto done;
            }
            c.put64((sp + 0x20u), pts);
            c.put32((sp + 0x28u), ptr0);
            c.put32((sp + 0x2Cu), static_cast<uint32_t>(len));
            c.call(0x3593F0u, 0x34F2B4u, {I(hn), I(1), I((sp + 0x20u)), I((sp + 0x40u))}); // SFPTS_WritePtsQue
            t3 = static_cast<int32_t>(c.v0());
            r = t3;
            if (r != 0)
            {
                result = r;
                goto done;
            }
        }
    }
    else
    {
        if (ch == 2)
        {
            if (c.u32(0x3EE2FCu) != 0x0u)
            {
                c.put64((sp + 0x30u), pts);
                c.put32((sp + 0x38u), len);
                c.callAt(c.u32(0x3EE2FCu), 0x34F2F0u, {I((hn + 0x12E0u)), I((sp + 0x30u))});
                t4 = static_cast<int32_t>(c.v0());
                if (t4 == (-1))
                {
                    result = 0;
                    goto done;
                }
            }
        }
    }
    if (len0 >= len)
    {
        c.call(0x366960u, 0x34F320u, {I(ptr0), I(src), I(len)}); // MEM_Copy
    }
    else
    {
        c.call(0x366960u, 0x34F334u, {I(ptr0), I(src), I(len0)}); // MEM_Copy
        c.call(0x366960u, 0x34F344u, {I(ptr1), I((src + static_cast<uint32_t>(len0))), I((sub(len, len0)))}); // MEM_Copy
    }
    c.call(0x34C378u, 0x34F358u, {I(hn), I(ch), I(len), I(tag)}); // func_0034C378
    t5 = static_cast<int32_t>(c.v0());
    r = t5;
    result = (r == 0 ? 1 : r);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// sfmps_SetTermDst
template <class Env>
bool f34F390(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t flag{};
    uint32_t ch{};
    hn = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    ch = (hn + 0x1F74u);
    if (c.s32((ch + 0x18u)) != 8)
    {
        c.call(0x34CA68u, 0x34F3CCu, {I(hn), I(c.s32((ch + 0x18u))), I(1)}); // SFBUF_SetTermFlg
    }
    if (c.s32((ch + 0x14u)) != 8)
    {
        c.call(0x34CA68u, 0x34F3E0u, {I(hn), I(c.s32((ch + 0x14u))), I(1)}); // SFBUF_SetTermFlg
    }
    if (c.s32((ch + 0x1Cu)) != 8)
    {
        c.call(0x34CA68u, 0x34F3F4u, {I(hn), I(c.s32((ch + 0x1Cu))), I(1)}); // SFBUF_SetTermFlg
    }
    c.tail(0x356988u, {I(hn), I(flag)}); // SFMPVP_Flush
done:
    return c.leave();
}

// sfmps_GetTermDst
template <class Env>
bool f34F418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ch{};
    int32_t done_{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = (hn + 0x1F74u);
    done_ = 1;
    if (c.s32((ch + 0x18u)) != 8)
    {
        c.call(0x34CA98u, 0x34F454u, {I(hn), I(c.s32((ch + 0x18u)))}); // SFBUF_GetTermFlg
        t1 = static_cast<int32_t>(c.v0());
        done_ = (t1 & 1);
    }
    if (c.s32((ch + 0x14u)) != 8)
    {
        c.call(0x34CA98u, 0x34F46Cu, {I(hn), I(c.s32((ch + 0x14u)))}); // SFBUF_GetTermFlg
        t2 = static_cast<int32_t>(c.v0());
        done_ = done_ & t2;
    }
    if (c.s32((ch + 0x1Cu)) != 8)
    {
        c.call(0x34CA98u, 0x34F484u, {I(hn), I(c.s32((ch + 0x1Cu)))}); // SFBUF_GetTermFlg
        t3 = static_cast<int32_t>(c.v0());
        done_ = done_ & t3;
    }
    result = done_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f218.c

// sfmps_Concat
template <class Env>
bool f34F4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t v{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = c.u32((a0 + 0x1F7Cu));
    v = (add(c.s32((p + 0x20u)), 1));
    c.put32((p + 0x20u), v);
    result = v;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034f4c0.c

// sfmps_ChkSupply
template <class Env>
bool f34F4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t w{};
    uint32_t buf{};
    int32_t len{};
    int32_t len2{};
    uint32_t s{};
    uint32_t c_{};
    int32_t arg{};
    int32_t code{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    w = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    len2 = static_cast<int32_t>(c.arg(3));
    s = (w + 0x1F74u);
    c_ = c.u32((s + 0x8u));
    arg = c.s32((s + 0x10u));
    if (len >= 4)
    {
        c.call(0x368A28u, 0x34F510u, {I(buf)}); // MPS_CheckDelim
        t1 = static_cast<int32_t>(c.v0());
        code = t1;
        if (code == 0x80000)
        {
            if (c.s32((s + 0x20u)) < 0)
            {
                c.call(0x34C7D0u, 0x34F538u, {I(w), I(arg)}); // SFBUF_GetRTot
                t2 = static_cast<int32_t>(c.v0());
                c.put32((s + 0x20u), (add(t2, 4)));
            }
            c.put32((c_ + 0x3Cu), 1);
        }
        else
        {
            if (code != 0)
            {
                c.put32((c_ + 0x3Cu), 0);
            }
        }
    }
    else
    {
        code = 0;
    }
    c.call(0x34F608u, 0x34F570u, {I(w), I(code)}); // sfmps_IsEffectiveEndcode
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        c.call(0x34F390u, 0x34F580u, {I(w), I(1)}); // sfmps_SetTermDst
        result = 0;
        goto done;
    }
    if (len2 < 4)
    {
        c.call(0x34F658u, 0x34F5A0u, {I(w), I(sp)}); // sfmps_ShortSupply
        if (c.s32(sp) != 0)
        {
            result = 0;
            goto done;
        }
    }
    if (len >= 64)
    {
        result = 1;
        goto done;
    }
    if (((code != 0x10000) && (code != 0x40000)))
    {
        result = 1;
        goto done;
    }
    c.call(0x34F658u, 0x34F5D8u, {I(w), I(0x0u)}); // sfmps_ShortSupply
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003472e8.c

// sfmps_IsEffectiveEndcode
template <class Env>
bool f34F608(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t code{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    h = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    if (code != 0x80000)
    {
        result = 0;
        goto done;
    }
    c.call(0x34CD48u, 0x34F62Cu, {I(h)}); // SFCON_IsEndcodeSkip
    t1 = static_cast<int32_t>(c.v0());
    t3 = t1 != 0;
    if (t3 == 0)
    {
        c.call(0x34CD68u, 0x34F63Cu, {I(h)}); // SFCON_IsSystemEndcodeSkip
        t2 = static_cast<int32_t>(c.v0());
        t3 = t2 != 0;
    }
    if ((t3 != 0))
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

// ---- src/cod/00323478.c

// sfmps_ShortSupply
template <class Env>
bool f34F658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t out{};
    uint32_t base{};
    int32_t s1v{};
    int32_t r{};
    int32_t res{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    base = (a0 + 0x1F74u);
    s1v = c.s32((base + 0x8u));
    c.call(0x34CA98u, 0x34F684u, {I(a0), I(c.s32((base + 0x10u)))}); // SFBUF_GetTermFlg
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        c.call(0x34F390u, 0x34F69Cu, {I(a0), I(c.s32(static_cast<uint32_t>((add(s1v, 60)))))}); // sfmps_SetTermDst
        res = 1;
    }
    else
    {
        res = 0;
    }
    if (out != 0x0u)
    {
        c.put32(out, res);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// sfmps_ProcPrep
template <class Env>
bool f34F6C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    obj = static_cast<uint32_t>(c.arg(0));
    c.call(0x34FA28u, 0x34F6DCu, {I(obj), I(sp), I((sp + 0x4u))}); // sfmps_GetStmNum
    c.call(0x34F718u, 0x34F6E4u, {I(obj)}); // sfmps_ChkPrepFlg
    c.call(0x34FAD8u, 0x34F6ECu, {I(obj)}); // sfmps_SetMvInf
    c.call(0x34F930u, 0x34F6F4u, {I(obj)}); // sfmps_AdjustAvPlay
    c.call(0x34FB70u, 0x34F6FCu, {I(obj)}); // sfmps_SetMpsHd
    c.call(0x34FC20u, 0x34F704u, {I(obj)}); // func_0034FC20
done:
    return c.leave();
}

// ---- src/cod/00336a40.c

// sfmps_ChkPrepFlg
template <class Env>
bool f34F718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t s0{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x34F7A0u, 0x34F738u, {I(a0)}); // sfmps_GetPrepDst
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        result = r;
        goto done;
    }
    s0 = c.s32((a0 + 0x1F84u));
    c.call(0x34CA30u, 0x34F74Cu, {I(a0), I(s0)}); // SFBUF_GetPrepFlg
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    if (r != 1)
    {
        result = r;
        goto done;
    }
    c.call(0x34F8D0u, 0x34F760u, {I(a0), I(s0)}); // sfmps_IsPrepEnd
    t3 = static_cast<int32_t>(c.v0());
    r = t3;
    if (r == 0)
    {
        result = r;
        goto done;
    }
    c.tail(0x34F830u, {I(a0), I(1)}); // sfmps_SetPrepDst
    t4 = static_cast<int32_t>(c.v0());
    result = t4;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034f7a0.c

// sfmps_GetPrepDst
template <class Env>
bool f34F7A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t set_{};
    int32_t ret{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    set_ = (hn + 0x1F74u);
    ret = 0;
    if (c.s32((set_ + 0x18u)) != 8)
    {
        c.call(0x34CA30u, 0x34F7DCu, {I(hn), I(c.s32((set_ + 0x18u)))}); // SFBUF_GetPrepFlg
        t1 = static_cast<int32_t>(c.v0());
        ret = t1;
    }
    if (c.s32((set_ + 0x14u)) != 8)
    {
        c.call(0x34CA30u, 0x34F7F4u, {I(hn), I(c.s32((set_ + 0x14u)))}); // SFBUF_GetPrepFlg
        t2 = static_cast<int32_t>(c.v0());
        ret = ret | t2;
    }
    if (c.s32((set_ + 0x1Cu)) != 8)
    {
        c.call(0x34CA30u, 0x34F80Cu, {I(hn), I(c.s32((set_ + 0x1Cu)))}); // SFBUF_GetPrepFlg
        t3 = static_cast<int32_t>(c.v0());
        ret = ret | t3;
    }
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034f8d0.c

// sfmps_IsPrepEnd
template <class Env>
bool f34F8D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t ch{};
    uint32_t cond{};
    uint32_t buf{};
    uint32_t t1{};
    int32_t n{};
    int32_t max_{};
    int32_t lim{};
    int32_t t2{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    ch = static_cast<int32_t>(c.arg(1));
    cond = (hn + 0xA0Cu);
    c.call(0x34E988u, 0x34F8E4u, {I(hn)}); // sfmps_GetSupSj
    t1 = static_cast<uint32_t>(c.v0());
    buf = t1;
    n = c.s32((hn + 0x8u));
    max_ = c.s32((cond + 0x58u));
    if (n <= 0)
    {
        n = c.s32((buf + 0xCu));
    }
    if (n <= 0)
    {
        n = max_;
    }
    lim = (n < max_ ? n : max_);
    c.call(0x34C7F0u, 0x34F918u, {I(hn), I(0)}); // SFBUF_GetWTot
    t2 = static_cast<int32_t>(c.v0());
    if (t2 < lim)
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

// ---- src/cod/0032d3a8.c

// sfmps_GetStmNum
template <class Env>
bool f34FA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t out0{};
    uint32_t out4{};
    uint32_t mps{};
    uint32_t h{};
    int32_t i{};
    int32_t s1{};
    int32_t s2{};
    hn = static_cast<uint32_t>(c.arg(0));
    out0 = static_cast<uint32_t>(c.arg(1));
    out4 = static_cast<uint32_t>(c.arg(2));
    i = 0;
    s1 = 0;
    s2 = 0;
    mps = c.u32((hn + 0x1F7Cu));
    h = c.u32(mps);
    for (;;)
    {
        {
            c.call(0x368B18u, 0x34FA7Cu, {I(h), I(sp), I(i)}); // MPS_GetSysHd
            i = add(i, 1);
            if (c.s32((sp + 0x8u)) >= s1)
            {
                s1 = c.s32((sp + 0x8u));
            }
            if (c.s32((sp + 0xCu)) >= s2)
            {
                s2 = c.s32((sp + 0xCu));
            }
        }
        if (!(i < 3)) break;
        c.loop();
    }
    c.put32((mps + 0x4u), s2);
    c.put32((mps + 0x8u), s1);
    c.put32(out0, s1);
    c.put32(out4, c.s32((mps + 0x4u)));
done:
    return c.leave();
}

// ---- src/cod/0034fb70.c

// sfmps_SetMpsHd
template <class Env>
bool f34FB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t inf{};
    uint32_t t1{};
    uint32_t tim{};
    uint32_t clk{};
    uint32_t mv{};
    int64_t now{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x3500E8u, 0x34FB84u, {I(hn)}); // sfmps_GetHd
    t1 = static_cast<uint32_t>(c.v0());
    inf = t1;
    tim = (hn + 0xD30u);
    if (inf != 0x0u)
    {
        clk = c.u32((hn + 0x1F7Cu));
        now = c.s64((clk + 0x18u));
        if (now != INT64_C(9223372036854775807))
        {
            mv = (hn + 0x90Cu);
            c.put64((tim + 0x158u), (sub(now, c.s64((inf + 0x20u)))));
            if (c.s32(inf) == 0)
            {
                c.put64((inf + 0x18u), c.s64((tim + 0x150u)));
                c.put32((inf + 0x4u), (mul(c.s32((mv + 0x18u)), 50)));
                c.put64((inf + 0x20u), c.s64((clk + 0x10u)));
                c.put32((inf + 0x8u), c.s32((mv + 0x1Cu)));
                c.put32((inf + 0xCu), c.s32((clk + 0x4u)));
                c.put32((inf + 0x10u), c.s32((clk + 0x8u)));
                c.put32((inf + 0x28u), c.s32((clk + 0x2Cu)));
                c.put32((inf + 0x2Cu), c.s32((clk + 0x30u)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0034fc20.c

// func_0034FC20
template <class Env>
bool f34FC20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003492a0.c

// sfmps_UpdateFlowCnt
template <class Env>
bool f34FCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    int64_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.s32((a0 + 0x1324u));
    if (v0 != 0)
    {
        c.call(0x34CAF8u, 0x34FD08u, {I(v0), I(sp), I((sp + 0x4u))}); // SFBUF_GetFlowCnt
        c.call(0x34CCB0u, 0x34FD14u, {I(c.s64((a0 + 0x988u))), I(c.s32(sp))}); // SFBUF_UpdateFlowCnt
        t1 = static_cast<int64_t>(c.v0());
        c.put64((a0 + 0x988u), t1);
    }
done:
    return c.leave();
}

// ---- src/cod/00323780.c

// SFMPS_Create
template <class Env>
bool f34FD28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t s1{};
    uint32_t s2{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    a0 = static_cast<int32_t>(c.arg(0));
    s2 = static_cast<uint32_t>((add(a0, 0x2198)));
    c.put32(static_cast<uint32_t>((add(a0, 0x1F7C))), static_cast<int32_t>(s2));
    c.call(0x34FDF0u, 0x34FD50u, {I(s2)}); // sfmps_InitInf
    c.call(0x368FE8u, 0x34FD58u, {}); // func_00368FE8
    t1 = static_cast<int32_t>(c.v0());
    s1 = static_cast<uint32_t>(t1);
    if (!(s1 != 0))
    {
        c.tail(0x34DD70u, {I(0x0u), I((-16773880))}); // SFLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x368F18u, 0x34FD9Cu, {I(s1), I(0x34FE78u), I(a0)}); // MPS_SetErrFn
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        c.call(0x34FEE0u, 0x34FDACu, {I(s1)}); // Tramp_MPS_Destroy_34FEE0
        c.tail(0x34DD70u, {I(0x0u), I((-16773879))}); // SFLIB_SetErr
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    c.put32(s2, static_cast<int32_t>(s1));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0034fdf0.c

// sfmps_InitInf
template <class Env>
bool f34FDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    uint32_t q_{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.put32((p + 0x4u), 0);
    c.put32((p + 0x8u), 0);
    c.put64((p + 0x10u), INT64_C(9223372036854775807));
    c.put32((p + 0x20u), 0);
    c.put32((p + 0x24u), 0x7FFFFFFF);
    c.put32((p + 0x2Cu), (-1));
    c.put32((p + 0x30u), (-1));
    c.put64((p + 0x18u), INT64_C(9223372036854775807));
    c.put32((p + 0x28u), 0x7FFFFFFF);
    c.put32((p + 0x34u), (-1));
    c.put32((p + 0x38u), (-1));
    c.put32((p + 0x3Cu), 0);
    i = 67;
    q_ = (p + 0x14Cu);
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(q_, 0);
            q_ = q_ - 4u;
        }
        i = sub(i, 1);
    }
    c.put32((p + 0x154u), 0);
    c.put32((p + 0x158u), (-1));
    c.put32((p + 0x150u), 0);
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0034FE78
template <class Env>
bool f34FE78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t code{};
    int32_t result{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(hn), I(code)}); // SFLIB_SetErr
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322c18.c

// SFMPS_Destroy
template <class Env>
bool f34FE90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x34FEE0u, 0x34FEACu, {I(c.s32(c.u32((static_cast<uint32_t>(a0) + 0x1F7Cu))))}); // Tramp_MPS_Destroy_34FEE0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773878))}); // SFLIB_SetErr
    }
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// Tramp_MPS_Destroy_34FEE0
template <class Env>
bool f34FEE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x369188u, {}); // MPS_Destroy
done:
    return c.leave();
}

// ---- src/cod/0034fef8.c

// func_0034FEF8
template <class Env>
bool f34FEF8(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034ff00.c

// func_0034FF00
template <class Env>
bool f34FF00(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034ff08.c

// func_0034FF08
template <class Env>
bool f34FF08(Env &env, R5900Context *ctx)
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

// ---- src/cod/0034ff10.c

// func_0034FF10
template <class Env>
bool f34FF10(Env &env, R5900Context *ctx)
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

// func_0034FF18
template <class Env>
bool f34FF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773877))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034FF38
template <class Env>
bool f34FF38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773877))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034FF58
template <class Env>
bool f34FF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773877))}); // SFLIB_SetErr
done:
    return c.leave();
}

// func_0034FF78
template <class Env>
bool f34FF78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.tail(0x34DD70u, {I(static_cast<uint32_t>(a0)), I((-16773877))}); // SFLIB_SetErr
done:
    return c.leave();
}

// ---- src/cod/0034ff98.c

// SFMPS_Seek
template <class Env>
bool f34FF98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t hd{};
    uint32_t sub_{};
    uint32_t tm{};
    int32_t err{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x3500E8u, 0x34FFB8u, {I(hn)}); // sfmps_GetHd
    t1 = static_cast<int32_t>(c.v0());
    hd = static_cast<uint32_t>(t1);
    if (hd == 0x0u)
    {
        result = 0;
        goto done;
    }
    if (c.s32(hd) == 0)
    {
        result = 0;
        goto done;
    }
    sub_ = c.u32((hn + 0x1F7Cu));
    c.call(0x34D3E8u, 0x34FFDCu, {I(hn)}); // SFHDS_ReprocessHdr
    c.call(0x350040u, 0x34FFE4u, {I(hn)}); // func_00350040
    tm = (hn + 0xD30u);
    c.call(0x350048u, 0x34FFF8u, {I(hn), I(sub_), I(hd)}); // sfmps_ReprocessHdr
    t2 = static_cast<int32_t>(c.v0());
    err = t2;
    if (err != 0)
    {
        result = err;
        goto done;
    }
    c.put32((sub_ + 0x2Cu), c.s32((hd + 0x28u)));
    c.put32((sub_ + 0x30u), c.s32((hd + 0x2Cu)));
    c.put64((tm + 0x150u), c.s64((hd + 0x18u)));
    c.put64((sub_ + 0x10u), c.s64((hd + 0x20u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode34[491] = {
    {"func_00340128", 0x340128u, &leafEntry<&f340128<kamite::native::RealEnv>>, &g_held<&f340128<kamite::native::RealEnv>>},
    {"DTR_ExecServer", 0x340130u, &callEntry<&f340130<kamite::native::RealEnv>>, &g_held<&f340130<kamite::native::RealEnv>>},
    {"DTR_Create", 0x3401F0u, &callEntry<&f3401F0<kamite::native::RealEnv>>, &g_held<&f3401F0<kamite::native::RealEnv>>},
    {"DTR_Destroy", 0x3402E0u, &callEntry<&f3402E0<kamite::native::RealEnv>>, &g_held<&f3402E0<kamite::native::RealEnv>>},
    {"DTR_Start", 0x340308u, &leafEntry<&f340308<kamite::native::RealEnv>>, &g_held<&f340308<kamite::native::RealEnv>>},
    {"DTR_Stop", 0x340318u, &callEntry<&f340318<kamite::native::RealEnv>>, &g_held<&f340318<kamite::native::RealEnv>>},
    {"Forward33B658_3403C8", 0x3403C8u, &leafEntry<&f3403C8<kamite::native::RealEnv>>, &g_held<&f3403C8<kamite::native::RealEnv>>},
    {"Forward33B670_3403E0", 0x3403E0u, &leafEntry<&f3403E0<kamite::native::RealEnv>>, &g_held<&f3403E0<kamite::native::RealEnv>>},
    {"PL2ENC_SetCbErr", 0x3403F8u, &callEntry<&f3403F8<kamite::native::RealEnv>>, &g_held<&f3403F8<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EC454_D_003EC458_340438", 0x340438u, &leafEntry<&f340438<kamite::native::RealEnv>>, &g_held<&f340438<kamite::native::RealEnv>>},
    {"func_00340450", 0x340450u, &callEntry<&f340450<kamite::native::RealEnv>>, &g_held<&f340450<kamite::native::RealEnv>>},
    {"PL2ENC_Init", 0x340480u, &callEntry<&f340480<kamite::native::RealEnv>>, &g_held<&f340480<kamite::native::RealEnv>>},
    {"PL2ENC_Finish", 0x3404F0u, &callEntry<&f3404F0<kamite::native::RealEnv>>, &g_held<&f3404F0<kamite::native::RealEnv>>},
    {"Obj0000_PreDec_D_003EC450_340520", 0x340520u, &leafEntry<&f340520<kamite::native::RealEnv>>, &g_held<&f340520<kamite::native::RealEnv>>},
    {"func_00340538", 0x340538u, &callEntry<&f340538<kamite::native::RealEnv>>, &g_held<&f340538<kamite::native::RealEnv>>},
    {"PL2ENC_Destroy", 0x340680u, &callEntry<&f340680<kamite::native::RealEnv>>, &g_held<&f340680<kamite::native::RealEnv>>},
    {"Forward3A52F0_3406B0", 0x3406B0u, &leafEntry<&f3406B0<kamite::native::RealEnv>>, &g_held<&f3406B0<kamite::native::RealEnv>>},
    {"PL2ENC_Reset", 0x3406D0u, &callEntry<&f3406D0<kamite::native::RealEnv>>, &g_held<&f3406D0<kamite::native::RealEnv>>},
    {"pl2enc_Reset", 0x340700u, &loopEntry<&f340700<kamite::native::RealEnv>>, &g_held<&f340700<kamite::native::RealEnv>>},
    {"PL2ENC_Encode", 0x340740u, &callEntry<&f340740<kamite::native::RealEnv>>, &g_held<&f340740<kamite::native::RealEnv>>},
    {"PL2ENC_SetPos", 0x340920u, &callEntry<&f340920<kamite::native::RealEnv>>, &g_held<&f340920<kamite::native::RealEnv>>},
    {"PL2ENC_SetFrequency", 0x340A20u, &callEntry<&f340A20<kamite::native::RealEnv>>, &g_held<&f340A20<kamite::native::RealEnv>>},
    {"Forward33B790_340AE8", 0x340AE8u, &leafEntry<&f340AE8<kamite::native::RealEnv>>, &g_held<&f340AE8<kamite::native::RealEnv>>},
    {"func_00340E90", 0x340E90u, &callEntry<&f340E90<kamite::native::RealEnv>>, &g_held<&f340E90<kamite::native::RealEnv>>},
    {"ADXB_DecodeHeaderAiff", 0x341008u, &callEntry<&f341008<kamite::native::RealEnv>>, &g_held<&f341008<kamite::native::RealEnv>>},
    {"AdxDecodeSwapCopy", 0x341120u, &callEntry<&f341120<kamite::native::RealEnv>>, &g_held<&f341120<kamite::native::RealEnv>>},
    {"func_003412D8", 0x3412D8u, &callEntry<&f3412D8<kamite::native::RealEnv>>, &g_held<&f3412D8<kamite::native::RealEnv>>},
    {"ADXB_ExecOneAiff", 0x341458u, &leafEntry<&f341458<kamite::native::RealEnv>>, &g_held<&f341458<kamite::native::RealEnv>>},
    {"ADXB_CheckAu", 0x341798u, &callEntry<&f341798<kamite::native::RealEnv>>, &g_held<&f341798<kamite::native::RealEnv>>},
    {"ADXB_DecodeHeaderAu", 0x341900u, &callEntry<&f341900<kamite::native::RealEnv>>, &g_held<&f341900<kamite::native::RealEnv>>},
    {"func_00341A00", 0x341A00u, &callEntry<&f341A00<kamite::native::RealEnv>>, &g_held<&f341A00<kamite::native::RealEnv>>},
    {"func_00341B98", 0x341B98u, &callEntry<&f341B98<kamite::native::RealEnv>>, &g_held<&f341B98<kamite::native::RealEnv>>},
    {"ADXB_ExecOneAuUlaw", 0x341D18u, &callEntry<&f341D18<kamite::native::RealEnv>>, &g_held<&f341D18<kamite::native::RealEnv>>},
    {"ADXB_ExecOneAu", 0x341EC0u, &leafEntry<&f341EC0<kamite::native::RealEnv>>, &g_held<&f341EC0<kamite::native::RealEnv>>},
    {"Forward3428A0_342870", 0x342870u, &leafEntry<&f342870<kamite::native::RealEnv>>, &g_held<&f342870<kamite::native::RealEnv>>},
    {"Forward342910_342888", 0x342888u, &leafEntry<&f342888<kamite::native::RealEnv>>, &g_held<&f342888<kamite::native::RealEnv>>},
    {"mwPlyAttachAdx", 0x3428A0u, &callEntry<&f3428A0<kamite::native::RealEnv>>, &g_held<&f3428A0<kamite::native::RealEnv>>},
    {"Forward348870_342910", 0x342910u, &leafEntry<&f342910<kamite::native::RealEnv>>, &g_held<&f342910<kamite::native::RealEnv>>},
    {"Forward324950_342928", 0x342928u, &leafEntry<&f342928<kamite::native::RealEnv>>, &g_held<&f342928<kamite::native::RealEnv>>},
    {"Forward324AC8_342940", 0x342940u, &leafEntry<&f342940<kamite::native::RealEnv>>, &g_held<&f342940<kamite::native::RealEnv>>},
    {"func_00342958", 0x342958u, &leafEntry<&f342958<kamite::native::RealEnv>>, &g_held<&f342958<kamite::native::RealEnv>>},
    {"func_00342A08", 0x342A08u, &callEntry<&f342A08<kamite::native::RealEnv>>, &g_held<&f342A08<kamite::native::RealEnv>>},
    {"MWADX_StartSj", 0x342A30u, &callEntry<&f342A30<kamite::native::RealEnv>>, &g_held<&f342A30<kamite::native::RealEnv>>},
    {"Forward329EA8_342A70", 0x342A70u, &leafEntry<&f342A70<kamite::native::RealEnv>>, &g_held<&f342A70<kamite::native::RealEnv>>},
    {"MWADX_GetStat", 0x342A88u, &callEntry<&f342A88<kamite::native::RealEnv>>, &g_held<&f342A88<kamite::native::RealEnv>>},
    {"Forward32B300_342AF0", 0x342AF0u, &leafEntry<&f342AF0<kamite::native::RealEnv>>, &g_held<&f342AF0<kamite::native::RealEnv>>},
    {"Forward32A9F0_342B08", 0x342B08u, &leafEntry<&f342B08<kamite::native::RealEnv>>, &g_held<&f342B08<kamite::native::RealEnv>>},
    {"Forward32AAA0_342B20", 0x342B20u, &leafEntry<&f342B20<kamite::native::RealEnv>>, &g_held<&f342B20<kamite::native::RealEnv>>},
    {"Forward32B660_342B38", 0x342B38u, &leafEntry<&f342B38<kamite::native::RealEnv>>, &g_held<&f342B38<kamite::native::RealEnv>>},
    {"MWSKG_Create", 0x342B78u, &leafEntry<&f342B78<kamite::native::RealEnv>>, &g_held<&f342B78<kamite::native::RealEnv>>},
    {"func_00342B98", 0x342B98u, &leafEntry<&f342B98<kamite::native::RealEnv>>, &g_held<&f342B98<kamite::native::RealEnv>>},
    {"mwsfcre_CalcWorkStmBuf", 0x342BC8u, &leafEntry<&f342BC8<kamite::native::RealEnv>>, &g_held<&f342BC8<kamite::native::RealEnv>>},
    {"mwsfcre_CalcFrmRes", 0x342CB0u, &leafEntry<&f342CB0<kamite::native::RealEnv>>, &g_held<&f342CB0<kamite::native::RealEnv>>},
    {"mwsfcre_ConvBufFmtFromMwsfd", 0x342E00u, &callEntry<&f342E00<kamite::native::RealEnv>>, &g_held<&f342E00<kamite::native::RealEnv>>},
    {"func_00342E80", 0x342E80u, &leafEntry<&f342E80<kamite::native::RealEnv>>, &g_held<&f342E80<kamite::native::RealEnv>>},
    {"mwPlyCalcWorkCompo", 0x342F40u, &callEntry<&f342F40<kamite::native::RealEnv>>, &g_held<&f342F40<kamite::native::RealEnv>>},
    {"mwPlyCalcWorkCprmSfd", 0x342F98u, &callEntry<&f342F98<kamite::native::RealEnv>>, &g_held<&f342F98<kamite::native::RealEnv>>},
    {"func_00343340", 0x343340u, &callEntry<&f343340<kamite::native::RealEnv>>, &g_held<&f343340<kamite::native::RealEnv>>},
    {"mwsfcre_IsPlayAudio", 0x343A98u, &leafEntry<&f343A98<kamite::native::RealEnv>>, &g_held<&f343A98<kamite::native::RealEnv>>},
    {"mwsfcre_SetupInnerPicUsrBuf", 0x343AD0u, &leafEntry<&f343AD0<kamite::native::RealEnv>>, &g_held<&f343AD0<kamite::native::RealEnv>>},
    {"mwsfcre_AttachPicUsrBuf", 0x343AE8u, &callEntry<&f343AE8<kamite::native::RealEnv>>, &g_held<&f343AE8<kamite::native::RealEnv>>},
    {"MWSFCRE_DestroySfd", 0x343BD0u, &callEntry<&f343BD0<kamite::native::RealEnv>>, &g_held<&f343BD0<kamite::native::RealEnv>>},
    {"MWSFCRE_SetCondSfd", 0x343C18u, &callEntry<&f343C18<kamite::native::RealEnv>>, &g_held<&f343C18<kamite::native::RealEnv>>},
    {"MWSFCRE_ResetSfdHn", 0x343D68u, &callEntry<&f343D68<kamite::native::RealEnv>>, &g_held<&f343D68<kamite::native::RealEnv>>},
    {"mwsfcre_CreateSj", 0x343E00u, &leafEntry<&f343E00<kamite::native::RealEnv>>, &g_held<&f343E00<kamite::native::RealEnv>>},
    {"mwsfcre_IsOkUsrMalloc", 0x3441D0u, &callEntry<&f3441D0<kamite::native::RealEnv>>, &g_held<&f3441D0<kamite::native::RealEnv>>},
    {"mwsfcre_InitMemMng", 0x344220u, &loopEntry<&f344220<kamite::native::RealEnv>>, &g_held<&f344220<kamite::native::RealEnv>>},
    {"func_00344278", 0x344278u, &callEntry<&f344278<kamite::native::RealEnv>>, &g_held<&f344278<kamite::native::RealEnv>>},
    {"mwsfcre_MallocCompoWork", 0x344300u, &callEntry<&f344300<kamite::native::RealEnv>>, &g_held<&f344300<kamite::native::RealEnv>>},
    {"mwPlySetMallocFn", 0x344520u, &callEntry<&f344520<kamite::native::RealEnv>>, &g_held<&f344520<kamite::native::RealEnv>>},
    {"func_00344568", 0x344568u, &callEntry<&f344568<kamite::native::RealEnv>>, &g_held<&f344568<kamite::native::RealEnv>>},
    {"mwsfcre_OrgMalloc", 0x344610u, &leafEntry<&f344610<kamite::native::RealEnv>>, &g_held<&f344610<kamite::native::RealEnv>>},
    {"mwsfcre_UsrMalloc", 0x344648u, &callEntry<&f344648<kamite::native::RealEnv>>, &g_held<&f344648<kamite::native::RealEnv>>},
    {"MWSFD_Free", 0x344680u, &callEntry<&f344680<kamite::native::RealEnv>>, &g_held<&f344680<kamite::native::RealEnv>>},
    {"func_003446D0", 0x3446D0u, &leafEntry<&f3446D0<kamite::native::RealEnv>>, &g_held<&f3446D0<kamite::native::RealEnv>>},
    {"mwsfcre_UsrFree", 0x3446D8u, &callEntry<&f3446D8<kamite::native::RealEnv>>, &g_held<&f3446D8<kamite::native::RealEnv>>},
    {"mwsfcre_AllFree", 0x344710u, &callEntry<&f344710<kamite::native::RealEnv>>, &g_held<&f344710<kamite::native::RealEnv>>},
    {"mwsfcre_IncMallocCnt", 0x344770u, &leafEntry<&f344770<kamite::native::RealEnv>>, &g_held<&f344770<kamite::native::RealEnv>>},
    {"mwsfcre_DecMallocCnt", 0x344780u, &leafEntry<&f344780<kamite::native::RealEnv>>, &g_held<&f344780<kamite::native::RealEnv>>},
    {"func_00344790", 0x344790u, &leafEntry<&f344790<kamite::native::RealEnv>>, &g_held<&f344790<kamite::native::RealEnv>>},
    {"func_003447A8", 0x3447A8u, &callEntry<&f3447A8<kamite::native::RealEnv>>, &g_held<&f3447A8<kamite::native::RealEnv>>},
    {"mwsffrm_SetFrmApi", 0x3448B0u, &leafEntry<&f3448B0<kamite::native::RealEnv>>, &g_held<&f3448B0<kamite::native::RealEnv>>},
    {"mwsffrm_CheckAinf", 0x3448F8u, &callEntry<&f3448F8<kamite::native::RealEnv>>, &g_held<&f3448F8<kamite::native::RealEnv>>},
    {"mwsffrm_SetPicUsrInf", 0x344B28u, &callEntry<&f344B28<kamite::native::RealEnv>>, &g_held<&f344B28<kamite::native::RealEnv>>},
    {"mwsffrm_CalcFrmCnt", 0x344BC0u, &leafEntry<&f344BC0<kamite::native::RealEnv>>, &g_held<&f344BC0<kamite::native::RealEnv>>},
    {"mwl_convBufFmtFromSFD", 0x344BF0u, &leafEntry<&f344BF0<kamite::native::RealEnv>>, &g_held<&f344BF0<kamite::native::RealEnv>>},
    {"mwl_convPtypeFromSFD", 0x344C30u, &callEntry<&f344C30<kamite::native::RealEnv>>, &g_held<&f344C30<kamite::native::RealEnv>>},
    {"func_00344C98", 0x344C98u, &callEntry<&f344C98<kamite::native::RealEnv>>, &g_held<&f344C98<kamite::native::RealEnv>>},
    {"mwsffrm_SaveFrmDetail", 0x344D50u, &leafEntry<&f344D50<kamite::native::RealEnv>>, &g_held<&f344D50<kamite::native::RealEnv>>},
    {"mwsffrm_SetSudDatInf", 0x344D98u, &callEntry<&f344D98<kamite::native::RealEnv>>, &g_held<&f344D98<kamite::native::RealEnv>>},
    {"mwPlyCalcYccPlane", 0x344E18u, &callEntry<&f344E18<kamite::native::RealEnv>>, &g_held<&f344E18<kamite::native::RealEnv>>},
    {"mwl_convYccPlaneFromSFD", 0x344E58u, &leafEntry<&f344E58<kamite::native::RealEnv>>, &g_held<&f344E58<kamite::native::RealEnv>>},
    {"mwPlyRelFrm", 0x344E88u, &callEntry<&f344E88<kamite::native::RealEnv>>, &g_held<&f344E88<kamite::native::RealEnv>>},
    {"Forward345250_344F18", 0x344F18u, &leafEntry<&f344F18<kamite::native::RealEnv>>, &g_held<&f344F18<kamite::native::RealEnv>>},
    {"func_00344F30", 0x344F30u, &callEntry<&f344F30<kamite::native::RealEnv>>, &g_held<&f344F30<kamite::native::RealEnv>>},
    {"mwsffrm_AnalyFxType", 0x344F68u, &callEntry<&f344F68<kamite::native::RealEnv>>, &g_held<&f344F68<kamite::native::RealEnv>>},
    {"Obj0000_Init_Fields_B4_B8_BC_Entries", 0x344FD8u, &loopEntry<&f344FD8<kamite::native::RealEnv>>, &g_held<&f344FD8<kamite::native::RealEnv>>},
    {"func_00345090", 0x345090u, &callEntry<&f345090<kamite::native::RealEnv>>, &g_held<&f345090<kamite::native::RealEnv>>},
    {"mwsffrm_AnalyColAdj", 0x3451D8u, &callEntry<&f3451D8<kamite::native::RealEnv>>, &g_held<&f3451D8<kamite::native::RealEnv>>},
    {"MWSFD_GetTotalFrmNum", 0x345250u, &leafEntry<&f345250<kamite::native::RealEnv>>, &g_held<&f345250<kamite::native::RealEnv>>},
    {"GetD003EC7E0_3452B0", 0x3452B0u, &leafEntry<&f3452B0<kamite::native::RealEnv>>, &g_held<&f3452B0<kamite::native::RealEnv>>},
    {"Forward348BE0_3452C0", 0x3452C0u, &leafEntry<&f3452C0<kamite::native::RealEnv>>, &g_held<&f3452C0<kamite::native::RealEnv>>},
    {"mwPlyInitSfdFx", 0x3452D8u, &callEntry<&f3452D8<kamite::native::RealEnv>>, &g_held<&f3452D8<kamite::native::RealEnv>>},
    {"mwsflib_SetSvrFunc", 0x345490u, &callEntry<&f345490<kamite::native::RealEnv>>, &g_held<&f345490<kamite::native::RealEnv>>},
    {"mwsflib_InitLibWork", 0x3454F0u, &callEntry<&f3454F0<kamite::native::RealEnv>>, &g_held<&f3454F0<kamite::native::RealEnv>>},
    {"MWSFD_GetUsePicUsr", 0x345598u, &callEntry<&f345598<kamite::native::RealEnv>>, &g_held<&f345598<kamite::native::RealEnv>>},
    {"MWSFD_GetPauseBdr", 0x3455B8u, &callEntry<&f3455B8<kamite::native::RealEnv>>, &g_held<&f3455B8<kamite::native::RealEnv>>},
    {"MWSFLIB_SetErrCode", 0x345750u, &callEntry<&f345750<kamite::native::RealEnv>>, &g_held<&f345750<kamite::native::RealEnv>>},
    {"mwPlySfdInit", 0x345780u, &callEntry<&f345780<kamite::native::RealEnv>>, &g_held<&f345780<kamite::native::RealEnv>>},
    {"func_00345828", 0x345828u, &callEntry<&f345828<kamite::native::RealEnv>>, &g_held<&f345828<kamite::native::RealEnv>>},
    {"func_00345AF8", 0x345AF8u, &callEntry<&f345AF8<kamite::native::RealEnv>>, &g_held<&f345AF8<kamite::native::RealEnv>>},
    {"func_00345B38", 0x345B38u, &callEntry<&f345B38<kamite::native::RealEnv>>, &g_held<&f345B38<kamite::native::RealEnv>>},
    {"func_00345B88", 0x345B88u, &callEntry<&f345B88<kamite::native::RealEnv>>, &g_held<&f345B88<kamite::native::RealEnv>>},
    {"mw_sfd_start_ex", 0x345BE0u, &callEntry<&f345BE0<kamite::native::RealEnv>>, &g_held<&f345BE0<kamite::native::RealEnv>>},
    {"func_00345D10", 0x345D10u, &leafEntry<&f345D10<kamite::native::RealEnv>>, &g_held<&f345D10<kamite::native::RealEnv>>},
    {"Forward345D58_345D40", 0x345D40u, &leafEntry<&f345D40<kamite::native::RealEnv>>, &g_held<&f345D40<kamite::native::RealEnv>>},
    {"mwply_StartSj", 0x345D58u, &callEntry<&f345D58<kamite::native::RealEnv>>, &g_held<&f345D58<kamite::native::RealEnv>>},
    {"func_00345DF0", 0x345DF0u, &callEntry<&f345DF0<kamite::native::RealEnv>>, &g_held<&f345DF0<kamite::native::RealEnv>>},
    {"Forward345EE0_345EC8", 0x345EC8u, &leafEntry<&f345EC8<kamite::native::RealEnv>>, &g_held<&f345EC8<kamite::native::RealEnv>>},
    {"func_00345EE0", 0x345EE0u, &callEntry<&f345EE0<kamite::native::RealEnv>>, &g_held<&f345EE0<kamite::native::RealEnv>>},
    {"mwPlyStartAfs", 0x346078u, &callEntry<&f346078<kamite::native::RealEnv>>, &g_held<&f346078<kamite::native::RealEnv>>},
    {"mwPlyChkSupply", 0x346158u, &callEntry<&f346158<kamite::native::RealEnv>>, &g_held<&f346158<kamite::native::RealEnv>>},
    {"MWSFPLY_RecordFname", 0x3461B0u, &callEntry<&f3461B0<kamite::native::RealEnv>>, &g_held<&f3461B0<kamite::native::RealEnv>>},
    {"MWSFPLY_ReqStartAfs", 0x346228u, &callEntry<&f346228<kamite::native::RealEnv>>, &g_held<&f346228<kamite::native::RealEnv>>},
    {"Forward346450_3462A8", 0x3462A8u, &leafEntry<&f3462A8<kamite::native::RealEnv>>, &g_held<&f3462A8<kamite::native::RealEnv>>},
    {"Forward346450_3462C0", 0x3462C0u, &leafEntry<&f3462C0<kamite::native::RealEnv>>, &g_held<&f3462C0<kamite::native::RealEnv>>},
    {"MWRSC_SaveRsc", 0x3462D8u, &callEntry<&f3462D8<kamite::native::RealEnv>>, &g_held<&f3462D8<kamite::native::RealEnv>>},
    {"MWRSC_RestoreRsc", 0x346368u, &callEntry<&f346368<kamite::native::RealEnv>>, &g_held<&f346368<kamite::native::RealEnv>>},
    {"GetD003EE078_3463F8", 0x3463F8u, &leafEntry<&f3463F8<kamite::native::RealEnv>>, &g_held<&f3463F8<kamite::native::RealEnv>>},
    {"MWSFD_ExecSetSprCbFn", 0x346410u, &callEntry<&f346410<kamite::native::RealEnv>>, &g_held<&f346410<kamite::native::RealEnv>>},
    {"mwsfrsc_InitVal", 0x346450u, &leafEntry<&f346450<kamite::native::RealEnv>>, &g_held<&f346450<kamite::native::RealEnv>>},
    {"SprMem_save", 0x346498u, &callEntry<&f346498<kamite::native::RealEnv>>, &g_held<&f346498<kamite::native::RealEnv>>},
    {"MWSPR_SaveSprByCpu", 0x3464D8u, &callEntry<&f3464D8<kamite::native::RealEnv>>, &g_held<&f3464D8<kamite::native::RealEnv>>},
    {"MWSPR_SaveSprByDma", 0x346510u, &callEntry<&f346510<kamite::native::RealEnv>>, &g_held<&f346510<kamite::native::RealEnv>>},
    {"SprMem_restore", 0x346578u, &callEntry<&f346578<kamite::native::RealEnv>>, &g_held<&f346578<kamite::native::RealEnv>>},
    {"MWSPR_RestoreSprByCpu", 0x3465B8u, &callEntry<&f3465B8<kamite::native::RealEnv>>, &g_held<&f3465B8<kamite::native::RealEnv>>},
    {"MWSPR_RestoreSprByDma", 0x3465E8u, &callEntry<&f3465E8<kamite::native::RealEnv>>, &g_held<&f3465E8<kamite::native::RealEnv>>},
    {"MWDMA_WaitEnd", 0x346660u, &callEntry<&f346660<kamite::native::RealEnv>>, &g_held<&f346660<kamite::native::RealEnv>>},
    {"Forward325F20_3466A8", 0x3466A8u, &leafEntry<&f3466A8<kamite::native::RealEnv>>, &g_held<&f3466A8<kamite::native::RealEnv>>},
    {"Forward3462D8_3466C0", 0x3466C0u, &leafEntry<&f3466C0<kamite::native::RealEnv>>, &g_held<&f3466C0<kamite::native::RealEnv>>},
    {"Forward346368_3466D8", 0x3466D8u, &leafEntry<&f3466D8<kamite::native::RealEnv>>, &g_held<&f3466D8<kamite::native::RealEnv>>},
    {"func_003466F0", 0x3466F0u, &leafEntry<&f3466F0<kamite::native::RealEnv>>, &g_held<&f3466F0<kamite::native::RealEnv>>},
    {"mwPlyGetSfdHn", 0x3466F8u, &callEntry<&f3466F8<kamite::native::RealEnv>>, &g_held<&f3466F8<kamite::native::RealEnv>>},
    {"Obj0000_Call_00359EC0_Field_3C", 0x346798u, &leafEntry<&f346798<kamite::native::RealEnv>>, &g_held<&f346798<kamite::native::RealEnv>>},
    {"Obj0000_Call_0035A128_Field_3C", 0x3467C0u, &leafEntry<&f3467C0<kamite::native::RealEnv>>, &g_held<&f3467C0<kamite::native::RealEnv>>},
    {"MWSFD_SetFlowLimit", 0x3467E8u, &callEntry<&f3467E8<kamite::native::RealEnv>>, &g_held<&f3467E8<kamite::native::RealEnv>>},
    {"GetField0OrZero_346828", 0x346828u, &leafEntry<&f346828<kamite::native::RealEnv>>, &g_held<&f346828<kamite::native::RealEnv>>},
    {"mwPlyGetStat", 0x346848u, &callEntry<&f346848<kamite::native::RealEnv>>, &g_held<&f346848<kamite::native::RealEnv>>},
    {"func_003468B8", 0x3468B8u, &callEntry<&f3468B8<kamite::native::RealEnv>>, &g_held<&f3468B8<kamite::native::RealEnv>>},
    {"mwPlyGetInputSj", 0x346AE8u, &callEntry<&f346AE8<kamite::native::RealEnv>>, &g_held<&f346AE8<kamite::native::RealEnv>>},
    {"mwPlySetTimerCh", 0x346B78u, &leafEntry<&f346B78<kamite::native::RealEnv>>, &g_held<&f346B78<kamite::native::RealEnv>>},
    {"MWSFSFX_Init", 0x346BB8u, &callEntry<&f346BB8<kamite::native::RealEnv>>, &g_held<&f346BB8<kamite::native::RealEnv>>},
    {"Forward348BE0_346BE0", 0x346BE0u, &leafEntry<&f346BE0<kamite::native::RealEnv>>, &g_held<&f346BE0<kamite::native::RealEnv>>},
    {"Forward35F900_346BF8", 0x346BF8u, &leafEntry<&f346BF8<kamite::native::RealEnv>>, &g_held<&f346BF8<kamite::native::RealEnv>>},
    {"func_00346C10", 0x346C10u, &leafEntry<&f346C10<kamite::native::RealEnv>>, &g_held<&f346C10<kamite::native::RealEnv>>},
    {"Forward35F970_346C18", 0x346C18u, &leafEntry<&f346C18<kamite::native::RealEnv>>, &g_held<&f346C18<kamite::native::RealEnv>>},
    {"Forward35FB88_346C30", 0x346C30u, &leafEntry<&f346C30<kamite::native::RealEnv>>, &g_held<&f346C30<kamite::native::RealEnv>>},
    {"func_00346C48", 0x346C48u, &leafEntry<&f346C48<kamite::native::RealEnv>>, &g_held<&f346C48<kamite::native::RealEnv>>},
    {"MWSFSFX_CnvFrmInfToSfx", 0x346C58u, &callEntry<&f346C58<kamite::native::RealEnv>>, &g_held<&f346C58<kamite::native::RealEnv>>},
    {"mwsfsfx_DecideCompoMode", 0x346D08u, &callEntry<&f346D08<kamite::native::RealEnv>>, &g_held<&f346D08<kamite::native::RealEnv>>},
    {"MWSFD_IsColAdjFrame", 0x346D80u, &callEntry<&f346D80<kamite::native::RealEnv>>, &g_held<&f346D80<kamite::native::RealEnv>>},
    {"MWSFD_IsColAdjFile", 0x346DD0u, &leafEntry<&f346DD0<kamite::native::RealEnv>>, &g_held<&f346DD0<kamite::native::RealEnv>>},
    {"MWSFD_GetFxType", 0x346E20u, &leafEntry<&f346E20<kamite::native::RealEnv>>, &g_held<&f346E20<kamite::native::RealEnv>>},
    {"mwsfsfx_CnvFrmFmtTypeToSfx", 0x346E70u, &callEntry<&f346E70<kamite::native::RealEnv>>, &g_held<&f346E70<kamite::native::RealEnv>>},
    {"mwsfsfx_SetYcc420plnInfToSfx", 0x346ED0u, &callEntry<&f346ED0<kamite::native::RealEnv>>, &g_held<&f346ED0<kamite::native::RealEnv>>},
    {"func_00346FA0", 0x346FA0u, &leafEntry<&f346FA0<kamite::native::RealEnv>>, &g_held<&f346FA0<kamite::native::RealEnv>>},
    {"func_00346FB0", 0x346FB0u, &leafEntry<&f346FB0<kamite::native::RealEnv>>, &g_held<&f346FB0<kamite::native::RealEnv>>},
    {"mwsfsfx_SetSfxInfTag", 0x346FC0u, &callEntry<&f346FC0<kamite::native::RealEnv>>, &g_held<&f346FC0<kamite::native::RealEnv>>},
    {"mwsfsfx_SetFrmDetail", 0x347008u, &callEntry<&f347008<kamite::native::RealEnv>>, &g_held<&f347008<kamite::native::RealEnv>>},
    {"func_00347080", 0x347080u, &callEntry<&f347080<kamite::native::RealEnv>>, &g_held<&f347080<kamite::native::RealEnv>>},
    {"func_003470F0", 0x3470F0u, &callEntry<&f3470F0<kamite::native::RealEnv>>, &g_held<&f3470F0<kamite::native::RealEnv>>},
    {"func_00347160", 0x347160u, &callEntry<&f347160<kamite::native::RealEnv>>, &g_held<&f347160<kamite::native::RealEnv>>},
    {"MWSFSFX_SetCompoMode", 0x3471B8u, &callEntry<&f3471B8<kamite::native::RealEnv>>, &g_held<&f3471B8<kamite::native::RealEnv>>},
    {"Forward347218_3471F0", 0x3471F0u, &leafEntry<&f3471F0<kamite::native::RealEnv>>, &g_held<&f3471F0<kamite::native::RealEnv>>},
    {"MWSFSFX_SetOutBufSize", 0x347218u, &callEntry<&f347218<kamite::native::RealEnv>>, &g_held<&f347218<kamite::native::RealEnv>>},
    {"func_003472D8", 0x3472D8u, &leafEntry<&f3472D8<kamite::native::RealEnv>>, &g_held<&f3472D8<kamite::native::RealEnv>>},
    {"MWSFTAG_IsUseAinfSj", 0x3472E8u, &leafEntry<&f3472E8<kamite::native::RealEnv>>, &g_held<&f3472E8<kamite::native::RealEnv>>},
    {"MWSFTAG_CreateAinfSj", 0x347310u, &callEntry<&f347310<kamite::native::RealEnv>>, &g_held<&f347310<kamite::native::RealEnv>>},
    {"MWSFTAG_DestroyAinfSj", 0x347370u, &callEntry<&f347370<kamite::native::RealEnv>>, &g_held<&f347370<kamite::native::RealEnv>>},
    {"MWSFTAG_SetAinfSj", 0x3473A0u, &callEntry<&f3473A0<kamite::native::RealEnv>>, &g_held<&f3473A0<kamite::native::RealEnv>>},
    {"MWSFTAG_InitTagInf", 0x347400u, &leafEntry<&f347400<kamite::native::RealEnv>>, &g_held<&f347400<kamite::native::RealEnv>>},
    {"MWSFTAG_ResetAinfSj", 0x347420u, &callEntry<&f347420<kamite::native::RealEnv>>, &g_held<&f347420<kamite::native::RealEnv>>},
    {"MWSFTAG_UpdateTagInf", 0x347450u, &callEntry<&f347450<kamite::native::RealEnv>>, &g_held<&f347450<kamite::native::RealEnv>>},
    {"mwsftag_GetAinfFromSj", 0x347498u, &callEntry<&f347498<kamite::native::RealEnv>>, &g_held<&f347498<kamite::native::RealEnv>>},
    {"mwsftag_GetSFXinfFromAinf", 0x3475F0u, &callEntry<&f3475F0<kamite::native::RealEnv>>, &g_held<&f3475F0<kamite::native::RealEnv>>},
    {"MWSFTAG_ClearUsrSj", 0x347698u, &callEntry<&f347698<kamite::native::RealEnv>>, &g_held<&f347698<kamite::native::RealEnv>>},
    {"mwPlyFxSetLumiPrm", 0x347700u, &callEntry<&f347700<kamite::native::RealEnv>>, &g_held<&f347700<kamite::native::RealEnv>>},
    {"mwPlyEntryFname", 0x3477A8u, &callEntry<&f3477A8<kamite::native::RealEnv>>, &g_held<&f3477A8<kamite::native::RealEnv>>},
    {"mwPlyStartSeamless", 0x347868u, &callEntry<&f347868<kamite::native::RealEnv>>, &g_held<&f347868<kamite::native::RealEnv>>},
    {"mwPlySetSeamlessLp", 0x347908u, &callEntry<&f347908<kamite::native::RealEnv>>, &g_held<&f347908<kamite::native::RealEnv>>},
    {"mwPlyStartFnameLp", 0x347968u, &callEntry<&f347968<kamite::native::RealEnv>>, &g_held<&f347968<kamite::native::RealEnv>>},
    {"mwPlyReleaseLp", 0x347A40u, &callEntry<&f347A40<kamite::native::RealEnv>>, &g_held<&f347A40<kamite::native::RealEnv>>},
    {"mwPlyReleaseSeamless", 0x347AA8u, &callEntry<&f347AA8<kamite::native::RealEnv>>, &g_held<&f347AA8<kamite::native::RealEnv>>},
    {"mwPlyStartAfsLp", 0x347BC0u, &callEntry<&f347BC0<kamite::native::RealEnv>>, &g_held<&f347BC0<kamite::native::RealEnv>>},
    {"MwsfdHn_forwardStmRequest", 0x347C80u, &callEntry<&f347C80<kamite::native::RealEnv>>, &g_held<&f347C80<kamite::native::RealEnv>>},
    {"mwPlyStartFnameRangeLp", 0x347D08u, &callEntry<&f347D08<kamite::native::RealEnv>>, &g_held<&f347D08<kamite::native::RealEnv>>},
    {"MWSFLSC_IsFsStatErr", 0x347DF8u, &callEntry<&f347DF8<kamite::native::RealEnv>>, &g_held<&f347DF8<kamite::native::RealEnv>>},
    {"MWSFLSC_SetFlowLimit", 0x347E20u, &leafEntry<&f347E20<kamite::native::RealEnv>>, &g_held<&f347E20<kamite::native::RealEnv>>},
    {"mwPlyExecInfiniteLoopHandle", 0x347F20u, &callEntry<&f347F20<kamite::native::RealEnv>>, &g_held<&f347F20<kamite::native::RealEnv>>},
    {"RestartSingleLoop", 0x347FE0u, &callEntry<&f347FE0<kamite::native::RealEnv>>, &g_held<&f347FE0<kamite::native::RealEnv>>},
    {"func_00348098", 0x348098u, &callEntry<&f348098<kamite::native::RealEnv>>, &g_held<&f348098<kamite::native::RealEnv>>},
    {"CheckReleasLpTiming", 0x348158u, &callEntry<&f348158<kamite::native::RealEnv>>, &g_held<&f348158<kamite::native::RealEnv>>},
    {"func_003481D8", 0x3481D8u, &callEntry<&f3481D8<kamite::native::RealEnv>>, &g_held<&f3481D8<kamite::native::RealEnv>>},
    {"func_00348210", 0x348210u, &leafEntry<&f348210<kamite::native::RealEnv>>, &g_held<&f348210<kamite::native::RealEnv>>},
    {"MWSST_Create", 0x348670u, &callEntry<&f348670<kamite::native::RealEnv>>, &g_held<&f348670<kamite::native::RealEnv>>},
    {"MWSST_Reset", 0x3487C0u, &callEntry<&f3487C0<kamite::native::RealEnv>>, &g_held<&f3487C0<kamite::native::RealEnv>>},
    {"MWSST_Destroy", 0x348870u, &callEntry<&f348870<kamite::native::RealEnv>>, &g_held<&f348870<kamite::native::RealEnv>>},
    {"Obj0000_Get_Ptr_D_003EE088_Scaled_8_348920", 0x348920u, &leafEntry<&f348920<kamite::native::RealEnv>>, &g_held<&f348920<kamite::native::RealEnv>>},
    {"func_00348938", 0x348938u, &leafEntry<&f348938<kamite::native::RealEnv>>, &g_held<&f348938<kamite::native::RealEnv>>},
    {"MWSST_SetIfTbl", 0x348950u, &leafEntry<&f348950<kamite::native::RealEnv>>, &g_held<&f348950<kamite::native::RealEnv>>},
    {"MWSST_IsEnable", 0x348968u, &callEntry<&f348968<kamite::native::RealEnv>>, &g_held<&f348968<kamite::native::RealEnv>>},
    {"MWSFSVM_Init", 0x3489B0u, &callEntry<&f3489B0<kamite::native::RealEnv>>, &g_held<&f3489B0<kamite::native::RealEnv>>},
    {"Forward33BEC0_3489F0", 0x3489F0u, &leafEntry<&f3489F0<kamite::native::RealEnv>>, &g_held<&f3489F0<kamite::native::RealEnv>>},
    {"MWSFSVM_EntryIdVfunc", 0x348A08u, &callEntry<&f348A08<kamite::native::RealEnv>>, &g_held<&f348A08<kamite::native::RealEnv>>},
    {"Forward33B938_348A50", 0x348A50u, &leafEntry<&f348A50<kamite::native::RealEnv>>, &g_held<&f348A50<kamite::native::RealEnv>>},
    {"MWSFSVM_EntryIdleFunc", 0x348A70u, &callEntry<&f348A70<kamite::native::RealEnv>>, &g_held<&f348A70<kamite::native::RealEnv>>},
    {"Forward33B938_348AA8", 0x348AA8u, &leafEntry<&f348AA8<kamite::native::RealEnv>>, &g_held<&f348AA8<kamite::native::RealEnv>>},
    {"MWSFSVM_EntryMainFunc", 0x348AC8u, &callEntry<&f348AC8<kamite::native::RealEnv>>, &g_held<&f348AC8<kamite::native::RealEnv>>},
    {"MWSFSVM_DeleteIdleFunc", 0x348B00u, &leafEntry<&f348B00<kamite::native::RealEnv>>, &g_held<&f348B00<kamite::native::RealEnv>>},
    {"MWSFSVM_EntryWaitVsyncFunc", 0x348B20u, &callEntry<&f348B20<kamite::native::RealEnv>>, &g_held<&f348B20<kamite::native::RealEnv>>},
    {"MWSFSVM_DeleteWaitVsyncFunc", 0x348B50u, &callEntry<&f348B50<kamite::native::RealEnv>>, &g_held<&f348B50<kamite::native::RealEnv>>},
    {"Forward3466C0_348B78", 0x348B78u, &leafEntry<&f348B78<kamite::native::RealEnv>>, &g_held<&f348B78<kamite::native::RealEnv>>},
    {"Forward3466D8_348B90", 0x348B90u, &leafEntry<&f348B90<kamite::native::RealEnv>>, &g_held<&f348B90<kamite::native::RealEnv>>},
    {"Forward33BF18_348BC8", 0x348BC8u, &leafEntry<&f348BC8<kamite::native::RealEnv>>, &g_held<&f348BC8<kamite::native::RealEnv>>},
    {"Forward33BBD8_348C78", 0x348C78u, &leafEntry<&f348C78<kamite::native::RealEnv>>, &g_held<&f348C78<kamite::native::RealEnv>>},
    {"Forward33B790_348C98", 0x348C98u, &leafEntry<&f348C98<kamite::native::RealEnv>>, &g_held<&f348C98<kamite::native::RealEnv>>},
    {"MWSFSVR_CheckForceSvrBdr", 0x348CB8u, &leafEntry<&f348CB8<kamite::native::RealEnv>>, &g_held<&f348CB8<kamite::native::RealEnv>>},
    {"mwlSfdExecDecSvrPrep", 0x348D58u, &callEntry<&f348D58<kamite::native::RealEnv>>, &g_held<&f348D58<kamite::native::RealEnv>>},
    {"mwsfsvr_StartPlayback", 0x348DD8u, &leafEntry<&f348DD8<kamite::native::RealEnv>>, &g_held<&f348DD8<kamite::native::RealEnv>>},
    {"mwsfsvr_StartSfd", 0x348F68u, &callEntry<&f348F68<kamite::native::RealEnv>>, &g_held<&f348F68<kamite::native::RealEnv>>},
    {"mwsfsvr_StartStream", 0x348FF0u, &callEntry<&f348FF0<kamite::native::RealEnv>>, &g_held<&f348FF0<kamite::native::RealEnv>>},
    {"func_003490B0", 0x3490B0u, &callEntry<&f3490B0<kamite::native::RealEnv>>, &g_held<&f3490B0<kamite::native::RealEnv>>},
    {"mwSfdExecDecSvrHndl", 0x349158u, &callEntry<&f349158<kamite::native::RealEnv>>, &g_held<&f349158<kamite::native::RealEnv>>},
    {"mwsfd_CheckFsErr", 0x3491D0u, &callEntry<&f3491D0<kamite::native::RealEnv>>, &g_held<&f3491D0<kamite::native::RealEnv>>},
    {"Forward349308_349238", 0x349238u, &leafEntry<&f349238<kamite::native::RealEnv>>, &g_held<&f349238<kamite::native::RealEnv>>},
    {"MWSFSVR_MainThrdProc", 0x349250u, &callEntry<&f349250<kamite::native::RealEnv>>, &g_held<&f349250<kamite::native::RealEnv>>},
    {"func_003492A0", 0x3492A0u, &callEntry<&f3492A0<kamite::native::RealEnv>>, &g_held<&f3492A0<kamite::native::RealEnv>>},
    {"MWSFSVR_GetDecSvrFromIprm", 0x3492E8u, &callEntry<&f3492E8<kamite::native::RealEnv>>, &g_held<&f3492E8<kamite::native::RealEnv>>},
    {"func_00349308", 0x349308u, &callEntry<&f349308<kamite::native::RealEnv>>, &g_held<&f349308<kamite::native::RealEnv>>},
    {"MwsfdSvr_leaveServer", 0x349328u, &callEntry<&f349328<kamite::native::RealEnv>>, &g_held<&f349328<kamite::native::RealEnv>>},
    {"mwsfd_ExecSvrHndl", 0x349630u, &callEntry<&f349630<kamite::native::RealEnv>>, &g_held<&f349630<kamite::native::RealEnv>>},
    {"MWSFSVR_SetMwsfdSvrFlg", 0x3496F0u, &callEntry<&f3496F0<kamite::native::RealEnv>>, &g_held<&f3496F0<kamite::native::RealEnv>>},
    {"func_00349718", 0x349718u, &leafEntry<&f349718<kamite::native::RealEnv>>, &g_held<&f349718<kamite::native::RealEnv>>},
    {"func_00349720", 0x349720u, &leafEntry<&f349720<kamite::native::RealEnv>>, &g_held<&f349720<kamite::native::RealEnv>>},
    {"func_00349728", 0x349728u, &leafEntry<&f349728<kamite::native::RealEnv>>, &g_held<&f349728<kamite::native::RealEnv>>},
    {"MWSFD_SetReqSvrBdrHn", 0x349738u, &callEntry<&f349738<kamite::native::RealEnv>>, &g_held<&f349738<kamite::native::RealEnv>>},
    {"MWSFD_GetReqSvrBdrLib", 0x349778u, &callEntry<&f349778<kamite::native::RealEnv>>, &g_held<&f349778<kamite::native::RealEnv>>},
    {"mwlSfdSleepDecSvr", 0x3497A0u, &callEntry<&f3497A0<kamite::native::RealEnv>>, &g_held<&f3497A0<kamite::native::RealEnv>>},
    {"MWSFD_SetProhibitServer", 0x3497F8u, &callEntry<&f3497F8<kamite::native::RealEnv>>, &g_held<&f3497F8<kamite::native::RealEnv>>},
    {"MWSFD_GetProhibitServer", 0x349820u, &callEntry<&f349820<kamite::native::RealEnv>>, &g_held<&f349820<kamite::native::RealEnv>>},
    {"func_003498E8", 0x3498E8u, &callEntry<&f3498E8<kamite::native::RealEnv>>, &g_held<&f3498E8<kamite::native::RealEnv>>},
    {"Forward349988_349960", 0x349960u, &leafEntry<&f349960<kamite::native::RealEnv>>, &g_held<&f349960<kamite::native::RealEnv>>},
    {"func_00349988", 0x349988u, &callEntry<&f349988<kamite::native::RealEnv>>, &g_held<&f349988<kamite::native::RealEnv>>},
    {"func_00349A30", 0x349A30u, &leafEntry<&f349A30<kamite::native::RealEnv>>, &g_held<&f349A30<kamite::native::RealEnv>>},
    {"func_00349A38", 0x349A38u, &leafEntry<&f349A38<kamite::native::RealEnv>>, &g_held<&f349A38<kamite::native::RealEnv>>},
    {"MWSTM_IsFsStatErr", 0x349A40u, &callEntry<&f349A40<kamite::native::RealEnv>>, &g_held<&f349A40<kamite::native::RealEnv>>},
    {"eh_context_free", 0x349A68u, &leafEntry<&f349A68<kamite::native::RealEnv>>, &g_held<&f349A68<kamite::native::RealEnv>>},
    {"Forward327D00_349AA0", 0x349AA0u, &leafEntry<&f349AA0<kamite::native::RealEnv>>, &g_held<&f349AA0<kamite::native::RealEnv>>},
    {"Forward327D90_349AB8", 0x349AB8u, &leafEntry<&f349AB8<kamite::native::RealEnv>>, &g_held<&f349AB8<kamite::native::RealEnv>>},
    {"MWSTM_SetFileRange", 0x349AD0u, &callEntry<&f349AD0<kamite::native::RealEnv>>, &g_held<&f349AD0<kamite::native::RealEnv>>},
    {"Forward3281C8_349B48", 0x349B48u, &leafEntry<&f349B48<kamite::native::RealEnv>>, &g_held<&f349B48<kamite::native::RealEnv>>},
    {"func_00349B60", 0x349B60u, &callEntry<&f349B60<kamite::native::RealEnv>>, &g_held<&f349B60<kamite::native::RealEnv>>},
    {"Forward328098_349B88", 0x349B88u, &leafEntry<&f349B88<kamite::native::RealEnv>>, &g_held<&f349B88<kamite::native::RealEnv>>},
    {"func_00349BA8", 0x349BA8u, &leafEntry<&f349BA8<kamite::native::RealEnv>>, &g_held<&f349BA8<kamite::native::RealEnv>>},
    {"func_00349BC8", 0x349BC8u, &leafEntry<&f349BC8<kamite::native::RealEnv>>, &g_held<&f349BC8<kamite::native::RealEnv>>},
    {"func_00349BE8", 0x349BE8u, &leafEntry<&f349BE8<kamite::native::RealEnv>>, &g_held<&f349BE8<kamite::native::RealEnv>>},
    {"func_00349C08", 0x349C08u, &leafEntry<&f349C08<kamite::native::RealEnv>>, &g_held<&f349C08<kamite::native::RealEnv>>},
    {"SFADXT_SetSpeed", 0x349C28u, &callEntry<&f349C28<kamite::native::RealEnv>>, &g_held<&f349C28<kamite::native::RealEnv>>},
    {"SFD_SetAdxtPara", 0x349CE0u, &leafEntry<&f349CE0<kamite::native::RealEnv>>, &g_held<&f349CE0<kamite::native::RealEnv>>},
    {"SFADXT_Init", 0x349D38u, &callEntry<&f349D38<kamite::native::RealEnv>>, &g_held<&f349D38<kamite::native::RealEnv>>},
    {"SFADXT_Finish", 0x349D78u, &callEntry<&f349D78<kamite::native::RealEnv>>, &g_held<&f349D78<kamite::native::RealEnv>>},
    {"sfadxt_HeadDecCallBack", 0x349DA0u, &callEntry<&f349DA0<kamite::native::RealEnv>>, &g_held<&f349DA0<kamite::native::RealEnv>>},
    {"func_00349EE8", 0x349EE8u, &leafEntry<&f349EE8<kamite::native::RealEnv>>, &g_held<&f349EE8<kamite::native::RealEnv>>},
    {"sfadxt_SupplyData", 0x349EF0u, &callEntry<&f349EF0<kamite::native::RealEnv>>, &g_held<&f349EF0<kamite::native::RealEnv>>},
    {"sfadxt_GetFreeChunk", 0x349F80u, &callEntry<&f349F80<kamite::native::RealEnv>>, &g_held<&f349F80<kamite::native::RealEnv>>},
    {"sfadxt_PutDataChunk", 0x349FB0u, &callEntry<&f349FB0<kamite::native::RealEnv>>, &g_held<&f349FB0<kamite::native::RealEnv>>},
    {"sfadxt_CopyData", 0x34A038u, &callEntry<&f34A038<kamite::native::RealEnv>>, &g_held<&f34A038<kamite::native::RealEnv>>},
    {"sfadxt_AdjDiscard", 0x34A358u, &callEntry<&f34A358<kamite::native::RealEnv>>, &g_held<&f34A358<kamite::native::RealEnv>>},
    {"func_0034A3E0", 0x34A3E0u, &leafEntry<&f34A3E0<kamite::native::RealEnv>>, &g_held<&f34A3E0<kamite::native::RealEnv>>},
    {"func_0034A400", 0x34A400u, &callEntry<&f34A400<kamite::native::RealEnv>>, &g_held<&f34A400<kamite::native::RealEnv>>},
    {"sfadxt_ExcludeSilence", 0x34A5E0u, &callEntry<&f34A5E0<kamite::native::RealEnv>>, &g_held<&f34A5E0<kamite::native::RealEnv>>},
    {"sfadxt_GetNchSfreq", 0x34A6F8u, &callEntry<&f34A6F8<kamite::native::RealEnv>>, &g_held<&f34A6F8<kamite::native::RealEnv>>},
    {"sfadxt_ChkPrepFlg", 0x34A748u, &callEntry<&f34A748<kamite::native::RealEnv>>, &g_held<&f34A748<kamite::native::RealEnv>>},
    {"sfadxt_IsPrepEnd", 0x34A7F0u, &callEntry<&f34A7F0<kamite::native::RealEnv>>, &g_held<&f34A7F0<kamite::native::RealEnv>>},
    {"sfadxt_RingGetRead", 0x34A9B8u, &callEntry<&f34A9B8<kamite::native::RealEnv>>, &g_held<&f34A9B8<kamite::native::RealEnv>>},
    {"sfadxt_RingAddRead", 0x34AA00u, &callEntry<&f34AA00<kamite::native::RealEnv>>, &g_held<&f34AA00<kamite::native::RealEnv>>},
    {"sfadxt_UpdateFlowCnt", 0x34AA20u, &callEntry<&f34AA20<kamite::native::RealEnv>>, &g_held<&f34AA20<kamite::native::RealEnv>>},
    {"sfadxt_GetTermSrc", 0x34AAC8u, &leafEntry<&f34AAC8<kamite::native::RealEnv>>, &g_held<&f34AAC8<kamite::native::RealEnv>>},
    {"sfadxt_GetTermDst", 0x34AAE0u, &leafEntry<&f34AAE0<kamite::native::RealEnv>>, &g_held<&f34AAE0<kamite::native::RealEnv>>},
    {"sfadxt_SetTermDst", 0x34AAF8u, &leafEntry<&f34AAF8<kamite::native::RealEnv>>, &g_held<&f34AAF8<kamite::native::RealEnv>>},
    {"sfadxt_SetAdxtHd", 0x34AB18u, &callEntry<&f34AB18<kamite::native::RealEnv>>, &g_held<&f34AB18<kamite::native::RealEnv>>},
    {"sfadxt_IsEndDecinfo", 0x34ABD0u, &callEntry<&f34ABD0<kamite::native::RealEnv>>, &g_held<&f34ABD0<kamite::native::RealEnv>>},
    {"sfadxt_SetSvrFreq", 0x34ABF8u, &callEntry<&f34ABF8<kamite::native::RealEnv>>, &g_held<&f34ABF8<kamite::native::RealEnv>>},
    {"sfadxt_InitInf", 0x34ADB8u, &callEntry<&f34ADB8<kamite::native::RealEnv>>, &g_held<&f34ADB8<kamite::native::RealEnv>>},
    {"sfadxt_CreateEx", 0x34AF70u, &callEntry<&f34AF70<kamite::native::RealEnv>>, &g_held<&f34AF70<kamite::native::RealEnv>>},
    {"Obj0000_ReturnD_003EE2C0_34AFE0", 0x34AFE0u, &leafEntry<&f34AFE0<kamite::native::RealEnv>>, &g_held<&f34AFE0<kamite::native::RealEnv>>},
    {"sfadxt_SetTimeFn", 0x34AFF0u, &callEntry<&f34AFF0<kamite::native::RealEnv>>, &g_held<&f34AFF0<kamite::native::RealEnv>>},
    {"sfadxt_GetTime", 0x34B030u, &callEntry<&f34B030<kamite::native::RealEnv>>, &g_held<&f34B030<kamite::native::RealEnv>>},
    {"sfadxt_GetTimeTst", 0x34B0F0u, &callEntry<&f34B0F0<kamite::native::RealEnv>>, &g_held<&f34B0F0<kamite::native::RealEnv>>},
    {"SFADXT_Destroy", 0x34B198u, &callEntry<&f34B198<kamite::native::RealEnv>>, &g_held<&f34B198<kamite::native::RealEnv>>},
    {"func_0034B270", 0x34B270u, &callEntry<&f34B270<kamite::native::RealEnv>>, &g_held<&f34B270<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EE2C0_34B290", 0x34B290u, &leafEntry<&f34B290<kamite::native::RealEnv>>, &g_held<&f34B290<kamite::native::RealEnv>>},
    {"func_0034B2A0", 0x34B2A0u, &leafEntry<&f34B2A0<kamite::native::RealEnv>>, &g_held<&f34B2A0<kamite::native::RealEnv>>},
    {"SFADXT_Start", 0x34B2A8u, &callEntry<&f34B2A8<kamite::native::RealEnv>>, &g_held<&f34B2A8<kamite::native::RealEnv>>},
    {"SFADXT_Stop", 0x34B2C8u, &callEntry<&f34B2C8<kamite::native::RealEnv>>, &g_held<&f34B2C8<kamite::native::RealEnv>>},
    {"SFADXT_Pause", 0x34B2F0u, &callEntry<&f34B2F0<kamite::native::RealEnv>>, &g_held<&f34B2F0<kamite::native::RealEnv>>},
    {"sfadxt_WaitStart", 0x34B3E0u, &leafEntry<&f34B3E0<kamite::native::RealEnv>>, &g_held<&f34B3E0<kamite::native::RealEnv>>},
    {"sfadxt_WtPause", 0x34B478u, &callEntry<&f34B478<kamite::native::RealEnv>>, &g_held<&f34B478<kamite::native::RealEnv>>},
    {"sfadxt_GetTimeOneFrmAudio", 0x34B4B8u, &callEntry<&f34B4B8<kamite::native::RealEnv>>, &g_held<&f34B4B8<kamite::native::RealEnv>>},
    {"func_0034B508", 0x34B508u, &leafEntry<&f34B508<kamite::native::RealEnv>>, &g_held<&f34B508<kamite::native::RealEnv>>},
    {"func_0034B528", 0x34B528u, &leafEntry<&f34B528<kamite::native::RealEnv>>, &g_held<&f34B528<kamite::native::RealEnv>>},
    {"func_0034B548", 0x34B548u, &leafEntry<&f34B548<kamite::native::RealEnv>>, &g_held<&f34B548<kamite::native::RealEnv>>},
    {"func_0034B568", 0x34B568u, &leafEntry<&f34B568<kamite::native::RealEnv>>, &g_held<&f34B568<kamite::native::RealEnv>>},
    {"SFADXT_Seek", 0x34B588u, &callEntry<&f34B588<kamite::native::RealEnv>>, &g_held<&f34B588<kamite::native::RealEnv>>},
    {"sfadxt_GetHd", 0x34B618u, &leafEntry<&f34B618<kamite::native::RealEnv>>, &g_held<&f34B618<kamite::native::RealEnv>>},
    {"SFD_SetOutVol", 0x34B648u, &callEntry<&f34B648<kamite::native::RealEnv>>, &g_held<&f34B648<kamite::native::RealEnv>>},
    {"func_0034B728", 0x34B728u, &leafEntry<&f34B728<kamite::native::RealEnv>>, &g_held<&f34B728<kamite::native::RealEnv>>},
    {"func_0034B730", 0x34B730u, &leafEntry<&f34B730<kamite::native::RealEnv>>, &g_held<&f34B730<kamite::native::RealEnv>>},
    {"SFAOAP_ExecServer", 0x34B738u, &callEntry<&f34B738<kamite::native::RealEnv>>, &g_held<&f34B738<kamite::native::RealEnv>>},
    {"sfaoap_OutputServer", 0x34B778u, &callEntry<&f34B778<kamite::native::RealEnv>>, &g_held<&f34B778<kamite::native::RealEnv>>},
    {"func_0034B7A8", 0x34B7A8u, &callEntry<&f34B7A8<kamite::native::RealEnv>>, &g_held<&f34B7A8<kamite::native::RealEnv>>},
    {"func_0034B818", 0x34B818u, &callEntry<&f34B818<kamite::native::RealEnv>>, &g_held<&f34B818<kamite::native::RealEnv>>},
    {"SFAOAP_Create", 0x34B888u, &callEntry<&f34B888<kamite::native::RealEnv>>, &g_held<&f34B888<kamite::native::RealEnv>>},
    {"func_0034B8C8", 0x34B8C8u, &leafEntry<&f34B8C8<kamite::native::RealEnv>>, &g_held<&f34B8C8<kamite::native::RealEnv>>},
    {"func_0034B8D0", 0x34B8D0u, &leafEntry<&f34B8D0<kamite::native::RealEnv>>, &g_held<&f34B8D0<kamite::native::RealEnv>>},
    {"func_0034B8D8", 0x34B8D8u, &callEntry<&f34B8D8<kamite::native::RealEnv>>, &g_held<&f34B8D8<kamite::native::RealEnv>>},
    {"SFAOAP_Start", 0x34B8F8u, &callEntry<&f34B8F8<kamite::native::RealEnv>>, &g_held<&f34B8F8<kamite::native::RealEnv>>},
    {"SFAOAP_Stop", 0x34B940u, &callEntry<&f34B940<kamite::native::RealEnv>>, &g_held<&f34B940<kamite::native::RealEnv>>},
    {"SFAOAP_Pause", 0x34B988u, &callEntry<&f34B988<kamite::native::RealEnv>>, &g_held<&f34B988<kamite::native::RealEnv>>},
    {"func_0034B9E0", 0x34B9E0u, &leafEntry<&f34B9E0<kamite::native::RealEnv>>, &g_held<&f34B9E0<kamite::native::RealEnv>>},
    {"func_0034BA00", 0x34BA00u, &leafEntry<&f34BA00<kamite::native::RealEnv>>, &g_held<&f34BA00<kamite::native::RealEnv>>},
    {"func_0034BA20", 0x34BA20u, &leafEntry<&f34BA20<kamite::native::RealEnv>>, &g_held<&f34BA20<kamite::native::RealEnv>>},
    {"func_0034BA40", 0x34BA40u, &leafEntry<&f34BA40<kamite::native::RealEnv>>, &g_held<&f34BA40<kamite::native::RealEnv>>},
    {"func_0034BA60", 0x34BA60u, &leafEntry<&f34BA60<kamite::native::RealEnv>>, &g_held<&f34BA60<kamite::native::RealEnv>>},
    {"func_0034BA68", 0x34BA68u, &leafEntry<&f34BA68<kamite::native::RealEnv>>, &g_held<&f34BA68<kamite::native::RealEnv>>},
    {"func_0034BA80", 0x34BA80u, &leafEntry<&f34BA80<kamite::native::RealEnv>>, &g_held<&f34BA80<kamite::native::RealEnv>>},
    {"SFBUF_InitHn", 0x34BA88u, &callEntry<&f34BA88<kamite::native::RealEnv>>, &g_held<&f34BA88<kamite::native::RealEnv>>},
    {"sfbuf_MakeBufPtr", 0x34BBC0u, &loopEntry<&f34BBC0<kamite::native::RealEnv>>, &g_held<&f34BBC0<kamite::native::RealEnv>>},
    {"sfbuf_InitRingSj", 0x34BC00u, &callEntry<&f34BC00<kamite::native::RealEnv>>, &g_held<&f34BC00<kamite::native::RealEnv>>},
    {"sfbuf_CreateSj", 0x34BCC0u, &callEntry<&f34BCC0<kamite::native::RealEnv>>, &g_held<&f34BCC0<kamite::native::RealEnv>>},
    {"sfbuf_DestroySjSub", 0x34BD98u, &callEntry<&f34BD98<kamite::native::RealEnv>>, &g_held<&f34BD98<kamite::native::RealEnv>>},
    {"sfbuf_InitVfrmBuf", 0x34BE00u, &callEntry<&f34BE00<kamite::native::RealEnv>>, &g_held<&f34BE00<kamite::native::RealEnv>>},
    {"sfbuf_InitAringBuf", 0x34BEB8u, &callEntry<&f34BEB8<kamite::native::RealEnv>>, &g_held<&f34BEB8<kamite::native::RealEnv>>},
    {"sfbuf_InitUoSjBuf", 0x34BF58u, &callEntry<&f34BF58<kamite::native::RealEnv>>, &g_held<&f34BF58<kamite::native::RealEnv>>},
    {"sfbuf_InitBufData", 0x34BFA8u, &leafEntry<&f34BFA8<kamite::native::RealEnv>>, &g_held<&f34BFA8<kamite::native::RealEnv>>},
    {"sfbuf_InitUoSj", 0x34BFC8u, &loopEntry<&f34BFC8<kamite::native::RealEnv>>, &g_held<&f34BFC8<kamite::native::RealEnv>>},
    {"SFBUF_SetSupplySj", 0x34BFF8u, &callEntry<&f34BFF8<kamite::native::RealEnv>>, &g_held<&f34BFF8<kamite::native::RealEnv>>},
    {"sfbuf_ChkSupSj", 0x34C0A0u, &leafEntry<&f34C0A0<kamite::native::RealEnv>>, &g_held<&f34C0A0<kamite::native::RealEnv>>},
    {"sfbuf_SetSupplySjSub", 0x34C0E8u, &callEntry<&f34C0E8<kamite::native::RealEnv>>, &g_held<&f34C0E8<kamite::native::RealEnv>>},
    {"sfbuf_SetSupSj", 0x34C158u, &callEntry<&f34C158<kamite::native::RealEnv>>, &g_held<&f34C158<kamite::native::RealEnv>>},
    {"func_0034C1F8", 0x34C1F8u, &leafEntry<&f34C1F8<kamite::native::RealEnv>>, &g_held<&f34C1F8<kamite::native::RealEnv>>},
    {"func_0034C2A0", 0x34C2A0u, &leafEntry<&f34C2A0<kamite::native::RealEnv>>, &g_held<&f34C2A0<kamite::native::RealEnv>>},
    {"SFBUF_RingGetRead", 0x34C2B8u, &leafEntry<&f34C2B8<kamite::native::RealEnv>>, &g_held<&f34C2B8<kamite::native::RealEnv>>},
    {"func_0034C378", 0x34C378u, &leafEntry<&f34C378<kamite::native::RealEnv>>, &g_held<&f34C378<kamite::native::RealEnv>>},
    {"SFBUF_RingAddRead", 0x34C390u, &leafEntry<&f34C390<kamite::native::RealEnv>>, &g_held<&f34C390<kamite::native::RealEnv>>},
    {"sfbuf_RingAddSub", 0x34C3A8u, &callEntry<&f34C3A8<kamite::native::RealEnv>>, &g_held<&f34C3A8<kamite::native::RealEnv>>},
    {"sfbuf_ResetConti", 0x34C4F8u, &callEntry<&f34C4F8<kamite::native::RealEnv>>, &g_held<&f34C4F8<kamite::native::RealEnv>>},
    {"sfbuf_PeekChunk", 0x34C588u, &callEntry<&f34C588<kamite::native::RealEnv>>, &g_held<&f34C588<kamite::native::RealEnv>>},
    {"Obj0000_Call_Vtbl6_Vtbl8_Field_1_0034C680", 0x34C680u, &callEntry<&f34C680<kamite::native::RealEnv>>, &g_held<&f34C680<kamite::native::RealEnv>>},
    {"SFBUF_RingGetDlm", 0x34C6D8u, &callEntry<&f34C6D8<kamite::native::RealEnv>>, &g_held<&f34C6D8<kamite::native::RealEnv>>},
    {"SFBUF_RingSetDlm", 0x34C748u, &callEntry<&f34C748<kamite::native::RealEnv>>, &g_held<&f34C748<kamite::native::RealEnv>>},
    {"SFBUF_GetRingBufSiz", 0x34C7B0u, &leafEntry<&f34C7B0<kamite::native::RealEnv>>, &g_held<&f34C7B0<kamite::native::RealEnv>>},
    {"SFBUF_GetRTot", 0x34C7D0u, &leafEntry<&f34C7D0<kamite::native::RealEnv>>, &g_held<&f34C7D0<kamite::native::RealEnv>>},
    {"SFBUF_GetWTot", 0x34C7F0u, &callEntry<&f34C7F0<kamite::native::RealEnv>>, &g_held<&f34C7F0<kamite::native::RealEnv>>},
    {"SFBUF_RingGetSj", 0x34C890u, &leafEntry<&f34C890<kamite::native::RealEnv>>, &g_held<&f34C890<kamite::native::RealEnv>>},
    {"SFBUF_AddRtotSj", 0x34C8F0u, &leafEntry<&f34C8F0<kamite::native::RealEnv>>, &g_held<&f34C8F0<kamite::native::RealEnv>>},
    {"SfdTrack_callIfIdle", 0x34C930u, &leafEntry<&f34C930<kamite::native::RealEnv>>, &g_held<&f34C930<kamite::native::RealEnv>>},
    {"SFBUF_VfrmAddRead", 0x34C990u, &callEntry<&f34C990<kamite::native::RealEnv>>, &g_held<&f34C990<kamite::native::RealEnv>>},
    {"SFBUF_SetPrepFlg", 0x34CA00u, &leafEntry<&f34CA00<kamite::native::RealEnv>>, &g_held<&f34CA00<kamite::native::RealEnv>>},
    {"SFBUF_GetPrepFlg", 0x34CA30u, &leafEntry<&f34CA30<kamite::native::RealEnv>>, &g_held<&f34CA30<kamite::native::RealEnv>>},
    {"SFBUF_SetTermFlg", 0x34CA68u, &leafEntry<&f34CA68<kamite::native::RealEnv>>, &g_held<&f34CA68<kamite::native::RealEnv>>},
    {"SFBUF_GetTermFlg", 0x34CA98u, &leafEntry<&f34CA98<kamite::native::RealEnv>>, &g_held<&f34CA98<kamite::native::RealEnv>>},
    {"SFBUF_RingGetDataSiz", 0x34CAD0u, &callEntry<&f34CAD0<kamite::native::RealEnv>>, &g_held<&f34CAD0<kamite::native::RealEnv>>},
    {"SFBUF_GetFlowCnt", 0x34CAF8u, &callEntry<&f34CAF8<kamite::native::RealEnv>>, &g_held<&f34CAF8<kamite::native::RealEnv>>},
    {"sfbuf_InitSjUuid", 0x34CBB0u, &callEntry<&f34CBB0<kamite::native::RealEnv>>, &g_held<&f34CBB0<kamite::native::RealEnv>>},
    {"func_0034CC40", 0x34CC40u, &callEntry<&f34CC40<kamite::native::RealEnv>>, &g_held<&f34CC40<kamite::native::RealEnv>>},
    {"func_0034CC78", 0x34CC78u, &callEntry<&f34CC78<kamite::native::RealEnv>>, &g_held<&f34CC78<kamite::native::RealEnv>>},
    {"SFBUF_UpdateFlowCnt", 0x34CCB0u, &leafEntry<&f34CCB0<kamite::native::RealEnv>>, &g_held<&f34CCB0<kamite::native::RealEnv>>},
    {"SFD_SetConcatPlay", 0x34CCE8u, &callEntry<&f34CCE8<kamite::native::RealEnv>>, &g_held<&f34CCE8<kamite::native::RealEnv>>},
    {"SFCON_IsEndcodeSkip", 0x34CD48u, &callEntry<&f34CD48<kamite::native::RealEnv>>, &g_held<&f34CD48<kamite::native::RealEnv>>},
    {"SFCON_IsSystemEndcodeSkip", 0x34CD68u, &callEntry<&f34CD68<kamite::native::RealEnv>>, &g_held<&f34CD68<kamite::native::RealEnv>>},
    {"SFCON_IsVideoEndcodeSkip", 0x34CDB0u, &callEntry<&f34CDB0<kamite::native::RealEnv>>, &g_held<&f34CDB0<kamite::native::RealEnv>>},
    {"SFCON_UpdateConcatTime", 0x34CDF8u, &callEntry<&f34CDF8<kamite::native::RealEnv>>, &g_held<&f34CDF8<kamite::native::RealEnv>>},
    {"SFCON_WriteTotSmplQue", 0x34CE80u, &callEntry<&f34CE80<kamite::native::RealEnv>>, &g_held<&f34CE80<kamite::native::RealEnv>>},
    {"SFCON_ReadTotSmplQue", 0x34CF38u, &callEntry<&f34CF38<kamite::native::RealEnv>>, &g_held<&f34CF38<kamite::native::RealEnv>>},
    {"SFHDS_Init", 0x34D048u, &leafEntry<&f34D048<kamite::native::RealEnv>>, &g_held<&f34D048<kamite::native::RealEnv>>},
    {"func_0034D068", 0x34D068u, &leafEntry<&f34D068<kamite::native::RealEnv>>, &g_held<&f34D068<kamite::native::RealEnv>>},
    {"SFHDS_InitFhd", 0x34D080u, &leafEntry<&f34D080<kamite::native::RealEnv>>, &g_held<&f34D080<kamite::native::RealEnv>>},
    {"SFHDS_FinishFhd", 0x34D098u, &leafEntry<&f34D098<kamite::native::RealEnv>>, &g_held<&f34D098<kamite::native::RealEnv>>},
    {"SFHDS_SetHdr", 0x34D0A8u, &callEntry<&f34D0A8<kamite::native::RealEnv>>, &g_held<&f34D0A8<kamite::native::RealEnv>>},
    {"sfhds_IsPrvate2PketStart", 0x34D160u, &callEntry<&f34D160<kamite::native::RealEnv>>, &g_held<&f34D160<kamite::native::RealEnv>>},
    {"sfhds_ReadLong", 0x34D188u, &leafEntry<&f34D188<kamite::native::RealEnv>>, &g_held<&f34D188<kamite::native::RealEnv>>},
    {"SFHDS_IsSfdHeader", 0x34D1B8u, &callEntry<&f34D1B8<kamite::native::RealEnv>>, &g_held<&f34D1B8<kamite::native::RealEnv>>},
    {"sfhds_SetHdrSeek", 0x34D2D8u, &callEntry<&f34D2D8<kamite::native::RealEnv>>, &g_held<&f34D2D8<kamite::native::RealEnv>>},
    {"sfhds_CopyFhd", 0x34D318u, &loopEntry<&f34D318<kamite::native::RealEnv>>, &g_held<&f34D318<kamite::native::RealEnv>>},
    {"SFHDS_ReprocessHdr", 0x34D3E8u, &callEntry<&f34D3E8<kamite::native::RealEnv>>, &g_held<&f34D3E8<kamite::native::RealEnv>>},
    {"sfhds_GetHd", 0x34D450u, &callEntry<&f34D450<kamite::native::RealEnv>>, &g_held<&f34D450<kamite::native::RealEnv>>},
    {"SFHDS_ProcessHdr", 0x34D4A0u, &callEntry<&f34D4A0<kamite::native::RealEnv>>, &g_held<&f34D4A0<kamite::native::RealEnv>>},
    {"sfhds_DoProcessHdr", 0x34D508u, &callEntry<&f34D508<kamite::native::RealEnv>>, &g_held<&f34D508<kamite::native::RealEnv>>},
    {"sfhds_AnlyHead", 0x34D660u, &callEntry<&f34D660<kamite::native::RealEnv>>, &g_held<&f34D660<kamite::native::RealEnv>>},
    {"sfhds_AnlySys", 0x34D6F0u, &callEntry<&f34D6F0<kamite::native::RealEnv>>, &g_held<&f34D6F0<kamite::native::RealEnv>>},
    {"sfhds_AnlyUsedStmid", 0x34D7A8u, &callEntry<&f34D7A8<kamite::native::RealEnv>>, &g_held<&f34D7A8<kamite::native::RealEnv>>},
    {"sfhds_AnlyAudio", 0x34D820u, &callEntry<&f34D820<kamite::native::RealEnv>>, &g_held<&f34D820<kamite::native::RealEnv>>},
    {"sfhds_AnlyVideo", 0x34D8B8u, &callEntry<&f34D8B8<kamite::native::RealEnv>>, &g_held<&f34D8B8<kamite::native::RealEnv>>},
    {"sfhds_CallN", 0x34DA50u, &callEntry<&f34DA50<kamite::native::RealEnv>>, &g_held<&f34DA50<kamite::native::RealEnv>>},
    {"sfhds_CallS", 0x34DA88u, &callEntry<&f34DA88<kamite::native::RealEnv>>, &g_held<&f34DA88<kamite::native::RealEnv>>},
    {"sfhds_SetMvInf", 0x34DAC0u, &leafEntry<&f34DAC0<kamite::native::RealEnv>>, &g_held<&f34DAC0<kamite::native::RealEnv>>},
    {"SFHDS_GetMuxVerNum", 0x34DAE8u, &leafEntry<&f34DAE8<kamite::native::RealEnv>>, &g_held<&f34DAE8<kamite::native::RealEnv>>},
    {"SFHDS_GetColType", 0x34DB20u, &leafEntry<&f34DB20<kamite::native::RealEnv>>, &g_held<&f34DB20<kamite::native::RealEnv>>},
    {"Cmp_a1_Eq_0x37B0", 0x34DB50u, &leafEntry<&f34DB50<kamite::native::RealEnv>>, &g_held<&f34DB50<kamite::native::RealEnv>>},
    {"SFD_Init", 0x34DB60u, &callEntry<&f34DB60<kamite::native::RealEnv>>, &g_held<&f34DB60<kamite::native::RealEnv>>},
    {"sflib_InitLibWork", 0x34DBC8u, &callEntry<&f34DBC8<kamite::native::RealEnv>>, &g_held<&f34DBC8<kamite::native::RealEnv>>},
    {"Obj34D8_ClearTwoWords_1FC", 0x34DC88u, &leafEntry<&f34DC88<kamite::native::RealEnv>>, &g_held<&f34DC88<kamite::native::RealEnv>>},
    {"SfdLib_init", 0x34DC98u, &callEntry<&f34DC98<kamite::native::RealEnv>>, &g_held<&f34DC98<kamite::native::RealEnv>>},
    {"Obj34D8_Thunk_DD58", 0x34DD40u, &leafEntry<&f34DD40<kamite::native::RealEnv>>, &g_held<&f34DD40<kamite::native::RealEnv>>},
    {"func_0034DD58", 0x34DD58u, &leafEntry<&f34DD58<kamite::native::RealEnv>>, &g_held<&f34DD58<kamite::native::RealEnv>>},
    {"SFLIB_SetErr", 0x34DD70u, &callEntry<&f34DD70<kamite::native::RealEnv>>, &g_held<&f34DD70<kamite::native::RealEnv>>},
    {"sflib_SetErrSub", 0x34DDE0u, &callEntry<&f34DDE0<kamite::native::RealEnv>>, &g_held<&f34DDE0<kamite::native::RealEnv>>},
    {"SFD_SetErrFn", 0x34DE20u, &callEntry<&f34DE20<kamite::native::RealEnv>>, &g_held<&f34DE20<kamite::native::RealEnv>>},
    {"Obj34D8_SetFields_0_4", 0x34DEB8u, &leafEntry<&f34DEB8<kamite::native::RealEnv>>, &g_held<&f34DEB8<kamite::native::RealEnv>>},
    {"Obj34D8_SetGlobalEE0B8_IfField48", 0x34DEC8u, &leafEntry<&f34DEC8<kamite::native::RealEnv>>, &g_held<&f34DEC8<kamite::native::RealEnv>>},
    {"Thunk_func_003394A0", 0x34DEF0u, &leafEntry<&f34DEF0<kamite::native::RealEnv>>, &g_held<&f34DEF0<kamite::native::RealEnv>>},
    {"Thunk_func_00339520", 0x34DF08u, &leafEntry<&f34DF08<kamite::native::RealEnv>>, &g_held<&f34DF08<kamite::native::RealEnv>>},
    {"Call_3571D0_Then_4D048", 0x34DF20u, &callEntry<&f34DF20<kamite::native::RealEnv>>, &g_held<&f34DF20<kamite::native::RealEnv>>},
    {"Thunk_func_0034D068", 0x34DF40u, &leafEntry<&f34DF40<kamite::native::RealEnv>>, &g_held<&f34DF40<kamite::native::RealEnv>>},
    {"NoOp_DF58", 0x34DF58u, &leafEntry<&f34DF58<kamite::native::RealEnv>>, &g_held<&f34DF58<kamite::native::RealEnv>>},
    {"NoOp_DF60", 0x34DF60u, &leafEntry<&f34DF60<kamite::native::RealEnv>>, &g_held<&f34DF60<kamite::native::RealEnv>>},
    {"Thunk_func_0033B658", 0x34DF68u, &leafEntry<&f34DF68<kamite::native::RealEnv>>, &g_held<&f34DF68<kamite::native::RealEnv>>},
    {"Thunk_func_0033B670", 0x34DF80u, &leafEntry<&f34DF80<kamite::native::RealEnv>>, &g_held<&f34DF80<kamite::native::RealEnv>>},
    {"ReturnZero_DF98", 0x34DF98u, &leafEntry<&f34DF98<kamite::native::RealEnv>>, &g_held<&f34DF98<kamite::native::RealEnv>>},
    {"ReturnZero_DFA0", 0x34DFA0u, &leafEntry<&f34DFA0<kamite::native::RealEnv>>, &g_held<&f34DFA0<kamite::native::RealEnv>>},
    {"SFMEM_ExecServer", 0x34DFA8u, &callEntry<&f34DFA8<kamite::native::RealEnv>>, &g_held<&f34DFA8<kamite::native::RealEnv>>},
    {"ReturnZero_DFD0", 0x34DFD0u, &leafEntry<&f34DFD0<kamite::native::RealEnv>>, &g_held<&f34DFD0<kamite::native::RealEnv>>},
    {"ReturnZero_DFD8", 0x34DFD8u, &leafEntry<&f34DFD8<kamite::native::RealEnv>>, &g_held<&f34DFD8<kamite::native::RealEnv>>},
    {"ReturnZero_DFE0", 0x34DFE0u, &leafEntry<&f34DFE0<kamite::native::RealEnv>>, &g_held<&f34DFE0<kamite::native::RealEnv>>},
    {"ReturnZero_DFE8", 0x34DFE8u, &leafEntry<&f34DFE8<kamite::native::RealEnv>>, &g_held<&f34DFE8<kamite::native::RealEnv>>},
    {"ReturnZero_DFF0", 0x34DFF0u, &leafEntry<&f34DFF0<kamite::native::RealEnv>>, &g_held<&f34DFF0<kamite::native::RealEnv>>},
    {"ReturnZero_DFF8", 0x34DFF8u, &leafEntry<&f34DFF8<kamite::native::RealEnv>>, &g_held<&f34DFF8<kamite::native::RealEnv>>},
    {"SFMEM_GetWrite", 0x34E000u, &leafEntry<&f34E000<kamite::native::RealEnv>>, &g_held<&f34E000<kamite::native::RealEnv>>},
    {"Obj0000_Call_0034C378_Field_1F44", 0x34E020u, &leafEntry<&f34E020<kamite::native::RealEnv>>, &g_held<&f34E020<kamite::native::RealEnv>>},
    {"func_0034E048", 0x34E048u, &leafEntry<&f34E048<kamite::native::RealEnv>>, &g_held<&f34E048<kamite::native::RealEnv>>},
    {"func_0034E068", 0x34E068u, &leafEntry<&f34E068<kamite::native::RealEnv>>, &g_held<&f34E068<kamite::native::RealEnv>>},
    {"func_0034E088", 0x34E088u, &leafEntry<&f34E088<kamite::native::RealEnv>>, &g_held<&f34E088<kamite::native::RealEnv>>},
    {"SFD_SetElementOutSj", 0x34E090u, &callEntry<&f34E090<kamite::native::RealEnv>>, &g_held<&f34E090<kamite::native::RealEnv>>},
    {"func_0034E1B0", 0x34E1B0u, &leafEntry<&f34E1B0<kamite::native::RealEnv>>, &g_held<&f34E1B0<kamite::native::RealEnv>>},
    {"func_0034E1B8", 0x34E1B8u, &callEntry<&f34E1B8<kamite::native::RealEnv>>, &g_held<&f34E1B8<kamite::native::RealEnv>>},
    {"func_0034E1D8", 0x34E1D8u, &leafEntry<&f34E1D8<kamite::native::RealEnv>>, &g_held<&f34E1D8<kamite::native::RealEnv>>},
    {"sfmps_ExecServerSub", 0x34E1F0u, &callEntry<&f34E1F0<kamite::native::RealEnv>>, &g_held<&f34E1F0<kamite::native::RealEnv>>},
    {"sfmps_SetOption", 0x34E268u, &callEntry<&f34E268<kamite::native::RealEnv>>, &g_held<&f34E268<kamite::native::RealEnv>>},
    {"sfmps_DecodeSomeUnit", 0x34E2C8u, &callEntry<&f34E2C8<kamite::native::RealEnv>>, &g_held<&f34E2C8<kamite::native::RealEnv>>},
    {"sfmps_RingAddRead", 0x34E460u, &callEntry<&f34E460<kamite::native::RealEnv>>, &g_held<&f34E460<kamite::native::RealEnv>>},
    {"sfmps_SkipNext", 0x34E808u, &callEntry<&f34E808<kamite::native::RealEnv>>, &g_held<&f34E808<kamite::native::RealEnv>>},
    {"sfmps_IsZero", 0x34E8E8u, &loopEntry<&f34E8E8<kamite::native::RealEnv>>, &g_held<&f34E8E8<kamite::native::RealEnv>>},
    {"sfmps_IsEndOfRingBuf", 0x34E928u, &callEntry<&f34E928<kamite::native::RealEnv>>, &g_held<&f34E928<kamite::native::RealEnv>>},
    {"sfmps_GetSupSj", 0x34E988u, &leafEntry<&f34E988<kamite::native::RealEnv>>, &g_held<&f34E988<kamite::native::RealEnv>>},
    {"sfmps_CopyPketData", 0x34E9B0u, &callEntry<&f34E9B0<kamite::native::RealEnv>>, &g_held<&f34E9B0<kamite::native::RealEnv>>},
    {"sfmps_CopyAudio", 0x34EB98u, &callEntry<&f34EB98<kamite::native::RealEnv>>, &g_held<&f34EB98<kamite::native::RealEnv>>},
    {"sfmps_CopyVideo", 0x34ED08u, &callEntry<&f34ED08<kamite::native::RealEnv>>, &g_held<&f34ED08<kamite::native::RealEnv>>},
    {"sfmps_AutoVchPlay", 0x34EEE0u, &callEntry<&f34EEE0<kamite::native::RealEnv>>, &g_held<&f34EEE0<kamite::native::RealEnv>>},
    {"sfmps_CopyPrvate", 0x34EF68u, &callEntry<&f34EF68<kamite::native::RealEnv>>, &g_held<&f34EF68<kamite::native::RealEnv>>},
    {"sfmps_ExecCopySj", 0x34F188u, &callEntry<&f34F188<kamite::native::RealEnv>>, &g_held<&f34F188<kamite::native::RealEnv>>},
    {"func_0034F1F8", 0x34F1F8u, &leafEntry<&f34F1F8<kamite::native::RealEnv>>, &g_held<&f34F1F8<kamite::native::RealEnv>>},
    {"sfmps_CopyDstBuft", 0x34F200u, &callEntry<&f34F200<kamite::native::RealEnv>>, &g_held<&f34F200<kamite::native::RealEnv>>},
    {"sfmps_SetTermDst", 0x34F390u, &callEntry<&f34F390<kamite::native::RealEnv>>, &g_held<&f34F390<kamite::native::RealEnv>>},
    {"sfmps_GetTermDst", 0x34F418u, &callEntry<&f34F418<kamite::native::RealEnv>>, &g_held<&f34F418<kamite::native::RealEnv>>},
    {"sfmps_Concat", 0x34F4A8u, &leafEntry<&f34F4A8<kamite::native::RealEnv>>, &g_held<&f34F4A8<kamite::native::RealEnv>>},
    {"sfmps_ChkSupply", 0x34F4C0u, &callEntry<&f34F4C0<kamite::native::RealEnv>>, &g_held<&f34F4C0<kamite::native::RealEnv>>},
    {"sfmps_IsEffectiveEndcode", 0x34F608u, &callEntry<&f34F608<kamite::native::RealEnv>>, &g_held<&f34F608<kamite::native::RealEnv>>},
    {"sfmps_ShortSupply", 0x34F658u, &callEntry<&f34F658<kamite::native::RealEnv>>, &g_held<&f34F658<kamite::native::RealEnv>>},
    {"sfmps_ProcPrep", 0x34F6C0u, &callEntry<&f34F6C0<kamite::native::RealEnv>>, &g_held<&f34F6C0<kamite::native::RealEnv>>},
    {"sfmps_ChkPrepFlg", 0x34F718u, &callEntry<&f34F718<kamite::native::RealEnv>>, &g_held<&f34F718<kamite::native::RealEnv>>},
    {"sfmps_GetPrepDst", 0x34F7A0u, &callEntry<&f34F7A0<kamite::native::RealEnv>>, &g_held<&f34F7A0<kamite::native::RealEnv>>},
    {"sfmps_IsPrepEnd", 0x34F8D0u, &callEntry<&f34F8D0<kamite::native::RealEnv>>, &g_held<&f34F8D0<kamite::native::RealEnv>>},
    {"sfmps_GetStmNum", 0x34FA28u, &callEntry<&f34FA28<kamite::native::RealEnv>>, &g_held<&f34FA28<kamite::native::RealEnv>>},
    {"sfmps_SetMpsHd", 0x34FB70u, &callEntry<&f34FB70<kamite::native::RealEnv>>, &g_held<&f34FB70<kamite::native::RealEnv>>},
    {"func_0034FC20", 0x34FC20u, &leafEntry<&f34FC20<kamite::native::RealEnv>>, &g_held<&f34FC20<kamite::native::RealEnv>>},
    {"sfmps_UpdateFlowCnt", 0x34FCE0u, &callEntry<&f34FCE0<kamite::native::RealEnv>>, &g_held<&f34FCE0<kamite::native::RealEnv>>},
    {"SFMPS_Create", 0x34FD28u, &callEntry<&f34FD28<kamite::native::RealEnv>>, &g_held<&f34FD28<kamite::native::RealEnv>>},
    {"sfmps_InitInf", 0x34FDF0u, &loopEntry<&f34FDF0<kamite::native::RealEnv>>, &g_held<&f34FDF0<kamite::native::RealEnv>>},
    {"func_0034FE78", 0x34FE78u, &leafEntry<&f34FE78<kamite::native::RealEnv>>, &g_held<&f34FE78<kamite::native::RealEnv>>},
    {"SFMPS_Destroy", 0x34FE90u, &callEntry<&f34FE90<kamite::native::RealEnv>>, &g_held<&f34FE90<kamite::native::RealEnv>>},
    {"Tramp_MPS_Destroy_34FEE0", 0x34FEE0u, &leafEntry<&f34FEE0<kamite::native::RealEnv>>, &g_held<&f34FEE0<kamite::native::RealEnv>>},
    {"func_0034FEF8", 0x34FEF8u, &leafEntry<&f34FEF8<kamite::native::RealEnv>>, &g_held<&f34FEF8<kamite::native::RealEnv>>},
    {"func_0034FF00", 0x34FF00u, &leafEntry<&f34FF00<kamite::native::RealEnv>>, &g_held<&f34FF00<kamite::native::RealEnv>>},
    {"func_0034FF08", 0x34FF08u, &leafEntry<&f34FF08<kamite::native::RealEnv>>, &g_held<&f34FF08<kamite::native::RealEnv>>},
    {"func_0034FF10", 0x34FF10u, &leafEntry<&f34FF10<kamite::native::RealEnv>>, &g_held<&f34FF10<kamite::native::RealEnv>>},
    {"func_0034FF18", 0x34FF18u, &leafEntry<&f34FF18<kamite::native::RealEnv>>, &g_held<&f34FF18<kamite::native::RealEnv>>},
    {"func_0034FF38", 0x34FF38u, &leafEntry<&f34FF38<kamite::native::RealEnv>>, &g_held<&f34FF38<kamite::native::RealEnv>>},
    {"func_0034FF58", 0x34FF58u, &leafEntry<&f34FF58<kamite::native::RealEnv>>, &g_held<&f34FF58<kamite::native::RealEnv>>},
    {"func_0034FF78", 0x34FF78u, &leafEntry<&f34FF78<kamite::native::RealEnv>>, &g_held<&f34FF78<kamite::native::RealEnv>>},
    {"SFMPS_Seek", 0x34FF98u, &callEntry<&f34FF98<kamite::native::RealEnv>>, &g_held<&f34FF98<kamite::native::RealEnv>>},
};
}
