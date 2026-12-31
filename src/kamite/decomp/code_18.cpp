// Written by tools/decomp (decomp.h): the decomp's C at 0x180000 to 0x18FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/object/cOl2b.c

// cOl2b_setOpen
template <class Env>
bool f180310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = c.s32((a0 + 0xA24u));
    if (v0 == 1)
    {
        goto done;
    }
    c.put8((a0 + 0x2F4u), 1u);
    c.put8((a0 + 0x2F5u), 0u);
    c.put8((a0 + 0x2F6u), 0u);
    c.put8((a0 + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOl2b_setClose
template <class Env>
bool f180338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t new_var{};
    a0 = static_cast<uint32_t>(c.arg(0));
    new_var = c.s32((a0 + 0xA24u));
    if (new_var == 2)
    {
        goto done;
    }
    c.put8((a0 + 0x2F4u), 2u);
    for (;;)
    {
        {
            c.put8((a0 + 0x2F7u), 0u);
        }
        break;
    }
    c.put8((a0 + 0x2F5u), 0u);
    c.put8((a0 + 0x2F6u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// cOl2b_setInit
template <class Env>
bool f180360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0xA24u)) != 0)
    {
        c.put8((p + 0x2F4u), 3u);
        c.put8((p + 0x2F5u), 0u);
        c.put8((p + 0x2F6u), 0u);
        c.put8((p + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00180388.c

// cOl2b_setOpenFix
template <class Env>
bool f180388(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t s{};
    int32_t i{};
    int32_t z{};
    uint32_t e{};
    int32_t cnt{};
    uint8_t ok{};
    int32_t t1{};
    uint32_t d{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0xA24u)) == 1)
    {
        goto done;
    }
    s = 0x567FF0u;
    i = 0;
    z = 0;
    for (;;)
    {
        {
            t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            cnt = t1;
            c.put32(sp, t1);
            ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= z) && (i < cnt))));
            if (ok != 0)
            {
                e = c.u32((c.u32((p + 0x278u)) + static_cast<uint32_t>((mul(i, 4)))));
            }
            else
            {
                e = 0x0u;
            }
            if (e != 0x0u)
            {
                d = (e + 0x100u);
                if (d != s)
                {
                    c.putF((e + 0x100u), c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            i = add(i, 1);
            s = s + (static_cast<uint32_t>(4) * 4u);
        }
        if (!(i < 3)) break;
        c.loop();
    }
    c.put32((p + 0xA24u), 1);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOl2b_setCloseFix
template <class Env>
bool f180440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t s{};
    int32_t i{};
    int32_t z{};
    uint32_t e{};
    int32_t cnt{};
    uint8_t ok{};
    int32_t t1{};
    uint32_t d{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0xA24u)) == 2)
    {
        goto done;
    }
    s = 0x568020u;
    i = 0;
    z = 0;
    for (;;)
    {
        {
            t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            cnt = t1;
            c.put32(sp, t1);
            ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= z) && (i < cnt))));
            if (ok != 0)
            {
                e = c.u32((c.u32((p + 0x278u)) + static_cast<uint32_t>((mul(i, 4)))));
            }
            else
            {
                e = 0x0u;
            }
            if (e != 0x0u)
            {
                d = (e + 0x100u);
                if (d != s)
                {
                    c.putF((e + 0x100u), c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            i = add(i, 1);
            s = s + (static_cast<uint32_t>(4) * 4u);
        }
        if (!(i < 3)) break;
        c.loop();
    }
    c.put32((p + 0xA24u), 2);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOl2b_setInitFix
template <class Env>
bool f1804F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t s{};
    int32_t i{};
    int32_t z{};
    uint32_t e{};
    int32_t cnt{};
    uint8_t ok{};
    int32_t t1{};
    uint32_t d{};
    p = static_cast<uint32_t>(c.arg(0));
    if (c.s32((p + 0xA24u)) == 0)
    {
        goto done;
    }
    s = 0x567FC0u;
    i = 0;
    z = 0;
    for (;;)
    {
        {
            t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            cnt = t1;
            c.put32(sp, t1);
            ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= z) && (i < cnt))));
            if (ok != 0)
            {
                e = c.u32((c.u32((p + 0x278u)) + static_cast<uint32_t>((mul(i, 4)))));
            }
            else
            {
                e = 0x0u;
            }
            if (e != 0x0u)
            {
                d = (e + 0x100u);
                if (d != s)
                {
                    c.putF((e + 0x100u), c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            i = add(i, 1);
            s = s + (static_cast<uint32_t>(4) * 4u);
        }
        if (!(i < 3)) break;
        c.loop();
    }
    c.put32((p + 0xA24u), 0);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/object/cOl2b.c

// cOl2b_setFire
template <class Env>
bool f1805A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t b{};
    uint32_t obj{};
    int32_t idx{};
    int32_t t1{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((p + 0xA29u))) != 0)
    {
        goto done;
    }
    c.call(0x306528u, 0x1805E4u, {I(1), I(3), I(p), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    idx = 2;
    t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    if (((idx >= 0) && (idx < b)))
    {
        obj = c.u32((c.u32((p + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
    }
    else
    {
        obj = 0x0u;
    }
    c.call(0x2CBA48u, 0x18062Cu, {I(0x5FEE00u), I(2), I16(221), I(p), I(0x0u), I(obj), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = 1;
    c.put8((p + 0xA29u), static_cast<uint8_t>(b));
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// cOl2b_clearFire
template <class Env>
bool f180648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.u8((a0 + 0xA29u)) != 0)
    {
        c.call(0x306168u, 0x180670u, {I(1), I(3), I(2)}); // KillEffect_306168
        c.put8((a0 + 0xA29u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cOl2b_getState
template <class Env>
bool f180688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0xA24u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/object/cOl2b.c

// cOl2b_isActive
template <class Env>
bool f180690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0xA28u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00180698.c

// func_00180698
template <class Env>
bool f180698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t id{};
    uint32_t a{};
    uint32_t b{};
    uint32_t c_{};
    p = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (((id == 0xFFFF) && (p != 0x0u)))
    {
        a = 0x567FC0u;
        b = 0x567FF0u;
        c_ = 0x568020u;
        c.putF(a, (-0.14290756f));
        c.putF((a + 0x4u), 0.92530376f);
        c.putF((a + 0x8u), 1.0292904f);
        c.putF((a + 0xCu), 1.0f);
        c.putF(b, (-0.23296654f));
        c.putF((b + 0x4u), 0.82637846f);
        c.putF((b + 0x8u), 0.594337f);
        c.putF((b + 0xCu), 1.0f);
        c.putF(c_, (-0.053616516f));
        c.putF((c_ + 0x4u), 1.0752624f);
        c.putF((c_ + 0x8u), 0.76550144f);
        c.putF((c_ + 0xCu), 1.0f);
        a = a + 16u;
        b = b + 16u;
        c_ = c_ + 16u;
        c.putF(a, 0.0f);
        c.putF((a + 0x4u), 1.3699962f);
        c.putF((a + 0x8u), 0.0f);
        c.putF((a + 0xCu), 1.0f);
        c.putF(b, 0.0f);
        c.putF((b + 0x4u), 0.858702f);
        c.putF((b + 0x8u), 0.0f);
        c.putF((b + 0xCu), 1.0f);
        c.putF(c_, 0.0f);
        c.putF((c_ + 0x4u), 2.136283f);
        c.putF((c_ + 0x8u), 0.0f);
        c.putF((c_ + 0xCu), 1.0f);
        a = a + 16u;
        b = b + 16u;
        c_ = c_ + 16u;
        c.putF(a, (-0.1688257f));
        c.putF((a + 0x4u), 0.33272955f);
        c.putF((a + 0x8u), (-0.013700835f));
        c.putF((a + 0xCu), 1.0f);
        c.putF(b, (-0.35513958f));
        c.putF((b + 0x4u), 0.44095743f);
        c.putF((b + 0x8u), (-0.33239797f));
        c.putF((b + 0xCu), 1.0f);
        c.putF(c_, (-0.01876229f));
        c.putF((c_ + 0x4u), 0.121649444f);
        c.putF((c_ + 0x8u), (-0.009215338f));
        c.putF((c_ + 0xCu), 1.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2b__tf
template <class Env>
bool f180878(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A48u) == 0)
    {
        c.call(0x1B8058u, 0x18089Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1808B4u, {I(0x785A48u), I(0x422610u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A48u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001808C8
template <class Env>
bool f1808C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x180698u, 0x1808DCu, {I(1), I(0xFFFF)}); // func_00180698
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001808e8.c

// cOl2c__ctor
template <class Env>
bool f1808E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t self{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    self = arg;
    c.call(0x1B6E90u, 0x1808FCu, {I(self)}); // InitFields_1B6E90
    c.put32((self + 0x214u), 0x4226A8u);
    q_ = (self + 0x610u);
    c.putQuad((self + 0x660u), vf0);
    c.putQuad((self + 0x670u), vf0);
    c.putQuad((self + 0x680u), vf0);
    c.putQuad((self + 0x690u), vf0);
    c.putQuad((self + 0x6A0u), vf0);
    c.putQuad((self + 0x6B0u), vf0);
    c.putQuad((self + 0x6C0u), vf0);
    c.putQuad((self + 0x6D0u), vf0);
    c.putQuad((self + 0x6E0u), vf0);
    c.putQuad((self + 0x6F0u), vf0);
    c.putQuad((self + 0x700u), vf0);
    c.putQuad((self + 0x710u), vf0);
    c.putQuad((self + 0x720u), vf0);
    c.putQuad((self + 0x730u), vf0);
    c.put8(q_, 0);
    c.put8((q_ + 0x1u), 0);
    c.put8((q_ + 0x2u), 0);
    c.put32((q_ + 0x4u), 0);
    c.put32((q_ + 0x8u), 0);
    c.put32((q_ + 0x30u), 0);
    c.put32((q_ + 0x34u), 0);
    c.put32((q_ + 0x38u), 0);
    c.put32((q_ + 0x3Cu), 0);
    c.put32((q_ + 0x130u), 0);
    c.put32((q_ + 0x134u), 0);
    c.put32((q_ + 0x138u), 0);
    c.put32((q_ + 0x13Cu), 0);
    i = 0u;
    r = (q_ + 0xCu);
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(r, 0);
            r = r + 4u;
        }
        i = i + 1u;
    }
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl2c__dtor
template <class Env>
bool f1809B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4226A8u);
    v1 = c.s32((a0 + 0x60Cu));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1809ECu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x60Cu), 0);
    }
    c.call(0x1B6F38u, 0x1809FCu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00148420.c

// cOmBoxObj_setup
template <class Env>
bool f180A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t owner{};
    uint32_t mtx{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t t1{};
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    __m128i g5{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((sp + 0xD0u), self);
    c.call(0x1B6FB8u, 0x180A34u, {I(c.u32((sp + 0xD0u)))}); // func_001B6FB8
    v = (sp + 0x20u);
    x = 2.0f;
    y = 3.5f;
    z = 1.6f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x30u);
    x_2 = 0.0f;
    y_2 = 1.5f;
    z_2 = 0.5f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE218u, 0x180AA8u, {I(0x574380u), I(c.u32((sp + 0xD0u))), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((c.u32((sp + 0xD0u)) + 0x60Cu), t1);
    owner = c.u32((sp + 0xD0u));
    if (c.u32((c.u32((sp + 0xD0u)) + 0x60Cu)) != 0x0u)
    {
        b = c.u32((sp + 0xD0u));
        frame = (sp + 0x40u);
        idx = 0;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end3;
            }
            t2 = 0x0u;
            goto end3;
        }
    end3:;
        child = t2;
        c.call(0x1FDAF0u, 0x180AE8u, {I(c.u32((c.u32((sp + 0xD0u)) + 0x60Cu))), I((child + 0x80u)), I((sp + 0x30u))}, {0.7f}); // cDamageUnit_AddDamageCollSphere
        t4 = c.u32((c.u32((sp + 0xD0u)) + 0x60Cu));
        c.put32(t4, c.u32(t4) | 1u);
        c.call(0x1FD668u, 0x180B04u, {I(c.u32((c.u32((sp + 0xD0u)) + 0x60Cu))), I(1)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((c.u32((sp + 0xD0u)) + 0x548u), 297);
    c.put16((c.u32((sp + 0xD0u)) + 0x54Au), 297);
    v_3 = (sp + 0x30u);
    x_3 = c.f32((sp + 0x20u));
    y_3 = c.f32((sp + 0x24u));
    z_3 = c.f32((sp + 0x28u));
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    vf4 = c.quad((sp + 0x30u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x30u), vf4);
    v_4 = (sp + 0x50u);
    x_4 = 0.0f;
    y_4 = (fmul(c.f32((sp + 0x24u)), 0.5f));
    z_4 = 0.0f;
    w_4 = 1.0f;
    {
        c.putF(v_4, x_4);
        c.putF((v_4 + 0x4u), y_4);
        c.putF((v_4 + 0x8u), z_4);
        c.putF((v_4 + 0xCu), w_4);
    }
    v_5 = (sp + 0x60u);
    x_5 = 0.0f;
    y_5 = 0.0f;
    z_5 = 0.0f;
    w_5 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_5);
    }
    c.copy((sp + 0x70u), 0x422630u, 0x60u);
    mtx = (owner + 0x80u);
    c.put32(sp, (sp + 0x90u));
    c.put32((sp + 0x8u), (sp + 0xA0u));
    c.put32((sp + 0x10u), (sp + 0xB0u));
    c.put32((sp + 0x18u), (sp + 0xC0u));
    c.call(0x12EAD8u, 0x180C8Cu, {I(0x5CAE50u), I(c.u32((sp + 0xD0u))), I(mtx), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x30u)), I((sp + 0x70u)), I((sp + 0x80u))}, {}, 4); // func_0012EAD8
    t6 = c.u32((sp + 0xD0u));
    c.put32((t6 + 0x5B8u), c.s32((t6 + 0x5B8u)) | 392);
    t7 = c.u32((sp + 0xD0u));
    c.put32((t7 + 0x5A0u), c.s32((t7 + 0x5A0u)) | 16);
    c.put8((c.u32((sp + 0xD0u)) + 0x770u), 0u);
    c.put8((c.u32((sp + 0xD0u)) + 0x771u), 0u);
    c.put16((c.u32((sp + 0xD0u)) + 0x600u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00180cd8.c

// func_00180CD8
template <class Env>
bool f180CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t hp{};
    float ratio{};
    float r{};
    float g{};
    float b{};
    float cr{};
    float g_2{};
    self = static_cast<uint32_t>(c.arg(0));
    hp = static_cast<int32_t>(c.s16((self + 0x54Au)));
    ratio = (fdiv(toFloat(hp), toFloat(static_cast<int32_t>(c.s16((self + 0x548u))))));
    if (hp > 0)
    {
        if (flt(0.66f, ratio))
        {
            c.call(0x1B7280u, 0x180D48u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
            c.call(0x1B7280u, 0x180D58u, {I(self), I(3), I(0)}); // cOmBase_setMeshDispFromLayer
            c.call(0x1B7280u, 0x180DE4u, {I(self), I(4), I(0)}); // cOmBase_setMeshDispFromLayer
            c.call(0x1B7280u, 0x180DF4u, {I(self), I(5), I(0)}); // cOmBase_setMeshDispFromLayer
        }
        else
        {
            if (flt(0.33f, ratio))
            {
                c.call(0x1B7280u, 0x180D94u, {I(self), I(2), I(0)}); // cOmBase_setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DA4u, {I(self), I(3), I(1)}); // cOmBase_setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DE4u, {I(self), I(4), I(0)}); // cOmBase_setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DF4u, {I(self), I(5), I(0)}); // cOmBase_setMeshDispFromLayer
            }
            else
            {
                c.call(0x1B7280u, 0x180DC0u, {I(self), I(2), I(0)}); // cOmBase_setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DD0u, {I(self), I(3), I(0)}); // cOmBase_setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DE4u, {I(self), I(4), I(1)}); // cOmBase_setMeshDispFromLayer
                c.call(0x1B7280u, 0x180DF4u, {I(self), I(5), I(0)}); // cOmBase_setMeshDispFromLayer
            }
        }
    }
    else
    {
        c.call(0x1B7280u, 0x180E08u, {I(self), I(2), I(0)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x180E18u, {I(self), I(3), I(0)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x180E28u, {I(self), I(4), I(0)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x180E38u, {I(self), I(5), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B71A0u, 0x180E60u, {I(self), I(5)}, {0.8f, 0.2f, 0.2f}); // cOmBase_setMeshColorFromLayer
    }
    r = (fdiv(toFloat(static_cast<int32_t>(c.s16((self + 0x54Au)))), toFloat(static_cast<int32_t>(c.s16((self + 0x548u))))));
    if (fle(0.7f, r))
    {
        r = (fdiv((fsub(1.0f, r)), 0.3f));
        g = (fadd((fmul(r, 0.8f)), 0.2f));
        b = (fsub(1.0f, g));
        c.call(0x1B71A0u, 0x180EFCu, {I(self), I(2)}, {0.2f, g, b}); // cOmBase_setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180F14u, {I(self), I(3)}, {0.2f, g, b}); // cOmBase_setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180F2Cu, {I(self), I(4)}, {0.2f, g, b}); // cOmBase_setMeshColorFromLayer
    }
    else
    {
        r = (fdiv((fsub(0.7f, r)), 0.7f));
        cr = (fadd((fmul(r, 0.8f)), 0.2f));
        g_2 = (fsub(1.0f, cr));
        c.call(0x1B71A0u, 0x180F84u, {I(self), I(2)}, {cr, g_2, 0.2f}); // cOmBase_setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180F9Cu, {I(self), I(3)}, {cr, g_2, 0.2f}); // cOmBase_setMeshColorFromLayer
        c.call(0x1B71A0u, 0x180FB4u, {I(self), I(4)}, {cr, g_2, 0.2f}); // cOmBase_setMeshColorFromLayer
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1812B0
template <class Env>
bool f1812B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_1815A8
template <class Env>
bool f1815A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_001815B0
template <class Env>
bool f1815B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1815C0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/object/cOl2c.c

// cOl2c_isFireStart
template <class Env>
bool f1815D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x770u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOl2c_isFire
template <class Env>
bool f1815D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x771u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2c__tf
template <class Env>
bool f1815E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A58u) == 0)
    {
        c.call(0x1B8058u, 0x181604u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18161Cu, {I(0x785A58u), I(0x422758u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A58u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00181638.c

// cOl2d__ctor
template <class Env>
bool f181638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x181660u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x422770u);
    i = 0;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x181690u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017d460.c

// cOl2d__dtor
template <class Env>
bool f1816C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422770u);
    c.call(0x1BBF00u, 0x1816DCu, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001816e8.c

// DoorObj_construct2
template <class Env>
bool f1816E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    int32_t hp{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    float cd{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x181700u, {I(self)}); // func_001B6FB8
    hp = 1;
    one = 1.0f;
    ca = 1.66f;
    cb = 4.47f;
    cc = 0.2f;
    cd = (-0.83f);
    t = (sp + 0x10u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x10u), cd);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.put16((self + 0x548u), static_cast<int16_t>(hp));
    c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x18178Cu, {I(self)}); // cOmDoor_setObjCollision
    c.put8((self + 0x624u), static_cast<uint8_t>(hp));
    c.put32((self + 0x628u), (self + 0x650u));
    c.call(0x1BBF68u, 0x1817A0u, {I(self)}); // func_001BBF68
    c.put32((self + 0x5B8u), c.u32((self + 0x5B8u)) | 2u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_001817C8
template <class Env>
bool f1817C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x1817D8u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2d__tf
template <class Env>
bool f1817E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A68u) == 0)
    {
        c.call(0x1BD528u, 0x18180Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x181824u, {I(0x785A68u), I(0x422820u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A68u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00181838.c

// cOl2e__ctor
template <class Env>
bool f181838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x181860u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x422858u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x181890u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// cOl2e__dtor
template <class Env>
bool f1818C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x422858u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1818FCu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x18190Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/0017fda0.c

// cOl2e_Initialize
template <class Env>
bool f181920(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18193Cu, {I(p)}); // func_001B6FB8
    one = 1.0f;
    cb = 1.3f;
    m = (sp + 0x20u);
    c.putF(sp, one);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), one);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), one);
    c.putF((sp + 0x18u), one);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x181998u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x1819D8u, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x1819F4u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x181A04u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// func_00181C20
template <class Env>
bool f181C20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x181C38u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00182020
template <class Env>
bool f182020(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x182030u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_00182040
template <class Env>
bool f182040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x182110u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x182130u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x182144u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x182158u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18216Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x182180u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x1821F0u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x1821FCu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x182208u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x182218u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x182224u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x182230u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x182258u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_00182280
template <class Env>
bool f182280(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x1822ACu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x1822C0u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1822D0u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x1822E0u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x1822F0u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x1823D8u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x182040u, 0x182450u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_00182040
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001818c0.c

// func_00182488
template <class Env>
bool f182488(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x1824BCu, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x1824D0u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x1824D8u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00179c60.c

// cOmBase_startKnockStepO
template <class Env>
bool f1824E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2e__tf
template <class Env>
bool f182590(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A78u) == 0)
    {
        c.call(0x1C8F30u, 0x1825B4u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x1825CCu, {I(0x785A78u), I(0x422910u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001825e0.c

// cOl2f__ctor
template <class Env>
bool f1825E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x182608u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x422928u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x182638u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// cOl2f__dtor
template <class Env>
bool f182668(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422928u);
    c.call(0x1C2820u, 0x182684u, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00182690.c

// cOl2f_Initialize
template <class Env>
bool f182690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t m{};
    uint32_t t{};
    uint32_t take{};
    uint32_t give{};
    uint32_t t1{};
    uint32_t nv{};
    uint32_t t2{};
    uint32_t nv_2{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1826B4u, {I(em)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 3.24f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 1.0f);
    c.putF((sp + 0x10u), 3.24f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((sp + 0x18u), 1.0f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x182718u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    take = t1;
    c.put32((em + 0x600u), take);
    if (take != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x18274Cu, {I(take), I((em + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x18275Cu, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        nv_2 = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv_2 + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x182790u, {I(give), I((em + 0x80u)), I(nv_2)}, {2.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x1827B0u, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 8;
    kind = 7;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x1827F4u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00182818
template <class Env>
bool f182818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x182828u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl2f__tf
template <class Env>
bool f182838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A88u) == 0)
    {
        c.call(0x1C3BE8u, 0x18285Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x182874u, {I(0x785A88u), I(0x4229F8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00182888.c

// cOl30__ctor
template <class Env>
bool f182888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t v1{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x18289Cu, {I(a0)}); // InitFields_1B6E90
    c.put32((a0 + 0x214u), 0x422A80u);
    v1 = (a0 + 0x600u);
    i = 13;
    for (;;)
    {
        {
            c.putQuad(v1, vf0);
            c.putQuad((v1 + 0x10u), vf0);
            c.putQuad((v1 + 0x20u), vf0);
            c.putQuad((v1 + 0x30u), vf0);
            v1 = v1 + static_cast<uint32_t>(80);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.call(0x2AD238u, 0x1828F0u, {I((a0 + 0xB10u)), I(6), I(1), I((a0 + 0x600u)), I((a0 + 0xA60u)), I(7)}); // func_002AD238
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012bfb8.c

// cObj_initWithSubRecord
template <class Env>
bool f182908(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x422A80u);
    c.call(0x2AD288u, 0x182938u, {I((self + 0xB10u)), I(2)}); // func_002AD288
    c.call(0x1B6F38u, 0x182944u, {I(self), I(arg)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00171140.c

// cOl30_Initialize
template <class Env>
bool f182958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t jn{};
    int32_t k{};
    int32_t b{};
    int32_t obj{};
    int32_t lo{};
    uint8_t ok{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    uint32_t t2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18296Cu, {I(p)}); // func_001B6FB8
    c.call(0x182FF8u, 0x18297Cu, {I(p), I(c.s32((p + 0xF0u))), I((p + 0x100u))}); // cOl30_SetInitialPosition
    lo = 0;
    j = 0;
    for (;;)
    {
        {
            jn = (add(j, 1));
            i = static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>(j))));
            k = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(k <= 0)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                    b = t1;
                    c.put32(sp, t1);
                    ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= lo) && (i < b))));
                    if (ok != 0)
                    {
                        obj = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                    }
                    else
                    {
                        obj = 0;
                    }
                    t2 = static_cast<uint32_t>((add(obj, 340)));
                    c.put32(t2, c.s32(t2) | 24);
                    i = add(i, 1);
                }
                k = add(k, 1);
            }
            j = jn;
        }
        if (!(j < 7)) break;
        c.loop();
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ours/182AE0.c

// func_00182AE0
template <class Env>
bool f182AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mesh{};
    int32_t col{};
    int32_t row{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once1{};
    int32_t first{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t part_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t t4{};
    int32_t below_2{};
    uint32_t self_2{};
    int32_t col_2{};
    int32_t row_2{};
    uint32_t t5{};
    uint32_t self_3{};
    int32_t col_3{};
    int32_t row_3{};
    uint32_t t6{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t out{};
    uint32_t v_3{};
    float len{};
    float inv{};
    float t7{};
    uint32_t q_{};
    float inv_2{};
    uint32_t o{};
    uint32_t a{};
    uint32_t b_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t part_3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t8{};
    int32_t n_3{};
    int64_t in_3{};
    int32_t t9{};
    int32_t below_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    mesh = (self + 0xB10u);
    c.call(0x14A2B0u, 0x182B28u, {I(self)}); // cModel_calcNullPart
    col = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(col < 7)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b = self;
            frame = sp;
            idx = static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>(col))));
            {
                in = INT64_C(0);
                t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t2;
                c.put32(frame, t2);
                {
                    below = static_cast<int32_t>(idx < n);
                    in = static_cast<int64_t>(below);
                }
                if ((in & INT64_C(255)) != 0)
                {
                    t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end2;
                }
                t1 = 0x0u;
                goto end2;
            }
        end2:;
            part = t1;
            c.call(0x150138u, 0x182BACu, {I(part)}); // cParts_calcLocal
            c.call(0x1501D0u, 0x182BB8u, {I(part), I(c.s32((self + 0x250u)))}); // func_001501D0
            v = (sp + 0x10u);
            x = c.f32((part + 0xB0u));
            y = c.f32((part + 0xB4u));
            z = c.f32((part + 0xB8u));
            w = 1.0f;
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
                c.putF((v + 0xCu), w);
            }
            d = (c.u32((mesh + 0x10u)) + static_cast<uint32_t>(col) * 80u);
            s = (sp + 0x10u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
        }
        col = add(col, 1);
    }
    c.call(0x2AD590u, 0x182C1Cu, {I(mesh)}, {0.033333335f}); // func_002AD590
    if (c.u8(0x3BDB30u) != 0)
    {
        c.put8(0x3BDB30u, 0u);
        c.call(0x182FF8u, 0x182C3Cu, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl30_SetInitialPosition
    }
    col = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(col < 7)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            first = static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>(col))));
            row = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(row < 2)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    b_2 = self;
                    frame_2 = sp;
                    idx_2 = (add(first, row));
                    {
                        in_2 = INT64_C(0);
                        t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                        n_2 = t4;
                        c.put32(frame_2, t4);
                        if (idx_2 >= 0)
                        {
                            below_2 = static_cast<int32_t>(idx_2 < n_2);
                            in_2 = static_cast<int64_t>(below_2);
                        }
                        if ((in_2 & INT64_C(255)) != 0)
                        {
                            t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                            goto end7;
                        }
                        t3 = 0x0u;
                        goto end7;
                    }
                end7:;
                    part_2 = t3;
                    self_2 = mesh;
                    col_2 = col;
                    row_2 = (add(row, 1));
                    {
                        t5 = (c.u32((self_2 + 0x10u)) + static_cast<uint32_t>((add((mul(row_2, (add(c.s32(self_2), 1)))), col_2))) * 80u);
                        goto end8;
                    }
                end8:;
                    self_3 = mesh;
                    col_3 = col;
                    row_3 = row;
                    {
                        t6 = (c.u32((self_3 + 0x10u)) + static_cast<uint32_t>((add((mul(row_3, (add(c.s32(self_3), 1)))), col_3))) * 80u);
                        goto end9;
                    }
                end9:;
                    c.putQuad((sp + 0x20u), vf0);
                    vf4 = c.quad(t5);
                    vf5 = c.quad(t6);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x20u), vf4);
                    vf4 = c.quad((sp + 0x20u));
                    c.putQuad(sp, vf4);
                    c.call(0x15A190u, 0x182D1Cu, {I((sp + 0x20u)), I((c.u32((part_2 + 0x148u)) + 0x80u))}); // func_0015A190
                    v_2 = (sp + 0x40u);
                    x_2 = 0.0f;
                    y_2 = (-1.0f);
                    z_2 = 0.0f;
                    w_2 = 1.0f;
                    {
                        c.putF(v_2, x_2);
                        c.putF((v_2 + 0x4u), y_2);
                        c.putF((v_2 + 0x8u), z_2);
                        c.putF((v_2 + 0xCu), w_2);
                    }
                    out = (sp + 0x60u);
                    v_3 = sp;
                    {
                        c.putQuad(out, vf0);
                        c.call(0x101E28u, 0x182D38u, {I(v_3)}); // Tramp_001F7DF8_00101E28
                        t7 = c.f0();
                        len = t7;
                        if (flt(0.0f, len))
                        {
                            inv = (fdiv(1.0f, len));
                            c.putF(out, (fmul(c.f32(v_3), inv)));
                            c.putF((out + 0x4u), (fmul(c.f32((v_3 + 0x4u)), inv)));
                            c.putF((out + 0x8u), (fmul(c.f32((v_3 + 0x8u)), inv)));
                            c.putF((out + 0xCu), c.f32((v_3 + 0xCu)));
                        }
                    }
                    vf4 = c.quad((sp + 0x60u));
                    c.putQuad((sp + 0x50u), vf4);
                    c.call(0x15A878u, 0x182DA4u, {I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x50u))}); // Quaternion_SetVectorRotation
                    vf4 = c.quad(0x3BD8B0u);
                    c.putQuad((sp + 0x40u), vf4);
                    c.call(0x15A040u, 0x182DC4u, {I((sp + 0x30u)), I((sp + 0x40u))}, {c.f32((self + 0x104u))}); // Quaternion_AddRotationAxis
                    q_ = (sp + 0x20u);
                    {
                        inv_2 = (fdiv(1.0f, (fadd((fadd((fadd((fmul(c.f32(q_), c.f32(q_))), (fmul(c.f32((q_ + 0x4u)), c.f32((q_ + 0x4u)))))), (fmul(c.f32((q_ + 0x8u)), c.f32((q_ + 0x8u)))))), (fmul(c.f32((q_ + 0xCu)), c.f32((q_ + 0xCu))))))));
                        c.putF(q_, (fmul(fneg(c.f32(q_)), inv_2)));
                        c.putF((q_ + 0x4u), (fmul(fneg(c.f32((q_ + 0x4u))), inv_2)));
                        c.putF((q_ + 0x8u), (fmul(fneg(c.f32((q_ + 0x8u))), inv_2)));
                        c.putF((q_ + 0xCu), (fmul(c.f32((q_ + 0xCu)), inv_2)));
                    }
                    o = (sp + 0x40u);
                    a = (sp + 0x30u);
                    b_3 = (sp + 0x20u);
                    {
                        c.putF(o, (fadd((fadd((fsub((fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x8u)))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32(a), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32(b_3))))));
                        c.putF((o + 0x4u), (fadd((fadd((fsub((fmul(c.f32((a + 0x8u)), c.f32(b_3))), (fmul(c.f32(a), c.f32((b_3 + 0x8u)))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x4u)))))));
                        c.putF((o + 0x8u), (fadd((fadd((fsub((fmul(c.f32(a), c.f32((b_3 + 0x4u)))), (fmul(c.f32((a + 0x4u)), c.f32(b_3))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0xCu)))))), (fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0x8u)))))));
                        c.putF((o + 0xCu), (fsub((fsub((fsub((fmul(c.f32((a + 0xCu)), c.f32((b_3 + 0xCu)))), (fmul(c.f32(a), c.f32(b_3))))), (fmul(c.f32((a + 0x4u)), c.f32((b_3 + 0x4u)))))), (fmul(c.f32((a + 0x8u)), c.f32((b_3 + 0x8u)))))));
                    }
                    c.copy((sp + 0x30u), (sp + 0x40u), 0x10u);
                    c.call(0x1476D0u, 0x182EE0u, {I(part_2), I(c.u32((part_2 + 0xD0u)))}); // MtxInitTransVec
                    c.call(0x147BB0u, 0x182EF0u, {I(part_2), I(part_2), I((sp + 0x30u))}); // BuildMatrixAndForward_147BB0
                    c.call(0x1501D0u, 0x182EFCu, {I(part_2), I(c.s32((self + 0x250u)))}); // func_001501D0
                }
                row = add(row, 1);
            }
        }
        col = add(col, 1);
    }
    col = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(col < 7)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            b_4 = self;
            frame_3 = sp;
            idx_3 = (add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>(col)))), 1));
            {
                in_3 = INT64_C(0);
                t9 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_3 = t9;
                c.put32(frame_3, t9);
                {
                    below_3 = static_cast<int32_t>(idx_3 < n_3);
                    in_3 = static_cast<int64_t>(below_3);
                }
                if ((in_3 & INT64_C(255)) != 0)
                {
                    t8 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                    goto end15;
                }
                t8 = 0x0u;
                goto end15;
            }
        end15:;
            part_3 = t8;
            c.call(0x1476D0u, 0x182F84u, {I(part_3), I(c.u32((part_3 + 0xD0u)))}); // MtxInitTransVec
            c.call(0x1501D0u, 0x182F90u, {I(part_3), I(c.s32((self + 0x250u)))}); // func_001501D0
        }
        col = add(col, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00182FD8
template <class Env>
bool f182FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x182FE8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00182ff8.c

// cOl30_SetInitialPosition
template <class Env>
bool f182FF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t g{};
    int32_t i{};
    int32_t j{};
    int32_t jn{};
    int32_t k{};
    int32_t b{};
    int32_t obj{};
    int32_t m{};
    int32_t n{};
    int32_t o{};
    int32_t on{};
    int32_t off{};
    uint8_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    uint32_t d_3{};
    float x{};
    float y{};
    float z{};
    uint32_t d_4{};
    uint32_t s_3{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once5{};
    p = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    d = c.u32((p + 0xF0u));
    s = a1;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (p + 0x100u);
    s_2 = a2;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x14A2B0u, 0x183084u, {I(p)}); // cModel_calcNullPart
    j = 0;
    for (;;)
    {
        {
            k = 0;
            jn = (add(j, 1));
            once1 = 0u;
            for (;;)
            {
                if (!(k < 7)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    g = (p + 0xB10u);
                    i = (add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>(k)))), j));
                    t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                    b = t1;
                    c.put32(sp, t1);
                    ok = static_cast<uint8_t>(static_cast<int32_t>(((i >= 0) && (i < b))));
                    if (ok != 0)
                    {
                        obj = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                    }
                    else
                    {
                        obj = 0;
                    }
                    c.call(0x150138u, 0x1830ECu, {I(static_cast<uint32_t>(obj))}); // cParts_calcLocal
                    c.call(0x1501D0u, 0x1830F8u, {I(static_cast<uint32_t>(obj)), I(c.s32((p + 0x250u)))}); // func_001501D0
                    d_3 = (sp + 0x10u);
                    x = c.f32(static_cast<uint32_t>((add(obj, 176))));
                    y = c.f32(static_cast<uint32_t>((add(obj, 180))));
                    z = c.f32(static_cast<uint32_t>((add(obj, 184))));
                    {
                        c.putF(d_3, x);
                        c.putF((d_3 + 0x4u), y);
                        c.putF((d_3 + 0x8u), z);
                        c.putF((d_3 + 0xCu), 1.0f);
                    }
                    off = (mul((add((add((mul(c.s32((p + 0xB10u)), j)), j)), k)), 80));
                    d_4 = (c.u32((g + 0x10u)) + static_cast<uint32_t>(off));
                    s_3 = (sp + 0x10u);
                    {
                        if (d_4 != s_3)
                        {
                            c.putF(d_4, c.f32(s_3));
                            c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                            c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
                        }
                    }
                }
                k = add(k, 1);
            }
            j = jn;
        }
        if (!(j < 2)) break;
        c.loop();
    }
    m = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(m < 2)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            n = 6;
            once3 = 0u;
            for (;;)
            {
                if (!(n >= 0)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                }
                n = sub(n, 1);
            }
        }
        m = add(m, 1);
    }
    o = 0;
    for (;;)
    {
        {
            on = (add(o, 1));
            m = 0;
            once5 = 0u;
            for (;;)
            {
                if (!(m < 7)) break;
                if (once5 != 0u) c.loop();
                once5 = 1u;
                {
                    i = (add(static_cast<int32_t>(c.u8((0x422A10u + static_cast<uint32_t>(m)))), o));
                }
                m = add(m, 1);
            }
            o = on;
        }
        if (!(o < 2)) break;
        c.loop();
    }
    c.call(0x2AD2B8u, 0x18320Cu, {I(g), I(0xEu), I(0x422A20u), I(14), I(0x422A58u), I(7)}, {5.0f}); // func_002AD2B8
done:
    return c.leave();
}

// ---- src/cod/00149488.c

// cOl30_setPosAndPlace
template <class Env>
bool f183240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t pos{};
    uint32_t dst{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    pos = (self + 0x490u);
    if (pos != src)
    {
        c.putF((self + 0x490u), c.f32(src));
        c.putF((pos + 0x4u), c.f32((src + 0x4u)));
        c.putF((pos + 0x8u), c.f32((src + 0x8u)));
    }
    dst = c.u32((self + 0xF0u));
    if (dst != pos)
    {
        c.putF(dst, c.f32((self + 0x490u)));
        c.putF((dst + 0x4u), c.f32((pos + 0x4u)));
        c.putF((dst + 0x8u), c.f32((pos + 0x8u)));
    }
    c.call(0x182FF8u, 0x183298u, {I(self), I(c.u32((self + 0xF0u))), I((self + 0x100u))}); // cOl30_SetInitialPosition
done:
    return c.leave();
}

// ---- src/cod/00171a70.c

// cOl30_setRot
template <class Env>
bool f1832A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = (a0 + 0x100u);
    if (a2 != a1)
    {
        c.putF((a0 + 0x100u), c.f32(a1));
        c.putF((a2 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((a2 + 0x8u), c.f32((a1 + 0x8u)));
    }
    c.call(0x182FF8u, 0x1832D8u, {I(a0), I(c.s32((a0 + 0xF0u))), I(a2)}); // cOl30_SetInitialPosition
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetSingleton785A98_1832F0
template <class Env>
bool f1832F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785A98u) == 0)
    {
        c.call(0x1B8058u, 0x183314u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18332Cu, {I(0x785A98u), I(0x422B30u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785A98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// cOl31__ctor
template <class Env>
bool f183348(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x1BFAC8u, 0x18335Cu, {I(self)}); // func_001BFAC8
    c.put32((self + 0x214u), 0x422B48u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// cOl31__dtor
template <class Env>
bool f183380(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x422B48u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x1833BCu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x1833CCu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/001705d0.c

// cOl31_Initialize
template <class Env>
bool f1833E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x183400u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 2.7f;
    cb = 1.7f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x14u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x183488u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x1834B8u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x1834CCu, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_001834F0
template <class Env>
bool f1834F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x183500u, {}); // StateObj_runHandler
done:
    return c.leave();
}

// ---- src/cod/00183510.c

// func_00183510
template <class Env>
bool f183510(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2CBA48u, 0x183540u, {I(0x5FEE00u), I(2), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl31__tf
template <class Env>
bool f183550(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AA8u) == 0)
    {
        c.call(0x1C0018u, 0x183574u, {}); // func_001C0018
        c.call(0x31EEA8u, 0x18358Cu, {I(0x785AA8u), I(0x422C00u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001835a0.c

// cOl32__ctor
template <class Env>
bool f1835A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1835C8u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x422C18u);
    i = 0;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1835F8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// cOl32__dtor
template <class Env>
bool f183628(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422C18u);
    c.call(0x1C2820u, 0x183644u, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00183650.c

// cOl32_Initialize
template <class Env>
bool f183650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t ov{};
    uint32_t t{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18367Cu, {I(em)}); // func_001B6FB8
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, 1.0f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 1.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 1.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((sp + 0x18u), 1.0f);
    c.putF((t + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x1836CCu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x183700u, {I(slot), I((em + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x183710u, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x183744u, {I(give), I((em + 0x80u)), I(ov)}, {2.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x183764u, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 1);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put32((em + 0x5B8u), c.s32((em + 0x5B8u)) | 2);
    c.call(0x1C28A0u, 0x1837B0u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_001837D8
template <class Env>
bool f1837D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x1837E8u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl32__tf
template <class Env>
bool f1837F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AB8u) == 0)
    {
        c.call(0x1C3BE8u, 0x18381Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x183834u, {I(0x785AB8u), I(0x422CE8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00183848.c

// cOl40__ctor
template <class Env>
bool f183848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x183870u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x670u);
    c.put32((a0 + 0x214u), 0x422EB8u);
    i = 19;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1838A0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    c.putQuad((a0 + 0xDF0u), vf0);
    c.putQuad((a0 + 0xE00u), vf0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001793d0.c

// cOl40__dtor
template <class Env>
bool f1838D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t arg{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    p = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<uint32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x422EB8u);
    q_ = (p + 0x600u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(static_cast<uint32_t>(i) < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32((q_ + static_cast<uint32_t>(i) * 4u)) != 0x0u)
            {
                c.call(0x1FE278u, 0x18392Cu, {I(0x574380u), I(c.u32((q_ + static_cast<uint32_t>(i) * 4u)))}); // ClearAndResetFields_1FE278
                c.put32((q_ + static_cast<uint32_t>(i) * 4u), 0x0u);
            }
        }
        i = add(i, 1);
    }
    c.call(0x305778u, 0x183950u, {I(0x7419A0u), I(664)}); // espSys_effDataRelease
    c.call(0x1B6F38u, 0x18395Cu, {I(p), I(arg)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- ours/183980.c

// cOl40_Initialize
template <class Env>
bool f183980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x190u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t v_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t t1{};
    uint32_t v_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t t2{};
    uint32_t v_5{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t t3{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t4{};
    uint32_t v_8{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t v_9{};
    float x_9{};
    float y_9{};
    float z_9{};
    float w_9{};
    uint32_t t5{};
    uint32_t v_10{};
    float x_10{};
    float y_10{};
    float z_10{};
    float w_10{};
    uint32_t t6{};
    uint32_t v_11{};
    float x_11{};
    float y_11{};
    float z_11{};
    float w_11{};
    uint32_t v_12{};
    float x_12{};
    float y_12{};
    float z_12{};
    float w_12{};
    uint32_t t7{};
    uint32_t v_13{};
    float x_13{};
    float y_13{};
    float z_13{};
    float w_13{};
    uint32_t t8{};
    uint32_t v_14{};
    float x_14{};
    float y_14{};
    float z_14{};
    float w_14{};
    uint32_t v_15{};
    float x_15{};
    float y_15{};
    float z_15{};
    float w_15{};
    uint32_t t9{};
    uint32_t v_16{};
    float x_16{};
    float y_16{};
    float z_16{};
    float w_16{};
    uint32_t t10{};
    uint32_t v_17{};
    float x_17{};
    float y_17{};
    float z_17{};
    float w_17{};
    uint32_t v_18{};
    float x_18{};
    float y_18{};
    float z_18{};
    float w_18{};
    uint32_t t11{};
    uint32_t v_19{};
    float x_19{};
    float y_19{};
    float z_19{};
    float w_19{};
    uint32_t t12{};
    uint32_t v_20{};
    float x_20{};
    float y_20{};
    float z_20{};
    float w_20{};
    uint32_t v_21{};
    float x_21{};
    float y_21{};
    float z_21{};
    float w_21{};
    uint32_t t13{};
    uint32_t v_22{};
    float x_22{};
    float y_22{};
    float z_22{};
    float w_22{};
    uint32_t t14{};
    uint32_t v_23{};
    float x_23{};
    float y_23{};
    float z_23{};
    float w_23{};
    __m128i g15{};
    uint32_t v_24{};
    float x_24{};
    float y_24{};
    float z_24{};
    float w_24{};
    uint32_t v_25{};
    float x_25{};
    float y_25{};
    float z_25{};
    float w_25{};
    int32_t n{};
    uint32_t b{};
    int32_t n_2{};
    uint32_t j{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_2{};
    uint32_t idx{};
    int16_t hp{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint32_t t16{};
    int32_t v_26{};
    int32_t lo{};
    int32_t hi{};
    int64_t t17{};
    int64_t in{};
    int32_t below{};
    uint32_t c_{};
    uint32_t b_3{};
    uint32_t t18{};
    int32_t v_27{};
    int32_t lo_2{};
    int32_t hi_2{};
    int64_t t19{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t v_28{};
    float x_26{};
    float y_26{};
    float z_26{};
    float w_26{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b_4{};
    uint32_t t20{};
    int32_t v_29{};
    int32_t lo_3{};
    int32_t hi_3{};
    int64_t t21{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t s_{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t result{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1839C8u, {I(self)}); // func_001B6FB8
    v = (sp + 0x20u);
    x = 2.2f;
    y = 1.8f;
    z = 5.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x30u);
    x_2 = c.f32((sp + 0x20u));
    y_2 = c.f32((sp + 0x24u));
    z_2 = c.f32((sp + 0x28u));
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    v_3 = (sp + 0x40u);
    x_3 = 0.0f;
    y_3 = 0.0f;
    z_3 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    c.call(0x1FE218u, 0x183A58u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t1);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        v_4 = (sp + 0x50u);
        x_4 = 0.0f;
        y_4 = 0.0f;
        z_4 = 0.0f;
        w_4 = 1.0f;
        {
            c.putF(v_4, x_4);
            c.putF((v_4 + 0x4u), y_4);
            c.putF((v_4 + 0x8u), z_4);
            c.putF((v_4 + 0xCu), w_4);
        }
        c.call(0x1FD9D8u, 0x183A8Cu, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t2 = c.u32((self + 0x600u));
        c.put32(t2, c.u32(t2) | 1u);
    }
    v_5 = (sp + 0x30u);
    x_5 = c.f32((sp + 0x20u));
    y_5 = c.f32((sp + 0x24u));
    z_5 = 1.5f;
    w_5 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_5);
    }
    v_6 = (sp + 0x40u);
    x_6 = 0.0f;
    y_6 = 0.0f;
    z_6 = 1.75f;
    w_6 = 1.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), w_6);
    }
    c.call(0x1FE218u, 0x183AE8u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t3);
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        v_7 = (sp + 0x50u);
        x_7 = 0.0f;
        y_7 = 0.0f;
        z_7 = 0.0f;
        w_7 = 1.0f;
        {
            c.putF(v_7, x_7);
            c.putF((v_7 + 0x4u), y_7);
            c.putF((v_7 + 0x8u), z_7);
            c.putF((v_7 + 0xCu), w_7);
        }
        c.call(0x1FD9D8u, 0x183B18u, {I(c.u32((self + 0x604u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t4 = c.u32((self + 0x604u));
        c.put32(t4, c.u32(t4) | 1u);
    }
    v_8 = (sp + 0x30u);
    x_8 = c.f32((sp + 0x20u));
    y_8 = c.f32((sp + 0x24u));
    z_8 = 1.2f;
    w_8 = 1.0f;
    {
        c.putF(v_8, x_8);
        c.putF((v_8 + 0x4u), y_8);
        c.putF((v_8 + 0x8u), z_8);
        c.putF((v_8 + 0xCu), w_8);
    }
    v_9 = (sp + 0x40u);
    x_9 = 0.0f;
    y_9 = 0.0f;
    z_9 = (-1.9f);
    w_9 = 1.0f;
    {
        c.putF(v_9, x_9);
        c.putF((v_9 + 0x4u), y_9);
        c.putF((v_9 + 0x8u), z_9);
        c.putF((v_9 + 0xCu), w_9);
    }
    c.call(0x1FE218u, 0x183B78u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t5);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        v_10 = (sp + 0x50u);
        x_10 = 0.0f;
        y_10 = 0.0f;
        z_10 = 0.0f;
        w_10 = 1.0f;
        {
            c.putF(v_10, x_10);
            c.putF((v_10 + 0x4u), y_10);
            c.putF((v_10 + 0x8u), z_10);
            c.putF((v_10 + 0xCu), w_10);
        }
        c.call(0x1FD9D8u, 0x183BA8u, {I(c.u32((self + 0x608u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t6 = c.u32((self + 0x608u));
        c.put32(t6, c.u32(t6) | 1u);
    }
    v_11 = (sp + 0x30u);
    x_11 = 0.5f;
    y_11 = c.f32((sp + 0x24u));
    z_11 = 2.3f;
    w_11 = 1.0f;
    {
        c.putF(v_11, x_11);
        c.putF((v_11 + 0x4u), y_11);
        c.putF((v_11 + 0x8u), z_11);
        c.putF((v_11 + 0xCu), w_11);
    }
    v_12 = (sp + 0x40u);
    x_12 = (-0.85f);
    y_12 = 0.0f;
    z_12 = (-0.15f);
    w_12 = 1.0f;
    {
        c.putF(v_12, x_12);
        c.putF((v_12 + 0x4u), y_12);
        c.putF((v_12 + 0x8u), z_12);
        c.putF((v_12 + 0xCu), w_12);
    }
    c.call(0x1FE218u, 0x183C18u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x60Cu), t7);
    if (c.u32((self + 0x60Cu)) != 0x0u)
    {
        v_13 = (sp + 0x50u);
        x_13 = 0.0f;
        y_13 = 0.0f;
        z_13 = 0.0f;
        w_13 = 1.0f;
        {
            c.putF(v_13, x_13);
            c.putF((v_13 + 0x4u), y_13);
            c.putF((v_13 + 0x8u), z_13);
            c.putF((v_13 + 0xCu), w_13);
        }
        c.call(0x1FD9D8u, 0x183C48u, {I(c.u32((self + 0x60Cu))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t8 = c.u32((self + 0x60Cu));
        c.put32(t8, c.u32(t8) | 1u);
    }
    v_14 = (sp + 0x30u);
    x_14 = 0.5f;
    y_14 = c.f32((sp + 0x24u));
    z_14 = 2.3f;
    w_14 = 1.0f;
    {
        c.putF(v_14, x_14);
        c.putF((v_14 + 0x4u), y_14);
        c.putF((v_14 + 0x8u), z_14);
        c.putF((v_14 + 0xCu), w_14);
    }
    v_15 = (sp + 0x40u);
    x_15 = 0.85f;
    y_15 = 0.0f;
    z_15 = (-0.15f);
    w_15 = 1.0f;
    {
        c.putF(v_15, x_15);
        c.putF((v_15 + 0x4u), y_15);
        c.putF((v_15 + 0x8u), z_15);
        c.putF((v_15 + 0xCu), w_15);
    }
    c.call(0x1FE218u, 0x183C98u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t9 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x610u), t9);
    if (c.u32((self + 0x610u)) != 0x0u)
    {
        v_16 = (sp + 0x50u);
        x_16 = 0.0f;
        y_16 = 0.0f;
        z_16 = 0.0f;
        w_16 = 1.0f;
        {
            c.putF(v_16, x_16);
            c.putF((v_16 + 0x4u), y_16);
            c.putF((v_16 + 0x8u), z_16);
            c.putF((v_16 + 0xCu), w_16);
        }
        c.call(0x1FD9D8u, 0x183CC8u, {I(c.u32((self + 0x610u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t10 = c.u32((self + 0x610u));
        c.put32(t10, c.u32(t10) | 1u);
    }
    v_17 = (sp + 0x30u);
    x_17 = (fsub(c.f32((sp + 0x20u)), 0.2f));
    y_17 = 1.0f;
    z_17 = 1.2f;
    w_17 = 1.0f;
    {
        c.putF(v_17, x_17);
        c.putF((v_17 + 0x4u), y_17);
        c.putF((v_17 + 0x8u), z_17);
        c.putF((v_17 + 0xCu), w_17);
    }
    v_18 = (sp + 0x40u);
    x_18 = 0.0f;
    y_18 = 1.0f;
    z_18 = 0.9f;
    w_18 = 1.0f;
    {
        c.putF(v_18, x_18);
        c.putF((v_18 + 0x4u), y_18);
        c.putF((v_18 + 0x8u), z_18);
        c.putF((v_18 + 0xCu), w_18);
    }
    c.call(0x1FE218u, 0x183D28u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t11 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x614u), t11);
    if (c.u32((self + 0x614u)) != 0x0u)
    {
        v_19 = (sp + 0x50u);
        x_19 = 0.0f;
        y_19 = 0.0f;
        z_19 = 0.0f;
        w_19 = 1.0f;
        {
            c.putF(v_19, x_19);
            c.putF((v_19 + 0x4u), y_19);
            c.putF((v_19 + 0x8u), z_19);
            c.putF((v_19 + 0xCu), w_19);
        }
        c.call(0x1FD9D8u, 0x183D58u, {I(c.u32((self + 0x614u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t12 = c.u32((self + 0x614u));
        c.put32(t12, c.u32(t12) | 1u);
    }
    v_20 = (sp + 0x30u);
    x_20 = (fsub(c.f32((sp + 0x20u)), 0.2f));
    y_20 = 1.0f;
    z_20 = 1.7f;
    w_20 = 1.0f;
    {
        c.putF(v_20, x_20);
        c.putF((v_20 + 0x4u), y_20);
        c.putF((v_20 + 0x8u), z_20);
        c.putF((v_20 + 0xCu), w_20);
    }
    v_21 = (sp + 0x40u);
    x_21 = 0.0f;
    y_21 = 1.0f;
    z_21 = (-0.5f);
    w_21 = 1.0f;
    {
        c.putF(v_21, x_21);
        c.putF((v_21 + 0x4u), y_21);
        c.putF((v_21 + 0x8u), z_21);
        c.putF((v_21 + 0xCu), w_21);
    }
    c.call(0x1FE218u, 0x183DB4u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t13 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x618u), t13);
    if (c.u32((self + 0x618u)) != 0x0u)
    {
        v_22 = (sp + 0x50u);
        x_22 = 0.0f;
        y_22 = 0.0f;
        z_22 = 0.0f;
        w_22 = 1.0f;
        {
            c.putF(v_22, x_22);
            c.putF((v_22 + 0x4u), y_22);
            c.putF((v_22 + 0x8u), z_22);
            c.putF((v_22 + 0xCu), w_22);
        }
        c.call(0x1FD9D8u, 0x183DE4u, {I(c.u32((self + 0x618u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u))}); // func_001FD9D8
        t14 = c.u32((self + 0x618u));
        c.put32(t14, c.u32(t14) | 1u);
    }
    v_23 = (sp + 0x30u);
    x_23 = c.f32((sp + 0x20u));
    y_23 = 2e+01f;
    z_23 = c.f32((sp + 0x28u));
    w_23 = 1.0f;
    {
        c.putF(v_23, x_23);
        c.putF((v_23 + 0x4u), y_23);
        c.putF((v_23 + 0x8u), z_23);
        c.putF((v_23 + 0xCu), w_23);
    }
    vf4 = c.quad((sp + 0x30u));
    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.1f)));
    vf5 = hold(_mm_castsi128_ps(g15));
    vf4 = blend<7>(vf4, PS2_VADD(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x30u), vf4);
    v_24 = (sp + 0x40u);
    x_24 = 0.0f;
    y_24 = 1e+01f;
    z_24 = 0.0f;
    w_24 = 1.0f;
    {
        c.putF(v_24, x_24);
        c.putF((v_24 + 0x4u), y_24);
        c.putF((v_24 + 0x8u), z_24);
        c.putF((v_24 + 0xCu), w_24);
    }
    v_25 = (sp + 0x50u);
    x_25 = 0.0f;
    y_25 = 0.0f;
    z_25 = 0.0f;
    w_25 = 1.0f;
    {
        c.putF(v_25, x_25);
        c.putF((v_25 + 0x4u), y_25);
        c.putF((v_25 + 0x8u), z_25);
        c.putF((v_25 + 0xCu), w_25);
    }
    c.copy((sp + 0x60u), 0x422D00u, 0x60u);
    c.put32(sp, (sp + 0x80u));
    c.put32((sp + 0x8u), (sp + 0x90u));
    c.put32((sp + 0x10u), (sp + 0xA0u));
    c.put32((sp + 0x18u), (sp + 0xB0u));
    c.call(0x12EAD8u, 0x183F78u, {I(0x5CAE50u), I(self), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x50u)), I((sp + 0x30u)), I((sp + 0x60u)), I((sp + 0x70u))}, {}, 4); // func_0012EAD8
    c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
    c.put32((self + 0x5B8u), c.s32((self + 0x5B8u)) | 0x1588);
    c.call(0x14EF50u, 0x183FA4u, {I(self), I((self + 0xE20u)), I(0x3C3FF8u)}); // cObjBase_KageInit
    n = static_cast<int32_t>(c.s16(0x422F70u));
    c.put32((self + 0x4A8u), c.s32((self + 0x4A8u)) | 0x20000000);
    b = self;
    n_2 = n;
    {
        c.put16((b + 0x548u), static_cast<int16_t>(n_2));
        if (n_2 >= static_cast<int32_t>(c.s16((b + 0x548u))))
        {
            c.put16((b + 0x54Au), c.s16((b + 0x548u)));
        }
        else
        {
            c.put16((b + 0x54Au), static_cast<int16_t>(n_2));
        }
    }
    j = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            self_2 = self;
            idx = j;
            hp = c.s16((0x422F70u + j * 2u));
            {
                if (idx < 7u)
                {
                    c.put16(((self_2 + idx * 2u) + 0x62Au), hp);
                    c.put16(((self_2 + idx * 2u) + 0x61Cu), hp);
                }
            }
        }
        j = j + 1u;
    }
    c.call(0x1851C0u, 0x184010u, {I(self), I(0u)}); // func_001851C0
    c.call(0x1852E8u, 0x18401Cu, {I(self), I(0u)}); // func_001852E8
    c.call(0x185690u, 0x184028u, {I(self), I(0)}); // func_00185690
    c.call(0x185A20u, 0x184034u, {I(self), I(0u)}); // func_00185A20
    c.call(0x185CB8u, 0x184040u, {I(self), I(0)}); // func_00185CB8
    c.call(0x185E68u, 0x18404Cu, {I(self), I(0)}); // cOmBase_setDispMode
    c.call(0x1855A8u, 0x184058u, {I(self), I(0)}); // cOmBase_setDispModeLayers1E
    c.call(0x185910u, 0x184064u, {I(self), I(0)}); // func_00185910
    c.call(0x185BD0u, 0x184070u, {I(self), I(0)}); // SetMeshLayerAndPlayEffect
    c.call(0x185F50u, 0x18407Cu, {I(self), I(0)}); // cOmBase_setDispModeLayers2E
    i = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put8(((self + i) + 0x654u), 0u);
            c.put8(((self + i) + 0x65Bu), 0u);
        }
        i = i + 1u;
    }
    c.call(0x305758u, 0x1840C0u, {I(0x7419A0u), I(664), I(static_cast<uint32_t>((add(c.s32((c.u32((self + 0x304u)) + 0xCu)), static_cast<int32_t>(c.u32((self + 0x304u)))))))}); // espSys_effDataRegist
    b_2 = self;
    {
        v_26 = 5;
        lo = 0;
        hi = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        {
            in = INT64_C(0);
            {
                below = static_cast<int32_t>(v_26 < hi);
                in = static_cast<int64_t>(below);
            }
            t17 = in;
            goto end31;
        }
    end31:;
        if (t17 != 0)
        {
            t16 = c.u32((c.u32((b_2 + 0x278u)) + 0x14u));
            goto end30;
        }
        t16 = 0x0u;
        goto end30;
    }
end30:;
    if (t16 != 0x0u)
    {
        b_3 = self;
        {
            v_27 = 5;
            lo_2 = 0;
            hi_2 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            {
                in_2 = INT64_C(0);
                {
                    below_2 = static_cast<int32_t>(v_27 < hi_2);
                    in_2 = static_cast<int64_t>(below_2);
                }
                t19 = in_2;
                goto end33;
            }
        end33:;
            if (t19 != 0)
            {
                t18 = c.u32((c.u32((b_3 + 0x278u)) + 0x14u));
                goto end32;
            }
            t18 = 0x0u;
            goto end32;
        }
    end32:;
        c_ = t18;
        v_28 = (sp + 0xC0u);
        x_26 = c.f32((c_ + 0x30u));
        y_26 = c.f32((c_ + 0x34u));
        z_26 = c.f32((c_ + 0x38u));
        w_26 = 1.0f;
        {
            c.putF(v_28, x_26);
            c.putF((v_28 + 0x4u), y_26);
            c.putF((v_28 + 0x8u), z_26);
            c.putF((v_28 + 0xCu), w_26);
        }
        d = (self + 0xDF0u);
        s = (sp + 0xC0u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        b_4 = self;
        {
            v_29 = 5;
            lo_3 = 0;
            hi_3 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
            {
                in_3 = INT64_C(0);
                {
                    below_3 = static_cast<int32_t>(v_29 < hi_3);
                    in_3 = static_cast<int64_t>(below_3);
                }
                t21 = in_3;
                goto end37;
            }
        end37:;
            if (t21 != 0)
            {
                t20 = c.u32((c.u32((b_4 + 0x278u)) + 0x14u));
                goto end36;
            }
            t20 = 0x0u;
            goto end36;
        }
    end36:;
        c_ = t20;
        s_ = (c_ + 0x100u);
        vf4 = c.quad(s_);
        c.putQuad((sp + 0xC0u), vf4);
        d_2 = (self + 0xE00u);
        s_2 = (sp + 0xC0u);
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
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

// ---- edits/1846D8.c

// func_001846D8
template <class Env>
bool f1846D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t i{};
    uint32_t j{};
    int32_t d{};
    [[maybe_unused]] uint32_t once0{};
    float t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    int32_t hp{};
    uint32_t self_3{};
    uint32_t idx{};
    int16_t hp_2{};
    [[maybe_unused]] uint32_t once1{};
    int64_t hf{};
    uint32_t self_4{};
    uint32_t idx_2{};
    int16_t d_2{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    obj = self;
    j = 1u;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (flt(0.0f, c.f32(((self + j * 4u) + 0x638u))))
            {
                t1 = km_per_update(c);
                t2 = (self + j * 4u);
                c.putF((t2 + 0x638u), fsub(c.f32((t2 + 0x638u)), (fmul((fmul(c.f32((self + 0x5A8u)), t1)), c.f32(0x747A14u)))));
                if (flt(c.f32(((self + j * 4u) + 0x638u)), 0.0f))
                {
                    c.putF(((self + j * 4u) + 0x638u), 0.0f);
                }
            }
        }
        j = j + 1u;
    }
    if (c.u32((self + 0x600u)) == 0x0u)
    {
        goto done;
    }
    c.call(0x1B7380u, 0x184774u, {I(self), I(c.u32((self + 0x600u)))}); // cOmBase_checkDamage
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == 0)
    {
        goto done;
    }
    self_2 = self;
    hp = static_cast<int32_t>(c.s16(0x422F70u));
    {
        if (hp >= static_cast<int32_t>(c.s16((self_2 + 0x548u))))
        {
            c.put16((self_2 + 0x54Au), c.s16((self_2 + 0x548u)));
        }
        else
        {
            c.put16((self_2 + 0x54Au), static_cast<int16_t>(hp));
        }
    }
    self_3 = self;
    idx = 0u;
    hp_2 = c.s16(0x422F70u);
    {
        if (idx < 7u)
        {
            c.put16(((self_3 + idx * 2u) + 0x62Au), hp_2);
            c.put16(((self_3 + idx * 2u) + 0x61Cu), hp_2);
        }
    }
    d = c.s32((c.u32((self + 0x600u)) + 0x4Cu));
    c.put16((self + 0x662u), static_cast<int16_t>(d));
    if (c.u8(0x5CB010u) != 0)
    {
        c.put16((self + 0x662u), static_cast<int16_t>((mul(d, 2))));
    }
    c.call(0x186598u, 0x1847FCu, {I(self)}, {toFloat(static_cast<int32_t>(c.s16((self + 0x662u))))}); // func_00186598
    i = 1u;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x600u)) == 0x0u)
            {
                goto cont4;
            }
            if (!feq(c.f32(((self + i * 4u) + 0x638u)), 0.0f))
            {
                goto cont4;
            }
            hf = static_cast<int64_t>(c.u32((c.u32(((self + i * 4u) + 0x600u)) + 0x60u)));
            if ((hf & INT64_C(1)) == INT64_C(0))
            {
                goto cont4;
            }
            self_4 = self;
            idx_2 = i;
            d_2 = c.s16((self + 0x662u));
            {
                if (idx_2 < 7u)
                {
                    t4 = (self_4 + idx_2 * 2u);
                    c.put16((t4 + 0x61Cu), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((t4 + 0x61Cu))), static_cast<int32_t>(d_2))));
                    if (static_cast<int32_t>(c.s16(((self_4 + idx_2 * 2u) + 0x61Cu))) < 0)
                    {
                        c.put16(((self_4 + idx_2 * 2u) + 0x61Cu), 0);
                    }
                }
            }
            switch (static_cast<int32_t>(c.s16((c.u32((self + 0x600u)) + 0x46u))))
            {
                case 26:;
                case 27:;
                case 28:;
                case 29:;
                case 30:;
                case 31:;
                case 32:;
                case 33:;
                case 34:;
                case 35:;
                case 36:;
                case 37:;
                case 38:;
                case 39:;
                c.putF(((self + i * 4u) + 0x638u), 15.0f);
                break;
                default:;
                c.putF(((self + i * 4u) + 0x638u), 3.0f);
                break;
            }
            switch (i)
            {
                case 1u:;
                if (static_cast<int32_t>(c.u8((self + 0x65Cu))) == 0)
                {
                    c.call(0x306528u, 0x184974u, {I(664), I(13), I(obj), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                    c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2), I16(271), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0), I16(10), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                else
                {
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(2), I16(279), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                break;
                case 2u:;
                if (static_cast<int32_t>(c.u8((self + 0x65Du))) == 0)
                {
                    c.call(0x306528u, 0x184974u, {I(664), I(14), I(obj), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                    c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2), I16(271), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0), I16(10), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                else
                {
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(2), I16(279), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                break;
                case 3u:;
                if (static_cast<int32_t>(c.u8((self + 0x65Eu))) == 0)
                {
                    c.call(0x306528u, 0x184974u, {I(664), I(16), I(obj), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                    c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2), I16(271), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0), I16(10), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                else
                {
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(2), I16(279), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                break;
                case 4u:;
                if (static_cast<int32_t>(c.u8((self + 0x65Fu))) == 0)
                {
                    c.call(0x306528u, 0x184974u, {I(664), I(15), I(obj), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
                    c.call(0x2CBA48u, 0x184998u, {I(0x5FEE00u), I(2), I16(271), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                    c.call(0x2CBA48u, 0x1849BCu, {I(0x5FEE00u), I(0), I16(10), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                else
                {
                    c.call(0x2CBA48u, 0x1849E4u, {I(0x5FEE00u), I(2), I16(279), I(obj), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                break;
            }
        }
        cont4:;
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00184A20
template <class Env>
bool f184A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x184A30u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00184a40.c

// func_00184A40
template <class Env>
bool f184A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float f1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f1 = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x61Eu)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x62Cu))))));
    switch (static_cast<int32_t>(c.u8((s0 + 0x655u))))
    {
        case 0:;
        if (fle(f1, 0.75f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(s0), I(1u)}); // func_001852E8
            c.put8((s0 + 0x655u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x655u))), 1)));
        }
        break;
        case 1:;
        if (fle(f1, 0.5f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(s0), I(2u)}); // func_001852E8
            c.put8((s0 + 0x655u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x655u))), 1)));
        }
        break;
        case 2:;
        if (fle(f1, 0.25f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(s0), I(3u)}); // func_001852E8
            c.put8((s0 + 0x655u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x655u))), 1)));
        }
        break;
        case 3:;
        if (fle(f1, 0.0f))
        {
            c.call(0x1852E8u, 0x184B34u, {I(s0), I(4u)}); // func_001852E8
            c.put8((s0 + 0x655u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x655u))), 1)));
        }
        break;
        case 4:;
        c.put8((s0 + 0x65Cu), 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00184b60.c

// func_00184B60
template <class Env>
bool f184B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float f1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f1 = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x620u)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x62Eu))))));
    switch (static_cast<int32_t>(c.u8((s0 + 0x656u))))
    {
        case 0:;
        if (fle(f1, 0.95f))
        {
            c.call(0x1855A8u, 0x184BECu, {I(s0), I(1)}); // cOmBase_setDispModeLayers1E
            c.put8((s0 + 0x656u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x656u))), 1)));
        }
        break;
        case 1:;
        if (fle(f1, 0.9f))
        {
            c.call(0x1855A8u, 0x184C1Cu, {I(s0), I(4)}); // cOmBase_setDispModeLayers1E
            c.put8((s0 + 0x656u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x656u))), 1)));
        }
        break;
        case 2:;
        if (fle(f1, 0.75f))
        {
            c.call(0x185690u, 0x184CB4u, {I(s0), I(1)}); // func_00185690
            c.put8((s0 + 0x656u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x656u))), 1)));
        }
        break;
        case 3:;
        if (fle(f1, 0.5f))
        {
            c.call(0x185690u, 0x184CB4u, {I(s0), I(2)}); // func_00185690
            c.put8((s0 + 0x656u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x656u))), 1)));
        }
        break;
        case 4:;
        if (fle(f1, 0.25f))
        {
            c.call(0x185690u, 0x184CB4u, {I(s0), I(3)}); // func_00185690
            c.put8((s0 + 0x656u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x656u))), 1)));
        }
        break;
        case 5:;
        if (fle(f1, 0.0f))
        {
            c.call(0x185690u, 0x184CB4u, {I(s0), I(4)}); // func_00185690
            c.put8((s0 + 0x656u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x656u))), 1)));
        }
        break;
        case 6:;
        c.put8((s0 + 0x65Du), 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00184ce0.c

// func_00184CE0
template <class Env>
bool f184CE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float f1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f1 = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x622u)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x630u))))));
    switch (static_cast<int32_t>(c.u8((s0 + 0x657u))))
    {
        case 0:;
        if (fle(f1, 0.95f))
        {
            c.call(0x185910u, 0x184D6Cu, {I(s0), I(1)}); // func_00185910
            c.put8((s0 + 0x657u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x657u))), 1)));
        }
        break;
        case 1:;
        if (fle(f1, 0.9f))
        {
            c.call(0x185910u, 0x184D9Cu, {I(s0), I(4)}); // func_00185910
            c.put8((s0 + 0x657u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x657u))), 1)));
        }
        break;
        case 2:;
        if (fle(f1, 0.75f))
        {
            c.call(0x185A20u, 0x184E34u, {I(s0), I(1u)}); // func_00185A20
            c.put8((s0 + 0x657u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x657u))), 1)));
        }
        break;
        case 3:;
        if (fle(f1, 0.5f))
        {
            c.call(0x185A20u, 0x184E34u, {I(s0), I(2u)}); // func_00185A20
            c.put8((s0 + 0x657u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x657u))), 1)));
        }
        break;
        case 4:;
        if (fle(f1, 0.25f))
        {
            c.call(0x185A20u, 0x184E34u, {I(s0), I(3u)}); // func_00185A20
            c.put8((s0 + 0x657u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x657u))), 1)));
        }
        break;
        case 5:;
        if (fle(f1, 0.0f))
        {
            c.call(0x185A20u, 0x184E34u, {I(s0), I(4u)}); // func_00185A20
            c.put8((s0 + 0x657u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x657u))), 1)));
        }
        break;
        case 6:;
        c.put8((s0 + 0x65Eu), 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00184e60.c

// func_00184E60
template <class Env>
bool f184E60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float f1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f1 = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x624u)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x632u))))));
    switch (static_cast<int32_t>(c.u8((s0 + 0x658u))))
    {
        case 0:;
        if (fle(f1, 0.95f))
        {
            c.call(0x185BD0u, 0x184EECu, {I(s0), I(1)}); // SetMeshLayerAndPlayEffect
            c.put8((s0 + 0x658u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x658u))), 1)));
        }
        break;
        case 1:;
        if (fle(f1, 0.9f))
        {
            c.call(0x185BD0u, 0x184F1Cu, {I(s0), I(4)}); // SetMeshLayerAndPlayEffect
            c.put8((s0 + 0x658u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x658u))), 1)));
        }
        break;
        case 2:;
        if (fle(f1, 0.75f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(s0), I(1)}); // func_00185CB8
            c.put8((s0 + 0x658u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x658u))), 1)));
        }
        break;
        case 3:;
        if (fle(f1, 0.5f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(s0), I(2)}); // func_00185CB8
            c.put8((s0 + 0x658u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x658u))), 1)));
        }
        break;
        case 4:;
        if (fle(f1, 0.25f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(s0), I(3)}); // func_00185CB8
            c.put8((s0 + 0x658u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x658u))), 1)));
        }
        break;
        case 5:;
        if (fle(f1, 0.0f))
        {
            c.call(0x185CB8u, 0x184FB4u, {I(s0), I(4)}); // func_00185CB8
            c.put8((s0 + 0x658u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x658u))), 1)));
        }
        break;
        case 6:;
        c.put8((s0 + 0x65Fu), 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00184fe0.c

// func_00184FE0
template <class Env>
bool f184FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float f1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f1 = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x626u)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x634u))))));
    switch (static_cast<int32_t>(c.u8((s0 + 0x659u))))
    {
        case 0:;
        if (fle(f1, 0.5f))
        {
            c.call(0x185E68u, 0x185094u, {I(s0), I(1)}); // cOmBase_setDispMode
            c.put8((s0 + 0x659u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x659u))), 1)));
        }
        break;
        case 1:;
        if (fle(f1, 0.0f))
        {
            c.call(0x185E68u, 0x185094u, {I(s0), I(4)}); // cOmBase_setDispMode
            c.put8((s0 + 0x659u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x659u))), 1)));
        }
        break;
        case 2:;
        c.put8((s0 + 0x660u), 1u);
        break;
    }
done:
    return c.leave();
}

// func_001850B0
template <class Env>
bool f1850B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    float f1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f1 = (fdiv(toFloat(static_cast<int32_t>(c.s16((s0 + 0x628u)))), toFloat(static_cast<int32_t>(c.s16((s0 + 0x636u))))));
    switch (static_cast<int32_t>(c.u8((s0 + 0x65Au))))
    {
        case 0:;
        if (fle(f1, 0.5f))
        {
            c.call(0x185F50u, 0x185164u, {I(s0), I(1)}); // cOmBase_setDispModeLayers2E
            c.put8((s0 + 0x65Au), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x65Au))), 1)));
        }
        break;
        case 1:;
        if (fle(f1, 0.0f))
        {
            c.call(0x185F50u, 0x185164u, {I(s0), I(4)}); // cOmBase_setDispModeLayers2E
            c.put8((s0 + 0x65Au), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x65Au))), 1)));
        }
        break;
        case 2:;
        c.put8((s0 + 0x661u), 1u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00185180.c

// func_00185180
template <class Env>
bool f185180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x65Bu))) != 0)
    {
        goto done;
    }
    c.call(0x1851C0u, 0x1851A4u, {I(self), I(4u)}); // func_001851C0
    c.put8((self + 0x65Bu), 1u);
done:
    return c.leave();
}

// ---- src/cod/0012f4c8.c

// func_001851C0
template <class Env>
bool f1851C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7280u, 0x1851E4u, {I(arg0), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1851F4u, {I(arg0), I(128), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (arg1)
    {
        case 0u:;
        c.call(0x1B7280u, 0x18521Cu, {I(arg0), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4u:;
        c.call(0x186038u, 0x185230u, {I(arg0), I(16)}); // func_00186038
        c.call(0x186038u, 0x18523Cu, {I(arg0), I(17)}); // func_00186038
        c.call(0x186038u, 0x185248u, {I(arg0), I(18)}); // func_00186038
        c.call(0x186038u, 0x185254u, {I(arg0), I(19)}); // func_00186038
        c.call(0x1B7280u, 0x185264u, {I(arg0), I(128), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x306528u, 0x185284u, {I(664), I(1), I(arg0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1852B0u, {I(0x5FEE00u), I(2), I16(278), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x2CBA48u, 0x1852D4u, {I(0x5FEE00u), I(0), I16(2), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001852e8.c

// func_001852E8
template <class Env>
bool f1852E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7280u, 0x18530Cu, {I(arg0), I(1), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18531Cu, {I(arg0), I(2), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18532Cu, {I(arg0), I(3), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18533Cu, {I(arg0), I(4), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18534Cu, {I(arg0), I(6), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18535Cu, {I(arg0), I(7), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18536Cu, {I(arg0), I(8), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (arg1)
    {
        case 0u:;
        c.call(0x1B7280u, 0x1853A0u, {I(arg0), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x185438u, {I(arg0), I(6), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1u:;
        c.call(0x2CBA48u, 0x1853D4u, {I(0x5FEE00u), I(2), I16(273), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x1853E4u, {I(arg0), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x185438u, {I(arg0), I(7), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 2u:;
        c.call(0x2CBA48u, 0x185418u, {I(0x5FEE00u), I(2), I16(273), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185428u, {I(arg0), I(3), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x185438u, {I(arg0), I(8), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 3u:;
        c.call(0x306528u, 0x185460u, {I(664), I(7), I(arg0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185488u, {I(0x5FEE00u), I(2), I16(274), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185498u, {I(arg0), I(4), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x1854A8u, {I(arg0), I(8), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x186038u, 0x1854B4u, {I(arg0), I(0)}); // func_00186038
        c.call(0x186038u, 0x1854C0u, {I(arg0), I(1)}); // func_00186038
        c.call(0x186038u, 0x1854CCu, {I(arg0), I(2)}); // func_00186038
        break;
        case 4u:;
        c.call(0x306528u, 0x1854F4u, {I(664), I(8), I(arg0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185520u, {I(0x5FEE00u), I(2), I16(274), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x2CBA48u, 0x185544u, {I(0x5FEE00u), I(2), I16(276), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185554u, {I(arg0), I(4), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x185564u, {I(arg0), I(8), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x186038u, 0x185570u, {I(arg0), I(3)}); // func_00186038
        c.call(0x186038u, 0x18557Cu, {I(arg0), I(4)}); // func_00186038
        c.call(0x186038u, 0x185588u, {I(arg0), I(5)}); // func_00186038
        c.call(0x186038u, 0x185594u, {I(arg0), I(6)}); // func_00186038
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001855a8.c

// cOmBase_setDispModeLayers1E
template <class Env>
bool f1855A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x1855CCu, {I(self), I(30), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1855DCu, {I(self), I(31), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (mode)
    {
        case 0:;
        c.call(0x1B7280u, 0x18562Cu, {I(self), I(30), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x18562Cu, {I(self), I(31), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185654u, {I(664), I(3), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x18567Cu, {I(0x5FEE00u), I(2), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00185690.c

// func_00185690
template <class Env>
bool f185690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    c.call(0x1B7280u, 0x1856B4u, {I(s0), I(21), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856C4u, {I(s0), I(22), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856D4u, {I(s0), I(23), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856E4u, {I(s0), I(24), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1856F4u, {I(s0), I(26), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185704u, {I(s0), I(27), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185714u, {I(s0), I(28), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (a1)
    {
        case 0:;
        c.call(0x1B7280u, 0x185748u, {I(s0), I(21), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x1857E0u, {I(s0), I(26), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x2CBA48u, 0x18577Cu, {I(0x5FEE00u), I(2), I16(273), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x18578Cu, {I(s0), I(22), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x1857E0u, {I(s0), I(27), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 2:;
        c.call(0x2CBA48u, 0x1857C0u, {I(0x5FEE00u), I(2), I16(273), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x1857D0u, {I(s0), I(23), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x1857E0u, {I(s0), I(28), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 3:;
        c.call(0x306528u, 0x185808u, {I(664), I(9), I(s0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185830u, {I(0x5FEE00u), I(2), I16(274), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185840u, {I(s0), I(24), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x185850u, {I(s0), I(28), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x186038u, 0x18585Cu, {I(s0), I(7)}); // func_00186038
        break;
        case 4:;
        c.call(0x306528u, 0x185884u, {I(664), I(10), I(s0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x1858ACu, {I(0x5FEE00u), I(2), I16(274), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x1858BCu, {I(s0), I(24), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x1B7280u, 0x1858CCu, {I(s0), I(28), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x186038u, 0x1858D8u, {I(s0), I(8)}); // func_00186038
        c.call(0x186038u, 0x1858E4u, {I(s0), I(9)}); // func_00186038
        c.call(0x186038u, 0x1858F0u, {I(s0), I(10)}); // func_00186038
        c.call(0x186038u, 0x1858FCu, {I(s0), I(11)}); // func_00186038
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00185910.c

// func_00185910
template <class Env>
bool f185910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185934u, {I(arg0), I(36), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185944u, {I(arg0), I(37), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (arg1)
    {
        case 0:;
        c.call(0x1B7280u, 0x185994u, {I(arg0), I(36), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185994u, {I(arg0), I(37), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x2CBA48u, 0x1859C8u, {I(0x5FEE00u), I(2), I16(277), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x2CBA48u, 0x1859ECu, {I(0x5FEE00u), I(2), I16(275), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x306528u, 0x185A0Cu, {I(664), I(5), I(arg0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00185a20.c

// func_00185A20
template <class Env>
bool f185A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    uint32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185A44u, {I(arg0), I(11), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185A54u, {I(arg0), I(12), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185A64u, {I(arg0), I(13), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185A74u, {I(arg0), I(14), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (arg1)
    {
        case 0u:;
        c.call(0x1B7280u, 0x185B44u, {I(arg0), I(11), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1u:;
        c.call(0x2CBA48u, 0x185ACCu, {I(0x5FEE00u), I(2), I16(273), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185B44u, {I(arg0), I(12), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 2u:;
        c.call(0x2CBA48u, 0x185B00u, {I(0x5FEE00u), I(2), I16(273), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185B44u, {I(arg0), I(13), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 3u:;
        c.call(0x2CBA48u, 0x185B34u, {I(0x5FEE00u), I(2), I16(273), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185B44u, {I(arg0), I(14), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4u:;
        c.call(0x306528u, 0x185B6Cu, {I(664), I(12), I(arg0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185B94u, {I(0x5FEE00u), I(2), I16(274), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185BA4u, {I(arg0), I(14), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x186038u, 0x185BB0u, {I(arg0), I(12)}); // func_00186038
        c.call(0x186038u, 0x185BBCu, {I(arg0), I(13)}); // func_00186038
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00185bd0.c

// SetMeshLayerAndPlayEffect
template <class Env>
bool f185BD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg0{};
    int32_t arg1{};
    arg0 = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185BF4u, {I(arg0), I(40), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185C04u, {I(arg0), I(41), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (arg1)
    {
        case 0:;
        c.call(0x1B7280u, 0x185C54u, {I(arg0), I(40), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185C54u, {I(arg0), I(41), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x2CBA48u, 0x185C84u, {I(0x5FEE00u), I(2), I16(275), I(arg0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x306528u, 0x185CA4u, {I(664), I(4), I(arg0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00185cb8.c

// func_00185CB8
template <class Env>
bool f185CB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    c.call(0x1B7280u, 0x185CDCu, {I(s0), I(16), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185CECu, {I(s0), I(17), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185CFCu, {I(s0), I(18), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185D0Cu, {I(s0), I(19), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (a1)
    {
        case 0:;
        c.call(0x1B7280u, 0x185DDCu, {I(s0), I(16), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x2CBA48u, 0x185D64u, {I(0x5FEE00u), I(2), I16(273), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185DDCu, {I(s0), I(17), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 2:;
        c.call(0x2CBA48u, 0x185D98u, {I(0x5FEE00u), I(2), I16(273), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185DDCu, {I(s0), I(18), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 3:;
        c.call(0x2CBA48u, 0x185DCCu, {I(0x5FEE00u), I(2), I16(273), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185DDCu, {I(s0), I(19), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185E04u, {I(664), I(11), I(s0), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185E2Cu, {I(0x5FEE00u), I(2), I16(274), I(s0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1B7280u, 0x185E3Cu, {I(s0), I(19), I(1)}); // cOmBase_setMeshDispFromLayer
        c.call(0x186038u, 0x185E48u, {I(s0), I(14)}); // func_00186038
        c.call(0x186038u, 0x185E54u, {I(s0), I(15)}); // func_00186038
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00138648.c

// cOmBase_setDispMode
template <class Env>
bool f185E68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185E8Cu, {I(self), I(50), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185E9Cu, {I(self), I(51), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (mode)
    {
        case 0:;
        c.call(0x1B7280u, 0x185EECu, {I(self), I(50), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185EECu, {I(self), I(51), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185F14u, {I(664), I(2), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x185F3Cu, {I(0x5FEE00u), I(2), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001855a8.c

// cOmBase_setDispModeLayers2E
template <class Env>
bool f185F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    c.call(0x1B7280u, 0x185F74u, {I(self), I(46), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x185F84u, {I(self), I(47), I(0)}); // cOmBase_setMeshDispFromLayer
    switch (mode)
    {
        case 0:;
        c.call(0x1B7280u, 0x185FD4u, {I(self), I(46), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 1:;
        c.call(0x1B7280u, 0x185FD4u, {I(self), I(47), I(1)}); // cOmBase_setMeshDispFromLayer
        break;
        case 4:;
        c.call(0x306528u, 0x185FFCu, {I(664), I(6), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        c.call(0x2CBA48u, 0x186024u, {I(0x5FEE00u), I(2), I16(275), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00186038.c

// func_00186038
template <class Env>
bool f186038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    n = (-1);
    switch (a1)
    {
        case 0:;
        n = 30;
        break;
        case 1:;
        n = 8;
        break;
        case 2:;
        n = 7;
        break;
        case 3:;
        n = 9;
        break;
        case 4:;
        n = 10;
        break;
        case 5:;
        n = 11;
        break;
        case 6:;
        n = 12;
        break;
        case 7:;
        n = 35;
        break;
        case 8:;
        n = 23;
        break;
        case 9:;
        n = 24;
        break;
        case 10:;
        n = 25;
        break;
        case 11:;
        n = 26;
        break;
        case 12:;
        n = 31;
        break;
        case 13:;
        n = 33;
        break;
        case 14:;
        n = 32;
        break;
        case 15:;
        n = 34;
        break;
        case 16:;
        n = 1;
        break;
        case 17:;
        n = 3;
        break;
        case 18:;
        n = 2;
        break;
        case 19:;
        n = 4;
        break;
        case 20:;
        break;
    }
    if (n == (-1))
    {
        goto done;
    }
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= 0) && (n < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(n, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    if (obj1 == 0)
    {
        goto done;
    }
    t2 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t2;
    c.put32(sp, t2);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= 0) && (n < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(n, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t3 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t3, c.s32(t3) | 8);
    t4 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t4;
    c.put32(sp, t4);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((n >= 0) && (n < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(n, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    t5 = static_cast<uint32_t>((add(obj3, 340)));
    c.put32(t5, c.s32(t5) | 16);
    vf4 = c.quad(0x747B00u);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(0x747B00u);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x186214u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x186234u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fadd((fmul(t7, 0.15f)), 0.1f))));
    c.call(0x31D020u, 0x186258u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x18626Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x186280u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.1f))));
    c.call(0x31D020u, 0x186294u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.1f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((n >= 0) && (n < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(n, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x670u);
    neg = (-0.016f);
    c.call(0x16F640u, 0x186304u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x186310u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18631Cu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18632Cu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x186338u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x186344u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18636Cu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00186598.c

// func_00186598
template <class Env>
bool f186598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    uint32_t p{};
    float t{};
    float r{};
    float t1{};
    float t2{};
    uint32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    p = a0;
    if (flt(2e+01f, x))
    {
        x = 2e+01f;
    }
    if (flt(x, 5.0f))
    {
        x = 5.0f;
    }
    t = (fdiv(x, 2e+01f));
    c.putF((p + 0xE10u), (fmul(t, 0.09f)));
    c.call(0x31CF30u, 0x186604u, {}); // func_0031CF30
    t1 = c.f0();
    r = t1;
    t = (fmul(t, 0.034906585f));
    c.putF((p + 0xE14u), (fmul(t, r)));
    c.call(0x31CF30u, 0x186624u, {}); // func_0031CF30
    t2 = c.f0();
    r = t2;
    c.putF((p + 0xE18u), (fmul(t, r)));
    c.call(0x31CFE0u, 0x186630u, {}); // irand
    t3 = static_cast<uint32_t>(c.v0());
    if ((t3 & 1u) != 0)
    {
        c.putF((p + 0xE1Cu), 0.0f);
    }
    else
    {
        c.putF((p + 0xE1Cu), 3.1415927f);
    }
done:
    return c.leave();
}

// ---- src/cod/object/cOl40.c

// cOl40_isDead
template <class Env>
bool f186670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.u8((a0 + 0x65Bu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// cOl40_setVitalMax
template <class Env>
bool f186678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t v{};
    p = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int32_t>(c.arg(1));
    c.put16((p + 0x62Cu), static_cast<int16_t>(v));
    c.put16((p + 0x61Eu), static_cast<int16_t>(v));
    c.put16((p + 0x62Eu), static_cast<int16_t>(v));
    c.put16((p + 0x620u), static_cast<int16_t>(v));
    c.put16((p + 0x630u), static_cast<int16_t>(v));
    c.put16((p + 0x622u), static_cast<int16_t>(v));
    c.put16((p + 0x632u), static_cast<int16_t>(v));
    c.put16((p + 0x624u), static_cast<int16_t>(v));
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_0014EFA8_001866A0
template <class Env>
bool f1866A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EFA8u, 0x1866B0u, {I(self)}); // cObjBase_KageDraw
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOl40__tf
template <class Env>
bool f1866D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AC8u) == 0)
    {
        c.call(0x1B8058u, 0x1866FCu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x186714u, {I(0x785AC8u), I(0x422F68u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00186738.c

// cOm00__ctor
template <class Env>
bool f186738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x186760u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x422F90u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x186790u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// cOm00__dtor
template <class Env>
bool f1867C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x422F90u);
    c.call(0x1BBF00u, 0x1867DCu, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001867e8.c

// DoorBox_initWithBoxA
template <class Env>
bool f1867E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t rec{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x186808u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.5f;
    cb = 2.4f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x20u), (fmul(c.f32(sp), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18688Cu, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x1868BCu, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x1868F0u, {I(self)}); // cOmDoor_setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7u);
    c.call(0x1BBF68u, 0x186908u, {I(self)}); // func_001BBF68
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_00186928
template <class Env>
bool f186928(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x186938u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm00__tf
template <class Env>
bool f186948(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AD8u) == 0)
    {
        c.call(0x1BD528u, 0x18696Cu, {}); // func_001BD528
        c.call(0x31EEA8u, 0x186984u, {I(0x785AD8u), I(0x423040u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AD8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00186998.c

// cOm01__ctor
template <class Env>
bool f186998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x1869C0u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x423078u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1869F0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// cOm01__dtor
template <class Env>
bool f186A20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423078u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x186A5Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x186A6Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00173ad8.c

// cOm01_Initialize
template <class Env>
bool f186A80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x186A9Cu, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x18u), ca);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x186B04u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x186B44u, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x186B60u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x186B70u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001818c0.c

// func_00186D90
template <class Env>
bool f186D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x186DA8u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00187190
template <class Env>
bool f187190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x1871A0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_001871B0
template <class Env>
bool f1871B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x187280u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x1872A0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x1872B4u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x1872C8u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x1872DCu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x1872F0u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x187360u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18736Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x187378u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x187388u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x187394u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x1873A0u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x1873C8u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_001873F0
template <class Env>
bool f1873F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18741Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x187430u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x187440u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x187450u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x187460u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x187548u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x1871B0u, 0x1875C0u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_001871B0
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001818c0.c

// func_001875F8
template <class Env>
bool f1875F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18762Cu, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x187640u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x187648u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00187658.c

// func_00187658
template <class Env>
bool f187658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm01__tf
template <class Env>
bool f187700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AE8u) == 0)
    {
        c.call(0x1C8F30u, 0x187724u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18773Cu, {I(0x785AE8u), I(0x423130u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AE8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00187750.c

// cOm02__ctor
template <class Env>
bool f187750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x187778u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x423148u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x1877A8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm02__dtor
template <class Env>
bool f1877D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423148u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x187814u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x187824u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00187838.c

// cOmHitVolume_setupBox_20_16
template <class Env>
bool f187838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float c_{};
    float w{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x187858u, {I(self)}); // func_001B6FB8
    c_ = 2.0f;
    one = 1.0f;
    w = 1.6f;
    c.putF(sp, c_);
    c.putF((sp + 0x4u), c_);
    t = (sp + 0x10u);
    c.putF((sp + 0x8u), w);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), c_);
    c.putF((sp + 0x14u), c_);
    c.putF((sp + 0x18u), w);
    c.putF((t + 0xCu), one);
    m = (sp + 0x20u);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x1878C0u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x1878F0u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put32((self + 0x5E8u), 0);
    c.put16((self + 0x548u), 1);
    c.put32((self + 0x5E4u), 0);
    c.put32((self + 0x5F0u), 0);
    c.put16((self + 0x54Au), 1);
    c.put16((self + 0x5F4u), (-1));
    c.put32((self + 0x608u), (self + 0x620u));
    c.put8((self + 0x60Cu), 8);
    c.put32((self + 0x5ECu), 17);
    c.put16((self + 0x5F6u), 137);
    c.call(0x1C28A0u, 0x187938u, {I(self)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00187958
template <class Env>
bool f187958(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x187968u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm02__tf
template <class Env>
bool f187978(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785AF8u) == 0)
    {
        c.call(0x1C3BE8u, 0x18799Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x1879B4u, {I(0x785AF8u), I(0x423218u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785AF8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001879c8.c

// cOm03__ctor
template <class Env>
bool f1879C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x1879F0u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x423230u);
    i = 9;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x187A20u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm03__dtor
template <class Env>
bool f187A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x423230u);
    c.call(0x1C2820u, 0x187A6Cu, {I(a0)}); // ResetField214FreeField180_1C2820
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00187a78.c

// cOm03_Initialize
template <class Env>
bool f187A78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t ov{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x187A9Cu, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 2.62f);
    c.putF((sp + 0x4u), 1.1f);
    c.putF((sp + 0x8u), 1.4f);
    c.putF((sp + 0x10u), 2.62f);
    c.putF((sp + 0x14u), 1.1f);
    c.putF((sp + 0x18u), 1.4f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x187B18u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x187B4Cu, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x187B5Cu, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x604u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x187B90u, {I(give), I((em + 0x80u)), I(ov)}, {3.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x604u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x604u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x187BB0u, {I(c.u32((em + 0x604u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 10);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.call(0x1C28A0u, 0x187BF4u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00187C18
template <class Env>
bool f187C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x187C28u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm03__tf
template <class Env>
bool f187C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B08u) == 0)
    {
        c.call(0x1C3BE8u, 0x187C5Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x187C74u, {I(0x785B08u), I(0x423300u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B08u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00187c88.c

// cOm04__ctor
template <class Env>
bool f187C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x187CB0u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x423338u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x187CE0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001500c0.c

// cOm04__dtor
template <class Env>
bool f187D10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423338u);
    v1 = c.s32((a0 + 0x604u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x187D4Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x604u), 0);
    }
    v2 = c.s32((a0 + 0x608u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x187D64u, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x608u), 0);
    }
    c.call(0x1B6F38u, 0x187D74u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/00187d88.c

// cOmBreakable_setupSmallBox
template <class Env>
bool f187D88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t ov{};
    uint32_t slot{};
    uint32_t give{};
    int32_t i{};
    int32_t idx{};
    int32_t lo{};
    int32_t cnt1{};
    int32_t cnt2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t pieceA{};
    uint32_t pieceB{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    int32_t t6{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x187DACu, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 0.6f);
    c.putF((sp + 0x4u), 1.5f);
    c.putF((sp + 0x8u), 0.6f);
    c.putF((sp + 0x14u), 1.5f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.6f);
    c.putF((sp + 0x18u), 0.6f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x187E18u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x604u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x187E4Cu, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.call(0x1FE0E8u, 0x187E5Cu, {I(0x574380u), I(0), I(em)}); // cDamageManage_CreateDamageGive
    t2 = static_cast<uint32_t>(c.v0());
    give = t2;
    c.put32((em + 0x608u), give);
    if (give != 0x0u)
    {
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x187E8Cu, {I(give), I((em + 0x80u)), I(ov)}, {1.0f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x608u)) + 0x46u), 46);
        c.put32((c.u32((em + 0x608u)) + 0x4Cu), 0);
        c.call(0x1FD668u, 0x187EACu, {I(c.u32((em + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put16((em + 0x602u), 30);
    c.call(0x14B6F8u, 0x187ECCu, {I(em), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    c.call(0x14B6F8u, 0x187EE4u, {I(em), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) & 0xFFFFFFFEu);
    i = 1;
    if (static_cast<int32_t>(c.u8((em + 0x2B4u))) != i)
    {
        lo = 0;
        idx = 1;
        for (;;)
        {
            {
                t5 = static_cast<int32_t>(c.u8((em + 0x2B4u)));
                cnt1 = t5;
                c.put32((sp + 0x10u), t5);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= lo) && (i < cnt1))));
                if (ok1 != 0)
                {
                    pieceA = c.u32((c.u32((em + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    pieceA = 0x0u;
                }
                c.put32((pieceA + 0x154u), c.s32((pieceA + 0x154u)) | 8);
                t6 = static_cast<int32_t>(c.u8((em + 0x2B4u)));
                cnt2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= lo) && (i < cnt2))));
                if (ok2 != 0)
                {
                    pieceB = c.u32((c.u32((em + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    pieceB = 0x0u;
                }
                c.put32((pieceB + 0x154u), c.s32((pieceB + 0x154u)) | 16);
                i = add(i, 1);
                idx = add(idx, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((em + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// func_00188118
template <class Env>
bool f188118(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x188130u, {I(a0), I(c.u32((a0 + 0x604u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_00188528
template <class Env>
bool f188528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x188538u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/00174208.c

// func_00188548
template <class Env>
bool f188548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x188618u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x188638u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x188658u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18866Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x188680u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x188694u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x188704u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x188710u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18871Cu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18872Cu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x188738u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x188744u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18876Cu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_00188798
template <class Env>
bool f188798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x604u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x1887C4u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x1887D0u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x1887ECu, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x18880Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x188824u, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x188918u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 0;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x188548u, 0x188990u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_00188548
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001889C8
template <class Env>
bool f1889C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = static_cast<int64_t>(c.u32((a0 + 0x5B0u)));
    if (((v0 >> 1) & INT64_C(1)) == INT64_C(0))
    {
        c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
        c.put8((a0 + 0x2F4u), 2u);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
        c.put8((a0 + 0x2F5u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm04__tf
template <class Env>
bool f188A18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B18u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x188A3Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x188A54u, {I(s0), I(0x4233E8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00188a68.c

// cOm05__ctor
template <class Env>
bool f188A68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x188A90u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x423400u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x188AC0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm05__dtor
template <class Env>
bool f188AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423400u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x188B2Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x188B3Cu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00188b50.c

// cOm05_Initialize
template <class Env>
bool f188B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t sz{};
    uint32_t of{};
    uint32_t rt{};
    uint32_t slot{};
    uint32_t t1{};
    uint32_t em_2{};
    int32_t hp{};
    uint32_t table{};
    int32_t count{};
    int32_t kind{};
    int32_t timer{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x188B70u, {I(em)}); // func_001B6FB8
    c.putF(sp, 4.4f);
    c.putF((sp + 0x4u), 1.234f);
    c.putF((sp + 0x8u), 0.3f);
    c.putF((sp + 0xCu), 1.0f);
    sz = (sp + 0x10u);
    c.putF((sp + 0x10u), 4.4f);
    c.putF((sz + 0x4u), 1.6f);
    c.putF((sp + 0x18u), 0.3f);
    c.putF((sz + 0xCu), 1.0f);
    of = (sp + 0x20u);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((of + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x188BF4u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rt = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rt + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x188C24u, {I(slot), I((em + 0x80u)), I(of), I(rt), I(sz)}); // func_001FD9D8
    }
    em_2 = em;
    hp = 1;
    table = (em + 0x620u);
    count = 6;
    kind = 201;
    timer = 0;
    {
        c.put32((em_2 + 0x5E8u), timer);
        c.put32((em_2 + 0x5E4u), 0);
        c.put32((em_2 + 0x5F0u), timer);
        c.put16((em_2 + 0x5F6u), 0);
        c.put16((em_2 + 0x548u), static_cast<int16_t>(hp));
        c.put16((em_2 + 0x54Au), static_cast<int16_t>(hp));
        c.put32((em_2 + 0x608u), table);
        c.put8((em_2 + 0x60Cu), static_cast<int8_t>(count));
        c.put32((em_2 + 0x5ECu), kind);
        c.put16((em_2 + 0x5F4u), (-1));
    }
    c.call(0x1C28A0u, 0x188C68u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00188C88
template <class Env>
bool f188C88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x188C98u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm05__tf
template <class Env>
bool f188CA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B28u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x188CCCu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x188CE4u, {I(s0), I(0x4234D0u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00188cf8.c

// cOm06__ctor
template <class Env>
bool f188CF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x188D20u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x4234E8u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x188D50u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm06__dtor
template <class Env>
bool f188D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4234E8u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x188DBCu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x188DCCu, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/00188de0.c

// cOm06_Initialize
template <class Env>
bool f188DE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x188E00u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 4.4f);
    c.putF((sp + 0x4u), 3.0f);
    c.putF((sp + 0x8u), 0.6f);
    c.putF((sp + 0x10u), 4.4f);
    c.putF((sp + 0x14u), 3.0f);
    c.putF((sp + 0x18u), 0.6f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x188E74u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x188EA4u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 8);
    c.put32((em + 0x5ECu), 7);
    c.put16((em + 0x5F6u), 4);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x188EECu, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_00188F10
template <class Env>
bool f188F10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x188F20u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm06__tf
template <class Env>
bool f188F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B38u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C3BE8u, 0x188F54u, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x188F6Cu, {I(s0), I(0x4235B8u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00188f80.c

// cOm07__ctor
template <class Env>
bool f188F80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x188FA8u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x423608u);
    i = 17;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x188FD8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm07__dtor
template <class Env>
bool f189008(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint32_t p{};
    int32_t i{};
    int32_t v{};
    uint32_t give{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), static_cast<int32_t>(0x423608u));
    p = (a0 + 0x600u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = c.s32(p);
            if (v != 0)
            {
                c.call(0x1FE278u, 0x18905Cu, {I(0x574380u), I(static_cast<uint32_t>(v))}); // ClearAndResetFields_1FE278
                c.put32(p, 0);
            }
            p = p + 4u;
        }
        i = sub(i, 1);
    }
    give = c.u32((a0 + 0x608u));
    if (give != 0x0u)
    {
        c.call(0x1FE148u, 0x189080u, {I(0x574380u), I(give)}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x608u), 0);
    }
    c.call(0x1B6F38u, 0x189090u, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/001890b0.cc

// cOm07_Initialize
template <class Env>
bool f1890B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[48]{};
    c.own = own;
    uint32_t self{};
    int32_t g{};
    int32_t i{};
    uint32_t n{};
    uint32_t k{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    float w{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    float w_2{};
    uint32_t t1{};
    uint32_t child{};
    uint32_t b{};
    int32_t idx{};
    int32_t lo{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t v_3{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t5{};
    int64_t in{};
    int32_t below{};
    uint32_t v_4{};
    float x_3{};
    float y_3{};
    float z_3{};
    float w_3{};
    uint32_t v_5{};
    float x_4{};
    float y_4{};
    float z_4{};
    float w_4{};
    uint32_t v_6{};
    float x_5{};
    float y_5{};
    float z_5{};
    float w_5{};
    uint32_t v_7{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t v_8{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
    uint32_t t8{};
    uint32_t v_9{};
    float x_8{};
    float y_8{};
    float z_8{};
    float w_8{};
    uint32_t t9{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t b_2{};
    uint8_t t10{};
    int32_t t11{};
    uint32_t b_3{};
    int32_t idx_2{};
    int32_t lo_3{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t v_10{};
    uint32_t lo_4{};
    uint32_t hi_2{};
    int64_t t15{};
    int64_t in_2{};
    int32_t below_2{};
    uint32_t b_4{};
    int32_t idx_3{};
    int32_t lo_5{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t v_11{};
    uint32_t lo_6{};
    uint32_t hi_3{};
    int64_t t19{};
    int64_t in_3{};
    int32_t below_3{};
    uint32_t b_5{};
    int32_t idx_4{};
    int32_t lo_7{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t v_12{};
    uint32_t lo_8{};
    uint32_t hi_4{};
    int64_t t23{};
    int64_t in_4{};
    int32_t below_4{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t child_2{};
    uint32_t b_6{};
    int32_t idx_5{};
    int32_t lo_9{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t v_13{};
    uint32_t lo_10{};
    uint32_t hi_5{};
    int64_t t27{};
    int64_t in_5{};
    int32_t below_5{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x1890F0u, {I(self)}); // func_001B6FB8
    v = sp;
    x = 2.5f;
    y = 0.5f;
    z = 7.5f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = (sp + 0x10u);
    x_2 = 0.0f;
    y_2 = 0.0f;
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    c.call(0x1FE0E8u, 0x189148u, {I(0x574380u), I(2), I(self)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x608u), t1);
    if (c.u32((self + 0x608u)) != 0x0u)
    {
        b = self;
        idx = static_cast<int32_t>(c.u8(0x4236C4u));
        lo = 0;
        c.put32((sp + 0x20u), idx);
        c.put32((sp + 0x24u), lo);
        {
            t4 = (sp + 0x20u);
            t3 = (sp + 0x24u);
            c.put32(0xE0000000u, static_cast<int32_t>(c.u8((b + 0x2B4u))));
            v_3 = t4;
            lo_2 = t3;
            hi = 0xE0000000u;
            {
                in = INT64_C(0);
                {
                    below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_3) < c.s32(hi)));
                    in = static_cast<int64_t>(below);
                }
                t5 = in;
                goto end4;
            }
        end4:;
            if (static_cast<uint8_t>((t5 & INT64_C(255)) != 0) != 0)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                goto end3;
            }
            t2 = 0x0u;
            goto end3;
        }
    end3:;
        child = t2;
        v_4 = (sp + 0x30u);
        x_3 = 0.0f;
        y_3 = 0.0f;
        z_3 = 0.0f;
        w_3 = 1.0f;
        {
            c.putF(v_4, x_3);
            c.putF((v_4 + 0x4u), y_3);
            c.putF((v_4 + 0x8u), z_3);
            c.putF((v_4 + 0xCu), w_3);
        }
        c.call(0x1FD9D8u, 0x1891C8u, {I(c.u32((self + 0x608u))), I((child + 0x80u)), I((sp + 0x10u)), I((sp + 0x30u)), I(sp)}); // func_001FD9D8
        c.put16((c.u32((self + 0x608u)) + 0x46u), 83);
        c.put32((c.u32((self + 0x608u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x1891ECu, {I(c.u32((self + 0x608u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    v_5 = (sp + 0x20u);
    x_4 = 0.3f;
    y_4 = 3.0f;
    z_4 = 0.3f;
    w_4 = 1.0f;
    {
        c.putF(v_5, x_4);
        c.putF((v_5 + 0x4u), y_4);
        c.putF((v_5 + 0x8u), z_4);
        c.putF((v_5 + 0xCu), w_4);
    }
    v_6 = (sp + 0x40u);
    x_5 = (-1.8026f);
    y_5 = 0.14f;
    z_5 = (-3.7497f);
    w_5 = 1.0f;
    {
        c.putF(v_6, x_5);
        c.putF((v_6 + 0x4u), y_5);
        c.putF((v_6 + 0x8u), z_5);
        c.putF((v_6 + 0xCu), w_5);
    }
    v_7 = (sp + 0x50u);
    x_6 = (-1.8126f);
    y_6 = 0.14f;
    z_6 = 3.3203f;
    w_6 = 1.0f;
    {
        c.putF(v_7, x_6);
        c.putF((v_7 + 0x4u), y_6);
        c.putF((v_7 + 0x8u), z_6);
        c.putF((v_7 + 0xCu), w_6);
    }
    c.call(0x1FE218u, 0x189294u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x600u), t6);
    c.call(0x1FE218u, 0x1892A8u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x604u), t7);
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        v_8 = (sp + 0x60u);
        x_7 = 0.0f;
        y_7 = 0.0f;
        z_7 = 0.0f;
        w_7 = 1.0f;
        {
            c.putF(v_8, x_7);
            c.putF((v_8 + 0x4u), y_7);
            c.putF((v_8 + 0x8u), z_7);
            c.putF((v_8 + 0xCu), w_7);
        }
        c.call(0x1FD9D8u, 0x1892DCu, {I(c.u32((self + 0x600u))), I((self + 0x80u)), I((sp + 0x40u)), I((sp + 0x60u)), I((sp + 0x20u))}); // func_001FD9D8
        t8 = c.u32((self + 0x600u));
        c.put32(t8, c.u32(t8) | 1u);
    }
    if (c.u32((self + 0x604u)) != 0x0u)
    {
        v_9 = (sp + 0x60u);
        x_8 = 0.0f;
        y_8 = 0.0f;
        z_8 = 0.0f;
        w_8 = 1.0f;
        {
            c.putF(v_9, x_8);
            c.putF((v_9 + 0x4u), y_8);
            c.putF((v_9 + 0x8u), z_8);
            c.putF((v_9 + 0xCu), w_8);
        }
        c.call(0x1FD9D8u, 0x189318u, {I(c.u32((self + 0x604u))), I((self + 0x80u)), I((sp + 0x50u)), I((sp + 0x60u)), I((sp + 0x20u))}); // func_001FD9D8
        t9 = c.u32((self + 0x604u));
        c.put32(t9, c.u32(t9) | 1u);
    }
    c.put16((self + 0xCD2u), 1);
    c.put16((self + 0xCD4u), 1);
    c.call(0x1B7280u, 0x189344u, {I(self), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x189354u, {I(self), I(1), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x189364u, {I(self), I(2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x189374u, {I(self), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x189384u, {I(self), I(65), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x189394u, {I(self), I(66), I(0)}); // cOmBase_setMeshDispFromLayer
    g = 3;
    once0 = 0u;
    for (;;)
    {
        if (!(g < 6)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            i = static_cast<int32_t>(c.u8((0x4236C0u + static_cast<uint32_t>(g) * 2u)));
            once1 = 0u;
            for (;;)
            {
                t11 = i < (add(static_cast<int32_t>(c.u8((0x4236C0u + static_cast<uint32_t>(g) * 2u))), static_cast<int32_t>(c.u8(((0x4236C0u + static_cast<uint32_t>(g) * 2u) + 0x1u)))));
                if (t11 != 0)
                {
                    b_2 = self;
                    {
                        t10 = c.u8((b_2 + 0x2B4u));
                        goto end12;
                    }
                end12:;
                    t11 = i < static_cast<int32_t>(t10);
                }
                if (!(t11 != 0)) break;
                c.loop();
                {
                    b_3 = self;
                    idx_2 = i;
                    lo_3 = 0;
                    c.put32((sp + 0x20u), idx_2);
                    c.put32((sp + 0x24u), lo_3);
                    {
                        t14 = (sp + 0x20u);
                        t13 = (sp + 0x24u);
                        c.put32(0xE0000008u, static_cast<int32_t>(c.u8((b_3 + 0x2B4u))));
                        v_10 = t14;
                        lo_4 = t13;
                        hi_2 = 0xE0000008u;
                        {
                            in_2 = INT64_C(0);
                            if (c.s32(v_10) >= c.s32(lo_4))
                            {
                                below_2 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_10) < c.s32(hi_2)));
                                in_2 = static_cast<int64_t>(below_2);
                            }
                            t15 = in_2;
                            goto end15;
                        }
                    end15:;
                        if (static_cast<uint8_t>((t15 & INT64_C(255)) != 0) != 0)
                        {
                            t12 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end14;
                        }
                        t12 = 0x0u;
                        goto end14;
                    }
                end14:;
                    c.put32((t12 + 0x154u), c.s32((t12 + 0x154u)) | 8);
                    b_4 = self;
                    idx_3 = i;
                    lo_5 = 0;
                    c.put32((sp + 0x20u), idx_3);
                    c.put32((sp + 0x24u), lo_5);
                    {
                        t18 = (sp + 0x20u);
                        t17 = (sp + 0x24u);
                        c.put32(0xE0000010u, static_cast<int32_t>(c.u8((b_4 + 0x2B4u))));
                        v_11 = t18;
                        lo_6 = t17;
                        hi_3 = 0xE0000010u;
                        {
                            in_3 = INT64_C(0);
                            if (c.s32(v_11) >= c.s32(lo_6))
                            {
                                below_3 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_11) < c.s32(hi_3)));
                                in_3 = static_cast<int64_t>(below_3);
                            }
                            t19 = in_3;
                            goto end17;
                        }
                    end17:;
                        if (static_cast<uint8_t>((t19 & INT64_C(255)) != 0) != 0)
                        {
                            t16 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                            goto end16;
                        }
                        t16 = 0x0u;
                        goto end16;
                    }
                end16:;
                    c.put32((t16 + 0x154u), c.s32((t16 + 0x154u)) | 16);
                }
                i = add(i, 1);
            }
        }
        g = add(g, 1);
    }
    n = static_cast<uint32_t>(c.u8(0x4236CBu));
    c.putQuad(sp, vf0);
    b_5 = self;
    idx_4 = static_cast<int32_t>(c.u8(0x4236C4u));
    lo_7 = 0;
    c.put32((sp + 0x20u), idx_4);
    c.put32((sp + 0x24u), lo_7);
    {
        t22 = (sp + 0x20u);
        t21 = (sp + 0x24u);
        c.put32(0xE0000018u, static_cast<int32_t>(c.u8((b_5 + 0x2B4u))));
        v_12 = t22;
        lo_8 = t21;
        hi_4 = 0xE0000018u;
        {
            in_4 = INT64_C(0);
            {
                below_4 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_12) < c.s32(hi_4)));
                in_4 = static_cast<int64_t>(below_4);
            }
            t23 = in_4;
            goto end19;
        }
    end19:;
        if (static_cast<uint8_t>((t23 & INT64_C(255)) != 0) != 0)
        {
            t20 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
            goto end18;
        }
        t20 = 0x0u;
        goto end18;
    }
end18:;
    c.call(0x147C60u, 0x1894ECu, {I(sp), I(t20)}); // ForwardVec3At30_147C60
    k = 0u;
    once2 = 0u;
    for (;;)
    {
        if (!(k < n)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            b_6 = self;
            idx_5 = static_cast<int32_t>((static_cast<uint32_t>(c.u8(0x4236CAu)) + k));
            lo_9 = 0;
            c.put32((sp + 0x20u), idx_5);
            c.put32((sp + 0x24u), lo_9);
            {
                t26 = (sp + 0x20u);
                t25 = (sp + 0x24u);
                c.put32(0xE0000020u, static_cast<int32_t>(c.u8((b_6 + 0x2B4u))));
                v_13 = t26;
                lo_10 = t25;
                hi_5 = 0xE0000020u;
                {
                    in_5 = INT64_C(0);
                    if (c.s32(v_13) >= c.s32(lo_10))
                    {
                        below_5 = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v_13) < c.s32(hi_5)));
                        in_5 = static_cast<int64_t>(below_5);
                    }
                    t27 = in_5;
                    goto end22;
                }
            end22:;
                if (static_cast<uint8_t>((t27 & INT64_C(255)) != 0) != 0)
                {
                    t24 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x20u))) * 4u));
                    goto end21;
                }
                t24 = 0x0u;
                goto end21;
            }
        end21:;
            child_2 = t24;
            c.putQuad((sp + 0x10u), vf0);
            c.call(0x147C60u, 0x189548u, {I((sp + 0x10u)), I(child_2)}); // ForwardVec3At30_147C60
            c.putQuad((sp + 0xC0u), vf0);
            vf4 = c.quad((sp + 0x10u));
            vf5 = c.quad(sp);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0xC0u), vf4);
            vf4 = c.quad((sp + 0xC0u));
            c.putQuad((sp + 0xB0u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0xB0u)));
            c.putF((sp + 0x14u), c.f32((sp + 0xB4u)));
            c.putF((sp + 0x18u), c.f32((sp + 0xB8u)));
            c.call(0x147C40u, 0x189594u, {I(child_2), I((sp + 0x10u))}); // CopyVec3ToField30_147C40
        }
        k = k + 1u;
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

// ---- src/cod/001877d8.c

// func_001896E0
template <class Env>
bool f1896E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s2{};
    uint32_t s1{};
    int32_t s3{};
    int32_t r{};
    int32_t t1{};
    uint32_t obj{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s2 = (a0 + 0xCD2u);
    s1 = (a0 + 0x600u);
    s3 = 0;
    for (;;)
    {
        {
            c.call(0x1B7380u, 0x189724u, {I(a0), I(static_cast<uint32_t>(c.s32(s1)))}); // cOmBase_checkDamage
            t1 = static_cast<int32_t>(c.v0());
            r = t1;
            if (r == 1)
            {
                obj = static_cast<uint32_t>(c.s32(s1));
                v1 = (sub(static_cast<int32_t>(c.u16(s2)), c.s32((obj + 0x4Cu))));
                c.put16(s2, static_cast<int16_t>(v1));
                if (static_cast<int32_t>(static_cast<int16_t>(v1)) < 0)
                {
                    c.put32((a0 + 0x5B0u), c.s32((a0 + 0x5B0u)) | 1);
                    c.put8((a0 + 0xCD6u), static_cast<int8_t>(s3));
                    c.put8((a0 + 0x2F4u), 2);
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
                else
                {
                    c.put8((a0 + 0x2F4u), static_cast<int8_t>(r));
                    c.put8((a0 + 0x2F5u), 0);
                    c.put8((a0 + 0x2F6u), 0);
                    c.put8((a0 + 0x2F7u), 0);
                }
            }
            s3 = add(s3, 1);
            s2 = s2 + 2u;
            s1 = s1 + 4u;
        }
        if (!(s3 < 2)) break;
        c.loop();
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018A110
template <class Env>
bool f18A110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18A120u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/001733b0.c

// func_0018A130
template <class Env>
bool f18A130(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t obj4{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    int32_t b4{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint8_t ok4{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    int32_t t12{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    t5 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t5;
    c.put32(sp, t5);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    c.call(0x1501D0u, 0x18A224u, {I(static_cast<uint32_t>(obj3)), I(c.s32((a0 + 0x250u)))}); // func_001501D0
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18A248u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t6, 0.05f))));
    c.call(0x31D000u, 0x18A268u, {}); // fRand0_1
    t7 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t7, 0.05f))));
    c.call(0x31D020u, 0x18A27Cu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t8, 0.05f))));
    c.call(0x31D020u, 0x18A290u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t9, 0.08f))));
    c.call(0x31D020u, 0x18A2A4u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t10, 0.08f))));
    c.call(0x31D020u, 0x18A2B8u, {}); // fRand1_1
    t11 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t11, 0.08f))));
    t12 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b4 = t12;
    c.put32(sp, t12);
    ok4 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b4))));
    if (ok4 != 0)
    {
        obj4 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj4 = 0;
    }
    src = static_cast<uint32_t>((add(obj4, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18A328u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18A334u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18A340u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18A350u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18A35Cu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18A368u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18A390u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0018a3b8.c

// func_0018A3B8
template <class Env>
bool f18A3B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t index{};
    uint32_t unit{};
    self = static_cast<uint32_t>(c.arg(0));
    index = static_cast<int32_t>(c.arg(1));
    self = self + static_cast<uint32_t>((shl(index, 2)));
    unit = c.u32((self + 0x600u));
    if (unit != 0x0u)
    {
        c.call(0x1FD668u, 0x18A3DCu, {I(unit), I(0)}); // cDamageUnit_SetDamageCollActive
    }
done:
    return c.leave();
}

// ---- src/cod/001736a8.c

// func_0018A3E8
template <class Env>
bool f18A3E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t layer{};
    int32_t idx{};
    int32_t i{};
    int32_t lay2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    __m128i g1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    layer = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    lay2 = static_cast<int32_t>((layer | 0x40u));
    c.call(0x1B7280u, 0x18A41Cu, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18A42Cu, {I(p), I(lay2), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x18A43Cu, {I(p), I(static_cast<int32_t>(layer)), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x18A44Cu, {I(p), I(lay2), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    mesh = (p + 0x5C0u);
    vf4 = c.quad(mesh);
    c.putQuad(sp, vf4);
    v = (sp + 0x10u);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.02f;
    vf4 = c.quad(sp);
    g1 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g1));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad(sp, vf4);
    i = static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x4236C0u))))));
    for (;;)
    {
        {
        }
        break;
    }
    goto L3_cond;
    L4_loop:;
    c.call(0x18A130u, 0x18A4D8u, {I(p), I(i), I(sp), I((sp + 0x10u))}); // func_0018A130
    i = add(i, 1);
    L3_cond:;
    if (i < (add(static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((mul(idx, 2)), static_cast<int32_t>(0x4236C0u)))))), static_cast<int32_t>(c.u8(static_cast<uint32_t>((add((add(static_cast<int32_t>(0x4236C0u), (mul(idx, 2)))), 1))))))))
    {
        if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
        {
            c.loop();
            goto L4_loop;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm07__tf
template <class Env>
bool f18A548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B48u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x18A56Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18A584u, {I(s0), I(0x4236B8u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018a598.c

// cOm08__ctor
template <class Env>
bool f18A598(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6E90u, 0x18A5C0u, {I(a0)}); // InitFields_1B6E90
    s0 = (a0 + 0x610u);
    c.put32((a0 + 0x214u), 0x423700u);
    i = 7;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18A5F0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm08__dtor
template <class Env>
bool f18A620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423700u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18A65Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1B6F38u, 0x18A66Cu, {I(a0), I(a1)}); // SetField214PtrThenInit_1B6F38
done:
    return c.leave();
}

// ---- src/cod/0018a680.c

// SpawnCylinderDamageAndFlagPartsA
template <class Env>
bool f18A680(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t mp{};
    uint32_t mq{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18A69Cu, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    cc = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cc);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18A704u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x18A744u, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x14B6F8u, 0x18A75Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<int32_t>(c.v0());
    mp = static_cast<uint32_t>(t2);
    c.put32((mp + 0x380u), c.s32((mp + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x18A774u, {I(p), I(1)}); // cModel_getMeshPtr
    t3 = static_cast<int32_t>(c.v0());
    mq = static_cast<uint32_t>(t3);
    c.put32((mq + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((mq + 0x380u))) & 0xFFFFFFFEu));
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t5, c.s32(t5) | 8);
                t6 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t7 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t7, c.s32(t7) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 8) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// func_0018A988
template <class Env>
bool f18A988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18A9A0u, {I(a0), I(c.u32((a0 + 0x600u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018AD88
template <class Env>
bool f18AD88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18AD98u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_0018ADA8
template <class Env>
bool f18ADA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18AE78u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18AE98u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x18AEB8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18AECCu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18AEE0u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18AEF4u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x610u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18AF64u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18AF70u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18AF7Cu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18AF8Cu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18AF98u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18AFA4u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18AFCCu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_0018AFF8
template <class Env>
bool f18AFF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x600u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18B024u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x18B030u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x18B04Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x18B06Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x18B084u, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 8) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x18B178u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 0;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 8)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x18ADA8u, 0x18B1F0u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0018ADA8
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm08__tf
template <class Env>
bool f18B240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B58u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1B8058u, 0x18B264u, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x18B27Cu, {I(s0), I(0x4237B0u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b290.c

// cOm09__ctor
template <class Env>
bool f18B290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18B2B8u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x4237E8u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18B2E8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001877d8.c

// cOm09__dtor
template <class Env>
bool f18B318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4237E8u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18B354u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x18B364u, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/0018a680.c

// SpawnCylinderDamageAndFlagPartsB
template <class Env>
bool f18B378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t mp{};
    uint32_t mq{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18B394u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    cc = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cc);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18B3FCu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x18B43Cu, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x14B6F8u, 0x18B454u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<int32_t>(c.v0());
    mp = static_cast<uint32_t>(t2);
    c.put32((mp + 0x380u), c.s32((mp + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x18B46Cu, {I(p), I(1)}); // cModel_getMeshPtr
    t3 = static_cast<int32_t>(c.v0());
    mq = static_cast<uint32_t>(t3);
    c.put32((mq + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((mq + 0x380u))) & 0xFFFFFFFEu));
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t5, c.s32(t5) | 8);
                t6 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t7 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t7, c.s32(t7) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018B6A0
template <class Env>
bool f18B6A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18B6B8u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018BAA0
template <class Env>
bool f18BAA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18BAB0u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_0018BAC0
template <class Env>
bool f18BAC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18BB90u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18BBB0u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x18BBD0u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18BBE4u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18BBF8u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18BC0Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18BC7Cu, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18BC88u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18BC94u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18BCA4u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18BCB0u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18BCBCu, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18BCE4u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_0018BD10
template <class Env>
bool f18BD10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18BD3Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x18BD48u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x18BD64u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x18BD84u, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x18BD9Cu, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x18BE90u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 9)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x18BAC0u, 0x18BF08u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0018BAC0
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018BF40
template <class Env>
bool f18BF40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18BF74u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18BF88u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x18BF90u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00187658.c

// cOmBase_startKnockStepC
template <class Env>
bool f18BFA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm09__tf
template <class Env>
bool f18C048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint32_t result{};
    s0 = 0x785B68u;
    if (c.s32(s0) == 0)
    {
        c.call(0x1C8F30u, 0x18C06Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18C084u, {I(s0), I(0x4238A0u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = s0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018c098.c

// cOm0a__ctor
template <class Env>
bool f18C098(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18C0C0u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x4238D8u);
    i = 8;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18C0F0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// cOm0a__dtor
template <class Env>
bool f18C120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4238D8u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18C15Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x18C16Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/0018a680.c

// SpawnDamageVolumeAndFlagParts_A
template <class Env>
bool f18C180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    uint32_t mp{};
    uint32_t mq{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t t7{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18C1A0u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.0568f;
    cb = 1.0587f;
    cc = 1.2587f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cc);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x18u), ca);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18C218u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x18C248u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x14B6F8u, 0x18C260u, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<int32_t>(c.v0());
    mp = static_cast<uint32_t>(t2);
    c.put32((mp + 0x380u), c.s32((mp + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x18C278u, {I(p), I(1)}); // cModel_getMeshPtr
    t3 = static_cast<int32_t>(c.v0());
    mq = static_cast<uint32_t>(t3);
    c.put32((mq + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((mq + 0x380u))) & 0xFFFFFFFEu));
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t5, c.s32(t5) | 8);
                t6 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t6;
                c.put32((sp + 0x10u), t6);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t7 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t7, c.s32(t7) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018C4A8
template <class Env>
bool f18C4A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18C4C0u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018C8A8
template <class Env>
bool f18C8A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18C8B8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_0018C8C8
template <class Env>
bool f18C8C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18C998u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18C9B8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.4f))));
    c.call(0x31D020u, 0x18C9D8u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18C9ECu, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18CA00u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18CA14u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18CA84u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18CA90u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18CA9Cu, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18CAACu, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18CAB8u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18CAC4u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18CAECu, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/00175220.c

// func_0018CB18
template <class Env>
bool f18CB18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    int32_t t7{};
    uint32_t t8{};
    __m128i g9{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18CB44u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x14B6F8u, 0x18CB50u, {I(p), I(1)}); // cModel_getMeshPtr
    t1 = static_cast<uint32_t>(c.v0());
    c.put32((t1 + 0x380u), c.s32((t1 + 0x380u)) | 1);
    c.call(0x14B6F8u, 0x18CB6Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((t2 + 0x380u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((t2 + 0x380u))) & 0xFFFFFFFEu));
    c.call(0x14B6F8u, 0x18CB8Cu, {I(p), I(0)}); // cModel_getMeshPtr
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((t3 + 0x380u), c.s32((t3 + 0x380u)) | 0x2000);
    c.call(0x14B6F8u, 0x18CBA4u, {I(p), I(1)}); // cModel_getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((t4 + 0x380u), c.s32((t4 + 0x380u)) | 0x2000);
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t5 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t5;
        c.put32(sp, t5);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t6 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t6, c.s32(t6) & m1);
        t7 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t7;
        c.put32(sp, t7);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t8 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t8, c.s32(t8) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 9) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x18CC98u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 9)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x18C8C8u, 0x18CD10u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0018C8C8
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018CD48
template <class Env>
bool f18CD48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18CD7Cu, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18CD90u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x18CD98u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00187658.c

// cOmBase_startKnockStepD
template <class Env>
bool f18CDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0a__tf
template <class Env>
bool f18CE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B78u) == 0)
    {
        c.call(0x1C8F30u, 0x18CE74u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18CE8Cu, {I(0x785B78u), I(0x423990u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B78u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018cea0.c

// cOm0b__ctor
template <class Env>
bool f18CEA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18CEC8u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x4239C8u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18CEF8u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// cOm0b__dtor
template <class Env>
bool f18CF28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x4239C8u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18CF64u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x18CF74u, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00173ad8.c

// cOm0b_Initialize
template <class Env>
bool f18CF88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18CFA4u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x18u), ca);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18D00Cu, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x18D04Cu, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x18D068u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18D078u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018D298
template <class Env>
bool f18D298(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18D2B0u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018D698
template <class Env>
bool f18D698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18D6A8u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_0018D6B8
template <class Env>
bool f18D6B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18D788u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18D7A8u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x18D7BCu, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18D7D0u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18D7E4u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18D7F8u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18D868u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18D874u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18D880u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18D890u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18D89Cu, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18D8A8u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18D8D0u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_0018D8F8
template <class Env>
bool f18D8F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18D924u, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x18D938u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18D948u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x18D958u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x18D968u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x18DA50u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x18D6B8u, 0x18DAC8u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0018D6B8
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018DB00
template <class Env>
bool f18DB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18DB34u, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18DB48u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x18DB50u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/00187658.c

// cOmBase_startKnockStepE
template <class Env>
bool f18DB60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0b__tf
template <class Env>
bool f18DC08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B88u) == 0)
    {
        c.call(0x1C8F30u, 0x18DC2Cu, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18DC44u, {I(0x785B88u), I(0x423A80u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B88u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018dc58.c

// cOm0c__ctor
template <class Env>
bool f18DC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18DC80u, {I(a0)}); // func_001C7D98
    s0 = (a0 + 0x660u);
    c.put32((a0 + 0x214u), 0x423AB8u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18DCB0u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// cOm0c__dtor
template <class Env>
bool f18DCE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423AB8u);
    v1 = c.s32((a0 + 0x650u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18DD1Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x650u), 0);
    }
    c.call(0x1C7DE0u, 0x18DD2Cu, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/00173ad8.c

// cOm0c_Initialize
template <class Env>
bool f18DD40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    int32_t i{};
    int32_t n{};
    int32_t lo{};
    int32_t b1{};
    int32_t b2{};
    uint8_t ok1{};
    uint8_t ok2{};
    int32_t obj1{};
    int32_t obj2{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18DD5Cu, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.02f;
    cb = 1.288f;
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0x8u), ca);
    c.putF((sp + 0xCu), one);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x1Cu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x18u), ca);
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18DDC4u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x650u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FDC00u, 0x18DE04u, {I(slot), I((p + 0x80u)), I(m), I(nv)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1B7280u, 0x18DE20u, {I(p), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18DE30u, {I(p), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        n = 1;
        for (;;)
        {
            {
                t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b1 = t2;
                c.put32((sp + 0x10u), t2);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
                if (ok1 != 0)
                {
                    obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj1 = 0;
                }
                t3 = static_cast<uint32_t>((add(obj1, 340)));
                c.put32(t3, c.s32(t3) | 8);
                t4 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
                b2 = t4;
                c.put32((sp + 0x10u), t4);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
                if (ok2 != 0)
                {
                    obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
                }
                else
                {
                    obj2 = 0;
                }
                t5 = static_cast<uint32_t>((add(obj2, 340)));
                c.put32(t5, c.s32(t5) | 16);
                i = add(i, 1);
                n = add(n, 1);
                if (!((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018b6a0.c

// func_0018E050
template <class Env>
bool f18E050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v1{};
    int32_t t1{};
    int32_t v3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18E068u, {I(a0), I(c.u32((a0 + 0x650u)))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    v1 = t1;
    if (v1 == 1)
    {
        if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
        {
            v3 = c.s32((a0 + 0x5B0u));
            c.put8((a0 + 0x2F4u), 2);
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
            c.put32((a0 + 0x5B0u), (v3 | 1));
        }
        else
        {
            c.put8((a0 + 0x2F4u), static_cast<int8_t>(v1));
            c.put8((a0 + 0x2F5u), 0);
            c.put8((a0 + 0x2F6u), 0);
            c.put8((a0 + 0x2F7u), 0);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018E450
template <class Env>
bool f18E450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18E460u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_0018E470
template <class Env>
bool f18E470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18E540u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.2f))));
    c.call(0x31D000u, 0x18E560u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.2f))));
    c.call(0x31D020u, 0x18E574u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.2f))));
    c.call(0x31D020u, 0x18E588u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18E59Cu, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18E5B0u, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x660u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18E620u, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18E62Cu, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18E638u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18E648u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18E654u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18E660u, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18E688u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_0018E6B0
template <class Env>
bool f18E6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x650u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18E6DCu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x18E6F0u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18E700u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x18E710u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x18E720u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 6) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x18E808u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 6)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x18E470u, 0x18E880u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0018E470
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0018e8b8.c

// func_0018E8B8
template <class Env>
bool f18E8B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v0 = ((c.s32((a0 + 0x5B0u)) & (-9)) | 4);
    c.put32((a0 + 0x5B0u), v0);
    if (c.s32((a0 + 0x650u)) != 0)
    {
        c.call(0x1FD668u, 0x18E8ECu, {I(c.u32((a0 + 0x650u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1331B8u, 0x18E900u, {I(0x5CAE50u), I(c.s64((a0 + 0x540u))), I(0)}); // cCollisionScroll_SetCollEnableByName
    c.call(0x1C7E08u, 0x18E908u, {I(a0)}); // ClearStateAndFlag_1C7E08
done:
    return c.leave();
}

// ---- src/cod/001746b0.c

// cOmBase_startKnockStepF
template <class Env>
bool f18E918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t f{};
    int64_t wide{};
    int64_t gone{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    f = static_cast<uint32_t>(c.s32((self + 0x5B0u)));
    wide = static_cast<int64_t>(f);
    gone = ((wide >> 1) & INT64_C(1));
    if (gone != 0)
    {
        goto done;
    }
    t1 = c.u32((self + 0xF0u));
    t2 = (self + 0x490u);
    c.putQuad((sp + 0x10u), vf0);
    vf4 = c.quad(t1);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x10u), vf4);
    for (;;)
    {
        {
            vf4 = c.quad((sp + 0x10u));
        }
        break;
    }
    c.putQuad(sp, vf4);
    d = (self + 0x5C0u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.put8((self + 0x2F4u), 2u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put32((self + 0x5B0u), ((c.s32((self + 0x5B0u)) | 1) & (-5)));
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0c__tf
template <class Env>
bool f18E9C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785B98u) == 0)
    {
        c.call(0x1C8F30u, 0x18E9E4u, {}); // func_001C8F30
        c.call(0x31EEA8u, 0x18E9FCu, {I(0x785B98u), I(0x423B70u), I(0x7858B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785B98u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018ea10.c

// cOm0d__ctor
template <class Env>
bool f18EA10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C27E8u, 0x18EA38u, {I(a0)}); // InitVtable214_429C80_1C27E8
    s0 = (a0 + 0x620u);
    c.put32((a0 + 0x214u), 0x423B88u);
    i = 5;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18EA68u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018e8b8.c

// cOm0d__dtor
template <class Env>
bool f18EA98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423B88u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18EAD4u, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1C2820u, 0x18EAE4u, {I(a0), I(a1)}); // ResetField214FreeField180_1C2820
done:
    return c.leave();
}

// ---- src/cod/0018eaf8.c

// cOm0d_Initialize
template <class Env>
bool f18EAF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t size{};
    uint32_t slot{};
    uint32_t t1{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18EB18u, {I(em)}); // func_001B6FB8
    size = (sp + 0x10u);
    ofs = (sp + 0x20u);
    c.putF(sp, 0.4f);
    c.putF((sp + 0x4u), 1.2218f);
    c.putF((sp + 0x8u), 4.672f);
    c.putF((sp + 0x10u), 0.4f);
    c.putF((sp + 0x14u), 1.2218f);
    c.putF((sp + 0x18u), 4.672f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((size + 0xCu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE218u, 0x18EB90u, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((em + 0x600u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FD9D8u, 0x18EBC0u, {I(slot), I((em + 0x80u)), I(ofs), I(rot), I(size)}); // func_001FD9D8
    }
    c.put16((em + 0x548u), 1);
    c.put16((em + 0x54Au), 1);
    c.put32((em + 0x608u), (em + 0x620u));
    c.put8((em + 0x60Cu), 6);
    c.put32((em + 0x5ECu), 7);
    c.put32((em + 0x5E8u), 0);
    c.put32((em + 0x5E4u), 0);
    c.put32((em + 0x5F0u), 0);
    c.put16((em + 0x5F6u), 0);
    c.put16((em + 0x5F4u), (-1));
    c.call(0x1C28A0u, 0x18EC04u, {I(em)}); // func_001C28A0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001C29D0_0018EC28
template <class Env>
bool f18EC28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C29D0u, 0x18EC38u, {I(self)}); // cOmBase_tickModeTableSkip381
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0d__tf
template <class Env>
bool f18EC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BA8u) == 0)
    {
        c.call(0x1C3BE8u, 0x18EC6Cu, {}); // GetOrInitGlobal785798_1C3BE8
        c.call(0x31EEA8u, 0x18EC84u, {I(0x785BA8u), I(0x423C58u), I(0x785798u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BA8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014e598.c

// cOm0e__ctor
template <class Env>
bool f18EC98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x1BFAC8u, 0x18ECACu, {I(self)}); // func_001BFAC8
    c.put32((self + 0x214u), 0x423C70u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018e8b8.c

// cOm0e__dtor
template <class Env>
bool f18ECD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423C70u);
    v1 = c.s32((a0 + 0x600u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18ED0Cu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x600u), 0);
    }
    c.call(0x1BFB00u, 0x18ED1Cu, {I(a0), I(a1)}); // func_001BFB00
done:
    return c.leave();
}

// ---- src/cod/00185bd0.c

// SpawnDamageTakeVolumeC
template <class Env>
bool f18ED30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t t{};
    uint32_t slot{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18ED50u, {I(p)}); // func_001B6FB8
    one = 1.0f;
    ca = 0.90639997f;
    cb = 2.0f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x24u), (fmul(c.f32((sp + 0x4u)), (-0.5f))));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18EDD4u, {I(0x574380u), I(p), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((p + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x18EE04u, {I(slot), I((p + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((p + 0x548u), 1);
    c.put16((p + 0x54Au), 1);
    c.call(0x1BFB28u, 0x18EE18u, {I(p)}); // func_001BFB28
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BFB80_0018EE38
template <class Env>
bool f18EE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BFB80u, 0x18EE48u, {}); // StateObj_runHandler
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0e__tf
template <class Env>
bool f18EE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BB8u) == 0)
    {
        c.call(0x1C0018u, 0x18EE7Cu, {}); // func_001C0018
        c.call(0x31EEA8u, 0x18EE94u, {I(0x785BB8u), I(0x423D28u), I(0x785808u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BB8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018eea8.c

// cOm0f__ctor
template <class Env>
bool f18EEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t i{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1BBEB8u, 0x18EED0u, {I(a0)}); // func_001BBEB8
    s0 = (a0 + 0x650u);
    c.put32((a0 + 0x214u), 0x423D40u);
    i = 6;
    for (;;)
    {
        {
            c.putQuad(s0, vf0);
            c.putQuad((s0 + 0x10u), vf0);
            c.putQuad((s0 + 0x20u), vf0);
            c.putQuad((s0 + 0x30u), vf0);
            c.putQuad((s0 + 0x40u), vf0);
            c.call(0x16F640u, 0x18EF00u, {I(s0), I(0)}); // Obj0000_Set_Byte_54
            s0 = s0 + static_cast<uint32_t>(96);
            i = sub(i, 1);
        }
        if (!(i != (-1))) break;
        c.loop();
    }
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018e8b8.c

// cOm0f__dtor
template <class Env>
bool f18EF30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x214u), 0x423D40u);
    c.call(0x1BBF00u, 0x18EF4Cu, {I(a0)}); // ResetActorState_1BBF00
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0018ef58.c

// DoorBox_initWithBoxB
template <class Env>
bool f18EF58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t{};
    uint32_t m{};
    uint32_t nv{};
    uint32_t slot{};
    uint32_t rec{};
    float one{};
    float ca{};
    float cb{};
    float cc{};
    uint32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18EF78u, {I(self)}); // func_001B6FB8
    one = 1.0f;
    ca = 1.5f;
    cb = 2.4f;
    cc = 0.2f;
    t = (sp + 0x10u);
    m = (sp + 0x20u);
    c.putF(sp, ca);
    c.putF((sp + 0x10u), ca);
    c.putF((sp + 0x4u), cb);
    c.putF((sp + 0x8u), cc);
    c.putF((sp + 0x18u), cc);
    c.putF((sp + 0x14u), cb);
    c.putF((sp + 0xCu), one);
    c.putF((t + 0xCu), one);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((sp + 0x20u), (fmul(fneg(c.f32(sp)), 0.5f)));
    c.putF((m + 0xCu), one);
    c.call(0x1FE218u, 0x18F000u, {I(0x574380u), I(self), I(2)}); // cDamageManage_CreateDamageTake
    t1 = static_cast<uint32_t>(c.v0());
    slot = t1;
    c.put32((self + 0x600u), slot);
    if (slot != 0x0u)
    {
        nv = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((nv + 0xCu), one);
        c.call(0x1FD9D8u, 0x18F030u, {I(slot), I((self + 0x80u)), I(m), I(nv), I(t)}); // func_001FD9D8
    }
    c.put16((self + 0x548u), 1);
    c.put16((self + 0x54Au), 1);
    d = (self + 0x610u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x1BD228u, 0x18F064u, {I(self)}); // cOmDoor_setObjCollision
    c.put32((self + 0x628u), (self + 0x650u));
    c.put8((self + 0x624u), 7u);
    c.call(0x1BBF68u, 0x18F07Cu, {I(self)}); // func_001BBF68
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001BC0A0_0018F0A0
template <class Env>
bool f18F0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1BC0A0u, 0x18F0B0u, {}); // func_001BC0A0
done:
    return c.leave();
}

// ---- src/cod/001739a0.c

// cOm0f__tf
template <class Env>
bool f18F0C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x785BC8u) == 0)
    {
        c.call(0x1BD528u, 0x18F0E4u, {}); // func_001BD528
        c.call(0x31EEA8u, 0x18F0FCu, {I(0x785BC8u), I(0x423DF0u), I(0x7859B8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x785BC8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00146f18.c

// cEm_constructWithRecords
template <class Env>
bool f18F110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t rec{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1C7D98u, 0x18F130u, {I(self)}); // func_001C7D98
    c.put32((self + 0x214u), 0x423E48u);
    c.putQuad((self + 0x660u), vf0);
    c.putQuad((self + 0x670u), vf0);
    rec = (self + 0x680u);
    i = 6;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(rec, vf0);
            c.putQuad((rec + 0x10u), vf0);
            c.putQuad((rec + 0x20u), vf0);
            c.putQuad((rec + 0x30u), vf0);
            c.putQuad((rec + 0x40u), vf0);
            c.call(0x16F640u, 0x18F170u, {I(rec), I(0)}); // Obj0000_Set_Byte_54
            rec = rec + static_cast<uint32_t>(96);
        }
        i = sub(i, 1);
    }
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001500c0.c

// cOm10__dtor
template <class Env>
bool f18F1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t v1{};
    int32_t v2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x423E48u);
    v1 = c.s32((a0 + 0x654u));
    if (v1 != 0)
    {
        c.call(0x1FE278u, 0x18F1DCu, {I(0x574380u), I(static_cast<uint32_t>(v1))}); // ClearAndResetFields_1FE278
        c.put32((a0 + 0x654u), 0);
    }
    v2 = c.s32((a0 + 0x658u));
    if (v2 != 0)
    {
        c.call(0x1FE148u, 0x18F1F4u, {I(0x574380u), I(static_cast<uint32_t>(v2))}); // cDamageManage_ReleaseDamageGive
        c.put32((a0 + 0x658u), 0);
    }
    c.call(0x1C7DE0u, 0x18F204u, {I(a0), I(a1)}); // func_001C7DE0
done:
    return c.leave();
}

// ---- src/cod/0018f218.c

// cOmDamageBox_setupGuard
template <class Env>
bool f18F218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t em{};
    uint32_t ofs{};
    uint32_t rot{};
    uint32_t ov{};
    uint32_t slot{};
    uint32_t give{};
    uint32_t pl{};
    int32_t i{};
    int32_t idx{};
    int32_t lo{};
    int32_t cnt1{};
    int32_t cnt2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t pieceA{};
    uint32_t pieceB{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t result{};
    em = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B6FB8u, 0x18F23Cu, {I(em)}); // func_001B6FB8
    ofs = (sp + 0x20u);
    c.putF(sp, 0.872f);
    c.putF((sp + 0x4u), 1.34f);
    c.putF((sp + 0x8u), 0.872f);
    c.putF((sp + 0x14u), 1.34f);
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x10u), 0.872f);
    c.putF((sp + 0x18u), 0.872f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    c.putF((ofs + 0xCu), 1.0f);
    c.call(0x1FE0E8u, 0x18F2A8u, {I(0x574380u), I(3), I(em)}); // cDamageManage_CreateDamageGive
    t1 = static_cast<uint32_t>(c.v0());
    give = t1;
    c.put32((em + 0x658u), give);
    if (give != 0x0u)
    {
        c.call(0x2DB6B0u, 0x18F2B8u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        pl = t2;
        ov = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((ov + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x18F2E8u, {I(c.u32((em + 0x658u))), I((em + 0x80u)), I(ov)}, {2.5f}); // cDamageUnit_AddDamageCollSphere
        c.put16((c.u32((em + 0x658u)) + 0x46u), 82);
        c.put32((c.u32((em + 0x658u)) + 0x4Cu), toInt((fmul(c.f32((pl + 0x600u)), 8e+01f))));
        c.call(0x1FD668u, 0x18F31Cu, {I(c.u32((em + 0x658u))), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    c.call(0x1FE218u, 0x18F32Cu, {I(0x574380u), I(em), I(2)}); // cDamageManage_CreateDamageTake
    t3 = static_cast<uint32_t>(c.v0());
    slot = t3;
    c.put32((em + 0x654u), slot);
    if (slot != 0x0u)
    {
        rot = (sp + 0x30u);
        c.putF((sp + 0x30u), 0.0f);
        c.putF((sp + 0x34u), 0.0f);
        c.putF((sp + 0x38u), 0.0f);
        c.putF((rot + 0xCu), 1.0f);
        c.call(0x1FDC00u, 0x18F36Cu, {I(slot), I((em + 0x80u)), I(ofs), I(rot)}, {c.f32((sp + 0x14u)), (fmul(c.f32((sp + 0x10u)), 0.5f))}); // cDamageUnit_AddDamageCollCylinder
    }
    c.put8((em + 0x65Cu), 0u);
    c.put16((em + 0x548u), 50);
    c.put16((em + 0x54Au), 50);
    c.call(0x1B7280u, 0x18F38Cu, {I(em), I(0), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18F39Cu, {I(em), I(64), I(0)}); // cOmBase_setMeshDispFromLayer
    i = 1;
    if (static_cast<int32_t>(c.u8((em + 0x2B4u))) != i)
    {
        lo = 0;
        idx = 1;
        for (;;)
        {
            {
                t4 = static_cast<int32_t>(c.u8((em + 0x2B4u)));
                cnt1 = t4;
                c.put32((sp + 0x10u), t4);
                ok1 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= lo) && (i < cnt1))));
                if (ok1 != 0)
                {
                    pieceA = c.u32((c.u32((em + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    pieceA = 0x0u;
                }
                c.put32((pieceA + 0x154u), c.s32((pieceA + 0x154u)) | 8);
                t5 = static_cast<int32_t>(c.u8((em + 0x2B4u)));
                cnt2 = t5;
                c.put32((sp + 0x10u), t5);
                ok2 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= lo) && (i < cnt2))));
                if (ok2 != 0)
                {
                    pieceB = c.u32((c.u32((em + 0x278u)) + static_cast<uint32_t>(i) * 4u));
                }
                else
                {
                    pieceB = 0x0u;
                }
                c.put32((pieceB + 0x154u), c.s32((pieceB + 0x154u)) | 16);
                i = add(i, 1);
                idx = add(idx, 1);
                if (!((i < 7) && (static_cast<int32_t>(c.u8((em + 0x2B4u))) != i)))
                {
                    break;
                }
            }
            c.loop();
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0017b8f0.c

// cOmHit_onDamageHit
template <class Env>
bool f18F5D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t r{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B7380u, 0x18F5E8u, {I(self), I(static_cast<uint32_t>(c.s32((self + 0x654u))))}); // cOmBase_checkDamage
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r == 1)
    {
        c.put8((self + 0x2F4u), static_cast<uint8_t>(r));
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001b5160.c

// Tramp_func_001B79B0_0018FBF0
template <class Env>
bool f18FBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1B79B0u, 0x18FC00u, {I(self)}); // cOmBase_dieCommon
done:
    return c.leave();
}

// ---- src/cod/0018ada8.c

// func_0018FC10
template <class Env>
bool f18FC10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t obj3{};
    int32_t b1{};
    int32_t b2{};
    int32_t b3{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint8_t ok3{};
    uint32_t elem{};
    uint32_t src{};
    float neg{};
    int32_t off{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    int32_t t11{};
    uint32_t v{};
    __m128 vf4 = c.vf(4);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t1 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b1))));
    if (ok1 != 0)
    {
        obj1 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj1 = 0;
    }
    t2 = static_cast<uint32_t>((add(obj1, 340)));
    c.put32(t2, c.s32(t2) | 8);
    t3 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b2 = t3;
    c.put32(sp, t3);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b2))));
    if (ok2 != 0)
    {
        obj2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj2 = 0;
    }
    t4 = static_cast<uint32_t>((add(obj2, 340)));
    c.put32(t4, c.s32(t4) | 16);
    vf4 = c.quad(a2);
    c.putQuad((sp + 0x10u), vf4);
    vf4 = c.quad(a3);
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x31D020u, 0x18FCE0u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t5, 0.3f))));
    c.call(0x31D000u, 0x18FD00u, {}); // fRand0_1
    t6 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fmul(t6, 0.6f))));
    c.call(0x31D020u, 0x18FD20u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t7, 0.3f))));
    c.call(0x31D020u, 0x18FD34u, {}); // fRand1_1
    t8 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t8, 0.1f))));
    c.call(0x31D020u, 0x18FD48u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((sp + 0x24u), fadd(c.f32((sp + 0x24u)), (fmul(t9, 0.1f))));
    c.call(0x31D020u, 0x18FD5Cu, {}); // fRand1_1
    t10 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t10, 0.1f))));
    t11 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    b3 = t11;
    c.put32(sp, t11);
    ok3 = static_cast<uint8_t>(static_cast<int32_t>(((a1 >= 0) && (a1 < b3))));
    if (ok3 != 0)
    {
        obj3 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), (mul(a1, 4))))));
    }
    else
    {
        obj3 = 0;
    }
    src = static_cast<uint32_t>((add(obj3, 128)));
    off = (mul(a1, 96));
    elem = (a0 + static_cast<uint32_t>(off));
    elem = (elem + 0x680u);
    neg = (-0.02f);
    c.call(0x16F640u, 0x18FDCCu, {I(elem), I(1)}); // Obj0000_Set_Byte_54
    c.call(0x173998u, 0x18FDD8u, {I(elem), I(src)}); // Obj0000_Set_Field_50_173998
    c.call(0x147C60u, 0x18FDE4u, {I(elem), I(src)}); // ForwardVec3At30_147C60
    c.call(0x147C88u, 0x18FDF4u, {I((elem + 0x10u)), I(src), I(0)}); // func_00147C88
    c.call(0x173908u, 0x18FE00u, {I(elem), I((sp + 0x10u))}); // CopyVec3ToField20_173908
    c.call(0x173938u, 0x18FE0Cu, {I(elem), I((sp + 0x20u))}); // CopyVec3ToField30_173938
    v = (sp + 0x30u);
    c.putF(v, 1.0f);
    c.putF((v + 0x4u), 1.0f);
    c.putF((v + 0x8u), 1.0f);
    c.putF((v + 0xCu), 1.0f);
    c.call(0x173968u, 0x18FE34u, {I(elem), I(v)}); // CopyVec3ToField40_173968
    c.putF((elem + 0x58u), neg);
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/001799f8.c

// func_0018FE60
template <class Env>
bool f18FE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t obj1{};
    int32_t obj2{};
    int32_t b1{};
    int32_t b2{};
    int32_t lo{};
    int32_t m1{};
    int32_t m2{};
    uint8_t ok1{};
    uint8_t ok2{};
    float fa{};
    float fb{};
    uint32_t v{};
    uint32_t mesh{};
    uint32_t dmg{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    __m128i g5{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t mided1{};
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    p = static_cast<uint32_t>(c.arg(0));
    dmg = c.u32((p + 0x654u));
    if (dmg != 0x0u)
    {
        c.call(0x1FD668u, 0x18FE8Cu, {I(dmg), I(0)}); // cDamageUnit_SetDamageCollActive
    }
    mesh = (p + 0x5C0u);
    c.call(0x1B7280u, 0x18FEA0u, {I(p), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x18FEB0u, {I(p), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7300u, 0x18FEC0u, {I(p), I(0), I(0)}); // SetField380Bit2000ForTag_1B7300
    c.call(0x1B7300u, 0x18FED0u, {I(p), I(64), I(0)}); // SetField380Bit2000ForTag_1B7300
    v = (sp + 0x20u);
    i = 1;
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 0x10000);
    if (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)
    {
        lo = 0;
        m1 = (-9);
        m2 = (-17);
        n = 1;
        for (;;)
        {
            {
            }
            break;
        }
        L2_loop:;
        t1 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b1 = t1;
        c.put32(sp, t1);
        ok1 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b1))));
        if (ok1 != 0)
        {
            obj1 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj1 = 0;
        }
        t2 = static_cast<uint32_t>((add(obj1, 340)));
        c.put32(t2, c.s32(t2) & m1);
        t3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        b2 = t3;
        c.put32(sp, t3);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((n >= lo) && (i < b2))));
        if (ok2 != 0)
        {
            obj2 = c.s32(static_cast<uint32_t>((add(c.s32((p + 0x278u)), (mul(i, 4))))));
        }
        else
        {
            obj2 = 0;
        }
        t4 = static_cast<uint32_t>((add(obj2, 340)));
        c.put32(t4, c.s32(t4) & m2);
        i = add(i, 1);
        n = add(n, 1);
        if (((i < 7) && (static_cast<int32_t>(c.u8((p + 0x2B4u))) != i)))
        {
            c.loop();
            goto L2_loop;
        }
    }
    c.call(0x149EB8u, 0x18FFB8u, {I(p)}); // cModel_calcParts
    vf4 = c.quad(mesh);
    c.putQuad((sp + 0x10u), vf4);
    c.putF((sp + 0x20u), 0.0f);
    c.putF((sp + 0x24u), 0.0f);
    c.putF((sp + 0x28u), 0.0f);
    fa = 1.0f;
    c.putF((v + 0xCu), fa);
    for (;;)
    {
        {
        }
        break;
    }
    fb = 0.01f;
    vf4 = c.quad((sp + 0x10u));
    g5 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(fb)));
    vf5 = hold(_mm_castsi128_ps(g5));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x10u), vf4);
    fa = c.f32((sp + 0x14u));
    fb = 0.099999994f;
    fa = (fadd(fa, fb));
    c.putF((sp + 0x14u), fa);
    j = 1;
    once1 = 0u;
    mided1 = 0u;
    for (;;)
    {
        if (!(j < 7)) break;
        {
            if (static_cast<int32_t>(c.u8((p + 0x2B4u))) == j)
            {
                break;
            }
            if (mided1 != 0u) c.loop();
            mided1 = 1u;
            c.call(0x18FC10u, 0x190030u, {I(p), I(j), I((sp + 0x10u)), I(v)}); // func_0018FC10
        }
        j = add(j, 1);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}
}

extern const Function kCode18[214] = {
    {"cOl2b_setOpen", 0x180310u, &leafEntry<&f180310<kamite::native::RealEnv>>, &g_held<&f180310<kamite::native::RealEnv>>},
    {"cOl2b_setClose", 0x180338u, &leafEntry<&f180338<kamite::native::RealEnv>>, &g_held<&f180338<kamite::native::RealEnv>>},
    {"cOl2b_setInit", 0x180360u, &leafEntry<&f180360<kamite::native::RealEnv>>, &g_held<&f180360<kamite::native::RealEnv>>},
    {"cOl2b_setOpenFix", 0x180388u, &loopEntry<&f180388<kamite::native::RealEnv>>, &g_held<&f180388<kamite::native::RealEnv>>},
    {"cOl2b_setCloseFix", 0x180440u, &loopEntry<&f180440<kamite::native::RealEnv>>, &g_held<&f180440<kamite::native::RealEnv>>},
    {"cOl2b_setInitFix", 0x1804F8u, &loopEntry<&f1804F8<kamite::native::RealEnv>>, &g_held<&f1804F8<kamite::native::RealEnv>>},
    {"cOl2b_setFire", 0x1805A8u, &callEntry<&f1805A8<kamite::native::RealEnv>>, &g_held<&f1805A8<kamite::native::RealEnv>>},
    {"cOl2b_clearFire", 0x180648u, &callEntry<&f180648<kamite::native::RealEnv>>, &g_held<&f180648<kamite::native::RealEnv>>},
    {"cOl2b_getState", 0x180688u, &leafEntry<&f180688<kamite::native::RealEnv>>, &g_held<&f180688<kamite::native::RealEnv>>},
    {"cOl2b_isActive", 0x180690u, &leafEntry<&f180690<kamite::native::RealEnv>>, &g_held<&f180690<kamite::native::RealEnv>>},
    {"func_00180698", 0x180698u, &leafEntry<&f180698<kamite::native::RealEnv>>, &g_held<&f180698<kamite::native::RealEnv>>},
    {"cOl2b__tf", 0x180878u, &callEntry<&f180878<kamite::native::RealEnv>>, &g_held<&f180878<kamite::native::RealEnv>>},
    {"func_001808C8", 0x1808C8u, &callEntry<&f1808C8<kamite::native::RealEnv>>, &g_held<&f1808C8<kamite::native::RealEnv>>},
    {"cOl2c__ctor", 0x1808E8u, &callEntry<&f1808E8<kamite::native::RealEnv>>, &g_held<&f1808E8<kamite::native::RealEnv>>},
    {"cOl2c__dtor", 0x1809B0u, &callEntry<&f1809B0<kamite::native::RealEnv>>, &g_held<&f1809B0<kamite::native::RealEnv>>},
    {"cOmBoxObj_setup", 0x180A10u, &callEntry<&f180A10<kamite::native::RealEnv>>, &g_held<&f180A10<kamite::native::RealEnv>>},
    {"func_00180CD8", 0x180CD8u, &callEntry<&f180CD8<kamite::native::RealEnv>>, &g_held<&f180CD8<kamite::native::RealEnv>>},
    {"NoOp_1812B0", 0x1812B0u, &leafEntry<&f1812B0<kamite::native::RealEnv>>, &g_held<&f1812B0<kamite::native::RealEnv>>},
    {"NoOp_1815A8", 0x1815A8u, &leafEntry<&f1815A8<kamite::native::RealEnv>>, &g_held<&f1815A8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_001815B0", 0x1815B0u, &callEntry<&f1815B0<kamite::native::RealEnv>>, &g_held<&f1815B0<kamite::native::RealEnv>>},
    {"cOl2c_isFireStart", 0x1815D0u, &leafEntry<&f1815D0<kamite::native::RealEnv>>, &g_held<&f1815D0<kamite::native::RealEnv>>},
    {"cOl2c_isFire", 0x1815D8u, &leafEntry<&f1815D8<kamite::native::RealEnv>>, &g_held<&f1815D8<kamite::native::RealEnv>>},
    {"cOl2c__tf", 0x1815E0u, &callEntry<&f1815E0<kamite::native::RealEnv>>, &g_held<&f1815E0<kamite::native::RealEnv>>},
    {"cOl2d__ctor", 0x181638u, &callEntry<&f181638<kamite::native::RealEnv>>, &g_held<&f181638<kamite::native::RealEnv>>},
    {"cOl2d__dtor", 0x1816C0u, &callEntry<&f1816C0<kamite::native::RealEnv>>, &g_held<&f1816C0<kamite::native::RealEnv>>},
    {"DoorObj_construct2", 0x1816E8u, &callEntry<&f1816E8<kamite::native::RealEnv>>, &g_held<&f1816E8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_001817C8", 0x1817C8u, &callEntry<&f1817C8<kamite::native::RealEnv>>, &g_held<&f1817C8<kamite::native::RealEnv>>},
    {"cOl2d__tf", 0x1817E8u, &callEntry<&f1817E8<kamite::native::RealEnv>>, &g_held<&f1817E8<kamite::native::RealEnv>>},
    {"cOl2e__ctor", 0x181838u, &callEntry<&f181838<kamite::native::RealEnv>>, &g_held<&f181838<kamite::native::RealEnv>>},
    {"cOl2e__dtor", 0x1818C0u, &callEntry<&f1818C0<kamite::native::RealEnv>>, &g_held<&f1818C0<kamite::native::RealEnv>>},
    {"cOl2e_Initialize", 0x181920u, &callEntry<&f181920<kamite::native::RealEnv>>, &g_held<&f181920<kamite::native::RealEnv>>},
    {"func_00181C20", 0x181C20u, &callEntry<&f181C20<kamite::native::RealEnv>>, &g_held<&f181C20<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00182020", 0x182020u, &callEntry<&f182020<kamite::native::RealEnv>>, &g_held<&f182020<kamite::native::RealEnv>>},
    {"func_00182040", 0x182040u, &callEntry<&f182040<kamite::native::RealEnv>>, &g_held<&f182040<kamite::native::RealEnv>>},
    {"func_00182280", 0x182280u, &callEntry<&f182280<kamite::native::RealEnv>>, &g_held<&f182280<kamite::native::RealEnv>>},
    {"func_00182488", 0x182488u, &callEntry<&f182488<kamite::native::RealEnv>>, &g_held<&f182488<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepO", 0x1824E8u, &leafEntry<&f1824E8<kamite::native::RealEnv>>, &g_held<&f1824E8<kamite::native::RealEnv>>},
    {"cOl2e__tf", 0x182590u, &callEntry<&f182590<kamite::native::RealEnv>>, &g_held<&f182590<kamite::native::RealEnv>>},
    {"cOl2f__ctor", 0x1825E0u, &callEntry<&f1825E0<kamite::native::RealEnv>>, &g_held<&f1825E0<kamite::native::RealEnv>>},
    {"cOl2f__dtor", 0x182668u, &callEntry<&f182668<kamite::native::RealEnv>>, &g_held<&f182668<kamite::native::RealEnv>>},
    {"cOl2f_Initialize", 0x182690u, &callEntry<&f182690<kamite::native::RealEnv>>, &g_held<&f182690<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00182818", 0x182818u, &callEntry<&f182818<kamite::native::RealEnv>>, &g_held<&f182818<kamite::native::RealEnv>>},
    {"cOl2f__tf", 0x182838u, &callEntry<&f182838<kamite::native::RealEnv>>, &g_held<&f182838<kamite::native::RealEnv>>},
    {"cOl30__ctor", 0x182888u, &callEntry<&f182888<kamite::native::RealEnv>>, &g_held<&f182888<kamite::native::RealEnv>>},
    {"cObj_initWithSubRecord", 0x182908u, &callEntry<&f182908<kamite::native::RealEnv>>, &g_held<&f182908<kamite::native::RealEnv>>},
    {"cOl30_Initialize", 0x182958u, &callEntry<&f182958<kamite::native::RealEnv>>, &g_held<&f182958<kamite::native::RealEnv>>},
    {"func_00182AE0", 0x182AE0u, &callEntry<&f182AE0<kamite::native::RealEnv>>, &g_held<&f182AE0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00182FD8", 0x182FD8u, &callEntry<&f182FD8<kamite::native::RealEnv>>, &g_held<&f182FD8<kamite::native::RealEnv>>},
    {"cOl30_SetInitialPosition", 0x182FF8u, &callEntry<&f182FF8<kamite::native::RealEnv>>, &g_held<&f182FF8<kamite::native::RealEnv>>},
    {"cOl30_setPosAndPlace", 0x183240u, &callEntry<&f183240<kamite::native::RealEnv>>, &g_held<&f183240<kamite::native::RealEnv>>},
    {"cOl30_setRot", 0x1832A8u, &callEntry<&f1832A8<kamite::native::RealEnv>>, &g_held<&f1832A8<kamite::native::RealEnv>>},
    {"GetSingleton785A98_1832F0", 0x1832F0u, &callEntry<&f1832F0<kamite::native::RealEnv>>, &g_held<&f1832F0<kamite::native::RealEnv>>},
    {"cOl31__ctor", 0x183348u, &callEntry<&f183348<kamite::native::RealEnv>>, &g_held<&f183348<kamite::native::RealEnv>>},
    {"cOl31__dtor", 0x183380u, &callEntry<&f183380<kamite::native::RealEnv>>, &g_held<&f183380<kamite::native::RealEnv>>},
    {"cOl31_Initialize", 0x1833E0u, &callEntry<&f1833E0<kamite::native::RealEnv>>, &g_held<&f1833E0<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_001834F0", 0x1834F0u, &callEntry<&f1834F0<kamite::native::RealEnv>>, &g_held<&f1834F0<kamite::native::RealEnv>>},
    {"func_00183510", 0x183510u, &callEntry<&f183510<kamite::native::RealEnv>>, &g_held<&f183510<kamite::native::RealEnv>>},
    {"cOl31__tf", 0x183550u, &callEntry<&f183550<kamite::native::RealEnv>>, &g_held<&f183550<kamite::native::RealEnv>>},
    {"cOl32__ctor", 0x1835A0u, &callEntry<&f1835A0<kamite::native::RealEnv>>, &g_held<&f1835A0<kamite::native::RealEnv>>},
    {"cOl32__dtor", 0x183628u, &callEntry<&f183628<kamite::native::RealEnv>>, &g_held<&f183628<kamite::native::RealEnv>>},
    {"cOl32_Initialize", 0x183650u, &callEntry<&f183650<kamite::native::RealEnv>>, &g_held<&f183650<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_001837D8", 0x1837D8u, &callEntry<&f1837D8<kamite::native::RealEnv>>, &g_held<&f1837D8<kamite::native::RealEnv>>},
    {"cOl32__tf", 0x1837F8u, &callEntry<&f1837F8<kamite::native::RealEnv>>, &g_held<&f1837F8<kamite::native::RealEnv>>},
    {"cOl40__ctor", 0x183848u, &callEntry<&f183848<kamite::native::RealEnv>>, &g_held<&f183848<kamite::native::RealEnv>>},
    {"cOl40__dtor", 0x1838D8u, &callEntry<&f1838D8<kamite::native::RealEnv>>, &g_held<&f1838D8<kamite::native::RealEnv>>},
    {"cOl40_Initialize", 0x183980u, &callEntry<&f183980<kamite::native::RealEnv>>, &g_held<&f183980<kamite::native::RealEnv>>},
    {"func_001846D8", 0x1846D8u, &callEntry<&f1846D8<kamite::native::RealEnv>>, &g_held<&f1846D8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00184A20", 0x184A20u, &callEntry<&f184A20<kamite::native::RealEnv>>, &g_held<&f184A20<kamite::native::RealEnv>>},
    {"func_00184A40", 0x184A40u, &callEntry<&f184A40<kamite::native::RealEnv>>, &g_held<&f184A40<kamite::native::RealEnv>>},
    {"func_00184B60", 0x184B60u, &callEntry<&f184B60<kamite::native::RealEnv>>, &g_held<&f184B60<kamite::native::RealEnv>>},
    {"func_00184CE0", 0x184CE0u, &callEntry<&f184CE0<kamite::native::RealEnv>>, &g_held<&f184CE0<kamite::native::RealEnv>>},
    {"func_00184E60", 0x184E60u, &callEntry<&f184E60<kamite::native::RealEnv>>, &g_held<&f184E60<kamite::native::RealEnv>>},
    {"func_00184FE0", 0x184FE0u, &callEntry<&f184FE0<kamite::native::RealEnv>>, &g_held<&f184FE0<kamite::native::RealEnv>>},
    {"func_001850B0", 0x1850B0u, &callEntry<&f1850B0<kamite::native::RealEnv>>, &g_held<&f1850B0<kamite::native::RealEnv>>},
    {"func_00185180", 0x185180u, &callEntry<&f185180<kamite::native::RealEnv>>, &g_held<&f185180<kamite::native::RealEnv>>},
    {"func_001851C0", 0x1851C0u, &callEntry<&f1851C0<kamite::native::RealEnv>>, &g_held<&f1851C0<kamite::native::RealEnv>>},
    {"func_001852E8", 0x1852E8u, &callEntry<&f1852E8<kamite::native::RealEnv>>, &g_held<&f1852E8<kamite::native::RealEnv>>},
    {"cOmBase_setDispModeLayers1E", 0x1855A8u, &callEntry<&f1855A8<kamite::native::RealEnv>>, &g_held<&f1855A8<kamite::native::RealEnv>>},
    {"func_00185690", 0x185690u, &callEntry<&f185690<kamite::native::RealEnv>>, &g_held<&f185690<kamite::native::RealEnv>>},
    {"func_00185910", 0x185910u, &callEntry<&f185910<kamite::native::RealEnv>>, &g_held<&f185910<kamite::native::RealEnv>>},
    {"func_00185A20", 0x185A20u, &callEntry<&f185A20<kamite::native::RealEnv>>, &g_held<&f185A20<kamite::native::RealEnv>>},
    {"SetMeshLayerAndPlayEffect", 0x185BD0u, &callEntry<&f185BD0<kamite::native::RealEnv>>, &g_held<&f185BD0<kamite::native::RealEnv>>},
    {"func_00185CB8", 0x185CB8u, &callEntry<&f185CB8<kamite::native::RealEnv>>, &g_held<&f185CB8<kamite::native::RealEnv>>},
    {"cOmBase_setDispMode", 0x185E68u, &callEntry<&f185E68<kamite::native::RealEnv>>, &g_held<&f185E68<kamite::native::RealEnv>>},
    {"cOmBase_setDispModeLayers2E", 0x185F50u, &callEntry<&f185F50<kamite::native::RealEnv>>, &g_held<&f185F50<kamite::native::RealEnv>>},
    {"func_00186038", 0x186038u, &callEntry<&f186038<kamite::native::RealEnv>>, &g_held<&f186038<kamite::native::RealEnv>>},
    {"func_00186598", 0x186598u, &callEntry<&f186598<kamite::native::RealEnv>>, &g_held<&f186598<kamite::native::RealEnv>>},
    {"cOl40_isDead", 0x186670u, &leafEntry<&f186670<kamite::native::RealEnv>>, &g_held<&f186670<kamite::native::RealEnv>>},
    {"cOl40_setVitalMax", 0x186678u, &leafEntry<&f186678<kamite::native::RealEnv>>, &g_held<&f186678<kamite::native::RealEnv>>},
    {"Tramp_func_0014EFA8_001866A0", 0x1866A0u, &callEntry<&f1866A0<kamite::native::RealEnv>>, &g_held<&f1866A0<kamite::native::RealEnv>>},
    {"cOl40__tf", 0x1866D8u, &callEntry<&f1866D8<kamite::native::RealEnv>>, &g_held<&f1866D8<kamite::native::RealEnv>>},
    {"cOm00__ctor", 0x186738u, &callEntry<&f186738<kamite::native::RealEnv>>, &g_held<&f186738<kamite::native::RealEnv>>},
    {"cOm00__dtor", 0x1867C0u, &callEntry<&f1867C0<kamite::native::RealEnv>>, &g_held<&f1867C0<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxA", 0x1867E8u, &callEntry<&f1867E8<kamite::native::RealEnv>>, &g_held<&f1867E8<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_00186928", 0x186928u, &callEntry<&f186928<kamite::native::RealEnv>>, &g_held<&f186928<kamite::native::RealEnv>>},
    {"cOm00__tf", 0x186948u, &callEntry<&f186948<kamite::native::RealEnv>>, &g_held<&f186948<kamite::native::RealEnv>>},
    {"cOm01__ctor", 0x186998u, &callEntry<&f186998<kamite::native::RealEnv>>, &g_held<&f186998<kamite::native::RealEnv>>},
    {"cOm01__dtor", 0x186A20u, &callEntry<&f186A20<kamite::native::RealEnv>>, &g_held<&f186A20<kamite::native::RealEnv>>},
    {"cOm01_Initialize", 0x186A80u, &callEntry<&f186A80<kamite::native::RealEnv>>, &g_held<&f186A80<kamite::native::RealEnv>>},
    {"func_00186D90", 0x186D90u, &callEntry<&f186D90<kamite::native::RealEnv>>, &g_held<&f186D90<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00187190", 0x187190u, &callEntry<&f187190<kamite::native::RealEnv>>, &g_held<&f187190<kamite::native::RealEnv>>},
    {"func_001871B0", 0x1871B0u, &callEntry<&f1871B0<kamite::native::RealEnv>>, &g_held<&f1871B0<kamite::native::RealEnv>>},
    {"func_001873F0", 0x1873F0u, &callEntry<&f1873F0<kamite::native::RealEnv>>, &g_held<&f1873F0<kamite::native::RealEnv>>},
    {"func_001875F8", 0x1875F8u, &callEntry<&f1875F8<kamite::native::RealEnv>>, &g_held<&f1875F8<kamite::native::RealEnv>>},
    {"func_00187658", 0x187658u, &leafEntry<&f187658<kamite::native::RealEnv>>, &g_held<&f187658<kamite::native::RealEnv>>},
    {"cOm01__tf", 0x187700u, &callEntry<&f187700<kamite::native::RealEnv>>, &g_held<&f187700<kamite::native::RealEnv>>},
    {"cOm02__ctor", 0x187750u, &callEntry<&f187750<kamite::native::RealEnv>>, &g_held<&f187750<kamite::native::RealEnv>>},
    {"cOm02__dtor", 0x1877D8u, &callEntry<&f1877D8<kamite::native::RealEnv>>, &g_held<&f1877D8<kamite::native::RealEnv>>},
    {"cOmHitVolume_setupBox_20_16", 0x187838u, &callEntry<&f187838<kamite::native::RealEnv>>, &g_held<&f187838<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00187958", 0x187958u, &callEntry<&f187958<kamite::native::RealEnv>>, &g_held<&f187958<kamite::native::RealEnv>>},
    {"cOm02__tf", 0x187978u, &callEntry<&f187978<kamite::native::RealEnv>>, &g_held<&f187978<kamite::native::RealEnv>>},
    {"cOm03__ctor", 0x1879C8u, &callEntry<&f1879C8<kamite::native::RealEnv>>, &g_held<&f1879C8<kamite::native::RealEnv>>},
    {"cOm03__dtor", 0x187A50u, &callEntry<&f187A50<kamite::native::RealEnv>>, &g_held<&f187A50<kamite::native::RealEnv>>},
    {"cOm03_Initialize", 0x187A78u, &callEntry<&f187A78<kamite::native::RealEnv>>, &g_held<&f187A78<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00187C18", 0x187C18u, &callEntry<&f187C18<kamite::native::RealEnv>>, &g_held<&f187C18<kamite::native::RealEnv>>},
    {"cOm03__tf", 0x187C38u, &callEntry<&f187C38<kamite::native::RealEnv>>, &g_held<&f187C38<kamite::native::RealEnv>>},
    {"cOm04__ctor", 0x187C88u, &callEntry<&f187C88<kamite::native::RealEnv>>, &g_held<&f187C88<kamite::native::RealEnv>>},
    {"cOm04__dtor", 0x187D10u, &callEntry<&f187D10<kamite::native::RealEnv>>, &g_held<&f187D10<kamite::native::RealEnv>>},
    {"cOmBreakable_setupSmallBox", 0x187D88u, &callEntry<&f187D88<kamite::native::RealEnv>>, &g_held<&f187D88<kamite::native::RealEnv>>},
    {"func_00188118", 0x188118u, &callEntry<&f188118<kamite::native::RealEnv>>, &g_held<&f188118<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_00188528", 0x188528u, &callEntry<&f188528<kamite::native::RealEnv>>, &g_held<&f188528<kamite::native::RealEnv>>},
    {"func_00188548", 0x188548u, &callEntry<&f188548<kamite::native::RealEnv>>, &g_held<&f188548<kamite::native::RealEnv>>},
    {"func_00188798", 0x188798u, &callEntry<&f188798<kamite::native::RealEnv>>, &g_held<&f188798<kamite::native::RealEnv>>},
    {"func_001889C8", 0x1889C8u, &leafEntry<&f1889C8<kamite::native::RealEnv>>, &g_held<&f1889C8<kamite::native::RealEnv>>},
    {"cOm04__tf", 0x188A18u, &callEntry<&f188A18<kamite::native::RealEnv>>, &g_held<&f188A18<kamite::native::RealEnv>>},
    {"cOm05__ctor", 0x188A68u, &callEntry<&f188A68<kamite::native::RealEnv>>, &g_held<&f188A68<kamite::native::RealEnv>>},
    {"cOm05__dtor", 0x188AF0u, &callEntry<&f188AF0<kamite::native::RealEnv>>, &g_held<&f188AF0<kamite::native::RealEnv>>},
    {"cOm05_Initialize", 0x188B50u, &callEntry<&f188B50<kamite::native::RealEnv>>, &g_held<&f188B50<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00188C88", 0x188C88u, &callEntry<&f188C88<kamite::native::RealEnv>>, &g_held<&f188C88<kamite::native::RealEnv>>},
    {"cOm05__tf", 0x188CA8u, &callEntry<&f188CA8<kamite::native::RealEnv>>, &g_held<&f188CA8<kamite::native::RealEnv>>},
    {"cOm06__ctor", 0x188CF8u, &callEntry<&f188CF8<kamite::native::RealEnv>>, &g_held<&f188CF8<kamite::native::RealEnv>>},
    {"cOm06__dtor", 0x188D80u, &callEntry<&f188D80<kamite::native::RealEnv>>, &g_held<&f188D80<kamite::native::RealEnv>>},
    {"cOm06_Initialize", 0x188DE0u, &callEntry<&f188DE0<kamite::native::RealEnv>>, &g_held<&f188DE0<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_00188F10", 0x188F10u, &callEntry<&f188F10<kamite::native::RealEnv>>, &g_held<&f188F10<kamite::native::RealEnv>>},
    {"cOm06__tf", 0x188F30u, &callEntry<&f188F30<kamite::native::RealEnv>>, &g_held<&f188F30<kamite::native::RealEnv>>},
    {"cOm07__ctor", 0x188F80u, &callEntry<&f188F80<kamite::native::RealEnv>>, &g_held<&f188F80<kamite::native::RealEnv>>},
    {"cOm07__dtor", 0x189008u, &callEntry<&f189008<kamite::native::RealEnv>>, &g_held<&f189008<kamite::native::RealEnv>>},
    {"cOm07_Initialize", 0x1890B0u, &callEntry<&f1890B0<kamite::native::RealEnv>>, &g_held<&f1890B0<kamite::native::RealEnv>>},
    {"func_001896E0", 0x1896E0u, &callEntry<&f1896E0<kamite::native::RealEnv>>, &g_held<&f1896E0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018A110", 0x18A110u, &callEntry<&f18A110<kamite::native::RealEnv>>, &g_held<&f18A110<kamite::native::RealEnv>>},
    {"func_0018A130", 0x18A130u, &callEntry<&f18A130<kamite::native::RealEnv>>, &g_held<&f18A130<kamite::native::RealEnv>>},
    {"func_0018A3B8", 0x18A3B8u, &callEntry<&f18A3B8<kamite::native::RealEnv>>, &g_held<&f18A3B8<kamite::native::RealEnv>>},
    {"func_0018A3E8", 0x18A3E8u, &callEntry<&f18A3E8<kamite::native::RealEnv>>, &g_held<&f18A3E8<kamite::native::RealEnv>>},
    {"cOm07__tf", 0x18A548u, &callEntry<&f18A548<kamite::native::RealEnv>>, &g_held<&f18A548<kamite::native::RealEnv>>},
    {"cOm08__ctor", 0x18A598u, &callEntry<&f18A598<kamite::native::RealEnv>>, &g_held<&f18A598<kamite::native::RealEnv>>},
    {"cOm08__dtor", 0x18A620u, &callEntry<&f18A620<kamite::native::RealEnv>>, &g_held<&f18A620<kamite::native::RealEnv>>},
    {"SpawnCylinderDamageAndFlagPartsA", 0x18A680u, &callEntry<&f18A680<kamite::native::RealEnv>>, &g_held<&f18A680<kamite::native::RealEnv>>},
    {"func_0018A988", 0x18A988u, &callEntry<&f18A988<kamite::native::RealEnv>>, &g_held<&f18A988<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018AD88", 0x18AD88u, &callEntry<&f18AD88<kamite::native::RealEnv>>, &g_held<&f18AD88<kamite::native::RealEnv>>},
    {"func_0018ADA8", 0x18ADA8u, &callEntry<&f18ADA8<kamite::native::RealEnv>>, &g_held<&f18ADA8<kamite::native::RealEnv>>},
    {"func_0018AFF8", 0x18AFF8u, &callEntry<&f18AFF8<kamite::native::RealEnv>>, &g_held<&f18AFF8<kamite::native::RealEnv>>},
    {"cOm08__tf", 0x18B240u, &callEntry<&f18B240<kamite::native::RealEnv>>, &g_held<&f18B240<kamite::native::RealEnv>>},
    {"cOm09__ctor", 0x18B290u, &callEntry<&f18B290<kamite::native::RealEnv>>, &g_held<&f18B290<kamite::native::RealEnv>>},
    {"cOm09__dtor", 0x18B318u, &callEntry<&f18B318<kamite::native::RealEnv>>, &g_held<&f18B318<kamite::native::RealEnv>>},
    {"SpawnCylinderDamageAndFlagPartsB", 0x18B378u, &callEntry<&f18B378<kamite::native::RealEnv>>, &g_held<&f18B378<kamite::native::RealEnv>>},
    {"func_0018B6A0", 0x18B6A0u, &callEntry<&f18B6A0<kamite::native::RealEnv>>, &g_held<&f18B6A0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018BAA0", 0x18BAA0u, &callEntry<&f18BAA0<kamite::native::RealEnv>>, &g_held<&f18BAA0<kamite::native::RealEnv>>},
    {"func_0018BAC0", 0x18BAC0u, &callEntry<&f18BAC0<kamite::native::RealEnv>>, &g_held<&f18BAC0<kamite::native::RealEnv>>},
    {"func_0018BD10", 0x18BD10u, &callEntry<&f18BD10<kamite::native::RealEnv>>, &g_held<&f18BD10<kamite::native::RealEnv>>},
    {"func_0018BF40", 0x18BF40u, &callEntry<&f18BF40<kamite::native::RealEnv>>, &g_held<&f18BF40<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepC", 0x18BFA0u, &leafEntry<&f18BFA0<kamite::native::RealEnv>>, &g_held<&f18BFA0<kamite::native::RealEnv>>},
    {"cOm09__tf", 0x18C048u, &callEntry<&f18C048<kamite::native::RealEnv>>, &g_held<&f18C048<kamite::native::RealEnv>>},
    {"cOm0a__ctor", 0x18C098u, &callEntry<&f18C098<kamite::native::RealEnv>>, &g_held<&f18C098<kamite::native::RealEnv>>},
    {"cOm0a__dtor", 0x18C120u, &callEntry<&f18C120<kamite::native::RealEnv>>, &g_held<&f18C120<kamite::native::RealEnv>>},
    {"SpawnDamageVolumeAndFlagParts_A", 0x18C180u, &callEntry<&f18C180<kamite::native::RealEnv>>, &g_held<&f18C180<kamite::native::RealEnv>>},
    {"func_0018C4A8", 0x18C4A8u, &callEntry<&f18C4A8<kamite::native::RealEnv>>, &g_held<&f18C4A8<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018C8A8", 0x18C8A8u, &callEntry<&f18C8A8<kamite::native::RealEnv>>, &g_held<&f18C8A8<kamite::native::RealEnv>>},
    {"func_0018C8C8", 0x18C8C8u, &callEntry<&f18C8C8<kamite::native::RealEnv>>, &g_held<&f18C8C8<kamite::native::RealEnv>>},
    {"func_0018CB18", 0x18CB18u, &callEntry<&f18CB18<kamite::native::RealEnv>>, &g_held<&f18CB18<kamite::native::RealEnv>>},
    {"func_0018CD48", 0x18CD48u, &callEntry<&f18CD48<kamite::native::RealEnv>>, &g_held<&f18CD48<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepD", 0x18CDA8u, &leafEntry<&f18CDA8<kamite::native::RealEnv>>, &g_held<&f18CDA8<kamite::native::RealEnv>>},
    {"cOm0a__tf", 0x18CE50u, &callEntry<&f18CE50<kamite::native::RealEnv>>, &g_held<&f18CE50<kamite::native::RealEnv>>},
    {"cOm0b__ctor", 0x18CEA0u, &callEntry<&f18CEA0<kamite::native::RealEnv>>, &g_held<&f18CEA0<kamite::native::RealEnv>>},
    {"cOm0b__dtor", 0x18CF28u, &callEntry<&f18CF28<kamite::native::RealEnv>>, &g_held<&f18CF28<kamite::native::RealEnv>>},
    {"cOm0b_Initialize", 0x18CF88u, &callEntry<&f18CF88<kamite::native::RealEnv>>, &g_held<&f18CF88<kamite::native::RealEnv>>},
    {"func_0018D298", 0x18D298u, &callEntry<&f18D298<kamite::native::RealEnv>>, &g_held<&f18D298<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018D698", 0x18D698u, &callEntry<&f18D698<kamite::native::RealEnv>>, &g_held<&f18D698<kamite::native::RealEnv>>},
    {"func_0018D6B8", 0x18D6B8u, &callEntry<&f18D6B8<kamite::native::RealEnv>>, &g_held<&f18D6B8<kamite::native::RealEnv>>},
    {"func_0018D8F8", 0x18D8F8u, &callEntry<&f18D8F8<kamite::native::RealEnv>>, &g_held<&f18D8F8<kamite::native::RealEnv>>},
    {"func_0018DB00", 0x18DB00u, &callEntry<&f18DB00<kamite::native::RealEnv>>, &g_held<&f18DB00<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepE", 0x18DB60u, &leafEntry<&f18DB60<kamite::native::RealEnv>>, &g_held<&f18DB60<kamite::native::RealEnv>>},
    {"cOm0b__tf", 0x18DC08u, &callEntry<&f18DC08<kamite::native::RealEnv>>, &g_held<&f18DC08<kamite::native::RealEnv>>},
    {"cOm0c__ctor", 0x18DC58u, &callEntry<&f18DC58<kamite::native::RealEnv>>, &g_held<&f18DC58<kamite::native::RealEnv>>},
    {"cOm0c__dtor", 0x18DCE0u, &callEntry<&f18DCE0<kamite::native::RealEnv>>, &g_held<&f18DCE0<kamite::native::RealEnv>>},
    {"cOm0c_Initialize", 0x18DD40u, &callEntry<&f18DD40<kamite::native::RealEnv>>, &g_held<&f18DD40<kamite::native::RealEnv>>},
    {"func_0018E050", 0x18E050u, &callEntry<&f18E050<kamite::native::RealEnv>>, &g_held<&f18E050<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018E450", 0x18E450u, &callEntry<&f18E450<kamite::native::RealEnv>>, &g_held<&f18E450<kamite::native::RealEnv>>},
    {"func_0018E470", 0x18E470u, &callEntry<&f18E470<kamite::native::RealEnv>>, &g_held<&f18E470<kamite::native::RealEnv>>},
    {"func_0018E6B0", 0x18E6B0u, &callEntry<&f18E6B0<kamite::native::RealEnv>>, &g_held<&f18E6B0<kamite::native::RealEnv>>},
    {"func_0018E8B8", 0x18E8B8u, &callEntry<&f18E8B8<kamite::native::RealEnv>>, &g_held<&f18E8B8<kamite::native::RealEnv>>},
    {"cOmBase_startKnockStepF", 0x18E918u, &leafEntry<&f18E918<kamite::native::RealEnv>>, &g_held<&f18E918<kamite::native::RealEnv>>},
    {"cOm0c__tf", 0x18E9C0u, &callEntry<&f18E9C0<kamite::native::RealEnv>>, &g_held<&f18E9C0<kamite::native::RealEnv>>},
    {"cOm0d__ctor", 0x18EA10u, &callEntry<&f18EA10<kamite::native::RealEnv>>, &g_held<&f18EA10<kamite::native::RealEnv>>},
    {"cOm0d__dtor", 0x18EA98u, &callEntry<&f18EA98<kamite::native::RealEnv>>, &g_held<&f18EA98<kamite::native::RealEnv>>},
    {"cOm0d_Initialize", 0x18EAF8u, &callEntry<&f18EAF8<kamite::native::RealEnv>>, &g_held<&f18EAF8<kamite::native::RealEnv>>},
    {"Tramp_func_001C29D0_0018EC28", 0x18EC28u, &callEntry<&f18EC28<kamite::native::RealEnv>>, &g_held<&f18EC28<kamite::native::RealEnv>>},
    {"cOm0d__tf", 0x18EC48u, &callEntry<&f18EC48<kamite::native::RealEnv>>, &g_held<&f18EC48<kamite::native::RealEnv>>},
    {"cOm0e__ctor", 0x18EC98u, &callEntry<&f18EC98<kamite::native::RealEnv>>, &g_held<&f18EC98<kamite::native::RealEnv>>},
    {"cOm0e__dtor", 0x18ECD0u, &callEntry<&f18ECD0<kamite::native::RealEnv>>, &g_held<&f18ECD0<kamite::native::RealEnv>>},
    {"SpawnDamageTakeVolumeC", 0x18ED30u, &callEntry<&f18ED30<kamite::native::RealEnv>>, &g_held<&f18ED30<kamite::native::RealEnv>>},
    {"Tramp_func_001BFB80_0018EE38", 0x18EE38u, &callEntry<&f18EE38<kamite::native::RealEnv>>, &g_held<&f18EE38<kamite::native::RealEnv>>},
    {"cOm0e__tf", 0x18EE58u, &callEntry<&f18EE58<kamite::native::RealEnv>>, &g_held<&f18EE58<kamite::native::RealEnv>>},
    {"cOm0f__ctor", 0x18EEA8u, &callEntry<&f18EEA8<kamite::native::RealEnv>>, &g_held<&f18EEA8<kamite::native::RealEnv>>},
    {"cOm0f__dtor", 0x18EF30u, &callEntry<&f18EF30<kamite::native::RealEnv>>, &g_held<&f18EF30<kamite::native::RealEnv>>},
    {"DoorBox_initWithBoxB", 0x18EF58u, &callEntry<&f18EF58<kamite::native::RealEnv>>, &g_held<&f18EF58<kamite::native::RealEnv>>},
    {"Tramp_func_001BC0A0_0018F0A0", 0x18F0A0u, &callEntry<&f18F0A0<kamite::native::RealEnv>>, &g_held<&f18F0A0<kamite::native::RealEnv>>},
    {"cOm0f__tf", 0x18F0C0u, &callEntry<&f18F0C0<kamite::native::RealEnv>>, &g_held<&f18F0C0<kamite::native::RealEnv>>},
    {"cEm_constructWithRecords", 0x18F110u, &callEntry<&f18F110<kamite::native::RealEnv>>, &g_held<&f18F110<kamite::native::RealEnv>>},
    {"cOm10__dtor", 0x18F1A0u, &callEntry<&f18F1A0<kamite::native::RealEnv>>, &g_held<&f18F1A0<kamite::native::RealEnv>>},
    {"cOmDamageBox_setupGuard", 0x18F218u, &callEntry<&f18F218<kamite::native::RealEnv>>, &g_held<&f18F218<kamite::native::RealEnv>>},
    {"cOmHit_onDamageHit", 0x18F5D0u, &callEntry<&f18F5D0<kamite::native::RealEnv>>, &g_held<&f18F5D0<kamite::native::RealEnv>>},
    {"Tramp_func_001B79B0_0018FBF0", 0x18FBF0u, &callEntry<&f18FBF0<kamite::native::RealEnv>>, &g_held<&f18FBF0<kamite::native::RealEnv>>},
    {"func_0018FC10", 0x18FC10u, &callEntry<&f18FC10<kamite::native::RealEnv>>, &g_held<&f18FC10<kamite::native::RealEnv>>},
    {"func_0018FE60", 0x18FE60u, &callEntry<&f18FE60<kamite::native::RealEnv>>, &g_held<&f18FE60<kamite::native::RealEnv>>},
};
}
