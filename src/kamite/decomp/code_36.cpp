// Written by tools/decomp (decomp.h): the decomp's C at 0x360000 to 0x36FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/00360000.c

// sfxzmv_SetTagGrp
template <class Env>
bool f360000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t state{};
    uint32_t header{};
    uint32_t frame{};
    uint32_t source{};
    uint32_t data{};
    state = static_cast<uint32_t>(c.arg(0));
    header = (state + 0x18u);
    frame = (state + 0x28u);
    source = (state + 0x8u);
    data = c.u32((source + 0x4u));
    if (data == 0x0u)
    {
        c.put32((header + 0x8u), 0);
        c.put32(header, 1);
        c.put32((header + 0x4u), 0x0u);
        c.put32(frame, 1);
        c.put32((frame + 0x4u), 0x0u);
        c.put32((frame + 0x8u), 0);
        goto done;
    }
    c.put32(sp, data);
    c.put32((sp + 0x4u), c.s32((source + 0x8u)));
    c.call(0x33ADF8u, 0x360088u, {I(sp), I(0x45A060u), I(0x45A068u), I((sp + 0x10u))}); // SJ_SearchTag
    c.put32((header + 0x4u), c.u32((sp + 0x10u)));
    c.put32((header + 0x8u), c.s32((sp + 0x14u)));
    c.put32(header, 1);
    c.call(0x33ADF8u, 0x3600B4u, {I(sp), I(0x45A070u), I(0x45A068u), I((sp + 0x10u))}); // SJ_SearchTag
    c.put32(frame, 1);
    c.put32((frame + 0x4u), c.u32((sp + 0x10u)));
    c.put32((frame + 0x8u), c.s32((sp + 0x14u)));
done:
    return c.leave();
}

// ---- src/cod/003600e8.c

// SFXZ_GetZfrmRange
template <class Env>
bool f3600E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    int32_t idx{};
    uint32_t a{};
    uint32_t b{};
    uint32_t q_{};
    int64_t t1{};
    src = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    a = static_cast<uint32_t>(c.arg(2));
    b = static_cast<uint32_t>(c.arg(3));
    c.call(0x360200u, 0x360134u, {I(src), I(0x45A078u), I(0x45A068u), I(sp), I((sp + 0x4u))}); // sfxzmv_GetZfrmInf
    if (c.u32(sp) == 0x0u)
    {
        c.put32(a, 0);
        c.put32(b, 0x7FFFFFFF);
        goto done;
    }
    c.call(0x3A6CE0u, 0x360168u, {I(c.u32(sp)), I(0x45A080u), I((sp + 0x8u))}); // sscanf
    c.call(0x360200u, 0x360184u, {I(src), I(0x45A088u), I(0x45A068u), I(sp), I((sp + 0x4u))}); // sfxzmv_GetZfrmInf
    q_ = c.u32(sp);
    if (q_ == 0x0u)
    {
        c.put32(a, 0x7FFFFFFF);
        goto done;
    }
    c.call(0x31DE10u, 0x3601A8u, {I(c.s64((sp + 0x8u))), I(idx)}); // __muldi3
    t1 = static_cast<int64_t>(c.v0());
    c.call(0x3A6CE0u, 0x3601CCu, {I((q_ + static_cast<uint32_t>(static_cast<int32_t>(t1)))), I(0x45A090u), I((sp + 0x10u)), I((sp + 0x18u)), I((sp + 0x20u))}); // sscanf
    c.put32(a, static_cast<int32_t>(c.s64((sp + 0x18u))));
    c.put32(b, c.s32((sp + 0x20u)));
done:
    return c.leave();
}

// ---- src/cod/00323618.c

// SFXZ_MakeCnvZTbl
template <class Env>
bool f3603D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t s0{};
    int32_t s1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    s1 = a2;
    c.call(0x3600E8u, 0x3603FCu, {I(a0), I(a1), I(sp), I((sp + 0x4u))}); // SFXZ_GetZfrmRange
    s0 = a0;
    c.call(0x360428u, 0x360410u, {I(s0), I(c.s32(sp)), I(c.s32((sp + 0x4u))), I(s1)}); // sfxzmv_MakeCnvZTbl
done:
    return c.leave();
}

// ---- src/cod/00360520.c

// sfxzmv_MakeZ16TblFromOrgZ32
template <class Env>
bool f360520(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t src{};
    uint32_t dst{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    hn = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    c.call(0x360720u, 0x36053Cu, {}); // GetD003EE804_360720
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 256)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.put16((dst + static_cast<uint32_t>(i) * 2u), static_cast<int16_t>((c.u32((src + static_cast<uint32_t>(i) * 4u)) >> 15)));
            }
            i = add(i, 1);
        }
    }
    else
    {
        c.tail(0x35FBD8u, {I(0x0u), I(0x0u), I(0x45A0A0u)}); // SFXLIB_Error
    }
done:
    return c.leave();
}

// ---- src/cod/003605b0.c

// sfxzmv_MakeZ32TblFromOrgZ32
template <class Env>
bool f3605B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t src{};
    uint32_t dst{};
    float s{};
    int32_t i{};
    int32_t t1{};
    int32_t x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    s = c.f32((a0 + 0x40u));
    c.call(0x360720u, 0x3605D4u, {}); // GetD003EE804_360720
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 1)
    {
        i = 0;
        for (;;)
        {
            {
                c.put32((dst + static_cast<uint32_t>(i) * 4u), (shl((c.s32((src + static_cast<uint32_t>(i) * 4u)) & 0x7FFFFF80), 1)));
                i = add(i, 1);
            }
            if (!(i < 256)) break;
            c.loop();
        }
    }
    else
    {
        i = 0;
        for (;;)
        {
            {
                if (c.s32((src + static_cast<uint32_t>(i) * 4u)) == 0)
                {
                    c.put32((src + static_cast<uint32_t>(i) * 4u), 1);
                }
                x = c.s32((src + static_cast<uint32_t>(i) * 4u));
                c.put32((dst + static_cast<uint32_t>(i) * 4u), static_cast<int32_t>(toUnsigned((fdiv(16777215.0f, (fdiv((fmul(s, unsignedToFloat(static_cast<uint32_t>(x)))), 2.1474835e+09f)))))));
                i = add(i, 1);
            }
            if (!(i < 256)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0033c708.c

// func_00360710
template <class Env>
bool f360710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(0x3EE804u, a0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003EE804_360720
template <class Env>
bool f360720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3EE804u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00331ce0.c

// SUD_Init
template <class Env>
bool f360740(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    if (c.s32(0x3EEA6Cu) <= 0)
    {
        c.call(0x360790u, 0x360764u, {}); // Obj0000_Get_D_0045A1B0_360790
        t1 = static_cast<uint32_t>(c.v0());
        c.put32(0x766CA4u, t1);
        c.put32(0x3EEA6Cu, (add(c.s32(0x3EEA6Cu), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_0045A1B0_360790
template <class Env>
bool f360790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x45A1B0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003607a0.c

// SUD_Finish
template <class Env>
bool f3607A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    if (c.s32(0x3EEA6Cu) > 0)
    {
        c.put32(0x3EEA6Cu, (sub(c.s32(0x3EEA6Cu), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/003607c8.c

// SUD_AnalyTypeDivField
template <class Env>
bool f3607C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (((p == 0x0u) || (n < 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x3A5BD8u, 0x3607F8u, {I((p + 0x12u)), I(0x45A218u), I(1)}); // func_003A5BD8
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// SUD_AnalyTypeCcs
template <class Env>
bool f360808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    if (((p == 0x0u) || (n < 0)))
    {
        result = 0;
        goto done;
    }
    c.call(0x3A5BD8u, 0x360838u, {I((p + 0x13u)), I(0x45A230u), I(1)}); // func_003A5BD8
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00360878.c

// SUD_SearchSudDat
template <class Env>
bool f360878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t data{};
    int32_t size{};
    uint32_t out{};
    uint32_t outLen{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    data = static_cast<uint32_t>(c.arg(0));
    size = static_cast<int32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    outLen = static_cast<uint32_t>(c.arg(3));
    c.put32(outLen, 0);
    c.put32(out, 0);
    if (((data == 0x0u) || (size <= 0)))
    {
        goto done;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < size)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x3A50B4u, 0x3608E0u, {I(data), I(0x45A258u), I(1)}); // func_003A50B4
            t1 = static_cast<int32_t>(c.v0());
            t3 = t1 == 0;
            if (t3 != 0)
            {
                c.call(0x3A50B4u, 0x3608F8u, {I(data), I(0x45A1E8u), I(8)}); // func_003A50B4
                t2 = static_cast<int32_t>(c.v0());
                t3 = t2 == 0;
            }
            if ((t3 != 0))
            {
                c.put32(out, static_cast<int32_t>(data));
                c.call(0x360940u, 0x36090Cu, {I(data)}); // func_00360940
                t4 = static_cast<int32_t>(c.v0());
                c.put32(outLen, t4);
            }
        }
        i = add(i, 1);
        data = data + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/00297fb8.c

// func_00360940
template <class Env>
bool f360940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    result = (a0 != 0 ? 35 : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032afb0.c

// UTY_FinishTmr
template <class Env>
bool f360AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3EEA78u, sub(c.s32(0x3EEA78u), 1));
    if ((((c.s32(0x3EEA78u) == 0) && (c.s32(0x3EEA7Cu) != (-1))) && ((c.u32(0x3EEA80u) & 0xC7u) != 0x82u)))
    {
        c.put32(c.u32((0x45A260u + static_cast<uint32_t>(c.s32(0x3EEA7Cu)) * 4u)), (c.u32(0x3EEA80u) ^ 0xC00u));
    }
    if (c.s32(0x3EEA78u) < 0)
    {
        c.put32(0x3EEA78u, 0);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_003EEA70_LT_2_360C40
template <class Env>
bool f360C40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = static_cast<int32_t>(static_cast<uint64_t>(c.s64(0x3EEA70u)) < UINT64_C(0x2));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Get_D_003EEA70_360C58
template <class Env>
bool f360C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t result{};
    result = c.s64(0x3EEA70u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Set_D_003EEA70_360C80
template <class Env>
bool f360C80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t a0{};
    a0 = static_cast<int64_t>(c.arg(0));
    c.put64(0x3EEA70u, a0);
done:
    return c.leave();
}

// ---- src/cod/0033c708.c

// CFT_Init
template <class Env>
bool f360CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.put32(0x766CD0u, 0x45A290u);
    c.tail(0x360CF0u, {}); // CFTPS2_InitMaxAlpha
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00360cc8.c

// func_00360CC8
template <class Env>
bool f360CC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0033d2d0.c

// CFTPS2_InitMaxAlpha
template <class Env>
bool f360CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t t1{};
    int32_t result{};
    int32_t t2{};
    c.call(0x360D18u, 0x360D00u, {}); // GetD003EEA90_360D18
    t1 = static_cast<uint32_t>(c.v0());
    c.put32(t1, 0);
    c.tail(0x360D28u, {I(128)}); // CFT_SetMaxAlpha
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// GetD003EEA90_360D18
template <class Env>
bool f360D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x3EEA90u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0031f4e0.c

// CFT_SetMaxAlpha
template <class Env>
bool f360D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t p{};
    uint32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x360D18u, 0x360D3Cu, {}); // GetD003EEA90_360D18
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    c.put32(p, a0);
done:
    return c.leave();
}

// func_00360D50
template <class Env>
bool f360D50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    uint32_t t1{};
    c.call(0x360D18u, 0x360D60u, {}); // GetD003EEA90_360D18
    t1 = static_cast<uint32_t>(c.v0());
    result = c.s32(t1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003634e0.c

// CFT_Ycc420mbToArgb8888mb
template <class Env>
bool f3634E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t dst{};
    uint32_t tab{};
    uint32_t t{};
    uint32_t t1{};
    src = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    tab = static_cast<uint32_t>(c.arg(2));
    t = c.u32(tab);
    if (t == 0x0u)
    {
        c.call(0x365EB0u, 0x363508u, {}); // Obj0000_Get_D_003EEA98_365EB0
        t1 = static_cast<uint32_t>(c.v0());
        t = t1;
    }
    c.tail(0x363528u, {I(src), I(dst), I(t)}); // func_00363528
done:
    return c.leave();
}

// ---- src/cod/00363528.c

// func_00363528
template <class Env>
bool f363528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t src{};
    uint32_t dst{};
    uint32_t tab{};
    int32_t i{};
    int32_t j{};
    uint32_t s{};
    uint32_t d{};
    int32_t rows{};
    int32_t cols{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    src = static_cast<uint32_t>(c.arg(0));
    dst = static_cast<uint32_t>(c.arg(1));
    tab = static_cast<uint32_t>(c.arg(2));
    s = c.u32((src + 0x4u));
    d = c.u32((dst + 0x4u));
    rows = (quotient(c.s32((dst + 0x8u)), 16));
    cols = (quotient(c.s32((dst + 0xCu)), 16));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < rows)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            s = (c.u32((src + 0x4u)) + static_cast<uint32_t>((mul((mul(c.s32((src + 0xCu)), i)), 24))));
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < cols)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x360D78u, 0x3635D8u, {I(s), I(d), I(tab)}); // cftraw_CnvMbRAW8toARGB
                    s = s + static_cast<uint32_t>(384);
                    d = d + static_cast<uint32_t>(1024);
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_003EEA98_365EB0
template <class Env>
bool f365EB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x3EEA98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00365ec0.c

// CFT_MakeArgb8888AlpLumiTbl
template <class Env>
bool f365EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t mode{};
    int32_t lo{};
    int32_t hi{};
    uint32_t tab{};
    uint32_t luma{};
    uint32_t blue{};
    uint32_t red{};
    int32_t i{};
    int16_t y{};
    int32_t c_{};
    int32_t alpha{};
    int32_t range{};
    float scale{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    mode = static_cast<int32_t>(c.arg(0));
    lo = static_cast<int32_t>(c.arg(1));
    hi = static_cast<int32_t>(c.arg(2));
    tab = static_cast<uint32_t>(c.arg(3));
    luma = tab;
    blue = (tab + 0x800u);
    red = (tab + 0x1000u);
    c.call(0x360D50u, 0x365EECu, {}); // func_00360D50
    t1 = static_cast<int32_t>(c.v0());
    alpha = t1;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 256)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            y = static_cast<int16_t>(toInt((fadd((fmul(toFloat((sub(i, 16))), 74.495995f)), 0.5f))));
            c_ = (sub(i, 128));
            c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x4u), y);
            c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x2u), y);
            c.put16((luma + static_cast<uint32_t>(i) * 8u), y);
            c.put16(((blue + static_cast<uint32_t>(i) * 8u) + 0x4u), static_cast<int16_t>(toInt((fadd((fmul(toFloat(c_), 129.088f)), 0.5f)))));
            c.put16(((blue + static_cast<uint32_t>(i) * 8u) + 0x2u), static_cast<int16_t>(toInt((fadd((fmul(toFloat(c_), (-25.088f))), 0.5f)))));
            c.put16((blue + static_cast<uint32_t>(i) * 8u), 0);
            c.put16(((blue + static_cast<uint32_t>(i) * 8u) + 0x6u), 0);
            c.put16(((red + static_cast<uint32_t>(i) * 8u) + 0x2u), static_cast<int16_t>(toInt((fadd((fmul(toFloat(c_), (-52.031998f))), 0.5f)))));
            c.put16((red + static_cast<uint32_t>(i) * 8u), static_cast<int16_t>(toInt((fadd((fmul(toFloat(c_), 102.144f)), 0.5f)))));
            c.put16(((red + static_cast<uint32_t>(i) * 8u) + 0x4u), 0);
            c.put16(((red + static_cast<uint32_t>(i) * 8u) + 0x6u), 0);
        }
        i = add(i, 1);
    }
    range = (sub(hi, lo));
    scale = (fdiv(toFloat(alpha), toFloat(range)));
    if (mode == 1)
    {
        i = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i < 256)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if (i < lo)
                {
                    c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x6u), static_cast<int16_t>((shl(alpha, 6))));
                }
                else
                {
                    if (i > hi)
                    {
                        c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x6u), 0);
                    }
                    else
                    {
                        c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x6u), static_cast<int16_t>((shl(toInt((fmul(toFloat((sub(range, (sub(i, lo))))), scale))), 6))));
                    }
                }
            }
            i = add(i, 1);
        }
    }
    else
    {
        i = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i < 256)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if (i < lo)
                {
                    c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x6u), 0);
                }
                else
                {
                    if (i > hi)
                    {
                        c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x6u), static_cast<int16_t>((shl(alpha, 6))));
                    }
                    else
                    {
                        c.put16(((luma + static_cast<uint32_t>(i) * 8u) + 0x6u), static_cast<int16_t>((shl(toInt((fmul(toFloat((sub(i, lo))), scale))), 6))));
                    }
                }
            }
            i = add(i, 1);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0033ad08.c

// CFT_MakeArgb8888ColAdjTbl
template <class Env>
bool f3665C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    dst = static_cast<uint32_t>(c.arg(0));
    c.copy(dst, 0x3F0298u, 0x1800u);
done:
    return c.leave();
}

// ---- src/cod/00366918.c

// UTY_CmpTime
template <class Env>
bool f366918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    if ((mul(static_cast<int64_t>(a0), static_cast<int64_t>(a3))) <= (mul(static_cast<int64_t>(a2), static_cast<int64_t>(a1))))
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

// ---- src/cod/002cda38.c

// MEM_Copy
template <class Env>
bool f366960(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dst{};
    uint32_t src{};
    int32_t n{};
    uint32_t result{};
    uint32_t t1{};
    dst = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    n = static_cast<int32_t>(c.arg(2));
    c.tail(0x3A5148u, {I(dst), I(src), I(static_cast<uint32_t>(n))}); // func_003A5148
    t1 = static_cast<uint32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00366d18.c

// func_00366D18
template <class Env>
bool f366D18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00366d20.c

// func_00366D20
template <class Env>
bool f366D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// MPS_SetSystemFn
template <class Env>
bool f366D28(Env &env, R5900Context *ctx)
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
    c.call(0x368FC0u, 0x366D4Cu, {I(a0)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.put32((a0 + 0xE4u), a1);
        c.put32((a0 + 0xE8u), a2);
    }
done:
    return c.leave();
}

// MPS_SetPsMapFn
template <class Env>
bool f366D78(Env &env, R5900Context *ctx)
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
    c.call(0x368FC0u, 0x366D9Cu, {I(a0)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.put32((a0 + 0xECu), a1);
        c.put32((a0 + 0xF0u), a2);
    }
done:
    return c.leave();
}

// ---- src/cod/00325240.c

// MPS_SetPesFn
template <class Env>
bool f366DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x368FC0u, 0x366DECu, {I(a0)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        c.put32(static_cast<uint32_t>((add(a0, 244))), a1);
        c.put32(static_cast<uint32_t>((add(a0, 248))), a2);
    }
done:
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// MPS_DecHd
template <class Env>
bool f366E18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t a4{};
    uint32_t fn{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    a4 = static_cast<uint32_t>(c.arg(4));
    c.put32(a3, 0);
    c.put32(a4, 0);
    c.call(0x368FC0u, 0x366E54u, {I(a0)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x368E90u, {I(0), I(0xFF020301u), I(static_cast<int32_t>(a2)), I(a3), I(a4)}); // MPSLIB_SetErr
        goto done;
    }
    fn = static_cast<uint32_t>(c.s32((a0 + 0xD4u)));
    c.callAt(fn, 0x366EA0u, {I(a0), I(a1)});
done:
    return c.leave();
}

// ---- src/cod/00356b10.c

// MPSDEC_DecHdMpeg1
template <class Env>
bool f366EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hdr{};
    uint32_t buf{};
    int32_t len{};
    uint32_t nread{};
    uint32_t flags{};
    int32_t more{};
    uint32_t prev{};
    int32_t slot{};
    uint32_t src{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    hdr = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    len = static_cast<int32_t>(c.arg(2));
    nread = static_cast<uint32_t>(c.arg(3));
    flags = static_cast<uint32_t>(c.arg(4));
    once0 = 0u;
    for (;;)
    {
        if (!(len >= 4)) break;
        {
            c.call(0x366FE0u, 0x366F14u, {I(hdr), I(buf), I(len), I(sp), I((sp + 0x4u))}); // mpsdec_DecOneHd
            t1 = static_cast<int32_t>(c.v0());
            more = t1;
            prev = c.u32(flags);
            buf = buf + static_cast<uint32_t>(c.s32(sp));
            len = sub(len, c.s32(sp));
            c.put32(nread, add(c.s32(nread), c.s32(sp)));
            c.put32(flags, (prev | c.u32((sp + 0x4u))));
            if (more == 0)
            {
                break;
            }
        }
        c.loop();
    }
    if ((c.u32(flags) & 0x20000u) != 0)
    {
        src = (hdr + 0x28u);
        slot = 0;
        if (c.s32((src + 0x8u)) == 0)
        {
            if (c.s32((src + 0xCu)) != 0)
            {
                slot = 1;
            }
            else
            {
                slot = 2;
            }
        }
        t2 = (hdr + static_cast<uint32_t>((mul(slot, 32))));
        c.copy((t2 + 0x48u), src, 0x20u);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00368a28.c

// MPS_CheckDelim
template <class Env>
bool f368A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t c_{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if ((((static_cast<int32_t>(c.u8(p)) == 0) && (static_cast<int32_t>(c.u8((p + 0x1u))) == 0)) && (static_cast<int32_t>(c.u8((p + 0x2u))) == 1)))
    {
        c_ = c.u8((p + 0x3u));
        switch (static_cast<int32_t>(c_))
        {
            case 186:;
            result = 0x10000;
            goto done;
            case 187:;
            result = 0x20000;
            goto done;
            case 185:;
            result = 0x80000;
            goto done;
            default:;
            if (static_cast<int32_t>(c_) >= 188)
            {
                result = 0x40000;
                goto done;
            }
            break;
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00368aa0.c

// func_00368AA0
template <class Env>
bool f368AA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00368aa8.c

// func_00368AA8
template <class Env>
bool f368AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/003229d0.c

// MPS_GetPackHd
template <class Env>
bool f368AB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x368FC0u, 0x368ACCu, {I(a0)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x368E90u, {I(0), I(0xFF020201u)}); // MPSLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put64(a1, c.s64((a0 + 0x18u)));
    c.put64((a1 + 0x8u), c.s64((a0 + 0x20u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// MPS_GetLastSysHd
template <class Env>
bool f368BC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x368FC0u, 0x368BE4u, {I(static_cast<uint32_t>(a0))}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x368E90u, {I(0), I(0xFF020202u)}); // MPSLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    t3 = static_cast<uint32_t>(a1);
    c.copy(t3, (static_cast<uint32_t>(a0) + 0x28u), 0x20u);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// MPS_GetPketHd
template <class Env>
bool f368C60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s0{};
    int32_t s1{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    s1 = a1;
    c.call(0x368FC0u, 0x368C7Cu, {I(a0), I(a1)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.put64(static_cast<uint32_t>((add(s1, 0))), c.s64(static_cast<uint32_t>((add(s0, 168)))));
        c.put64(static_cast<uint32_t>((add(s1, 8))), c.s64(static_cast<uint32_t>((add(s0, 176)))));
        c.put64(static_cast<uint32_t>((add(s1, 16))), c.s64(static_cast<uint32_t>((add(s0, 184)))));
        c.put64(static_cast<uint32_t>((add(s1, 24))), c.s64(static_cast<uint32_t>((add(s0, 192)))));
        c.put64(static_cast<uint32_t>((add(s1, 32))), c.s64(static_cast<uint32_t>((add(s0, 200)))));
        result = 0;
        goto done;
    }
    c.tail(0x368E90u, {I(0), I(0xFF020203u)}); // MPSLIB_SetErr
    t2 = static_cast<int32_t>(c.v0());
    result = t2;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// mpslib_InitLibWork
template <class Env>
bool f368D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    int32_t s1{};
    int32_t v0{};
    int32_t i{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v0 = a1;
    s0 = 0x3F1A98u;
    s1 = a0;
    c.put32(s0, v0);
    c.call(0x366C50u, 0x368D98u, {I(v0), I(0), I((add((shl(s1, 6)), 4)))}); // UTY_MemsetDword
    c.call(0x368E68u, 0x368DA0u, {I(c.s32(s0))}); // func_00368E68
    v0 = c.s32(s0);
    c.put32(static_cast<uint32_t>((add(v0, 12))), s1);
    v0 = (add(v0, 16));
    if (s1 > 0)
    {
        i = s1;
        for (;;)
        {
            {
                c.put32(static_cast<uint32_t>(v0), 1);
                i = sub(i, 1);
                v0 = (add(v0, 256));
            }
            if (!(i != 0)) break;
            c.loop();
        }
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00368df0.c

// MPS_Finish
template <class Env>
bool f368DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lib{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    int32_t n{};
    lib = c.u32(0x3F1A98u);
    q_ = (lib + 0x10u);
    n = c.s32((lib + 0xCu));
    if (n > 0)
    {
        p = q_;
        i = n;
        for (;;)
        {
            {
                if (c.s32(p) != 1)
                {
                    c.call(0x369188u, 0x368E3Cu, {I(p)}); // MPS_Destroy
                }
                i = sub(i, 1);
                p = p + 256u;
            }
            if (!(i != 0)) break;
            c.loop();
        }
    }
    c.call(0x366D20u, 0x368E50u, {}); // func_00366D20
    c.tail(0x368AA8u, {}); // func_00368AA8
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_00368E68
template <class Env>
bool f368E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x368E80u, {}); // func_00368E80
done:
    return c.leave();
}

// ---- src/cod/00368e80.c

// func_00368E80
template <class Env>
bool f368E80(Env &env, R5900Context *ctx)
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

// ---- src/cod/0033e558.c

// MPSLIB_SetErr
template <class Env>
bool f368E90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a0 == 0x0u)
    {
        c.call(0x368EE0u, 0x368EB8u, {I(c.u32(0x3F1A98u))}); // func_00368EE0
    }
    else
    {
        c.call(0x368EE0u, 0x368EC8u, {I((a0 + 0x4u))}); // func_00368EE0
    }
    result = a1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00368f18.c

// MPS_SetErrFn
template <class Env>
bool f368F18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t fn{};
    uint32_t arg{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    if (h == 0x0u)
    {
        c.call(0x368FB0u, 0x368F48u, {I(c.u32(0x3F1A98u)), I(fn), I(arg)}); // func_00368FB0
    }
    else
    {
        c.call(0x368FC0u, 0x368F58u, {I(h)}); // MPSLIB_CheckHn
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x368E90u, {I(0), I((-16645887))}); // MPSLIB_SetErr
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        c.call(0x368FB0u, 0x368F90u, {I((h + 0x4u)), I(fn), I(arg)}); // func_00368FB0
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00368fb0.c

// func_00368FB0
template <class Env>
bool f368FB0(Env &env, R5900Context *ctx)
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

// ---- src/cod/000000.c

// MPSLIB_CheckHn
template <class Env>
bool f368FC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t v0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(0x766CD8u, static_cast<int32_t>(a0));
    if (a0 == 0x0u)
    {
        result = (-1);
        goto done;
    }
    v1 = (c.s32(a0) ^ 1);
    v0 = (-1);
    if (v1 != 0)
    {
        v0 = 0;
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00320388.c

// func_00368FE8
template <class Env>
bool f368FE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    c.call(0x369020u, 0x368FF8u, {}); // mpslib_SearchFreeHn
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.tail(0x369078u, {I(r)}); // mpslib_InitHn
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00369020.c

// mpslib_SearchFreeHn
template <class Env>
bool f369020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t lib{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    int32_t n{};
    uint32_t result{};
    lib = c.u32(0x3F1A98u);
    i = 0;
    n = c.s32((lib + 0xCu));
    q_ = (lib + 0x10u);
    if (n > 0)
    {
        p = q_;
        for (;;)
        {
            {
                if (c.s32(p) == 1)
                {
                    result = p;
                    goto done;
                }
                p = p + 256u;
                i = add(i, 1);
            }
            if (!(i < n)) break;
            c.loop();
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// mpslib_InitHn
template <class Env>
bool f369078(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    s1 = 2;
    c.call(0x366C50u, 0x36909Cu, {I(static_cast<int32_t>(a0)), I(0), I(64)}); // UTY_MemsetDword
    c.put32(s0, s1);
    c.call(0x368E80u, 0x3690A8u, {I((s0 + 0x4u))}); // func_00368E80
    c.put32((s0 + 0x10u), s1);
    c.call(0x369118u, 0x3690B4u, {I((s0 + 0x18u))}); // mpslib_InitPack
    c.call(0x369130u, 0x3690BCu, {I((s0 + 0x28u))}); // mpslib_InitSys
    c.call(0x369130u, 0x3690C4u, {I((s0 + 0x48u))}); // mpslib_InitSys
    c.call(0x369130u, 0x3690CCu, {I((s0 + 0x68u))}); // mpslib_InitSys
    c.call(0x369130u, 0x3690D4u, {I((s0 + 0x88u))}); // mpslib_InitSys
    c.call(0x369158u, 0x3690DCu, {I((s0 + 0xA8u))}); // mpslib_InitPket
    c.put32((s0 + 0xD0u), 0);
    c.put32((s0 + 0xD4u), static_cast<int32_t>(0x366EC0u));
    c.put32((s0 + 0xD8u), 0);
    c.put32((s0 + 0xDCu), 0);
    c.put32((s0 + 0xE0u), 0);
    c.put32((s0 + 0xE4u), 0);
    c.put32((s0 + 0xE8u), 0);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00369118.c

// mpslib_InitPack
template <class Env>
bool f369118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put64(a0, INT64_C(-1));
    c.put32((a0 + 0x8u), (-1));
    c.put32((a0 + 0xCu), (-1));
done:
    return c.leave();
}

// ---- src/cod/00369130.c

// mpslib_InitSys
template <class Env>
bool f369130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = (-1);
    c.put32(a0, v);
    c.put32((a0 + 0x4u), v);
    c.put32((a0 + 0x8u), v);
    c.put32((a0 + 0xCu), v);
    c.put32((a0 + 0x10u), v);
    c.put32((a0 + 0x14u), v);
    c.put32((a0 + 0x18u), v);
    c.put32((a0 + 0x1Cu), v);
done:
    return c.leave();
}

// ---- src/cod/00369158.c

// mpslib_InitPket
template <class Env>
bool f369158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put64(p, INT64_C(-1));
    c.put64((p + 0x8u), INT64_C(-1));
    c.put32((p + 0x10u), (-1));
    c.put32((p + 0x14u), (-1));
    c.put32((p + 0x18u), (-1));
    c.put32((p + 0x1Cu), (-1));
    c.put32((p + 0x20u), (-1));
    c.put32((p + 0x24u), (-1));
done:
    return c.leave();
}

// ---- src/cod/00369188.c

// MPS_Destroy
template <class Env>
bool f369188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    h = static_cast<uint32_t>(c.arg(0));
    c.call(0x368FC0u, 0x36919Cu, {I(h)}); // MPSLIB_CheckHn
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x368E90u, {I(0), I((-16645885))}); // MPSLIB_SetErr
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32(h, 1);
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00369270.c

// MPV_BsearchDelim
template <class Env>
bool f369270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ptr{};
    int32_t n{};
    int32_t mask{};
    uint32_t p{};
    uint32_t lim{};
    uint32_t state{};
    int32_t c_{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t result{};
    ptr = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    mask = static_cast<int32_t>(c.arg(2));
    state = 0u;
    p = ptr;
    lim = (ptr - static_cast<uint32_t>(n));
    once0 = 0u;
    for (;;)
    {
        if (!(lim < p)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = p - 1u;
            c_ = static_cast<int32_t>(c.s8(p));
            switch (state)
            {
                case 0u:;
                state = 1u;
                break;
                case 1u:;
                if (c_ == 1)
                {
                    state = 2u;
                }
                break;
                case 2u:;
                if (c_ == 0)
                {
                    state = 3u;
                }
                else
                {
                    if (c_ != 1)
                    {
                        state = 1u;
                    }
                }
                break;
                case 3u:;
                if (c_ == 0)
                {
                    c.call(0x3691D8u, 0x369320u, {I(p)}); // MPV_CheckDelim
                    t1 = static_cast<int32_t>(c.v0());
                    if ((mask & t1) != 0)
                    {
                        result = p;
                        goto done;
                    }
                    state = 0u;
                }
                else
                {
                    state = static_cast<uint32_t>((c_ != 1 ? 1 : 2));
                }
                break;
            }
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003691d8.c

// MPV_SearchDelim
template <class Env>
bool f369370(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    int32_t len{};
    int32_t mask{};
    uint32_t end{};
    uint32_t state{};
    int8_t c_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t result{};
    buf = static_cast<uint32_t>(c.arg(0));
    len = static_cast<int32_t>(c.arg(1));
    mask = static_cast<int32_t>(c.arg(2));
    end = (buf + static_cast<uint32_t>(len));
    state = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(buf < end)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = buf;
            buf = t1 + 1u;
            c_ = c.s8(t1);
            switch (state)
            {
                case 0u:;
                if (static_cast<int32_t>(c_) == 0)
                {
                    state = 1u;
                }
                break;
                case 1u:;
                state = static_cast<uint32_t>((static_cast<int32_t>(c_) == 0 ? 2 : 0));
                break;
                case 2u:;
                if (static_cast<int32_t>(c_) == 1)
                {
                    state = 3u;
                }
                else
                {
                    if (static_cast<int32_t>(c_) != 0)
                    {
                        state = 0u;
                    }
                }
                break;
                case 3u:;
                c.call(0x3691D8u, 0x369430u, {I((buf - 0x4u))}); // MPV_CheckDelim
                t2 = static_cast<int32_t>(c.v0());
                if ((mask & t2) != 0)
                {
                    result = (buf - 0x4u);
                    goto done;
                }
                state = 0u;
                break;
            }
        }
    }
    result = 0x0u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_00369E60
template <class Env>
bool f369E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x369E80u, {I(0x3F1AA0u)}); // func_00369E80
done:
    return c.leave();
}

// ---- src/cod/00369e80.c

// func_00369E80
template <class Env>
bool f369E80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t err{};
    err = static_cast<uint32_t>(c.arg(0));
    c.put32(err, 0x0u);
    c.put32((err + 0x4u), 0x0u);
    c.put32((err + 0x8u), 0);
    c.put32((err + 0xCu), 0);
    c.put32((err + 0x10u), 0);
done:
    return c.leave();
}

// ---- src/cod/00350b60.c

// MPV_SetErrFunc
template <class Env>
bool f369E98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t fn{};
    uint32_t obj{};
    uint32_t err{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    obj = static_cast<uint32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        err = 0x3F1AA0u;
    }
    else
    {
        c.call(0x36C5F8u, 0x369ED0u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x369F20u, {I(0x0u), I((-16580093))}); // MPVERR_SetCode
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        err = (hn + 0x250u);
    }
    c.put32(err, fn);
    c.put32((err + 0x4u), obj);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00369f20.c

// MPVERR_SetCode
template <class Env>
bool f369F20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t code{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    if (hn == 0x0u)
    {
        c.call(0x369F70u, 0x369F48u, {I(0x3F1AA0u), I(code)}); // func_00369F70
    }
    else
    {
        c.call(0x369F70u, 0x369F58u, {I((hn + 0x250u)), I(code)}); // func_00369F70
    }
    result = code;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0033c708.c

// ReturnK_Neg1_369FB0
template <class Env>
bool f369FB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00369fb8.c

// func_00369FB8
template <class Env>
bool f369FB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    int32_t err{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.call(0x36C5F8u, 0x369FDCu, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x369F20u, {I(0x0u), I((-16580086))}); // MPVERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    err = (-16579835);
    for (;;)
    {
        {
            c.call(0x36BB78u, 0x36A020u, {I(sj)}); // MPV_GoNextDelimSj
            t3 = static_cast<uint32_t>(c.v0());
            r = static_cast<int32_t>(t3);
            if (r == 0)
            {
                break;
            }
            if ((r & 204) != 0)
            {
                err = 0;
                break;
            }
            c.call(0x36BDA0u, 0x36A044u, {I(sj), I(1), I(4)}); // func_0036BDA0
            t4 = static_cast<int32_t>(c.v0());
            if (t4 != 4)
            {
                break;
            }
        }
        c.loop();
    }
    c.tail(0x369F20u, {I(hn), I(err)}); // MPVERR_SetCode
    t5 = static_cast<int32_t>(c.v0());
    result = t5;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00350b60.c

// MPV_RequestStop
template <class Env>
bool f36A070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t t1{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x36C5F8u, 0x36A084u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x369F20u, {I(0x0u), I((-16580079))}); // MPVERR_SetCode
        goto done;
    }
    c.put32((hn + 0x408u), 1);
    if (c.s32((hn + 0x35Cu)) == 2)
    {
        c.call(0x36C8D0u, 0x36A0C0u, {I(hn)}); // MPVM2V_RequestStop
    }
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// MPV_GetBitRate
template <class Env>
bool f36A1D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t rate{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    rate = static_cast<uint32_t>(c.arg(1));
    c.call(0x36C5F8u, 0x36A1F4u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.tail(0x369F20u, {I(0x0u), I((-16580083))}); // MPVERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32(rate, static_cast<uint32_t>(c.s32((hn + 0x2A8u))));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00350b60.c

// MPV_GetVbvBufSiz
template <class Env>
bool f36A238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    int32_t a0v{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    p1 = static_cast<uint32_t>(c.arg(1));
    p2 = static_cast<uint32_t>(c.arg(2));
    p3 = static_cast<uint32_t>(c.arg(3));
    c.call(0x36C5F8u, 0x36A264u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x369F20u, {I(0x0u), I((-16580081))}); // MPVERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32(p1, (shl(c.s32((hn + 0x2ACu)), 11)));
    c.put32(p2, c.s32((hn + 0x2BCu)));
    a0v = c.s32((hn + 0x2A8u));
    if (a0v == 0x3FFFF)
    {
        c.put32(p3, (-1));
    }
    else
    {
        c.put32(p3, (quotient((mul(c.s32((hn + 0x2BCu)), a0v)), 1800)));
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00325360.c

// MPV_GetLinkFlg
template <class Env>
bool f36A300(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x36C5F8u, 0x36A324u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x369F20u, {I(0x0u), I((-16580082))}); // MPVERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32(a1, c.s32((hn + 0x2B4u)));
    c.put32(a2, c.s32((hn + 0x2B8u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036a378.c

// func_0036A378
template <class Env>
bool f36A378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Field_3BC_Triple
template <class Env>
bool f36A380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t no{};
    uint32_t sj{};
    uint32_t cb{};
    int32_t arg{};
    uint32_t ch{};
    hn = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    sj = static_cast<uint32_t>(c.arg(2));
    cb = static_cast<uint32_t>(c.arg(3));
    arg = static_cast<int32_t>(c.arg(4));
    ch = ((hn + static_cast<uint32_t>(no) * 12u) + 0x3BCu);
    c.put32(ch, sj);
    c.put32((ch + 0x4u), cb);
    c.put32((ch + 0x8u), arg);
done:
    return c.leave();
}

// ---- src/cod/0031f218.c

// MPV_SetPicUsrBuf
template <class Env>
bool f36A3A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t buf{};
    int32_t size{};
    uint32_t usr{};
    hn = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    usr = (hn + 0x3ECu);
    c.put32(usr, buf);
    c.put32((usr + 0x4u), size);
    c.put32((usr + 0x8u), 0);
done:
    return c.leave();
}

// ---- src/cod/00366918.c

// MPV_GetPicUsr
template <class Env>
bool f36A3C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t buf{};
    uint32_t len{};
    uint32_t usr{};
    hn = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    len = static_cast<uint32_t>(c.arg(2));
    usr = (hn + 0x3ECu);
    if (buf != 0x0u)
    {
        c.put32(buf, c.u32(usr));
    }
    if (len != 0x0u)
    {
        c.put32(len, c.s32((usr + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/0036a3e8.c

// MPV_DecodePicAtrSj
template <class Env>
bool f36A3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    int32_t d{};
    int32_t prev{};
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
    sj = static_cast<uint32_t>(c.arg(1));
    c.call(0x36C5F8u, 0x36A420u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.call(0x369F20u, 0x36A434u, {I(0x0u), I((-16580084))}); // MPVERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.put32((hn + 0x3F4u), 0);
    c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x36A464u, {I(sj), I(1), I(0x7FFFFFFF), I(sp)});
    c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36A47Cu, {I(sj), I(1), I(sp)});
    c.put32((sp + 0x10u), c.u32(sp));
    c.put32((sp + 0x14u), c.s32((sp + 0x4u)));
    c.call(0x36A708u, 0x36A498u, {I(hn), I((sp + 0x10u))}); // mpvhdec_GetCodec
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 2)
    {
        c.call(0x36C6C8u, 0x36A4B0u, {I(hn), I(sj)}); // MPVM2V_DecodePicAtr
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    prev = 0;
    for (;;)
    {
        {
            c.call(0x36BCD0u, 0x36A58Cu, {I(hn), I((-1)), I(sj)}); // mpvhdec_RecoverSj
            t5 = static_cast<int32_t>(c.v0());
            r = t5;
            if (r != 0)
            {
                c.loop();
                c.call(0x369F20u, 0x36A4C0u, {I(hn), I(r)}); // MPVERR_SetCode
                t6 = static_cast<int32_t>(c.v0());
                result = t6;
                goto done;
            }
            c.call(0x36A5F8u, 0x36A5A0u, {I(sj)}); // mpvhdec_GetCurDelim
            t7 = static_cast<int32_t>(c.v0());
            d = t7;
            if (d == 0)
            {
                break;
            }
            if ((d & 3) != 0)
            {
                break;
            }
            if ((d & 128) != 0)
            {
                r = (-2);
                break;
            }
            c.loop();
            switch (d)
            {
                case 64:;
                prev = 64;
                c.call(0x36A7B0u, 0x36A530u, {I(hn), I(sj)}); // mpvhdec_DecShcSj
                break;
                case 8:;
                prev = 8;
                c.call(0x36AE70u, 0x36A540u, {I(hn), I(sj)}); // mpvhdec_DecGscSj
                break;
                case 4:;
                prev = 4;
                c.call(0x36B0F0u, 0x36A550u, {I(hn), I(sj)}); // mpvhdec_DecPscSj
                break;
                case 16:;
                c.call(0x36B6D8u, 0x36A564u, {I(hn), I(sj), I(prev)}); // mpvhdec_DecEscSj
                break;
                case 32:;
                c.call(0x36B798u, 0x36A57Cu, {I(hn), I(sj), I(prev)}); // mpvhdec_DecUdscSj
                break;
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

// ---- src/cod/00346660.c

// MPV_DecodePicAtr
template <class Env>
bool f36A668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t src{};
    uint32_t out{};
    uint32_t sj{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    out = static_cast<uint32_t>(c.arg(2));
    c.call(0x338B90u, 0x36A698u, {I(c.u32(src)), I(c.s32((src + 0x4u)))}); // func_00338B90
    t1 = static_cast<int32_t>(c.v0());
    sj = static_cast<uint32_t>(t1);
    if (sj == 0x0u)
    {
        result = (-1);
        goto done;
    }
    c.call(0x36A3E8u, 0x36A6B4u, {I(hn), I(sj)}); // MPV_DecodePicAtrSj
    t2 = static_cast<int32_t>(c.v0());
    r = t2;
    c.callAt(c.u32((c.u32(sj) + 0x24u)), 0x36A6CCu, {I(sj), I(1)});
    t3 = static_cast<int32_t>(c.v0());
    c.put32(out, (sub(c.s32((src + 0x4u)), t3)));
    c.callAt(c.u32((c.u32(sj) + 0xCu)), 0x36A6E8u, {I(sj)});
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00323780.c

// mpvhdec_GetCodec
template <class Env>
bool f36A708(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t ck{};
    uint32_t p{};
    int32_t d{};
    int32_t result{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    hn = static_cast<uint32_t>(c.arg(0));
    ck = static_cast<uint32_t>(c.arg(1));
    if (c.s32((hn + 0x35Cu)) != 0)
    {
        result = c.s32((hn + 0x35Cu));
        goto done;
    }
    c.call(0x369370u, 0x36A73Cu, {I(c.u32(ck)), I(c.s32((ck + 0x4u))), I(64)}); // MPV_SearchDelim
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = c.s32((hn + 0x35Cu));
        goto done;
    }
    p = p + static_cast<uint32_t>(4);
    c.call(0x369370u, 0x36A764u, {I(p), I((sub(c.s32((ck + 0x4u)), static_cast<int32_t>(p - c.u32(ck))))), I((-1))}); // MPV_SearchDelim
    t2 = static_cast<uint32_t>(c.v0());
    p = t2;
    if (p == 0x0u)
    {
        result = c.s32((hn + 0x35Cu));
        goto done;
    }
    c.call(0x3691D8u, 0x36A778u, {I(p)}); // MPV_CheckDelim
    t3 = static_cast<int32_t>(c.v0());
    d = t3;
    if ((d & 16) != 0)
    {
        c.put32((hn + 0x35Cu), 2);
    }
    else
    {
        if (d != 0)
        {
            c.put32((hn + 0x35Cu), 1);
        }
    }
    result = c.s32((hn + 0x35Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333b40.c

// mpvhdec_DecEscSj
template <class Env>
bool f36B6D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    int32_t prev{};
    uint32_t ck{};
    int32_t start{};
    int32_t word_{};
    int32_t bits{};
    int32_t end{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    prev = static_cast<int32_t>(c.arg(2));
    ck = (hn + 0x38Cu);
    c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x36B710u, {I(sj), I(1), I(0x7FFFFFFF), I(ck)});
    start = static_cast<int32_t>(c.u32(ck));
    word_ = (start & (-4));
    bits = (shl((sub(start, word_)), 3));
    end = (add((add(word_, (bits >> 3))), 4));
    c.call(0x33ACA0u, 0x36B744u, {I(ck), I((sub(end, start))), I(ck), I(sp)}); // SJ_SplitChunk
    c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x36B75Cu, {I(sj), I(0), I(ck)});
    c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36B774u, {I(sj), I(1), I(sp)});
    c.call(0x36BB78u, 0x36B77Cu, {I(sj)}); // MPV_GoNextDelimSj
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036b798.c

// mpvhdec_DecUdscSj
template <class Env>
bool f36B798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    int32_t prev{};
    uint32_t ck{};
    uint32_t p{};
    int32_t base{};
    int32_t bit{};
    int32_t ret{};
    int32_t t1{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    prev = static_cast<int32_t>(c.arg(2));
    base = (-4);
    ck = (hn + 0x38Cu);
    c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x36B7E4u, {I(sj), I(1), I(0x7FFFFFFF), I(ck)});
    p = c.u32(ck);
    base = base & static_cast<int32_t>(p);
    bit = (mul((sub(static_cast<int32_t>(p), base)), 8));
    base = add(base, 8);
    c.call(0x36B888u, 0x36B804u, {I(hn), I(p), I(c.s32((hn + 0x390u)))}); // mpvhdec_AnalyUd
    t1 = static_cast<int32_t>(c.v0());
    ret = t1;
    base = add(base, (bit >> 3));
    base = sub(base, 4);
    c.call(0x33ACA0u, 0x36B82Cu, {I(ck), I((sub(base, static_cast<int32_t>(c.u32(ck))))), I(ck), I(sp)}); // SJ_SplitChunk
    c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x36B844u, {I(sj), I(0), I(ck)});
    c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36B85Cu, {I(sj), I(1), I(sp)});
    c.call(0x36BB78u, 0x36B864u, {I(sj)}); // MPV_GoNextDelimSj
    result = ret;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036ba50.c

// mpvhdec_DecSeqUdsc
template <class Env>
bool f36BA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t buf{};
    int32_t size{};
    int32_t n{};
    int32_t i{};
    uint32_t base{};
    uint32_t p{};
    int32_t v{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t t7{};
    int32_t r{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    buf = static_cast<uint32_t>(c.arg(1));
    size = static_cast<int32_t>(c.arg(2));
    n = (sub(size, 4));
    base = (buf + 0x4u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            p = (base + static_cast<uint32_t>(i));
            i = add(i, 1);
            c.call(0x3A5BD8u, 0x36BAB4u, {I(p), I(0x45A3C0u), I(7)}); // func_003A5BD8
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 0)
            {
                c.call(0x3A7C48u, 0x36BAC4u, {I((p + 0x10u))}); // atoi
                t2 = static_cast<int32_t>(c.v0());
                c.put32((hn + 0x398u), (t2 != 0 ? 3 : 0));
            }
            c.call(0x3A5BD8u, 0x36BAE0u, {I(p), I(0x45A3C8u), I(7)}); // func_003A5BD8
            t3 = static_cast<int32_t>(c.v0());
            if (t3 == 0)
            {
                c.call(0x3A7C48u, 0x36BAF0u, {I((p + 0x10u))}); // atoi
                t4 = static_cast<int32_t>(c.v0());
                c.put32((hn + 0x360u), t4);
                c.call(0x3A7C48u, 0x36BAFCu, {I((p + 0x18u))}); // atoi
                t5 = static_cast<int32_t>(c.v0());
                c.put32((hn + 0x364u), t5);
                c.call(0x3A7C48u, 0x36BB08u, {I((p + 0x20u))}); // atoi
                t6 = static_cast<int32_t>(c.v0());
                c.put32((hn + 0x368u), t6);
            }
            c.call(0x3691D8u, 0x36BB14u, {I(p)}); // MPV_CheckDelim
            t7 = static_cast<int32_t>(c.v0());
            if (t7 != 0)
            {
                break;
            }
        }
    }
    v = c.s32((hn + 0x360u));
    r = (v == 8 ? (-1) : 0);
    if (v == 9)
    {
        r = (-1);
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036bb78.c

// MPV_GoNextDelimSj
template <class Env>
bool f36BB78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t sj{};
    uint32_t p{};
    uint32_t code{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t result{};
    sj = static_cast<uint32_t>(c.arg(0));
    once0 = 0u;
    for (;;)
    {
        c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x36BC80u, {I(sj), I(1), I(0x7FFFFFFF), I(sp)});
        if (!(c.s32((sp + 0x4u)) >= 4)) break;
        c.loop();
        {
            c.call(0x369370u, 0x36BBA8u, {I(c.u32(sp)), I(c.s32((sp + 0x4u))), I((-1))}); // MPV_SearchDelim
            t1 = static_cast<uint32_t>(c.v0());
            p = t1;
            if (p == 0x0u)
            {
                c.call(0x33ACA0u, 0x36BBC8u, {I(sp), I((sub(c.s32((sp + 0x4u)), 3))), I(sp), I((sp + 0x10u))}); // SJ_SplitChunk
                c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x36BBE0u, {I(sj), I(0), I(sp)});
                c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36BBF8u, {I(sj), I(1), I((sp + 0x10u))});
            }
            else
            {
                c.call(0x3691D8u, 0x36BC08u, {I(p)}); // MPV_CheckDelim
                t2 = static_cast<int32_t>(c.v0());
                code = static_cast<uint32_t>(t2);
                c.call(0x33ACA0u, 0x36BC24u, {I(sp), I(static_cast<int32_t>(p - c.u32(sp))), I(sp), I((sp + 0x10u))}); // SJ_SplitChunk
                c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x36BC3Cu, {I(sj), I(0), I(sp)});
                c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36BC54u, {I(sj), I(1), I((sp + 0x10u))});
                goto L1_done;
            }
        }
    }
    c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36BCB0u, {I(sj), I(1), I(sp)});
    code = 0u;
    L1_done:;
    result = code;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00324108.c

// mpvhdec_RecoverSj
template <class Env>
bool f36BCD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t mask{};
    uint32_t sj{};
    uint32_t err{};
    int32_t n{};
    int32_t s1{};
    int32_t result{};
    int32_t r{};
    uint32_t t1{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    mask = static_cast<int32_t>(c.arg(1));
    sj = static_cast<uint32_t>(c.arg(2));
    err = (hn + 0x250u);
    n = c.s32((hn + 0x194u));
    if (c.s32((hn + 0x384u)) != 0)
    {
        c.put32((hn + 0x384u), 0);
        c.put32((hn + 0x388u), add(c.s32((hn + 0x388u)), 1));
        c.put32((err + 0xCu), add(c.s32((err + 0xCu)), 1));
        if (n == 0)
        {
            result = (-2);
            goto done;
        }
        c.put32((err + 0x10u), add(c.s32((err + 0x10u)), 1));
    }
    s1 = (n == 0 ? (-2) : (-3));
    for (;;)
    {
        {
            c.call(0x36BB78u, 0x36BD50u, {I(sj)}); // MPV_GoNextDelimSj
            t1 = static_cast<uint32_t>(c.v0());
            r = static_cast<int32_t>(t1);
            if (r == 0)
            {
                break;
            }
            if ((r & mask) != 0)
            {
                s1 = 0;
                break;
            }
            c.call(0x36BDA0u, 0x36BD74u, {I(sj), I(1), I(4)}); // func_0036BDA0
            t2 = static_cast<int32_t>(c.v0());
            if (t2 != 4)
            {
                break;
            }
        }
        c.loop();
    }
    result = s1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00333278.c

// func_0036BDA0
template <class Env>
bool f36BDA0(Env &env, R5900Context *ctx)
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
    c.callAt(c.u32((c.u32(obj) + 0x18u)), 0x36BDC8u, {I(obj), I(a1), I(a2), I(sp)});
    c.callAt(c.u32((c.u32(obj) + 0x20u)), 0x36BDE0u, {I(obj), I(s1), I(sp)});
    result = c.s32((sp + 0x4u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036bf50.c

// func_0036BF50
template <class Env>
bool f36BF50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0036bf58.c

// func_0036BF58
template <class Env>
bool f36BF58(Env &env, R5900Context *ctx)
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

// ---- src/cod/00323618.c

// mpvlib_InitClip
template <class Env>
bool f36BF60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t s0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x36BFB0u, 0x36BF74u, {I(a0)}); // mpvlib_InitClip0255
    s0 = a0;
    if (s0 != 0)
    {
        c.call(0x36D6B0u, 0x36BF90u, {I(s0), I(0x3F1AC8u), I(256)}); // UTY_MemcpyDword
        c.put32(0x3F1ABCu, static_cast<uint32_t>((add(s0, 384))));
    }
done:
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// mpvlib_InitClip0255
template <class Env>
bool f36BFB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t fill{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    p = 0x3F1AC8u;
    i = 383;
    for (;;)
    {
        {
            t1 = p;
            p = t1 + 1u;
            c.put8(t1, 0u);
            i = sub(i, 1);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
    i = 0;
    for (;;)
    {
        {
            t2 = p;
            p = t2 + 1u;
            c.put8(t2, static_cast<uint8_t>(i));
            i = add(i, 1);
        }
        if (!(i < 256)) break;
        c.loop();
    }
    fill = (-1);
    i = 383;
    for (;;)
    {
        {
            t3 = p;
            p = t3 + 1u;
            c.put8(t3, static_cast<uint8_t>(fill));
            i = sub(i, 1);
        }
        if (!(i >= 0)) break;
        c.loop();
    }
    c.put32(0x3F1ABCu, 0x3F1C48u);
done:
    return c.leave();
}

// ---- src/cod/00366918.c

// mpvlib_InitObjTbl
template <class Env>
bool f36C038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t n{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    n = c.s32(0x766D3Cu);
    p = static_cast<uint32_t>(c.s32(0x766D40u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32((p + 0x188u), 1);
            p = p + static_cast<uint32_t>(1088);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0036c080.c

// mpvlib_InitObj
template <class Env>
bool f36C080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    o = static_cast<uint32_t>(c.arg(0));
    c.put32((o + 0x30u), (c.u32(0x766D38u) + 0x1100u));
    c.put32((o + 0x40u), c.s32(0x3F1ABCu));
    c.put32((o + 0x110u), c.s32(0x3F1ABCu));
done:
    return c.leave();
}

// ---- src/cod/0036c0a8.c

// func_0036C0A8
template <class Env>
bool f36C0A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0036c0b0.c

// mpvlib_InitWork
template <class Env>
bool f36C0B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t num{};
    int32_t addr{};
    int32_t work{};
    int32_t chbuf{};
    int32_t pool{};
    num = static_cast<int32_t>(c.arg(0));
    addr = static_cast<int32_t>(c.arg(1));
    work = ((add(addr, 63)) & (-64));
    c.call(0x366C50u, 0x36C118u, {I(work), I(0), I((add((mul(num, 280)), 2048)))}); // UTY_MemsetDword
    chbuf = (add(work, (mul(num, 1088))));
    pool = (add(chbuf, 1056));
    c.call(0x36C438u, 0x36C124u, {I(pool), I(0x1BE0)}); // func_0036C438
    c.call(0x36D6B0u, 0x36C13Cu, {I(0x766CE8u), I(0x45A420u), I(0x10u)}); // UTY_MemcpyDword
    c.put32(0x766D34u, chbuf);
    c.put32(0x766D38u, pool);
    c.put32(0x766D3Cu, num);
    c.put32(0x766D40u, work);
done:
    return c.leave();
}

// ---- src/cod/0036c170.c

// mpvlib_InitPicAtr
template <class Env>
bool f36C170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t one{};
    int32_t neg{};
    p = static_cast<uint32_t>(c.arg(0));
    one = 1;
    neg = (-1);
    c.put32(p, 0);
    c.put32((p + 0x38u), 3);
    c.put32((p + 0x4u), 0);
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
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x3Cu), one);
    c.put32((p + 0x40u), one);
    c.put32((p + 0x44u), one);
    c.put8((p + 0x59u), static_cast<uint8_t>(one));
    c.put32((p + 0x48u), 0);
    c.put32((p + 0x4Cu), 0);
    c.put16((p + 0x50u), static_cast<int16_t>(neg));
    c.put16((p + 0x52u), static_cast<int16_t>(neg));
    c.put8((p + 0x54u), 0u);
    c.put8((p + 0x55u), static_cast<uint8_t>(neg));
    c.put8((p + 0x56u), static_cast<uint8_t>(neg));
    c.put8((p + 0x57u), static_cast<uint8_t>(neg));
    c.put8((p + 0x58u), 0u);
    c.put8((p + 0x5Au), 0u);
    c.put8((p + 0x5Bu), 0u);
    c.put8((p + 0x5Cu), 0u);
    c.put8((p + 0x5Du), static_cast<uint8_t>(neg));
    c.put8((p + 0x5Eu), static_cast<uint8_t>(neg));
    c.put8((p + 0x5Fu), static_cast<uint8_t>(neg));
    c.put32((p + 0x68u), 0);
    c.put8((p + 0x60u), static_cast<uint8_t>(neg));
    c.put8((p + 0x61u), 0u);
    c.put8((p + 0x62u), static_cast<uint8_t>(neg));
    c.put8((p + 0x63u), static_cast<uint8_t>(neg));
    c.put8((p + 0x64u), static_cast<uint8_t>(neg));
done:
    return c.leave();
}

// ---- src/cod/0036c220.c

// MPV_Finish
template <class Env>
bool f36C220(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x36C658u, 0x36C230u, {}); // func_0036C658
    c.tail(0x36C440u, {I(c.u32(0x766D38u)), I(0x1BE0)}); // func_0036C440
done:
    return c.leave();
}

// ---- src/cod/0036c248.c

// MPV_Create
template <class Env>
bool f36C248(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    int32_t t3{};
    c.call(0x36C2A0u, 0x36C25Cu, {}); // mpvlib_SearchFreeHn
    t1 = static_cast<uint32_t>(c.v0());
    object = t1;
    if (object == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x36C438u, 0x36C274u, {I(object), I(1036)}); // func_0036C438
    c.call(0x36C2F0u, 0x36C27Cu, {I(object)}); // mpvlib_InitHn
    t2 = static_cast<uint32_t>(c.v0());
    object = t2;
    c.call(0x36C670u, 0x36C288u, {I(object)}); // func_0036C670
    t3 = static_cast<int32_t>(c.v0());
    c.put32((object + 0x3B4u), t3);
    result = object;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036c2a0.c

// mpvlib_SearchFreeHn
template <class Env>
bool f36C2A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    n = c.s32(0x766D3Cu);
    p = c.u32(0x766D40u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((p + 0x188u)) == 1)
            {
                result = p;
                goto done;
            }
            p = p + static_cast<uint32_t>(1088);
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

// ---- src/cod/0035bc38.c

// mpvlib_InitHn
template <class Env>
bool f36C2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x36C080u, 0x36C30Cu, {I(hn)}); // mpvlib_InitObj
    c.put32((hn + 0x18Cu), 0);
    c.call(0x36D6B0u, 0x36C324u, {I((hn + 0x190u)), I(0x766CE8u), I(16)}); // UTY_MemcpyDword
    c.call(0x369E80u, 0x36C32Cu, {I((hn + 0x250u))}); // func_00369E80
    c.call(0x36C170u, 0x36C334u, {I((hn + 0x1D0u))}); // mpvlib_InitPicAtr
    c.put32((hn + 0x384u), 0);
    c.put32((hn + 0x3A8u), c.s32((hn + 0x1ACu)));
    c.put32((hn + 0x388u), 0);
    c.put32((hn + 0x35Cu), 0);
    c.put32((hn + 0x360u), 0);
    c.put32((hn + 0x364u), 0);
    c.put32((hn + 0x368u), 0);
    c.put32((hn + 0x398u), 0);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x36A380u, 0x36C378u, {I(hn), I(i), I(0x0u), I(0x0u), I(0)}); // Obj0000_Set_Field_3BC_Triple
        }
        i = add(i, 1);
    }
    c.call(0x36A3A8u, 0x36C394u, {I(hn), I(0x0u), I(0)}); // MPV_SetPicUsrBuf
    c.put32((hn + 0x408u), 0);
    c.put32((hn + 0x188u), 2);
    result = hn;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00334e80.c

// MPV_GetDctCnt
template <class Env>
bool f36C3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    p = (a0 + 0x78u);
    c.put32(a1, c.s32((p + 0x18u)));
    c.put32(a2, c.s32((p + 0x1Cu)));
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// MPV_Destroy
template <class Env>
bool f36C3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x36C5F8u, 0x36C3E4u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.tail(0x369F20u, {I(0x0u), I((-16580095))}); // MPVERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x36C688u, 0x36C410u, {I(hn)}); // func_0036C688
    c.call(0x36C440u, 0x36C41Cu, {I(hn), I(1036)}); // func_0036C440
    c.put32((hn + 0x188u), 1);
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036c438.c

// func_0036C438
template <class Env>
bool f36C438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0036c440.c

// func_0036C440
template <class Env>
bool f36C440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0036c448.c

// func_0036C448
template <class Env>
bool f36C448(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00324108.c

// MPV_SetCond
template <class Env>
bool f36C450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t a1{};
    int32_t a2{};
    uint32_t base{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (((a1 == 8) && (a2 == 0)))
    {
        a2 = static_cast<int32_t>(0x36C448u);
    }
    if (hn == 0x0u)
    {
        c.call(0x36C518u, 0x36C498u, {I(a1), I(a2)}); // mpvlib_SetCondAll
        base = 0x766CE8u;
    }
    else
    {
        c.call(0x36C5F8u, 0x36C4B0u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x369F20u, {I(0x0u), I((-16580094))}); // MPVERR_SetCode
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        base = (hn + 0x190u);
    }
    c.put32((base + static_cast<uint32_t>(a1) * 4u), a2);
    c.call(0x36C6A0u, 0x36C4F8u, {I(hn), I(a1), I(a2)}); // Obj0000_Get_Field_3B4_Via_func_0036CD98
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036c518.c

// mpvlib_SetCondAll
template <class Env>
bool f36C518(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t idx{};
    int32_t val{};
    int32_t n{};
    uint32_t p{};
    int32_t off{};
    int32_t t1{};
    idx = static_cast<int32_t>(c.arg(0));
    val = static_cast<int32_t>(c.arg(1));
    n = c.s32(0x766D3Cu);
    p = c.u32(0x766D40u);
    if (n > 0)
    {
        off = (add((mul(idx, 4)), 400));
        for (;;)
        {
            {
                if (c.s32((p + 0x188u)) == 2)
                {
                    c.put32((p + static_cast<uint32_t>(off)), val);
                }
                p = p + static_cast<uint32_t>(1088);
            }
            t1 = sub(n, 1);
            n = t1;
            if (!(t1 != 0)) break;
            c.loop();
        }
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// MPV_GetCond
template <class Env>
bool f36C568(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    uint32_t val{};
    uint32_t base{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    val = static_cast<uint32_t>(c.arg(2));
    if (hn == 0x0u)
    {
        base = 0x766CE8u;
    }
    else
    {
        c.call(0x36C5F8u, 0x36C5A0u, {I(hn)}); // Obj0000_Set_D_00766D44_Check_Field_188_NE_2
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x369F20u, {I(0x0u), I((-16580080))}); // MPVERR_SetCode
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
        base = (hn + 0x190u);
    }
    c.put32(val, c.s32((base + static_cast<uint32_t>(id) * 4u)));
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// MPVLIB_CheckHn
template <class Env>
bool f36C5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.put32(0x766D44u, hn);
    if (hn == 0x0u)
    {
        result = (-1);
        goto done;
    }
    result = ((c.s32((hn + 0x188u)) ^ 2) == 0 ? 0 : (-1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00322f58.c

// MPVM2V_Init
template <class Env>
bool f36C628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x36CF30u, 0x36C638u, {}); // M2V_Setup
    c.tail(0x36CCC8u, {I(8), I(static_cast<int32_t>(0x766D48u)), I(0x3840)}); // func_0036CCC8
done:
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0036C658
template <class Env>
bool f36C658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.tail(0x36CCF0u, {}); // func_0036CCF0
done:
    return c.leave();
}

// func_0036C670
template <class Env>
bool f36C670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x36CD18u, {I(a0)}); // func_0036CD18
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_0036C688
template <class Env>
bool f36C688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.tail(0x36CD48u, {I(c.u32((a0 + 0x3B4u)))}); // func_0036CD48
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_Field_3B4_Via_func_0036CD98
template <class Env>
bool f36C6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t id{};
    int32_t val{};
    int32_t dev{};
    hn = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    val = static_cast<int32_t>(c.arg(2));
    dev = 0;
    if (hn != 0x0u)
    {
        dev = c.s32((hn + 0x3B4u));
    }
    c.tail(0x36CD98u, {I(dev), I(id), I(val)}); // func_0036CD98
done:
    return c.leave();
}

// ---- src/cod/0036c6c8.c

// MPVM2V_DecodePicAtr
template <class Env>
bool f36C6C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    uint32_t ch{};
    int32_t i{};
    int32_t t1{};
    int32_t t2{};
    int32_t result{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.call(0x36CCA8u, 0x36C6ECu, {}); // Obj0000_Get_D_003F1FF0_36CCA8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        i = 0;
        ch = (hn + 0x3BCu);
        for (;;)
        {
            {
                c.call(0x36CDC0u, 0x36C71Cu, {I(c.s32((hn + 0x3B4u))), I(i), I(c.u32(ch)), I(c.u32((ch + 0x4u))), I(c.s32((ch + 0x8u)))}); // func_0036CDC0
                i = add(i, 1);
                ch = ch + 12u;
            }
            if (!(i < 4)) break;
            c.loop();
        }
        c.call(0x36CDE8u, 0x36C738u, {I(c.s32((hn + 0x3B4u))), I(c.u32((hn + 0x3ECu))), I(c.s32((hn + 0x3F0u)))}); // func_0036CDE8
        c.call(0x36CE38u, 0x36C744u, {I(c.s32((hn + 0x3B4u))), I(sj)}); // func_0036CE38
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            result = (-2);
            goto done;
        }
        c.call(0x36CE10u, 0x36C75Cu, {I(c.s32((hn + 0x3B4u))), I(0x0u), I((hn + 0x3F4u))}); // func_0036CE10
        c.call(0x36C790u, 0x36C764u, {I(hn)}); // mpvm2v_CopyPicAtr
        result = 0;
        goto done;
    }
    result = (-1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036c790.c

// mpvm2v_CopyPicAtr
template <class Env>
bool f36C790(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x36CE68u, 0x36C7ACu, {I(c.s32((hn + 0x3B4u))), I(sp)}); // func_0036CE68
    c.call(0x36CE90u, 0x36C7B8u, {I(c.s32((hn + 0x3B4u))), I((sp + 0x80u))}); // func_0036CE90
    c.call(0x36CEB8u, 0x36C7CCu, {I(c.s32((hn + 0x3B4u))), I((sp + 0x84u)), I((sp + 0x88u)), I((sp + 0x8Cu))}); // func_0036CEB8
    c.call(0x36CEE0u, 0x36C7DCu, {I(c.s32((hn + 0x3B4u))), I((sp + 0x90u)), I((sp + 0x94u))}); // func_0036CEE0
    c.copy((hn + 0x1D0u), sp, 0x80u);
    c.put32((hn + 0x2A8u), c.s32((sp + 0x80u)));
    c.put32((hn + 0x2ACu), (quotient(c.s32((sp + 0x84u)), 2048)));
    c.put32((hn + 0x2BCu), c.s32((sp + 0x88u)));
    c.put32((hn + 0x2B4u), c.s32((sp + 0x90u)));
    c.put32((hn + 0x2B8u), c.s32((sp + 0x94u)));
done:
    return c.leave();
}

// ---- src/cod/0036c8d0.c

// MPVM2V_RequestStop
template <class Env>
bool f36C8D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    int32_t v0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    hn = static_cast<uint32_t>(c.arg(0));
    c.call(0x36CCA8u, 0x36C8E4u, {}); // Obj0000_Get_D_003F1FF0_36CCA8
    t1 = static_cast<int32_t>(c.v0());
    v0 = t1;
    if (v0 != 0)
    {
        v0 = c.s32((hn + 0x3B4u));
        if (v0 != 0)
        {
            c.tail(0x36CF08u, {I(v0)}); // func_0036CF08
            t2 = static_cast<int32_t>(c.v0());
            result = t2;
            goto done;
        }
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/003272c0.c

// UTY_MulDivRound64
template <class Env>
bool f36C990(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int64_t a0{};
    int64_t a1{};
    int64_t a2{};
    int64_t s0{};
    int32_t s1{};
    int64_t v0{};
    int64_t v1{};
    int64_t result{};
    int64_t t1{};
    int64_t t2{};
    a0 = static_cast<int64_t>(c.arg(0));
    a1 = static_cast<int64_t>(c.arg(1));
    a2 = static_cast<int64_t>(c.arg(2));
    s0 = a2;
    if (s0 != 0)
    {
        goto L1_nonzero;
    }
    v1 = (a0 ^ a1);
    a0 = INT64_MIN;
    v0 = INT64_C(9223372036854775807);
    if (v1 < INT64_C(0))
    {
        v0 = a0;
    }
    result = v0;
    goto done;
    L1_nonzero:;
    s1 = 1;
    if (a0 < INT64_C(0))
    {
        s1 = (-1);
        a0 = sub(int64_t{0}, a0);
    }
    if (a1 < INT64_C(0))
    {
        s1 = sub(int32_t{0}, s1);
        a1 = sub(int64_t{0}, a1);
    }
    if (s0 < INT64_C(0))
    {
        s0 = sub(int64_t{0}, s0);
        s1 = sub(int32_t{0}, s1);
    }
    c.call(0x31DE10u, 0x36CA00u, {I(a0), I(a1)}); // __muldi3
    t1 = static_cast<int64_t>(c.v0());
    v0 = t1;
    c.call(0x3B7FE0u, 0x36CA18u, {I((add(v0, (quotient(s0, INT64_C(2)))))), I(s0)}); // __divdi3
    t2 = static_cast<int64_t>(c.v0());
    v0 = t2;
    if (s1 < 0)
    {
        v0 = sub(int64_t{0}, v0);
    }
    result = v0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00349e30.c

// func_0036CA38
template <class Env>
bool f36CA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t mw{};
    int32_t vol{};
    mw = static_cast<uint32_t>(c.arg(0));
    vol = static_cast<int32_t>(c.arg(1));
    c.tail(0x34B648u, {I(c.u32((mw + 0x3Cu))), I(vol)}); // SFD_SetOutVol
done:
    return c.leave();
}

// ---- src/cod/0036caa8.c

// func_0036CAA8
template <class Env>
bool f36CAA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0032f938.c

// func_0036CAB0
template <class Env>
bool f36CAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    int32_t t1{};
    uint32_t result{};
    c.call(0x36CB08u, 0x36CAC4u, {}); // sfxalp_SearchFreeHn
    t1 = static_cast<int32_t>(c.v0());
    s0 = static_cast<uint32_t>(t1);
    if (s0 == 0x0u)
    {
        result = 0x0u;
        goto done;
    }
    c.call(0x36CB58u, 0x36CAD8u, {I(static_cast<int32_t>(s0))}); // sfxalp_InitHn
    c.put32(0x3F1EC8u, add(c.s32(0x3F1EC8u), 1));
    c.put32(s0, 1);
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036cb08.c

// sfxalp_SearchFreeHn
template <class Env>
bool f36CB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    n = c.s32(0x3F1ECCu);
    p = 0x3F1ED0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32((p + static_cast<uint32_t>(i) * 36u)) == 0)
            {
                result = (p + static_cast<uint32_t>(i) * 36u);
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

// ---- src/cod/0036cb58.c

// sfxalp_InitHn
template <class Env>
bool f36CB58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t s2{};
    uint32_t s1{};
    int32_t c1f{};
    int32_t c64{};
    int32_t c1{};
    int32_t c40{};
    int32_t cm80{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    s2 = (p + 0x14u);
    s1 = (p + 0x8u);
    c1f = 31;
    c64 = 100;
    c1 = 1;
    c40 = 64;
    cm80 = (-128);
    c.put32((s1 + 0x8u), c64);
    c.put32((s1 + 0x4u), c1f);
    c.put32(s1, 0);
    c.put32((p + 0x4u), c1);
    c.put8((s2 + 0x2u), static_cast<int8_t>(cm80));
    c.put8((s2 + 0x1u), static_cast<int8_t>(c40));
    c.put8(s2, 0);
done:
    return c.leave();
}

// ---- src/cod/0036cb98.c

// sfxalp_ReleaseHn
template <class Env>
bool f36CB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    hn = static_cast<uint32_t>(c.arg(0));
    if (hn != 0x0u)
    {
        c.put32(hn, 0);
        c.put32(0x3F1EC8u, (sub(c.s32(0x3F1EC8u), 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/0036cc78.c

// func_0036CC78
template <class Env>
bool f36CC78(Env &env, R5900Context *ctx)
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

// ---- src/cod/003607a0.c

// SFXA_SetLumiPrm
template <class Env>
bool f36CC80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    uint32_t q_{};
    int32_t one{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<int32_t>(c.arg(1));
    b = static_cast<int32_t>(c.arg(2));
    c_ = static_cast<int32_t>(c.arg(3));
    q_ = (p + 0x8u);
    one = 1;
    c.put32(q_, c_);
    c.put32((q_ + 0x4u), a);
    c.put32((q_ + 0x8u), b);
    c.put32((p + 0x4u), one);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_003F1FF0_36CCA8
template <class Env>
bool f36CCA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    result = c.s32(0x3F1FF0u);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036cf30.c

// M2V_Setup
template <class Env>
bool f36CF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.put32(0x3F1FF4u, 0x36D0E8u);
    c.put32(0x3F1FF8u, 0x36D0F8u);
    c.put32(0x3F1FFCu, 0x36D1A8u);
    c.put32(0x3F2000u, 0x36D3D0u);
    c.put32(0x3F2004u, 0x36D3D8u);
    c.put32(0x3F2008u, 0x36D528u);
    c.put32(0x3F200Cu, 0x36D580u);
    c.put32(0x3F2010u, 0x36D578u);
    c.put32(0x3F2014u, 0x36D7F8u);
    c.put32(0x3F2018u, 0x36D868u);
    c.put32(0x3F201Cu, 0x36DA28u);
    c.put32(0x3F2020u, 0x36D970u);
    c.put32(0x3F2024u, 0x36DDA0u);
    c.put32(0x3F2028u, 0x36DDC8u);
    c.put32(0x3F202Cu, 0x36DDD8u);
    c.put32(0x3F2030u, 0x36DE00u);
    c.put32(0x3F2034u, 0x36DA80u);
    c.put32(0x3F2038u, 0x36DB80u);
    c.put32(0x3F203Cu, 0x36DBE0u);
    c.put32(0x3F2040u, 0x36DC70u);
    c.put32(0x3F2044u, 0x36DA30u);
    c.put32(0x3F1FF0u, 1);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Get_D_0045A478_36D0E8
template <class Env>
bool f36D0E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    result = 0x45A478u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036d0f8.c

// m2v_IsConformable
template <class Env>
bool f36D0F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t buf{};
    int32_t len{};
    uint32_t p{};
    uint32_t t1{};
    int32_t result{};
    uint32_t t2{};
    int32_t t3{};
    buf = static_cast<uint32_t>(c.arg(0));
    len = static_cast<int32_t>(c.arg(1));
    c.call(0x369370u, 0x36D11Cu, {I(buf), I(len), I(64)}); // MPV_SearchDelim
    t1 = static_cast<uint32_t>(c.v0());
    p = t1;
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    p = p + static_cast<uint32_t>(4);
    len = sub(len, static_cast<int32_t>(p - buf));
    if (len <= 0)
    {
        result = 0;
        goto done;
    }
    buf = p;
    c.call(0x369370u, 0x36D14Cu, {I(buf), I(len), I((-1))}); // MPV_SearchDelim
    t2 = static_cast<uint32_t>(c.v0());
    p = t2;
    if (p == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x3691D8u, 0x36D160u, {I(p)}); // MPV_CheckDelim
    t3 = static_cast<int32_t>(c.v0());
    if ((t3 & 16) == 0)
    {
        result = 0;
        goto done;
    }
    p = p + static_cast<uint32_t>(4);
    len = sub(len, static_cast<int32_t>(p - buf));
    if (len <= 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>((static_cast<int32_t>(c.u8(p)) >> 4) == 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00366918.c

// m2vlib_InitObjTbl
template <class Env>
bool f36D238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t i{};
    int32_t n{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once0{};
    n = c.s32(0x76A5D0u);
    p = static_cast<uint32_t>(c.s32(0x76A5D4u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(p, 1);
            p = p + static_cast<uint32_t>(1600);
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/0036c170.c

// m2vlib_InitPicAtr
template <class Env>
bool f36D320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t one{};
    int32_t neg{};
    p = static_cast<uint32_t>(c.arg(0));
    one = 1;
    neg = (-1);
    c.put32(p, 0);
    c.put32((p + 0x38u), 3);
    c.put32((p + 0x4u), 0);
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
    c.put32((p + 0x30u), 0);
    c.put32((p + 0x34u), 0);
    c.put32((p + 0x3Cu), one);
    c.put32((p + 0x40u), 0);
    c.put32((p + 0x44u), one);
    c.put32((p + 0x48u), 0);
    c.put32((p + 0x4Cu), 0);
    c.put16((p + 0x50u), static_cast<int16_t>(neg));
    c.put16((p + 0x52u), static_cast<int16_t>(neg));
    c.put8((p + 0x54u), 0u);
    c.put8((p + 0x55u), static_cast<uint8_t>(one));
    c.put8((p + 0x59u), static_cast<uint8_t>(one));
    c.put8((p + 0x56u), 0u);
    c.put8((p + 0x57u), 0u);
    c.put8((p + 0x58u), 0u);
    c.put8((p + 0x5Au), 0u);
    c.put8((p + 0x5Bu), 0u);
    c.put8((p + 0x5Cu), 0u);
    c.put8((p + 0x5Du), static_cast<uint8_t>(neg));
    c.put8((p + 0x5Eu), 0u);
    c.put8((p + 0x5Fu), static_cast<uint8_t>(neg));
    c.put32((p + 0x68u), 0);
    c.put8((p + 0x60u), static_cast<uint8_t>(neg));
    c.put8((p + 0x61u), 0u);
    c.put8((p + 0x62u), static_cast<uint8_t>(neg));
    c.put8((p + 0x63u), static_cast<uint8_t>(neg));
    c.put8((p + 0x64u), static_cast<uint8_t>(neg));
done:
    return c.leave();
}

// ---- src/cod/0036d3d0.c

// func_0036D3D0
template <class Env>
bool f36D3D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/00320388.c

// func_0036D3D8
template <class Env>
bool f36D3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t r{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    c.call(0x36D410u, 0x36D3E8u, {}); // m2vlib_SearchFreeHn
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.tail(0x36D460u, {I(r)}); // m2vlib_InitHn
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    result = r;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036d410.c

// m2vlib_SearchFreeHn
template <class Env>
bool f36D410(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t n{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    n = c.s32(0x76A5D0u);
    p = c.u32(0x76A5D4u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < n)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.s32(p) == 1)
            {
                result = p;
                goto done;
            }
            p = p + static_cast<uint32_t>(1600);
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

// ---- src/cod/003496f0.c

// M2V_Destroy
template <class Env>
bool f36D528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x36D688u, 0x36D53Cu, {I(a0)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x36D8E8u, {I(0), I(0xFF030201u)}); // M2VERR_SetCode
        goto done;
    }
    c.put32(a0, 1);
done:
    return c.leave();
}

// ---- src/cod/0036d578.c

// func_0036D578
template <class Env>
bool f36D578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0036d580.c

// m2v_SetCond
template <class Env>
bool f36D580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    int32_t n{};
    uint32_t fn{};
    uint32_t p{};
    int32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    fn = static_cast<uint32_t>(c.arg(2));
    if (n == 8)
    {
        if (fn == 0x0u)
        {
            fn = 0x36CD70u;
        }
    }
    if (h == 0x0u)
    {
        c.call(0x36D630u, 0x36D5C8u, {I(n), I(fn)}); // m2vlib_SetCondAll
        p = 0x76A590u;
    }
    else
    {
        c.call(0x36D688u, 0x36D5E0u, {I(h)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            c.tail(0x36D8E8u, {I(0), I((-16580094))}); // M2VERR_SetCode
            goto done;
        }
        p = (h + 0x18u);
    }
    c.put32((p + static_cast<uint32_t>(n) * 4u), fn);
done:
    return c.leave();
}

// ---- src/cod/0036d630.c

// m2vlib_SetCondAll
template <class Env>
bool f36D630(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t idx{};
    int32_t val{};
    uint32_t p{};
    uint32_t q_{};
    int32_t n{};
    idx = static_cast<int32_t>(c.arg(0));
    val = static_cast<int32_t>(c.arg(1));
    n = c.s32(0x76A5D0u);
    p = c.u32(0x76A5D4u);
    if (n <= 0)
    {
        goto done;
    }
    q_ = ((p + static_cast<uint32_t>((mul(idx, 4)))) + 0x18u);
    for (;;)
    {
        {
            if (c.s32(p) == 2)
            {
                c.put32(q_, val);
            }
            p = p + static_cast<uint32_t>(1600);
            n = sub(n, 1);
            q_ = q_ + static_cast<uint32_t>(1600);
        }
        if (!(n != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// M2VLIB_CheckHn
template <class Env>
bool f36D688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32(0x76A5D8u, a0);
    if (a0 == 0x0u)
    {
        result = (-1);
        goto done;
    }
    v1 = (c.s32(a0) ^ 2);
    result = (v1 == 0 ? 0 : (-1));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036d6b0.c

// UTY_MemcpyDword
template <class Env>
bool f36D6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t d{};
    uint32_t s{};
    uint32_t n{};
    uint32_t r{};
    int32_t a{};
    int32_t b{};
    int32_t c_{};
    int32_t e{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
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
    d = static_cast<uint32_t>(c.arg(0));
    s = static_cast<uint32_t>(c.arg(1));
    n = static_cast<uint32_t>(c.arg(2));
    r = (n & 0xFu);
    if (r != 0u)
    {
        for (;;)
        {
            {
                t1 = d;
                d = t1 + 4u;
                t2 = s;
                s = t2 + 4u;
                c.put32(t1, c.s32(t2));
            }
            t3 = r - 1u;
            r = t3;
            if (!(t3 != 0)) break;
            c.loop();
        }
    }
    n = n >> 4;
    if (n == 0u)
    {
        goto done;
    }
    for (;;)
    {
        {
            t4 = s;
            s = t4 + 4u;
            a = c.s32(t4);
            t5 = s;
            s = t5 + 4u;
            b = c.s32(t5);
            t6 = s;
            s = t6 + 4u;
            c_ = c.s32(t6);
            t7 = s;
            s = t7 + 4u;
            e = c.s32(t7);
            c.put32(d, a);
            c.put32((d + 0x4u), b);
            c.put32((d + 0x8u), c_);
            c.put32((d + 0xCu), e);
            t8 = s;
            s = t8 + 4u;
            a = c.s32(t8);
            t9 = s;
            s = t9 + 4u;
            b = c.s32(t9);
            t10 = s;
            s = t10 + 4u;
            c_ = c.s32(t10);
            t11 = s;
            s = t11 + 4u;
            e = c.s32(t11);
            c.put32((d + 0x10u), a);
            c.put32((d + 0x14u), b);
            c.put32((d + 0x18u), c_);
            c.put32((d + 0x1Cu), e);
            t12 = s;
            s = t12 + 4u;
            a = c.s32(t12);
            t13 = s;
            s = t13 + 4u;
            b = c.s32(t13);
            t14 = s;
            s = t14 + 4u;
            c_ = c.s32(t14);
            t15 = s;
            s = t15 + 4u;
            e = c.s32(t15);
            c.put32((d + 0x20u), a);
            c.put32((d + 0x24u), b);
            c.put32((d + 0x28u), c_);
            c.put32((d + 0x2Cu), e);
            t16 = s;
            s = t16 + 4u;
            a = c.s32(t16);
            t17 = s;
            s = t17 + 4u;
            b = c.s32(t17);
            t18 = s;
            s = t18 + 4u;
            c_ = c.s32(t18);
            t19 = s;
            s = t19 + 4u;
            e = c.s32(t19);
            c.put32((d + 0x30u), a);
            c.put32((d + 0x34u), b);
            c.put32((d + 0x38u), c_);
            c.put32((d + 0x3Cu), e);
            d = d + (static_cast<uint32_t>(16) * 4u);
        }
        t20 = n - 1u;
        n = t20;
        if (!(t20 != 0)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/00322a38.c

// func_0036D7C0
template <class Env>
bool f36D7C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.tail(0x36D7E0u, {I(static_cast<int32_t>(0x3F2048u))}); // func_0036D7E0
done:
    return c.leave();
}

// ---- src/cod/0036d7e0.c

// func_0036D7E0
template <class Env>
bool f36D7E0(Env &env, R5900Context *ctx)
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

// ---- src/cod/0036d7f8.c

// M2V_SetErrFunc
template <class Env>
bool f36D7F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t fn{};
    uint32_t arg{};
    uint32_t e{};
    int32_t ok{};
    int32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    fn = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    c.call(0x36D688u, 0x36D81Cu, {I(h)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    ok = t1;
    e = (h + 0x4u);
    if (ok != 0)
    {
        c.tail(0x36D8E8u, {I(0), I((-16580093))}); // M2VERR_SetCode
        goto done;
    }
    c.put32(e, fn);
    c.put32((e + 0x4u), arg);
done:
    return c.leave();
}

// ---- src/cod/0036d868.c

// m2v_GetErrInf
template <class Env>
bool f36D868(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t h{};
    uint32_t out{};
    int32_t t1{};
    h = static_cast<uint32_t>(c.arg(0));
    out = static_cast<uint32_t>(c.arg(1));
    c.call(0x36D688u, 0x36D884u, {I(h)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x36D8E8u, {I(0), I((-16580092))}); // M2VERR_SetCode
        goto done;
    }
    c.copy(out, (h + 0x4u), 0x14u);
done:
    return c.leave();
}

// ---- src/cod/0036d8e8.c

// M2VERR_SetCode
template <class Env>
bool f36D8E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    if (a0 == 0x0u)
    {
        c.call(0x36D938u, 0x36D910u, {I(0x3F2048u)}); // func_0036D938
    }
    else
    {
        c.call(0x36D938u, 0x36D920u, {I((a0 + 0x4u))}); // func_0036D938
    }
    result = a1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036d970.c

// func_0036D970
template <class Env>
bool f36D970(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t hn{};
    uint32_t sj{};
    uint32_t err{};
    int32_t r{};
    int32_t t1{};
    uint32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    hn = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c.call(0x36D688u, 0x36D994u, {I(hn)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x36D8E8u, {I(0x0u), I(0xFF03020Au)}); // M2VERR_SetCode
        t2 = static_cast<uint32_t>(c.v0());
        result = t2;
        goto done;
    }
    err = 0xFF030305u;
    for (;;)
    {
        {
            c.call(0x36BB78u, 0x36D9D8u, {I(sj)}); // MPV_GoNextDelimSj
            t3 = static_cast<uint32_t>(c.v0());
            r = static_cast<int32_t>(t3);
            if (r == 0)
            {
                break;
            }
            if ((r & 204) != 0)
            {
                err = 0u;
                break;
            }
            c.call(0x36BDA0u, 0x36D9FCu, {I(sj), I(1), I(4)}); // func_0036BDA0
            t4 = static_cast<int32_t>(c.v0());
            if (t4 != 4)
            {
                break;
            }
        }
        c.loop();
    }
    c.tail(0x36D8E8u, {I(hn), I(err)}); // M2VERR_SetCode
    t5 = static_cast<uint32_t>(c.v0());
    result = t5;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036da28.c

// func_0036DA28
template <class Env>
bool f36DA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0034e140.c

// m2v_RequestStop
template <class Env>
bool f36DA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x36D688u, 0x36DA44u, {I(a0)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x36D8E8u, {I(0), I(0xFF030210u)}); // M2VERR_SetCode
        goto done;
    }
    c.put32((a0 + 0x118u), 1);
done:
    return c.leave();
}

// ---- src/cod/0032f068.c

// m2v_GetBitRate
template <class Env>
bool f36DB80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t s0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    s0 = (a0 + 0x160u);
    c.call(0x36D688u, 0x36DB9Cu, {I(a0)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        c.put32(a1, c.s32((s0 + 0x2D4u)));
        goto done;
    }
    c.tail(0x36D8E8u, {I(0), I((-16580083))}); // M2VERR_SetCode
done:
    return c.leave();
}

// ---- src/cod/0032d3a8.c

// m2v_GetVbvBufSiz
template <class Env>
bool f36DBE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    uint32_t s0{};
    int32_t r{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    s0 = (a0 + 0x160u);
    c.call(0x36D688u, 0x36DC0Cu, {I(a0)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 0)
    {
        c.put32(a1, (shl(c.s32((s0 + 0x2D8u)), 11)));
        c.put32(a2, c.s32((s0 + 0xE4u)));
        c.put32(a3, (-1));
        goto done;
    }
    c.tail(0x36D8E8u, {I(0), I(0xFF03020Fu)}); // M2VERR_SetCode
done:
    return c.leave();
}

// ---- src/cod/00325360.c

// m2v_GetLinkFlg
template <class Env>
bool f36DC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t s0{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    s0 = (a0 + 0x160u);
    c.call(0x36D688u, 0x36DC94u, {I(a0)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x36D8E8u, {I(0), I(0xFF03020Eu)}); // M2VERR_SetCode
        goto done;
    }
    c.put32(a1, c.s32((s0 + 0xD0u)));
    c.put32(a2, c.s32((s0 + 0xD4u)));
done:
    return c.leave();
}

// ---- src/cod/0036dd18.c

// M2VHDEC_InitHn
template <class Env>
bool f36DD18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    w = (self + 0x160u);
    c.call(0x3A52F0u, 0x36DD38u, {I(w), I(0), I(0x4D0u)}); // func_003A52F0
    c.put32((w + 0x4Cu), 1);
    c.put32((w + 0x70u), 0);
    c.put32((w + 0x74u), 255);
    c.put32((w + 0x78u), 255);
    c.put32((w + 0x40Cu), 0);
    c.put32((w + 0x410u), 0);
    c.put32((w + 0x414u), 0);
    c.put32((w + 0x418u), 0);
    c.put32((w + 0x41Cu), 0);
    c.put32((w + 0x420u), 0);
    c.put32((w + 0x428u), 0);
    c.put32((w + 0x3C8u), 0);
    c.put32((w + 0x49Cu), 0);
    c.put32((w + 0x4A0u), 0);
    c.put32((w + 0x4B0u), 0);
    c.put32((w + 0xD0u), 0);
    c.put32((w + 0xD4u), 1);
    c.put32((w + 0x7Cu), 255);
    c.put32((w + 0x4C0u), 0);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Set_Field_11C_Triple
template <class Env>
bool f36DDA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    int32_t a4{};
    uint32_t entry_{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    a4 = static_cast<int32_t>(c.arg(4));
    entry_ = ((a0 + static_cast<uint32_t>((mul(a1, 12)))) + 0x11Cu);
    c.put32(entry_, a2);
    c.put32((entry_ + 0x4u), a3);
    c.put32((entry_ + 0x8u), a4);
done:
    return c.leave();
}

// ---- src/cod/0032f4d0.c

// m2v_SetPicUsrBuf
template <class Env>
bool f36DDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t a2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a0 = add(a0, 332);
    c.put32(static_cast<uint32_t>((add(a0, 0))), a1);
    c.put32(static_cast<uint32_t>((add(a0, 4))), a2);
done:
    return c.leave();
}

// ---- src/cod/00366918.c

// m2v_GetPicUsr
template <class Env>
bool f36DDD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t a{};
    uint32_t b{};
    uint32_t q_{};
    p = static_cast<uint32_t>(c.arg(0));
    a = static_cast<uint32_t>(c.arg(1));
    b = static_cast<uint32_t>(c.arg(2));
    q_ = (p + 0x14Cu);
    if (a != 0x0u)
    {
        c.put32(a, c.s32(q_));
    }
    if (b != 0x0u)
    {
        c.put32(b, c.s32((q_ + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/003272c0.c

// m2v_DecodePicAtr
template <class Env>
bool f36DE00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t s1{};
    int32_t s0{};
    int32_t t1{};
    int32_t result{};
    int32_t t2{};
    int32_t t3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s1 = a0;
    s0 = a1;
    c.call(0x36D688u, 0x36DE1Cu, {I(s1), I(s0)}); // Obj0000_Set_D_0076A5D8_Check_Field_0_EQ_2
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        c.tail(0x36D8E8u, {I(0), I((-16580084))}); // M2VERR_SetCode
        t2 = static_cast<int32_t>(c.v0());
        result = t2;
        goto done;
    }
    c.call(0x36DFF0u, 0x36DE50u, {I(s1), I(s0)}); // m2vhdec_ParseSj
    t3 = static_cast<int32_t>(c.v0());
    s0 = t3;
    if (!(s0 != 0))
    {
        c.call(0x36DE80u, 0x36DE64u, {I(s1)}); // func_0036DE80
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036dff0.c

// m2vhdec_ParseSj
template <class Env>
bool f36DFF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t dec{};
    uint32_t sj{};
    uint32_t c_{};
    uint32_t end{};
    int32_t d{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t result{};
    dec = static_cast<uint32_t>(c.arg(0));
    sj = static_cast<uint32_t>(c.arg(1));
    c_ = (dec + 0x160u);
    c.put32((c_ + 0x494u), 0);
    c.put32((c_ + 0x498u), 0);
    c.put32((c_ + 0x308u), 0);
    c.put32((c_ + 0x30Cu), 0);
    for (;;)
    {
        {
            c.call(0x36BB78u, 0x36E1A8u, {I(sj)}); // MPV_GoNextDelimSj
            t1 = static_cast<uint32_t>(c.v0());
            d = static_cast<int32_t>(t1);
            if (static_cast<int32_t>(t1) == 0)
            {
                break;
            }
            c.loop();
            c.callAt(c.u32((c.u32(sj) + 0x18u)), 0x36E04Cu, {I(sj), I(1), I(0x7FFFFFFF), I(sp)});
            end = 0x0u;
            switch (d)
            {
                case 64:;
                c.call(0x36E380u, 0x36E0C4u, {I(dec), I(c.u32(sp))}); // parseShc
                t2 = static_cast<uint32_t>(c.v0());
                end = t2;
                break;
                case 128:;
                c.call(0x36EB58u, 0x36E0D8u, {I(dec), I(c.u32(sp))}); // parseSec
                t3 = static_cast<uint32_t>(c.v0());
                end = t3;
                break;
                case 32:;
                c.call(0x36EC78u, 0x36E0E8u, {I(dec), I(c.u32(sp))}); // parseUdsc
                t4 = static_cast<uint32_t>(c.v0());
                end = t4;
                break;
                case 16:;
                c.call(0x36F048u, 0x36E0FCu, {I(dec), I(c.u32(sp))}); // parseEsc
                t5 = static_cast<uint32_t>(c.v0());
                end = t5;
                break;
                case 8:;
                c.call(0x372028u, 0x36E110u, {I(dec), I(c.u32(sp))}); // func_00372028
                t6 = static_cast<uint32_t>(c.v0());
                end = t6;
                break;
                case 4:;
                c.call(0x372590u, 0x36E124u, {I(dec), I(c.u32(sp))}); // parsePsc
                t7 = static_cast<uint32_t>(c.v0());
                end = t7;
                break;
            }
            if (end == 0x0u)
            {
                c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36E148u, {I(sj), I(1), I(sp)});
                break;
            }
            c.call(0x33ACA0u, 0x36E164u, {I(sp), I(static_cast<int32_t>(end - c.u32(sp))), I(sp), I((sp + 0x10u))}); // SJ_SplitChunk
            c.callAt(c.u32((c.u32(sj) + 0x20u)), 0x36E17Cu, {I(sj), I(0), I(sp)});
            c.callAt(c.u32((c.u32(sj) + 0x1Cu)), 0x36E194u, {I(sj), I(1), I((sp + 0x10u))});
            if (c.s32((c_ + 0x494u)) != 0)
            {
                break;
            }
        }
    }
    c.put32((c_ + 0x49Cu), add(c.s32((c_ + 0x49Cu)), c.s32((c_ + 0x494u))));
    c.put32((c_ + 0x4A0u), add(c.s32((c_ + 0x4A0u)), c.s32((c_ + 0x498u))));
    result = (c.s32((c_ + 0x494u)) != 0 ? (-2) : 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0036e200.c

// func_0036E200
template <class Env>
bool f36E200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0033d198.c

// calcHvSize
template <class Env>
bool f36E208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    uint32_t w{};
    uint32_t h{};
    int32_t v1{};
    int32_t a0{};
    s = static_cast<uint32_t>(c.arg(0));
    w = ((static_cast<uint32_t>(c.s32((s + 0x50u))) << 12) | static_cast<uint32_t>(c.s32((s + 0x4u))));
    h = ((static_cast<uint32_t>(c.s32((s + 0x54u))) << 12) | static_cast<uint32_t>(c.s32((s + 0x8u))));
    c.put32((s + 0x2CCu), static_cast<int32_t>(((w + 0xFu) >> 4)));
    c.put32((s + 0x2C4u), static_cast<int32_t>(w));
    c.put32((s + 0x2C8u), static_cast<int32_t>(h));
    if (c.s32((s + 0x48u)) == 1)
    {
        c.put32((s + 0x2D0u), static_cast<int32_t>(((h + 0xFu) >> 4)));
    }
    else
    {
        if (c.s32((s + 0x118u)) == 3)
        {
            c.put32((s + 0x2D0u), static_cast<int32_t>((((h + 0x1Fu) >> 5) << 1)));
        }
        else
        {
            c.put32((s + 0x2D0u), static_cast<int32_t>(((h + 0x1Fu) >> 5)));
        }
    }
    v1 = (shl(c.s32((s + 0x2CCu)), 4));
    a0 = (shl(c.s32((s + 0x2D0u)), 4));
    c.put32((s + 0x3BCu), (v1 >> 1));
    c.put32((s + 0x3B4u), v1);
    c.put32((s + 0x3B8u), a0);
    c.put32((s + 0x3C0u), (a0 >> 1));
done:
    return c.leave();
}

// ---- src/cod/0036e2b8.c

// calcNumberOfFrameCentreOffsets
template <class Env>
bool f36E2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s{};
    s = static_cast<uint32_t>(c.arg(0));
    if ((((c.u32((s + 0x48u)) == 1u) || (c.u32((s + 0x118u)) == 1u)) || (c.u32((s + 0x118u)) == 2u)))
    {
        c.put32((s + 0x38u), 1);
    }
    else
    {
        if (c.u32((s + 0x134u)) == 1u)
        {
            c.put32((s + 0x38u), 3);
        }
        else
        {
            c.put32((s + 0x38u), 2);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00323a00.c

// calcPictureCodingExt
template <class Env>
bool f36E308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t v0{};
    int32_t v1{};
    int32_t idx{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    if (c.s32((p + 0x118u)) == 3)
    {
        c.put32((p + 0x3C8u), 0);
        c.put32((p + 0x3C4u), 0);
    }
    else
    {
        v0 = c.s32((p + 0x3C8u));
        v1 = (shl(((add(v0, static_cast<int32_t>((static_cast<uint32_t>(v0) >> 31)))) >> 1), 1));
        c.put32((p + 0x3C8u), (add(v0, 1)));
        c.put32((p + 0x3C4u), (sub(v0, v1)));
    }
    idx = c.s32((p + 0x114u));
    c.put32((p + 0x320u), c.s32((0x45A580u + static_cast<uint32_t>(idx) * 4u)));
    c.put32((p + 0x330u), c.s32((0x45A590u + static_cast<uint32_t>(idx) * 4u)));
done:
    return c.leave();
}

// ---- src/cod/0036e378.c

// func_0036E378
template <class Env>
bool f36E378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// ---- src/cod/0036f008.c

// appendUd
template <class Env>
bool f36F008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t object{};
    uint32_t source{};
    int32_t count{};
    uint32_t header{};
    int32_t offset{};
    int32_t size{};
    uint32_t base{};
    int32_t remaining{};
    object = static_cast<uint32_t>(c.arg(0));
    source = static_cast<uint32_t>(c.arg(1));
    count = static_cast<int32_t>(c.arg(2));
    header = (object + 0x14Cu);
    offset = c.s32((header + 0x8u));
    size = c.s32((header + 0x4u));
    base = c.u32(header);
    remaining = (sub(size, offset));
    if (count < remaining)
    {
        remaining = count;
    }
    c.put32((header + 0x8u), (add(offset, remaining)));
    c.tail(0x3A5148u, {I((base + static_cast<uint32_t>(offset))), I(source), I(static_cast<uint32_t>(remaining))}); // func_003A5148
done:
    return c.leave();
}
}

extern const Function kCode36[161] = {
    {"sfxzmv_SetTagGrp", 0x360000u, &callEntry<&f360000<kamite::native::RealEnv>>, &g_held<&f360000<kamite::native::RealEnv>>},
    {"SFXZ_GetZfrmRange", 0x3600E8u, &callEntry<&f3600E8<kamite::native::RealEnv>>, &g_held<&f3600E8<kamite::native::RealEnv>>},
    {"SFXZ_MakeCnvZTbl", 0x3603D8u, &callEntry<&f3603D8<kamite::native::RealEnv>>, &g_held<&f3603D8<kamite::native::RealEnv>>},
    {"sfxzmv_MakeZ16TblFromOrgZ32", 0x360520u, &callEntry<&f360520<kamite::native::RealEnv>>, &g_held<&f360520<kamite::native::RealEnv>>},
    {"sfxzmv_MakeZ32TblFromOrgZ32", 0x3605B0u, &callEntry<&f3605B0<kamite::native::RealEnv>>, &g_held<&f3605B0<kamite::native::RealEnv>>},
    {"func_00360710", 0x360710u, &leafEntry<&f360710<kamite::native::RealEnv>>, &g_held<&f360710<kamite::native::RealEnv>>},
    {"GetD003EE804_360720", 0x360720u, &leafEntry<&f360720<kamite::native::RealEnv>>, &g_held<&f360720<kamite::native::RealEnv>>},
    {"SUD_Init", 0x360740u, &callEntry<&f360740<kamite::native::RealEnv>>, &g_held<&f360740<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_0045A1B0_360790", 0x360790u, &leafEntry<&f360790<kamite::native::RealEnv>>, &g_held<&f360790<kamite::native::RealEnv>>},
    {"SUD_Finish", 0x3607A0u, &leafEntry<&f3607A0<kamite::native::RealEnv>>, &g_held<&f3607A0<kamite::native::RealEnv>>},
    {"SUD_AnalyTypeDivField", 0x3607C8u, &callEntry<&f3607C8<kamite::native::RealEnv>>, &g_held<&f3607C8<kamite::native::RealEnv>>},
    {"SUD_AnalyTypeCcs", 0x360808u, &callEntry<&f360808<kamite::native::RealEnv>>, &g_held<&f360808<kamite::native::RealEnv>>},
    {"SUD_SearchSudDat", 0x360878u, &callEntry<&f360878<kamite::native::RealEnv>>, &g_held<&f360878<kamite::native::RealEnv>>},
    {"func_00360940", 0x360940u, &leafEntry<&f360940<kamite::native::RealEnv>>, &g_held<&f360940<kamite::native::RealEnv>>},
    {"UTY_FinishTmr", 0x360AA8u, &leafEntry<&f360AA8<kamite::native::RealEnv>>, &g_held<&f360AA8<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003EEA70_LT_2_360C40", 0x360C40u, &leafEntry<&f360C40<kamite::native::RealEnv>>, &g_held<&f360C40<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003EEA70_360C58", 0x360C58u, &leafEntry<&f360C58<kamite::native::RealEnv>>, &g_held<&f360C58<kamite::native::RealEnv>>},
    {"Obj0000_Set_D_003EEA70_360C80", 0x360C80u, &leafEntry<&f360C80<kamite::native::RealEnv>>, &g_held<&f360C80<kamite::native::RealEnv>>},
    {"CFT_Init", 0x360CA0u, &leafEntry<&f360CA0<kamite::native::RealEnv>>, &g_held<&f360CA0<kamite::native::RealEnv>>},
    {"func_00360CC8", 0x360CC8u, &leafEntry<&f360CC8<kamite::native::RealEnv>>, &g_held<&f360CC8<kamite::native::RealEnv>>},
    {"CFTPS2_InitMaxAlpha", 0x360CF0u, &callEntry<&f360CF0<kamite::native::RealEnv>>, &g_held<&f360CF0<kamite::native::RealEnv>>},
    {"GetD003EEA90_360D18", 0x360D18u, &leafEntry<&f360D18<kamite::native::RealEnv>>, &g_held<&f360D18<kamite::native::RealEnv>>},
    {"CFT_SetMaxAlpha", 0x360D28u, &callEntry<&f360D28<kamite::native::RealEnv>>, &g_held<&f360D28<kamite::native::RealEnv>>},
    {"func_00360D50", 0x360D50u, &callEntry<&f360D50<kamite::native::RealEnv>>, &g_held<&f360D50<kamite::native::RealEnv>>},
    {"CFT_Ycc420mbToArgb8888mb", 0x3634E0u, &callEntry<&f3634E0<kamite::native::RealEnv>>, &g_held<&f3634E0<kamite::native::RealEnv>>},
    {"func_00363528", 0x363528u, &callEntry<&f363528<kamite::native::RealEnv>>, &g_held<&f363528<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003EEA98_365EB0", 0x365EB0u, &leafEntry<&f365EB0<kamite::native::RealEnv>>, &g_held<&f365EB0<kamite::native::RealEnv>>},
    {"CFT_MakeArgb8888AlpLumiTbl", 0x365EC0u, &callEntry<&f365EC0<kamite::native::RealEnv>>, &g_held<&f365EC0<kamite::native::RealEnv>>},
    {"CFT_MakeArgb8888ColAdjTbl", 0x3665C0u, &loopEntry<&f3665C0<kamite::native::RealEnv>>, &g_held<&f3665C0<kamite::native::RealEnv>>},
    {"UTY_CmpTime", 0x366918u, &leafEntry<&f366918<kamite::native::RealEnv>>, &g_held<&f366918<kamite::native::RealEnv>>},
    {"MEM_Copy", 0x366960u, &leafEntry<&f366960<kamite::native::RealEnv>>, &g_held<&f366960<kamite::native::RealEnv>>},
    {"func_00366D18", 0x366D18u, &leafEntry<&f366D18<kamite::native::RealEnv>>, &g_held<&f366D18<kamite::native::RealEnv>>},
    {"func_00366D20", 0x366D20u, &leafEntry<&f366D20<kamite::native::RealEnv>>, &g_held<&f366D20<kamite::native::RealEnv>>},
    {"MPS_SetSystemFn", 0x366D28u, &callEntry<&f366D28<kamite::native::RealEnv>>, &g_held<&f366D28<kamite::native::RealEnv>>},
    {"MPS_SetPsMapFn", 0x366D78u, &callEntry<&f366D78<kamite::native::RealEnv>>, &g_held<&f366D78<kamite::native::RealEnv>>},
    {"MPS_SetPesFn", 0x366DC8u, &callEntry<&f366DC8<kamite::native::RealEnv>>, &g_held<&f366DC8<kamite::native::RealEnv>>},
    {"MPS_DecHd", 0x366E18u, &callEntry<&f366E18<kamite::native::RealEnv>>, &g_held<&f366E18<kamite::native::RealEnv>>},
    {"MPSDEC_DecHdMpeg1", 0x366EC0u, &callEntry<&f366EC0<kamite::native::RealEnv>>, &g_held<&f366EC0<kamite::native::RealEnv>>},
    {"MPS_CheckDelim", 0x368A28u, &leafEntry<&f368A28<kamite::native::RealEnv>>, &g_held<&f368A28<kamite::native::RealEnv>>},
    {"func_00368AA0", 0x368AA0u, &leafEntry<&f368AA0<kamite::native::RealEnv>>, &g_held<&f368AA0<kamite::native::RealEnv>>},
    {"func_00368AA8", 0x368AA8u, &leafEntry<&f368AA8<kamite::native::RealEnv>>, &g_held<&f368AA8<kamite::native::RealEnv>>},
    {"MPS_GetPackHd", 0x368AB0u, &callEntry<&f368AB0<kamite::native::RealEnv>>, &g_held<&f368AB0<kamite::native::RealEnv>>},
    {"MPS_GetLastSysHd", 0x368BC8u, &callEntry<&f368BC8<kamite::native::RealEnv>>, &g_held<&f368BC8<kamite::native::RealEnv>>},
    {"MPS_GetPketHd", 0x368C60u, &callEntry<&f368C60<kamite::native::RealEnv>>, &g_held<&f368C60<kamite::native::RealEnv>>},
    {"mpslib_InitLibWork", 0x368D60u, &callEntry<&f368D60<kamite::native::RealEnv>>, &g_held<&f368D60<kamite::native::RealEnv>>},
    {"MPS_Finish", 0x368DF0u, &callEntry<&f368DF0<kamite::native::RealEnv>>, &g_held<&f368DF0<kamite::native::RealEnv>>},
    {"func_00368E68", 0x368E68u, &leafEntry<&f368E68<kamite::native::RealEnv>>, &g_held<&f368E68<kamite::native::RealEnv>>},
    {"func_00368E80", 0x368E80u, &leafEntry<&f368E80<kamite::native::RealEnv>>, &g_held<&f368E80<kamite::native::RealEnv>>},
    {"MPSLIB_SetErr", 0x368E90u, &callEntry<&f368E90<kamite::native::RealEnv>>, &g_held<&f368E90<kamite::native::RealEnv>>},
    {"MPS_SetErrFn", 0x368F18u, &callEntry<&f368F18<kamite::native::RealEnv>>, &g_held<&f368F18<kamite::native::RealEnv>>},
    {"func_00368FB0", 0x368FB0u, &leafEntry<&f368FB0<kamite::native::RealEnv>>, &g_held<&f368FB0<kamite::native::RealEnv>>},
    {"MPSLIB_CheckHn", 0x368FC0u, &leafEntry<&f368FC0<kamite::native::RealEnv>>, &g_held<&f368FC0<kamite::native::RealEnv>>},
    {"func_00368FE8", 0x368FE8u, &callEntry<&f368FE8<kamite::native::RealEnv>>, &g_held<&f368FE8<kamite::native::RealEnv>>},
    {"mpslib_SearchFreeHn", 0x369020u, &loopEntry<&f369020<kamite::native::RealEnv>>, &g_held<&f369020<kamite::native::RealEnv>>},
    {"mpslib_InitHn", 0x369078u, &callEntry<&f369078<kamite::native::RealEnv>>, &g_held<&f369078<kamite::native::RealEnv>>},
    {"mpslib_InitPack", 0x369118u, &leafEntry<&f369118<kamite::native::RealEnv>>, &g_held<&f369118<kamite::native::RealEnv>>},
    {"mpslib_InitSys", 0x369130u, &leafEntry<&f369130<kamite::native::RealEnv>>, &g_held<&f369130<kamite::native::RealEnv>>},
    {"mpslib_InitPket", 0x369158u, &leafEntry<&f369158<kamite::native::RealEnv>>, &g_held<&f369158<kamite::native::RealEnv>>},
    {"MPS_Destroy", 0x369188u, &callEntry<&f369188<kamite::native::RealEnv>>, &g_held<&f369188<kamite::native::RealEnv>>},
    {"MPV_BsearchDelim", 0x369270u, &callEntry<&f369270<kamite::native::RealEnv>>, &g_held<&f369270<kamite::native::RealEnv>>},
    {"MPV_SearchDelim", 0x369370u, &callEntry<&f369370<kamite::native::RealEnv>>, &g_held<&f369370<kamite::native::RealEnv>>},
    {"func_00369E60", 0x369E60u, &leafEntry<&f369E60<kamite::native::RealEnv>>, &g_held<&f369E60<kamite::native::RealEnv>>},
    {"func_00369E80", 0x369E80u, &leafEntry<&f369E80<kamite::native::RealEnv>>, &g_held<&f369E80<kamite::native::RealEnv>>},
    {"MPV_SetErrFunc", 0x369E98u, &callEntry<&f369E98<kamite::native::RealEnv>>, &g_held<&f369E98<kamite::native::RealEnv>>},
    {"MPVERR_SetCode", 0x369F20u, &callEntry<&f369F20<kamite::native::RealEnv>>, &g_held<&f369F20<kamite::native::RealEnv>>},
    {"ReturnK_Neg1_369FB0", 0x369FB0u, &leafEntry<&f369FB0<kamite::native::RealEnv>>, &g_held<&f369FB0<kamite::native::RealEnv>>},
    {"func_00369FB8", 0x369FB8u, &callEntry<&f369FB8<kamite::native::RealEnv>>, &g_held<&f369FB8<kamite::native::RealEnv>>},
    {"MPV_RequestStop", 0x36A070u, &callEntry<&f36A070<kamite::native::RealEnv>>, &g_held<&f36A070<kamite::native::RealEnv>>},
    {"MPV_GetBitRate", 0x36A1D8u, &callEntry<&f36A1D8<kamite::native::RealEnv>>, &g_held<&f36A1D8<kamite::native::RealEnv>>},
    {"MPV_GetVbvBufSiz", 0x36A238u, &callEntry<&f36A238<kamite::native::RealEnv>>, &g_held<&f36A238<kamite::native::RealEnv>>},
    {"MPV_GetLinkFlg", 0x36A300u, &callEntry<&f36A300<kamite::native::RealEnv>>, &g_held<&f36A300<kamite::native::RealEnv>>},
    {"func_0036A378", 0x36A378u, &leafEntry<&f36A378<kamite::native::RealEnv>>, &g_held<&f36A378<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_3BC_Triple", 0x36A380u, &leafEntry<&f36A380<kamite::native::RealEnv>>, &g_held<&f36A380<kamite::native::RealEnv>>},
    {"MPV_SetPicUsrBuf", 0x36A3A8u, &leafEntry<&f36A3A8<kamite::native::RealEnv>>, &g_held<&f36A3A8<kamite::native::RealEnv>>},
    {"MPV_GetPicUsr", 0x36A3C0u, &leafEntry<&f36A3C0<kamite::native::RealEnv>>, &g_held<&f36A3C0<kamite::native::RealEnv>>},
    {"MPV_DecodePicAtrSj", 0x36A3E8u, &callEntry<&f36A3E8<kamite::native::RealEnv>>, &g_held<&f36A3E8<kamite::native::RealEnv>>},
    {"MPV_DecodePicAtr", 0x36A668u, &callEntry<&f36A668<kamite::native::RealEnv>>, &g_held<&f36A668<kamite::native::RealEnv>>},
    {"mpvhdec_GetCodec", 0x36A708u, &callEntry<&f36A708<kamite::native::RealEnv>>, &g_held<&f36A708<kamite::native::RealEnv>>},
    {"mpvhdec_DecEscSj", 0x36B6D8u, &callEntry<&f36B6D8<kamite::native::RealEnv>>, &g_held<&f36B6D8<kamite::native::RealEnv>>},
    {"mpvhdec_DecUdscSj", 0x36B798u, &callEntry<&f36B798<kamite::native::RealEnv>>, &g_held<&f36B798<kamite::native::RealEnv>>},
    {"mpvhdec_DecSeqUdsc", 0x36BA50u, &callEntry<&f36BA50<kamite::native::RealEnv>>, &g_held<&f36BA50<kamite::native::RealEnv>>},
    {"MPV_GoNextDelimSj", 0x36BB78u, &callEntry<&f36BB78<kamite::native::RealEnv>>, &g_held<&f36BB78<kamite::native::RealEnv>>},
    {"mpvhdec_RecoverSj", 0x36BCD0u, &callEntry<&f36BCD0<kamite::native::RealEnv>>, &g_held<&f36BCD0<kamite::native::RealEnv>>},
    {"func_0036BDA0", 0x36BDA0u, &callEntry<&f36BDA0<kamite::native::RealEnv>>, &g_held<&f36BDA0<kamite::native::RealEnv>>},
    {"func_0036BF50", 0x36BF50u, &leafEntry<&f36BF50<kamite::native::RealEnv>>, &g_held<&f36BF50<kamite::native::RealEnv>>},
    {"func_0036BF58", 0x36BF58u, &leafEntry<&f36BF58<kamite::native::RealEnv>>, &g_held<&f36BF58<kamite::native::RealEnv>>},
    {"mpvlib_InitClip", 0x36BF60u, &callEntry<&f36BF60<kamite::native::RealEnv>>, &g_held<&f36BF60<kamite::native::RealEnv>>},
    {"mpvlib_InitClip0255", 0x36BFB0u, &loopEntry<&f36BFB0<kamite::native::RealEnv>>, &g_held<&f36BFB0<kamite::native::RealEnv>>},
    {"mpvlib_InitObjTbl", 0x36C038u, &loopEntry<&f36C038<kamite::native::RealEnv>>, &g_held<&f36C038<kamite::native::RealEnv>>},
    {"mpvlib_InitObj", 0x36C080u, &leafEntry<&f36C080<kamite::native::RealEnv>>, &g_held<&f36C080<kamite::native::RealEnv>>},
    {"func_0036C0A8", 0x36C0A8u, &leafEntry<&f36C0A8<kamite::native::RealEnv>>, &g_held<&f36C0A8<kamite::native::RealEnv>>},
    {"mpvlib_InitWork", 0x36C0B0u, &callEntry<&f36C0B0<kamite::native::RealEnv>>, &g_held<&f36C0B0<kamite::native::RealEnv>>},
    {"mpvlib_InitPicAtr", 0x36C170u, &leafEntry<&f36C170<kamite::native::RealEnv>>, &g_held<&f36C170<kamite::native::RealEnv>>},
    {"MPV_Finish", 0x36C220u, &callEntry<&f36C220<kamite::native::RealEnv>>, &g_held<&f36C220<kamite::native::RealEnv>>},
    {"MPV_Create", 0x36C248u, &callEntry<&f36C248<kamite::native::RealEnv>>, &g_held<&f36C248<kamite::native::RealEnv>>},
    {"mpvlib_SearchFreeHn", 0x36C2A0u, &loopEntry<&f36C2A0<kamite::native::RealEnv>>, &g_held<&f36C2A0<kamite::native::RealEnv>>},
    {"mpvlib_InitHn", 0x36C2F0u, &callEntry<&f36C2F0<kamite::native::RealEnv>>, &g_held<&f36C2F0<kamite::native::RealEnv>>},
    {"MPV_GetDctCnt", 0x36C3B8u, &leafEntry<&f36C3B8<kamite::native::RealEnv>>, &g_held<&f36C3B8<kamite::native::RealEnv>>},
    {"MPV_Destroy", 0x36C3D0u, &callEntry<&f36C3D0<kamite::native::RealEnv>>, &g_held<&f36C3D0<kamite::native::RealEnv>>},
    {"func_0036C438", 0x36C438u, &leafEntry<&f36C438<kamite::native::RealEnv>>, &g_held<&f36C438<kamite::native::RealEnv>>},
    {"func_0036C440", 0x36C440u, &leafEntry<&f36C440<kamite::native::RealEnv>>, &g_held<&f36C440<kamite::native::RealEnv>>},
    {"func_0036C448", 0x36C448u, &leafEntry<&f36C448<kamite::native::RealEnv>>, &g_held<&f36C448<kamite::native::RealEnv>>},
    {"MPV_SetCond", 0x36C450u, &callEntry<&f36C450<kamite::native::RealEnv>>, &g_held<&f36C450<kamite::native::RealEnv>>},
    {"mpvlib_SetCondAll", 0x36C518u, &loopEntry<&f36C518<kamite::native::RealEnv>>, &g_held<&f36C518<kamite::native::RealEnv>>},
    {"MPV_GetCond", 0x36C568u, &callEntry<&f36C568<kamite::native::RealEnv>>, &g_held<&f36C568<kamite::native::RealEnv>>},
    {"MPVLIB_CheckHn", 0x36C5F8u, &leafEntry<&f36C5F8<kamite::native::RealEnv>>, &g_held<&f36C5F8<kamite::native::RealEnv>>},
    {"MPVM2V_Init", 0x36C628u, &callEntry<&f36C628<kamite::native::RealEnv>>, &g_held<&f36C628<kamite::native::RealEnv>>},
    {"func_0036C658", 0x36C658u, &leafEntry<&f36C658<kamite::native::RealEnv>>, &g_held<&f36C658<kamite::native::RealEnv>>},
    {"func_0036C670", 0x36C670u, &leafEntry<&f36C670<kamite::native::RealEnv>>, &g_held<&f36C670<kamite::native::RealEnv>>},
    {"func_0036C688", 0x36C688u, &leafEntry<&f36C688<kamite::native::RealEnv>>, &g_held<&f36C688<kamite::native::RealEnv>>},
    {"Obj0000_Get_Field_3B4_Via_func_0036CD98", 0x36C6A0u, &leafEntry<&f36C6A0<kamite::native::RealEnv>>, &g_held<&f36C6A0<kamite::native::RealEnv>>},
    {"MPVM2V_DecodePicAtr", 0x36C6C8u, &callEntry<&f36C6C8<kamite::native::RealEnv>>, &g_held<&f36C6C8<kamite::native::RealEnv>>},
    {"mpvm2v_CopyPicAtr", 0x36C790u, &callEntry<&f36C790<kamite::native::RealEnv>>, &g_held<&f36C790<kamite::native::RealEnv>>},
    {"MPVM2V_RequestStop", 0x36C8D0u, &callEntry<&f36C8D0<kamite::native::RealEnv>>, &g_held<&f36C8D0<kamite::native::RealEnv>>},
    {"UTY_MulDivRound64", 0x36C990u, &callEntry<&f36C990<kamite::native::RealEnv>>, &g_held<&f36C990<kamite::native::RealEnv>>},
    {"func_0036CA38", 0x36CA38u, &leafEntry<&f36CA38<kamite::native::RealEnv>>, &g_held<&f36CA38<kamite::native::RealEnv>>},
    {"func_0036CAA8", 0x36CAA8u, &leafEntry<&f36CAA8<kamite::native::RealEnv>>, &g_held<&f36CAA8<kamite::native::RealEnv>>},
    {"func_0036CAB0", 0x36CAB0u, &callEntry<&f36CAB0<kamite::native::RealEnv>>, &g_held<&f36CAB0<kamite::native::RealEnv>>},
    {"sfxalp_SearchFreeHn", 0x36CB08u, &loopEntry<&f36CB08<kamite::native::RealEnv>>, &g_held<&f36CB08<kamite::native::RealEnv>>},
    {"sfxalp_InitHn", 0x36CB58u, &leafEntry<&f36CB58<kamite::native::RealEnv>>, &g_held<&f36CB58<kamite::native::RealEnv>>},
    {"sfxalp_ReleaseHn", 0x36CB98u, &leafEntry<&f36CB98<kamite::native::RealEnv>>, &g_held<&f36CB98<kamite::native::RealEnv>>},
    {"func_0036CC78", 0x36CC78u, &leafEntry<&f36CC78<kamite::native::RealEnv>>, &g_held<&f36CC78<kamite::native::RealEnv>>},
    {"SFXA_SetLumiPrm", 0x36CC80u, &leafEntry<&f36CC80<kamite::native::RealEnv>>, &g_held<&f36CC80<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_003F1FF0_36CCA8", 0x36CCA8u, &leafEntry<&f36CCA8<kamite::native::RealEnv>>, &g_held<&f36CCA8<kamite::native::RealEnv>>},
    {"M2V_Setup", 0x36CF30u, &leafEntry<&f36CF30<kamite::native::RealEnv>>, &g_held<&f36CF30<kamite::native::RealEnv>>},
    {"Obj0000_Get_D_0045A478_36D0E8", 0x36D0E8u, &leafEntry<&f36D0E8<kamite::native::RealEnv>>, &g_held<&f36D0E8<kamite::native::RealEnv>>},
    {"m2v_IsConformable", 0x36D0F8u, &callEntry<&f36D0F8<kamite::native::RealEnv>>, &g_held<&f36D0F8<kamite::native::RealEnv>>},
    {"m2vlib_InitObjTbl", 0x36D238u, &loopEntry<&f36D238<kamite::native::RealEnv>>, &g_held<&f36D238<kamite::native::RealEnv>>},
    {"m2vlib_InitPicAtr", 0x36D320u, &leafEntry<&f36D320<kamite::native::RealEnv>>, &g_held<&f36D320<kamite::native::RealEnv>>},
    {"func_0036D3D0", 0x36D3D0u, &leafEntry<&f36D3D0<kamite::native::RealEnv>>, &g_held<&f36D3D0<kamite::native::RealEnv>>},
    {"func_0036D3D8", 0x36D3D8u, &callEntry<&f36D3D8<kamite::native::RealEnv>>, &g_held<&f36D3D8<kamite::native::RealEnv>>},
    {"m2vlib_SearchFreeHn", 0x36D410u, &loopEntry<&f36D410<kamite::native::RealEnv>>, &g_held<&f36D410<kamite::native::RealEnv>>},
    {"M2V_Destroy", 0x36D528u, &callEntry<&f36D528<kamite::native::RealEnv>>, &g_held<&f36D528<kamite::native::RealEnv>>},
    {"func_0036D578", 0x36D578u, &leafEntry<&f36D578<kamite::native::RealEnv>>, &g_held<&f36D578<kamite::native::RealEnv>>},
    {"m2v_SetCond", 0x36D580u, &callEntry<&f36D580<kamite::native::RealEnv>>, &g_held<&f36D580<kamite::native::RealEnv>>},
    {"m2vlib_SetCondAll", 0x36D630u, &loopEntry<&f36D630<kamite::native::RealEnv>>, &g_held<&f36D630<kamite::native::RealEnv>>},
    {"M2VLIB_CheckHn", 0x36D688u, &leafEntry<&f36D688<kamite::native::RealEnv>>, &g_held<&f36D688<kamite::native::RealEnv>>},
    {"UTY_MemcpyDword", 0x36D6B0u, &loopEntry<&f36D6B0<kamite::native::RealEnv>>, &g_held<&f36D6B0<kamite::native::RealEnv>>},
    {"func_0036D7C0", 0x36D7C0u, &leafEntry<&f36D7C0<kamite::native::RealEnv>>, &g_held<&f36D7C0<kamite::native::RealEnv>>},
    {"func_0036D7E0", 0x36D7E0u, &leafEntry<&f36D7E0<kamite::native::RealEnv>>, &g_held<&f36D7E0<kamite::native::RealEnv>>},
    {"M2V_SetErrFunc", 0x36D7F8u, &callEntry<&f36D7F8<kamite::native::RealEnv>>, &g_held<&f36D7F8<kamite::native::RealEnv>>},
    {"m2v_GetErrInf", 0x36D868u, &callEntry<&f36D868<kamite::native::RealEnv>>, &g_held<&f36D868<kamite::native::RealEnv>>},
    {"M2VERR_SetCode", 0x36D8E8u, &callEntry<&f36D8E8<kamite::native::RealEnv>>, &g_held<&f36D8E8<kamite::native::RealEnv>>},
    {"func_0036D970", 0x36D970u, &callEntry<&f36D970<kamite::native::RealEnv>>, &g_held<&f36D970<kamite::native::RealEnv>>},
    {"func_0036DA28", 0x36DA28u, &leafEntry<&f36DA28<kamite::native::RealEnv>>, &g_held<&f36DA28<kamite::native::RealEnv>>},
    {"m2v_RequestStop", 0x36DA30u, &callEntry<&f36DA30<kamite::native::RealEnv>>, &g_held<&f36DA30<kamite::native::RealEnv>>},
    {"m2v_GetBitRate", 0x36DB80u, &callEntry<&f36DB80<kamite::native::RealEnv>>, &g_held<&f36DB80<kamite::native::RealEnv>>},
    {"m2v_GetVbvBufSiz", 0x36DBE0u, &callEntry<&f36DBE0<kamite::native::RealEnv>>, &g_held<&f36DBE0<kamite::native::RealEnv>>},
    {"m2v_GetLinkFlg", 0x36DC70u, &callEntry<&f36DC70<kamite::native::RealEnv>>, &g_held<&f36DC70<kamite::native::RealEnv>>},
    {"M2VHDEC_InitHn", 0x36DD18u, &callEntry<&f36DD18<kamite::native::RealEnv>>, &g_held<&f36DD18<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_11C_Triple", 0x36DDA0u, &leafEntry<&f36DDA0<kamite::native::RealEnv>>, &g_held<&f36DDA0<kamite::native::RealEnv>>},
    {"m2v_SetPicUsrBuf", 0x36DDC8u, &leafEntry<&f36DDC8<kamite::native::RealEnv>>, &g_held<&f36DDC8<kamite::native::RealEnv>>},
    {"m2v_GetPicUsr", 0x36DDD8u, &leafEntry<&f36DDD8<kamite::native::RealEnv>>, &g_held<&f36DDD8<kamite::native::RealEnv>>},
    {"m2v_DecodePicAtr", 0x36DE00u, &callEntry<&f36DE00<kamite::native::RealEnv>>, &g_held<&f36DE00<kamite::native::RealEnv>>},
    {"m2vhdec_ParseSj", 0x36DFF0u, &callEntry<&f36DFF0<kamite::native::RealEnv>>, &g_held<&f36DFF0<kamite::native::RealEnv>>},
    {"func_0036E200", 0x36E200u, &leafEntry<&f36E200<kamite::native::RealEnv>>, &g_held<&f36E200<kamite::native::RealEnv>>},
    {"calcHvSize", 0x36E208u, &leafEntry<&f36E208<kamite::native::RealEnv>>, &g_held<&f36E208<kamite::native::RealEnv>>},
    {"calcNumberOfFrameCentreOffsets", 0x36E2B8u, &leafEntry<&f36E2B8<kamite::native::RealEnv>>, &g_held<&f36E2B8<kamite::native::RealEnv>>},
    {"calcPictureCodingExt", 0x36E308u, &leafEntry<&f36E308<kamite::native::RealEnv>>, &g_held<&f36E308<kamite::native::RealEnv>>},
    {"func_0036E378", 0x36E378u, &leafEntry<&f36E378<kamite::native::RealEnv>>, &g_held<&f36E378<kamite::native::RealEnv>>},
    {"appendUd", 0x36F008u, &leafEntry<&f36F008<kamite::native::RealEnv>>, &g_held<&f36F008<kamite::native::RealEnv>>},
};
}
