// Written by tools/decomp (decomp.h): the decomp's C at 0x1D0000 to 0x1DFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/001d0090.c

// func_001D0090
template <class Env>
bool f1D0090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t v{};
    uint32_t d{};
    uint32_t n{};
    uint32_t f{};
    uint32_t s{};
    o = static_cast<uint32_t>(c.arg(0));
    v = static_cast<int32_t>(c.arg(1));
    d = (o + 0x490u);
    n = c.u32((o + 0x600u));
    if (n != 0x0u)
    {
        s = c.u32((n + 0xF0u));
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((o + 0x24Cu), 1.0f);
    f = (c.u32((o + 0x250u)) & 0xFFFFFFEFu);
    c.put32((o + 0x250u), f);
    c.put32((o + 0x670u), v);
    c.put8((o + 0x2F5u), 0xFu);
    c.put32((o + 0x600u), 0);
    c.put32((o + 0x630u), 0);
    c.put8((o + 0x2F4u), 0u);
    c.put8((o + 0x2F6u), 0u);
    c.put8((o + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00148f28.c

// func_001D0108
template <class Env>
bool f1D0108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put8((self + 0x2F5u), 0x10u);
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.putF((self + 0x24Cu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/001ad818.c

// func_001D0140
template <class Env>
bool f1D0140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vel{};
    uint32_t thrower{};
    uint32_t holder{};
    uint32_t d{};
    uint32_t body{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d2{};
    self = static_cast<uint32_t>(c.arg(0));
    vel = static_cast<uint32_t>(c.arg(1));
    thrower = static_cast<uint32_t>(c.arg(2));
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        m = c.u32((holder + 0xF0u));
        d = (self + 0x490u);
        if (d != m)
        {
            c.putF(d, c.f32(m));
            c.putF((d + 0x4u), c.f32((m + 0x4u)));
            c.putF((d + 0x8u), c.f32((m + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    b = self;
    frame = sp;
    idx = 0;
    {
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    body = t1;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D01F0u, {I(self)}); // cModel_calcParts
        c.put32((self + 0x670u), thrower);
        d2 = (self + 0x640u);
        if (d2 != vel)
        {
            c.putF(d2, c.f32(vel));
            c.putF((d2 + 0x4u), c.f32((vel + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((vel + 0x8u)));
        }
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x11u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// func_001D0240
template <class Env>
bool f1D0240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t vel{};
    uint32_t thrower{};
    uint32_t holder{};
    uint32_t d{};
    uint32_t body{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d2{};
    self = static_cast<uint32_t>(c.arg(0));
    vel = static_cast<uint32_t>(c.arg(1));
    thrower = static_cast<uint32_t>(c.arg(2));
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        m = c.u32((holder + 0xF0u));
        d = (self + 0x490u);
        if (d != m)
        {
            c.putF(d, c.f32(m));
            c.putF((d + 0x4u), c.f32((m + 0x4u)));
            c.putF((d + 0x8u), c.f32((m + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    b = self;
    frame = sp;
    idx = 0;
    {
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    body = t1;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D02F0u, {I(self)}); // cModel_calcParts
        c.put32((self + 0x670u), thrower);
        d2 = (self + 0x640u);
        if (d2 != vel)
        {
            c.putF(d2, c.f32(vel));
            c.putF((d2 + 0x4u), c.f32((vel + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((vel + 0x8u)));
        }
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x12u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// func_001D0340
template <class Env>
bool f1D0340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t holder{};
    uint32_t d{};
    uint32_t body{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        m = c.u32((holder + 0xF0u));
        d = (self + 0x490u);
        if (d != m)
        {
            c.putF(d, c.f32(m));
            c.putF((d + 0x4u), c.f32((m + 0x4u)));
            c.putF((d + 0x8u), c.f32((m + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    b = self;
    frame = sp;
    idx = 0;
    {
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    body = t1;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D03E0u, {I(self)}); // cModel_calcParts
        c.put32((self + 0x670u), 0x0u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x14u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// func_001D0408
template <class Env>
bool f1D0408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t holder{};
    uint32_t d{};
    uint32_t body{};
    uint32_t m{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    holder = c.u32((self + 0x600u));
    if (holder != 0x0u)
    {
        m = c.u32((holder + 0xF0u));
        d = (self + 0x490u);
        if (d != m)
        {
            c.putF(d, c.f32(m));
            c.putF((d + 0x4u), c.f32((m + 0x4u)));
            c.putF((d + 0x8u), c.f32((m + 0x8u)));
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu)));
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    b = self;
    frame = sp;
    idx = 0;
    {
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    body = t1;
    if (body != 0x0u)
    {
        c.put32((body + 0x148u), self);
        c.putF((body + 0x100u), 0.0f);
        c.putF((body + 0x104u), 0.0f);
        c.putF((body + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D04A8u, {I(self)}); // cModel_calcParts
        c.put32((self + 0x670u), 0x0u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x15u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// ---- src/cod/001d00.c

// Obj1D00_ClearState_6
template <class Env>
bool f1D04D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_6_2_a1
template <class Env>
bool f1D04E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 2u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_6_4_a1
template <class Env>
bool f1D0508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 4u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState6_Variant6_a1
template <class Env>
bool f1D0528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F6u), 6u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_6_C_a1
template <class Env>
bool f1D0540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 0xCu);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_6_8_a1
template <class Env>
bool f1D0560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 8u);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_6_A
template <class Env>
bool f1D0580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 0xAu);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_6_E_a1
template <class Env>
bool f1D05A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 6u);
    c.put8((self + 0x2F6u), 0xEu);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_ClearState_7
template <class Env>
bool f1D05C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_2
template <class Env>
bool f1D05D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 2u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_4
template <class Env>
bool f1D05F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 4u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_6
template <class Env>
bool f1D0618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 6u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_8
template <class Env>
bool f1D0638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 8u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_A_a1
template <class Env>
bool f1D0658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0xAu);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_C_a1
template <class Env>
bool f1D0678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0xCu);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_E_a1
template <class Env>
bool f1D0698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0xEu);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_10
template <class Env>
bool f1D06B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x10u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_12
template <class Env>
bool f1D06D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x12u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_14
template <class Env>
bool f1D06F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x14u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_16
template <class Env>
bool f1D0718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x16u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_18
template <class Env>
bool f1D0738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x18u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_1A_a1
template <class Env>
bool f1D0758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t arg{};
    self = static_cast<uint32_t>(c.arg(0));
    arg = static_cast<int32_t>(c.arg(1));
    c.put8((self + 0x2F7u), static_cast<uint8_t>(arg));
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x1Au);
    c.put8((self + 0x2F4u), 0u);
done:
    return c.leave();
}

// Obj1D00_SetState_7_1C
template <class Env>
bool f1D0778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 7u);
    c.put8((self + 0x2F6u), 0x1Cu);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_ClearState_8
template <class Env>
bool f1D0798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 8u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj1D00_ClearState_9
template <class Env>
bool f1D07B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 9u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOmWeapon_setWing
template <class Env>
bool f1D07C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0xAu);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// cOmWeapon_ckGetEnable
template <class Env>
bool f1D07E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((self + 0x664u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj1D00_GetField_665
template <class Env>
bool f1D07E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(c.u8((self + 0x665u)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon_SetDamage
template <class Env>
bool f1D07F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t dt{};
    int32_t val{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    dt = static_cast<int32_t>(c.arg(1));
    val = (sub(c.s32((self + 0x668u)), dt));
    c.put32((self + 0x668u), val);
    if (val <= 0)
    {
        c.put32((self + 0x668u), 0);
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

// ---- src/cod/001d0818.cc

// cOmWeapon_SetBreak
template <class Env>
bool f1D0818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t body{};
    uint32_t piece{};
    uint32_t i{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    int32_t lo{};
    uint32_t t2{};
    uint32_t v{};
    uint32_t lo_2{};
    uint32_t hi{};
    int64_t t3{};
    int64_t in{};
    int32_t below{};
    float t4{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0x0u)
    {
        d = (self + 0x490u);
        s = c.u32((c.u32((self + 0x600u)) + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
    }
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
    c.putF((self + 0x630u), 0.091000006f);
    c.put32((self + 0x600u), 0x0u);
    b = self;
    frame = sp;
    idx = 0;
    {
        n = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        c.put32(frame, n);
        if (idx < n)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end2;
        }
        t1 = 0x0u;
        goto end2;
    }
end2:;
    body = t1;
    if (body == 0x0u)
    {
        goto done;
    }
    c.put32((body + 0x148u), self);
    c.putF((body + 0x100u), 0.0f);
    c.putF((body + 0x104u), 0.0f);
    c.putF((body + 0x108u), 0.0f);
    c.call(0x149EB8u, 0x1D08D8u, {I(self)}); // cModel_calcParts
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    c.put8((self + 0x2F5u), 0xBu);
    c.call(0x1B7280u, 0x1D08FCu, {I(self), I(0), I(0)}); // cOmBase_setMeshDispFromLayer
    c.call(0x1B7280u, 0x1D090Cu, {I(self), I(64), I(1)}); // cOmBase_setMeshDispFromLayer
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 865:;
        default:;
        c.call(0x2CBA48u, 0x1D0988u, {I(0x5FEE00u), I(0), I16(277), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
        case 866:;
        case 877:;
        case 885:;
        case 887:;
        case 888:;
        case 936:;
        case 937:;
        case 938:;
        case 939:;
        case 941:;
        case 942:;
        case 948:;
        c.call(0x2CBA48u, 0x1D0988u, {I(0x5FEE00u), I(0), I16(278), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
        case 867:;
        case 896:;
        case 951:;
        c.call(0x2CBA48u, 0x1D0988u, {I(0x5FEE00u), I(0), I16(285), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
        case 943:;
        c.call(0x2CBA48u, 0x1D09B8u, {I(0x5FEE00u), I(2), I16(212), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        case 952:;
        case 953:;
        case 954:;
        c.call(0x2CBA48u, 0x1D09DCu, {I(0x5FEE00u), I(0), I16(284), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        break;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 7u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            b_2 = self;
            frame_2 = sp;
            idx_2 = static_cast<int32_t>((i + 1u));
            lo = 0;
            c.put32((sp + 0x10u), idx_2);
            c.put32((sp + 0x14u), lo);
            {
                c.put32((sp + 0x18u), static_cast<int32_t>(c.u8((b_2 + 0x2B4u))));
                c.put32(frame_2, c.s32((sp + 0x18u)));
                v = (sp + 0x10u);
                lo_2 = (sp + 0x14u);
                hi = (sp + 0x18u);
                {
                    in = INT64_C(0);
                    if (c.s32(v) >= c.s32(lo_2))
                    {
                        below = static_cast<int32_t>(static_cast<uint8_t>(c.s32(v) < c.s32(hi)));
                        in = static_cast<int64_t>(below);
                    }
                    t3 = in;
                    goto end5;
                }
            end5:;
                if ((t3 & INT64_C(255)) != 0)
                {
                    t2 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(c.s32((sp + 0x10u))) * 4u));
                    goto end4;
                }
                t2 = 0x0u;
                goto end4;
            }
        end4:;
            if (t2 == 0x0u)
            {
                break;
            }
            piece = ((self + i * 32u) + 0x6B0u);
            c.call(0x31D020u, 0x1D0A5Cu, {}); // fRand1_1
            t4 = c.f0();
            c.putF((piece + 0x10u), (fmul(t4, 0.3f)));
            c.call(0x31D000u, 0x1D0A68u, {}); // fRand0_1
            t5 = c.f0();
            c.putF((piece + 0x14u), (fmul(t5, 0.6f)));
            c.call(0x31D020u, 0x1D0A74u, {}); // fRand1_1
            t6 = c.f0();
            c.putF((piece + 0x18u), (fmul(t6, 0.3f)));
            c.call(0x31D020u, 0x1D0A80u, {}); // fRand1_1
            t7 = c.f0();
            c.putF(piece, (fmul(t7, 0.5235988f)));
            c.call(0x31D020u, 0x1D0A8Cu, {}); // fRand1_1
            t8 = c.f0();
            c.putF((piece + 0x4u), (fmul(t8, 0.5235988f)));
            c.call(0x31D020u, 0x1D0A98u, {}); // fRand1_1
            t9 = c.f0();
            c.putF((piece + 0x8u), (fmul(t9, 0.5235988f)));
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// ---- src/cod/001d0ad0.c

// func_001D0AD0
template <class Env>
bool f1D0AD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x66Cu), 4.5e+02f);
done:
    return c.leave();
}

// ---- src/cod/001d0ae0.c

// func_001D0AE0
template <class Env>
bool f1D0AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(flt(0.0f, c.f32((self + 0x66Cu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001004c8.c

// Obj1D00_IsSet_Byte_2F4_EqFour_Byte_2F5_1D0B08
template <class Env>
bool f1D0B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0;
        goto done;
    }
    result = static_cast<int32_t>((static_cast<int32_t>(c.u8((self + 0x2F5u))) ^ 4) == 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d0b30.c

// func_001D0B30
template <class Env>
bool f1D0B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    c.putF((a0 + 0x684u), x);
done:
    return c.leave();
}

// ---- src/cod/001bfb80.c

// LineObj_checkWaterHit
template <class Env>
bool f1D0B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t v{};
    int32_t one{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x688u))) == 0)
    {
        v = (sp + 0x30u);
        c.putQuad((sp + 0x30u), vf0);
        one = 1;
        c.put32(sp, 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        c.put32((sp + 0x20u), one);
        c.call(0x131E10u, 0x1D0BA0u, {I((self + 0x490u)), I(c.u32((self + 0xF0u))), I(v), I(0), I(7), I(0), I((sp + 0x40u)), I(1)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (((t1 != 0) && ((c.u32((c.u32((sp + 0x40u)) + 0x4u)) & 0x400u) != 0u)))
        {
            c.call(0x306838u, 0x1D0BD4u, {I(0), I(85), I(0x0u), I(v), I((-1))}, {1.0f}); // SetEffectPos
            c.call(0x2CB968u, 0x1D0BF4u, {I(0x5FEE00u), I(2), I16(80), I(c.u32((self + 0xF0u))), I(0u), I(0)}); // cSnd_SeCall
            c.put8((self + 0x688u), static_cast<uint8_t>(one));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// GetField_68C_1D0C10
template <class Env>
bool f1D0C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = c.s32((a0 + 0x68Cu));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// Obj0000_Set_Field_68C_Zero_1D0C18
template <class Env>
bool f1D0C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x68Cu), 0);
done:
    return c.leave();
}

// ---- src/cod/merged_orphans_a.c

// cOmWeapon__tf
template <class Env>
bool f1D0C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786178u) == 0)
    {
        c.call(0x1B8058u, 0x1D0C4Cu, {}); // GetOrInitGlobal785878_1B8058
        c.call(0x31EEA8u, 0x1D0C64u, {I(0x786178u), I(0x42AB48u), I(0x785878u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786178u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0013c618.c

// InitNode_1D0C78
template <class Env>
bool f1D0C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(static_cast<uint32_t>(a0), 0);
    c.put32((static_cast<uint32_t>(a0) + 0x4u), 2);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001D0C98
template <class Env>
bool f1D0C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int64_t v0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    v0 = static_cast<int64_t>(c.u32((a0 + 0x4u)));
    if (((((v0 >> 1) & INT64_C(1)) == INT64_C(0)) && (((v0 >> 2) & INT64_C(1)) == INT64_C(0))))
    {
        if (a1 != 0)
        {
            c.put32((a0 + 0x4u), c.s32((a0 + 0x4u)) | 4);
        }
        else
        {
            c.put32(static_cast<uint32_t>((add(c.s32(a0), 260))), 0);
            c.put32((a0 + 0x4u), c.s32((a0 + 0x4u)) | 2);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b1e30.c

// func_001D0CE8
template <class Env>
bool f1D0CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int64_t f{};
    int32_t p1{};
    int32_t p2{};
    int32_t p3{};
    int32_t p4{};
    float r{};
    uint32_t t1{};
    float t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f = static_cast<int64_t>(c.u32((s0 + 0x4u)));
    if (((f >> 1) & INT64_C(1)) == INT64_C(0))
    {
        if (((f >> 2) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        p1 = c.s32(s0);
        t1 = static_cast<uint32_t>((add(p1, 260)));
        c.putF(t1, fadd(c.f32(t1), 0.15707964f));
        p2 = c.s32(s0);
        c.call(0x1F7D48u, 0x1D0D44u, {}, {c.f32(static_cast<uint32_t>((add(p2, 260))))}); // Adjust_theta
        t2 = c.f0();
        r = t2;
        p3 = c.s32(s0);
        c.putF(static_cast<uint32_t>((add(p3, 260))), r);
        p4 = c.s32(s0);
        if (fle(0.0f, c.f32(static_cast<uint32_t>((add(p4, 260))))))
        {
            c.putF(static_cast<uint32_t>((add(p4, 260))), 0.0f);
            c.put32((s0 + 0x4u), ((c.s32((s0 + 0x4u)) | 2) & (-5)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001D0D90
template <class Env>
bool f1D0D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    uint32_t p{};
    int64_t v{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    p = static_cast<uint32_t>(a0);
    v = static_cast<int64_t>(c.u32((p + 0x4u)));
    if (((v >> 1) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (((v >> 2) & INT64_C(1)) == INT64_C(0))
    {
        if (a1 != 0)
        {
            c.put32((p + 0x4u), c.s32((p + 0x4u)) | 4);
        }
        else
        {
            c.putF(static_cast<uint32_t>((add(c.s32(p), 260))), 3.1415927f);
            c.put32((p + 0x4u), c.s32((p + 0x4u)) & (-3));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b1e30.c

// func_001D0DF8
template <class Env>
bool f1D0DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int64_t f{};
    int32_t p1{};
    int32_t p2{};
    int32_t p3{};
    int32_t p4{};
    float r{};
    uint32_t t1{};
    float t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f = static_cast<int64_t>(c.u32((s0 + 0x4u)));
    if (((f >> 1) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (((f >> 2) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    p1 = c.s32(s0);
    t1 = static_cast<uint32_t>((add(p1, 260)));
    c.putF(t1, fadd(c.f32(t1), 0.15707964f));
    p2 = c.s32(s0);
    if (fle(3.1415927f, c.f32(static_cast<uint32_t>((add(p2, 260))))))
    {
        c.putF(static_cast<uint32_t>((add(p2, 260))), 3.1415927f);
        c.put32((s0 + 0x4u), c.s32((s0 + 0x4u)) & (-3));
        c.put32((s0 + 0x4u), c.s32((s0 + 0x4u)) & (-5));
    }
    p3 = c.s32(s0);
    c.call(0x1F7D48u, 0x1D0E8Cu, {}, {c.f32(static_cast<uint32_t>((add(p3, 260))))}); // Adjust_theta
    t2 = c.f0();
    r = t2;
    p4 = c.s32(s0);
    c.putF(static_cast<uint32_t>((add(p4, 260))), r);
done:
    return c.leave();
}

// ---- src/cod/001d0ea8.c

// BlackJack__ctor
template <class Env>
bool f1D0EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t card{};
    uint32_t q_{};
    uint32_t r{};
    uint32_t u{};
    uint32_t w{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    int32_t m{};
    int32_t n{};
    int32_t val{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1D4D80u, 0x1D0ED0u, {I(self)}); // func_001D4D80
    card = (self + 0x1634u);
    i = 51;
    for (;;)
    {
        {
            c.call(0x1D0C78u, 0x1D0EE4u, {I(card)}); // InitNode_1D0C78
            card = card + (static_cast<uint32_t>(1) * 8u);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.put32((self + 0x1800u), 0);
    c.put32((self + 0x1804u), 0);
    c.put32((self + 0x1808u), 0);
    c.put32((self + 0x181Cu), 0x0u);
    c.put32((self + 0x1814u), 0);
    c.put32((self + 0x1818u), 0);
    q_ = (self + 0x17D4u);
    r = (self + 0x17E8u);
    u = (self + 0x1822u);
    w = (self + 0x182Cu);
    j = 4;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((q_ + static_cast<uint32_t>(j) * 4u), 0x0u);
        }
        j = sub(j, 1);
    }
    k = 4;
    once2 = 0u;
    for (;;)
    {
        if (!(k >= 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32((r + static_cast<uint32_t>(k) * 4u), 0x0u);
        }
        k = sub(k, 1);
    }
    val = 52;
    m = 4;
    once3 = 0u;
    for (;;)
    {
        if (!(m >= 0)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.put16((u + static_cast<uint32_t>(m) * 2u), static_cast<int16_t>(val));
        }
        m = sub(m, 1);
    }
    val = 52;
    n = 4;
    once4 = 0u;
    for (;;)
    {
        if (!(n >= 0)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put16((w + static_cast<uint32_t>(n) * 2u), static_cast<int16_t>(val));
        }
        n = sub(n, 1);
    }
    c.put8((self + 0x1820u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d0fd8.c

// BlackJack_Initialize
template <class Env>
bool f1D0FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    uint16_t n{};
    uint32_t deck{};
    uint32_t pos{};
    int32_t suit{};
    int32_t rank{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t obj{};
    uint32_t t1{};
    uint32_t src{};
    uint32_t fl{};
    uint32_t card{};
    uint32_t p{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x1630u), level);
    switch (level)
    {
        case 0:;
        c.put32((self + 0x1810u), 300);
        break;
        case 1:;
        c.put32((self + 0x1810u), 500);
        break;
        case 2:;
        c.put32((self + 0x1810u), 1000);
        break;
        case 3:;
        c.put32((self + 0x1810u), 2000);
        break;
    }
    suit = 0;
    c.copy(sp, 0x42AFE0u, 0x10u);
    n = static_cast<uint16_t>(suit);
    pos = (sp + 0x10u);
    deck = (self + 0x1634u);
    suit = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(suit < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            rank = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(rank < 13)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x30FA98u, 0x1D10D0u, {I(c.s32((sp + static_cast<uint32_t>(suit) * 4u))), I(0xFFFF)}); // CreateObj
                    t1 = static_cast<uint32_t>(c.v0());
                    obj = t1;
                    src = 0x568050u;
                    if (obj != 0x0u)
                    {
                        vf4 = c.quad(src);
                        c.putQuad((sp + 0x10u), vf4);
                        card = (deck + n * 8u);
                        c.put32(card, obj);
                        c.call(0x1C8FF0u, 0x1D10FCu, {I(obj), I(rank)}); // cOmTrump_Initialize
                        c.callAt(c.u32((c.u32((c.u32(card) + 0x214u)) + 0x74u)), 0x1D1118u, {I((c.u32(card) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((c.u32(card) + 0x214u)) + 0x70u)))))), I(pos)});
                        p = ((self + static_cast<uint32_t>((mul(static_cast<int32_t>(n), 8)))) + 0x1638u);
                        {
                            t2 = p;
                            goto end3;
                        }
                    end3:;
                        fl = t2;
                        n = static_cast<uint16_t>(add(static_cast<int32_t>(n), 1));
                        c.putF((c.u32(card) + 0x110u), 1.39f);
                        c.putF((c.u32(card) + 0x114u), 1.39f);
                        c.putF((c.u32(card) + 0x118u), 1.39f);
                        t3 = c.u32(card);
                        c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) | 2u);
                        c.put32(fl, c.u32(fl) | 1u);
                    }
                }
                rank = add(rank, 1);
            }
        }
        suit = add(suit, 1);
    }
    c.call(0x1D4DF0u, 0x1D1184u, {I(self)}); // func_001D4DF0
    c.call(0x1D52A0u, 0x1D118Cu, {I(self)}); // BlackJackId_SetDefaultDisp
    c.call(0x1D5760u, 0x1D1198u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
    c.call(0x1FA710u, 0x1D11A4u, {I(0x569B70u)}); // cCoreSave_getGold
    t4 = static_cast<int32_t>(c.v0());
    c.call(0x1D5780u, 0x1D11B0u, {I(self), I(t4)}); // func_001D5780
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/casino/BlackJack.c

// BlackJack_Release
template <class Env>
bool f1D11E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1D4F48u, 0x1D11F8u, {}); // func_001D4F48
done:
    return c.leave();
}

// BlackJack_Main
template <class Env>
bool f1D1208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t s1{};
    uint32_t s0{};
    uint32_t s3{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = c.s32((self + 0x1804u));
    off = c.s16((0x3BDF58u + static_cast<uint32_t>(i) * 8u));
    fn = c.u32(((0x3BDF58u + static_cast<uint32_t>(i) * 8u) + 0x4u));
    c.callAt(fn, 0x1D1258u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(off))))});
    s3 = (self + 0x17D4u);
    s1 = 4;
    s0 = s3;
    for (;;)
    {
        {
            if (c.u32(s0) != 0x0u)
            {
                c.call(0x1D0CE8u, 0x1D126Cu, {I(c.u32(s0))}); // func_001D0CE8
            }
            s1 = (sub(s1, 1));
            s0 = (s0 + 0x4u);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
    s0 = s3;
    s1 = 4;
    s3 = (self + 0x17E8u);
    for (;;)
    {
        {
            if (c.u32(s0) != 0x0u)
            {
                c.call(0x1D0DF8u, 0x1D1294u, {I(c.u32(s0))}); // func_001D0DF8
            }
            s1 = (sub(s1, 1));
            s0 = (s0 + 0x4u);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
    s0 = s3;
    s1 = 4;
    for (;;)
    {
        {
            if (c.u32(s0) != 0x0u)
            {
                c.call(0x1D0CE8u, 0x1D12BCu, {I(c.u32(s0))}); // func_001D0CE8
            }
            s1 = (sub(s1, 1));
            s0 = (s0 + 0x4u);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
    s0 = s3;
    s1 = 4;
    for (;;)
    {
        {
            if (c.u32(s0) != 0x0u)
            {
                c.call(0x1D0DF8u, 0x1D12E4u, {I(c.u32(s0))}); // func_001D0DF8
            }
            s1 = (sub(s1, 1));
            s0 = (s0 + 0x4u);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
    c.call(0x1FA710u, 0x1D12F8u, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1D5780u, 0x1D1304u, {I(self), I(t1)}); // func_001D5780
    c.call(0x1D4F78u, 0x1D130Cu, {I(self)}); // BlackJackId_Move
    c.call(0x1D4FD0u, 0x1D1314u, {I(self)}); // BlackJackId__Trans
done:
    return c.leave();
}

// ---- src/cod/001d1330.c

// BlackJack_UpdateNewRound
template <class Env>
bool f1D1330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    uint32_t flags{};
    int64_t tmp{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1814u), 0);
    c.put32((self + 0x1818u), 0);
    c.put16((self + 0x17FCu), 0u);
    c.put16((self + 0x17FEu), 0u);
    c.call(0x1D4670u, 0x1D1354u, {I(self)}); // func_001D4670
    c.call(0x1D52A0u, 0x1D135Cu, {I(self)}); // BlackJackId_SetDefaultDisp
    c.call(0x1D5760u, 0x1D1368u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
    c.call(0x1FA710u, 0x1D1374u, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    gold = t1;
    c.call(0x1D5780u, 0x1D1380u, {I(self), I(gold)}); // func_001D5780
    flags = static_cast<uint32_t>(c.s32((self + 0x1800u)));
    tmp = static_cast<int64_t>(flags);
    tmp = (tmp >> 3);
    tmp = (tmp & INT64_C(1));
    if (tmp != INT64_C(0))
    {
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 2);
    }
    else
    {
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 1);
    }
    c.put32((self + 0x1800u), 0);
done:
    return c.leave();
}

// ---- src/cod/001d13b8.c

// BlackJack_UpdateAddBetMenu
template <class Env>
bool f1D13B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t f{};
    uint32_t p{};
    int64_t q_{};
    int64_t q__2{};
    int64_t h{};
    int32_t t1{};
    int32_t t2{};
    int32_t v{};
    int32_t v_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D5360u, 0x1D13F4u, {I(self), I(0)}); // func_001D5360
        c.call(0x1D57A0u, 0x1D1400u, {I(self), I(1)}); // SetBlendField5B4_1D57A0
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        p = 0x747A2Cu;
        if ((c.s32(p) & 512) != 0)
        {
            if ((c.s64((p - 0x3ECu)) & INT64_C(8796093022208)) != 0)
            {
                q_ = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x1800u))));
                if (((q_ >> 1) & INT64_C(1)) == INT64_C(1))
                {
                    c.put32((self + 0x1800u), c.s32((self + 0x1800u)) & (-3));
                }
                else
                {
                    c.put32((self + 0x1800u), c.s32((self + 0x1800u)) | 2);
                }
            }
        }
        q__2 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x1800u))));
        if (((q__2 >> 1) & INT64_C(1)) == INT64_C(1))
        {
            c.call(0x1D4B70u, 0x1D1478u, {I(self)}); // NoOp_1D4B70
            goto done;
        }
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(2392537369149440)) != INT64_C(0))
        {
            c.call(0x1D5360u, 0x1D14B0u, {I(self), I(1)}); // func_001D5360
            c.call(0x1D57A0u, 0x1D14BCu, {I(self), I(0)}); // SetBlendField5B4_1D57A0
            c.call(0x2CB8A0u, 0x1D14E0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 2);
            goto done;
        }
        if ((f & INT64_C(1196268785238016)) != INT64_C(0))
        {
            c.call(0x1D5360u, 0x1D1510u, {I(self), I(1)}); // func_001D5360
            c.call(0x1D57A0u, 0x1D151Cu, {I(self), I(0)}); // SetBlendField5B4_1D57A0
            c.call(0x2CB8A0u, 0x1D1540u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            if (c.s32((self + 0x1814u)) != 0)
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 3);
            }
            else
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 2);
            }
            goto done;
        }
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            c.call(0x1D5360u, 0x1D1580u, {I(self), I(1)}); // func_001D5360
            c.call(0x1D57A0u, 0x1D158Cu, {I(self), I(0)}); // SetBlendField5B4_1D57A0
            c.call(0x2CB8A0u, 0x1D15B0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 4);
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            t2 = c.s32((self + 0x1814u)) < c.s32((self + 0x1810u));
            if (t2 != 0)
            {
                c.call(0x1FA710u, 0x1D15F4u, {I(0x569B70u)}); // cCoreSave_getGold
                t1 = static_cast<int32_t>(c.v0());
                t2 = t1 >= 100;
            }
            if ((t2 != 0))
            {
                c.call(0x1FA870u, 0x1D160Cu, {I(0x569B70u), I(100)}); // cCoreSave_subGold
                v = (add(c.s32((self + 0x1814u)), 100));
                c.put32((self + 0x1814u), v);
                c.call(0x1D5760u, 0x1D1624u, {I(self), I(v)}); // CustomIDWork_SetNumber_1D5760
                c.call(0x1D5500u, 0x1D1630u, {I(self), I(1)}); // func_001D5500
                if (c.s32((self + 0x1814u)) >= c.s32((self + 0x1810u)))
                {
                    c.call(0x1D5360u, 0x1D1650u, {I(self), I(2)}); // func_001D5360
                    c.call(0x1D57A0u, 0x1D165Cu, {I(self), I(0)}); // SetBlendField5B4_1D57A0
                    c.call(0x1D5430u, 0x1D1668u, {I(self), I(2)}); // func_001D5430
                    c.put32((self + 0x1808u), 0);
                    c.put32((self + 0x1804u), 3);
                }
                c.put32((self + 0x1800u), c.s32((self + 0x1800u)) & (-9));
            }
            c.call(0x2CB8A0u, 0x1D16A8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((h & INT64_C(536870912)) != INT64_C(0))
        {
            if (c.s32((self + 0x1814u)) > 0)
            {
                c.call(0x1FA750u, 0x1D16D8u, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                v_2 = (sub(c.s32((self + 0x1814u)), 100));
                c.put32((self + 0x1814u), v_2);
                c.call(0x1D5760u, 0x1D16F0u, {I(self), I(v_2)}); // CustomIDWork_SetNumber_1D5760
                if (c.s32((self + 0x1814u)) == 0)
                {
                    c.call(0x1D5500u, 0x1D1708u, {I(self), I(2)}); // func_001D5500
                }
            }
            else
            {
                c.call(0x1D5360u, 0x1D171Cu, {I(self), I(1)}); // func_001D5360
                c.call(0x1D57A0u, 0x1D1728u, {I(self), I(0)}); // SetBlendField5B4_1D57A0
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 4);
            }
            c.call(0x2CB8A0u, 0x1D1758u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d1770.c

// BlackJack_UpdateMaxBetMenu
template <class Env>
bool f1D1770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t f{};
    int64_t h{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    int32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D5430u, 0x1D17B0u, {I(self), I(0)}); // func_001D5430
        c.call(0x1D5848u, 0x1D17BCu, {I(self), I(1)}); // SetBlendField4BC_1D5848
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(2392537369149440)) != INT64_C(0))
        {
            c.call(0x1D5430u, 0x1D17FCu, {I(self), I(1)}); // func_001D5430
            c.call(0x1D5848u, 0x1D1808u, {I(self), I(0)}); // SetBlendField4BC_1D5848
            c.call(0x2CB8A0u, 0x1D182Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            if (c.s32((self + 0x1814u)) != 0)
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 3);
            }
            else
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 1);
            }
            goto done;
        }
        if ((f & INT64_C(1196268785238016)) != INT64_C(0))
        {
            c.call(0x1D5430u, 0x1D1870u, {I(self), I(1)}); // func_001D5430
            c.call(0x1D5848u, 0x1D187Cu, {I(self), I(0)}); // SetBlendField4BC_1D5848
            c.call(0x2CB8A0u, 0x1D18A0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 1);
            goto done;
        }
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            c.call(0x1D5430u, 0x1D18CCu, {I(self), I(1)}); // func_001D5430
            c.call(0x1D5848u, 0x1D18D8u, {I(self), I(0)}); // SetBlendField4BC_1D5848
            c.call(0x2CB8A0u, 0x1D18FCu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 4);
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            once0 = 0u;
            for (;;)
            {
                t2 = c.s32((self + 0x1814u)) < c.s32((self + 0x1810u));
                if (t2 != 0)
                {
                    c.call(0x1FA710u, 0x1D1968u, {I(0x569B70u)}); // cCoreSave_getGold
                    t1 = static_cast<int32_t>(c.v0());
                    t2 = t1 >= 100;
                }
                if (!(t2 != 0)) break;
                c.loop();
                {
                    c.call(0x1FA870u, 0x1D1930u, {I(0x569B70u), I(100)}); // cCoreSave_subGold
                    c.put32((self + 0x1814u), add(c.s32((self + 0x1814u)), 100));
                    c.put32((self + 0x1800u), c.s32((self + 0x1800u)) | 8);
                }
            }
            if (c.s32((self + 0x1814u)) != 0)
            {
                c.call(0x1D5760u, 0x1D1988u, {I(self), I(c.s32((self + 0x1814u)))}); // CustomIDWork_SetNumber_1D5760
                c.call(0x1D5430u, 0x1D1994u, {I(self), I(2)}); // func_001D5430
                c.call(0x1D5848u, 0x1D19A0u, {I(self), I(0)}); // SetBlendField4BC_1D5848
                c.call(0x1D5360u, 0x1D19ACu, {I(self), I(2)}); // func_001D5360
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 3);
            }
            c.call(0x2CB8A0u, 0x1D19D8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((h & INT64_C(536870912)) != INT64_C(0))
        {
            if (c.s32((self + 0x1814u)) > 0)
            {
                c.call(0x1FA750u, 0x1D1A0Cu, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                v = (sub(c.s32((self + 0x1814u)), 100));
                c.put32((self + 0x1814u), v);
                c.call(0x1D5760u, 0x1D1A24u, {I(self), I(v)}); // CustomIDWork_SetNumber_1D5760
                if (c.s32((self + 0x1814u)) == 0)
                {
                    c.call(0x1D5500u, 0x1D1A3Cu, {I(self), I(2)}); // func_001D5500
                }
            }
            else
            {
                c.call(0x1D5430u, 0x1D1A50u, {I(self), I(1)}); // func_001D5430
                c.call(0x1D5848u, 0x1D1A5Cu, {I(self), I(0)}); // SetBlendField4BC_1D5848
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 4);
            }
            c.call(0x2CB8A0u, 0x1D1A8Cu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d1aa8.c

// BlackJack_UpdateDealMenu
template <class Env>
bool f1D1AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t f{};
    int64_t h{};
    int32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D5500u, 0x1D1AE0u, {I(self), I(0)}); // func_001D5500
        c.call(0x1D58F0u, 0x1D1AECu, {I(self), I(1)}); // SetBlendField6AC_1D58F0
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(2392537369149440)) != INT64_C(0))
        {
            if (c.s32((self + 0x1814u)) < c.s32((self + 0x1810u)))
            {
                c.call(0x1D5500u, 0x1D1B3Cu, {I(self), I(1)}); // func_001D5500
                c.call(0x1D58F0u, 0x1D1B48u, {I(self), I(0)}); // SetBlendField6AC_1D58F0
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 1);
            }
            c.call(0x2CB8A0u, 0x1D1C70u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((f & INT64_C(1196268785238016)) != INT64_C(0))
        {
            if (c.s32((self + 0x1814u)) < c.s32((self + 0x1810u)))
            {
                c.call(0x1D5500u, 0x1D1BA0u, {I(self), I(1)}); // func_001D5500
                c.call(0x1D58F0u, 0x1D1BACu, {I(self), I(0)}); // SetBlendField6AC_1D58F0
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 2);
            }
            c.call(0x2CB8A0u, 0x1D1C70u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            c.call(0x1D5500u, 0x1D1BF0u, {I(self), I(1)}); // func_001D5500
            c.call(0x1D58F0u, 0x1D1BFCu, {I(self), I(0)}); // SetBlendField6AC_1D58F0
            c.call(0x2CB8A0u, 0x1D1C20u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 4);
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 5);
            c.call(0x2CB8A0u, 0x1D1C70u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((h & INT64_C(536870912)) != INT64_C(0))
        {
            if (c.s32((self + 0x1814u)) > 0)
            {
                c.call(0x1FA750u, 0x1D1CA4u, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                v = (sub(c.s32((self + 0x1814u)), 100));
                c.put32((self + 0x1814u), v);
                c.call(0x1D5760u, 0x1D1CBCu, {I(self), I(v)}); // CustomIDWork_SetNumber_1D5760
                c.call(0x1D5360u, 0x1D1CC8u, {I(self), I(1)}); // func_001D5360
                c.call(0x1D5430u, 0x1D1CD4u, {I(self), I(1)}); // func_001D5430
                if (c.s32((self + 0x1814u)) == 0)
                {
                    c.call(0x1D58F0u, 0x1D1CECu, {I(self), I(0)}); // SetBlendField6AC_1D58F0
                    c.call(0x1D5500u, 0x1D1CF8u, {I(self), I(2)}); // func_001D5500
                    c.put32((self + 0x1808u), 0);
                    c.put32((self + 0x1804u), 1);
                }
            }
            c.call(0x2CB8A0u, 0x1D1D28u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d1d38.c

// BlackJack_UpdateBetState
template <class Env>
bool f1D1D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t f{};
    int64_t h{};
    int32_t v{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D55D0u, 0x1D1D70u, {I(self), I(1)}); // SetFlagEntries21And22_1D55D0
        c.call(0x1D5998u, 0x1D1D7Cu, {I(self), I(1)}); // SetBlendField105C_1D5998
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            c.call(0x1D55D0u, 0x1D1DB8u, {I(self), I(0)}); // SetFlagEntries21And22_1D55D0
            c.call(0x1D58F0u, 0x1D1DC4u, {I(self), I(0)}); // SetBlendField6AC_1D58F0
            c.call(0x2CB8A0u, 0x1D1DE8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            if (c.s32((self + 0x1814u)) != 0)
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 3);
            }
            else
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 1);
            }
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            c.call(0x1FA750u, 0x1D1E28u, {I(0x569B70u), I(c.s32((self + 0x1814u))), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x1814u), 0);
            c.call(0x1D5760u, 0x1D1E38u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 20);
            c.call(0x2CB8A0u, 0x1D1E68u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((h & INT64_C(536870912)) != INT64_C(0))
        {
            if (c.s32((self + 0x1814u)) > 0)
            {
                c.call(0x1FA750u, 0x1D1E9Cu, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                v = (sub(c.s32((self + 0x1814u)), 100));
                c.put32((self + 0x1814u), v);
                c.call(0x1D5760u, 0x1D1EB4u, {I(self), I(v)}); // CustomIDWork_SetNumber_1D5760
                c.call(0x1D5360u, 0x1D1EC0u, {I(self), I(1)}); // func_001D5360
                c.call(0x1D5430u, 0x1D1ECCu, {I(self), I(1)}); // func_001D5430
                if (c.s32((self + 0x1814u)) == 0)
                {
                    c.call(0x1D5500u, 0x1D1EE4u, {I(self), I(2)}); // func_001D5500
                }
            }
            else
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 20);
            }
            c.call(0x2CB8A0u, 0x1D1F1Cu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d1f30.c

// BlackJack_UpdateOpeningDeal
template <class Env>
bool f1D1F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t pos{};
    uint32_t slot{};
    int32_t i_2{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t obj{};
    uint32_t pos_2{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t2{};
    uint32_t pos_3{};
    uint32_t slot_2{};
    int32_t i_4{};
    uint32_t v_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t obj_2{};
    uint32_t pos_4{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t3{};
    uint32_t pos_5{};
    float x_3{};
    uint32_t slot_3{};
    int32_t i_6{};
    uint32_t v_3{};
    float x_4{};
    float y_3{};
    float z_3{};
    uint32_t obj_3{};
    uint32_t pos_6{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t4{};
    uint32_t pos_7{};
    float x_5{};
    uint32_t slot_4{};
    int32_t i_8{};
    uint32_t v_4{};
    float x_6{};
    float y_4{};
    float z_4{};
    uint32_t obj_4{};
    uint32_t pos_8{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t pos_9{};
    uint32_t slot_5{};
    uint32_t v_5{};
    float x_7{};
    float y_5{};
    float z_5{};
    uint32_t t7{};
    uint32_t pos_10{};
    uint32_t slot_6{};
    uint32_t v_6{};
    float x_8{};
    float y_6{};
    float z_6{};
    uint32_t t8{};
    uint32_t pos_11{};
    uint32_t slot_7{};
    uint32_t v_7{};
    float x_9{};
    float y_7{};
    float z_7{};
    uint32_t t9{};
    uint32_t pos_12{};
    uint32_t slot_8{};
    uint32_t v_8{};
    float x_10{};
    float y_8{};
    float z_8{};
    int32_t t10{};
    uint32_t self_2{};
    int32_t state{};
    uint32_t self_3{};
    int32_t state_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x1822u))) != 52)
                {
                    c.call(0x1D45A0u, 0x1D1FE4u, {I(self), I(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u)), I16(static_cast<uint16_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x1822u))))}); // func_001D45A0
                    c.call(0x1D0C98u, 0x1D1FF0u, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u))), I(0)}); // func_001D0C98
                    t1 = c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u)));
                    c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
                    pos = sp;
                    slot = (0x5680F0u + static_cast<uint32_t>(i) * 16u);
                    i_2 = i;
                    {
                        v = pos;
                        x = 1.0f;
                        y = c.f32((slot + 0x4u));
                        z = (fadd(c.f32((slot + 0x8u)), (fmul(toFloat(i_2), 0.001f))));
                        {
                            c.putF(v, x);
                            c.putF((v + 0x4u), y);
                            c.putF((v + 0x8u), z);
                            c.putF((v + 0xCu), 1.0f);
                        }
                    }
                    obj = c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u)));
                    pos_2 = sp;
                    {
                        c.callAt(c.u32((c.u32((obj + 0x214u)) + 0x74u)), 0x1D2050u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x70u)))))), I(pos_2)});
                    }
                }
            }
            i = add(i, 1);
        }
        i_3 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i_3) * 2u) + 0x1822u))) == 52)
                {
                    c.call(0x1D45A0u, 0x1D20B4u, {I(self), I(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17D4u)), I16(0xFFFFu)}); // func_001D45A0
                    c.call(0x1D0C98u, 0x1D20C0u, {I(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17D4u))), I(0)}); // func_001D0C98
                    t2 = c.u32(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17D4u)));
                    c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) | 2u);
                    pos_3 = sp;
                    slot_2 = (0x5680F0u + static_cast<uint32_t>(i_3) * 16u);
                    i_4 = i_3;
                    {
                        v_2 = pos_3;
                        x_2 = 1.0f;
                        y_2 = c.f32((slot_2 + 0x4u));
                        z_2 = (fadd(c.f32((slot_2 + 0x8u)), (fmul(toFloat(i_4), 0.001f))));
                        {
                            c.putF(v_2, x_2);
                            c.putF((v_2 + 0x4u), y_2);
                            c.putF((v_2 + 0x8u), z_2);
                            c.putF((v_2 + 0xCu), 1.0f);
                        }
                    }
                    obj_2 = c.u32(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17D4u)));
                    pos_4 = sp;
                    {
                        c.callAt(c.u32((c.u32((obj_2 + 0x214u)) + 0x74u)), 0x1D2120u, {I((obj_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_2 + 0x214u)) + 0x70u)))))), I(pos_4)});
                    }
                }
            }
            i_3 = add(i_3, 1);
        }
        i_5 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_5 < 5)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i_5) * 2u) + 0x182Cu))) != 52)
                {
                    c.call(0x1D45A0u, 0x1D218Cu, {I(self), I(((self + static_cast<uint32_t>(i_5) * 4u) + 0x17E8u)), I16(static_cast<uint16_t>(c.s16(((self + static_cast<uint32_t>(i_5) * 2u) + 0x182Cu))))}); // func_001D45A0
                    if (i_5 == 0)
                    {
                        c.call(0x1D0C98u, 0x1D21A0u, {I(c.u32(((self + static_cast<uint32_t>(i_5) * 4u) + 0x17E8u))), I(0)}); // func_001D0C98
                    }
                    else
                    {
                        c.call(0x1D0D90u, 0x1D21B4u, {I(static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(i_5) * 4u) + 0x17E8u)))), I(0)}); // func_001D0D90
                    }
                    t3 = c.u32(c.u32(((self + static_cast<uint32_t>(i_5) * 4u) + 0x17E8u)));
                    c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) | 2u);
                    pos_5 = sp;
                    x_3 = 1.0f;
                    slot_3 = (0x568080u + static_cast<uint32_t>(i_5) * 16u);
                    i_6 = i_5;
                    {
                        v_3 = pos_5;
                        x_4 = x_3;
                        y_3 = c.f32((slot_3 + 0x4u));
                        z_3 = (fadd(c.f32((slot_3 + 0x8u)), (fmul(toFloat(i_6), 0.001f))));
                        {
                            c.putF(v_3, x_4);
                            c.putF((v_3 + 0x4u), y_3);
                            c.putF((v_3 + 0x8u), z_3);
                            c.putF((v_3 + 0xCu), 1.0f);
                        }
                    }
                    obj_3 = c.u32(c.u32(((self + static_cast<uint32_t>(i_5) * 4u) + 0x17E8u)));
                    pos_6 = sp;
                    {
                        c.callAt(c.u32((c.u32((obj_3 + 0x214u)) + 0x74u)), 0x1D221Cu, {I((obj_3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_3 + 0x214u)) + 0x70u)))))), I(pos_6)});
                    }
                }
            }
            i_5 = add(i_5, 1);
        }
        i_7 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i_7 < 5)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i_7) * 2u) + 0x182Cu))) == 52)
                {
                    c.call(0x1D45A0u, 0x1D228Cu, {I(self), I(((self + static_cast<uint32_t>(i_7) * 4u) + 0x17E8u)), I16(0xFFFFu)}); // func_001D45A0
                    if (i_7 == 0)
                    {
                        c.call(0x1D0C98u, 0x1D22A0u, {I(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x17E8u))), I(0)}); // func_001D0C98
                    }
                    else
                    {
                        c.call(0x1D0D90u, 0x1D22B4u, {I(static_cast<int32_t>(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x17E8u)))), I(0)}); // func_001D0D90
                    }
                    t4 = c.u32(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x17E8u)));
                    c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) | 2u);
                    pos_7 = sp;
                    x_5 = 1.0f;
                    slot_4 = (0x568080u + static_cast<uint32_t>(i_7) * 16u);
                    i_8 = i_7;
                    {
                        v_4 = pos_7;
                        x_6 = x_5;
                        y_4 = c.f32((slot_4 + 0x4u));
                        z_4 = (fadd(c.f32((slot_4 + 0x8u)), (fmul(toFloat(i_8), 0.001f))));
                        {
                            c.putF(v_4, x_6);
                            c.putF((v_4 + 0x4u), y_4);
                            c.putF((v_4 + 0x8u), z_4);
                            c.putF((v_4 + 0xCu), 1.0f);
                        }
                    }
                    obj_4 = c.u32(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x17E8u)));
                    pos_8 = sp;
                    {
                        c.callAt(c.u32((c.u32((obj_4 + 0x214u)) + 0x74u)), 0x1D231Cu, {I((obj_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_4 + 0x214u)) + 0x70u)))))), I(pos_8)});
                    }
                }
            }
            i_7 = add(i_7, 1);
        }
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) != 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            break;
        }
        c.call(0x1D5C38u, 0x1D2358u, {I(self), I16(3u)}); // func_001D5C38
        c.call(0x1D5D20u, 0x1D2364u, {I(self), I16(3u)}); // func_001D5D20
        c.call(0x1D5E08u, 0x1D2370u, {I(self), I16(3u)}); // IdPanel_setSlideState
        c.call(0x1D5F50u, 0x1D237Cu, {I(self), I(3)}); // PanelWork_setMode
        c.call(0x1D6030u, 0x1D2388u, {I(self), I16(0u)}); // PanelHost_slideSidePanel
        c.call(0x1D60F8u, 0x1D2394u, {I(self), I16(0u)}); // BlackJack_slidePanel
        c.call(0x1D61C0u, 0x1D23A0u, {I(self), I(0)}); // func_001D61C0
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) != 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            break;
        }
        c.call(0x1D6030u, 0x1D23C0u, {I(self), I16(2u)}); // PanelHost_slideSidePanel
        c.call(0x1D60F8u, 0x1D23CCu, {I(self), I16(2u)}); // BlackJack_slidePanel
        c.call(0x1FA710u, 0x1D23D8u, {I(0x569B70u)}); // cCoreSave_getGold
        t5 = static_cast<int32_t>(c.v0());
        if (t5 >= c.s32((self + 0x1814u)))
        {
            c.put32((self + 0x1800u), c.s32((self + 0x1800u)) | 4);
            c.call(0x1D61C0u, 0x1D23FCu, {I(self), I(2)}); // func_001D61C0
        }
        else
        {
            c.put32((self + 0x1800u), c.s32((self + 0x1800u)) & (-5));
            c.call(0x1D61C0u, 0x1D241Cu, {I(self), I(4)}); // func_001D61C0
        }
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) != 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            break;
        }
        t6 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
        c.put32((t6 + 0x250u), c.u32((t6 + 0x250u)) & 0xFFFFFFFDu);
        c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 4:;
        pos_9 = sp;
        slot_5 = (0x5680F0u + c.u16((self + 0x17FCu)) * 16u);
        {
            v_5 = pos_9;
            x_7 = (fadd(c.f32(slot_5), 1.0f));
            y_5 = c.f32((slot_5 + 0x4u));
            z_5 = c.f32((slot_5 + 0x8u));
            {
                c.putF(v_5, x_7);
                c.putF((v_5 + 0x4u), y_5);
                c.putF((v_5 + 0x8u), z_5);
                c.putF((v_5 + 0xCu), 1.0f);
            }
        }
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul((fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f)), (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(c.u16((self + 0x17FCu)) + 1));
            t7 = c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)));
            c.put32((t7 + 0x250u), c.u32((t7 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5:;
        pos_10 = sp;
        slot_6 = (0x568080u + c.u16((self + 0x17FEu)) * 16u);
        {
            v_6 = pos_10;
            x_8 = (fadd(c.f32(slot_6), 1.0f));
            y_6 = c.f32((slot_6 + 0x4u));
            z_6 = c.f32((slot_6 + 0x8u));
            {
                c.putF(v_6, x_8);
                c.putF((v_6 + 0x4u), y_6);
                c.putF((v_6 + 0x8u), z_6);
                c.putF((v_6 + 0xCu), 1.0f);
            }
        }
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul((fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f)), (fsub(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FEu), static_cast<uint16_t>(c.u16((self + 0x17FEu)) + 1));
            t8 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t8 + 0x250u), c.u32((t8 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6:;
        pos_11 = sp;
        slot_7 = (0x5680F0u + c.u16((self + 0x17FCu)) * 16u);
        {
            v_7 = pos_11;
            x_9 = (fadd(c.f32(slot_7), 1.0f));
            y_7 = c.f32((slot_7 + 0x4u));
            z_7 = c.f32((slot_7 + 0x8u));
            {
                c.putF(v_7, x_9);
                c.putF((v_7 + 0x4u), y_7);
                c.putF((v_7 + 0x8u), z_7);
                c.putF((v_7 + 0xCu), 1.0f);
            }
        }
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul((fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f)), (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(c.u16((self + 0x17FCu)) + 1));
            t9 = c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)));
            c.put32((t9 + 0x250u), c.u32((t9 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 7:;
        pos_12 = sp;
        slot_8 = (0x568080u + c.u16((self + 0x17FEu)) * 16u);
        {
            v_8 = pos_12;
            x_10 = (fadd(c.f32(slot_8), 1.0f));
            y_8 = c.f32((slot_8 + 0x4u));
            z_8 = c.f32((slot_8 + 0x8u));
            {
                c.putF(v_8, x_10);
                c.putF((v_8 + 0x4u), y_8);
                c.putF((v_8 + 0x8u), z_8);
                c.putF((v_8 + 0xCu), 1.0f);
            }
        }
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul((fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f)), (fsub(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 20);
            c.put16((self + 0x17FEu), static_cast<uint16_t>(c.u16((self + 0x17FEu)) + 1));
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 8:;
        c.call(0x1D48B0u, 0x1D283Cu, {I(self)}); // func_001D48B0
        t10 = static_cast<int32_t>(c.v0());
        if (t10 != 0)
        {
            self_2 = self;
            state = 17;
            {
                c.put32((self_2 + 0x1808u), 0);
                c.put32((self_2 + 0x1804u), state);
            }
        }
        else
        {
            self_3 = self;
            state_2 = 6;
            {
                c.put32((self_3 + 0x1808u), 0);
                c.put32((self_3 + 0x1804u), state_2);
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d2888.c

// BlackJack_UpdateHitMenu
template <class Env>
bool f1D2888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t f{};
    int64_t q_{};
    int64_t h{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D5610u, 0x1D28C0u, {I(self), I(1)}); // SetFlagEntries7And8_1D5610
        c.call(0x1D5A40u, 0x1D28CCu, {I(self), I(1)}); // SetBlendField3C4_1D5A40
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(3588806154387456)) != INT64_C(0))
        {
            c.call(0x1D5610u, 0x1D290Cu, {I(self), I(0)}); // SetFlagEntries7And8_1D5610
            c.call(0x1D5A40u, 0x1D2918u, {I(self), I(0)}); // SetBlendField3C4_1D5A40
            c.call(0x2CB8A0u, 0x1D293Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 7);
            goto done;
        }
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            q_ = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x1800u))));
            if (((q_ >> 2) & INT64_C(1)) == INT64_C(1))
            {
                c.call(0x1D5610u, 0x1D297Cu, {I(self), I(0)}); // SetFlagEntries7And8_1D5610
                c.call(0x1D5A40u, 0x1D2988u, {I(self), I(0)}); // SetBlendField3C4_1D5A40
                c.call(0x2CB8A0u, 0x1D29ACu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 8);
            }
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            c.call(0x1D5A40u, 0x1D29CCu, {I(self), I(0)}); // SetBlendField3C4_1D5A40
            c.call(0x1D5690u, 0x1D29D8u, {I(self), I(2)}); // func_001D5690
            c.put32((self + 0x1800u), (c.s32((self + 0x1800u)) & (-5)));
            c.call(0x2CB8A0u, 0x1D2A0Cu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 9);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack_UpdateStandMenu
template <class Env>
bool f1D2A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    int64_t f{};
    int64_t q_{};
    int64_t h{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D5650u, 0x1D2A60u, {I(self), I(1)}); // SetFlagEntries5And6_1D5650
        c.call(0x1D5AE8u, 0x1D2A6Cu, {I(self), I(1)}); // SetBlendField2CC_1D5AE8
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(3588806154387456)) != INT64_C(0))
        {
            c.call(0x1D5650u, 0x1D2AACu, {I(self), I(0)}); // SetFlagEntries5And6_1D5650
            c.call(0x1D5AE8u, 0x1D2AB8u, {I(self), I(0)}); // SetBlendField2CC_1D5AE8
            c.call(0x2CB8A0u, 0x1D2ADCu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 6);
            goto done;
        }
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            q_ = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x1800u))));
            if (((q_ >> 2) & INT64_C(1)) == INT64_C(1))
            {
                c.call(0x1D5650u, 0x1D2B1Cu, {I(self), I(0)}); // SetFlagEntries5And6_1D5650
                c.call(0x1D5AE8u, 0x1D2B28u, {I(self), I(0)}); // SetBlendField2CC_1D5AE8
                c.call(0x2CB8A0u, 0x1D2B4Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 8);
            }
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            c.call(0x1D5AE8u, 0x1D2B6Cu, {I(self), I(0)}); // SetBlendField2CC_1D5AE8
            c.call(0x2CB8A0u, 0x1D2B90u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 10);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00148bd8.c

// BlackJack_UpdateDoubleDownMenu
template <class Env>
bool f1D2BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t g{};
    int64_t f{};
    int64_t h{};
    int32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (c.s32((s0 + 0x1808u)))
    {
        case 0:;
        c.call(0x1D5690u, 0x1D2BE8u, {I(s0), I(0)}); // func_001D5690
        c.call(0x1D5B90u, 0x1D2BF4u, {I(s0), I(1)}); // SetBlendField820_1D5B90
        c.put32((s0 + 0x1808u), add(c.s32((s0 + 0x1808u)), 1));
        case 1:;
        g = 0x7474A0u;
        f = c.s64((g + 0x1B0u));
        if ((f & INT64_C(897201538596864)) != INT64_C(0))
        {
            c.call(0x1D5690u, 0x1D2C30u, {I(s0), I(1)}); // func_001D5690
            c.call(0x1D5B90u, 0x1D2C3Cu, {I(s0), I(0)}); // SetBlendField820_1D5B90
            c.call(0x2CB8A0u, 0x1D2C60u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((s0 + 0x1808u), 0);
            c.put32((s0 + 0x1804u), 6);
            goto done;
        }
        h = c.s64((g + 0x1A0u));
        if ((h & INT64_C(268435456)) != INT64_C(0))
        {
            c.call(0x1FA870u, 0x1D2C88u, {I(0x569B70u), I(c.s32((s0 + 0x1814u)))}); // cCoreSave_subGold
            v = (mul(c.s32((s0 + 0x1814u)), 2));
            c.put32((s0 + 0x1814u), v);
            c.call(0x1D5760u, 0x1D2CA0u, {I(a0), I(v)}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1D5B90u, 0x1D2CACu, {I(s0), I(0)}); // SetBlendField820_1D5B90
            c.call(0x2CB8A0u, 0x1D2CD0u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((s0 + 0x1808u), 0);
            c.put32((s0 + 0x1804u), 11);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d2cf0.c

// BlackJack_UpdateDealDealer
template <class Env>
bool f1D2CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t pos{};
    float t{};
    int32_t over{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<uint32_t>(c.s32((self + 0x1808u))))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            t1 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2DB0u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        pos = (0x5680F0u + c.u16((self + 0x17FCu)) * 16u);
        t = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(sp, (fadd(c.f32(pos), 1.0f)));
        c.putF((sp + 0x4u), c.f32((pos + 0x4u)));
        c.putF((sp + 0x8u), c.f32((pos + 0x8u)));
        c.putF((sp + 0xCu), 1.0f);
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(t, (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((self + 0x17FCu))), 1)));
            c.call(0x1D4720u, 0x1D2E78u, {I(self)}); // func_001D4720
            t2 = static_cast<int32_t>(c.v0());
            over = static_cast<int32_t>(t2 >= 22);
            if (over != 0)
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 15);
            }
            else
            {
                c.call(0x1D4980u, 0x1D2E90u, {I(self)}); // func_001D4980
                t3 = static_cast<int32_t>(c.v0());
                if (t3 != 0)
                {
                    c.put32((self + 0x1808u), 0);
                    c.put32((self + 0x1804u), 18);
                }
                else
                {
                    c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
                }
            }
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        c.call(0x1D4720u, 0x1D2EB8u, {I(self)}); // func_001D4720
        t4 = static_cast<int32_t>(c.v0());
        if (t4 == 21)
        {
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 10);
            break;
        }
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 6);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d2ee0.c

// BlackJack_UpdateDealDealerHandB
template <class Env>
bool f1D2EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int64_t f{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t pos{};
    float t{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
            break;
        }
        c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        break;
        case 2:;
        c.call(0x1D0C98u, 0x1D2F4Cu, {I(c.u32((self + 0x17ECu))), I(1)}); // func_001D0C98
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 3:;
        f = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x17ECu)) + 0x4u))));
        if (((f >> 1) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 4:;
        c.call(0x1D47E8u, 0x1D2F84u, {I(self)}); // func_001D47E8
        t1 = static_cast<int32_t>(c.v0());
        if (t1 <= 16)
        {
            if (static_cast<int32_t>(c.u16((self + 0x17FEu))) < 5)
            {
                t2 = c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)));
                c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) & 0xFFFFFFFDu);
                c.call(0x1D0C98u, 0x1D2FE0u, {I(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))), I(0)}); // func_001D0C98
                c.call(0x2CBA48u, 0x1D3018u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                c.put32((self + 0x180Cu), 20);
                c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
                break;
            }
        }
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 13);
        break;
        case 5:;
        pos = (0x568080u + c.u16((self + 0x17FEu)) * 16u);
        t = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(sp, (fadd(c.f32(pos), 1.0f)));
        c.putF((sp + 0x4u), c.f32((pos + 0x4u)));
        c.putF((sp + 0x8u), c.f32((pos + 0x8u)));
        c.putF((sp + 0xCu), 1.0f);
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul(t, (fsub(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FEu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((self + 0x17FEu))), 1)));
            c.put32((self + 0x1808u), sub(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d2cf0.c

// BlackJack_UpdateDealPlayer
template <class Env>
bool f1D3110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t pos{};
    float t{};
    int32_t over{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<uint32_t>(c.s32((self + 0x1808u))))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            t1 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D31D0u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        pos = (0x5680F0u + c.u16((self + 0x17FCu)) * 16u);
        t = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(sp, (fadd(c.f32(pos), 1.0f)));
        c.putF((sp + 0x4u), c.f32((pos + 0x4u)));
        c.putF((sp + 0x8u), c.f32((pos + 0x8u)));
        c.putF((sp + 0xCu), 1.0f);
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(t, (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(sp))))), c.f32(sp))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(add(static_cast<int32_t>(c.u16((self + 0x17FCu))), 1)));
            c.call(0x1D4720u, 0x1D3298u, {I(self)}); // func_001D4720
            t2 = static_cast<int32_t>(c.v0());
            over = static_cast<int32_t>(t2 >= 22);
            if (over != 0)
            {
                c.put32((self + 0x1808u), 0);
                c.put32((self + 0x1804u), 15);
            }
            else
            {
                c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
            }
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 10);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001612c8.c

// BlackJack_UpdateRevealDealerHand
template <class Env>
bool f1D32D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s1{};
    int32_t i{};
    int32_t j{};
    int32_t n{};
    int32_t ok{};
    int64_t v{};
    uint32_t arr{};
    uint32_t arr2{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    s1 = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((s1 + 0x1808u)))
    {
        case 0u:;
        c.put32((s1 + 0x180Cu), 20);
        c.put32((s1 + 0x1808u), add(c.s32((s1 + 0x1808u)), 1));
        break;
        case 1u:;
        if (c.s32((s1 + 0x180Cu)) == 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < static_cast<int32_t>(c.u16((s1 + 0x17FEu))))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    arr = ((s1 + static_cast<uint32_t>(i) * 4u) + 0x17E8u);
                    c.call(0x1D0C98u, 0x1D336Cu, {I(c.u32(arr)), I(1)}); // func_001D0C98
                    c.call(0x2CBA48u, 0x1D3398u, {I(0x5FEE00u), I(2), I16(1), I(c.u32(c.u32(arr))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                }
                i = add(i, 1);
            }
            c.put32((s1 + 0x1808u), add(c.s32((s1 + 0x1808u)), 1));
        }
        else
        {
            c.put32((s1 + 0x180Cu), sub(c.s32((s1 + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        ok = 1;
        n = static_cast<int32_t>(c.u16((s1 + 0x17FEu)));
        j = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(j < n)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                v = static_cast<int64_t>(c.u32((c.u32(((s1 + static_cast<uint32_t>(j) * 4u) + 0x17E8u)) + 0x4u)));
                if (((v >> 1) & INT64_C(1)) == INT64_C(0))
                {
                    ok = 0;
                }
            }
            j = add(j, 1);
        }
        if (ok != 0)
        {
            c.put32((s1 + 0x1808u), add(c.s32((s1 + 0x1808u)), 1));
        }
        break;
        case 3u:;
        c.put32((s1 + 0x1808u), 0);
        c.put32((s1 + 0x1804u), 13);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d0fd8.c

// BlackJack_PickResult
template <class Env>
bool f1D3430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t player{};
    int32_t t1{};
    int32_t dealer{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1D4720u, 0x1D344Cu, {I(self)}); // func_001D4720
    t1 = static_cast<int32_t>(c.v0());
    player = t1;
    c.call(0x1D47E8u, 0x1D3458u, {I(self)}); // func_001D47E8
    t2 = static_cast<int32_t>(c.v0());
    dealer = t2;
    c.call(0x1D48B0u, 0x1D3464u, {I(self)}); // func_001D48B0
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        c.call(0x1D4918u, 0x1D3474u, {I(self)}); // func_001D4918
        t4 = static_cast<int32_t>(c.v0());
        if (t4 != 0)
        {
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 16);
            goto done;
        }
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 17);
        goto done;
    }
    c.call(0x1D49B0u, 0x1D348Cu, {I(self)}); // func_001D49B0
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 15);
        goto done;
    }
    if (player == 21)
    {
        c.call(0x1D4918u, 0x1D34A8u, {I(self)}); // func_001D4918
        t6 = static_cast<int32_t>(c.v0());
        if (t6 != 0)
        {
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 15);
            goto done;
        }
        if (dealer == player)
        {
            c.put32((self + 0x1808u), 0);
            c.put32((self + 0x1804u), 16);
            goto done;
        }
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 14);
        goto done;
    }
    if (player >= 21)
    {
        goto done;
    }
    if (dealer < player)
    {
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 14);
        goto done;
    }
    if (dealer >= 22)
    {
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 14);
        goto done;
    }
    if (player == dealer)
    {
        c.put32((self + 0x1808u), 0);
        c.put32((self + 0x1804u), 16);
        goto done;
    }
    c.put32((self + 0x1808u), 0);
    c.put32((self + 0x1804u), 15);
    goto done;
done:
    return c.leave();
}

// ---- src/cod/001d3508.c

// BlackJack_UpdateWin
template <class Env>
bool f1D3508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t v0{};
    int32_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        c.put32((self + 0x1818u), toInt((fmul(toFloat(c.s32((self + 0x1814u))), 2.0f))));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D3588u, {I(self), I(c.s32((self + 0x1818u)))}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1D6D20u, 0x1D3594u, {I(self), I(1)}); // func_001D6D20
            c.call(0x1D6D68u, 0x1D35A0u, {I(self), I(1)}); // SetLinkedObjField2B_1D6D68
            c.call(0x1D6A70u, 0x1D35ACu, {I(self), I(1)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D35E0u, {I(0x5FEE00u), I(41), I(0), I(0)}); // cSnd_BgmEventStart
            c.call(0x1D4720u, 0x1D35E8u, {I(self)}); // func_001D4720
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A50u, 0x1D35F4u, {I(self), I(t1)}); // func_001D6A50
            c.call(0x1D47E8u, 0x1D35FCu, {I(self)}); // func_001D47E8
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A30u, 0x1D3608u, {I(self), I(t2)}); // func_001D6A30
            c.call(0x1D49E0u, 0x1D3614u, {I(self), I(1)}); // func_001D49E0
            c.call(0x1D47E8u, 0x1D361Cu, {I(self)}); // func_001D47E8
            t3 = static_cast<int32_t>(c.v0());
            c.call(0x1D4AA8u, 0x1D3634u, {I(self), I((t3 >= 22 ? 2 : 1))}); // func_001D4AA8
            c.call(0x1D6310u, 0x1D3640u, {I(self), I(4)}); // func_001D6310
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 4:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1818u)), 10)));
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 5:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1818u), 0);
            c.call(0x1D5760u, 0x1D36F0u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1FA750u, 0x1D3710u, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            v0 = c.s32((self + 0x1818u));
            if (v0 != 0)
            {
                c.put32((self + 0x1818u), (sub(v0, 10)));
                c.call(0x1D5760u, 0x1D3738u, {I(self), I((sub(v0, 10)))}); // CustomIDWork_SetNumber_1D5760
            }
            c.call(0x1FA750u, 0x1D374Cu, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 6:;
        t = c.s32((self + 0x180Cu));
        if (t != 0)
        {
            t = (sub(t, 1));
            c.put32((self + 0x180Cu), t);
            if (t != 0)
            {
                break;
            }
        }
        c.call(0x1D49E0u, 0x1D3774u, {I(self), I(0)}); // func_001D49E0
        c.call(0x1D4AA8u, 0x1D3780u, {I(self), I(0)}); // func_001D4AA8
        c.call(0x1D6310u, 0x1D378Cu, {I(self), I(3)}); // func_001D6310
        c.put32((self + 0x180Cu), 30);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        break;
        case 7:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D37B4u, {I(self), I(2)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 8:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 9:;
        c.put32((self + 0x1804u), 19);
        c.put32((self + 0x1808u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d3808.c

// BlackJack_UpdateLose
template <class Env>
bool f1D3808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t c_{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D3868u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1D6A70u, 0x1D3874u, {I(self), I(1)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D38A8u, {I(0x5FEE00u), I(40), I(0), I(0)}); // cSnd_BgmEventStart
            c.call(0x1D4720u, 0x1D38B0u, {I(self)}); // func_001D4720
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A50u, 0x1D38BCu, {I(self), I(t1)}); // func_001D6A50
            c.call(0x1D4720u, 0x1D38C4u, {I(self)}); // func_001D4720
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1D49E0u, 0x1D38DCu, {I(self), I((t2 >= 22 ? 2 : 1))}); // func_001D49E0
            c.call(0x1D4720u, 0x1D38E4u, {I(self)}); // func_001D4720
            t3 = static_cast<int32_t>(c.v0());
            c_ = static_cast<int32_t>(t3 < 22);
            if ((c_ ^ 1) == 0)
            {
                c.call(0x1D47E8u, 0x1D38FCu, {I(self)}); // func_001D47E8
                t4 = static_cast<int32_t>(c.v0());
                c.call(0x1D6A30u, 0x1D3908u, {I(self), I(t4)}); // func_001D6A30
                c.call(0x1D49B0u, 0x1D3910u, {I(self)}); // func_001D49B0
                t5 = static_cast<int32_t>(c.v0());
                if (t5 != 0)
                {
                    c.call(0x1D4AA8u, 0x1D3920u, {I(self), I(4)}); // func_001D4AA8
                }
                else
                {
                    c.call(0x1D4918u, 0x1D3930u, {I(self)}); // func_001D4918
                    t6 = static_cast<int32_t>(c.v0());
                    if (t6 != 0)
                    {
                        c.call(0x1D4AA8u, 0x1D3940u, {I(self), I(3)}); // func_001D4AA8
                    }
                    else
                    {
                        c.call(0x1D4AA8u, 0x1D3950u, {I(self), I(1)}); // func_001D4AA8
                    }
                }
            }
            c.call(0x1D6460u, 0x1D395Cu, {I(self), I(4)}); // func_001D6460
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 4:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.call(0x1D49E0u, 0x1D39B8u, {I(self), I(0)}); // func_001D49E0
            c.call(0x1D4AA8u, 0x1D39C4u, {I(self), I(0)}); // func_001D4AA8
            c.call(0x1D6460u, 0x1D39D0u, {I(self), I(3)}); // func_001D6460
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 5:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D39F8u, {I(self), I(2)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 6:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 7:;
        c.put32((self + 0x1804u), 19);
        c.put32((self + 0x1808u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d3a48.c

// BlackJack_UpdatePush
template <class Env>
bool f1D3A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t v0{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6D20u, 0x1D3AA8u, {I(self), I(1)}); // func_001D6D20
            c.call(0x1D6D68u, 0x1D3AB4u, {I(self), I(1)}); // SetLinkedObjField2B_1D6D68
            c.call(0x1D6A70u, 0x1D3AC0u, {I(self), I(1)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D4720u, 0x1D3AE4u, {I(self)}); // func_001D4720
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A50u, 0x1D3AF0u, {I(self), I(t1)}); // func_001D6A50
            c.call(0x1D47E8u, 0x1D3AF8u, {I(self)}); // func_001D47E8
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A30u, 0x1D3B04u, {I(self), I(t2)}); // func_001D6A30
            c.call(0x1D49E0u, 0x1D3B10u, {I(self), I(1)}); // func_001D49E0
            c.call(0x1D4AA8u, 0x1D3B1Cu, {I(self), I(1)}); // func_001D4AA8
            c.call(0x1D65B0u, 0x1D3B28u, {I(self), I(4)}); // func_001D65B0
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 4:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1814u)), 10)));
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 5:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1814u), 0);
            c.call(0x1D5760u, 0x1D3BD8u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1FA750u, 0x1D3BF8u, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            v0 = c.s32((self + 0x1814u));
            if (v0 != 0)
            {
                c.put32((self + 0x1814u), (sub(v0, 10)));
                c.call(0x1D5760u, 0x1D3C20u, {I(self), I((sub(v0, 10)))}); // CustomIDWork_SetNumber_1D5760
            }
            c.call(0x1FA750u, 0x1D3C34u, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 6:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D49E0u, 0x1D3C54u, {I(self), I(0)}); // func_001D49E0
            c.call(0x1D4AA8u, 0x1D3C60u, {I(self), I(0)}); // func_001D4AA8
            c.call(0x1D65B0u, 0x1D3C6Cu, {I(self), I(3)}); // func_001D65B0
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 7:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D3C94u, {I(self), I(2)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 8:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 9:;
        c.put32((self + 0x1804u), 19);
        c.put32((self + 0x1808u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d3ce8.c

// BlackJack_UpdateBlackJackWin
template <class Env>
bool f1D3CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v0{};
    int32_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        c.put32((self + 0x1818u), toInt((fmul(toFloat(c.s32((self + 0x1814u))), 4.0f))));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D3D70u, {I(self), I(c.s32((self + 0x1818u)))}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1D6D20u, 0x1D3D7Cu, {I(self), I(1)}); // func_001D6D20
            c.call(0x1D6D68u, 0x1D3D88u, {I(self), I(1)}); // SetLinkedObjField2B_1D6D68
            c.call(0x1D6A70u, 0x1D3D94u, {I(self), I(1)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D3DC8u, {I(0x5FEE00u), I(41), I(0), I(0)}); // cSnd_BgmEventStart
            c.call(0x1D6700u, 0x1D3DD4u, {I(self), I(4)}); // func_001D6700
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 4:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1818u)), 10)));
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 5:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1818u), 0);
            c.call(0x1D5760u, 0x1D3E84u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1FA750u, 0x1D3EA4u, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            v0 = c.s32((self + 0x1818u));
            if (v0 != 0)
            {
                c.put32((self + 0x1818u), (sub(v0, 10)));
                c.call(0x1D5760u, 0x1D3ECCu, {I(self), I((sub(v0, 10)))}); // CustomIDWork_SetNumber_1D5760
            }
            c.call(0x1FA750u, 0x1D3EE0u, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 6:;
        t = c.s32((self + 0x180Cu));
        if (t != 0)
        {
            t = (sub(t, 1));
            c.put32((self + 0x180Cu), t);
            if (t != 0)
            {
                break;
            }
        }
        c.call(0x1D49E0u, 0x1D3F08u, {I(self), I(0)}); // func_001D49E0
        c.call(0x1D4AA8u, 0x1D3F14u, {I(self), I(0)}); // func_001D4AA8
        c.call(0x1D6700u, 0x1D3F20u, {I(self), I(3)}); // func_001D6700
        c.put32((self + 0x180Cu), 30);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        break;
        case 7:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D3F48u, {I(self), I(2)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 8:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 9:;
        c.put32((self + 0x1804u), 19);
        c.put32((self + 0x1808u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d3fa0.c

// BlackJack_UpdateFiveCardWin
template <class Env>
bool f1D3FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t v0{};
    int32_t t{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        c.put32((self + 0x1818u), toInt((fmul(toFloat(c.s32((self + 0x1814u))), 6.0f))));
        break;
        case 1:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D4028u, {I(self), I(c.s32((self + 0x1818u)))}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1D6D20u, 0x1D4034u, {I(self), I(1)}); // func_001D6D20
            c.call(0x1D6D68u, 0x1D4040u, {I(self), I(1)}); // SetLinkedObjField2B_1D6D68
            c.call(0x1D6A70u, 0x1D404Cu, {I(self), I(1)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D4080u, {I(0x5FEE00u), I(41), I(0), I(0)}); // cSnd_BgmEventStart
            c.call(0x1D6850u, 0x1D408Cu, {I(self), I(4)}); // func_001D6850
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 4:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1818u)), 10)));
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 5:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1818u), 0);
            c.call(0x1D5760u, 0x1D413Cu, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
            c.call(0x1FA750u, 0x1D415Cu, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            v0 = c.s32((self + 0x1818u));
            if (v0 != 0)
            {
                c.put32((self + 0x1818u), (sub(v0, 10)));
                c.call(0x1D5760u, 0x1D4184u, {I(self), I((sub(v0, 10)))}); // CustomIDWork_SetNumber_1D5760
            }
            c.call(0x1FA750u, 0x1D4198u, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 6:;
        t = c.s32((self + 0x180Cu));
        if (t != 0)
        {
            t = (sub(t, 1));
            c.put32((self + 0x180Cu), t);
            if (t != 0)
            {
                break;
            }
        }
        c.call(0x1D49E0u, 0x1D41C0u, {I(self), I(0)}); // func_001D49E0
        c.call(0x1D4AA8u, 0x1D41CCu, {I(self), I(0)}); // func_001D4AA8
        c.call(0x1D6850u, 0x1D41D8u, {I(self), I(3)}); // func_001D6850
        c.put32((self + 0x180Cu), 30);
        c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        break;
        case 7:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D4200u, {I(self), I(2)}); // IdGlow_setState
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 8:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), (add(c.s32((self + 0x1808u)), 1)));
        }
        else
        {
            c.put32((self + 0x180Cu), (sub(c.s32((self + 0x180Cu)), 1)));
        }
        break;
        case 9:;
        c.put32((self + 0x1804u), 19);
        c.put32((self + 0x1808u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d4258.c

// BlackJack_UpdateClearTable
template <class Env>
bool f1D4258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float r{};
    float k{};
    int32_t i{};
    float s{};
    uint32_t t{};
    uint32_t q_{};
    uint32_t card{};
    float s_2{};
    uint32_t t_2{};
    uint32_t q__2{};
    uint32_t card_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x1808u)))
    {
        case 0:;
        c.call(0x1D6D20u, 0x1D429Cu, {I(self), I(0)}); // func_001D6D20
        c.call(0x1D6D68u, 0x1D42A8u, {I(self), I(0)}); // SetLinkedObjField2B_1D6D68
        c.put32((self + 0x1814u), 0);
        c.call(0x1D5760u, 0x1D42B8u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
        c.put32((self + 0x180Cu), 20);
        c.call(0x2CBA48u, 0x1D42ECu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        case 1:;
        k = (-1.0f);
        r = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        i = 0;
        if (static_cast<int32_t>(c.u16((self + 0x17FCu))) != 0)
        {
            s = fneg(r);
            t = 0x5680F0u;
            q_ = (self + 0x17D4u);
            for (;;)
            {
                {
                    card = c.u32(q_);
                    i = add(i, 1);
                    q_ = q_ + 4u;
                    c.putF(c.u32((c.u32(card) + 0xF0u)), (fadd(s, c.f32(t))));
                    t = t + 16u;
                }
                if (!(i < static_cast<int32_t>(c.u16((self + 0x17FCu))))) break;
                c.loop();
            }
        }
        i = 0;
        if (static_cast<int32_t>(c.u16((self + 0x17FEu))) != 0)
        {
            s_2 = (fmul(r, k));
            t_2 = 0x568080u;
            q__2 = (self + 0x17E8u);
            for (;;)
            {
                {
                    card_2 = c.u32(q__2);
                    i = add(i, 1);
                    q__2 = q__2 + 4u;
                    c.putF(c.u32((c.u32(card_2) + 0xF0u)), (fadd(s_2, c.f32(t_2))));
                    t_2 = t_2 + 16u;
                }
                if (!(i < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
                c.loop();
            }
        }
        if (c.s32((self + 0x180Cu)) != 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            break;
        }
        c.call(0x1D6030u, 0x1D43D0u, {I(self), I16(3u)}); // PanelHost_slideSidePanel
        c.call(0x1D60F8u, 0x1D43DCu, {I(self), I16(3u)}); // BlackJack_slidePanel
        c.call(0x1D61C0u, 0x1D43E8u, {I(self), I(3)}); // func_001D61C0
        c.put32((self + 0x180Cu), 30);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 2:;
        if (c.s32((self + 0x180Cu)) != 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            break;
        }
        c.call(0x1D5C38u, 0x1D4410u, {I(self), I16(2u)}); // func_001D5C38
        c.call(0x1D5D20u, 0x1D441Cu, {I(self), I16(2u)}); // func_001D5D20
        c.call(0x1D5E08u, 0x1D4428u, {I(self), I16(2u)}); // IdPanel_setSlideState
        c.call(0x1D5F50u, 0x1D4434u, {I(self), I(2)}); // PanelWork_setMode
        c.put32((self + 0x180Cu), 30);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        break;
        case 3:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4:;
        c.put32((self + 0x1804u), 0);
        c.put32((self + 0x1808u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d0fd8.c

// BlackJack_StartSetup
template <class Env>
bool f1D4480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x1808u)) == 0)
    {
        c.call(0x143A90u, 0x1D44ACu, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // func_00143A90
        c.put32((self + 0x1800u), c.s32((self + 0x1800u)) | 1);
        c.put32((self + 0x1808u), add(c.s32((self + 0x1808u)), 1));
    }
done:
    return c.leave();
}

// ---- src/cod/casino/BlackJack.c

// BlackJack_SetBlackJackCamera
template <class Env>
bool f1D44D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t dst1{};
    uint32_t dst2{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1D4510u, {I(0x463050u), I(0)}); // cCamManager_setSubScrCamera
    c.put32((self + 0x181Cu), 0x463CE0u);
    dst1 = 0x463EF0u;
    if (a1 != dst1)
    {
        c.putF(dst1, c.f32(a1));
        c.putF((dst1 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((dst1 + 0x8u), c.f32((a1 + 0x8u)));
    }
    dst2 = (c.u32((self + 0x181Cu)) + 0x200u);
    if (dst2 != a2)
    {
        c.putF(dst2, c.f32(a2));
        c.putF((dst2 + 0x4u), c.f32((a2 + 0x4u)));
        c.putF((dst2 + 0x8u), c.f32((a2 + 0x8u)));
    }
done:
    return c.leave();
}

// BlackJack_ClearBlackJackCamera
template <class Env>
bool f1D4578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x138D40u, 0x1D4590u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
done:
    return c.leave();
}

// ---- src/cod/001d45a0.c

// func_001D45A0
template <class Env>
bool f1D45A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    uint16_t a2{};
    uint32_t p{};
    int32_t n{};
    int32_t i{};
    uint32_t elem{};
    uint32_t flag{};
    int64_t f{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint16_t>(c.arg(2));
    i = 0;
    n = 0;
    elem = (a0 + 0x1634u);
    flag = (a0 + 0x1638u);
    p = sp;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            f = static_cast<int64_t>(c.u32(flag));
            if ((f & INT64_C(1)) == INT64_C(0))
            {
            }
            else
            {
                c.put32(p, static_cast<int32_t>(elem));
                n = add(n, 1);
                p = p + 4u;
            }
            elem = elem + static_cast<uint32_t>(8);
            flag = flag + (static_cast<uint32_t>(2) * 4u);
        }
        i = add(i, 2);
        i = sub(i, 1);
    }
    if (n != 0)
    {
        if (static_cast<int32_t>(a2) == 0xFFFF)
        {
            c.call(0x31CFE0u, 0x1D4614u, {}); // irand
            t1 = static_cast<uint32_t>(c.v0());
            c.put32(a1, c.s32((sp + (remainder(t1, static_cast<uint32_t>(n))) * 4u)));
        }
        else
        {
            c.put32(a1, static_cast<int32_t>(((a0 + static_cast<uint32_t>((mul(static_cast<int32_t>(a2), 8)))) + 0x1634u)));
        }
        t2 = static_cast<uint32_t>((add(c.s32(a1), 4)));
        c.put32(t2, c.s32(t2) & (-2));
    }
done:
    return c.leave();
}

// ---- src/cod/001d4670.c

// func_001D4670
template <class Env>
bool f1D4670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t base{};
    uint32_t q_{};
    uint32_t e{};
    uint32_t a{};
    uint32_t b{};
    int32_t v{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    arg = static_cast<uint32_t>(c.arg(0));
    base = arg;
    i = 51;
    q_ = (base + 0x1638u);
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = 3;
            c.put32(q_, v);
            c.put32(c.u32((c.u32((q_ - 0x4u)) + 0xF0u)), 0);
            c.put32((c.u32((c.u32((q_ - 0x4u)) + 0xF0u)) + 0x4u), 0);
            c.put32((c.u32((c.u32((q_ - 0x4u)) + 0xF0u)) + 0x8u), 0);
            c.put32((c.u32((q_ - 0x4u)) + 0x104u), 0);
            e = c.u32((q_ - 0x4u));
            v = c.s32((e + 0x250u));
            c.put32((e + 0x250u), (v | 2));
            q_ = q_ + static_cast<uint32_t>(8);
        }
        i = sub(i, 1);
    }
    a = (base + 0x17D4u);
    b = (base + 0x17E8u);
    j = 4;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32((a + static_cast<uint32_t>(j) * 4u), 0);
        }
        j = sub(j, 1);
    }
    k = 4;
    once2 = 0u;
    for (;;)
    {
        if (!(k >= 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32((b + static_cast<uint32_t>(k) * 4u), 0);
        }
        k = sub(k, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001d4720.c

// func_001D4720
template <class Env>
bool f1D4720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t total{};
    uint16_t aces{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t rank{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    total = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((self + 0x17FCu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            rank = c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u))) + 0x604u));
            if (rank != 0)
            {
                if (((rank >= 1) && (rank <= 9)))
                {
                    total = add(total, (add(rank, 1)));
                }
                else
                {
                    total = add(total, 10);
                }
            }
        }
        i = add(i, 1);
    }
    aces = 0u;
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(j < static_cast<int32_t>(c.u16((self + 0x17FCu))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x17D4u))) + 0x604u)) == 0)
            {
                aces = static_cast<uint16_t>(aces + 1);
            }
        }
        j = add(j, 1);
    }
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(aces) != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            aces = static_cast<uint16_t>(aces - 1);
            if (static_cast<int32_t>(aces) == 0)
            {
                if ((add((add(total, 1)), 10)) <= 21)
                {
                    total = add(total, 11);
                }
                else
                {
                    total = add(total, 1);
                }
            }
            else
            {
                total = add(total, 1);
            }
        }
    }
    result = total;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d47e8.c

// func_001D47E8
template <class Env>
bool f1D47E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t total{};
    uint16_t aces{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    int32_t rank{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    total = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            rank = c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17E8u))) + 0x604u));
            if (rank != 0)
            {
                if (((rank >= 1) && (rank <= 9)))
                {
                    total = add(total, (add(rank, 1)));
                }
                else
                {
                    total = add(total, 10);
                }
            }
        }
        i = add(i, 1);
    }
    aces = 0u;
    j = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(j < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x17E8u))) + 0x604u)) == 0)
            {
                aces = static_cast<uint16_t>(aces + 1);
            }
        }
        j = add(j, 1);
    }
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(aces) != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            aces = static_cast<uint16_t>(aces - 1);
            if (static_cast<int32_t>(aces) == 0)
            {
                if ((add((add(total, 1)), 10)) <= 21)
                {
                    total = add(total, 11);
                }
                else
                {
                    total = add(total, 1);
                }
            }
            else
            {
                total = add(total, 1);
            }
        }
    }
    result = total;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae630.c

// func_001D48B0
template <class Env>
bool f1D48B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t a{};
    uint32_t b{};
    int32_t va{};
    int32_t vb{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((p + 0x17FCu))) != 2)
    {
        result = 0;
        goto done;
    }
    a = c.u32(c.u32((p + 0x17D4u)));
    b = c.u32(c.u32((p + 0x17D8u)));
    va = c.s32((a + 0x604u));
    vb = c.s32((b + 0x604u));
    if (va == 0)
    {
        if (static_cast<uint32_t>((sub(vb, 9))) < 4u)
        {
            goto L1_ret1;
        }
    }
    if (vb != 0)
    {
        goto L2_ret0;
    }
    if (static_cast<uint32_t>((sub(va, 9))) >= 4u)
    {
        goto L2_ret0;
    }
    L1_ret1:;
    result = 1;
    goto done;
    L2_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d4918.c

// func_001D4918
template <class Env>
bool f1D4918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t a{};
    uint32_t b{};
    int32_t va{};
    int32_t vb{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((p + 0x17FEu))) != 2)
    {
        result = 0;
        goto done;
    }
    a = c.u32(c.u32((p + 0x17E8u)));
    b = c.u32(c.u32((p + 0x17ECu)));
    va = c.s32((a + 0x604u));
    vb = c.s32((b + 0x604u));
    if (va == 0)
    {
        if (static_cast<uint32_t>((sub(vb, 9))) < 4u)
        {
            goto L1_ret1;
        }
    }
    if (vb != 0)
    {
        goto L2_ret0;
    }
    if (static_cast<uint32_t>((sub(va, 9))) >= 4u)
    {
        goto L2_ret0;
    }
    L1_ret1:;
    result = 1;
    goto done;
    L2_ret0:;
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d4980.c

// func_001D4980
template <class Env>
bool f1D4980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x17FCu))) != 5)
    {
        result = 0;
        goto done;
    }
    c.call(0x1D4720u, 0x1D49A0u, {I(self)}); // func_001D4720
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 < 22);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_001D49B0
template <class Env>
bool f1D49B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x17FEu))) != 5)
    {
        result = 0;
        goto done;
    }
    c.call(0x1D47E8u, 0x1D49D0u, {I(self)}); // func_001D47E8
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 < 22);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d49e0.c

// func_001D49E0
template <class Env>
bool f1D49E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint8_t n{};
    obj = static_cast<uint32_t>(c.arg(0));
    n = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D69A0u, 0x1D4A00u, {I(obj), I(0)}); // func_001D69A0
    c.call(0x1D6BC0u, 0x1D4A0Cu, {I(obj), I(0)}); // func_001D6BC0
    c.call(0x1D6BE0u, 0x1D4A18u, {I(obj), I(0)}); // func_001D6BE0
    c.call(0x1D6C28u, 0x1D4A24u, {I(obj), I(0)}); // func_001D6C28
    switch (static_cast<int32_t>(n))
    {
        case 1:;
        c.call(0x1D69A0u, 0x1D4A54u, {I(obj), I(1)}); // func_001D69A0
        break;
        case 2:;
        c.call(0x1D6BC0u, 0x1D4A68u, {I(obj), I(1)}); // func_001D6BC0
        break;
        case 3:;
        c.call(0x1D6BE0u, 0x1D4A7Cu, {I(obj), I(1)}); // func_001D6BE0
        break;
        case 4:;
        c.call(0x1D6C28u, 0x1D4A90u, {I(obj), I(1)}); // func_001D6C28
        break;
        case 0:;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d4aa8.c

// func_001D4AA8
template <class Env>
bool f1D4AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint8_t mode{};
    arg = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D69E8u, 0x1D4AC8u, {I(arg), I(0)}); // func_001D69E8
    c.call(0x1D6C70u, 0x1D4AD4u, {I(arg), I(0)}); // func_001D6C70
    c.call(0x1D6C90u, 0x1D4AE0u, {I(arg), I(0)}); // func_001D6C90
    c.call(0x1D6CD8u, 0x1D4AECu, {I(arg), I(0)}); // func_001D6CD8
    switch (static_cast<int32_t>(mode))
    {
        case 1:;
        c.call(0x1D69E8u, 0x1D4B1Cu, {I(arg), I(1)}); // func_001D69E8
        break;
        case 2:;
        c.call(0x1D6C70u, 0x1D4B30u, {I(arg), I(1)}); // func_001D6C70
        break;
        case 3:;
        c.call(0x1D6C90u, 0x1D4B44u, {I(arg), I(1)}); // func_001D6C90
        break;
        case 4:;
        c.call(0x1D6CD8u, 0x1D4B58u, {I(arg), I(1)}); // func_001D6CD8
        break;
        case 0:;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1D4B70
template <class Env>
bool f1D4B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d4b78.c

// func_001D4B78
template <class Env>
bool f1D4B78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t id{};
    uint32_t q_{};
    uint32_t r{};
    p = static_cast<uint32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (((id == 0xFFFF) && (p != 0x0u)))
    {
        c.putF(0x568050u, 0.0f);
        c.putF(0x568054u, 0.0f);
        c.putF(0x568058u, 0.0f);
        c.putF(0x56805Cu, 1.0f);
        q_ = 0x568080u;
        c.putF(q_, (-0.25f));
        c.putF((q_ + 0x4u), 0.12f);
        c.putF((q_ + 0x8u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        q_ = q_ + 16u;
        c.putF(q_, (-0.121999994f));
        c.putF((q_ + 0x4u), 0.12f);
        c.putF((q_ + 0x8u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        q_ = q_ + 16u;
        c.putF(q_, 0.006000012f);
        c.putF((q_ + 0x4u), 0.12f);
        c.putF((q_ + 0x8u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        q_ = q_ + 16u;
        c.putF(q_, 0.134f);
        c.putF((q_ + 0x4u), 0.12f);
        c.putF((q_ + 0x8u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        q_ = q_ + 16u;
        c.putF(q_, 0.26200002f);
        c.putF((q_ + 0x4u), 0.12f);
        c.putF((q_ + 0x8u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        q_ = q_ + 16u;
        c.putF(0x568060u, 0.08f);
        c.putF(0x568064u, 0.12f);
        c.putF(0x568068u, 0.0f);
        c.putF(0x56806Cu, 1.0f);
        c.putF(0x568070u, (-0.25f));
        c.putF(0x568074u, 0.12f);
        c.putF(0x568078u, 0.0f);
        c.putF(0x56807Cu, 1.0f);
        c.putF(q_, 0.39000005f);
        c.putF((q_ + 0x4u), 0.12f);
        c.putF((q_ + 0x8u), 0.0f);
        c.putF((q_ + 0xCu), 1.0f);
        c.putF(0x5680E0u, (-0.25f));
        c.putF(0x5680E4u, (-0.05f));
        c.putF(0x5680E8u, 0.0f);
        c.putF(0x5680ECu, 1.0f);
        r = 0x5680F0u;
        c.putF(r, (-0.25f));
        c.putF((r + 0x4u), (-0.05f));
        c.putF((r + 0x8u), 0.0f);
        c.putF((r + 0xCu), 1.0f);
        r = r + 16u;
        c.putF(r, (-0.121999994f));
        c.putF((r + 0x4u), (-0.05f));
        c.putF((r + 0x8u), 0.0f);
        c.putF((r + 0xCu), 1.0f);
        r = r + 16u;
        c.putF(r, 0.006000012f);
        c.putF((r + 0x4u), (-0.05f));
        c.putF((r + 0x8u), 0.0f);
        c.putF((r + 0xCu), 1.0f);
        r = r + 16u;
        c.putF(r, 0.134f);
        c.putF((r + 0x4u), (-0.05f));
        c.putF((r + 0x8u), 0.0f);
        c.putF((r + 0xCu), 1.0f);
        r = r + 16u;
        c.putF(r, 0.26200002f);
        c.putF((r + 0x4u), (-0.05f));
        c.putF((r + 0x8u), 0.0f);
        c.putF((r + 0xCu), 1.0f);
        r = r + 16u;
        c.putF(r, 0.39000005f);
        c.putF((r + 0x4u), (-0.05f));
        c.putF((r + 0x8u), 0.0f);
        c.putF((r + 0xCu), 1.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001D4D60
template <class Env>
bool f1D4D60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x1D4B78u, 0x1D4D74u, {I(1), I(0xFFFF)}); // func_001D4B78
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d4d80.c

// func_001D4D80
template <class Env>
bool f1D4D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1D4DB4u, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 44;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1D4DC4u, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d4df0.c

// func_001D4DF0
template <class Env>
bool f1D4DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t r{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ACFA8u, 0x1D4E30u, {I(c.u32(0x3C2388u)), I(sp), I(0x42B190u), I8((-1))}); // cIDManager_getLocalFileName
    c.call(0x200CB0u, 0x1D4E60u, {I(0x583F20u), I(sp), I((sp + 0x40u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.call(0x201160u, 0x1D4E74u, {I(0x583F20u), I(r)}); // cDvd_CheckWait
        c.call(0x2ACCF8u, 0x1D4EA0u, {I(c.u32(c.u32(0x3C2384u))), I(19), I(c.u32((sp + 0x40u)))}); // cIDManager_setIDData
        c.call(0x2A9EA0u, 0x1D4EB0u, {I((self + 0x10u)), I(19), I(0)}); // cIDBase_initialize
        c.call(0x2ABBE8u, 0x1D4EB8u, {I((self + 0x10u))}); // cIDBase_restartAnim
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 45)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t3 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
                c.call(0x2AA410u, 0x1D4EC4u, {I((self + 0x10u)), I(i)}); // cIDBase_getIDWork
                t2 = static_cast<uint32_t>(c.v0());
                c.call(0x2D5DA8u, 0x1D4ED4u, {I(t3), I(t2)}); // CustomIDWork_Initialize
            }
            i = add(i, 1);
        }
        c.call(0x2D6490u, 0x1D4EECu, {I((self + 0x60u)), I(0)}); // CustomIDWork_SetDisp
        c.call(0x1D5760u, 0x1D4EF8u, {I(self), I(0)}); // CustomIDWork_SetNumber_1D5760
        c.call(0x1D5780u, 0x1D4F04u, {I(self), I(0)}); // func_001D5780
        c.call(0x1D6A30u, 0x1D4F10u, {I(self), I(0)}); // func_001D6A30
        c.call(0x1D6A50u, 0x1D4F1Cu, {I(self), I(0)}); // func_001D6A50
        c.call(0x1D52A0u, 0x1D4F24u, {I(self)}); // BlackJackId_SetDefaultDisp
    }
done:
    return c.leave();
}

// ---- src/cod/001d4f48.c

// func_001D4F48
template <class Env>
bool f1D4F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1D4F58u, {I((self + 0x10u))}); // cIDBase_release
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x9Cu), 0x0u);
    c.put32((mgr + 0x98u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/casino/BlackJackId.c

// BlackJackId_Move
template <class Env>
bool f1D4F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x60u);
    i = 44;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1D4FA4u, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1D4FB8u, {I((p + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001346f8.c

// BlackJackId__Trans
template <class Env>
bool f1D4FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    uint32_t r{};
    uint32_t z{};
    int32_t i{};
    int32_t t1{};
    uint32_t d{};
    float x{};
    float y{};
    float z_2{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    float x_2{};
    float y_2{};
    float z_3{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t t2{};
    uint32_t d_5{};
    float x_3{};
    float y_3{};
    float z_4{};
    uint32_t d_6{};
    float x_4{};
    float y_4{};
    float z_5{};
    uint32_t d_7{};
    float x_5{};
    float y_5{};
    float z_6{};
    uint32_t d_8{};
    float x_6{};
    float y_6{};
    float z_7{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((sp + 0x10u), 1);
    z = (sp + 0x60u);
    i = 3;
    for (;;)
    {
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.putQuad((sp + 0xA0u), vf0);
    c.putQuad((sp + 0xB0u), vf0);
    d = (sp + 0xC0u);
    x = (-1.0f);
    y = (-1.0f);
    z_2 = 0.0f;
    {
        c.putF(d, x);
        c.putF((d + 0x4u), y);
        c.putF((d + 0x8u), z_2);
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = (sp + 0xA0u);
    s = (sp + 0xC0u);
    {
        c.putF(d_2, c.f32(s));
        c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
        c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
    }
    d_3 = (sp + 0xC0u);
    x_2 = 513.0f;
    y_2 = 448.0f;
    z_3 = 0.0f;
    {
        c.putF(d_3, x_2);
        c.putF((d_3 + 0x4u), y_2);
        c.putF((d_3 + 0x8u), z_3);
        c.putF((d_3 + 0xCu), 1.0f);
    }
    d_4 = (sp + 0xB0u);
    s_2 = (sp + 0xC0u);
    {
        c.putF(d_4, c.f32(s_2));
        c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
        c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
    }
    c.call(0x2ACDC8u, 0x1D50C8u, {I(c.u32(0x3C2388u)), I(19), I(1u)}); // cIDManager_getTexAddr
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    d_5 = (sp + 0x60u);
    x_3 = c.f32((sp + 0xA0u));
    y_3 = c.f32((sp + 0xA4u));
    z_4 = 0.0f;
    {
        c.putF(d_5, x_3);
        c.putF((d_5 + 0x4u), y_3);
        c.putF((d_5 + 0x8u), z_4);
        c.putF((d_5 + 0xCu), 1.0f);
    }
    d_6 = (sp + 0x70u);
    x_4 = c.f32((sp + 0xB0u));
    y_4 = c.f32((sp + 0xA4u));
    z_5 = 0.0f;
    {
        c.putF(d_6, x_4);
        c.putF((d_6 + 0x4u), y_4);
        c.putF((d_6 + 0x8u), z_5);
        c.putF((d_6 + 0xCu), 1.0f);
    }
    d_7 = (sp + 0x80u);
    x_5 = c.f32((sp + 0xA0u));
    y_5 = c.f32((sp + 0xB4u));
    z_6 = 0.0f;
    {
        c.putF(d_7, x_5);
        c.putF((d_7 + 0x4u), y_5);
        c.putF((d_7 + 0x8u), z_6);
        c.putF((d_7 + 0xCu), 1.0f);
    }
    d_8 = (sp + 0x90u);
    x_6 = c.f32((sp + 0xB0u));
    y_6 = c.f32((sp + 0xB4u));
    z_7 = 0.0f;
    {
        c.putF(d_8, x_6);
        c.putF((d_8 + 0x4u), y_6);
        c.putF((d_8 + 0x8u), z_7);
        c.putF((d_8 + 0xCu), 1.0f);
    }
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.875f);
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x1D5174u, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x10u)), I(0)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    r = t3;
    if (r != 0x0u)
    {
        c.put64((r + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1D5194u, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/0014a2b0.c

// SetFlagOnEntries7C_1D51B8
template <class Env>
bool f1D51B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t base{};
    int32_t idx{};
    int32_t flag{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    base = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    flag = static_cast<int32_t>(c.arg(2));
    if (flag != 0)
    {
        if (idx == 45)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 45)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1D51F8u, {I(((base + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (idx != 0)
            {
                c.call(0x2D6490u, 0x1D522Cu, {I((base + static_cast<uint32_t>((add((mul(idx, 124)), 96))))), I(1)}); // CustomIDWork_SetDisp
            }
        }
    }
    else
    {
        if (idx == 45)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 45)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1D5258u, {I(((base + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (idx != 0)
            {
                c.call(0x2D6490u, 0x1D528Cu, {I((base + static_cast<uint32_t>((add((mul(idx, 124)), 96))))), I(0)}); // CustomIDWork_SetDisp
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/casino/BlackJackId.c

// BlackJackId_SetDefaultDisp
template <class Env>
bool f1D52A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1D51B8u, 0x1D52BCu, {I(a0), I(45), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D52CCu, {I(a0), I(1), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D52DCu, {I(a0), I(2), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D52ECu, {I(a0), I(3), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D52FCu, {I(a0), I(4), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D530Cu, {I(a0), I(10), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D531Cu, {I(a0), I(12), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D532Cu, {I(a0), I(15), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D533Cu, {I(a0), I(34), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D534Cu, {I(a0), I(25), I(1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_001D5360
template <class Env>
bool f1D5360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D53C8u, {I(a0), I(11), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D53D8u, {I(a0), I(12), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D53E8u, {I(a0), I(35), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D53C8u, {I(a0), I(11), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D53D8u, {I(a0), I(12), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D53E8u, {I(a0), I(35), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D53FCu, {I(a0), I(11), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D540Cu, {I(a0), I(12), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D541Cu, {I(a0), I(35), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// func_001D5430
template <class Env>
bool f1D5430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D5498u, {I(a0), I(9), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D54A8u, {I(a0), I(10), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D54B8u, {I(a0), I(36), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D5498u, {I(a0), I(9), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D54A8u, {I(a0), I(10), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D54B8u, {I(a0), I(36), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D54CCu, {I(a0), I(9), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D54DCu, {I(a0), I(10), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D54ECu, {I(a0), I(36), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// func_001D5500
template <class Env>
bool f1D5500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D5568u, {I(a0), I(13), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5578u, {I(a0), I(14), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5588u, {I(a0), I(15), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D5568u, {I(a0), I(13), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5578u, {I(a0), I(14), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5588u, {I(a0), I(15), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D559Cu, {I(a0), I(13), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D55ACu, {I(a0), I(14), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D55BCu, {I(a0), I(15), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001398d0.c

// SetFlagEntries21And22_1D55D0
template <class Env>
bool f1D55D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D55ECu, {I(a0), I(33), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D55FCu, {I(a0), I(34), I(1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// SetFlagEntries7And8_1D5610
template <class Env>
bool f1D5610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D562Cu, {I(a0), I(7), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D563Cu, {I(a0), I(8), I(1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// SetFlagEntries5And6_1D5650
template <class Env>
bool f1D5650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D566Cu, {I(a0), I(5), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D567Cu, {I(a0), I(6), I(1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_001D5690
template <class Env>
bool f1D5690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D56F8u, {I(a0), I(16), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5708u, {I(a0), I(17), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5718u, {I(a0), I(18), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D56F8u, {I(a0), I(16), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5708u, {I(a0), I(17), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5718u, {I(a0), I(18), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D572Cu, {I(a0), I(16), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D573Cu, {I(a0), I(17), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D574Cu, {I(a0), I(18), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00134880.c

// CustomIDWork_SetNumber_1D5760
template <class Env>
bool f1D5760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1D5770u, {I((self + 0x158u)), I(number)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001D5780
template <class Env>
bool f1D5780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1D5790u, {I((a0 + 0x250u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001c2c00.c

// SetBlendField5B4_1D57A0
template <class Env>
bool f1D57A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x5B4u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D5828u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5838u, {I((a0 + 0x5B4u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField4BC_1D5848
template <class Env>
bool f1D5848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x4BCu);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D58D0u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D58E0u, {I((a0 + 0x4BCu))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField6AC_1D58F0
template <class Env>
bool f1D58F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x6ACu);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D5978u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5988u, {I((a0 + 0x6ACu))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField105C_1D5998
template <class Env>
bool f1D5998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x105Cu);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D5A20u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5A30u, {I((a0 + 0x105Cu))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField3C4_1D5A40
template <class Env>
bool f1D5A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x3C4u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D5AC8u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5AD8u, {I((a0 + 0x3C4u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField2CC_1D5AE8
template <class Env>
bool f1D5AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x2CCu);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D5B70u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5B80u, {I((a0 + 0x2CCu))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField820_1D5B90
template <class Env>
bool f1D5B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x820u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1D5C18u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5C28u, {I((a0 + 0x820u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// ---- src/cod/001d5c38.c

// func_001D5C38
template <class Env>
bool f1D5C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint16_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1D5C7Cu, {I((p + 0x5B4u)), I((-320))}); // CustomIDWork_SetOffsetPosX
    c.call(0x1D51B8u, 0x1D5C8Cu, {I(p), I(11), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5CE8u, {I(p), I(12), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5CF8u, {I(p), I(35), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1D5CA8u, {I((p + 0x5B4u)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1D51B8u, 0x1D5CD4u, {I(p), I(11), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5CE8u, {I(p), I(12), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5CF8u, {I(p), I(35), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1D5CC4u, {I((p + 0x5B4u)), I((-320)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1D51B8u, 0x1D5CD4u, {I(p), I(11), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5CE8u, {I(p), I(12), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5CF8u, {I(p), I(35), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1D5D10u, {I((p + 0x5B4u)), I(0), I((-320)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
done:
    return c.leave();
}

// func_001D5D20
template <class Env>
bool f1D5D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint16_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1D5D64u, {I((p + 0x4BCu)), I((-320))}); // CustomIDWork_SetOffsetPosX
    c.call(0x1D51B8u, 0x1D5D74u, {I(p), I(9), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5DD0u, {I(p), I(10), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5DE0u, {I(p), I(36), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1D5D90u, {I((p + 0x4BCu)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1D51B8u, 0x1D5DBCu, {I(p), I(9), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5DD0u, {I(p), I(10), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5DE0u, {I(p), I(36), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1D5DACu, {I((p + 0x4BCu)), I((-320)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1D51B8u, 0x1D5DBCu, {I(p), I(9), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5DD0u, {I(p), I(10), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5DE0u, {I(p), I(36), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1D5DF8u, {I((p + 0x4BCu)), I(0), I((-320)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
done:
    return c.leave();
}

// ---- src/cod/001bd780.c

// IdPanel_setSlideState
template <class Env>
bool f1D5E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint16_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1D5E4Cu, {I((p + 0x6ACu)), I((-320))}); // CustomIDWork_SetOffsetPosX
    c.call(0x1D51B8u, 0x1D5E5Cu, {I(p), I(13), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5E9Cu, {I(p), I(14), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5EACu, {I(p), I(15), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1D5E78u, {I((p + 0x6ACu)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1D51B8u, 0x1D5E88u, {I(p), I(13), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5E9Cu, {I(p), I(14), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5EACu, {I(p), I(15), I(0)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1D5EC8u, {I((p + 0x6ACu)), I((-320)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1D51B8u, 0x1D5ED8u, {I(p), I(13), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5EE8u, {I(p), I(14), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5EF8u, {I(p), I(15), I(1)}); // SetFlagOnEntries7C_1D51B8
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1D5F10u, {I((p + 0x6ACu)), I(0), I((-320)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1D51B8u, 0x1D5F20u, {I(p), I(13), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5F30u, {I(p), I(14), I(1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D5F40u, {I(p), I(15), I(1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/001d5f50.c

// PanelWork_setMode
template <class Env>
bool f1D5F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    switch ((mode & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66F8u, 0x1D5F94u, {I((self + 0x105Cu)), I(70)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1D51B8u, 0x1D5FA4u, {I(self), I(33), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D5FB4u, {I(self), I(34), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1D5FC8u, {I((self + 0x105Cu)), I(0)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1D51B8u, 0x1D5FF4u, {I(self), I(33), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D6004u, {I(self), I(34), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1D5FE4u, {I((self + 0x105Cu)), I(70), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1D51B8u, 0x1D5FF4u, {I(self), I(33), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D6004u, {I(self), I(34), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1D601Cu, {I((self + 0x105Cu)), I(0), I(70), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001a7940.c

// PanelHost_slideSidePanel
template <class Env>
bool f1D6030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t mode{};
    int32_t m{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_slideIn;
    }
    if (m < 2)
    {
        goto L2_hidden;
    }
    if (m == 2)
    {
        goto L3_scrollOut;
    }
    if (m == 3)
    {
        goto L4_scrollIn;
    }
    L2_hidden:;
    c.call(0x2D66D0u, 0x1D6078u, {I((self + 0x3C4u)), I((-320))}); // CustomIDWork_SetOffsetPosX
    goto L5_done;
    L1_slideIn:;
    c.call(0x2D66D0u, 0x1D608Cu, {I((self + 0x3C4u)), I(0)}); // CustomIDWork_SetOffsetPosX
    goto L5_done;
    L3_scrollOut:;
    c.call(0x2D6768u, 0x1D60A8u, {I((self + 0x3C4u)), I((-320)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    goto L5_done;
    L4_scrollIn:;
    c.call(0x2D6768u, 0x1D60C0u, {I((self + 0x3C4u)), I(0), I((-320)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    L5_done:;
    c.call(0x1D51B8u, 0x1D60D0u, {I(self), I(7), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D60E0u, {I(self), I(8), I(static_cast<int32_t>(m != 0))}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/0012bb38.c

// BlackJack_slidePanel
template <class Env>
bool f1D60F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t mode{};
    int32_t m{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint16_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_slideIn;
    }
    if (m < 2)
    {
        goto L2_hidden;
    }
    if (m == 2)
    {
        goto L3_scrollOut;
    }
    if (m == 3)
    {
        goto L4_scrollIn;
    }
    L2_hidden:;
    c.call(0x2D66D0u, 0x1D6140u, {I((self + 0x2CCu)), I((-320))}); // CustomIDWork_SetOffsetPosX
    goto L5_done;
    L1_slideIn:;
    c.call(0x2D66D0u, 0x1D6154u, {I((self + 0x2CCu)), I(0)}); // CustomIDWork_SetOffsetPosX
    goto L5_done;
    L3_scrollOut:;
    c.call(0x2D6768u, 0x1D6170u, {I((self + 0x2CCu)), I((-320)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    goto L5_done;
    L4_scrollIn:;
    c.call(0x2D6768u, 0x1D6188u, {I((self + 0x2CCu)), I(0), I((-320)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    L5_done:;
    c.call(0x1D51B8u, 0x1D6198u, {I(self), I(5), I(0)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D61A8u, {I(self), I(6), I(static_cast<int32_t>(m != 0))}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/001d61c0.c

// func_001D61C0
template <class Env>
bool f1D61C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s0 = a0;
    switch ((a1 & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66F8u, 0x1D6204u, {I((s0 + 0x820u)), I(70)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1D51B8u, 0x1D6214u, {I(s0), I(16), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D6224u, {I(s0), I(17), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D6234u, {I(s0), I(18), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1D6248u, {I((s0 + 0x820u)), I(0)}); // CustomIDWork_SetOffsetPosY
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1D6264u, {I((s0 + 0x820u)), I(70), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1D51B8u, 0x1D6274u, {I(s0), I(16), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D6284u, {I(s0), I(17), I(1)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D6294u, {I(s0), I(18), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1D62B0u, {I((s0 + 0x820u)), I(0), I(70), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        break;
        case 4:;
        c.call(0x2D67F0u, 0x1D62CCu, {I((s0 + 0x820u)), I(70), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1D51B8u, 0x1D62DCu, {I(s0), I(16), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D62ECu, {I(s0), I(17), I(0)}); // SetFlagOnEntries7C_1D51B8
        c.call(0x1D51B8u, 0x1D62FCu, {I(s0), I(18), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d6310.c

// func_001D6310
template <class Env>
bool f1D6310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    switch ((a1 & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1D6358u, {I((s0 + 0xA10u)), I((-450))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6368u, {I(s0), I(20), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D637Cu, {I((s0 + 0xA10u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D63B8u, {I(s0), I(20), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D63A8u, {I((s0 + 0xA10u)), I((-450)), I(0), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D63B8u, {I(s0), I(20), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D63A8u, {I((s0 + 0xA10u)), I(0), I(450), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D63B8u, {I(s0), I(20), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 4:;
        p = (s0 + 0xA10u);
        c.put32(0xE0000000u, (static_cast<uint32_t>(((((((a3 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.put32(0xE0000008u, ((static_cast<uint32_t>(((((((a2 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x80000000u));
        c.call(0x2D68D8u, 0x1D6430u, {I(p), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x2D66D0u, 0x1D643Cu, {I(p), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D644Cu, {I(s0), I(20), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d6460.c

// func_001D6460
template <class Env>
bool f1D6460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    switch ((a1 & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1D64A8u, {I((s0 + 0xA8Cu)), I((-450))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D64B8u, {I(s0), I(21), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D64CCu, {I((s0 + 0xA8Cu)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6508u, {I(s0), I(21), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D64F8u, {I((s0 + 0xA8Cu)), I((-450)), I(0), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6508u, {I(s0), I(21), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D64F8u, {I((s0 + 0xA8Cu)), I(0), I(450), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6508u, {I(s0), I(21), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 4:;
        p = (s0 + 0xA8Cu);
        c.put32(0xE0000000u, (static_cast<uint32_t>(((((((a3 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.put32(0xE0000008u, ((static_cast<uint32_t>(((((((a2 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x80000000u));
        c.call(0x2D68D8u, 0x1D6580u, {I(p), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x2D66D0u, 0x1D658Cu, {I(p), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D659Cu, {I(s0), I(21), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d65b0.c

// func_001D65B0
template <class Env>
bool f1D65B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    switch ((a1 & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1D65F8u, {I((s0 + 0xB08u)), I((-450))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6608u, {I(s0), I(22), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D661Cu, {I((s0 + 0xB08u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6658u, {I(s0), I(22), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D6648u, {I((s0 + 0xB08u)), I((-450)), I(0), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6658u, {I(s0), I(22), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D6648u, {I((s0 + 0xB08u)), I(0), I(450), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6658u, {I(s0), I(22), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 4:;
        p = (s0 + 0xB08u);
        c.put32(0xE0000000u, (static_cast<uint32_t>(((((((a3 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.put32(0xE0000008u, ((static_cast<uint32_t>(((((((a2 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x80000000u));
        c.call(0x2D68D8u, 0x1D66D0u, {I(p), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x2D66D0u, 0x1D66DCu, {I(p), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D66ECu, {I(s0), I(22), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d6700.c

// func_001D6700
template <class Env>
bool f1D6700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    switch ((a1 & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1D6748u, {I((s0 + 0xB84u)), I((-450))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6758u, {I(s0), I(23), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D676Cu, {I((s0 + 0xB84u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D67A8u, {I(s0), I(23), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D6798u, {I((s0 + 0xB84u)), I((-450)), I(0), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D67A8u, {I(s0), I(23), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D6798u, {I((s0 + 0xB84u)), I(0), I(450), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D67A8u, {I(s0), I(23), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 4:;
        p = (s0 + 0xB84u);
        c.put32(0xE0000000u, (static_cast<uint32_t>(((((((a3 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.put32(0xE0000008u, ((static_cast<uint32_t>(((((((a2 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x80000000u));
        c.call(0x2D68D8u, 0x1D6820u, {I(p), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x2D66D0u, 0x1D682Cu, {I(p), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D683Cu, {I(s0), I(23), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d6850.c

// func_001D6850
template <class Env>
bool f1D6850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t a3{};
    uint32_t s0{};
    uint32_t p{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    s0 = a0;
    switch ((a1 & 0xFFFF))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1D6898u, {I((s0 + 0xC00u)), I((-450))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D68A8u, {I(s0), I(24), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D68BCu, {I((s0 + 0xC00u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D68F8u, {I(s0), I(24), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D68E8u, {I((s0 + 0xC00u)), I((-450)), I(0), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D68F8u, {I(s0), I(24), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D68E8u, {I((s0 + 0xC00u)), I(0), I(450), I(20)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D68F8u, {I(s0), I(24), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 4:;
        p = (s0 + 0xC00u);
        c.put32(0xE0000000u, (static_cast<uint32_t>(((((((a3 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.put32(0xE0000008u, ((static_cast<uint32_t>(((((((a2 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x80000000u));
        c.call(0x2D68D8u, 0x1D6970u, {I(p), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x2D66D0u, 0x1D697Cu, {I(p), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1D51B8u, 0x1D698Cu, {I(s0), I(24), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_001D69A0
template <class Env>
bool f1D69A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D69C4u, {I(a0), I(28), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D69D4u, {I(a0), I(29), I(a1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// func_001D69E8
template <class Env>
bool f1D69E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6A0Cu, {I(a0), I(26), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D6A1Cu, {I(a0), I(27), I(a1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001D6A30
template <class Env>
bool f1D6A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1D6A40u, {I((a0 + 0xD74u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// func_001D6A50
template <class Env>
bool f1D6A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1D6A60u, {I((a0 + 0xE6Cu))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001bd780.c

// IdGlow_setState
template <class Env>
bool f1D6A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t p{};
    uint8_t mode{};
    int32_t c1{};
    int32_t c2{};
    int32_t c3{};
    uint32_t t1{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    c1 = static_cast<int32_t>(c.arg(2));
    c2 = static_cast<int32_t>(c.arg(3));
    c3 = static_cast<int32_t>(c.arg(4));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x2D6948u, 0x1D6AC0u, {I((p + 0xEE8u))}); // CustomIDWork_ResetColorAnim
        c.call(0x1D51B8u, 0x1D6AD0u, {I(p), I(30), I(0)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 1:;
        t1 = (p + 0xEE8u);
        c.put32(0xE0000000u, (static_cast<uint32_t>(((((((c2 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.put32(0xE0000008u, ((static_cast<uint32_t>(((((((c1 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x40000000u));
        c.call(0x2D68D8u, 0x1D6B44u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(2u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
        c.call(0x1D51B8u, 0x1D6B54u, {I(p), I(30), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
        case 2:;
        t2 = (p + 0xEE8u);
        c.put32(0xE0000010u, (static_cast<uint32_t>(((((((c3 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
        c.call(0x2D6898u, 0x1D6BA0u, {I(t2), I(c.u32(0xE0000010u)), I16(2u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        c.call(0x1D51B8u, 0x1D6BB0u, {I(p), I(30), I(1)}); // SetFlagOnEntries7C_1D51B8
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001D6BC0
template <class Env>
bool f1D6BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6BD4u, {I(a0), I(32), I(a1)}); // SetFlagOnEntries7C_1D51B8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_001D6BE0
template <class Env>
bool f1D6BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6C04u, {I(a0), I(41), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D6C14u, {I(a0), I(42), I(a1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// func_001D6C28
template <class Env>
bool f1D6C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6C4Cu, {I(a0), I(43), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D6C5Cu, {I(a0), I(44), I(a1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001D6C70
template <class Env>
bool f1D6C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6C84u, {I(a0), I(31), I(a1)}); // SetFlagOnEntries7C_1D51B8
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_001D6C90
template <class Env>
bool f1D6C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6CB4u, {I(a0), I(37), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D6CC4u, {I(a0), I(38), I(a1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// func_001D6CD8
template <class Env>
bool f1D6CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6CFCu, {I(a0), I(39), I(a1)}); // SetFlagOnEntries7C_1D51B8
    c.call(0x1D51B8u, 0x1D6D0Cu, {I(a0), I(40), I(a1)}); // SetFlagOnEntries7C_1D51B8
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// func_001D6D20
template <class Env>
bool f1D6D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    int32_t v1{};
    int32_t a5{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.put8(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(a0, 224)))), 43))), 3);
        c.put8(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(a0, 348)))), 43))), 4);
    }
    else
    {
        v1 = (add(a0, 220));
        a5 = (add(a0, 344));
        c.put8(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v1, 4)))), 43))), static_cast<int8_t>(c.u8(static_cast<uint32_t>((add(v1, 120))))));
        c.put8(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(a5, 4)))), 43))), static_cast<int8_t>(c.u8(static_cast<uint32_t>((add(a5, 120))))));
    }
done:
    return c.leave();
}

// ---- src/cod/001004c8.c

// SetLinkedObjField2B_1D6D68
template <class Env>
bool f1D6D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t v1{};
    uint32_t a5{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0)
    {
        c.put8(static_cast<uint32_t>((add(c.s32((a0 + 0x1D8u)), 43))), 3);
        c.put8(static_cast<uint32_t>((add(c.s32((a0 + 0x254u)), 43))), 4);
    }
    else
    {
        v1 = (a0 + 0x1D4u);
        a5 = (a0 + 0x250u);
        c.put8(static_cast<uint32_t>((add(c.s32((v1 + 0x4u)), 43))), static_cast<int8_t>(c.u8((v1 + 0x78u))));
        c.put8(static_cast<uint32_t>((add(c.s32((a5 + 0x4u)), 43))), static_cast<int8_t>(c.u8((a5 + 0x78u))));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_Init_Fields_00_04_1D6DB0
template <class Env>
bool f1D6DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.put32(static_cast<uint32_t>(a0), 0);
    c.put32((static_cast<uint32_t>(a0) + 0x4u), 8);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001D6DD0
template <class Env>
bool f1D6DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t card{};
    int32_t animate{};
    int64_t v0{};
    card = static_cast<uint32_t>(c.arg(0));
    animate = static_cast<int32_t>(c.arg(1));
    v0 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((card + 0x4u))));
    if (((((v0 >> 3) & INT64_C(1)) == INT64_C(0)) && (((v0 >> 4) & INT64_C(1)) == INT64_C(0))))
    {
        if (animate != 0)
        {
            c.put32((card + 0x4u), c.s32((card + 0x4u)) | 16);
        }
        else
        {
            c.putF((c.u32(card) + 0x104u), 0.0f);
            c.put32((card + 0x4u), c.s32((card + 0x4u)) | 8);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b1e30.c

// func_001D6E20
template <class Env>
bool f1D6E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int64_t f{};
    int32_t p1{};
    int32_t p2{};
    int32_t p3{};
    int32_t p4{};
    float r{};
    uint32_t t1{};
    float t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f = static_cast<int64_t>(c.u32((s0 + 0x4u)));
    if (((f >> 3) & INT64_C(1)) == INT64_C(0))
    {
        if (((f >> 4) & INT64_C(1)) == INT64_C(0))
        {
            goto done;
        }
        p1 = c.s32(s0);
        t1 = static_cast<uint32_t>((add(p1, 260)));
        c.putF(t1, fadd(c.f32(t1), 0.20943952f));
        p2 = c.s32(s0);
        c.call(0x1F7D48u, 0x1D6E7Cu, {}, {c.f32(static_cast<uint32_t>((add(p2, 260))))}); // Adjust_theta
        t2 = c.f0();
        r = t2;
        p3 = c.s32(s0);
        c.putF(static_cast<uint32_t>((add(p3, 260))), r);
        p4 = c.s32(s0);
        if (fle(0.0f, c.f32(static_cast<uint32_t>((add(p4, 260))))))
        {
            c.putF(static_cast<uint32_t>((add(p4, 260))), 0.0f);
            c.put32((s0 + 0x4u), ((c.s32((s0 + 0x4u)) | 8) & (-17)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001D6EC8
template <class Env>
bool f1D6EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t card{};
    int32_t animate{};
    int64_t v{};
    card = static_cast<uint32_t>(c.arg(0));
    animate = static_cast<int32_t>(c.arg(1));
    v = static_cast<int64_t>(static_cast<uint32_t>(c.s32((card + 0x4u))));
    if (((v >> 3) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (((v >> 4) & INT64_C(1)) == INT64_C(0))
    {
        if (animate != 0)
        {
            c.put32((card + 0x4u), (c.s32((card + 0x4u)) | 16));
        }
        else
        {
            c.putF((c.u32(card) + 0x104u), 3.1415927f);
            c.put32((card + 0x4u), (c.s32((card + 0x4u)) & (-9)));
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b1e30.c

// func_001D6F30
template <class Env>
bool f1D6F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int64_t f{};
    int32_t p1{};
    int32_t p2{};
    int32_t p3{};
    int32_t p4{};
    float r{};
    uint32_t t1{};
    float t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    f = static_cast<int64_t>(c.u32((s0 + 0x4u)));
    if (((f >> 3) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (((f >> 4) & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    p1 = c.s32(s0);
    t1 = static_cast<uint32_t>((add(p1, 260)));
    c.putF(t1, fadd(c.f32(t1), 0.20943952f));
    p2 = c.s32(s0);
    if (fle(3.1415927f, c.f32(static_cast<uint32_t>((add(p2, 260))))))
    {
        c.putF(static_cast<uint32_t>((add(p2, 260))), 3.1415927f);
        c.put32((s0 + 0x4u), c.s32((s0 + 0x4u)) & (-9));
        c.put32((s0 + 0x4u), c.s32((s0 + 0x4u)) & (-17));
    }
    p3 = c.s32(s0);
    c.call(0x1F7D48u, 0x1D6FC4u, {}, {c.f32(static_cast<uint32_t>((add(p3, 260))))}); // Adjust_theta
    t2 = c.f0();
    r = t2;
    p4 = c.s32(s0);
    c.putF(static_cast<uint32_t>((add(p4, 260))), r);
done:
    return c.leave();
}

// ---- src/cod/001d6fe0.c

// Poker__ctor
template <class Env>
bool f1D6FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t card{};
    int32_t i{};
    int32_t j{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t result{};
    this_ = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DF858u, 0x1D7008u, {I(this_)}); // func_001DF858
    card = (this_ + 0x2E64u);
    i = 51;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1D6DB0u, 0x1D701Cu, {I(card)}); // Obj0000_Init_Fields_00_04_1D6DB0
            card = card + (static_cast<uint32_t>(1) * 8u);
        }
        i = sub(i, 1);
    }
    c.call(0x1D6DB0u, 0x1D7030u, {I((this_ + 0x3018u))}); // Obj0000_Init_Fields_00_04_1D6DB0
    c.put32((this_ + 0x3020u), 0);
    c.put32((this_ + 0x3048u), 9);
    c.put8((this_ + 0x3024u), 0u);
    c.put8((this_ + 0x3025u), 0u);
    c.put32((this_ + 0x304Cu), 0);
    c.put32((this_ + 0x3034u), 0);
    c.put32((this_ + 0x3038u), 0);
    j = 4;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((this_ + static_cast<uint32_t>(j) * 4u) + 0x3004u), 0x0u);
        }
        j = sub(j, 1);
    }
    j = 4;
    once2 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((this_ + static_cast<uint32_t>(j) * 2u) + 0x3052u), 52);
        }
        j = sub(j, 1);
    }
    c.put8((this_ + 0x3050u), 0);
    result = this_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/casino/Poker.c

// Poker_Initialize
template <class Env>
bool f1D70D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t level{};
    uint16_t n{};
    uint32_t deck{};
    uint32_t pos{};
    int32_t suit{};
    int32_t rank{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t obj{};
    uint32_t t1{};
    uint32_t src{};
    uint32_t fl{};
    uint32_t card{};
    uint32_t p{};
    uint32_t t2{};
    uint32_t t3{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    level = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x2E60u), level);
    switch (level)
    {
        case 0:;
        c.put32((self + 0x3030u), 100);
        break;
        case 1:;
        c.put32((self + 0x3030u), 300);
        break;
        case 2:;
        c.put32((self + 0x3030u), 500);
        break;
        case 3:;
        c.put32((self + 0x3030u), 1000);
        break;
    }
    suit = 0;
    c.copy(sp, 0x42B270u, 0x10u);
    n = static_cast<uint16_t>(suit);
    pos = (sp + 0x10u);
    deck = (self + 0x2E64u);
    suit = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(suit < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            rank = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(rank < 13)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x30FA98u, 0x1D71C8u, {I(c.s32((sp + static_cast<uint32_t>(suit) * 4u))), I(0xFFFF)}); // CreateObj
                    t1 = static_cast<uint32_t>(c.v0());
                    obj = t1;
                    src = 0x568150u;
                    if (obj != 0x0u)
                    {
                        vf4 = c.quad(src);
                        c.putQuad((sp + 0x10u), vf4);
                        card = (deck + n * 8u);
                        c.put32(card, obj);
                        c.call(0x1C8FF0u, 0x1D71F4u, {I(obj), I(rank)}); // cOmTrump_Initialize
                        c.callAt(c.u32((c.u32((c.u32(card) + 0x214u)) + 0x74u)), 0x1D7210u, {I((c.u32(card) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((c.u32(card) + 0x214u)) + 0x70u)))))), I(pos)});
                        p = ((self + static_cast<uint32_t>((mul(static_cast<int32_t>(n), 8)))) + 0x2E68u);
                        {
                            t2 = p;
                            goto end3;
                        }
                    end3:;
                        fl = t2;
                        n = static_cast<uint16_t>(add(static_cast<int32_t>(n), 1));
                        c.putF((c.u32(card) + 0x110u), 1.39f);
                        c.putF((c.u32(card) + 0x114u), 1.39f);
                        c.putF((c.u32(card) + 0x118u), 1.39f);
                        t3 = c.u32(card);
                        c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) | 2u);
                        c.put32(fl, c.u32(fl) | 1u);
                    }
                }
                rank = add(rank, 1);
            }
        }
        suit = add(suit, 1);
    }
    c.call(0x1DF890u, 0x1D727Cu, {I(self)}); // IdScreen_loadIdData
done:
    c.setVf(4, vf4);
    return c.leave();
}

// Poker_Release
template <class Env>
bool f1D72B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x1DF940u, 0x1D72C0u, {}); // Poker_releaseIds
done:
    return c.leave();
}

// Poker_SetDefaultDisp
template <class Env>
bool f1D72D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    a0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1DD340u, 0x1D72E4u, {I(a0)}); // func_001DD340
    c.call(0x1DD648u, 0x1D72F4u, {I(a0), I(0), I(50)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7304u, {I(a0), I(1), I(20)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7314u, {I(a0), I(2), I(15)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7324u, {I(a0), I(3), I(10)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7334u, {I(a0), I(4), I(8)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7344u, {I(a0), I(5), I(8)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7354u, {I(a0), I(6), I(3)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7364u, {I(a0), I(7), I(2)}); // SetCustomIDNumberIndexed_1DD648
done:
    return c.leave();
}

// Poker_Main
template <class Env>
bool f1D7378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t s1{};
    uint32_t s0{};
    uint32_t s3{};
    int32_t i{};
    int16_t off{};
    uint32_t fn{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = static_cast<int32_t>(c.u8((self + 0x3024u)));
    off = c.s16((0x3BE000u + static_cast<uint32_t>(i) * 8u));
    fn = c.u32(((0x3BE000u + static_cast<uint32_t>(i) * 8u) + 0x4u));
    c.callAt(fn, 0x1D73C8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(off))))});
    s3 = (self + 0x3004u);
    s1 = 4;
    s0 = s3;
    for (;;)
    {
        {
            if (c.u32(s0) != 0x0u)
            {
                c.call(0x1D6E20u, 0x1D73DCu, {I(c.u32(s0))}); // func_001D6E20
            }
            s1 = (sub(s1, 1));
            s0 = (s0 + 0x4u);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
    s0 = s3;
    s1 = 4;
    for (;;)
    {
        {
            if (c.u32(s0) != 0x0u)
            {
                c.call(0x1D6F30u, 0x1D7404u, {I(c.u32(s0))}); // func_001D6F30
            }
            s1 = (sub(s1, 1));
            s0 = (s0 + 0x4u);
        }
        if (!(s1 >= 0)) break;
        c.loop();
    }
    c.call(0x1FA710u, 0x1D7418u, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1DD238u, 0x1D7424u, {I(self), I(t1)}); // func_001DD238
    c.call(0x1DF988u, 0x1D742Cu, {I(self)}); // PokerId_Move
    c.call(0x1DF9B8u, 0x1D7434u, {I(self)}); // PokerId__Trans
done:
    return c.leave();
}

// ---- src/cod/001b1e30.c

// func_001D7450
template <class Env>
bool f1D7450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put32((a0 + 0x3034u), 0);
    c.put32((a0 + 0x3038u), 0);
    c.call(0x1DBEB0u, 0x1D746Cu, {I(a0)}); // Poker_resetDeck
    c.call(0x1DD340u, 0x1D7474u, {I(a0)}); // func_001DD340
    c.call(0x1DD218u, 0x1D7480u, {I(a0), I(c.s32((a0 + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
    c.call(0x1FA710u, 0x1D748Cu, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1DD238u, 0x1D7498u, {I(a0), I(t1)}); // func_001DD238
    c.call(0x1DD648u, 0x1D74A8u, {I(a0), I(0), I(50)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D74B8u, {I(a0), I(1), I(20)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D74C8u, {I(a0), I(2), I(15)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D74D8u, {I(a0), I(3), I(10)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D74E8u, {I(a0), I(4), I(8)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D74F8u, {I(a0), I(5), I(8)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7508u, {I(a0), I(6), I(3)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7518u, {I(a0), I(7), I(2)}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DEE60u, 0x1D7528u, {I((a0 + 0x25B0u)), I(17), I(0)}); // func_001DEE60
    v = static_cast<int64_t>(c.u32((a0 + 0x3020u)));
    if (((v >> 3) & INT64_C(1)) == INT64_C(0))
    {
        c.put8((a0 + 0x3025u), 0);
        c.put8((a0 + 0x3024u), 1);
    }
    else
    {
        c.put8((a0 + 0x3025u), 0);
        c.put8((a0 + 0x3024u), 2);
    }
    c.put32((a0 + 0x3020u), 0);
done:
    return c.leave();
}

// ---- src/cod/001d7560.c

// Poker_updateBet
template <class Env>
bool f1D7560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t o{};
    uint32_t g{};
    int64_t fl{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    o = self;
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD770u, 0x1D759Cu, {I(o), I(0)}); // func_001DD770
        c.call(0x1DDB10u, 0x1D75A8u, {I(o), I(1)}); // SetBlendField1D4_1DDB10
        c.put8((self + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1))));
        case 1:;
        if ((c.s32(0x747A2Cu) & 512) != 0)
        {
            if ((c.s64(0x747640u) & INT64_C(8796093022208)) != 0)
            {
                fl = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x3020u))));
                if (((fl >> 1) & INT64_C(1)) == INT64_C(1))
                {
                    c.put32((self + 0x3020u), (c.s32((self + 0x3020u)) & (-3)));
                }
                else
                {
                    c.put32((self + 0x3020u), (c.s32((self + 0x3020u)) | 2));
                }
            }
        }
        fl = static_cast<int64_t>(static_cast<uint32_t>(c.s32((self + 0x3020u))));
        if (((fl >> 1) & INT64_C(1)) == INT64_C(1))
        {
            c.call(0x1DCE60u, 0x1D7620u, {I(o)}); // NoOp_1DCE60
            break;
        }
        g = 0x7474A0u;
        if ((c.s64((g + 0x1B0u)) & INT64_C(3588806154387456)) != 0)
        {
            c.call(0x1DD770u, 0x1D7658u, {I(o), I(1)}); // func_001DD770
            c.call(0x1DDB10u, 0x1D7664u, {I(o), I(0)}); // SetBlendField1D4_1DDB10
            c.call(0x2CB8A0u, 0x1D7688u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            if (c.s32((self + 0x3034u)) != 0)
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), 3u);
            }
            else
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), 4u);
            }
        }
        else
        {
            if ((c.s64((g + 0x1B0u)) & INT64_C(897201538596864)) != 0)
            {
                c.call(0x1DD770u, 0x1D76C8u, {I(o), I(1)}); // func_001DD770
                c.call(0x1DDB10u, 0x1D76D4u, {I(o), I(0)}); // SetBlendField1D4_1DDB10
                c.call(0x2CB8A0u, 0x1D76F8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), 2u);
            }
            else
            {
                if ((c.s64((g + 0x1A0u)) & INT64_C(268435456)) != 0)
                {
                    t2 = c.s32((self + 0x3034u)) < c.s32((self + 0x3030u));
                    if (t2 != 0)
                    {
                        c.call(0x1FA710u, 0x1D773Cu, {I(0x569B70u)}); // cCoreSave_getGold
                        t1 = static_cast<int32_t>(c.v0());
                        t2 = t1 >= 100;
                    }
                    if ((t2 != 0))
                    {
                        c.call(0x1FA870u, 0x1D7754u, {I(0x569B70u), I(100)}); // cCoreSave_subGold
                        c.put32((self + 0x3034u), (add(c.s32((self + 0x3034u)), 100)));
                        c.call(0x1DD218u, 0x1D776Cu, {I(o), I(c.s32((self + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
                        c.call(0x1DD910u, 0x1D7778u, {I(o), I(1)}); // func_001DD910
                        c.call(0x1DD5A0u, 0x1D7784u, {I(o), I(0)}); // func_001DD5A0
                        if (c.s32((self + 0x3034u)) >= c.s32((self + 0x3030u)))
                        {
                            c.call(0x1DD770u, 0x1D77A4u, {I(o), I(2)}); // func_001DD770
                            c.call(0x1DDB10u, 0x1D77B0u, {I(o), I(0)}); // SetBlendField1D4_1DDB10
                            c.call(0x1DD840u, 0x1D77BCu, {I(o), I(2)}); // func_001DD840
                            c.put8((self + 0x3025u), 0u);
                            c.put8((self + 0x3024u), 3u);
                        }
                        c.put32((self + 0x3020u), (c.s32((self + 0x3020u)) & (-9)));
                    }
                    c.call(0x2CB8A0u, 0x1D77FCu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
                else
                {
                    if ((c.s64((g + 0x1A0u)) & INT64_C(536870912)) != 0)
                    {
                        if (c.s32((self + 0x3034u)) > 0)
                        {
                            c.call(0x1FA750u, 0x1D782Cu, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                            c.put32((self + 0x3034u), (sub(c.s32((self + 0x3034u)), 100)));
                            c.call(0x1DD218u, 0x1D7844u, {I(o), I(c.s32((self + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
                            if (c.s32((self + 0x3034u)) == 0)
                            {
                                c.call(0x1DD910u, 0x1D785Cu, {I(o), I(2)}); // func_001DD910
                                c.call(0x1DD5A0u, 0x1D7868u, {I(o), I(1)}); // func_001DD5A0
                            }
                        }
                        else
                        {
                            c.call(0x1DD770u, 0x1D787Cu, {I(o), I(1)}); // func_001DD770
                            c.call(0x1DDB10u, 0x1D7888u, {I(o), I(0)}); // SetBlendField1D4_1DDB10
                            c.put8((self + 0x3025u), 0u);
                            c.put8((self + 0x3024u), 4u);
                        }
                        c.call(0x2CB8A0u, 0x1D78B8u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    }
                }
            }
        }
        break;
    }
    c.call(0x1DD648u, 0x1D78DCu, {I(o), I(0), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 50)) : 50))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7900u, {I(o), I(1), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 20)) : 20))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7924u, {I(o), I(2), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 15)) : 15))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7948u, {I(o), I(3), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 10)) : 10))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7968u, {I(o), I(4), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7980u, {I(o), I(5), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D79A4u, {I(o), I(6), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 3)) : 3))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D79C0u, {I(o), I(7), I((c.s32((self + 0x3034u)) != 0 ? (mul(c.s32((self + 0x3034u)), 2)) : 2))}); // SetCustomIDNumberIndexed_1DD648
done:
    return c.leave();
}

// ---- src/cod/001d79d8.c

// func_001D79D8
template <class Env>
bool f1D79D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t o{};
    uint32_t g{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    o = a0;
    switch (static_cast<int32_t>(c.u8((o + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD840u, 0x1D7A18u, {I(o), I(0)}); // func_001DD840
        c.call(0x1DDBB8u, 0x1D7A24u, {I(o), I(1)}); // SetBlendField348_1DDBB8
        c.put8((o + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((o + 0x3025u))), 1))));
        case 1:;
        g = 0x7474A0u;
        if ((c.s64((g + 0x1B0u)) & INT64_C(3588806154387456)) != 0)
        {
            c.call(0x1DD840u, 0x1D7A64u, {I(o), I(1)}); // func_001DD840
            c.call(0x1DDBB8u, 0x1D7A70u, {I(o), I(0)}); // SetBlendField348_1DDBB8
            c.call(0x2CB8A0u, 0x1D7A94u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((o + 0x3025u), 0u);
            c.put8((o + 0x3024u), 4u);
        }
        else
        {
            if ((c.s64((g + 0x1B0u)) & INT64_C(897201538596864)) != 0)
            {
                c.call(0x1DD840u, 0x1D7AC0u, {I(o), I(1)}); // func_001DD840
                c.call(0x1DDBB8u, 0x1D7ACCu, {I(o), I(0)}); // SetBlendField348_1DDBB8
                c.call(0x2CB8A0u, 0x1D7AF0u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put8((o + 0x3025u), 0u);
                c.put8((o + 0x3024u), 1u);
            }
            else
            {
                if ((c.s64((g + 0x1A0u)) & INT64_C(268435456)) != 0)
                {
                    once0 = 0u;
                    for (;;)
                    {
                        t2 = c.s32((o + 0x3034u)) < c.s32((o + 0x3030u));
                        if (t2 != 0)
                        {
                            c.call(0x1FA710u, 0x1D7B60u, {I(0x569B70u)}); // cCoreSave_getGold
                            t1 = static_cast<int32_t>(c.v0());
                            t2 = t1 >= 100;
                        }
                        if (!(t2 != 0)) break;
                        c.loop();
                        {
                            c.call(0x1FA870u, 0x1D7B28u, {I(0x569B70u), I(100)}); // cCoreSave_subGold
                            c.put32((o + 0x3034u), (add(c.s32((o + 0x3034u)), 100)));
                            c.put32((o + 0x3020u), (c.s32((o + 0x3020u)) | 8));
                        }
                    }
                    if (c.s32((o + 0x3034u)) != 0)
                    {
                        c.call(0x1DD218u, 0x1D7B80u, {I(o), I(c.s32((o + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
                        c.call(0x1DD840u, 0x1D7B8Cu, {I(o), I(2)}); // func_001DD840
                        c.call(0x1DDBB8u, 0x1D7B98u, {I(o), I(0)}); // SetBlendField348_1DDBB8
                        c.call(0x1DD770u, 0x1D7BA4u, {I(o), I(2)}); // func_001DD770
                        c.call(0x1DD5A0u, 0x1D7BB0u, {I(o), I(0)}); // func_001DD5A0
                        c.put8((o + 0x3025u), 0u);
                        c.put8((o + 0x3024u), 3u);
                    }
                    c.call(0x2CB8A0u, 0x1D7BDCu, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
                else
                {
                    if ((c.s64((g + 0x1A0u)) & INT64_C(536870912)) != 0)
                    {
                        if (c.s32((o + 0x3034u)) > 0)
                        {
                            c.call(0x1FA750u, 0x1D7C10u, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                            c.put32((o + 0x3034u), (sub(c.s32((o + 0x3034u)), 100)));
                            c.call(0x1DD218u, 0x1D7C28u, {I(o), I(c.s32((o + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
                            if (c.s32((o + 0x3034u)) == 0)
                            {
                                c.call(0x1DD910u, 0x1D7C40u, {I(o), I(2)}); // func_001DD910
                                c.call(0x1DD5A0u, 0x1D7C4Cu, {I(o), I(1)}); // func_001DD5A0
                            }
                        }
                        else
                        {
                            c.call(0x1DD840u, 0x1D7C60u, {I(o), I(1)}); // func_001DD840
                            c.call(0x1DDBB8u, 0x1D7C6Cu, {I(o), I(0)}); // SetBlendField348_1DDBB8
                            c.put8((o + 0x3025u), 0u);
                            c.put8((o + 0x3024u), 4u);
                        }
                        c.call(0x2CB8A0u, 0x1D7C9Cu, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    }
                }
            }
        }
        break;
    }
    c.call(0x1DD648u, 0x1D7CC0u, {I(o), I(0), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 50)) : 50))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7CE4u, {I(o), I(1), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 20)) : 20))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7D08u, {I(o), I(2), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 15)) : 15))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7D2Cu, {I(o), I(3), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 10)) : 10))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7D4Cu, {I(o), I(4), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7D64u, {I(o), I(5), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7D88u, {I(o), I(6), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 3)) : 3))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D7DA4u, {I(o), I(7), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 2)) : 2))}); // SetCustomIDNumberIndexed_1DD648
done:
    return c.leave();
}

// ---- src/cod/001d7dc0.c

// func_001D7DC0
template <class Env>
bool f1D7DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t o{};
    uint32_t g{};
    a0 = static_cast<uint32_t>(c.arg(0));
    o = a0;
    switch (static_cast<int32_t>(c.u8((o + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD910u, 0x1D7DFCu, {I(o), I(0)}); // func_001DD910
        c.call(0x1DDC60u, 0x1D7E08u, {I(o), I(1)}); // SetBlendField4BCColor_1DDC60
        c.put8((o + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((o + 0x3025u))), 1))));
        case 1:;
        g = 0x7474A0u;
        if ((c.s64((g + 0x1B0u)) & INT64_C(3588806154387456)) != 0)
        {
            if (c.s32((o + 0x3034u)) < c.s32((o + 0x3030u)))
            {
                c.call(0x1DD910u, 0x1D7E58u, {I(o), I(1)}); // func_001DD910
                c.call(0x1DDC60u, 0x1D7E64u, {I(o), I(0)}); // SetBlendField4BCColor_1DDC60
                c.put8((o + 0x3025u), 0u);
                c.put8((o + 0x3024u), 1u);
            }
            c.call(0x2CB8A0u, 0x1D7F58u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((c.s64((g + 0x1B0u)) & INT64_C(897201538596864)) != 0)
            {
                c.call(0x1DD910u, 0x1D7EA8u, {I(o), I(1)}); // func_001DD910
                c.call(0x1DDC60u, 0x1D7EB4u, {I(o), I(0)}); // SetBlendField4BCColor_1DDC60
                c.call(0x2CB8A0u, 0x1D7ED8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.put8((o + 0x3025u), 0u);
                c.put8((o + 0x3024u), 4u);
            }
            else
            {
                if ((c.s64((g + 0x1A0u)) & INT64_C(268435456)) != 0)
                {
                    c.call(0x1DDC60u, 0x1D7F04u, {I(o), I(0)}); // SetBlendField4BCColor_1DDC60
                    c.call(0x1DD770u, 0x1D7F10u, {I(o), I(2)}); // func_001DD770
                    c.call(0x1DD840u, 0x1D7F1Cu, {I(o), I(2)}); // func_001DD840
                    c.call(0x1DD9E0u, 0x1D7F28u, {I(o), I(2)}); // func_001DD9E0
                    c.put8((o + 0x3025u), 0u);
                    c.put8((o + 0x3024u), 5u);
                    c.call(0x2CB8A0u, 0x1D7F58u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
                else
                {
                    if ((c.s64((g + 0x1A0u)) & INT64_C(536870912)) != 0)
                    {
                        c.call(0x1FA750u, 0x1D7F7Cu, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                        c.put32((o + 0x3034u), (sub(c.s32((o + 0x3034u)), 100)));
                        c.call(0x1DD218u, 0x1D7F94u, {I(o), I(c.s32((o + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
                        c.call(0x1DD770u, 0x1D7FA0u, {I(o), I(1)}); // func_001DD770
                        c.call(0x1DD840u, 0x1D7FACu, {I(o), I(1)}); // func_001DD840
                        if (c.s32((o + 0x3034u)) == 0)
                        {
                            c.call(0x1DD910u, 0x1D7FC4u, {I(o), I(2)}); // func_001DD910
                            c.call(0x1DD5A0u, 0x1D7FD0u, {I(o), I(1)}); // func_001DD5A0
                            c.put8((o + 0x3025u), 0u);
                            c.put8((o + 0x3024u), 1u);
                        }
                        c.call(0x2CB8A0u, 0x1D8000u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    }
                }
            }
        }
        break;
    }
    c.call(0x1DD648u, 0x1D8024u, {I(o), I(0), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 50)) : 50))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D8048u, {I(o), I(1), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 20)) : 20))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D806Cu, {I(o), I(2), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 15)) : 15))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D8090u, {I(o), I(3), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 10)) : 10))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D80B0u, {I(o), I(4), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D80C8u, {I(o), I(5), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D80ECu, {I(o), I(6), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 3)) : 3))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D8108u, {I(o), I(7), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 2)) : 2))}); // SetCustomIDNumberIndexed_1DD648
done:
    return c.leave();
}

// ---- src/cod/001d8120.c

// UpdateBetAdjustScreenB
template <class Env>
bool f1D8120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t o{};
    uint32_t g{};
    a0 = static_cast<uint32_t>(c.arg(0));
    o = a0;
    switch (static_cast<int32_t>(c.u8((o + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD9E0u, 0x1D815Cu, {I(o), I(0)}); // func_001DD9E0
        c.call(0x1DDD08u, 0x1D8168u, {I(o), I(1)}); // SetBlendField630_1DDD08
        c.put8((o + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((o + 0x3025u))), 1))));
        case 1:;
        g = 0x7474A0u;
        if ((c.s64((g + 0x1B0u)) & INT64_C(3588806154387456)) != 0)
        {
            if (c.s32((o + 0x3034u)) < c.s32((o + 0x3030u)))
            {
                c.call(0x1DD9E0u, 0x1D81B8u, {I(o), I(1)}); // func_001DD9E0
                c.call(0x1DDD08u, 0x1D81C4u, {I(o), I(0)}); // SetBlendField630_1DDD08
                c.put8((o + 0x3025u), 0u);
                c.put8((o + 0x3024u), 2u);
            }
            c.call(0x2CB8A0u, 0x1D82A4u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((c.s64((g + 0x1B0u)) & INT64_C(897201538596864)) != 0)
            {
                c.call(0x1DD9E0u, 0x1D8208u, {I(o), I(1)}); // func_001DD9E0
                c.call(0x1DDD08u, 0x1D8214u, {I(o), I(0)}); // SetBlendField630_1DDD08
                if (c.s32((o + 0x3034u)) != 0)
                {
                    c.put8((o + 0x3025u), 0u);
                    c.put8((o + 0x3024u), 3u);
                }
                else
                {
                    c.put8((o + 0x3025u), 0u);
                    c.put8((o + 0x3024u), 1u);
                }
                c.call(0x2CB8A0u, 0x1D82A4u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
            else
            {
                if ((c.s64((g + 0x1A0u)) & INT64_C(268435456)) != 0)
                {
                    c.call(0x1FA750u, 0x1D8264u, {I(0x569B70u), I(c.s32((o + 0x3034u))), I(0)}); // cCoreSave_addGold
                    c.put32((o + 0x3034u), 0);
                    c.call(0x1DD218u, 0x1D8274u, {I(o), I(0)}); // CustomIDWork_SetNumber_1DD218
                    c.put8((o + 0x3025u), 0u);
                    c.put8((o + 0x3024u), 0x15u);
                    c.call(0x2CB8A0u, 0x1D82A4u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
                else
                {
                    if ((c.s64((g + 0x1A0u)) & INT64_C(536870912)) != 0)
                    {
                        if (c.s32((o + 0x3034u)) > 0)
                        {
                            c.call(0x1FA750u, 0x1D82D8u, {I(0x569B70u), I(100), I(0)}); // cCoreSave_addGold
                            c.put32((o + 0x3034u), (sub(c.s32((o + 0x3034u)), 100)));
                            c.call(0x1DD218u, 0x1D82F0u, {I(o), I(c.s32((o + 0x3034u)))}); // CustomIDWork_SetNumber_1DD218
                            c.call(0x1DD770u, 0x1D82FCu, {I(o), I(1)}); // func_001DD770
                            c.call(0x1DD840u, 0x1D8308u, {I(o), I(1)}); // func_001DD840
                            if (c.s32((o + 0x3034u)) == 0)
                            {
                                c.call(0x1DD910u, 0x1D8320u, {I(o), I(2)}); // func_001DD910
                                c.call(0x1DD5A0u, 0x1D832Cu, {I(o), I(1)}); // func_001DD5A0
                            }
                        }
                        else
                        {
                            c.put8((o + 0x3025u), 0u);
                            c.put8((o + 0x3024u), 0x15u);
                        }
                        c.call(0x2CB8A0u, 0x1D8364u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                    }
                }
            }
        }
        break;
    }
    c.call(0x1DD648u, 0x1D8388u, {I(o), I(0), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 50)) : 50))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D83ACu, {I(o), I(1), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 20)) : 20))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D83D0u, {I(o), I(2), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 15)) : 15))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D83F4u, {I(o), I(3), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 10)) : 10))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D8414u, {I(o), I(4), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D842Cu, {I(o), I(5), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 8)) : 8))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D8450u, {I(o), I(6), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 3)) : 3))}); // SetCustomIDNumberIndexed_1DD648
    c.call(0x1DD648u, 0x1D846Cu, {I(o), I(7), I((c.s32((o + 0x3034u)) != 0 ? (mul(c.s32((o + 0x3034u)), 2)) : 2))}); // SetCustomIDNumberIndexed_1DD648
done:
    return c.leave();
}

// ---- src/cod/001d8480.c

// func_001D8480
template <class Env>
bool f1D8480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t obj{};
    uint32_t pos{};
    uint32_t obj_2{};
    uint32_t pos_2{};
    uint32_t obj_3{};
    uint32_t pos_3{};
    uint32_t obj_4{};
    uint32_t pos_4{};
    uint32_t obj_5{};
    uint32_t pos_5{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t i_2{};
    float t{};
    float x{};
    float y{};
    uint32_t t2{};
    uint32_t self_3{};
    int32_t i_3{};
    float t_2{};
    float x_2{};
    float y_2{};
    uint32_t t3{};
    uint32_t self_4{};
    int32_t i_4{};
    float t_3{};
    float x_3{};
    float y_3{};
    uint32_t t4{};
    uint32_t self_5{};
    int32_t i_5{};
    float t_4{};
    float x_4{};
    float y_4{};
    uint32_t t5{};
    uint32_t self_6{};
    int32_t i_6{};
    float t_5{};
    float x_5{};
    float y_5{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once1{};
    int64_t shown{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DBEB0u, 0x1D84D0u, {I(self)}); // Poker_resetDeck
        c.call(0x1DBE18u, 0x1D84E0u, {I(self), I((self + 0x3004u))}); // func_001DBE18
        c.call(0x1DBE18u, 0x1D84ECu, {I(self), I((self + 0x3008u))}); // func_001DBE18
        c.call(0x1DBE18u, 0x1D84F8u, {I(self), I((self + 0x300Cu))}); // func_001DBE18
        c.call(0x1DBE18u, 0x1D8504u, {I(self), I((self + 0x3010u))}); // func_001DBE18
        c.call(0x1DBE18u, 0x1D8510u, {I(self), I((self + 0x3014u))}); // func_001DBE18
        if ((c.s32(0x747A2Cu) & 512) != 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x3052u))) != 52)
                    {
                        c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u), ((self + static_cast<uint32_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x3052u))) * 8u) + 0x2E64u));
                    }
                }
                i = add(i, 1);
            }
        }
        c.call(0x1D6EC8u, 0x1D8568u, {I(c.u32((self + 0x3004u))), I(0)}); // func_001D6EC8
        c.call(0x1D6EC8u, 0x1D8574u, {I(c.u32((self + 0x3008u))), I(0)}); // func_001D6EC8
        c.call(0x1D6EC8u, 0x1D8580u, {I(c.u32((self + 0x300Cu))), I(0)}); // func_001D6EC8
        c.call(0x1D6EC8u, 0x1D858Cu, {I(c.u32((self + 0x3010u))), I(0)}); // func_001D6EC8
        c.call(0x1D6EC8u, 0x1D8598u, {I(c.u32((self + 0x3014u))), I(0)}); // func_001D6EC8
        obj = c.u32(c.u32((self + 0x3004u)));
        pos = 0x568160u;
        {
            c.callAt(c.u32((c.u32((obj + 0x214u)) + 0x74u)), 0x1D85B8u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x70u)))))), I(pos)});
        }
        obj_2 = c.u32(c.u32((self + 0x3008u)));
        pos_2 = 0x568160u;
        {
            c.callAt(c.u32((c.u32((obj_2 + 0x214u)) + 0x74u)), 0x1D85D8u, {I((obj_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_2 + 0x214u)) + 0x70u)))))), I(pos_2)});
        }
        obj_3 = c.u32(c.u32((self + 0x300Cu)));
        pos_3 = 0x568160u;
        {
            c.callAt(c.u32((c.u32((obj_3 + 0x214u)) + 0x74u)), 0x1D85F8u, {I((obj_3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_3 + 0x214u)) + 0x70u)))))), I(pos_3)});
        }
        obj_4 = c.u32(c.u32((self + 0x3010u)));
        pos_4 = 0x568160u;
        {
            c.callAt(c.u32((c.u32((obj_4 + 0x214u)) + 0x74u)), 0x1D8618u, {I((obj_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_4 + 0x214u)) + 0x70u)))))), I(pos_4)});
        }
        obj_5 = c.u32(c.u32((self + 0x3014u)));
        pos_5 = 0x568160u;
        {
            c.callAt(c.u32((c.u32((obj_5 + 0x214u)) + 0x74u)), 0x1D8638u, {I((obj_5 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj_5 + 0x214u)) + 0x70u)))))), I(pos_5)});
        }
        c.call(0x1DEBE8u, 0x1D8644u, {I(self), I(0)}); // SetField_56_1DEBE8
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        t1 = c.u32(c.u32((self + 0x3004u)));
        c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) & 0xFFFFFFFDu);
        c.put32((self + 0x302Cu), 10);
        c.call(0x2CBA48u, 0x1D869Cu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 2:;
        self_2 = self;
        i_2 = 0;
        {
            t = (fdiv((fsub(1e+01f, toFloat(c.s32((self_2 + 0x302Cu))))), 1e+01f));
            x = (fadd((fmul(t, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_2) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
            y = (fadd((fmul(t, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_2) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32(((self_2 + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))) + 0xF0u)), x);
            c.putF((c.u32((c.u32(c.u32(((self_2 + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y);
        }
        if (c.s32((self + 0x302Cu)) != 0)
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        else
        {
            t2 = c.u32(c.u32((self + 0x3008u)));
            c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) & 0xFFFFFFFDu);
            c.put32((self + 0x302Cu), 10);
            c.call(0x2CBA48u, 0x1D8778u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 3:;
        self_3 = self;
        i_3 = 1;
        {
            t_2 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_3 + 0x302Cu))))), 1e+01f));
            x_2 = (fadd((fmul(t_2, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_3) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_2 = (fadd((fmul(t_2, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_3) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32(((self_3 + static_cast<uint32_t>(i_3) * 4u) + 0x3004u))) + 0xF0u)), x_2);
            c.putF((c.u32((c.u32(c.u32(((self_3 + static_cast<uint32_t>(i_3) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_2);
        }
        if (c.s32((self + 0x302Cu)) != 0)
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        else
        {
            t3 = c.u32(c.u32((self + 0x300Cu)));
            c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D89DCu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x300Cu)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 4:;
        self_4 = self;
        i_4 = 2;
        {
            t_3 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_4 + 0x302Cu))))), 1e+01f));
            x_3 = (fadd((fmul(t_3, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_4) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_3 = (fadd((fmul(t_3, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_4) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32(((self_4 + static_cast<uint32_t>(i_4) * 4u) + 0x3004u))) + 0xF0u)), x_3);
            c.putF((c.u32((c.u32(c.u32(((self_4 + static_cast<uint32_t>(i_4) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_3);
        }
        if (c.s32((self + 0x302Cu)) != 0)
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        else
        {
            t4 = c.u32(c.u32((self + 0x3010u)));
            c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D89DCu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3010u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        self_5 = self;
        i_5 = 3;
        {
            t_4 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_5 + 0x302Cu))))), 1e+01f));
            x_4 = (fadd((fmul(t_4, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_5) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_4 = (fadd((fmul(t_4, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_5) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32(((self_5 + static_cast<uint32_t>(i_5) * 4u) + 0x3004u))) + 0xF0u)), x_4);
            c.putF((c.u32((c.u32(c.u32(((self_5 + static_cast<uint32_t>(i_5) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_4);
        }
        if (c.s32((self + 0x302Cu)) != 0)
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        else
        {
            t5 = c.u32(c.u32((self + 0x3014u)));
            c.put32((t5 + 0x250u), c.u32((t5 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D89DCu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3014u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 6:;
        self_6 = self;
        i_6 = 4;
        {
            t_5 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_6 + 0x302Cu))))), 1e+01f));
            x_5 = (fadd((fmul(t_5, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_6) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_5 = (fadd((fmul(t_5, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_6) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32(((self_6 + static_cast<uint32_t>(i_6) * 4u) + 0x3004u))) + 0xF0u)), x_5);
            c.putF((c.u32((c.u32(c.u32(((self_6 + static_cast<uint32_t>(i_6) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_5);
        }
        if (c.s32((self + 0x302Cu)) != 0)
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        else
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 7:;
        i_7 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_7 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x2CBA48u, 0x1D8AB8u, {I(0x5FEE00u), I(2), I16(1), I(c.u32(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
                c.call(0x1D6DD0u, 0x1D8AC8u, {I(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x3004u))), I(1)}); // func_001D6DD0
            }
            i_7 = add(i_7, 1);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 8:;
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3004u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3008u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x300Cu)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3010u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3014u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 9:;
        c.call(0x1DEBE8u, 0x1D8B6Cu, {I(self), I(6)}); // SetField_56_1DEBE8
        c.put8((self + 0x3025u), 0u);
        c.put8((self + 0x3024u), 6u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d8b98.c

// Poker_updateHold
template <class Env>
bool f1D8B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    int32_t k{};
    uint32_t p{};
    uint8_t n{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t c_{};
    uint32_t c__2{};
    int64_t t2{};
    int64_t f{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t self_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t row{};
    uint32_t c__3{};
    uint32_t row_2{};
    uint32_t gw{};
    int64_t t3{};
    int32_t t4{};
    uint32_t self_3{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t c__4{};
    int64_t t5{};
    int64_t f_2{};
    uint32_t self_4{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once4{};
    uint32_t row_3{};
    uint32_t c__5{};
    uint32_t row_4{};
    uint32_t gw_2{};
    int64_t t6{};
    int32_t t7{};
    uint32_t self_5{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t c__6{};
    int64_t t8{};
    int64_t f_3{};
    uint32_t self_6{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once6{};
    uint32_t row_5{};
    uint32_t c__7{};
    uint32_t row_6{};
    uint32_t gw_3{};
    int64_t t9{};
    uint32_t self_7{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once7{};
    uint32_t c__8{};
    int64_t t10{};
    int64_t f_4{};
    int32_t j{};
    [[maybe_unused]] uint32_t once8{};
    uint32_t row_7{};
    uint32_t gw_4{};
    int64_t t11{};
    uint32_t c__9{};
    uint32_t c__10{};
    int64_t t12{};
    int64_t f_5{};
    uint32_t gw_5{};
    int64_t t13{};
    uint32_t self_8{};
    int32_t i_8{};
    [[maybe_unused]] uint32_t once9{};
    uint32_t c__11{};
    int64_t t14{};
    int64_t f_6{};
    uint32_t self_9{};
    int32_t i_9{};
    [[maybe_unused]] uint32_t once10{};
    uint32_t row_8{};
    uint32_t c__12{};
    uint32_t row_9{};
    uint32_t gw_6{};
    int64_t t15{};
    [[maybe_unused]] uint32_t once11{};
    uint32_t row_10{};
    [[maybe_unused]] uint32_t once12{};
    uint32_t self_10{};
    uint8_t t16{};
    uint32_t c__13{};
    int64_t t17{};
    int64_t f_7{};
    uint32_t c__14{};
    int64_t t18{};
    int64_t f_8{};
    int32_t t19{};
    uint32_t c__15{};
    int64_t t20{};
    int64_t f_9{};
    int32_t t21{};
    uint32_t c__16{};
    int64_t t22{};
    int64_t f_10{};
    int32_t t23{};
    uint32_t c__17{};
    int64_t t24{};
    int64_t f_11{};
    int32_t t25{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x303Cu), 0);
        c.call(0x1DD910u, 0x1D8C0Cu, {I(self), I(1)}); // func_001DD910
        i = 0;
        c.call(0x1DDC60u, 0x1D8C1Cu, {I(self), I(0)}); // SetBlendField4BCColor_1DDC60
        c.call(0x1DCDA8u, 0x1D8C2Cu, {I(self)}); // PartHolder_classify
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x3048u), t1);
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                for (;;)
                {
                    {
                        c_ = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u));
                    }
                    break;
                }
                c__2 = c_;
                {
                    f = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__2 + 0x4u))));
                    t2 = ((f >> 2) & INT64_C(1));
                    goto end3;
                }
            end3:;
                if (t2 != 0)
                {
                    c.call(0x1DDAB0u, 0x1D8C58u, {I(self), I8(static_cast<uint8_t>(i)), I(1)}); // func_001DDAB0
                    c.call(0x1DEA50u, 0x1D8C68u, {I(self), I8(static_cast<uint8_t>(i)), I(1)}); // CustomIDWork_pulseSlot
                    c.call(0x1DEB08u, 0x1D8C78u, {I(self), I8(static_cast<uint8_t>(i)), I(1)}); // CustomIDPanel_pulseSlotColor
                }
            }
            i = add(i, 1);
        }
        k = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(k < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x1DDDB0u, 0x1D8CA0u, {I(self), I8(static_cast<uint8_t>(k)), I8(1u)}); // func_001DDDB0
            }
            k = add(k, 1);
        }
        c.call(0x1DDF08u, 0x1D8CBCu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(1)}); // CustomIDOwner_placeCardKind
        c.call(0x1DE050u, 0x1D8CC8u, {I(self), I(1)}); // func_001DE050
        self_2 = self;
        {
            c.call(0x1DEBF0u, 0x1D8CDCu, {I(self_2), I8(static_cast<uint8_t>(c.s32((self_2 + 0x303Cu)))), I(0), I((-8))}); // func_001DEBF0
            i_2 = 0;
            once2 = 0u;
            for (;;)
            {
                if (!(i_2 < 5)) break;
                if (once2 != 0u) c.loop();
                once2 = 1u;
                {
                    row = (0x568170u + static_cast<uint32_t>(c.s32((self_2 + 0x303Cu))) * 16u);
                    c.putF((c.u32((c.u32(c.u32(((self_2 + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32((row + 0x4u)));
                }
                i_2 = add(i_2, 1);
            }
            c__3 = c.u32(((self_2 + static_cast<uint32_t>(c.s32((self_2 + 0x303Cu))) * 4u) + 0x3004u));
            row_2 = (0x568170u + static_cast<uint32_t>(c.s32((self_2 + 0x303Cu))) * 16u);
            c.putF((c.u32((c.u32(c__3) + 0xF0u)) + 0x4u), (fadd(c.f32((row_2 + 0x4u)), 0.01f)));
        }
        if (c.s32((self + 0x3048u)) < 8)
        {
            c.call(0x1DE858u, 0x1D8D74u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x3048u))))}); // func_001DE858
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        gw = 0x7474A0u;
        {
            t3 = c.s64((gw + 0x1B0u));
            goto end7;
        }
    end7:;
        if ((t3 & INT64_C(2392537369149440)) != 0)
        {
            t4 = add(c.s32((self + 0x303Cu)), 1);
            c.put32((self + 0x303Cu), t4);
            if (t4 >= 5)
            {
                c.put32((self + 0x303Cu), 0);
            }
            self_3 = self;
            {
                i_3 = 0;
                once3 = 0u;
                for (;;)
                {
                    if (!(i_3 < 5)) break;
                    if (once3 != 0u) c.loop();
                    once3 = 1u;
                    {
                        c__4 = c.u32(((self_3 + static_cast<uint32_t>(i_3) * 4u) + 0x3004u));
                        {
                            f_2 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__4 + 0x4u))));
                            t5 = ((f_2 >> 2) & INT64_C(1));
                            goto end10;
                        }
                    end10:;
                        if (t5 != 0)
                        {
                            c.call(0x1DEBF0u, 0x1D8E08u, {I(self_3), I8(static_cast<uint8_t>(i_3)), I(0), I(0)}); // func_001DEBF0
                        }
                    }
                    i_3 = add(i_3, 1);
                }
            }
            self_4 = self;
            {
                c.call(0x1DEBF0u, 0x1D8E2Cu, {I(self_4), I8(static_cast<uint8_t>(c.s32((self_4 + 0x303Cu)))), I(0), I((-8))}); // func_001DEBF0
                i_4 = 0;
                once4 = 0u;
                for (;;)
                {
                    if (!(i_4 < 5)) break;
                    if (once4 != 0u) c.loop();
                    once4 = 1u;
                    {
                        row_3 = (0x568170u + static_cast<uint32_t>(c.s32((self_4 + 0x303Cu))) * 16u);
                        c.putF((c.u32((c.u32(c.u32(((self_4 + static_cast<uint32_t>(i_4) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32((row_3 + 0x4u)));
                    }
                    i_4 = add(i_4, 1);
                }
                c__5 = c.u32(((self_4 + static_cast<uint32_t>(c.s32((self_4 + 0x303Cu))) * 4u) + 0x3004u));
                row_4 = (0x568170u + static_cast<uint32_t>(c.s32((self_4 + 0x303Cu))) * 16u);
                c.putF((c.u32((c.u32(c__5) + 0xF0u)) + 0x4u), (fadd(c.f32((row_4 + 0x4u)), 0.01f)));
            }
            c.call(0x1DDF08u, 0x1D8EB8u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(1)}); // CustomIDOwner_placeCardKind
            c.call(0x2CB8A0u, 0x1D8ED8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            gw_2 = 0x7474A0u;
            {
                t6 = c.s64((gw_2 + 0x1B0u));
                goto end13;
            }
        end13:;
            if ((t6 & INT64_C(1196268785238016)) != 0)
            {
                t7 = sub(c.s32((self + 0x303Cu)), 1);
                c.put32((self + 0x303Cu), t7);
                if (t7 < 0)
                {
                    c.put32((self + 0x303Cu), 4);
                }
                self_5 = self;
                {
                    i_5 = 0;
                    once5 = 0u;
                    for (;;)
                    {
                        if (!(i_5 < 5)) break;
                        if (once5 != 0u) c.loop();
                        once5 = 1u;
                        {
                            c__6 = c.u32(((self_5 + static_cast<uint32_t>(i_5) * 4u) + 0x3004u));
                            {
                                f_3 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__6 + 0x4u))));
                                t8 = ((f_3 >> 2) & INT64_C(1));
                                goto end16;
                            }
                        end16:;
                            if (t8 != 0)
                            {
                                c.call(0x1DEBF0u, 0x1D8F50u, {I(self_5), I8(static_cast<uint8_t>(i_5)), I(0), I(0)}); // func_001DEBF0
                            }
                        }
                        i_5 = add(i_5, 1);
                    }
                }
                self_6 = self;
                {
                    c.call(0x1DEBF0u, 0x1D8F74u, {I(self_6), I8(static_cast<uint8_t>(c.s32((self_6 + 0x303Cu)))), I(0), I((-8))}); // func_001DEBF0
                    i_6 = 0;
                    once6 = 0u;
                    for (;;)
                    {
                        if (!(i_6 < 5)) break;
                        if (once6 != 0u) c.loop();
                        once6 = 1u;
                        {
                            row_5 = (0x568170u + static_cast<uint32_t>(c.s32((self_6 + 0x303Cu))) * 16u);
                            c.putF((c.u32((c.u32(c.u32(((self_6 + static_cast<uint32_t>(i_6) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32((row_5 + 0x4u)));
                        }
                        i_6 = add(i_6, 1);
                    }
                    c__7 = c.u32(((self_6 + static_cast<uint32_t>(c.s32((self_6 + 0x303Cu))) * 4u) + 0x3004u));
                    row_6 = (0x568170u + static_cast<uint32_t>(c.s32((self_6 + 0x303Cu))) * 16u);
                    c.putF((c.u32((c.u32(c__7) + 0xF0u)) + 0x4u), (fadd(c.f32((row_6 + 0x4u)), 0.01f)));
                }
                c.call(0x1DDF08u, 0x1D9000u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(1)}); // CustomIDOwner_placeCardKind
                c.call(0x2CB8A0u, 0x1D9020u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
        }
        gw_3 = 0x7474A0u;
        {
            t9 = c.s64((gw_3 + 0x1B0u));
            goto end19;
        }
    end19:;
        if ((t9 & INT64_C(598134359064576)) != 0)
        {
            self_7 = self;
            {
                i_7 = 0;
                once7 = 0u;
                for (;;)
                {
                    if (!(i_7 < 5)) break;
                    if (once7 != 0u) c.loop();
                    once7 = 1u;
                    {
                        c__8 = c.u32(((self_7 + static_cast<uint32_t>(i_7) * 4u) + 0x3004u));
                        {
                            f_4 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__8 + 0x4u))));
                            t10 = ((f_4 >> 2) & INT64_C(1));
                            goto end22;
                        }
                    end22:;
                        if (t10 != 0)
                        {
                            c.call(0x1DEBF0u, 0x1D9078u, {I(self_7), I8(static_cast<uint8_t>(i_7)), I(0), I(0)}); // func_001DEBF0
                        }
                    }
                    i_7 = add(i_7, 1);
                }
            }
            j = 0;
            once8 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once8 != 0u) c.loop();
                once8 = 1u;
                {
                    row_7 = (0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u);
                    c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32((row_7 + 0x4u)));
                }
                j = add(j, 1);
            }
            c.call(0x1DDF08u, 0x1D90D4u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(0)}); // CustomIDOwner_placeCardKind
            c.call(0x1DD910u, 0x1D90E0u, {I(self), I(0)}); // func_001DD910
            c.call(0x1DDC60u, 0x1D90ECu, {I(self), I(1)}); // SetBlendField4BCColor_1DDC60
            c.call(0x2CB8A0u, 0x1D910Cu, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            gw_4 = 0x7474A0u;
            {
                t11 = c.s64((gw_4 + 0x1A0u));
                goto end24;
            }
        end24:;
            if ((t11 & INT64_C(268435456)) != 0)
            {
                c__9 = c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u));
                c__10 = c__9;
                {
                    f_5 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__10 + 0x4u))));
                    t12 = ((f_5 >> 1) & INT64_C(1));
                    goto end25;
                }
            end25:;
                if (t12 != 0)
                {
                    c.put32((c__9 + 0x4u), c.s32((c__9 + 0x4u)) & (-3));
                    c.call(0x1DDDB0u, 0x1D9170u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(1u)}); // func_001DDDB0
                }
                else
                {
                    c.put32((c__9 + 0x4u), c.s32((c__9 + 0x4u)) | 2);
                    c.call(0x1DDDB0u, 0x1D9190u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(2u)}); // func_001DDDB0
                }
                c.call(0x2CB8A0u, 0x1D91B4u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
        }
        break;
        case 2:;
        gw_5 = 0x7474A0u;
        {
            t13 = c.s64((gw_5 + 0x1B0u));
            goto end26;
        }
    end26:;
        if ((t13 & INT64_C(299067179532288)) != 0)
        {
            c.call(0x1DDF08u, 0x1D91F4u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(1)}); // CustomIDOwner_placeCardKind
            self_8 = self;
            {
                i_8 = 0;
                once9 = 0u;
                for (;;)
                {
                    if (!(i_8 < 5)) break;
                    if (once9 != 0u) c.loop();
                    once9 = 1u;
                    {
                        c__11 = c.u32(((self_8 + static_cast<uint32_t>(i_8) * 4u) + 0x3004u));
                        {
                            f_6 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__11 + 0x4u))));
                            t14 = ((f_6 >> 2) & INT64_C(1));
                            goto end29;
                        }
                    end29:;
                        if (t14 != 0)
                        {
                            c.call(0x1DEBF0u, 0x1D9230u, {I(self_8), I8(static_cast<uint8_t>(i_8)), I(0), I(0)}); // func_001DEBF0
                        }
                    }
                    i_8 = add(i_8, 1);
                }
            }
            self_9 = self;
            {
                c.call(0x1DEBF0u, 0x1D9254u, {I(self_9), I8(static_cast<uint8_t>(c.s32((self_9 + 0x303Cu)))), I(0), I((-8))}); // func_001DEBF0
                i_9 = 0;
                once10 = 0u;
                for (;;)
                {
                    if (!(i_9 < 5)) break;
                    if (once10 != 0u) c.loop();
                    once10 = 1u;
                    {
                        row_8 = (0x568170u + static_cast<uint32_t>(c.s32((self_9 + 0x303Cu))) * 16u);
                        c.putF((c.u32((c.u32(c.u32(((self_9 + static_cast<uint32_t>(i_9) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32((row_8 + 0x4u)));
                    }
                    i_9 = add(i_9, 1);
                }
                c__12 = c.u32(((self_9 + static_cast<uint32_t>(c.s32((self_9 + 0x303Cu))) * 4u) + 0x3004u));
                row_9 = (0x568170u + static_cast<uint32_t>(c.s32((self_9 + 0x303Cu))) * 16u);
                c.putF((c.u32((c.u32(c__12) + 0xF0u)) + 0x4u), (fadd(c.f32((row_9 + 0x4u)), 0.01f)));
            }
            c.call(0x1DD910u, 0x1D92DCu, {I(self), I(1)}); // func_001DD910
            c.call(0x1DDC60u, 0x1D92E8u, {I(self), I(0)}); // SetBlendField4BCColor_1DDC60
            c.call(0x2CB8A0u, 0x1D9308u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) - 1));
        }
        else
        {
            gw_6 = 0x7474A0u;
            {
                t15 = c.s64((gw_6 + 0x1A0u));
                goto end32;
            }
        end32:;
            if ((t15 & INT64_C(268435456)) != 0)
            {
                i = 0;
                once11 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once11 != 0u) c.loop();
                    once11 = 1u;
                    {
                        c.call(0x1DDAB0u, 0x1D9354u, {I(self), I8(static_cast<uint8_t>(i)), I(0)}); // func_001DDAB0
                        c.call(0x1DEA50u, 0x1D9368u, {I(self), I8(static_cast<uint8_t>(i)), I(0)}); // CustomIDWork_pulseSlot
                        c.call(0x1DEB08u, 0x1D9378u, {I(self), I8(static_cast<uint8_t>(i)), I(0)}); // CustomIDPanel_pulseSlotColor
                        c.call(0x1DEBF0u, 0x1D938Cu, {I(self), I8(static_cast<uint8_t>(i)), I(0), I(0)}); // func_001DEBF0
                        row_10 = (0x568170u + static_cast<uint32_t>(i) * 16u);
                        c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32((row_10 + 0x4u)));
                    }
                    i = add(i, 1);
                }
                c.call(0x1DE858u, 0x1D93BCu, {I(self), I8(0xFFu)}); // func_001DE858
                c.call(0x1DDC60u, 0x1D93CCu, {I(self), I(0)}); // SetBlendField4BCColor_1DDC60
                c.put32((self + 0x303Cu), 0);
                c.call(0x1DDF08u, 0x1D93E0u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(0)}); // CustomIDOwner_placeCardKind
                k = 0;
                once12 = 0u;
                for (;;)
                {
                    if (!(k < 5)) break;
                    if (once12 != 0u) c.loop();
                    once12 = 1u;
                    {
                        c.call(0x1DDDB0u, 0x1D93F8u, {I(self), I8(static_cast<uint8_t>(k)), I8(0u)}); // func_001DDDB0
                    }
                    k = add(k, 1);
                }
                self_10 = self;
                {
                    c__13 = c.u32((self_10 + 0x3004u));
                    {
                        f_7 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__13 + 0x4u))));
                        t17 = ((f_7 >> 1) & INT64_C(1));
                        goto end36;
                    }
                end36:;
                    t19 = t17 != 0;
                    if (t19 != 0)
                    {
                        c__14 = c.u32((self_10 + 0x3008u));
                        {
                            f_8 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__14 + 0x4u))));
                            t18 = ((f_8 >> 1) & INT64_C(1));
                            goto end37;
                        }
                    end37:;
                        t19 = t18 != 0;
                    }
                    t21 = (t19 != 0);
                    if (t21 != 0)
                    {
                        c__15 = c.u32((self_10 + 0x300Cu));
                        {
                            f_9 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__15 + 0x4u))));
                            t20 = ((f_9 >> 1) & INT64_C(1));
                            goto end38;
                        }
                    end38:;
                        t21 = t20 != 0;
                    }
                    t23 = (t21 != 0);
                    if (t23 != 0)
                    {
                        c__16 = c.u32((self_10 + 0x3010u));
                        {
                            f_10 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__16 + 0x4u))));
                            t22 = ((f_10 >> 1) & INT64_C(1));
                            goto end39;
                        }
                    end39:;
                        t23 = t22 != 0;
                    }
                    t25 = (t23 != 0);
                    if (t25 != 0)
                    {
                        c__17 = c.u32((self_10 + 0x3014u));
                        {
                            f_11 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c__17 + 0x4u))));
                            t24 = ((f_11 >> 1) & INT64_C(1));
                            goto end40;
                        }
                    end40:;
                        t25 = t24 != 0;
                    }
                    if ((t25 != 0))
                    {
                        t16 = 8u;
                        goto end35;
                    }
                    t16 = 7u;
                    goto end35;
                }
            end35:;
                n = t16;
                c.put8((self + 0x3025u), 0u);
                for (;;)
                {
                    {
                        c.put8((self + 0x3024u), n);
                    }
                    break;
                }
                c.call(0x2CB8A0u, 0x1D94A8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
        }
        break;
    }
done:
    return c.leave();
}

// ---- ours/1D94D0.c

// func_001D94D0
template <class Env>
bool f1D94D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int64_t held{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int64_t held_2{};
    uint32_t t1{};
    uint32_t obj{};
    uint32_t pos{};
    int64_t held_3{};
    uint32_t t2{};
    int64_t held_4{};
    uint32_t self_2{};
    int32_t i_3{};
    float t{};
    float x{};
    float y{};
    int64_t held_5{};
    uint32_t t3{};
    int64_t held_6{};
    uint32_t self_3{};
    int32_t i_4{};
    float t_2{};
    float x_2{};
    float y_2{};
    int64_t held_7{};
    uint32_t t4{};
    int64_t held_8{};
    uint32_t self_4{};
    int32_t i_5{};
    float t_3{};
    float x_3{};
    float y_3{};
    int64_t held_9{};
    uint32_t t5{};
    int64_t held_10{};
    uint32_t self_5{};
    int32_t i_6{};
    float t_4{};
    float x_4{};
    float y_4{};
    int64_t held_11{};
    uint32_t t6{};
    int64_t held_12{};
    uint32_t self_6{};
    int32_t i_7{};
    float t_5{};
    float x_5{};
    float y_5{};
    int32_t i_8{};
    [[maybe_unused]] uint32_t once6{};
    int64_t held_13{};
    int64_t shown{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x2CBA48u, 0x1D9544u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.put32((self + 0x302Cu), 15);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                held = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u))));
                if (((held >> 1) & INT64_C(1)) == INT64_C(0))
                {
                    c.putF(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0xF0u)), (fadd(fneg((fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f))), c.f32((0x568170u + static_cast<uint32_t>(i) * 16u)))));
                }
            }
            i = add(i, 1);
        }
        L2_countdown:;
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 2:;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                held_2 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)) + 0x4u))));
                if (((held_2 >> 1) & INT64_C(1)) == INT64_C(0))
                {
                    c.call(0x1DBE18u, 0x1D961Cu, {I(self), I(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))}); // func_001DBE18
                    c.call(0x1D6EC8u, 0x1D9628u, {I(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))), I(0)}); // func_001D6EC8
                    t1 = c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)));
                    c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
                    obj = c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)));
                    pos = 0x568160u;
                    {
                        c.callAt(c.u32((c.u32((obj + 0x214u)) + 0x74u)), 0x1D965Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((obj + 0x214u)) + 0x70u)))))), I(pos)});
                    }
                }
            }
            i_2 = add(i_2, 1);
        }
        c.call(0x1DEBE8u, 0x1D9678u, {I(self), I(0)}); // SetField_56_1DEBE8
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 3:;
        held_3 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3004u)) + 0x4u))));
        if (((held_3 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            t2 = c.u32(c.u32((self + 0x3004u)));
            c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D96DCu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        }
        c.put32((self + 0x302Cu), 10);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 4:;
        held_4 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3004u)) + 0x4u))));
        if (((held_4 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            self_2 = self;
            i_3 = 0;
            {
                t = (fdiv((fsub(1e+01f, toFloat(c.s32((self_2 + 0x302Cu))))), 1e+01f));
                x = (fadd((fmul(t, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_3) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
                y = (fadd((fmul(t, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_3) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
                c.putF(c.u32((c.u32(c.u32(((self_2 + static_cast<uint32_t>(i_3) * 4u) + 0x3004u))) + 0xF0u)), x);
                c.putF((c.u32((c.u32(c.u32(((self_2 + static_cast<uint32_t>(i_3) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y);
            }
            c.loop();
            goto L2_countdown;
        }
        else
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        held_5 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3008u)) + 0x4u))));
        if (((held_5 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            t3 = c.u32(c.u32((self + 0x3008u)));
            c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D97D8u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 6:;
        held_6 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3008u)) + 0x4u))));
        if (((held_6 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            self_3 = self;
            i_4 = 1;
            {
                t_2 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_3 + 0x302Cu))))), 1e+01f));
                x_2 = (fadd((fmul(t_2, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_4) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
                y_2 = (fadd((fmul(t_2, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_4) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
                c.putF(c.u32((c.u32(c.u32(((self_3 + static_cast<uint32_t>(i_4) * 4u) + 0x3004u))) + 0xF0u)), x_2);
                c.putF((c.u32((c.u32(c.u32(((self_3 + static_cast<uint32_t>(i_4) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_2);
            }
            c.loop();
            goto L2_countdown;
        }
        else
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 7:;
        held_7 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x300Cu)) + 0x4u))));
        if (((held_7 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            t4 = c.u32(c.u32((self + 0x300Cu)));
            c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D98D0u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x300Cu)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 8:;
        held_8 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x300Cu)) + 0x4u))));
        if (((held_8 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            self_4 = self;
            i_5 = 2;
            {
                t_3 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_4 + 0x302Cu))))), 1e+01f));
                x_3 = (fadd((fmul(t_3, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_5) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
                y_3 = (fadd((fmul(t_3, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_5) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
                c.putF(c.u32((c.u32(c.u32(((self_4 + static_cast<uint32_t>(i_5) * 4u) + 0x3004u))) + 0xF0u)), x_3);
                c.putF((c.u32((c.u32(c.u32(((self_4 + static_cast<uint32_t>(i_5) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_3);
            }
            c.loop();
            goto L2_countdown;
        }
        else
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 9:;
        held_9 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3010u)) + 0x4u))));
        if (((held_9 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            t5 = c.u32(c.u32((self + 0x3010u)));
            c.put32((t5 + 0x250u), c.u32((t5 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D99C8u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3010u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 10:;
        held_10 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3010u)) + 0x4u))));
        if (((held_10 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            self_5 = self;
            i_6 = 3;
            {
                t_4 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_5 + 0x302Cu))))), 1e+01f));
                x_4 = (fadd((fmul(t_4, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_6) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
                y_4 = (fadd((fmul(t_4, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_6) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
                c.putF(c.u32((c.u32(c.u32(((self_5 + static_cast<uint32_t>(i_6) * 4u) + 0x3004u))) + 0xF0u)), x_4);
                c.putF((c.u32((c.u32(c.u32(((self_5 + static_cast<uint32_t>(i_6) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_4);
            }
            c.loop();
            goto L2_countdown;
        }
        else
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 11:;
        held_11 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3014u)) + 0x4u))));
        if (((held_11 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            t6 = c.u32(c.u32((self + 0x3014u)));
            c.put32((t6 + 0x250u), c.u32((t6 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D9AC0u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3014u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 12:;
        held_12 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3014u)) + 0x4u))));
        if (((held_12 >> 1) & INT64_C(1)) == INT64_C(0))
        {
            self_6 = self;
            i_7 = 4;
            {
                t_5 = (fdiv((fsub(1e+01f, toFloat(c.s32((self_6 + 0x302Cu))))), 1e+01f));
                x_5 = (fadd((fmul(t_5, (fsub(c.f32((0x568170u + static_cast<uint32_t>(i_7) * 16u)), c.f32(0x568160u))))), c.f32(0x568160u)));
                y_5 = (fadd((fmul(t_5, (fsub(c.f32(((0x568170u + static_cast<uint32_t>(i_7) * 16u) + 0x4u)), c.f32(0x568164u))))), c.f32(0x568164u)));
                c.putF(c.u32((c.u32(c.u32(((self_6 + static_cast<uint32_t>(i_7) * 4u) + 0x3004u))) + 0xF0u)), x_5);
                c.putF((c.u32((c.u32(c.u32(((self_6 + static_cast<uint32_t>(i_7) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), y_5);
            }
            if (c.s32((self + 0x302Cu)) == 0)
            {
                c.put32((self + 0x302Cu), 10);
                c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
            }
            else
            {
                c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
            }
        }
        else
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 13:;
        i_8 = 0;
        once6 = 0u;
        for (;;)
        {
            if (!(i_8 < 5)) break;
            if (once6 != 0u) c.loop();
            once6 = 1u;
            {
                held_13 = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32(((self + static_cast<uint32_t>(i_8) * 4u) + 0x3004u)) + 0x4u))));
                if (((held_13 >> 1) & INT64_C(1)) == INT64_C(0))
                {
                    c.call(0x1D6DD0u, 0x1D9BACu, {I(c.u32(((self + static_cast<uint32_t>(i_8) * 4u) + 0x3004u))), I(1)}); // func_001D6DD0
                }
                c.call(0x2CBA48u, 0x1D9BD8u, {I(0x5FEE00u), I(2), I16(1), I(c.u32(c.u32(((self + static_cast<uint32_t>(i_8) * 4u) + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            }
            i_8 = add(i_8, 1);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 14:;
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3004u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3008u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x300Cu)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3010u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        shown = static_cast<int64_t>(static_cast<uint32_t>(c.s32((c.u32((self + 0x3014u)) + 0x4u))));
        if (((shown >> 3) & INT64_C(1)) == INT64_C(0))
        {
            break;
        }
        c.call(0x1DEBE8u, 0x1D9C74u, {I(self), I(6)}); // SetField_56_1DEBE8
        c.put8((self + 0x3025u), 0u);
        c.put8((self + 0x3024u), 8u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001d9ca0.c

// func_001D9CA0
template <class Env>
bool f1D9CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DCDA8u, 0x1D9CB4u, {I(self)}); // PartHolder_classify
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    c.put32((self + 0x3048u), n);
    if (n < 8)
    {
        c.call(0x1DE858u, 0x1D9CCCu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x3048u))))}); // func_001DE858
        if (c.s32((self + 0x3048u)) < 8)
        {
            c.call(0x2D0AB8u, 0x1D9CE8u, {I(0x5FEE00u), I(2)}); // cSnd_SetBgmState
            c.put8((self + 0x3024u), 9u);
            c.put8((self + 0x3025u), 0u);
            goto done;
        }
    }
    c.call(0x2D1610u, 0x1D9D08u, {I(0x5FEE00u), I(40), I(0), I(0)}); // cSnd_BgmEventStart
    c.put8((self + 0x3024u), 0xAu);
    c.put8((self + 0x3025u), 0u);
done:
    return c.leave();
}

// ---- src/cod/001d9d28.c

// func_001D9D28
template <class Env>
bool f1D9D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t s1{};
    uint8_t f{};
    int64_t m{};
    uint32_t p{};
    uint8_t t1{};
    int32_t v{};
    uint32_t p_2{};
    uint8_t t2{};
    int32_t v_2{};
    uint32_t p_3{};
    uint8_t t3{};
    int32_t v_3{};
    uint32_t s0{};
    uint32_t s0_2{};
    uint32_t p_4{};
    uint8_t t4{};
    int32_t v_4{};
    arg = static_cast<uint32_t>(c.arg(0));
    s1 = arg;
    switch (static_cast<int32_t>(c.u8((s1 + 0x3025u))))
    {
        case 0:;
        c.copy(sp, 0x42B2F0u, 0x20u);
        c.put32((s1 + 0x3028u), 60);
        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        c.put32((s1 + 0x3038u), (mul(c.s32((sp + static_cast<uint32_t>(c.s32((s1 + 0x3048u))) * 4u)), c.s32((s1 + 0x3034u)))));
        break;
        case 1:;
        p = (s1 + 0x3028u);
        {
            v = c.s32(p);
            if (v == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p, (sub(v, 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        f = t1;
        if (f != 0)
        {
            c.call(0x1DD6D8u, 0x1D9E14u, {I(s1), I(c.s32((s1 + 0x3038u)))}); // CustomIDOwner_setScoreNumber
            c.call(0x1DE5F8u, 0x1D9E24u, {I(s1), I(static_cast<int32_t>(c.u8((s1 + 0x3048u)))), I(2)}); // func_001DE5F8
            c.put32((s1 + 0x3028u), 20);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 2:;
        p_2 = (s1 + 0x3028u);
        {
            v_2 = c.s32(p_2);
            if (v_2 == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32(p_2, (sub(v_2, 1)));
            t2 = 0u;
            goto end2;
        }
    end2:;
        f = t2;
        if (f != 0)
        {
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 3:;
        c.put32((s1 + 0x3028u), 30);
        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        case 4:;
        p_3 = (s1 + 0x3028u);
        {
            v_3 = c.s32(p_3);
            if (v_3 == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32(p_3, (sub(v_3, 1)));
            t3 = 0u;
            goto end3;
        }
    end3:;
        f = t3;
        if (f != 0)
        {
            s0 = (s1 + 0x25B0u);
            c.put32((s1 + 0x3040u), 0);
            c.call(0x1DF758u, 0x1D9EB0u, {I(s0), I(1)}); // UiRecord_setDispSubs6to10
            c.call(0x1DF7D0u, 0x1D9EBCu, {I(s0), I(1)}); // func_001DF7D0
            c.call(0x1DF820u, 0x1D9EC8u, {I(s0), I(1)}); // func_001DF820
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 5:;
        if ((c.s64(0x747650u) & INT64_C(3588806154387456)) != 0)
        {
            if (c.s32((s1 + 0x3040u)) == 0)
            {
                c.put32((s1 + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1D9F18u, {I((s1 + 0x25B0u)), I(0)}); // func_001DF7D0
            }
            else
            {
                c.put32((s1 + 0x3040u), 0);
                c.call(0x1DF7D0u, 0x1D9F2Cu, {I((s1 + 0x25B0u)), I(1)}); // func_001DF7D0
            }
            c.call(0x2CB8A0u, 0x1D9F84u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        m = c.s64(0x747640u);
        if ((m & INT64_C(536870912)) != 0)
        {
            c.put32((s1 + 0x3040u), 1);
            c.call(0x1DF7D0u, 0x1D9F60u, {I((s1 + 0x25B0u)), I(0)}); // func_001DF7D0
            c.call(0x2CB8A0u, 0x1D9F84u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            goto done;
        }
        if ((m & INT64_C(268435456)) != 0)
        {
            c.call(0x1DD910u, 0x1D9FA4u, {I(s1), I(1)}); // func_001DD910
            s0_2 = (s1 + 0x25B0u);
            c.call(0x1DF758u, 0x1D9FB4u, {I(s0_2), I(0)}); // UiRecord_setDispSubs6to10
            c.call(0x1DF7D0u, 0x1D9FC0u, {I(s0_2), I(0)}); // func_001DF7D0
            c.call(0x1DF820u, 0x1D9FCCu, {I(s0_2), I(0)}); // func_001DF820
            c.call(0x1DE5F8u, 0x1D9FDCu, {I(s1), I(static_cast<int32_t>(c.u8((s1 + 0x3048u)))), I(3)}); // func_001DE5F8
            c.call(0x2CB8A0u, 0x1DA000u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            c.put32((s1 + 0x3028u), 20);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 6:;
        p_4 = (s1 + 0x3028u);
        {
            v_4 = c.s32(p_4);
            if (v_4 == 0)
            {
                t4 = 1u;
                goto end4;
            }
            c.put32(p_4, (sub(v_4, 1)));
            t4 = 0u;
            goto end4;
        }
    end4:;
        f = t4;
        if (f != 0)
        {
            if (c.s32((s1 + 0x3040u)) == 0)
            {
                c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
            }
            else
            {
                c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 2))));
            }
        }
        break;
        case 7:;
        c.put32((s1 + 0x3020u), (c.s32((s1 + 0x3020u)) | 4));
        c.put8((s1 + 0x3024u), 0xBu);
        c.put8((s1 + 0x3025u), 0u);
        break;
        case 8:;
        c.put32((s1 + 0x3020u), (c.s32((s1 + 0x3020u)) & (-5)));
        c.put32((s1 + 0x302Cu), (quotient(c.s32((s1 + 0x3038u)), 10)));
        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        case 9:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((s1 + 0x302Cu)) == 0)))
        {
            c.call(0x1FA750u, 0x1DA0F8u, {I(0x569B70u), I((mul(c.s32((s1 + 0x302Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((s1 + 0x3034u), 0);
            c.call(0x1DD218u, 0x1DA108u, {I(s1), I(0)}); // CustomIDWork_SetNumber_1DD218
            c.call(0x2D0AB8u, 0x1DA118u, {I(0x5FEE00u), I(0)}); // cSnd_SetBgmState
            c.put8((s1 + 0x3025u), 0u);
            c.put8((s1 + 0x3024u), 0xBu);
        }
        else
        {
            c.put32((s1 + 0x302Cu), (sub(c.s32((s1 + 0x302Cu)), 1)));
            c.call(0x1FA750u, 0x1DA140u, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001a4528.c

// Poker_updateIntro
template <class Env>
bool f1DA158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t self_4{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3028u), 60);
        c.put8((self + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1))));
        break;
        case 1:;
        self_2 = self;
        {
            if (c.s32((self_2 + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self_2 + 0x3028u), sub(c.s32((self_2 + 0x3028u)), 1));
            t1 = 0u;
            goto end1;
        }
    end1:;
        if (!(t1 != 0))
        {
            goto done;
        }
        c.call(0x1DF528u, 0x1DA1E4u, {I((self + 0x25B0u)), I8(1u), I16(4u)}); // func_001DF528
        c.put32((self + 0x3028u), 120);
        c.put8((self + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1))));
        break;
        case 2:;
        if ((c.s64(0x747640u) & INT64_C(805306368)) == INT64_C(0))
        {
            self_3 = self;
            {
                if (c.s32((self_3 + 0x3028u)) == 0)
                {
                    t2 = 1u;
                    goto end2;
                }
                c.put32((self_3 + 0x3028u), sub(c.s32((self_3 + 0x3028u)), 1));
                t2 = 0u;
                goto end2;
            }
        end2:;
            if (!(t2 != 0))
            {
                goto done;
            }
        }
        c.call(0x1DF528u, 0x1DA240u, {I((self + 0x25B0u)), I8(1u), I16(3u)}); // func_001DF528
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1))));
        break;
        case 3:;
        self_4 = self;
        {
            if (c.s32((self_4 + 0x3028u)) == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32((self_4 + 0x3028u), sub(c.s32((self_4 + 0x3028u)), 1));
            t3 = 0u;
            goto end3;
        }
    end3:;
        if (t3 != 0)
        {
            c.call(0x2D0AB8u, 0x1DA288u, {I(0x5FEE00u), I(0)}); // cSnd_SetBgmState
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), 0xBu);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001da2a8.c

// func_001DA2A8
template <class Env>
bool f1DA2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t p{};
    int32_t i{};
    uint32_t p_2{};
    uint8_t t1{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t p_3{};
    uint32_t q_{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t p_4{};
    int64_t fl{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t2{};
    uint32_t p_5{};
    uint8_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (static_cast<int32_t>(c.u8((s0 + 0x3025u))))
    {
        case 0:;
        c.call(0x1DE858u, 0x1DA2F8u, {I(s0), I(255)}); // func_001DE858
        c.put32((s0 + 0x3028u), 1);
        c.put8((s0 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1)));
        break;
        case 1:;
        p_2 = (s0 + 0x3028u);
        {
            if (c.s32(p_2) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p_2, (sub(c.s32(p_2), 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        if (static_cast<int32_t>(t1) == 0)
        {
            break;
        }
        p = (s0 + 0x3004u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2CBA48u, 0x1DA360u, {I(0x5FEE00u), I(2), I16(1), I(c.u32(c.u32((p + static_cast<uint32_t>(i) * 4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            }
            i = add(i, 1);
        }
        c.put32((s0 + 0x302Cu), 15);
        c.put8((s0 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1)));
        break;
        case 2:;
        p_3 = (s0 + 0x3004u);
        q_ = 0x568170u;
        i_2 = 4;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 >= 0)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.putF(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32(c.u32(p_3)), 240))))), (fadd(fneg((fdiv((fsub(15.0f, toFloat(c.s32((s0 + 0x302Cu))))), 15.0f))), c.f32(q_))));
                p_3 = p_3 + 4u;
                q_ = q_ + (static_cast<uint32_t>(4) * 4u);
            }
            i_2 = sub(i_2, 1);
        }
        if (c.s32((s0 + 0x302Cu)) == 0)
        {
            c.put8((s0 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1)));
        }
        else
        {
            c.put32((s0 + 0x302Cu), sub(c.s32((s0 + 0x302Cu)), 1));
        }
        break;
        case 3:;
        p_4 = (s0 + 0x3004u);
        i_3 = 4;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 >= 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t2 = static_cast<uint32_t>((add(c.s32(c.u32(p_4)), 592)));
                c.put32(t2, c.s32(t2) | 2);
                p_4 = p_4 + 4u;
            }
            i_3 = sub(i_3, 1);
        }
        fl = static_cast<int64_t>(c.u32((s0 + 0x3020u)));
        if (((fl >> 2) & INT64_C(1)) == INT64_C(1))
        {
            c.put8((s0 + 0x3024u), 0xCu);
            c.put32((s0 + 0x3020u), c.s32((s0 + 0x3020u)) & (-5));
            c.put8((s0 + 0x3025u), 0u);
        }
        else
        {
            c.call(0x1DD770u, 0x1DA45Cu, {I(s0), I(2)}); // func_001DD770
            c.call(0x1DD840u, 0x1DA468u, {I(s0), I(2)}); // func_001DD840
            c.call(0x1DD910u, 0x1DA474u, {I(s0), I(2)}); // func_001DD910
            c.call(0x1DD9E0u, 0x1DA480u, {I(s0), I(2)}); // func_001DD9E0
            c.put32((s0 + 0x3028u), 30);
            c.put8((s0 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1)));
        }
        break;
        case 4:;
        p_5 = (s0 + 0x3028u);
        {
            if (c.s32(p_5) == 0)
            {
                t3 = 1u;
                goto end5;
            }
            c.put32(p_5, (sub(c.s32(p_5), 1)));
            t3 = 0u;
            goto end5;
        }
    end5:;
        if (static_cast<int32_t>(t3) != 0)
        {
            c.put8((s0 + 0x3024u), 0u);
            c.put8((s0 + 0x3025u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001da4e8.c

// func_001DA4E8
template <class Env>
bool f1DA4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    uint8_t t1{};
    uint32_t ui{};
    int32_t v{};
    uint32_t p_2{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3045u), 0u);
        c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1)));
        break;
        case 1:;
        p = (self + 0x3028u);
        {
            if (c.s32(p) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p, (sub(c.s32(p), 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        if (static_cast<int32_t>(t1) == 0)
        {
            break;
        }
        c.call(0x1DE7C8u, 0x1DA580u, {I(self), I(3)}); // Panel_slide
        c.call(0x1DE088u, 0x1DA58Cu, {I(self), I8(3u)}); // func_001DE088
        c.call(0x1DE170u, 0x1DA598u, {I(self), I8(3u)}); // func_001DE170
        c.call(0x1DE258u, 0x1DA5A4u, {I(self), I8(3u)}); // func_001DE258
        c.call(0x1DE340u, 0x1DA5B0u, {I(self), I8(3u)}); // func_001DE340
        c.call(0x1DE428u, 0x1DA5BCu, {I(self), I8(3u)}); // CustomIDOwner_setSlideState
        c.call(0x1DE4F8u, 0x1DA5C8u, {I(self), I8(3u)}); // PanelWork_setModeB
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1)));
        break;
        case 2:;
        p_2 = (self + 0x3028u);
        {
            if (c.s32(p_2) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32(p_2, (sub(c.s32(p_2), 1)));
            t2 = 0u;
            goto end2;
        }
    end2:;
        if (static_cast<int32_t>(t2) == 0)
        {
            break;
        }
        ui = (self + 0x25B0u);
        c.call(0x1DF358u, 0x1DA614u, {I(ui), I8(2u)}); // CustomIDOwner_setSlideStateB
        c.call(0x1DF198u, 0x1DA620u, {I(ui), I(2)}); // PokerUi_slidePanel
        c.call(0x1DF278u, 0x1DA62Cu, {I(ui), I(2)}); // Panel_slideSidePanelArrows
        v = c.s32((self + 0x3038u));
        c.put32((self + 0x3034u), v);
        c.call(0x1DEE40u, 0x1DA640u, {I(ui), I(v)}); // func_001DEE40
        c.call(0x1DF428u, 0x1DA64Cu, {I(ui), I8(2u)}); // UiPanel_setSlideMode
        c.put8((self + 0x3025u), 0u);
        c.put8((self + 0x3024u), 0xDu);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001da670.c

// func_001DA670
template <class Env>
bool f1DA670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint8_t ok{};
    uint32_t p{};
    uint8_t t1{};
    uint32_t g1_{};
    uint32_t ob{};
    uint32_t vt{};
    uint32_t fp{};
    uint32_t g2_{};
    float t{};
    float r0_{};
    float r1_{};
    uint32_t d1{};
    int32_t n{};
    uint32_t d2{};
    uint32_t p_2{};
    uint8_t t2{};
    int64_t f{};
    s0 = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((s0 + 0x3025u))))
    {
        case 0:;
        c.put32((s0 + 0x3038u), (mul(c.s32((s0 + 0x3038u)), 2)));
        c.call(0x1DBEB0u, 0x1DA6BCu, {I(s0)}); // Poker_resetDeck
        c.put32((s0 + 0x3028u), 30);
        c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        break;
        case 1:;
        p = (s0 + 0x3028u);
        {
            if (c.s32(p) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p, (sub(c.s32(p), 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        ok = t1;
        if (ok != 0)
        {
            c.put32((s0 + 0x3020u), (c.s32((s0 + 0x3020u)) & (-17)));
            c.call(0x1DBE18u, 0x1DA70Cu, {I(s0), I((s0 + 0x3004u))}); // func_001DBE18
            c.call(0x1D6EC8u, 0x1DA718u, {I(c.u32((s0 + 0x3004u))), I(0)}); // func_001D6EC8
            g1_ = c.u32(c.u32((s0 + 0x3004u)));
            c.put32((g1_ + 0x250u), (c.s32((g1_ + 0x250u)) | 2));
            ob = c.u32(c.u32((s0 + 0x3004u)));
            vt = c.u32((ob + 0x214u));
            fp = c.u32((vt + 0x74u));
            c.callAt(fp, 0x1DA750u, {I((ob + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x70u)))))), I(0x568160u)});
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        break;
        case 2:;
        g2_ = c.u32(c.u32((s0 + 0x3004u)));
        c.put32((g2_ + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((g2_ + 0x250u))) & 0xFFFFFFFDu)));
        c.call(0x2CBA48u, 0x1DA7A0u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((s0 + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x1DEBE8u, 0x1DA7ACu, {I(s0), I(0)}); // SetField_56_1DEBE8
        c.put32((s0 + 0x302Cu), 10);
        c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        break;
        case 3:;
        t = (fdiv((fsub(1e+01f, toFloat(c.s32((s0 + 0x302Cu))))), 1e+01f));
        r0_ = (fadd((fmul(t, (fsub(c.f32(0x5681C0u), c.f32(0x568160u))))), c.f32(0x568160u)));
        r1_ = (fadd((fmul(t, (fsub(c.f32(0x5681C4u), c.f32(0x568164u))))), c.f32(0x568164u)));
        d1 = c.u32((c.u32(c.u32((s0 + 0x3004u))) + 0xF0u));
        c.putF(d1, r0_);
        d2 = c.u32((c.u32(c.u32((s0 + 0x3004u))) + 0xF0u));
        c.putF((d2 + 0x4u), r1_);
        n = c.s32((s0 + 0x302Cu));
        if (n == 0)
        {
            c.put32((s0 + 0x3028u), 30);
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        else
        {
            c.put32((s0 + 0x302Cu), (sub(n, 1)));
        }
        break;
        case 4:;
        p_2 = (s0 + 0x3028u);
        {
            if (c.s32(p_2) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32(p_2, (sub(c.s32(p_2), 1)));
            t2 = 0u;
            goto end2;
        }
    end2:;
        ok = t2;
        if (ok != 0)
        {
            c.call(0x1D6DD0u, 0x1DA88Cu, {I(c.u32((s0 + 0x3004u))), I(1)}); // func_001D6DD0
            c.call(0x2CBA48u, 0x1DA8B8u, {I(0x5FEE00u), I(2), I16(1), I(c.u32(c.u32((s0 + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        break;
        case 5:;
        f = static_cast<int64_t>(c.u32((c.u32((s0 + 0x3004u)) + 0x4u)));
        if (((f >> 3) & INT64_C(1)) == INT64_C(1))
        {
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        break;
        case 6:;
        c.put8((s0 + 0x3025u), 0u);
        c.put8((s0 + 0x3024u), 0xEu);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001da910.c

// func_001DA910
template <class Env>
bool f1DA910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x2D0AB8u, 0x1DA974u, {I(0x5FEE00u), I(3)}); // cSnd_SetBgmState
        c.put8((self + 0x3044u), 1u);
        c.put32((self + 0x3040u), 0);
        c.call(0x1DEF48u, 0x1DA988u, {I((self + 0x25B0u)), I8(1u)}); // PanelObj_setCursorMode
        c.call(0x1DF048u, 0x1DA994u, {I((self + 0x25B0u)), I(1)}); // func_001DF048
        c.call(0x1DEFC8u, 0x1DA9A0u, {I((self + 0x25B0u)), I8(0u)}); // PanelObj_setArrowMode
        c.call(0x1DF0F0u, 0x1DAACCu, {I((self + 0x25B0u)), I(0)}); // func_001DF0F0
        c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1)));
        break;
        case 1:;
        if ((c.s64(0x747650u) & INT64_C(3588806154387456)) != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put32((self + 0x3040u), 1);
                c.put8((self + 0x3044u), 0u);
                c.call(0x1DEF48u, 0x1DA9F0u, {I((self + 0x25B0u)), I8(0u)}); // PanelObj_setCursorMode
                c.call(0x1DF048u, 0x1DA9FCu, {I((self + 0x25B0u)), I(0)}); // func_001DF048
                c.call(0x1DEFC8u, 0x1DAA08u, {I((self + 0x25B0u)), I8(1u)}); // PanelObj_setArrowMode
                c.call(0x1DF0F0u, 0x1DAA14u, {I((self + 0x25B0u)), I(1)}); // func_001DF0F0
            }
            else
            {
                c.put8((self + 0x3044u), 1u);
                c.put32((self + 0x3040u), 0);
                c.call(0x1DEF48u, 0x1DAA30u, {I((self + 0x25B0u)), I8(1u)}); // PanelObj_setCursorMode
                c.call(0x1DF048u, 0x1DAA3Cu, {I((self + 0x25B0u)), I(1)}); // func_001DF048
                c.call(0x1DEFC8u, 0x1DAA48u, {I((self + 0x25B0u)), I8(0u)}); // PanelObj_setArrowMode
                c.call(0x1DF0F0u, 0x1DAA54u, {I((self + 0x25B0u)), I(0)}); // func_001DF0F0
            }
            c.call(0x2CB8A0u, 0x1DAA78u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
            {
                c.call(0x2CB8A0u, 0x1DAAB0u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                c.call(0x1DF048u, 0x1DAAC0u, {I((self + 0x25B0u)), I(0)}); // func_001DF048
                c.call(0x1DF0F0u, 0x1DAACCu, {I((self + 0x25B0u)), I(0)}); // func_001DF0F0
                c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1)));
            }
        }
        break;
        case 2:;
        c.put8((self + 0x3025u), 0u);
        c.put8((self + 0x3024u), 0xFu);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001dab00.c

// Casino_stepSlotPick
template <class Env>
bool f1DAB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t s0{};
    uint8_t ok{};
    uint32_t p{};
    uint8_t t1{};
    uint32_t g1_{};
    uint32_t ob{};
    uint32_t vt{};
    uint32_t fp{};
    int64_t t{};
    int32_t x{};
    int32_t y{};
    int32_t m{};
    uint32_t p_2{};
    uint16_t w{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t g2_{};
    float t_2{};
    float r0_{};
    float r1_{};
    uint32_t d1{};
    int32_t n{};
    uint32_t d2{};
    uint32_t p_3{};
    uint8_t t6{};
    int64_t f{};
    s0 = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((s0 + 0x3025u))))
    {
        case 0:;
        c.put32((s0 + 0x3028u), 30);
        c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        break;
        case 1:;
        p = (s0 + 0x3028u);
        {
            if (c.s32(p) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p, (sub(c.s32(p), 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        ok = t1;
        if (ok != 0)
        {
            t = static_cast<int64_t>(c.u32((s0 + 0x3020u)));
            if (((t >> 4) & INT64_C(1)) == INT64_C(1))
            {
                w = c.u16(static_cast<uint32_t>((add(c.s32(c.u32((s0 + 0x3004u))), 1540))));
                if (static_cast<int32_t>(c.u8((s0 + 0x3044u))) != 0)
                {
                    c.call(0x1DCE68u, 0x1DABA0u, {I(s0), I(0), I(3)}); // Casino_randRange
                    t2 = static_cast<int32_t>(c.v0());
                    x = t2;
                    c.call(0x1DCE68u, 0x1DABDCu, {I(s0), I(1), I((sub(static_cast<int32_t>(w), 1)))}); // Casino_randRange
                    t3 = static_cast<int32_t>(c.v0());
                    y = t3;
                    x = (x & 0xFFFF);
                    m = 13;
                    x = (mul(x, m));
                }
                else
                {
                    c.call(0x1DCE68u, 0x1DABC4u, {I(s0), I(0), I(3)}); // Casino_randRange
                    t4 = static_cast<int32_t>(c.v0());
                    x = t4;
                    c.call(0x1DCE68u, 0x1DABDCu, {I(s0), I((add(static_cast<int32_t>(w), 1))), I(12)}); // Casino_randRange
                    t5 = static_cast<int32_t>(c.v0());
                    y = t5;
                    x = (x & 0xFFFF);
                    m = 13;
                    x = (mul(x, m));
                }
                for (;;)
                {
                    {
                        x = (add(x, y));
                    }
                    break;
                }
                p_2 = (s0 + static_cast<uint32_t>((add((shl((x & 0xFFFF), 3)), 0x2E64))));
                c.put32((s0 + 0x3008u), p_2);
                c.put32((p_2 + 0x4u), c.s32((p_2 + 0x4u)) & (-2));
            }
            else
            {
                c.call(0x1DBE18u, 0x1DAC18u, {I(s0), I((s0 + 0x3008u))}); // func_001DBE18
            }
            c.call(0x1D6EC8u, 0x1DAC24u, {I(c.u32((s0 + 0x3008u))), I(0)}); // func_001D6EC8
            g1_ = c.u32(c.u32((s0 + 0x3008u)));
            c.put32((g1_ + 0x250u), (c.s32((g1_ + 0x250u)) | 2));
            ob = c.u32(c.u32((s0 + 0x3008u)));
            vt = c.u32((ob + 0x214u));
            fp = c.u32((vt + 0x74u));
            c.callAt(fp, 0x1DAC5Cu, {I((ob + static_cast<uint32_t>(static_cast<int32_t>(c.s16((vt + 0x70u)))))), I(0x568160u)});
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        break;
        case 2:;
        g2_ = c.u32(c.u32((s0 + 0x3008u)));
        c.put32((g2_ + 0x250u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((g2_ + 0x250u))) & 0xFFFFFFFDu)));
        c.call(0x2CBA48u, 0x1DACACu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((s0 + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.put32((s0 + 0x302Cu), 10);
        c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        break;
        case 3:;
        t_2 = (fdiv((fsub(1e+01f, toFloat(c.s32((s0 + 0x302Cu))))), 1e+01f));
        r0_ = (fadd((fmul(t_2, (fsub(c.f32(0x5681D0u), c.f32(0x568160u))))), c.f32(0x568160u)));
        r1_ = (fadd((fmul(t_2, (fsub(c.f32(0x5681D4u), c.f32(0x568164u))))), c.f32(0x568164u)));
        d1 = c.u32((c.u32(c.u32((s0 + 0x3008u))) + 0xF0u));
        c.putF(d1, r0_);
        d2 = c.u32((c.u32(c.u32((s0 + 0x3008u))) + 0xF0u));
        c.putF((d2 + 0x4u), r1_);
        n = c.s32((s0 + 0x302Cu));
        if (n == 0)
        {
            c.put32((s0 + 0x3028u), 30);
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        else
        {
            c.put32((s0 + 0x302Cu), (sub(n, 1)));
        }
        break;
        case 4:;
        p_3 = (s0 + 0x3028u);
        {
            if (c.s32(p_3) == 0)
            {
                t6 = 1u;
                goto end3;
            }
            c.put32(p_3, (sub(c.s32(p_3), 1)));
            t6 = 0u;
            goto end3;
        }
    end3:;
        ok = t6;
        if (ok != 0)
        {
            c.call(0x1D6DD0u, 0x1DAD94u, {I(c.u32((s0 + 0x3008u))), I(1)}); // func_001D6DD0
            c.call(0x2CBA48u, 0x1DADC0u, {I(0x5FEE00u), I(2), I16(1), I(c.u32(c.u32((s0 + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put8((s0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s0 + 0x3025u))), 1))));
        }
        break;
        case 5:;
        f = static_cast<int64_t>(c.u32((c.u32((s0 + 0x3008u)) + 0x4u)));
        if (((f >> 3) & INT64_C(1)) == INT64_C(1))
        {
            c.call(0x1DEBE8u, 0x1DADF0u, {I(s0), I(6)}); // SetField_56_1DEBE8
            c.put8((s0 + 0x3025u), 0u);
            c.put8((s0 + 0x3024u), 0x10u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001468b0.c

// PanelOwner_pickStep
template <class Env>
bool f1DAE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a{};
    int32_t b{};
    uint32_t self_2{};
    int32_t step{};
    uint32_t self_3{};
    int32_t step_2{};
    uint32_t self_4{};
    int32_t step_3{};
    uint32_t self_5{};
    int32_t step_4{};
    uint32_t self_6{};
    int32_t step_5{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DEF48u, 0x1DAE3Cu, {I((self + 0x25B0u)), I8(0u)}); // PanelObj_setCursorMode
    c.call(0x1DEFC8u, 0x1DAE48u, {I((self + 0x25B0u)), I8(0u)}); // PanelObj_setArrowMode
    a = c.s32((c.u32(c.u32((self + 0x3004u))) + 0x604u));
    b = c.s32((c.u32(c.u32((self + 0x3008u))) + 0x604u));
    if (a == 0)
    {
        a = 13;
    }
    if (b == 0)
    {
        b = 13;
    }
    if (a < b)
    {
        if (c.u8((self + 0x3044u)) != 0)
        {
            self_2 = self;
            step = 17;
            {
                c.put8((self_2 + 0x3025u), 0u);
                c.put8((self_2 + 0x3024u), static_cast<uint8_t>(step));
            }
        }
        else
        {
            self_3 = self;
            step_2 = 18;
            {
                c.put8((self_3 + 0x3025u), 0u);
                c.put8((self_3 + 0x3024u), static_cast<uint8_t>(step_2));
            }
        }
    }
    else
    {
        if (b < a)
        {
            if (c.u8((self + 0x3044u)) != 0)
            {
                self_4 = self;
                step_3 = 18;
                {
                    c.put8((self_4 + 0x3025u), 0u);
                    c.put8((self_4 + 0x3024u), static_cast<uint8_t>(step_3));
                }
            }
            else
            {
                self_5 = self;
                step_4 = 17;
                {
                    c.put8((self_5 + 0x3025u), 0u);
                    c.put8((self_5 + 0x3024u), static_cast<uint8_t>(step_4));
                }
            }
        }
        else
        {
            self_6 = self;
            step_5 = 19;
            {
                c.put8((self_6 + 0x3025u), 0u);
                c.put8((self_6 + 0x3024u), static_cast<uint8_t>(step_5));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001daec0.c

// func_001DAEC0
template <class Env>
bool f1DAEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t timer{};
    uint8_t t1{};
    uint32_t timer_2{};
    uint8_t t2{};
    uint32_t timer_3{};
    uint8_t t3{};
    uint32_t timer_4{};
    uint8_t t4{};
    uint32_t timer_5{};
    uint8_t t5{};
    float slide{};
    uint32_t timer_6{};
    uint8_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put8((self + 0x3045u), static_cast<uint8_t>(c.u8((self + 0x3045u)) + 1));
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        timer = (self + 0x3028u);
        {
            if (c.s32(timer) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(timer, (sub(c.s32(timer), 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D0AB8u, 0x1DAF54u, {I(0x5FEE00u), I(2)}); // cSnd_SetBgmState
            c.call(0x1DF528u, 0x1DAF64u, {I((self + 0x25B0u)), I8(0u), I16(4u)}); // func_001DF528
            c.put32((self + 0x3028u), 30);
            c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3034u)), 10)));
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        timer_2 = (self + 0x3028u);
        {
            if (c.s32(timer_2) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32(timer_2, (sub(c.s32(timer_2), 1)));
            t2 = 0u;
            goto end2;
        }
    end2:;
        if (t2 != 0)
        {
            if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x302Cu)) == 0)))
            {
                c.put32((self + 0x3034u), add(c.s32((self + 0x3034u)), (mul(c.s32((self + 0x302Cu)), 10))));
                c.call(0x1DEE40u, 0x1DAFF0u, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // func_001DEE40
                if (static_cast<int32_t>(c.u8((self + 0x3045u))) < 2)
                {
                    c.put32((self + 0x3028u), 30);
                    c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
                }
                else
                {
                    c.put32((self + 0x3038u), c.s32((self + 0x3034u)));
                    c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3034u)), 10)));
                    c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 6)));
                }
            }
            else
            {
                c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
                c.put32((self + 0x3034u), add(c.s32((self + 0x3034u)), 10));
                c.call(0x1DEE40u, 0x1DB04Cu, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // func_001DEE40
            }
        }
        break;
        case 3:;
        timer_3 = (self + 0x3028u);
        {
            if (c.s32(timer_3) == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32(timer_3, (sub(c.s32(timer_3), 1)));
            t3 = 0u;
            goto end3;
        }
    end3:;
        if (t3 != 0)
        {
            c.put32((self + 0x3040u), 0);
            c.call(0x1DF758u, 0x1DB08Cu, {I((self + 0x25B0u)), I(1)}); // UiRecord_setDispSubs6to10
            c.call(0x1DF7D0u, 0x1DB098u, {I((self + 0x25B0u)), I(1)}); // func_001DF7D0
            c.call(0x1DF820u, 0x1DB0A4u, {I((self + 0x25B0u)), I(1)}); // func_001DF820
            c.put32((self + 0x3028u), 5);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 4:;
        timer_4 = (self + 0x3028u);
        {
            if (c.s32(timer_4) == 0)
            {
                t4 = 1u;
                goto end4;
            }
            c.put32(timer_4, (sub(c.s32(timer_4), 1)));
            t4 = 0u;
            goto end4;
        }
    end4:;
        if (t4 != 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        if ((c.s64(0x747650u) & INT64_C(3588806154387456)) != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB128u, {I((self + 0x25B0u)), I(0)}); // func_001DF7D0
            }
            else
            {
                c.put32((self + 0x3040u), 0);
                c.call(0x1DF7D0u, 0x1DB13Cu, {I((self + 0x25B0u)), I(1)}); // func_001DF7D0
            }
            c.call(0x2CB8A0u, 0x1DB234u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            if ((c.s64(0x747640u) & INT64_C(536870912)) != 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB170u, {I((self + 0x25B0u)), I(0)}); // func_001DF7D0
                c.call(0x2CB8A0u, 0x1DB234u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
            else
            {
                if ((c.s64(0x747640u) & INT64_C(268435456)) != 0)
                {
                    if (c.s32((self + 0x3040u)) == 0)
                    {
                        c.call(0x1DF528u, 0x1DB1B4u, {I((self + 0x25B0u)), I8(0u), I16(3u)}); // func_001DF528
                        c.put32((self + 0x3028u), 30);
                        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
                    }
                    else
                    {
                        c.put32((self + 0x3038u), c.s32((self + 0x3034u)));
                        c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3034u)), 10)));
                        c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 3)));
                    }
                    c.call(0x1DF758u, 0x1DB204u, {I((self + 0x25B0u)), I(0)}); // UiRecord_setDispSubs6to10
                    c.call(0x1DF820u, 0x1DB210u, {I((self + 0x25B0u)), I(0)}); // func_001DF820
                    c.call(0x2CB8A0u, 0x1DB234u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
            }
        }
        break;
        case 6:;
        timer_5 = (self + 0x3028u);
        {
            if (c.s32(timer_5) == 0)
            {
                t5 = 1u;
                goto end5;
            }
            c.put32(timer_5, (sub(c.s32(timer_5), 1)));
            t5 = 0u;
            goto end5;
        }
    end5:;
        if (t5 != 0)
        {
            c.call(0x2CBA48u, 0x1DB290u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.call(0x2CBA48u, 0x1DB2B8u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((self + 0x302Cu), 15);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 7:;
        slide = fneg((fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), (fadd(slide, c.f32(0x5681C0u))));
        c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), (fadd(slide, c.f32(0x5681D0u))));
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), 0xDu);
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 8:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((self + 0x302Cu)) == 0)))
        {
            c.call(0x1FA750u, 0x1DB38Cu, {I(0x569B70u), I((mul(c.s32((self + 0x302Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x3034u), 0);
            c.call(0x1DEE40u, 0x1DB39Cu, {I((self + 0x25B0u)), I(0)}); // func_001DEE40
            c.call(0x1DF528u, 0x1DB3ACu, {I((self + 0x25B0u)), I8(0u), I16(3u)}); // func_001DF528
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
            c.call(0x1FA750u, 0x1DB3DCu, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
            c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 10));
            c.call(0x1DEE40u, 0x1DB3F4u, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // func_001DEE40
        }
        break;
        case 9:;
        timer_6 = (self + 0x3028u);
        {
            if (c.s32(timer_6) == 0)
            {
                t6 = 1u;
                goto end6;
            }
            c.put32(timer_6, (sub(c.s32(timer_6), 1)));
            t6 = 0u;
            goto end6;
        }
    end6:;
        if (t6 != 0)
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), 0x14u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0013ed28.c

// Poker_updateResultWait
template <class Env>
bool f1DB440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint8_t t1{};
    uint32_t self_3{};
    uint8_t t2{};
    uint32_t ui{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 1:;
        self_2 = self;
        {
            if (c.s32((self_2 + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self_2 + 0x3028u), sub(c.s32((self_2 + 0x3028u)), 1));
            t1 = 0u;
            goto end1;
        }
    end1:;
        if (!(t1 != 0))
        {
            goto done;
        }
        c.call(0x2D1610u, 0x1DB4C8u, {I(0x5FEE00u), I(40), I(0), I(0)}); // cSnd_BgmEventStart
        c.call(0x1DF528u, 0x1DB4D8u, {I((self + 0x25B0u)), I8(1u), I16(4u)}); // func_001DF528
        case 0:;
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((self + 0x3025u))), 1))));
        break;
        case 2:;
        self_3 = self;
        {
            if (c.s32((self_3 + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self_3 + 0x3028u), sub(c.s32((self_3 + 0x3028u)), 1));
            t2 = 0u;
            goto end2;
        }
    end2:;
        if (t2 != 0)
        {
            ui = (self + 0x25B0u);
            c.put32((self + 0x3034u), 0);
            c.call(0x1DEE40u, 0x1DB528u, {I(ui), I(0)}); // func_001DEE40
            c.call(0x1DF528u, 0x1DB538u, {I(ui), I8(1u), I16(3u)}); // func_001DF528
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), 0x14u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001db558.c

// func_001DB558
template <class Env>
bool f1DB558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t s1{};
    uint8_t f{};
    int64_t m{};
    float d{};
    uint32_t p{};
    uint8_t t1{};
    int32_t v{};
    uint32_t p_2{};
    uint8_t t2{};
    int32_t v_2{};
    uint32_t p_3{};
    uint32_t p_4{};
    uint8_t t3{};
    int32_t v_3{};
    uint32_t p_5{};
    int32_t g{};
    int32_t q_{};
    uint32_t p_6{};
    uint8_t t4{};
    int32_t v_4{};
    uint32_t p_7{};
    uint32_t p_8{};
    uint8_t t5{};
    int32_t v_5{};
    arg = static_cast<uint32_t>(c.arg(0));
    s1 = arg;
    switch (static_cast<int32_t>(c.u8((s1 + 0x3025u))))
    {
        case 0:;
        c.put32((s1 + 0x3028u), 30);
        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        break;
        case 1:;
        p = (s1 + 0x3028u);
        {
            v = c.s32(p);
            if (v == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p, (sub(v, 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        f = t1;
        if (f != 0)
        {
            c.call(0x1DF528u, 0x1DB924u, {I((s1 + 0x25B0u)), I8(2u), I16(4u)}); // func_001DF528
            c.put32((s1 + 0x3028u), 30);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 2:;
        p_2 = (s1 + 0x3028u);
        {
            v_2 = c.s32(p_2);
            if (v_2 == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32(p_2, (sub(v_2, 1)));
            t2 = 0u;
            goto end2;
        }
    end2:;
        f = t2;
        if (f != 0)
        {
            p_3 = (s1 + 0x25B0u);
            c.put32((s1 + 0x3040u), 0);
            c.call(0x1DF758u, 0x1DB600u, {I(p_3), I(1)}); // UiRecord_setDispSubs6to10
            c.call(0x1DF7D0u, 0x1DB60Cu, {I(p_3), I(1)}); // func_001DF7D0
            c.call(0x1DF820u, 0x1DB618u, {I(p_3), I(1)}); // func_001DF820
            c.put32((s1 + 0x3028u), 20);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 3:;
        p_4 = (s1 + 0x3028u);
        {
            v_3 = c.s32(p_4);
            if (v_3 == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32(p_4, (sub(v_3, 1)));
            t3 = 0u;
            goto end3;
        }
    end3:;
        f = t3;
        if (f != 0)
        {
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 4:;
        if ((c.s64(0x747650u) & INT64_C(3588806154387456)) != INT64_C(0))
        {
            if (c.s32((s1 + 0x3040u)) == 0)
            {
                c.put32((s1 + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB69Cu, {I((s1 + 0x25B0u)), I(0)}); // func_001DF7D0
            }
            else
            {
                c.put32((s1 + 0x3040u), 0);
                c.call(0x1DF7D0u, 0x1DB6B0u, {I((s1 + 0x25B0u)), I(1)}); // func_001DF7D0
            }
            c.call(0x2CB8A0u, 0x1DB7A8u, {I(0x5FEE00u), I(0), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
        }
        else
        {
            m = c.s64(0x747640u);
            if ((m & INT64_C(536870912)) != INT64_C(0))
            {
                c.put32((s1 + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB6E4u, {I((s1 + 0x25B0u)), I(0)}); // func_001DF7D0
                c.call(0x2CB8A0u, 0x1DB7A8u, {I(0x5FEE00u), I(0), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
            }
            else
            {
                if ((m & INT64_C(268435456)) != INT64_C(0))
                {
                    if (c.s32((s1 + 0x3040u)) == 0)
                    {
                        p_5 = (s1 + 0x25B0u);
                        c.call(0x1DF528u, 0x1DB728u, {I(p_5), I8(2u), I16(3u)}); // func_001DF528
                        c.put32((s1 + 0x3028u), 30);
                        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
                    }
                    else
                    {
                        g = c.s32((s1 + 0x3034u));
                        p_5 = (s1 + 0x25B0u);
                        c.put32((s1 + 0x3038u), g);
                        q_ = (quotient(g, 10));
                        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 3))));
                        c.put32((s1 + 0x302Cu), q_);
                    }
                    c.call(0x1DF758u, 0x1DB778u, {I(p_5), I(0)}); // UiRecord_setDispSubs6to10
                    c.call(0x1DF820u, 0x1DB784u, {I(p_5), I(0)}); // func_001DF820
                    c.call(0x2CB8A0u, 0x1DB7A8u, {I(0x5FEE00u), I(0), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd_SeCall_2CB8A0
                }
            }
        }
        break;
        case 5:;
        p_6 = (s1 + 0x3028u);
        {
            v_4 = c.s32(p_6);
            if (v_4 == 0)
            {
                t4 = 1u;
                goto end4;
            }
            c.put32(p_6, (sub(v_4, 1)));
            t4 = 0u;
            goto end4;
        }
    end4:;
        f = t4;
        if (f != 0)
        {
            c.call(0x2CBA48u, 0x1DB804u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((s1 + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.call(0x2CBA48u, 0x1DB82Cu, {I(0x5FEE00u), I(2), I16(0), I(c.u32(c.u32((s1 + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
            c.put32((s1 + 0x302Cu), 15);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        break;
        case 6:;
        d = fneg((fdiv((fsub(15.0f, toFloat(c.s32((s1 + 0x302Cu))))), 15.0f)));
        c.putF(c.u32((c.u32(c.u32((s1 + 0x3004u))) + 0xF0u)), (fadd(d, c.f32(0x5681C0u))));
        c.putF(c.u32((c.u32(c.u32((s1 + 0x3008u))) + 0xF0u)), (fadd(d, c.f32(0x5681D0u))));
        if (c.s32((s1 + 0x302Cu)) == 0)
        {
            c.put8((s1 + 0x3025u), 0u);
            c.put8((s1 + 0x3024u), 0xDu);
        }
        else
        {
            c.put32((s1 + 0x302Cu), (sub(c.s32((s1 + 0x302Cu)), 1)));
        }
        break;
        case 7:;
        if ((((c.s64(0x747640u) & INT64_C(805306368)) != INT64_C(0)) || (c.s32((s1 + 0x302Cu)) == 0)))
        {
            p_7 = (s1 + 0x25B0u);
            c.call(0x1FA750u, 0x1DB900u, {I(0x569B70u), I((mul(c.s32((s1 + 0x302Cu)), 10))), I(0)}); // cCoreSave_addGold
            c.put32((s1 + 0x3034u), 0);
            c.call(0x1DEE40u, 0x1DB910u, {I(p_7), I(0)}); // func_001DEE40
            c.call(0x1DF528u, 0x1DB924u, {I(p_7), I8(2u), I16(3u)}); // func_001DF528
            c.put32((s1 + 0x3028u), 30);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1))));
        }
        else
        {
            c.put32((s1 + 0x302Cu), (sub(c.s32((s1 + 0x302Cu)), 1)));
            c.call(0x1FA750u, 0x1DB954u, {I(0x569B70u), I(10), I(0)}); // cCoreSave_addGold
            c.put32((s1 + 0x3034u), (sub(c.s32((s1 + 0x3034u)), 10)));
            c.call(0x1DEE40u, 0x1DB96Cu, {I((s1 + 0x25B0u)), I(c.s32((s1 + 0x3034u)))}); // func_001DEE40
        }
        break;
        case 8:;
        p_8 = (s1 + 0x3028u);
        {
            v_5 = c.s32(p_8);
            if (v_5 == 0)
            {
                t5 = 1u;
                goto end5;
            }
            c.put32(p_8, (sub(v_5, 1)));
            t5 = 0u;
            goto end5;
        }
    end5:;
        f = t5;
        if (f != 0)
        {
            c.put8((s1 + 0x3025u), 0u);
            c.put8((s1 + 0x3024u), 0x14u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001db9b8.c

// func_001DB9B8
template <class Env>
bool f1DB9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    uint32_t p{};
    uint8_t t1{};
    uint8_t c_{};
    float d{};
    uint32_t p_2{};
    int32_t n{};
    uint32_t p_3{};
    uint8_t t2{};
    uint32_t p_4{};
    uint8_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    switch (static_cast<int32_t>(c.u8((s1 + 0x3025u))))
    {
        case 0:;
        c.call(0x2D0AB8u, 0x1DBA04u, {I(0x5FEE00u), I(0)}); // cSnd_SetBgmState
        c.put32((s1 + 0x3028u), 30);
        c.put8((s1 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1)));
        break;
        case 1:;
        p = (s1 + 0x3028u);
        {
            if (c.s32(p) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32(p, (sub(c.s32(p), 1)));
            t1 = 0u;
            goto end1;
        }
    end1:;
        if (static_cast<int32_t>(t1) == 0)
        {
            break;
        }
        c.call(0x2CBA48u, 0x1DBA60u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(static_cast<uint32_t>(c.s32((s1 + 0x3004u))))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c.call(0x2CBA48u, 0x1DBA88u, {I(0x5FEE00u), I(2), I16(0), I(c.u32(static_cast<uint32_t>(c.s32((s1 + 0x3008u))))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        c_ = c.u8((s1 + 0x3025u));
        for (;;)
        {
            {
                c.put32((s1 + 0x302Cu), 15);
            }
            break;
        }
        c.put8((s1 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c_), 1))));
        break;
        case 2:;
        d = fneg((fdiv((fsub(15.0f, toFloat(c.s32((s1 + 0x302Cu))))), 15.0f)));
        c.putF(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32(c.u32((s1 + 0x3004u))), 240))))), (fadd(d, c.f32(0x5681C0u))));
        c.putF(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(c.s32(c.u32((s1 + 0x3008u))), 240))))), (fadd(d, c.f32(0x5681D0u))));
        n = c.s32((s1 + 0x302Cu));
        if (n == 0)
        {
            p_2 = (s1 + 0x25B0u);
            c.call(0x1DF358u, 0x1DBB18u, {I(p_2), I8(3u)}); // CustomIDOwner_setSlideStateB
            c.call(0x1DF198u, 0x1DBB24u, {I(p_2), I(3)}); // PokerUi_slidePanel
            c.call(0x1DF278u, 0x1DBB30u, {I(p_2), I(3)}); // Panel_slideSidePanelArrows
            c.call(0x1DF428u, 0x1DBB3Cu, {I(p_2), I8(3u)}); // UiPanel_setSlideMode
            c.put32((s1 + 0x3028u), 20);
            c.put8((s1 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1)));
        }
        else
        {
            c.put32((s1 + 0x302Cu), (sub(n, 1)));
        }
        break;
        case 3:;
        p_3 = (s1 + 0x3028u);
        {
            if (c.s32(p_3) == 0)
            {
                t2 = 1u;
                goto end3;
            }
            c.put32(p_3, (sub(c.s32(p_3), 1)));
            t2 = 0u;
            goto end3;
        }
    end3:;
        if (static_cast<int32_t>(t2) == 0)
        {
            break;
        }
        c.put32((s1 + 0x3034u), 0);
        c.call(0x1DD648u, 0x1DBB88u, {I(s1), I(0), I(50)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBB98u, {I(s1), I(1), I(20)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBBA8u, {I(s1), I(2), I(15)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBBB8u, {I(s1), I(3), I(10)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBBC8u, {I(s1), I(4), I(8)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBBD8u, {I(s1), I(5), I(8)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBBE8u, {I(s1), I(6), I(3)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD648u, 0x1DBBF8u, {I(s1), I(7), I(2)}); // SetCustomIDNumberIndexed_1DD648
        c.call(0x1DD5A0u, 0x1DBC04u, {I(s1), I(1)}); // func_001DD5A0
        c.call(0x1DE088u, 0x1DBC10u, {I(s1), I(2)}); // func_001DE088
        c.call(0x1DE170u, 0x1DBC1Cu, {I(s1), I(2)}); // func_001DE170
        c.call(0x1DE258u, 0x1DBC28u, {I(s1), I(2)}); // func_001DE258
        c.call(0x1DE340u, 0x1DBC34u, {I(s1), I(2)}); // func_001DE340
        c.call(0x1DE428u, 0x1DBC40u, {I(s1), I(2)}); // CustomIDOwner_setSlideState
        c.call(0x1DE4F8u, 0x1DBC4Cu, {I(s1), I(2)}); // PanelWork_setModeB
        c.call(0x1DE7C8u, 0x1DBC58u, {I(s1), I(2)}); // Panel_slide
        c.put32((s1 + 0x3034u), 0);
        c.call(0x1DD218u, 0x1DBC68u, {I(s1), I(0)}); // CustomIDWork_SetNumber_1DD218
        c.call(0x1DD770u, 0x1DBC74u, {I(s1), I(2)}); // func_001DD770
        c.call(0x1DD840u, 0x1DBC80u, {I(s1), I(2)}); // func_001DD840
        c.call(0x1DD910u, 0x1DBC8Cu, {I(s1), I(2)}); // func_001DD910
        c.call(0x1DD9E0u, 0x1DBC98u, {I(s1), I(2)}); // func_001DD9E0
        c.put32((s1 + 0x3028u), 30);
        c.put8((s1 + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((s1 + 0x3025u))), 1)));
        break;
        case 4:;
        p_4 = (s1 + 0x3028u);
        {
            if (c.s32(p_4) == 0)
            {
                t3 = 1u;
                goto end4;
            }
            c.put32(p_4, (sub(c.s32(p_4), 1)));
            t3 = 0u;
            goto end4;
        }
    end4:;
        if (static_cast<int32_t>(t3) == 0)
        {
            break;
        }
        c.put8((s1 + 0x3024u), 0u);
        c.put8((s1 + 0x3025u), 0u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014a338.c

// func_001DBCF8
template <class Env>
bool f1DBCF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((a0 + 0x3025u))) != 0)
    {
        goto done;
    }
    c.call(0x143A90u, 0x1DBD24u, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // func_00143A90
    c.put32((a0 + 0x3020u), c.s32((a0 + 0x3020u)) | 1);
    c.put8((a0 + 0x3025u), static_cast<uint8_t>((add(static_cast<int32_t>(c.u8((a0 + 0x3025u))), 1))));
done:
    return c.leave();
}

// ---- src/cod/001dbd50.c

// Poker_SetPokerCamera
template <class Env>
bool f1DBD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    uint32_t a2{};
    uint32_t dst1{};
    uint32_t dst2{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1DBD88u, {I(0x463050u), I(0)}); // cCamManager_setSubScrCamera
    c.put32(static_cast<uint32_t>((add(a0, 0x304C))), static_cast<int32_t>(0x463CE0u));
    dst1 = 0x463EF0u;
    if (a1 != dst1)
    {
        c.putF(dst1, c.f32(a1));
        c.putF((dst1 + 0x4u), c.f32((a1 + 0x4u)));
        c.putF((dst1 + 0x8u), c.f32((a1 + 0x8u)));
    }
    dst2 = static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(a0, 0x304C)))), 512)));
    if (dst2 != a2)
    {
        c.putF(dst2, c.f32(a2));
        c.putF((dst2 + 0x4u), c.f32((a2 + 0x4u)));
        c.putF((dst2 + 0x8u), c.f32((a2 + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/poker_clearpokercamera.c

// Poker_ClearPokerCamera
template <class Env>
bool f1DBDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x138D40u, 0x1DBE08u, {I(0x463050u), I8(0u)}); // cCamManager_setPlCamera
done:
    return c.leave();
}

// ---- src/cod/0014ff00.c

// func_001DBE18
template <class Env>
bool f1DBE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t slot{};
    int32_t n{};
    int32_t i{};
    uint32_t p{};
    uint32_t q_{};
    uint32_t c_{};
    int64_t v{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint32_t>(c.arg(1));
    n = 0;
    i = 0;
    p = (self + 0x2E64u);
    q_ = (self + 0x2E68u);
    c_ = sp;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            v = static_cast<int64_t>(static_cast<uint32_t>(c.s32(q_)));
            if ((v & INT64_C(1)) == INT64_C(0))
            {
                goto cont1;
            }
            c.put32(c_, p);
            n = add(n, 1);
            c_ = c_ + 4u;
        }
        cont1:;
        i = add(i, 2);
        i = sub(i, 1);
        p = p + 8u;
        q_ = q_ + (static_cast<uint32_t>(2) * 4u);
    }
    if (n != 0)
    {
        c.call(0x1DCE68u, 0x1DBE7Cu, {I(self), I(0), I((sub(n, 1)))}); // Casino_randRange
        t1 = static_cast<int32_t>(c.v0());
        r = c.u32((sp + static_cast<uint32_t>(t1) * 4u));
        c.put32(slot, r);
        c.put32((r + 0x4u), c.s32((r + 0x4u)) & (-2));
    }
done:
    return c.leave();
}

// ---- src/cod/001dbeb0.c

// Poker_resetDeck
template <class Env>
bool f1DBEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flags{};
    int32_t i{};
    int32_t j{};
    uint32_t t1{};
    int32_t t2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    flags = (self + 0x2E68u);
    i = 51;
    for (;;)
    {
        {
            L2_loop:;
        }
        break;
    }
    t1 = c.u32((flags - 0x4u));
    c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
    c.put32(flags, 9);
    c.putF((c.u32((flags - 0x4u)) + 0x104u), 0.0f);
    flags = flags + (2u * 4u);
    t2 = sub(i, 1);
    i = t2;
    if (t2 >= 0)
    {
        c.loop();
        goto L2_loop;
    }
    j = 4;
    once1 = 0u;
    for (;;)
    {
        if (!(j >= 0)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u), 0x0u);
        }
        j = sub(j, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001dbf18.c

// func_001DBF18
template <class Env>
bool f1DBF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t nSuit0{};
    uint32_t nSuit1{};
    uint32_t nSuit2{};
    uint32_t nSuit3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    work = static_cast<uint32_t>(c.arg(0));
    nSuit0 = static_cast<uint32_t>(c.arg(1));
    nSuit1 = static_cast<uint32_t>(c.arg(2));
    nSuit2 = static_cast<uint32_t>(c.arg(3));
    nSuit3 = static_cast<uint32_t>(c.arg(4));
    c.put16(nSuit0, 0u);
    c.put16(nSuit1, 0u);
    c.put16(nSuit2, 0u);
    c.put16(nSuit3, 0u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            switch (c.s32((c.u32(c.u32(((work + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x600u)))
            {
                case 0:;
                default:;
                c.put16(nSuit0, static_cast<uint16_t>(c.u16(nSuit0) + 1));
                break;
                case 1:;
                c.put16(nSuit1, static_cast<uint16_t>(c.u16(nSuit1) + 1));
                break;
                case 2:;
                c.put16(nSuit2, static_cast<uint16_t>(c.u16(nSuit2) + 1));
                break;
                case 3:;
                c.put16(nSuit3, static_cast<uint16_t>(c.u16(nSuit3) + 1));
                break;
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// ---- src/cod/001dbfb8.c

// Poker_groupRanks
template <class Env>
bool f1DBFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    uint32_t rank0{};
    uint32_t num0{};
    uint32_t rank1{};
    uint32_t num1{};
    uint32_t rank2{};
    uint32_t num2{};
    uint32_t rank3{};
    uint32_t num3{};
    uint32_t rank4{};
    uint32_t num4{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    int32_t m{};
    uint32_t obj{};
    int32_t t1{};
    uint32_t obj_2{};
    int32_t t2{};
    uint32_t obj_3{};
    int32_t t3{};
    uint32_t obj_4{};
    int32_t t4{};
    uint32_t obj_5{};
    int32_t t5{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    uint32_t t7{};
    [[maybe_unused]] uint32_t once2{};
    [[maybe_unused]] uint32_t once3{};
    work = static_cast<uint32_t>(c.arg(0));
    rank0 = static_cast<uint32_t>(c.arg(1));
    num0 = static_cast<uint32_t>(c.arg(2));
    rank1 = static_cast<uint32_t>(c.arg(3));
    num1 = static_cast<uint32_t>(c.arg(4));
    rank2 = static_cast<uint32_t>(c.arg(5));
    num2 = static_cast<uint32_t>(c.arg(6));
    rank3 = static_cast<uint32_t>(c.arg(7));
    num3 = c.u32(c.frame.entrySp);
    rank4 = c.u32((c.frame.entrySp + 0x8u));
    num4 = c.u32((c.frame.entrySp + 0x10u));
    obj = c.u32(c.u32((work + 0x3004u)));
    {
        t1 = c.s32((obj + 0x604u));
        goto end1;
    }
end1:;
    c.put16(sp, static_cast<uint16_t>(t1));
    obj_2 = c.u32(c.u32((work + 0x3008u)));
    {
        t2 = c.s32((obj_2 + 0x604u));
        goto end2;
    }
end2:;
    c.put16((sp + 0x2u), static_cast<uint16_t>(t2));
    obj_3 = c.u32(c.u32((work + 0x300Cu)));
    {
        t3 = c.s32((obj_3 + 0x604u));
        goto end3;
    }
end3:;
    c.put16((sp + 0x4u), static_cast<uint16_t>(t3));
    obj_4 = c.u32(c.u32((work + 0x3010u)));
    {
        t4 = c.s32((obj_4 + 0x604u));
        goto end4;
    }
end4:;
    c.put16((sp + 0x6u), static_cast<uint16_t>(t4));
    obj_5 = c.u32(c.u32((work + 0x3014u)));
    {
        t5 = c.s32((obj_5 + 0x604u));
        goto end5;
    }
end5:;
    c.put16((sp + 0x8u), static_cast<uint16_t>(t5));
    c.put16((sp + 0x10u), 1u);
    c.put16((sp + 0x12u), 1u);
    c.put16((sp + 0x14u), 1u);
    c.put16((sp + 0x16u), 1u);
    c.put16((sp + 0x18u), 1u);
    k = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(k < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            m = (add(k, 1));
            once1 = 0u;
            for (;;)
            {
                if (!(m < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((static_cast<int32_t>(c.u16((sp + static_cast<uint32_t>(k) * 2u))) != 14) && (static_cast<int32_t>(c.u16((sp + static_cast<uint32_t>(k) * 2u))) == static_cast<int32_t>(c.u16((sp + static_cast<uint32_t>(m) * 2u))))))
                    {
                        t6 = (sp + static_cast<uint32_t>(k) * 2u);
                        c.put16((t6 + 0x10u), static_cast<uint16_t>(c.u16((t6 + 0x10u)) + 1));
                        c.put16((sp + static_cast<uint32_t>(m) * 2u), 0xEu);
                        t7 = (sp + static_cast<uint32_t>(m) * 2u);
                        c.put16((t7 + 0x10u), static_cast<uint16_t>(c.u16((t7 + 0x10u)) - 1));
                    }
                }
                m = add(m, 1);
            }
        }
        k = add(k, 1);
    }
    i = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            j = (add(i, 1));
            once3 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (static_cast<int32_t>(c.u16((sp + static_cast<uint32_t>(j) * 2u))) < static_cast<int32_t>(c.u16((sp + static_cast<uint32_t>(i) * 2u))))
                    {
                        c.put16((sp + 0x20u), c.u16((sp + static_cast<uint32_t>(j) * 2u)));
                        c.put16((sp + static_cast<uint32_t>(j) * 2u), c.u16((sp + static_cast<uint32_t>(i) * 2u)));
                        c.put16((sp + static_cast<uint32_t>(i) * 2u), c.u16((sp + 0x20u)));
                        c.put16((sp + 0x22u), c.u16(((sp + static_cast<uint32_t>(j) * 2u) + 0x10u)));
                        c.put16(((sp + static_cast<uint32_t>(j) * 2u) + 0x10u), c.u16(((sp + static_cast<uint32_t>(i) * 2u) + 0x10u)));
                        c.put16(((sp + static_cast<uint32_t>(i) * 2u) + 0x10u), c.u16((sp + 0x22u)));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    c.put16(rank0, c.u16(sp));
    c.put16(rank1, c.u16((sp + 0x2u)));
    c.put16(rank2, c.u16((sp + 0x4u)));
    c.put16(rank3, c.u16((sp + 0x6u)));
    c.put16(rank4, c.u16((sp + 0x8u)));
    c.put16(num0, c.u16((sp + 0x10u)));
    c.put16(num1, c.u16((sp + 0x12u)));
    c.put16(num2, c.u16((sp + 0x14u)));
    c.put16(num3, c.u16((sp + 0x16u)));
    c.put16(num4, c.u16((sp + 0x18u)));
done:
    return c.leave();
}

// ---- src/cod/001dc1a8.c

// PartHolder_markIfSequence
template <class Env>
bool f1DC1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DBF18u, 0x1DC1CCu, {I(self), I((sp + 0x20u)), I((sp + 0x22u)), I((sp + 0x24u)), I((sp + 0x26u))}); // func_001DBF18
    if (((((static_cast<int32_t>(c.u16((sp + 0x20u))) == 5) || (static_cast<int32_t>(c.u16((sp + 0x22u))) == 5)) || (static_cast<int32_t>(c.u16((sp + 0x24u))) == 5)) || (static_cast<int32_t>(c.u16((sp + 0x26u))) == 5)))
    {
        c.put32(sp, (sp + 0x46u));
        c.put32((sp + 0x8u), (sp + 0x38u));
        c.put32((sp + 0x10u), (sp + 0x48u));
        c.call(0x1DBFB8u, 0x1DC230u, {I(self), I((sp + 0x30u)), I((sp + 0x40u)), I((sp + 0x32u)), I((sp + 0x42u)), I((sp + 0x34u)), I((sp + 0x44u)), I((sp + 0x36u))}, {}, 3); // Poker_groupRanks
        if ((((((static_cast<int32_t>(c.u16((sp + 0x30u))) == 0) && (static_cast<int32_t>(c.u16((sp + 0x32u))) == 9)) && (static_cast<int32_t>(c.u16((sp + 0x34u))) == 10)) && (static_cast<int32_t>(c.u16((sp + 0x36u))) == 11)) && (static_cast<int32_t>(c.u16((sp + 0x38u))) == 12)))
        {
            p = (self + 0x3004u);
            i = 4;
            once0 = 0u;
            for (;;)
            {
                if (!(i >= 0)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    t1 = p;
                    p = t1 + 4u;
                    t2 = c.u32(t1);
                    c.put32((t2 + 0x4u), c.s32((t2 + 0x4u)) | 4);
                }
                i = sub(i, 1);
            }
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

// ---- src/cod/001dbf18.c

// func_001DC2B8
template <class Env>
bool f1DC2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    int32_t k{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DC304u, {I(work), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    c.call(0x1DBF18u, 0x1DC31Cu, {I(work), I((sp + 0x40u)), I((sp + 0x42u)), I((sp + 0x44u)), I((sp + 0x46u))}); // func_001DBF18
    if (((((static_cast<int32_t>(c.u16((sp + 0x40u))) != 5) && (static_cast<int32_t>(c.u16((sp + 0x42u))) != 5)) && (static_cast<int32_t>(c.u16((sp + 0x44u))) != 5)) && (static_cast<int32_t>(c.u16((sp + 0x46u))) != 5)))
    {
        result = 0;
        goto done;
    }
    c.copy((sp + 0x50u), 0x42B418u, 0xB4u);
    k = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(k < 9)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((((static_cast<int32_t>(c.u16((sp + 0x20u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x50u))) && (static_cast<int32_t>(c.u16((sp + 0x22u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x54u)))) && (static_cast<int32_t>(c.u16((sp + 0x24u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x58u)))) && (static_cast<int32_t>(c.u16((sp + 0x26u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x5Cu)))) && (static_cast<int32_t>(c.u16((sp + 0x28u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x60u)))))
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        t1 = c.u32(((work + static_cast<uint32_t>(i) * 4u) + 0x3004u));
                        c.put32((t1 + 0x4u), c.s32((t1 + 0x4u)) | 4);
                    }
                    i = add(i, 1);
                }
                result = 1;
                goto done;
            }
        }
        k = add(k, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dc4c0.c

// func_001DC4C0
template <class Env>
bool f1DC4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    int32_t i{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    int32_t l{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DC508u, {I(self), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    if (((static_cast<int32_t>(c.u16((sp + 0x30u))) == 4) || (static_cast<int32_t>(c.u16((sp + 0x32u))) == 4)))
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                l = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(l < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        t1 = c.u32(((self + static_cast<uint32_t>(l) * 4u) + 0x3004u));
                        c.put32((t1 + 0x4u), c.s32((t1 + 0x4u)) & (-5));
                    }
                    l = add(l, 1);
                }
                n = 0u;
                k = (add(i, 1));
                once2 = 0u;
                for (;;)
                {
                    if (!(k < 5)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        if (c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x604u)) == c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(k) * 4u) + 0x3004u))) + 0x604u)))
                        {
                            n = static_cast<uint16_t>(n + 1);
                            t2 = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u));
                            c.put32((t2 + 0x4u), c.s32((t2 + 0x4u)) | 4);
                            t3 = c.u32(((self + static_cast<uint32_t>(k) * 4u) + 0x3004u));
                            c.put32((t3 + 0x4u), c.s32((t3 + 0x4u)) | 4);
                        }
                    }
                    k = add(k, 1);
                }
                if (static_cast<int32_t>(n) == 3)
                {
                    break;
                }
            }
            i = add(i, 1);
        }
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

// ---- src/cod/0015a040.c

// SlotObj_markIfBothKinds
template <class Env>
bool f1DC5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    int32_t j{};
    int32_t k{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t ended1{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t p{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DC648u, {I(self), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    n = 0u;
    j = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 5)) break;
        {
            if (static_cast<int32_t>(c.u16(((sp + static_cast<uint32_t>(j) * 2u) + 0x30u))) == 3)
            {
                n = static_cast<uint16_t>(n + 1);
                break;
            }
        }
        j = add(j, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    j = 0;
    ended1 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(j < 5)) break;
        {
            if (static_cast<int32_t>(c.u16(((sp + static_cast<uint32_t>(j) * 2u) + 0x30u))) == 2)
            {
                n = static_cast<uint16_t>(n + 1);
                break;
            }
        }
        j = add(j, 1);
        if (ended1 != 0u) c.loop();
        ended1 = 1u;
    }
    if (static_cast<int32_t>(n) == 2)
    {
        p = (self + 0x3004u);
        k = 4;
        once2 = 0u;
        for (;;)
        {
            if (!(k >= 0)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t1 = c.u32(p);
                c.put32((t1 + 0x4u), c.s32((t1 + 0x4u)) | 4);
                p = p + 4u;
            }
            k = sub(k, 1);
        }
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

// ---- src/cod/00149378.c

// PartHolder_markIfFound
template <class Env>
bool f1DC710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DBF18u, 0x1DC734u, {I(self), I(sp), I((sp + 0x2u)), I((sp + 0x4u)), I((sp + 0x6u))}); // func_001DBF18
    if (((((static_cast<int32_t>(c.u16(sp)) == 5) || (static_cast<int32_t>(c.u16((sp + 0x2u))) == 5)) || (static_cast<int32_t>(c.u16((sp + 0x4u))) == 5)) || (static_cast<int32_t>(c.u16((sp + 0x6u))) == 5)))
    {
        p = (self + 0x3004u);
        i = 4;
        once0 = 0u;
        for (;;)
        {
            if (!(i >= 0)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                t1 = p;
                p = t1 + 4u;
                t2 = c.u32(t1);
                c.put32((t2 + 0x4u), c.s32((t2 + 0x4u)) | 4);
            }
            i = sub(i, 1);
        }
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

// ---- src/cod/001dc798.c

// func_001DC798
template <class Env>
bool f1DC798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t work{};
    int32_t i{};
    int32_t k{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t1{};
    work = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DC7E4u, {I(work), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    c.call(0x1DBF18u, 0x1DC7FCu, {I(work), I((sp + 0x40u)), I((sp + 0x42u)), I((sp + 0x44u)), I((sp + 0x46u))}); // func_001DBF18
    if (((((static_cast<int32_t>(c.u16((sp + 0x40u))) == 5) || (static_cast<int32_t>(c.u16((sp + 0x42u))) == 5)) || (static_cast<int32_t>(c.u16((sp + 0x44u))) == 5)) || (static_cast<int32_t>(c.u16((sp + 0x46u))) == 5)))
    {
        result = 0;
        goto done;
    }
    c.copy((sp + 0x50u), 0x42B4D0u, 0xC8u);
    k = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(k < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((((static_cast<int32_t>(c.u16((sp + 0x20u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x50u))) && (static_cast<int32_t>(c.u16((sp + 0x22u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x54u)))) && (static_cast<int32_t>(c.u16((sp + 0x24u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x58u)))) && (static_cast<int32_t>(c.u16((sp + 0x26u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x5Cu)))) && (static_cast<int32_t>(c.u16((sp + 0x28u))) == c.s32(((sp + static_cast<uint32_t>(k) * 20u) + 0x60u)))))
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        t1 = c.u32(((work + static_cast<uint32_t>(i) * 4u) + 0x3004u));
                        c.put32((t1 + 0x4u), c.s32((t1 + 0x4u)) | 4);
                    }
                    i = add(i, 1);
                }
                result = 1;
                goto done;
            }
        }
        k = add(k, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dc980.c

// func_001DC980
template <class Env>
bool f1DC980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    int32_t l{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t1{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DC9D0u, {I(self), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    j = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(((sp + static_cast<uint32_t>(j) * 2u) + 0x30u))) == 3)
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < 4)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        l = 0;
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(l < 5)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                t1 = c.u32(((self + static_cast<uint32_t>(l) * 4u) + 0x3004u));
                                c.put32((t1 + 0x4u), c.s32((t1 + 0x4u)) & (-5));
                            }
                            l = add(l, 1);
                        }
                        n = 0u;
                        k = (add(i, 1));
                        once3 = 0u;
                        for (;;)
                        {
                            if (!(k < 5)) break;
                            if (once3 != 0u) c.loop();
                            once3 = 1u;
                            {
                                if (c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x604u)) == c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(k) * 4u) + 0x3004u))) + 0x604u)))
                                {
                                    n = static_cast<uint16_t>(n + 1);
                                    t2 = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u));
                                    c.put32((t2 + 0x4u), c.s32((t2 + 0x4u)) | 4);
                                    t3 = c.u32(((self + static_cast<uint32_t>(k) * 4u) + 0x3004u));
                                    c.put32((t3 + 0x4u), c.s32((t3 + 0x4u)) | 4);
                                }
                            }
                            k = add(k, 1);
                        }
                        if (static_cast<int32_t>(n) == 2)
                        {
                            break;
                        }
                    }
                    i = add(i, 1);
                }
                result = 1;
                goto done;
            }
        }
        j = add(j, 1);
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dcad8.c

// func_001DCAD8
template <class Env>
bool f1DCAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    int8_t odd{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    int32_t l{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DCB28u, {I(self), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    n = 0u;
    j = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(((sp + static_cast<uint32_t>(j) * 2u) + 0x30u))) == 2)
            {
                n = static_cast<uint16_t>(n + 1);
            }
        }
        j = add(j, 1);
    }
    if (static_cast<int32_t>(n) != 2)
    {
        result = 0;
        goto done;
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            odd = static_cast<int8_t>(i);
            k = 0;
            for (;;)
            {
                {
                    if (((i != k) && (c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x604u)) == c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(k) * 4u) + 0x3004u))) + 0x604u)))))
                    {
                        odd = (-1);
                        break;
                    }
                }
                t1 = add(k, 1);
                k = t1;
                if (!(t1 < 5)) break;
                c.loop();
            }
            if (static_cast<int32_t>(odd) != (-1))
            {
                l = 0;
                once3 = 0u;
                for (;;)
                {
                    if (!(l < 5)) break;
                    if (once3 != 0u) c.loop();
                    once3 = 1u;
                    {
                        if (static_cast<int32_t>(odd) == l)
                        {
                            t2 = c.u32(((self + static_cast<uint32_t>(l) * 4u) + 0x3004u));
                            c.put32((t2 + 0x4u), c.s32((t2 + 0x4u)) & (-5));
                        }
                        else
                        {
                            t3 = c.u32(((self + static_cast<uint32_t>(l) * 4u) + 0x3004u));
                            c.put32((t3 + 0x4u), c.s32((t3 + 0x4u)) | 4);
                        }
                    }
                    l = add(l, 1);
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

// ---- src/cod/001dcc30.c

// func_001DCC30
template <class Env>
bool f1DCC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t n{};
    int32_t i{};
    int32_t j{};
    int32_t k{};
    int32_t l{};
    [[maybe_unused]] uint32_t once0{};
    int32_t result{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(sp, (sp + 0x36u));
    c.put32((sp + 0x8u), (sp + 0x28u));
    c.put32((sp + 0x10u), (sp + 0x38u));
    c.call(0x1DBFB8u, 0x1DCC80u, {I(self), I((sp + 0x20u)), I((sp + 0x30u)), I((sp + 0x22u)), I((sp + 0x32u)), I((sp + 0x24u)), I((sp + 0x34u)), I((sp + 0x26u))}, {}, 3); // Poker_groupRanks
    n = 0u;
    j = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(j < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16(((sp + static_cast<uint32_t>(j) * 2u) + 0x30u))) == 2)
            {
                n = static_cast<uint16_t>(n + 1);
            }
        }
        j = add(j, 1);
    }
    if (static_cast<int32_t>(n) != 1)
    {
        result = 0;
        goto done;
    }
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            k = (add(i, 1));
            if (k < 5)
            {
                for (;;)
                {
                    {
                        if (c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x604u)) == c.s32((c.u32(c.u32(((self + static_cast<uint32_t>(k) * 4u) + 0x3004u))) + 0x604u)))
                        {
                            c.put16((sp + 0x40u), static_cast<uint16_t>(i));
                            c.put16((sp + 0x42u), static_cast<uint16_t>(k));
                            break;
                        }
                    }
                    t1 = add(k, 1);
                    k = t1;
                    if (!(t1 < 5)) break;
                    c.loop();
                }
            }
        }
        i = add(i, 1);
    }
    l = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(l < 5)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            t2 = c.u32(((self + static_cast<uint32_t>(l) * 4u) + 0x3004u));
            c.put32((t2 + 0x4u), c.s32((t2 + 0x4u)) & (-5));
        }
        l = add(l, 1);
    }
    t3 = c.u32(((self + c.u16((sp + 0x40u)) * 4u) + 0x3004u));
    c.put32((t3 + 0x4u), c.s32((t3 + 0x4u)) | 4);
    t4 = c.u32(((self + c.u16((sp + 0x42u)) * 4u) + 0x3004u));
    c.put32((t4 + 0x4u), c.s32((t4 + 0x4u)) | 4);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001169d8.c

// PartHolder_classify
template <class Env>
bool f1DCDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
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
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DC1A8u, 0x1DCDBCu, {I(self)}); // PartHolder_markIfSequence
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1DC2B8u, 0x1DCDCCu, {I(self)}); // func_001DC2B8
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x1DC4C0u, 0x1DCDDCu, {I(self)}); // func_001DC4C0
    t3 = static_cast<int32_t>(c.v0());
    if (t3 != 0)
    {
        result = 2;
        goto done;
    }
    c.call(0x1DC5F8u, 0x1DCDECu, {I(self)}); // SlotObj_markIfBothKinds
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 0)
    {
        result = 3;
        goto done;
    }
    c.call(0x1DC710u, 0x1DCDFCu, {I(self)}); // PartHolder_markIfFound
    t5 = static_cast<int32_t>(c.v0());
    if (t5 != 0)
    {
        result = 4;
        goto done;
    }
    c.call(0x1DC798u, 0x1DCE0Cu, {I(self)}); // func_001DC798
    t6 = static_cast<int32_t>(c.v0());
    if (t6 != 0)
    {
        result = 5;
        goto done;
    }
    c.call(0x1DC980u, 0x1DCE1Cu, {I(self)}); // func_001DC980
    t7 = static_cast<int32_t>(c.v0());
    if (t7 != 0)
    {
        result = 6;
        goto done;
    }
    c.call(0x1DCAD8u, 0x1DCE2Cu, {I(self)}); // func_001DCAD8
    t8 = static_cast<int32_t>(c.v0());
    if (t8 != 0)
    {
        result = 7;
        goto done;
    }
    c.call(0x1DCC30u, 0x1DCE3Cu, {I(self)}); // func_001DCC30
    t9 = static_cast<int32_t>(c.v0());
    if (t9 != 0)
    {
        result = 8;
        goto done;
    }
    result = 9;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/000000.c

// NoOp_1DCE60
template <class Env>
bool f1DCE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00133aa8.c

// Casino_randRange
template <class Env>
bool f1DCE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t lo{};
    int32_t hi{};
    uint32_t seed{};
    int32_t gold{};
    int32_t t1{};
    int32_t r{};
    uint32_t t2{};
    int32_t base{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    lo = static_cast<int32_t>(c.arg(1));
    hi = static_cast<int32_t>(c.arg(2));
    seed = static_cast<uint32_t>(c.s32(0x61A990u));
    c.call(0x1FA710u, 0x1DCE9Cu, {I(0x569B70u)}); // cCoreSave_getGold
    t1 = static_cast<int32_t>(c.v0());
    gold = t1;
    c.call(0x31CFE0u, 0x1DCEA4u, {}); // irand
    t2 = static_cast<uint32_t>(c.v0());
    r = static_cast<int32_t>(t2);
    base = (sub(lo, 1));
    hi = sub(hi, base);
    seed = seed + static_cast<uint32_t>((quotient(gold, 100)));
    seed = seed + static_cast<uint32_t>(r);
    result = static_cast<int32_t>(((remainder(seed, static_cast<uint32_t>(hi))) + static_cast<uint32_t>(lo)));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dcef0.c

// func_001DCEF0
template <class Env>
bool f1DCEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t owner{};
    int32_t code{};
    uint32_t p{};
    uint32_t q_{};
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
    uint32_t v_6{};
    float x_6{};
    float y_6{};
    float z_6{};
    float w_6{};
    uint32_t v_7{};
    float x_7{};
    float y_7{};
    float z_7{};
    float w_7{};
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
    owner = static_cast<int32_t>(c.arg(0));
    code = static_cast<int32_t>(c.arg(1));
    if (((code != 0xFFFF) || (owner == 0)))
    {
        goto done;
    }
    v = 0x568150u;
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
    w = 1.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
        c.putF((v + 0xCu), w);
    }
    v_2 = 0x568160u;
    x_2 = 0.238f;
    y_2 = 0.184f;
    z_2 = 0.0f;
    w_2 = 1.0f;
    {
        c.putF(v_2, x_2);
        c.putF((v_2 + 0x4u), y_2);
        c.putF((v_2 + 0x8u), z_2);
        c.putF((v_2 + 0xCu), w_2);
    }
    p = 0x568170u;
    v_3 = p;
    x_3 = (-0.278f);
    y_3 = 0.024f;
    z_3 = 0.0f;
    w_3 = 1.0f;
    {
        c.putF(v_3, x_3);
        c.putF((v_3 + 0x4u), y_3);
        c.putF((v_3 + 0x8u), z_3);
        c.putF((v_3 + 0xCu), w_3);
    }
    p = p + 16u;
    v_4 = p;
    x_4 = (-0.139f);
    y_4 = 0.024f;
    z_4 = 0.0f;
    w_4 = 1.0f;
    {
        c.putF(v_4, x_4);
        c.putF((v_4 + 0x4u), y_4);
        c.putF((v_4 + 0x8u), z_4);
        c.putF((v_4 + 0xCu), w_4);
    }
    p = p + 16u;
    v_5 = p;
    x_5 = 0.0f;
    y_5 = 0.024f;
    z_5 = 0.0f;
    w_5 = 1.0f;
    {
        c.putF(v_5, x_5);
        c.putF((v_5 + 0x4u), y_5);
        c.putF((v_5 + 0x8u), z_5);
        c.putF((v_5 + 0xCu), w_5);
    }
    p = p + 16u;
    v_6 = p;
    x_6 = 0.139f;
    y_6 = 0.024f;
    z_6 = 0.0f;
    w_6 = 1.0f;
    {
        c.putF(v_6, x_6);
        c.putF((v_6 + 0x4u), y_6);
        c.putF((v_6 + 0x8u), z_6);
        c.putF((v_6 + 0xCu), w_6);
    }
    p = p + 16u;
    v_7 = p;
    x_7 = 0.278f;
    y_7 = 0.024f;
    z_7 = 0.0f;
    w_7 = 1.0f;
    {
        c.putF(v_7, x_7);
        c.putF((v_7 + 0x4u), y_7);
        c.putF((v_7 + 0x8u), z_7);
        c.putF((v_7 + 0xCu), w_7);
    }
    q_ = 0x5681C0u;
    v_8 = q_;
    x_8 = (-0.1112f);
    y_8 = 0.024f;
    z_8 = 0.0f;
    w_8 = 1.0f;
    {
        c.putF(v_8, x_8);
        c.putF((v_8 + 0x4u), y_8);
        c.putF((v_8 + 0x8u), z_8);
        c.putF((v_8 + 0xCu), w_8);
    }
    q_ = q_ + 16u;
    v_9 = q_;
    x_9 = 0.1112f;
    y_9 = 0.024f;
    z_9 = 0.0f;
    w_9 = 1.0f;
    {
        c.putF(v_9, x_9);
        c.putF((v_9 + 0x4u), y_9);
        c.putF((v_9 + 0x8u), z_9);
        c.putF((v_9 + 0xCu), w_9);
    }
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_001DD048
template <class Env>
bool f1DD048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t result{};
    int32_t t1{};
    c.call(0x1DCEF0u, 0x1DD05Cu, {I(1), I(0xFFFF)}); // func_001DCEF0
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dd068.c

// func_001DD068
template <class Env>
bool f1DD068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1DD09Cu, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 76;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1DD0ACu, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001793d0.c

// func_001DD0D8
template <class Env>
bool f1DD0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1DD10Cu, {I((p + 0x10u)), I(18), I(0)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1DD118u, {I((p + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 77)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((p + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1DD124u, {I((p + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1DD134u, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6490u, 0x1DD14Cu, {I((p + 0x60u)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x1DD218u, 0x1DD158u, {I(p), I(0)}); // CustomIDWork_SetNumber_1DD218
    c.call(0x1DD238u, 0x1DD164u, {I(p), I(0)}); // func_001DD238
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001DD180
template <class Env>
bool f1DD180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1DD190u, {I((a0 + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001dd1a0.c

// func_001DD1A0
template <class Env>
bool f1DD1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x60u);
    i = 76;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1DD1CCu, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1DD1E0u, {I((p + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001DD1F8
template <class Env>
bool f1DD1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x2AAC28u, 0x1DD208u, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// ---- src/cod/001dd218.c

// CustomIDWork_SetNumber_1DD218
template <class Env>
bool f1DD218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1DD228u, {I((a0 + 0x918u)), I(a1)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001DD238
template <class Env>
bool f1DD238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2D6548u, 0x1DD248u, {I((a0 + 0x820u))}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001dd258.c

// SetCustomIDDispOneOrAll_1DD258
template <class Env>
bool f1DD258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        if (a1 == 77)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 77)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1DD298u, {I(((a0 + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (a1 != 0)
            {
                c.call(0x2D6490u, 0x1DD2CCu, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(1)}); // CustomIDWork_SetDisp
            }
        }
    }
    else
    {
        if (a1 == 77)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 77)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1DD2F8u, {I(((a0 + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (a1 != 0)
            {
                c.call(0x2D6490u, 0x1DD32Cu, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(0)}); // CustomIDWork_SetDisp
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001dd340.c

// func_001DD340
template <class Env>
bool f1DD340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t arg0{};
    arg0 = static_cast<int32_t>(c.arg(0));
    c.call(0x1DD258u, 0x1DD35Cu, {I(arg0), I(77), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD36Cu, {I(arg0), I(1), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD37Cu, {I(arg0), I(2), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD38Cu, {I(arg0), I(4), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD39Cu, {I(arg0), I(7), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD3ACu, {I(arg0), I(11), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD3BCu, {I(arg0), I(13), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD3CCu, {I(arg0), I(15), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD3DCu, {I(arg0), I(16), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD3ECu, {I(arg0), I(17), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD3FCu, {I(arg0), I(18), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD40Cu, {I(arg0), I(19), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD41Cu, {I(arg0), I(20), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD42Cu, {I(arg0), I(21), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD43Cu, {I(arg0), I(22), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD44Cu, {I(arg0), I(23), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD45Cu, {I(arg0), I(24), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD46Cu, {I(arg0), I(25), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD47Cu, {I(arg0), I(26), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD48Cu, {I(arg0), I(27), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD49Cu, {I(arg0), I(29), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD4ACu, {I(arg0), I(30), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD4BCu, {I(arg0), I(31), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD4CCu, {I(arg0), I(32), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD4DCu, {I(arg0), I(33), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD4ECu, {I(arg0), I(34), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD4FCu, {I(arg0), I(35), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD50Cu, {I(arg0), I(36), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD51Cu, {I(arg0), I(37), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD52Cu, {I(arg0), I(38), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD53Cu, {I(arg0), I(39), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD54Cu, {I(arg0), I(40), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD55Cu, {I(arg0), I(41), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD56Cu, {I(arg0), I(42), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD57Cu, {I(arg0), I(43), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD58Cu, {I(arg0), I(44), I(1)}); // SetCustomIDDispOneOrAll_1DD258
done:
    return c.leave();
}

// ---- src/cod/00126770.c

// func_001DD5A0
template <class Env>
bool f1DD5A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.call(0x1DD258u, 0x1DD5C4u, {I(a0), I(37), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD5D4u, {I(a0), I(38), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD5E4u, {I(a0), I(39), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD5F4u, {I(a0), I(40), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD604u, {I(a0), I(41), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD614u, {I(a0), I(42), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD624u, {I(a0), I(43), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DD634u, {I(a0), I(44), I(a1)}); // SetCustomIDDispOneOrAll_1DD258
done:
    return c.leave();
}

// ---- src/cod/001dd258.c

// SetCustomIDNumberIndexed_1DD648
template <class Env>
bool f1DD648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint32_t a1{};
    int32_t a2{};
    uint32_t i{};
    int32_t t{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    i = (a1 & 0xFFFFu);
    if (i < 8u)
    {
        c.copy(sp, 0x42B5B0u, 0x20u);
        t = (add((mul(c.s32((sp + i * 4u)), 124)), 96));
        c.call(0x2D6548u, 0x1DD6CCu, {I((add(a0, t))), I(a2)}); // CustomIDWork_SetNumber
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001c2c40.c

// CustomIDOwner_setScoreNumber
template <class Env>
bool f1DD6D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    uint32_t w{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    w = (self + 0x22C4u);
    c.call(0x2D6548u, 0x1DD6F8u, {I(w), I(number)}); // CustomIDWork_SetNumber
    if (number < 1000)
    {
        c.call(0x2D66D0u, 0x1DD70Cu, {I(w), I((-41))}); // CustomIDWork_SetOffsetPosX
    }
    else
    {
        if (number < 0x2710)
        {
            c.call(0x2D66D0u, 0x1DD728u, {I(w), I((-28))}); // CustomIDWork_SetOffsetPosX
        }
        else
        {
            if (number <= 0x1869F)
            {
                c.call(0x2D66D0u, 0x1DD748u, {I(w), I((-13))}); // CustomIDWork_SetOffsetPosX
            }
            else
            {
                c.call(0x2D66D0u, 0x1DD758u, {I(w), I(0)}); // CustomIDWork_SetOffsetPosX
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_001DD770
template <class Env>
bool f1DD770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DD7D8u, {I(a0), I(3), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD7E8u, {I(a0), I(4), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD7F8u, {I(a0), I(5), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DD7D8u, {I(a0), I(3), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD7E8u, {I(a0), I(4), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD7F8u, {I(a0), I(5), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DD80Cu, {I(a0), I(3), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD81Cu, {I(a0), I(4), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD82Cu, {I(a0), I(5), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// func_001DD840
template <class Env>
bool f1DD840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DD8A8u, {I(a0), I(6), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD8B8u, {I(a0), I(7), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD8C8u, {I(a0), I(8), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DD8A8u, {I(a0), I(6), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD8B8u, {I(a0), I(7), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD8C8u, {I(a0), I(8), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DD8DCu, {I(a0), I(6), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD8ECu, {I(a0), I(7), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD8FCu, {I(a0), I(8), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001dd910.c

// func_001DD910
template <class Env>
bool f1DD910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DD978u, {I(a0), I(9), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD988u, {I(a0), I(10), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD998u, {I(a0), I(11), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DD978u, {I(a0), I(9), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD988u, {I(a0), I(10), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD998u, {I(a0), I(11), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DD9ACu, {I(a0), I(9), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD9BCu, {I(a0), I(10), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DD9CCu, {I(a0), I(11), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00150608.c

// func_001DD9E0
template <class Env>
bool f1DD9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DDA48u, {I(a0), I(12), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DDA58u, {I(a0), I(13), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DDA68u, {I(a0), I(14), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DDA48u, {I(a0), I(12), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DDA58u, {I(a0), I(13), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DDA68u, {I(a0), I(14), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DDA7Cu, {I(a0), I(12), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DDA8Cu, {I(a0), I(13), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DDA9Cu, {I(a0), I(14), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001ddab0.c

// func_001DDAB0
template <class Env>
bool f1DDAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    int32_t a2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(a1) < 5)
    {
        c.copy(sp, 0x42B5D0u, 0x14u);
        c.call(0x1DD258u, 0x1DDB04u, {I(a0), I(c.s32((sp + a1 * 4u))), I(a2)}); // SetCustomIDDispOneOrAll_1DD258
    }
done:
    return c.leave();
}

// ---- src/cod/001c2c00.c

// SetBlendField1D4_1DDB10
template <class Env>
bool f1DDB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x1D4u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1DDB98u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDBA8u, {I((a0 + 0x1D4u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField348_1DDBB8
template <class Env>
bool f1DDBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x348u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1DDC40u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDC50u, {I((a0 + 0x348u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField4BCColor_1DDC60
template <class Env>
bool f1DDC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x4BCu);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1DDCE8u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDCF8u, {I((a0 + 0x4BCu))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// SetBlendField630_1DDD08
template <class Env>
bool f1DDD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x630u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1DDD90u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDDA0u, {I((a0 + 0x630u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// ---- src/cod/001dddb0.c

// func_001DDDB0
template <class Env>
bool f1DDDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint8_t a1{};
    uint8_t a2{};
    uint32_t bp{};
    uint32_t bp_2{};
    uint32_t bp_3{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    a2 = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(a1) >= 5)
    {
        goto done;
    }
    c.copy(sp, 0x42B600u, 0x28u);
    switch (static_cast<int32_t>(a2))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DDE78u, {I(a0), I(c.s32((sp + static_cast<uint32_t>((mul(static_cast<int32_t>(a1), 2))) * 4u))), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        bp = (sp + 0x4u);
        bp = bp + static_cast<uint32_t>((mul(static_cast<int32_t>(a1), 8)));
        c.call(0x1DD258u, 0x1DDEBCu, {I(a0), I(c.s32(bp)), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DDEA4u, {I(a0), I(c.s32((sp + static_cast<uint32_t>((mul(static_cast<int32_t>(a1), 2))) * 4u))), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        bp_2 = (sp + 0x4u);
        bp_2 = bp_2 + static_cast<uint32_t>((mul(static_cast<int32_t>(a1), 8)));
        c.call(0x1DD258u, 0x1DDEBCu, {I(a0), I(c.s32(bp_2)), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DDEDCu, {I(a0), I(c.s32((sp + static_cast<uint32_t>((mul(static_cast<int32_t>(a1), 2))) * 4u))), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        bp_3 = (sp + 0x4u);
        bp_3 = bp_3 + static_cast<uint32_t>((mul(static_cast<int32_t>(a1), 8)));
        c.call(0x1DD258u, 0x1DDEF4u, {I(a0), I(c.s32(bp_3)), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001ddf08.c

// CustomIDOwner_placeCardKind
template <class Env>
bool f1DDF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t kind{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint8_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(kind) >= 5)
    {
        goto done;
    }
    c.copy(sp, 0x42B628u, 0x28u);
    c.copy((sp + 0x30u), 0x42B650u, 0x28u);
    c.call(0x2D6680u, 0x1DDFFCu, {I((self + 0x162Cu)), I(c.s32(((sp + kind * 8u) + 0x30u))), I(c.s32(((sp + kind * 8u) + 0x34u)))}); // CustomIDWork_SetLocalPosXY
    c.call(0x2D6680u, 0x1DE018u, {I((self + 0x16A8u)), I(c.s32((sp + kind * 8u))), I(c.s32(((sp + kind * 8u) + 0x4u)))}); // CustomIDWork_SetLocalPosXY
    c.call(0x1DD258u, 0x1DE028u, {I(self), I(45), I(on)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE038u, {I(self), I(46), I(on)}); // SetCustomIDDispOneOrAll_1DD258
done:
    return c.leave();
}

// ---- src/cod/001de050.c

// func_001DE050
template <class Env>
bool f1DE050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t enabled{};
    self = static_cast<uint32_t>(c.arg(0));
    enabled = static_cast<int32_t>(c.arg(1));
    if (enabled != 0)
    {
        c.call(0x2D67B0u, 0x1DE06Cu, {I((self + 0x162Cu)), I(4), I16(8u)}); // CustomIDWork_SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1DE07Cu, {I((self + 0x162Cu))}); // CustomIDWork_ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// ---- src/cod/001d5c38.c

// func_001DE088
template <class Env>
bool f1DE088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1DE0CCu, {I((p + 0x1D4u)), I(250)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE0DCu, {I(p), I(3), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE138u, {I(p), I(4), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE148u, {I(p), I(5), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1DE0F8u, {I((p + 0x1D4u)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE124u, {I(p), I(3), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE138u, {I(p), I(4), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE148u, {I(p), I(5), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1DE114u, {I((p + 0x1D4u)), I(250), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1DD258u, 0x1DE124u, {I(p), I(3), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE138u, {I(p), I(4), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE148u, {I(p), I(5), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1DE160u, {I((p + 0x1D4u)), I(0), I(250), I(10)}); // CustomIDWork_SetMoveOffsetPosX
done:
    return c.leave();
}

// func_001DE170
template <class Env>
bool f1DE170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1DE1B4u, {I((p + 0x348u)), I(250)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE1C4u, {I(p), I(6), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE220u, {I(p), I(7), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE230u, {I(p), I(8), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1DE1E0u, {I((p + 0x348u)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE20Cu, {I(p), I(6), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE220u, {I(p), I(7), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE230u, {I(p), I(8), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1DE1FCu, {I((p + 0x348u)), I(250), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1DD258u, 0x1DE20Cu, {I(p), I(6), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE220u, {I(p), I(7), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE230u, {I(p), I(8), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1DE248u, {I((p + 0x348u)), I(0), I(250), I(10)}); // CustomIDWork_SetMoveOffsetPosX
done:
    return c.leave();
}

// func_001DE258
template <class Env>
bool f1DE258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1DE29Cu, {I((p + 0x4BCu)), I(250)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE2ACu, {I(p), I(9), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE308u, {I(p), I(10), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE318u, {I(p), I(11), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1DE2C8u, {I((p + 0x4BCu)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE2F4u, {I(p), I(9), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE308u, {I(p), I(10), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE318u, {I(p), I(11), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1DE2E4u, {I((p + 0x4BCu)), I(250), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1DD258u, 0x1DE2F4u, {I(p), I(9), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE308u, {I(p), I(10), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE318u, {I(p), I(11), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1DE330u, {I((p + 0x4BCu)), I(0), I(250), I(10)}); // CustomIDWork_SetMoveOffsetPosX
done:
    return c.leave();
}

// func_001DE340
template <class Env>
bool f1DE340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    m = static_cast<int32_t>(mode);
    if (m == 1)
    {
        goto L1_c1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_c2;
    }
    if (m == 3)
    {
        goto L4_c3;
    }
    L2_def:;
    c.call(0x2D66D0u, 0x1DE384u, {I((p + 0x630u)), I(250)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE394u, {I(p), I(12), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE3F0u, {I(p), I(13), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE400u, {I(p), I(14), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L1_c1:;
    c.call(0x2D66D0u, 0x1DE3B0u, {I((p + 0x630u)), I(0)}); // CustomIDWork_SetOffsetPosX
    c.call(0x1DD258u, 0x1DE3DCu, {I(p), I(12), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE3F0u, {I(p), I(13), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE400u, {I(p), I(14), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L3_c2:;
    c.call(0x2D6768u, 0x1DE3CCu, {I((p + 0x630u)), I(250), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
    c.call(0x1DD258u, 0x1DE3DCu, {I(p), I(12), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE3F0u, {I(p), I(13), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    c.call(0x1DD258u, 0x1DE400u, {I(p), I(14), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    goto done;
    L4_c3:;
    c.call(0x2D6768u, 0x1DE418u, {I((p + 0x630u)), I(0), I(250), I(10)}); // CustomIDWork_SetMoveOffsetPosX
done:
    return c.leave();
}

// ---- src/cod/0014e5d0.c

// CustomIDOwner_setSlideState
template <class Env>
bool f1DE428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t sel{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(sel))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1DE46Cu, {I((self + 0xDCu)), I((-70))}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DD258u, 0x1DE47Cu, {I(self), I(1), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1DE490u, {I((self + 0xDCu)), I(0)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DD258u, 0x1DE4BCu, {I(self), I(1), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1DE4ACu, {I((self + 0xDCu)), I((-70)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE4BCu, {I(self), I(1), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1DE4D4u, {I((self + 0xDCu)), I(0), I((-70)), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE4E4u, {I(self), I(1), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0017d488.c

// PanelWork_setModeB
template <class Env>
bool f1DE4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        default:;
        case 0:;
        c.call(0x2D66F8u, 0x1DE53Cu, {I((self + 0x89Cu)), I(70)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DD258u, 0x1DE54Cu, {I(self), I(17), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DE55Cu, {I(self), I(18), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1DE570u, {I((self + 0x89Cu)), I(0)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DD258u, 0x1DE59Cu, {I(self), I(17), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DE5ACu, {I(self), I(18), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1DE58Cu, {I((self + 0x89Cu)), I(70), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE59Cu, {I(self), I(17), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DE5ACu, {I(self), I(18), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1DE5C4u, {I((self + 0x89Cu)), I(0), I(70), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE5D4u, {I(self), I(17), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DE5E4u, {I(self), I(18), I(1)}); // SetCustomIDDispOneOrAll_1DD258
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001de4f8.c

// func_001DE5F8
template <class Env>
bool f1DE5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t sel{};
    uint8_t mode{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<uint8_t>(c.arg(1));
    mode = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(sel) < 8)
    {
        c.copy(sp, 0x42B678u, 0x20u);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1DD258u, 0x1DE694u, {I(self), I(c.s32((sp + i * 4u))), I(0)}); // SetCustomIDDispOneOrAll_1DD258
            }
            i = i + 1u;
        }
        c.call(0x1DD258u, 0x1DE6B0u, {I(self), I(62), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        c.call(0x1DD258u, 0x1DE6C0u, {I(self), I(71), I(0)}); // SetCustomIDDispOneOrAll_1DD258
        switch (static_cast<int32_t>(mode))
        {
            default:;
            case 0:;
            c.call(0x2D66D0u, 0x1DE6F0u, {I((self + 0x1E68u)), I((-450))}); // CustomIDWork_SetOffsetPosX
            break;
            case 1:;
            c.call(0x2D66D0u, 0x1DE704u, {I((self + 0x1E68u)), I(0)}); // CustomIDWork_SetOffsetPosX
            c.call(0x1DD258u, 0x1DE738u, {I(self), I(c.s32((sp + sel * 4u))), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            c.call(0x1DD258u, 0x1DE748u, {I(self), I(62), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            c.call(0x1DD258u, 0x1DE758u, {I(self), I(71), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            break;
            case 2:;
            c.call(0x2D6768u, 0x1DE720u, {I((self + 0x1E68u)), I((-450)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
            c.call(0x1DD258u, 0x1DE738u, {I(self), I(c.s32((sp + sel * 4u))), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            c.call(0x1DD258u, 0x1DE748u, {I(self), I(62), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            c.call(0x1DD258u, 0x1DE758u, {I(self), I(71), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            break;
            case 3:;
            c.call(0x2D6768u, 0x1DE76Cu, {I((self + 0x1E68u)), I(0), I(450), I(10)}); // CustomIDWork_SetMoveOffsetPosX
            c.call(0x1DD258u, 0x1DE784u, {I(self), I(c.s32((sp + sel * 4u))), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            c.call(0x1DD258u, 0x1DE794u, {I(self), I(62), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            c.call(0x1DD258u, 0x1DE7A4u, {I(self), I(71), I(1)}); // SetCustomIDDispOneOrAll_1DD258
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001de7c8.c

// Panel_slide
template <class Env>
bool f1DE7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DE804u, {I((self + 0x994u)), I((-220))}); // CustomIDWork_SetOffsetPosX
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DE818u, {I((self + 0x994u)), I(0)}); // CustomIDWork_SetOffsetPosX
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DE834u, {I((self + 0x994u)), I((-220)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DE84Cu, {I((self + 0x994u)), I(0), I((-220)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001de4f8.c

// func_001DE858
template <class Env>
bool f1DE858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    uint8_t sel{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<uint8_t>(c.arg(1));
    c.copy(sp, 0x42B698u, 0x20u);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D6948u, 0x1DE900u, {I((self + static_cast<uint32_t>((add((mul(c.s32((sp + i * 4u)), 124)), 96)))))}); // CustomIDWork_ResetColorAnim
        }
        i = i + 1u;
    }
    c.call(0x2D6948u, 0x1DE918u, {I((self + 0xDF0u))}); // CustomIDWork_ResetColorAnim
    c.call(0x2D66F8u, 0x1DE924u, {I((self + 0xDF0u)), I(0)}); // CustomIDWork_SetOffsetPosY
    c.call(0x1DD258u, 0x1DE934u, {I(self), I(28), I(0)}); // SetCustomIDDispOneOrAll_1DD258
    if (static_cast<int32_t>(sel) < 8)
    {
        c.putBits((sp + 0x20u), 0u, 8u, 4u, static_cast<uint64_t>(0xE1u));
        c.putBits((sp + 0x20u), 8u, 8u, 4u, static_cast<uint64_t>(0x51u));
        c.putBits((sp + 0x20u), 16u, 8u, 4u, static_cast<uint64_t>(0x13u));
        c.putBits((sp + 0x20u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
        t1 = (self + static_cast<uint32_t>((add((mul(c.s32((sp + sel * 4u)), 124)), 96))));
        c.put32(0xE0000000u, c.u32((sp + 0x20u)));
        c.call(0x2D6898u, 0x1DE9A4u, {I(t1), I(c.u32(0xE0000000u)), I16(1u)}); // CustomIDWork_SetColorAnimNormal_2D6898
        c.putBits((sp + 0x30u), 0u, 8u, 4u, static_cast<uint64_t>(0x60u));
        c.putBits((sp + 0x30u), 8u, 8u, 4u, static_cast<uint64_t>(0x60u));
        c.putBits((sp + 0x30u), 16u, 8u, 4u, static_cast<uint64_t>(0x60u));
        c.putBits((sp + 0x30u), 24u, 8u, 4u, static_cast<uint64_t>(0x50u));
        c.putBits((sp + 0x40u), 0u, 8u, 4u, static_cast<uint64_t>(0xA0u));
        c.putBits((sp + 0x40u), 8u, 8u, 4u, static_cast<uint64_t>(0xA0u));
        c.putBits((sp + 0x40u), 16u, 8u, 4u, static_cast<uint64_t>(0xA0u));
        c.putBits((sp + 0x40u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
        t2 = (self + 0xDF0u);
        c.put32(0xE0000008u, c.u32((sp + 0x30u)));
        c.put32(0xE0000010u, c.u32((sp + 0x40u)));
        c.call(0x2D6910u, 0x1DEA00u, {I(t2), I(c.u32(0xE0000008u)), I(c.u32(0xE0000010u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
        c.call(0x2D66F8u, 0x1DEA10u, {I((self + 0xDF0u)), I((mul(static_cast<int32_t>(sel), 17)))}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DD258u, 0x1DEA20u, {I(self), I(28), I(1)}); // SetCustomIDDispOneOrAll_1DD258
    }
done:
    return c.leave();
}

// ---- src/cod/0011a820.c

// CustomIDWork_pulseSlot
template <class Env>
bool f1DEA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t slot{};
    int32_t on{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint8_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(slot) < 5)
    {
        c.copy(sp, 0x42B5D0u, 0x14u);
        if (on != 0)
        {
            c.call(0x2D69F0u, 0x1DEAD4u, {I((self + static_cast<uint32_t>((add((mul(c.s32((sp + slot * 4u)), 124)), 96))))), I16(0xCu)}, {0.6f, 1.0f}); // CustomIDWork_SetScaleAnimSin
        }
        else
        {
            c.call(0x2D6A30u, 0x1DEAFCu, {I((self + static_cast<uint32_t>((add((mul(c.s32((sp + slot * 4u)), 124)), 96)))))}); // CustomIDWork_ResetScaleAnim
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001deb08.c

// CustomIDPanel_pulseSlotColor
template <class Env>
bool f1DEB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[32]{};
    c.own = own;
    uint32_t self{};
    uint8_t slot{};
    int32_t on{};
    int32_t base{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    slot = static_cast<uint8_t>(c.arg(1));
    on = static_cast<int32_t>(c.arg(2));
    base = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(slot) < 5)
    {
        c.copy(sp, 0x42B5D0u, 0x14u);
        if (on != 0)
        {
            c.put32(0xE0000000u, static_cast<uint32_t>(static_cast<uint16_t>(base)));
            c.putBits(0xE0000000u, 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits(0xE0000000u, 16u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits(0xE0000000u, 8u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits(0xE0000000u, 0u, 8u, 4u, static_cast<uint64_t>(0x80u));
            c.putBits((sp + 0x20u), 0u, 8u, 4u, static_cast<uint64_t>(0xFFu));
            c.putBits((sp + 0x20u), 8u, 8u, 4u, static_cast<uint64_t>(0xFFu));
            c.putBits((sp + 0x20u), 16u, 8u, 4u, static_cast<uint64_t>(0xFFu));
            c.putBits((sp + 0x20u), 24u, 8u, 4u, static_cast<uint64_t>(0x80u));
            t1 = (self + static_cast<uint32_t>((add((mul(c.s32((sp + slot * 4u)), 124)), 96))));
            c.put32(0xE0000008u, c.u32(0xE0000000u));
            c.put32(0xE0000010u, c.u32((sp + 0x20u)));
            c.call(0x2D6910u, 0x1DEBB4u, {I(t1), I(c.u32(0xE0000008u)), I(c.u32(0xE0000010u)), I16(0xCu)}); // CustomIDWork_SetColorAnimSin
        }
        else
        {
            c.call(0x2D6948u, 0x1DEBDCu, {I((self + static_cast<uint32_t>((add((mul(c.s32((sp + slot * 4u)), 124)), 96)))))}); // CustomIDWork_ResetColorAnim
        }
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// SetField_56_1DEBE8
template <class Env>
bool f1DEBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x56u), static_cast<int8_t>(a1));
done:
    return c.leave();
}

// ---- src/cod/001debf0.c

// func_001DEBF0
template <class Env>
bool f1DEBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    int32_t a2{};
    int32_t a3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    a3 = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(a1) < 5)
    {
        c.copy(sp, 0x42B5D0u, 0x14u);
        c.call(0x2D6720u, 0x1DEC60u, {I((a0 + static_cast<uint32_t>((add((mul(c.s32((sp + a1 * 4u)), 124)), 96))))), I(a2), I(a3)}); // CustomIDWork_SetOffsetPosXY
    }
done:
    return c.leave();
}

// ---- src/cod/001dec70.c

// func_001DEC70
template <class Env>
bool f1DEC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    c.put32(p, 0);
    c.call(0x2A9DC0u, 0x1DECA4u, {I((p + 0x10u))}); // cIDBase
    q_ = (p + 0x60u);
    i = 16;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5D60u, 0x1DECB4u, {I(q_)}); // CustomIDWork__ctor
            q_ = q_ + 124u;
        }
        i = sub(i, 1);
    }
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001dece0.c

// func_001DECE0
template <class Env>
bool f1DECE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1DED14u, {I((p + 0x10u)), I(18), I(1)}); // cIDBase_initialize
    c.call(0x2ABBE8u, 0x1DED20u, {I((p + 0x10u))}); // cIDBase_restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 17)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((p + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1DED2Cu, {I((p + 0x10u)), I(i)}); // cIDBase_getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1DED3Cu, {I(t2), I(t1)}); // CustomIDWork_Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6490u, 0x1DED54u, {I((p + 0x60u)), I(0)}); // CustomIDWork_SetDisp
    c.call(0x2D6560u, 0x1DED60u, {I((p + 0x3C4u)), I(0x1000)}); // CustomIDWork_SetMessNo
    c.call(0x2D6560u, 0x1DED6Cu, {I((p + 0x4BCu)), I(0x1001)}); // CustomIDWork_SetMessNo
    c.call(0x2D6560u, 0x1DED78u, {I((p + 0x538u)), I(0x1002)}); // CustomIDWork_SetMessNo
    c.call(0x1DEE60u, 0x1DED88u, {I(p), I(17), I(0)}); // func_001DEE60
done:
    return c.leave();
}

// ---- src/cod/001c90b0.c

// func_001DEDA8
template <class Env>
bool f1DEDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1DEDB8u, {I((a0 + 0x10u))}); // cIDBase_release
done:
    return c.leave();
}

// ---- src/cod/001dedc8.c

// func_001DEDC8
template <class Env>
bool f1DEDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    p = a0;
    q_ = (p + 0x60u);
    i = 16;
    once0 = 0u;
    for (;;)
    {
        if (!(i >= 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1DEDF4u, {I(q_)}); // CustomIDWork_Main
            q_ = q_ + static_cast<uint32_t>(124);
        }
        i = sub(i, 1);
    }
    c.call(0x2AAA40u, 0x1DEE08u, {I((p + 0x10u))}); // cIDBase_move
done:
    return c.leave();
}

// ---- src/cod/001dee20.c

// func_001DEE20
template <class Env>
bool f1DEE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t self{};
    a0 = static_cast<uint32_t>(c.arg(0));
    self = a0;
    c.call(0x2AAC28u, 0x1DEE30u, {I((self + 0x10u))}); // cIDBase_trans
done:
    return c.leave();
}

// func_001DEE40
template <class Env>
bool f1DEE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t number{};
    self = static_cast<uint32_t>(c.arg(0));
    number = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1DEE50u, {I((self + 0x7A4u)), I(number)}); // CustomIDWork_SetNumber
done:
    return c.leave();
}

// ---- src/cod/001dee60.c

// func_001DEE60
template <class Env>
bool f1DEE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    [[maybe_unused]] uint32_t once1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a2 != 0)
    {
        if (a1 == 17)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 17)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1DEEA0u, {I(((a0 + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(1)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (a1 != 0)
            {
                c.call(0x2D6490u, 0x1DEED4u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(1)}); // CustomIDWork_SetDisp
            }
        }
    }
    else
    {
        if (a1 == 17)
        {
            i = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i < 17)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i != 0)
                    {
                        c.call(0x2D6490u, 0x1DEF00u, {I(((a0 + static_cast<uint32_t>((mul(i, 124)))) + 0x60u)), I(0)}); // CustomIDWork_SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (a1 != 0)
            {
                c.call(0x2D6490u, 0x1DEF34u, {I((a0 + static_cast<uint32_t>((add((mul(a1, 124)), 96))))), I(0)}); // CustomIDWork_SetDisp
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001def48.c

// PanelObj_setCursorMode
template <class Env>
bool f1DEF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x1DEE60u, 0x1DEF84u, {I(self), I(2), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DEF94u, {I(self), I(3), I(1)}); // func_001DEE60
        break;
        case 1:;
        c.call(0x1DEE60u, 0x1DEFA8u, {I(self), I(2), I(1)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DEFB8u, {I(self), I(3), I(1)}); // func_001DEE60
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00187658.c

// PanelObj_setArrowMode
template <class Env>
bool f1DEFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        c.call(0x1DEE60u, 0x1DF004u, {I(self), I(4), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF014u, {I(self), I(5), I(1)}); // func_001DEE60
        break;
        case 1:;
        c.call(0x1DEE60u, 0x1DF028u, {I(self), I(4), I(1)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF038u, {I(self), I(5), I(1)}); // func_001DEE60
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001dee20.c

// func_001DF048
template <class Env>
bool f1DF048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x158u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1DF0D0u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DF0E0u, {I((a0 + 0x158u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// func_001DF0F0
template <class Env>
bool f1DF0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t a0{};
    int32_t a1{};
    int32_t a2{};
    int32_t b{};
    int32_t x{};
    int32_t y{};
    uint32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    if (a1 != 0)
    {
        x = static_cast<int32_t>(((static_cast<uint32_t>(((((((b & (-256)) | 96) & (-65281)) | 0x6000) & (-16711681)) | 0x600000)) & 0xFFFFFFu) | 0x50000000u));
        y = static_cast<int32_t>(((static_cast<uint32_t>(((((((a2 & (-256)) | 160) & (-65281)) | 0xA000) & (-16711681)) | 0xA00000)) & 0xFFFFFFu) | 0x80000000u));
        t1 = (a0 + 0x250u);
        c.put32(0xE0000000u, static_cast<uint32_t>(x));
        c.put32(0xE0000008u, static_cast<uint32_t>(y));
        c.call(0x2D6910u, 0x1DF178u, {I(t1), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(3u)}); // CustomIDWork_SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DF188u, {I((a0 + 0x250u))}); // CustomIDWork_ResetColorAnim
    }
done:
    return c.leave();
}

// ---- src/cod/00172490.c

// PokerUi_slidePanel
template <class Env>
bool f1DF198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ui{};
    int32_t mode{};
    uint32_t s0{};
    ui = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    s0 = ui;
    switch ((mode & 255))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1DF1DCu, {I((s0 + 0x158u)), I((-300))}); // CustomIDWork_SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF1ECu, {I(s0), I(2), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF1FCu, {I(s0), I(3), I(0)}); // func_001DEE60
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DF210u, {I((s0 + 0x158u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF23Cu, {I(s0), I(2), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF24Cu, {I(s0), I(3), I(1)}); // func_001DEE60
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DF22Cu, {I((s0 + 0x158u)), I((-300)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF23Cu, {I(s0), I(2), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF24Cu, {I(s0), I(3), I(1)}); // func_001DEE60
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DF264u, {I((s0 + 0x158u)), I(0), I((-300)), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001616a8.c

// Panel_slideSidePanelArrows
template <class Env>
bool f1DF278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ui{};
    int32_t mode{};
    uint32_t s0{};
    ui = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    s0 = ui;
    switch ((mode & 255))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1DF2BCu, {I((s0 + 0x250u)), I(300)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF2CCu, {I(s0), I(4), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF2DCu, {I(s0), I(5), I(0)}); // func_001DEE60
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DF2F0u, {I((s0 + 0x250u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF31Cu, {I(s0), I(4), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF32Cu, {I(s0), I(5), I(1)}); // func_001DEE60
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DF30Cu, {I((s0 + 0x250u)), I(300), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF31Cu, {I(s0), I(4), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF32Cu, {I(s0), I(5), I(1)}); // func_001DEE60
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DF344u, {I((s0 + 0x250u)), I(0), I(300), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001895d8.c

// CustomIDOwner_setSlideStateB
template <class Env>
bool f1DF358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t sel{};
    self = static_cast<uint32_t>(c.arg(0));
    sel = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(sel))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1DF39Cu, {I((self + 0xDCu)), I((-70))}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DEE60u, 0x1DF3ACu, {I(self), I(1), I(0)}); // func_001DEE60
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1DF3C0u, {I((self + 0xDCu)), I(0)}); // CustomIDWork_SetOffsetPosY
        c.call(0x1DEE60u, 0x1DF3ECu, {I(self), I(1), I(1)}); // func_001DEE60
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1DF3DCu, {I((self + 0xDCu)), I((-70)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1DEE60u, 0x1DF3ECu, {I(self), I(1), I(1)}); // func_001DEE60
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1DF404u, {I((self + 0xDCu)), I(0), I((-70)), I(10)}); // CustomIDWork_SetMoveOffsetPosY
        c.call(0x1DEE60u, 0x1DF414u, {I(self), I(1), I(1)}); // func_001DEE60
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001a6098.c

// UiPanel_setSlideMode
template <class Env>
bool f1DF428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t mode{};
    self = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        default:;
        case 0:;
        c.call(0x2D66D0u, 0x1DF46Cu, {I((self + 0x728u)), I(200)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF47Cu, {I(self), I(14), I(0)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF48Cu, {I(self), I(15), I(0)}); // func_001DEE60
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DF4A0u, {I((self + 0x728u)), I(0)}); // CustomIDWork_SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF4CCu, {I(self), I(14), I(1)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF4DCu, {I(self), I(15), I(1)}); // func_001DEE60
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DF4BCu, {I((self + 0x728u)), I(200), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF4CCu, {I(self), I(14), I(1)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF4DCu, {I(self), I(15), I(1)}); // func_001DEE60
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DF4F4u, {I((self + 0x728u)), I(0), I(200), I(10)}); // CustomIDWork_SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF504u, {I(self), I(14), I(1)}); // func_001DEE60
        c.call(0x1DEE60u, 0x1DF514u, {I(self), I(15), I(1)}); // func_001DEE60
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001df528.c

// func_001DF528
template <class Env>
bool f1DF528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t s3{};
    uint8_t idx{};
    uint16_t mode{};
    uint32_t i{};
    int32_t c6{};
    int32_t c7{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t q_{};
    int32_t ca{};
    int32_t cb{};
    s3 = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<uint8_t>(c.arg(1));
    mode = static_cast<uint16_t>(c.arg(2));
    if (static_cast<int32_t>(idx) < 3)
    {
        c.copy(sp, 0x42B6B8u, 0xCu);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1DEE60u, 0x1DF5ACu, {I(s3), I(c.s32((sp + i * 4u))), I(0)}); // func_001DEE60
            }
            i = i + 1u;
        }
        switch (static_cast<int32_t>(mode))
        {
            default:;
            case 0:;
            c.call(0x2D66D0u, 0x1DF5F8u, {I((s3 + static_cast<uint32_t>((add((mul(c.s32((sp + idx * 4u)), 124)), 96))))), I((-450))}); // CustomIDWork_SetOffsetPosX
            break;
            case 1:;
            c.call(0x2D66D0u, 0x1DF620u, {I((s3 + static_cast<uint32_t>((add((mul(c.s32((sp + idx * 4u)), 124)), 96))))), I(0)}); // CustomIDWork_SetOffsetPosX
            c.call(0x1DEE60u, 0x1DF678u, {I(s3), I(c.s32((sp + idx * 4u))), I(1)}); // func_001DEE60
            break;
            case 2:;
            c.call(0x2D6768u, 0x1DF668u, {I((s3 + static_cast<uint32_t>((add((mul(c.s32((sp + idx * 4u)), 124)), 96))))), I((-450)), I(0), I(10)}); // CustomIDWork_SetMoveOffsetPosX
            c.call(0x1DEE60u, 0x1DF678u, {I(s3), I(c.s32((sp + idx * 4u))), I(1)}); // func_001DEE60
            break;
            case 3:;
            c.call(0x2D6768u, 0x1DF668u, {I((s3 + static_cast<uint32_t>((add((mul(c.s32((sp + idx * 4u)), 124)), 96))))), I(0), I(450), I(10)}); // CustomIDWork_SetMoveOffsetPosX
            c.call(0x1DEE60u, 0x1DF678u, {I(s3), I(c.s32((sp + idx * 4u))), I(1)}); // func_001DEE60
            break;
            case 4:;
            ca = static_cast<int32_t>((static_cast<uint32_t>(((((((c6 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu));
            cb = static_cast<int32_t>(((static_cast<uint32_t>(((((((c7 & (-16711681)) | 0x800000) & (-65281)) | 0x8000) & (-256)) | 128)) & 0xFFFFFFu) | 0x80000000u));
            q_ = (s3 + static_cast<uint32_t>((add((mul(c.s32((sp + idx * 4u)), 124)), 96))));
            c.put32(0xE0000000u, static_cast<uint32_t>(ca));
            c.put32(0xE0000008u, static_cast<uint32_t>(cb));
            c.call(0x2D68D8u, 0x1DF700u, {I(q_), I(c.u32(0xE0000000u)), I(c.u32(0xE0000008u)), I16(8u)}); // CustomIDWork_SetColorAnimNormal_2D68D8
            c.call(0x2D66D0u, 0x1DF718u, {I((s3 + static_cast<uint32_t>((add((mul(c.s32((sp + idx * 4u)), 124)), 96))))), I(0)}); // CustomIDWork_SetOffsetPosX
            c.call(0x1DEE60u, 0x1DF728u, {I(s3), I(c.s32((sp + idx * 4u))), I(1)}); // func_001DEE60
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0013e260.c

// UiRecord_setDispSubs6to10
template <class Env>
bool f1DF758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t ui{};
    int32_t on{};
    ui = static_cast<uint32_t>(c.arg(0));
    on = static_cast<int32_t>(c.arg(1));
    c.call(0x1DEE60u, 0x1DF77Cu, {I(ui), I(6), I(on)}); // func_001DEE60
    c.call(0x1DEE60u, 0x1DF78Cu, {I(ui), I(7), I(on)}); // func_001DEE60
    c.call(0x1DEE60u, 0x1DF79Cu, {I(ui), I(8), I(on)}); // func_001DEE60
    c.call(0x1DEE60u, 0x1DF7ACu, {I(ui), I(9), I(on)}); // func_001DEE60
    c.call(0x1DEE60u, 0x1DF7BCu, {I(ui), I(10), I(on)}); // func_001DEE60
done:
    return c.leave();
}

// ---- src/cod/001df7d0.c

// func_001DF7D0
template <class Env>
bool f1DF7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t left{};
    int32_t x{};
    self = static_cast<uint32_t>(c.arg(0));
    left = static_cast<int32_t>(c.arg(1));
    switch (c.s32(0x747A0Cu))
    {
        case 0:;
        default:;
        x = (left != 0 ? (-97) : 18);
        break;
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        x = (left != 0 ? (-79) : 25);
        break;
    }
    c.call(0x2D6630u, 0x1DF814u, {I((self + 0x440u)), I(x)}); // CustomIDWork_SetLocalPosX
done:
    return c.leave();
}

// ---- src/cod/001df820.c

// func_001DF820
template <class Env>
bool f1DF820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t enabled{};
    self = static_cast<uint32_t>(c.arg(0));
    enabled = static_cast<int32_t>(c.arg(1));
    if (enabled != 0)
    {
        c.call(0x2D67B0u, 0x1DF83Cu, {I((self + 0x440u)), I(4), I16(8u)}); // CustomIDWork_SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1DF84Cu, {I((self + 0x440u))}); // CustomIDWork_ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// func_001DF858
template <class Env>
bool f1DF858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DD068u, 0x1DF86Cu, {I(p)}); // func_001DD068
    c.call(0x1DEC70u, 0x1DF874u, {I((p + 0x25B0u))}); // func_001DEC70
    c.put32((p + 0x2E50u), 0);
    result = p;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001df890.c

// IdScreen_loadIdData
template <class Env>
bool f1DF890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t r{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2ACFA8u, 0x1DF8C0u, {I(c.u32(0x3C2388u)), I(sp), I(0x42B6E8u), I8((-1))}); // cIDManager_getLocalFileName
    c.call(0x200CB0u, 0x1DF8F0u, {I(0x583F20u), I(sp), I((sp + 0x40u)), I(0x754220u), I(0), I(0u), I(0u), I(0u)}); // cDvd_ReadAlloc
    t1 = static_cast<int32_t>(c.v0());
    r = t1;
    if (r != 0)
    {
        c.call(0x201160u, 0x1DF900u, {I(0x583F20u), I(r)}); // cDvd_CheckWait
        c.call(0x2ACCF8u, 0x1DF918u, {I(c.u32(c.u32(0x3C2384u))), I(18), I(c.u32((sp + 0x40u)))}); // cIDManager_setIDData
        c.call(0x1DD0D8u, 0x1DF920u, {I(self)}); // func_001DD0D8
        c.call(0x1DECE0u, 0x1DF928u, {I((self + 0x25B0u))}); // func_001DECE0
    }
done:
    return c.leave();
}

// ---- src/cod/00138358.c

// Poker_releaseIds
template <class Env>
bool f1DF940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mgr{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DEDA8u, 0x1DF958u, {I((self + 0x25B0u))}); // func_001DEDA8
    c.call(0x1DD180u, 0x1DF960u, {I(self)}); // func_001DD180
    mgr = c.u32(c.u32(0x3C2384u));
    c.put32((mgr + 0x94u), 0x0u);
    c.put32((mgr + 0x90u), 0x0u);
done:
    return c.leave();
}

// ---- src/cod/casino/PokerId.c

// PokerId_Move
template <class Env>
bool f1DF988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DD1A0u, 0x1DF99Cu, {I(a0)}); // func_001DD1A0
    c.call(0x1DEDC8u, 0x1DF9A4u, {I((a0 + 0x25B0u))}); // func_001DEDC8
done:
    return c.leave();
}

// ---- src/cod/0017aad8.c

// PokerId__Trans
template <class Env>
bool f1DF9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t tex{};
    uint32_t r{};
    uint32_t z{};
    int32_t i{};
    int32_t t1{};
    uint32_t d{};
    float x{};
    float y{};
    float z_2{};
    uint32_t d_2{};
    uint32_t s{};
    uint32_t d_3{};
    float x_2{};
    float y_2{};
    float z_3{};
    uint32_t d_4{};
    uint32_t s_2{};
    uint32_t t2{};
    uint32_t d_5{};
    float x_3{};
    float y_3{};
    float z_4{};
    uint32_t d_6{};
    float x_4{};
    float y_4{};
    float z_5{};
    uint32_t d_7{};
    float x_5{};
    float y_5{};
    float z_6{};
    uint32_t d_8{};
    float x_6{};
    float y_6{};
    float z_7{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DEE20u, 0x1DF9E0u, {I((self + 0x25B0u))}); // func_001DEE20
    c.call(0x1DD1F8u, 0x1DF9E8u, {I(self)}); // func_001DD1F8
    c.put32((sp + 0x10u), 1);
    z = (sp + 0x60u);
    i = 3;
    for (;;)
    {
        {
            c.putQuad(z, vf0);
            z = z + static_cast<uint32_t>(16);
        }
        t1 = sub(i, 1);
        i = t1;
        if (!(t1 != (-1))) break;
        c.loop();
    }
    c.putQuad((sp + 0xA0u), vf0);
    c.putQuad((sp + 0xB0u), vf0);
    d = (sp + 0xC0u);
    x = (-1.0f);
    y = (-1.0f);
    z_2 = 0.0f;
    {
        c.putF(d, x);
        c.putF((d + 0x4u), y);
        c.putF((d + 0x8u), z_2);
        c.putF((d + 0xCu), 1.0f);
    }
    d_2 = (sp + 0xA0u);
    s = (sp + 0xC0u);
    {
        c.putF(d_2, c.f32(s));
        c.putF((d_2 + 0x4u), c.f32((s + 0x4u)));
        c.putF((d_2 + 0x8u), c.f32((s + 0x8u)));
    }
    d_3 = (sp + 0xC0u);
    x_2 = 513.0f;
    y_2 = 448.0f;
    z_3 = 0.0f;
    {
        c.putF(d_3, x_2);
        c.putF((d_3 + 0x4u), y_2);
        c.putF((d_3 + 0x8u), z_3);
        c.putF((d_3 + 0xCu), 1.0f);
    }
    d_4 = (sp + 0xB0u);
    s_2 = (sp + 0xC0u);
    {
        c.putF(d_4, c.f32(s_2));
        c.putF((d_4 + 0x4u), c.f32((s_2 + 0x4u)));
        c.putF((d_4 + 0x8u), c.f32((s_2 + 0x8u)));
    }
    c.call(0x2ACDC8u, 0x1DFAB8u, {I(c.u32(0x3C2388u)), I(18), I(1u)}); // cIDManager_getTexAddr
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    d_5 = (sp + 0x60u);
    x_3 = c.f32((sp + 0xA0u));
    y_3 = c.f32((sp + 0xA4u));
    z_4 = 0.0f;
    {
        c.putF(d_5, x_3);
        c.putF((d_5 + 0x4u), y_3);
        c.putF((d_5 + 0x8u), z_4);
        c.putF((d_5 + 0xCu), 1.0f);
    }
    d_6 = (sp + 0x70u);
    x_4 = c.f32((sp + 0xB0u));
    y_4 = c.f32((sp + 0xA4u));
    z_5 = 0.0f;
    {
        c.putF(d_6, x_4);
        c.putF((d_6 + 0x4u), y_4);
        c.putF((d_6 + 0x8u), z_5);
        c.putF((d_6 + 0xCu), 1.0f);
    }
    d_7 = (sp + 0x80u);
    x_5 = c.f32((sp + 0xA0u));
    y_5 = c.f32((sp + 0xB4u));
    z_6 = 0.0f;
    {
        c.putF(d_7, x_5);
        c.putF((d_7 + 0x4u), y_5);
        c.putF((d_7 + 0x8u), z_6);
        c.putF((d_7 + 0xCu), 1.0f);
    }
    d_8 = (sp + 0x90u);
    x_6 = c.f32((sp + 0xB0u));
    y_6 = c.f32((sp + 0xB4u));
    z_7 = 0.0f;
    {
        c.putF(d_8, x_6);
        c.putF((d_8 + 0x4u), y_6);
        c.putF((d_8 + 0x8u), z_7);
        c.putF((d_8 + 0xCu), 1.0f);
    }
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.putF((sp + 0x1Cu), 1.0f);
    c.putF((sp + 0x20u), 0.875f);
    c.put32(sp, 5);
    c.call(0x15BCF0u, 0x1DFB64u, {I((sp + 0x60u)), I(0x80808080u), I(1), I(tex), I(static_cast<uint32_t>(c.s32(0x3C11B0u))), I(0x1CF0), I((sp + 0x10u)), I(0)}, {}, 1); // Gp_draw_polyFT4
    t3 = static_cast<uint32_t>(c.v0());
    r = t3;
    if (r != 0x0u)
    {
        c.put64((r + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- src/cod/Slot1.c

// Slot1
template <class Env>
bool f1DFB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t reel{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x3A52F0u, 0x1DFBC8u, {I(self), I(0), I(0x54u)}); // func_003A52F0
    c.put32((self + 0x54u), 0);
    reel = (self + 0x58u);
    i = 2;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1E7E18u, 0x1DFBDCu, {I(reel)}); // InitStructSubfieldsAndFloatB
            reel = reel + static_cast<uint32_t>(264);
        }
        i = sub(i, 1);
    }
    c.call(0x1E7960u, 0x1DFBF0u, {I((self + 0x370u))}); // InitStructZeroedFields_1E7960
    c.call(0x1E7118u, 0x1DFBF8u, {I((self + 0x4D0u))}); // func_001E7118
    c.put16((self + 0x48Cu), 0xFFFFu);
    c.put32((self + 0x490u), 9);
    c.put32((self + 0x4B0u), 0);
    c.put32((self + 0x4B4u), 0);
    c.put32((self + 0x4B8u), 0);
    c.put32((self + 0x4BCu), 0);
    c.put32((self + 0x498u), 0);
    c.put16((self + 0x4C2u), 0);
    c.put16((self + 0xB50u), 0);
    c.put16((self + 0xB52u), 0);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012cc70.c

// Slot1_Initialize
template <class Env>
bool f1DFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint16_t id{};
    uint32_t p0{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    uint32_t p5{};
    uint16_t n{};
    int32_t last{};
    this_ = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint16_t>(c.arg(1));
    p0 = static_cast<uint32_t>(c.arg(2));
    p1 = static_cast<uint32_t>(c.arg(3));
    p2 = static_cast<uint32_t>(c.arg(4));
    p3 = static_cast<uint32_t>(c.arg(5));
    p4 = static_cast<uint32_t>(c.arg(6));
    p5 = static_cast<uint32_t>(c.arg(7));
    n = c.u16(c.frame.entrySp);
    last = c.s32((c.frame.entrySp + 0x8u));
    if (p0 == 0x0u)
    {
        goto done;
    }
    if (p2 == 0x0u)
    {
        goto done;
    }
    if (p4 == 0x0u)
    {
        goto done;
    }
    if (p1 == 0x0u)
    {
        goto done;
    }
    if (p3 == 0x0u)
    {
        goto done;
    }
    if (p5 == 0x0u)
    {
        goto done;
    }
    if (last == 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(n) >= 22)
    {
        goto done;
    }
    c.call(0x1E7E68u, 0x1DFCDCu, {I((this_ + 0x58u)), I(p0), I(p1), I(static_cast<int32_t>(n))}); // func_001E7E68
    c.call(0x1E7E68u, 0x1DFCF0u, {I((this_ + 0x160u)), I(p2), I(p3), I(static_cast<int32_t>(n))}); // func_001E7E68
    c.call(0x1E7E68u, 0x1DFD04u, {I((this_ + 0x268u)), I(p4), I(p5), I(static_cast<int32_t>(n))}); // func_001E7E68
    c.call(0x1E79A8u, 0x1DFD10u, {I((this_ + 0x370u)), I(last)}); // InitClearStructAndSet_1E79A8
    c.put16((this_ + 0x48Cu), static_cast<int16_t>(id));
    c.call(0x1E3240u, 0x1DFD20u, {I(this_), I(0)}); // Scroll_showLayerBySelector
done:
    return c.leave();
}

// ---- src/cod/slot1_setactbtn.c

// Slot1_SetActBtn
template <class Env>
bool f1DFD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7858u, 0x1DFD80u, {I(0x568288u), I(4), I(21), I(0), I(0x1DFD90u), I(a0), I(0)}); // cActionButton_set
done:
    return c.leave();
}

// ---- src/cod/001b87a8.c

// ActBtnHandler_Variant1
template <class Env>
bool f1DFD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C29F8u, 0x1DFDB0u, {I(0x5FEA60u), I(static_cast<int32_t>(c.u16((self + 0x48Cu))))}); // cSceAtManager_SetDisableById
    c.call(0x2C3920u, 0x1DFDCCu, {I(c.u32(0x3C2F84u)), I(0x1DFDE0u), I(self), I((-1))}); // cScenario_taskExec
done:
    return c.leave();
}
}

extern const Function kCode1D[254] = {
    {"func_001D0090", 0x1D0090u, &leafEntry<&f1D0090<kamite::native::RealEnv>>, &g_held<&f1D0090<kamite::native::RealEnv>>},
    {"func_001D0108", 0x1D0108u, &leafEntry<&f1D0108<kamite::native::RealEnv>>, &g_held<&f1D0108<kamite::native::RealEnv>>},
    {"func_001D0140", 0x1D0140u, &callEntry<&f1D0140<kamite::native::RealEnv>>, &g_held<&f1D0140<kamite::native::RealEnv>>},
    {"func_001D0240", 0x1D0240u, &callEntry<&f1D0240<kamite::native::RealEnv>>, &g_held<&f1D0240<kamite::native::RealEnv>>},
    {"func_001D0340", 0x1D0340u, &callEntry<&f1D0340<kamite::native::RealEnv>>, &g_held<&f1D0340<kamite::native::RealEnv>>},
    {"func_001D0408", 0x1D0408u, &callEntry<&f1D0408<kamite::native::RealEnv>>, &g_held<&f1D0408<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_6", 0x1D04D0u, &leafEntry<&f1D04D0<kamite::native::RealEnv>>, &g_held<&f1D04D0<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_2_a1", 0x1D04E8u, &leafEntry<&f1D04E8<kamite::native::RealEnv>>, &g_held<&f1D04E8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_4_a1", 0x1D0508u, &leafEntry<&f1D0508<kamite::native::RealEnv>>, &g_held<&f1D0508<kamite::native::RealEnv>>},
    {"Obj1D00_SetState6_Variant6_a1", 0x1D0528u, &leafEntry<&f1D0528<kamite::native::RealEnv>>, &g_held<&f1D0528<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_C_a1", 0x1D0540u, &leafEntry<&f1D0540<kamite::native::RealEnv>>, &g_held<&f1D0540<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_8_a1", 0x1D0560u, &leafEntry<&f1D0560<kamite::native::RealEnv>>, &g_held<&f1D0560<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_A", 0x1D0580u, &leafEntry<&f1D0580<kamite::native::RealEnv>>, &g_held<&f1D0580<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_E_a1", 0x1D05A0u, &leafEntry<&f1D05A0<kamite::native::RealEnv>>, &g_held<&f1D05A0<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_7", 0x1D05C0u, &leafEntry<&f1D05C0<kamite::native::RealEnv>>, &g_held<&f1D05C0<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_2", 0x1D05D8u, &leafEntry<&f1D05D8<kamite::native::RealEnv>>, &g_held<&f1D05D8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_4", 0x1D05F8u, &leafEntry<&f1D05F8<kamite::native::RealEnv>>, &g_held<&f1D05F8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_6", 0x1D0618u, &leafEntry<&f1D0618<kamite::native::RealEnv>>, &g_held<&f1D0618<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_8", 0x1D0638u, &leafEntry<&f1D0638<kamite::native::RealEnv>>, &g_held<&f1D0638<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_A_a1", 0x1D0658u, &leafEntry<&f1D0658<kamite::native::RealEnv>>, &g_held<&f1D0658<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_C_a1", 0x1D0678u, &leafEntry<&f1D0678<kamite::native::RealEnv>>, &g_held<&f1D0678<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_E_a1", 0x1D0698u, &leafEntry<&f1D0698<kamite::native::RealEnv>>, &g_held<&f1D0698<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_10", 0x1D06B8u, &leafEntry<&f1D06B8<kamite::native::RealEnv>>, &g_held<&f1D06B8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_12", 0x1D06D8u, &leafEntry<&f1D06D8<kamite::native::RealEnv>>, &g_held<&f1D06D8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_14", 0x1D06F8u, &leafEntry<&f1D06F8<kamite::native::RealEnv>>, &g_held<&f1D06F8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_16", 0x1D0718u, &leafEntry<&f1D0718<kamite::native::RealEnv>>, &g_held<&f1D0718<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_18", 0x1D0738u, &leafEntry<&f1D0738<kamite::native::RealEnv>>, &g_held<&f1D0738<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_1A_a1", 0x1D0758u, &leafEntry<&f1D0758<kamite::native::RealEnv>>, &g_held<&f1D0758<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_1C", 0x1D0778u, &leafEntry<&f1D0778<kamite::native::RealEnv>>, &g_held<&f1D0778<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_8", 0x1D0798u, &leafEntry<&f1D0798<kamite::native::RealEnv>>, &g_held<&f1D0798<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_9", 0x1D07B0u, &leafEntry<&f1D07B0<kamite::native::RealEnv>>, &g_held<&f1D07B0<kamite::native::RealEnv>>},
    {"cOmWeapon_setWing", 0x1D07C8u, &leafEntry<&f1D07C8<kamite::native::RealEnv>>, &g_held<&f1D07C8<kamite::native::RealEnv>>},
    {"cOmWeapon_ckGetEnable", 0x1D07E0u, &leafEntry<&f1D07E0<kamite::native::RealEnv>>, &g_held<&f1D07E0<kamite::native::RealEnv>>},
    {"Obj1D00_GetField_665", 0x1D07E8u, &leafEntry<&f1D07E8<kamite::native::RealEnv>>, &g_held<&f1D07E8<kamite::native::RealEnv>>},
    {"cOmWeapon_SetDamage", 0x1D07F0u, &leafEntry<&f1D07F0<kamite::native::RealEnv>>, &g_held<&f1D07F0<kamite::native::RealEnv>>},
    {"cOmWeapon_SetBreak", 0x1D0818u, &callEntry<&f1D0818<kamite::native::RealEnv>>, &g_held<&f1D0818<kamite::native::RealEnv>>},
    {"func_001D0AD0", 0x1D0AD0u, &leafEntry<&f1D0AD0<kamite::native::RealEnv>>, &g_held<&f1D0AD0<kamite::native::RealEnv>>},
    {"func_001D0AE0", 0x1D0AE0u, &leafEntry<&f1D0AE0<kamite::native::RealEnv>>, &g_held<&f1D0AE0<kamite::native::RealEnv>>},
    {"Obj1D00_IsSet_Byte_2F4_EqFour_Byte_2F5_1D0B08", 0x1D0B08u, &leafEntry<&f1D0B08<kamite::native::RealEnv>>, &g_held<&f1D0B08<kamite::native::RealEnv>>},
    {"func_001D0B30", 0x1D0B30u, &leafEntry<&f1D0B30<kamite::native::RealEnv>>, &g_held<&f1D0B30<kamite::native::RealEnv>>},
    {"LineObj_checkWaterHit", 0x1D0B38u, &callEntry<&f1D0B38<kamite::native::RealEnv>>, &g_held<&f1D0B38<kamite::native::RealEnv>>},
    {"GetField_68C_1D0C10", 0x1D0C10u, &leafEntry<&f1D0C10<kamite::native::RealEnv>>, &g_held<&f1D0C10<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_68C_Zero_1D0C18", 0x1D0C18u, &leafEntry<&f1D0C18<kamite::native::RealEnv>>, &g_held<&f1D0C18<kamite::native::RealEnv>>},
    {"cOmWeapon__tf", 0x1D0C28u, &callEntry<&f1D0C28<kamite::native::RealEnv>>, &g_held<&f1D0C28<kamite::native::RealEnv>>},
    {"InitNode_1D0C78", 0x1D0C78u, &leafEntry<&f1D0C78<kamite::native::RealEnv>>, &g_held<&f1D0C78<kamite::native::RealEnv>>},
    {"func_001D0C98", 0x1D0C98u, &leafEntry<&f1D0C98<kamite::native::RealEnv>>, &g_held<&f1D0C98<kamite::native::RealEnv>>},
    {"func_001D0CE8", 0x1D0CE8u, &callEntry<&f1D0CE8<kamite::native::RealEnv>>, &g_held<&f1D0CE8<kamite::native::RealEnv>>},
    {"func_001D0D90", 0x1D0D90u, &leafEntry<&f1D0D90<kamite::native::RealEnv>>, &g_held<&f1D0D90<kamite::native::RealEnv>>},
    {"func_001D0DF8", 0x1D0DF8u, &callEntry<&f1D0DF8<kamite::native::RealEnv>>, &g_held<&f1D0DF8<kamite::native::RealEnv>>},
    {"BlackJack__ctor", 0x1D0EA8u, &callEntry<&f1D0EA8<kamite::native::RealEnv>>, &g_held<&f1D0EA8<kamite::native::RealEnv>>},
    {"BlackJack_Initialize", 0x1D0FD8u, &callEntry<&f1D0FD8<kamite::native::RealEnv>>, &g_held<&f1D0FD8<kamite::native::RealEnv>>},
    {"BlackJack_Release", 0x1D11E8u, &callEntry<&f1D11E8<kamite::native::RealEnv>>, &g_held<&f1D11E8<kamite::native::RealEnv>>},
    {"BlackJack_Main", 0x1D1208u, &callEntry<&f1D1208<kamite::native::RealEnv>>, &g_held<&f1D1208<kamite::native::RealEnv>>},
    {"BlackJack_UpdateNewRound", 0x1D1330u, &callEntry<&f1D1330<kamite::native::RealEnv>>, &g_held<&f1D1330<kamite::native::RealEnv>>},
    {"BlackJack_UpdateAddBetMenu", 0x1D13B8u, &callEntry<&f1D13B8<kamite::native::RealEnv>>, &g_held<&f1D13B8<kamite::native::RealEnv>>},
    {"BlackJack_UpdateMaxBetMenu", 0x1D1770u, &callEntry<&f1D1770<kamite::native::RealEnv>>, &g_held<&f1D1770<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealMenu", 0x1D1AA8u, &callEntry<&f1D1AA8<kamite::native::RealEnv>>, &g_held<&f1D1AA8<kamite::native::RealEnv>>},
    {"BlackJack_UpdateBetState", 0x1D1D38u, &callEntry<&f1D1D38<kamite::native::RealEnv>>, &g_held<&f1D1D38<kamite::native::RealEnv>>},
    {"BlackJack_UpdateOpeningDeal", 0x1D1F30u, &callEntry<&f1D1F30<kamite::native::RealEnv>>, &g_held<&f1D1F30<kamite::native::RealEnv>>},
    {"BlackJack_UpdateHitMenu", 0x1D2888u, &callEntry<&f1D2888<kamite::native::RealEnv>>, &g_held<&f1D2888<kamite::native::RealEnv>>},
    {"BlackJack_UpdateStandMenu", 0x1D2A28u, &callEntry<&f1D2A28<kamite::native::RealEnv>>, &g_held<&f1D2A28<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDoubleDownMenu", 0x1D2BB0u, &callEntry<&f1D2BB0<kamite::native::RealEnv>>, &g_held<&f1D2BB0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealDealer", 0x1D2CF0u, &callEntry<&f1D2CF0<kamite::native::RealEnv>>, &g_held<&f1D2CF0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealDealerHandB", 0x1D2EE0u, &callEntry<&f1D2EE0<kamite::native::RealEnv>>, &g_held<&f1D2EE0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealPlayer", 0x1D3110u, &callEntry<&f1D3110<kamite::native::RealEnv>>, &g_held<&f1D3110<kamite::native::RealEnv>>},
    {"BlackJack_UpdateRevealDealerHand", 0x1D32D8u, &callEntry<&f1D32D8<kamite::native::RealEnv>>, &g_held<&f1D32D8<kamite::native::RealEnv>>},
    {"BlackJack_PickResult", 0x1D3430u, &callEntry<&f1D3430<kamite::native::RealEnv>>, &g_held<&f1D3430<kamite::native::RealEnv>>},
    {"BlackJack_UpdateWin", 0x1D3508u, &callEntry<&f1D3508<kamite::native::RealEnv>>, &g_held<&f1D3508<kamite::native::RealEnv>>},
    {"BlackJack_UpdateLose", 0x1D3808u, &callEntry<&f1D3808<kamite::native::RealEnv>>, &g_held<&f1D3808<kamite::native::RealEnv>>},
    {"BlackJack_UpdatePush", 0x1D3A48u, &callEntry<&f1D3A48<kamite::native::RealEnv>>, &g_held<&f1D3A48<kamite::native::RealEnv>>},
    {"BlackJack_UpdateBlackJackWin", 0x1D3CE8u, &callEntry<&f1D3CE8<kamite::native::RealEnv>>, &g_held<&f1D3CE8<kamite::native::RealEnv>>},
    {"BlackJack_UpdateFiveCardWin", 0x1D3FA0u, &callEntry<&f1D3FA0<kamite::native::RealEnv>>, &g_held<&f1D3FA0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateClearTable", 0x1D4258u, &callEntry<&f1D4258<kamite::native::RealEnv>>, &g_held<&f1D4258<kamite::native::RealEnv>>},
    {"BlackJack_StartSetup", 0x1D4480u, &callEntry<&f1D4480<kamite::native::RealEnv>>, &g_held<&f1D4480<kamite::native::RealEnv>>},
    {"BlackJack_SetBlackJackCamera", 0x1D44D8u, &callEntry<&f1D44D8<kamite::native::RealEnv>>, &g_held<&f1D44D8<kamite::native::RealEnv>>},
    {"BlackJack_ClearBlackJackCamera", 0x1D4578u, &callEntry<&f1D4578<kamite::native::RealEnv>>, &g_held<&f1D4578<kamite::native::RealEnv>>},
    {"func_001D45A0", 0x1D45A0u, &callEntry<&f1D45A0<kamite::native::RealEnv>>, &g_held<&f1D45A0<kamite::native::RealEnv>>},
    {"func_001D4670", 0x1D4670u, &loopEntry<&f1D4670<kamite::native::RealEnv>>, &g_held<&f1D4670<kamite::native::RealEnv>>},
    {"func_001D4720", 0x1D4720u, &loopEntry<&f1D4720<kamite::native::RealEnv>>, &g_held<&f1D4720<kamite::native::RealEnv>>},
    {"func_001D47E8", 0x1D47E8u, &loopEntry<&f1D47E8<kamite::native::RealEnv>>, &g_held<&f1D47E8<kamite::native::RealEnv>>},
    {"func_001D48B0", 0x1D48B0u, &leafEntry<&f1D48B0<kamite::native::RealEnv>>, &g_held<&f1D48B0<kamite::native::RealEnv>>},
    {"func_001D4918", 0x1D4918u, &leafEntry<&f1D4918<kamite::native::RealEnv>>, &g_held<&f1D4918<kamite::native::RealEnv>>},
    {"func_001D4980", 0x1D4980u, &callEntry<&f1D4980<kamite::native::RealEnv>>, &g_held<&f1D4980<kamite::native::RealEnv>>},
    {"func_001D49B0", 0x1D49B0u, &callEntry<&f1D49B0<kamite::native::RealEnv>>, &g_held<&f1D49B0<kamite::native::RealEnv>>},
    {"func_001D49E0", 0x1D49E0u, &callEntry<&f1D49E0<kamite::native::RealEnv>>, &g_held<&f1D49E0<kamite::native::RealEnv>>},
    {"func_001D4AA8", 0x1D4AA8u, &callEntry<&f1D4AA8<kamite::native::RealEnv>>, &g_held<&f1D4AA8<kamite::native::RealEnv>>},
    {"NoOp_1D4B70", 0x1D4B70u, &leafEntry<&f1D4B70<kamite::native::RealEnv>>, &g_held<&f1D4B70<kamite::native::RealEnv>>},
    {"func_001D4B78", 0x1D4B78u, &leafEntry<&f1D4B78<kamite::native::RealEnv>>, &g_held<&f1D4B78<kamite::native::RealEnv>>},
    {"func_001D4D60", 0x1D4D60u, &callEntry<&f1D4D60<kamite::native::RealEnv>>, &g_held<&f1D4D60<kamite::native::RealEnv>>},
    {"func_001D4D80", 0x1D4D80u, &callEntry<&f1D4D80<kamite::native::RealEnv>>, &g_held<&f1D4D80<kamite::native::RealEnv>>},
    {"func_001D4DF0", 0x1D4DF0u, &callEntry<&f1D4DF0<kamite::native::RealEnv>>, &g_held<&f1D4DF0<kamite::native::RealEnv>>},
    {"func_001D4F48", 0x1D4F48u, &callEntry<&f1D4F48<kamite::native::RealEnv>>, &g_held<&f1D4F48<kamite::native::RealEnv>>},
    {"BlackJackId_Move", 0x1D4F78u, &callEntry<&f1D4F78<kamite::native::RealEnv>>, &g_held<&f1D4F78<kamite::native::RealEnv>>},
    {"BlackJackId__Trans", 0x1D4FD0u, &callEntry<&f1D4FD0<kamite::native::RealEnv>>, &g_held<&f1D4FD0<kamite::native::RealEnv>>},
    {"SetFlagOnEntries7C_1D51B8", 0x1D51B8u, &callEntry<&f1D51B8<kamite::native::RealEnv>>, &g_held<&f1D51B8<kamite::native::RealEnv>>},
    {"BlackJackId_SetDefaultDisp", 0x1D52A0u, &callEntry<&f1D52A0<kamite::native::RealEnv>>, &g_held<&f1D52A0<kamite::native::RealEnv>>},
    {"func_001D5360", 0x1D5360u, &callEntry<&f1D5360<kamite::native::RealEnv>>, &g_held<&f1D5360<kamite::native::RealEnv>>},
    {"func_001D5430", 0x1D5430u, &callEntry<&f1D5430<kamite::native::RealEnv>>, &g_held<&f1D5430<kamite::native::RealEnv>>},
    {"func_001D5500", 0x1D5500u, &callEntry<&f1D5500<kamite::native::RealEnv>>, &g_held<&f1D5500<kamite::native::RealEnv>>},
    {"SetFlagEntries21And22_1D55D0", 0x1D55D0u, &callEntry<&f1D55D0<kamite::native::RealEnv>>, &g_held<&f1D55D0<kamite::native::RealEnv>>},
    {"SetFlagEntries7And8_1D5610", 0x1D5610u, &callEntry<&f1D5610<kamite::native::RealEnv>>, &g_held<&f1D5610<kamite::native::RealEnv>>},
    {"SetFlagEntries5And6_1D5650", 0x1D5650u, &callEntry<&f1D5650<kamite::native::RealEnv>>, &g_held<&f1D5650<kamite::native::RealEnv>>},
    {"func_001D5690", 0x1D5690u, &callEntry<&f1D5690<kamite::native::RealEnv>>, &g_held<&f1D5690<kamite::native::RealEnv>>},
    {"CustomIDWork_SetNumber_1D5760", 0x1D5760u, &callEntry<&f1D5760<kamite::native::RealEnv>>, &g_held<&f1D5760<kamite::native::RealEnv>>},
    {"func_001D5780", 0x1D5780u, &callEntry<&f1D5780<kamite::native::RealEnv>>, &g_held<&f1D5780<kamite::native::RealEnv>>},
    {"SetBlendField5B4_1D57A0", 0x1D57A0u, &callEntry<&f1D57A0<kamite::native::RealEnv>>, &g_held<&f1D57A0<kamite::native::RealEnv>>},
    {"SetBlendField4BC_1D5848", 0x1D5848u, &callEntry<&f1D5848<kamite::native::RealEnv>>, &g_held<&f1D5848<kamite::native::RealEnv>>},
    {"SetBlendField6AC_1D58F0", 0x1D58F0u, &callEntry<&f1D58F0<kamite::native::RealEnv>>, &g_held<&f1D58F0<kamite::native::RealEnv>>},
    {"SetBlendField105C_1D5998", 0x1D5998u, &callEntry<&f1D5998<kamite::native::RealEnv>>, &g_held<&f1D5998<kamite::native::RealEnv>>},
    {"SetBlendField3C4_1D5A40", 0x1D5A40u, &callEntry<&f1D5A40<kamite::native::RealEnv>>, &g_held<&f1D5A40<kamite::native::RealEnv>>},
    {"SetBlendField2CC_1D5AE8", 0x1D5AE8u, &callEntry<&f1D5AE8<kamite::native::RealEnv>>, &g_held<&f1D5AE8<kamite::native::RealEnv>>},
    {"SetBlendField820_1D5B90", 0x1D5B90u, &callEntry<&f1D5B90<kamite::native::RealEnv>>, &g_held<&f1D5B90<kamite::native::RealEnv>>},
    {"func_001D5C38", 0x1D5C38u, &callEntry<&f1D5C38<kamite::native::RealEnv>>, &g_held<&f1D5C38<kamite::native::RealEnv>>},
    {"func_001D5D20", 0x1D5D20u, &callEntry<&f1D5D20<kamite::native::RealEnv>>, &g_held<&f1D5D20<kamite::native::RealEnv>>},
    {"IdPanel_setSlideState", 0x1D5E08u, &callEntry<&f1D5E08<kamite::native::RealEnv>>, &g_held<&f1D5E08<kamite::native::RealEnv>>},
    {"PanelWork_setMode", 0x1D5F50u, &callEntry<&f1D5F50<kamite::native::RealEnv>>, &g_held<&f1D5F50<kamite::native::RealEnv>>},
    {"PanelHost_slideSidePanel", 0x1D6030u, &callEntry<&f1D6030<kamite::native::RealEnv>>, &g_held<&f1D6030<kamite::native::RealEnv>>},
    {"BlackJack_slidePanel", 0x1D60F8u, &callEntry<&f1D60F8<kamite::native::RealEnv>>, &g_held<&f1D60F8<kamite::native::RealEnv>>},
    {"func_001D61C0", 0x1D61C0u, &callEntry<&f1D61C0<kamite::native::RealEnv>>, &g_held<&f1D61C0<kamite::native::RealEnv>>},
    {"func_001D6310", 0x1D6310u, &callEntry<&f1D6310<kamite::native::RealEnv>>, &g_held<&f1D6310<kamite::native::RealEnv>>},
    {"func_001D6460", 0x1D6460u, &callEntry<&f1D6460<kamite::native::RealEnv>>, &g_held<&f1D6460<kamite::native::RealEnv>>},
    {"func_001D65B0", 0x1D65B0u, &callEntry<&f1D65B0<kamite::native::RealEnv>>, &g_held<&f1D65B0<kamite::native::RealEnv>>},
    {"func_001D6700", 0x1D6700u, &callEntry<&f1D6700<kamite::native::RealEnv>>, &g_held<&f1D6700<kamite::native::RealEnv>>},
    {"func_001D6850", 0x1D6850u, &callEntry<&f1D6850<kamite::native::RealEnv>>, &g_held<&f1D6850<kamite::native::RealEnv>>},
    {"func_001D69A0", 0x1D69A0u, &callEntry<&f1D69A0<kamite::native::RealEnv>>, &g_held<&f1D69A0<kamite::native::RealEnv>>},
    {"func_001D69E8", 0x1D69E8u, &callEntry<&f1D69E8<kamite::native::RealEnv>>, &g_held<&f1D69E8<kamite::native::RealEnv>>},
    {"func_001D6A30", 0x1D6A30u, &callEntry<&f1D6A30<kamite::native::RealEnv>>, &g_held<&f1D6A30<kamite::native::RealEnv>>},
    {"func_001D6A50", 0x1D6A50u, &callEntry<&f1D6A50<kamite::native::RealEnv>>, &g_held<&f1D6A50<kamite::native::RealEnv>>},
    {"IdGlow_setState", 0x1D6A70u, &callEntry<&f1D6A70<kamite::native::RealEnv>>, &g_held<&f1D6A70<kamite::native::RealEnv>>},
    {"func_001D6BC0", 0x1D6BC0u, &callEntry<&f1D6BC0<kamite::native::RealEnv>>, &g_held<&f1D6BC0<kamite::native::RealEnv>>},
    {"func_001D6BE0", 0x1D6BE0u, &callEntry<&f1D6BE0<kamite::native::RealEnv>>, &g_held<&f1D6BE0<kamite::native::RealEnv>>},
    {"func_001D6C28", 0x1D6C28u, &callEntry<&f1D6C28<kamite::native::RealEnv>>, &g_held<&f1D6C28<kamite::native::RealEnv>>},
    {"func_001D6C70", 0x1D6C70u, &callEntry<&f1D6C70<kamite::native::RealEnv>>, &g_held<&f1D6C70<kamite::native::RealEnv>>},
    {"func_001D6C90", 0x1D6C90u, &callEntry<&f1D6C90<kamite::native::RealEnv>>, &g_held<&f1D6C90<kamite::native::RealEnv>>},
    {"func_001D6CD8", 0x1D6CD8u, &callEntry<&f1D6CD8<kamite::native::RealEnv>>, &g_held<&f1D6CD8<kamite::native::RealEnv>>},
    {"func_001D6D20", 0x1D6D20u, &leafEntry<&f1D6D20<kamite::native::RealEnv>>, &g_held<&f1D6D20<kamite::native::RealEnv>>},
    {"SetLinkedObjField2B_1D6D68", 0x1D6D68u, &leafEntry<&f1D6D68<kamite::native::RealEnv>>, &g_held<&f1D6D68<kamite::native::RealEnv>>},
    {"Obj0000_Init_Fields_00_04_1D6DB0", 0x1D6DB0u, &leafEntry<&f1D6DB0<kamite::native::RealEnv>>, &g_held<&f1D6DB0<kamite::native::RealEnv>>},
    {"func_001D6DD0", 0x1D6DD0u, &leafEntry<&f1D6DD0<kamite::native::RealEnv>>, &g_held<&f1D6DD0<kamite::native::RealEnv>>},
    {"func_001D6E20", 0x1D6E20u, &callEntry<&f1D6E20<kamite::native::RealEnv>>, &g_held<&f1D6E20<kamite::native::RealEnv>>},
    {"func_001D6EC8", 0x1D6EC8u, &leafEntry<&f1D6EC8<kamite::native::RealEnv>>, &g_held<&f1D6EC8<kamite::native::RealEnv>>},
    {"func_001D6F30", 0x1D6F30u, &callEntry<&f1D6F30<kamite::native::RealEnv>>, &g_held<&f1D6F30<kamite::native::RealEnv>>},
    {"Poker__ctor", 0x1D6FE0u, &callEntry<&f1D6FE0<kamite::native::RealEnv>>, &g_held<&f1D6FE0<kamite::native::RealEnv>>},
    {"Poker_Initialize", 0x1D70D0u, &callEntry<&f1D70D0<kamite::native::RealEnv>>, &g_held<&f1D70D0<kamite::native::RealEnv>>},
    {"Poker_Release", 0x1D72B0u, &callEntry<&f1D72B0<kamite::native::RealEnv>>, &g_held<&f1D72B0<kamite::native::RealEnv>>},
    {"Poker_SetDefaultDisp", 0x1D72D0u, &callEntry<&f1D72D0<kamite::native::RealEnv>>, &g_held<&f1D72D0<kamite::native::RealEnv>>},
    {"Poker_Main", 0x1D7378u, &callEntry<&f1D7378<kamite::native::RealEnv>>, &g_held<&f1D7378<kamite::native::RealEnv>>},
    {"func_001D7450", 0x1D7450u, &callEntry<&f1D7450<kamite::native::RealEnv>>, &g_held<&f1D7450<kamite::native::RealEnv>>},
    {"Poker_updateBet", 0x1D7560u, &callEntry<&f1D7560<kamite::native::RealEnv>>, &g_held<&f1D7560<kamite::native::RealEnv>>},
    {"func_001D79D8", 0x1D79D8u, &callEntry<&f1D79D8<kamite::native::RealEnv>>, &g_held<&f1D79D8<kamite::native::RealEnv>>},
    {"func_001D7DC0", 0x1D7DC0u, &callEntry<&f1D7DC0<kamite::native::RealEnv>>, &g_held<&f1D7DC0<kamite::native::RealEnv>>},
    {"UpdateBetAdjustScreenB", 0x1D8120u, &callEntry<&f1D8120<kamite::native::RealEnv>>, &g_held<&f1D8120<kamite::native::RealEnv>>},
    {"func_001D8480", 0x1D8480u, &callEntry<&f1D8480<kamite::native::RealEnv>>, &g_held<&f1D8480<kamite::native::RealEnv>>},
    {"Poker_updateHold", 0x1D8B98u, &callEntry<&f1D8B98<kamite::native::RealEnv>>, &g_held<&f1D8B98<kamite::native::RealEnv>>},
    {"func_001D94D0", 0x1D94D0u, &callEntry<&f1D94D0<kamite::native::RealEnv>>, &g_held<&f1D94D0<kamite::native::RealEnv>>},
    {"func_001D9CA0", 0x1D9CA0u, &callEntry<&f1D9CA0<kamite::native::RealEnv>>, &g_held<&f1D9CA0<kamite::native::RealEnv>>},
    {"func_001D9D28", 0x1D9D28u, &callEntry<&f1D9D28<kamite::native::RealEnv>>, &g_held<&f1D9D28<kamite::native::RealEnv>>},
    {"Poker_updateIntro", 0x1DA158u, &callEntry<&f1DA158<kamite::native::RealEnv>>, &g_held<&f1DA158<kamite::native::RealEnv>>},
    {"func_001DA2A8", 0x1DA2A8u, &callEntry<&f1DA2A8<kamite::native::RealEnv>>, &g_held<&f1DA2A8<kamite::native::RealEnv>>},
    {"func_001DA4E8", 0x1DA4E8u, &callEntry<&f1DA4E8<kamite::native::RealEnv>>, &g_held<&f1DA4E8<kamite::native::RealEnv>>},
    {"func_001DA670", 0x1DA670u, &callEntry<&f1DA670<kamite::native::RealEnv>>, &g_held<&f1DA670<kamite::native::RealEnv>>},
    {"func_001DA910", 0x1DA910u, &callEntry<&f1DA910<kamite::native::RealEnv>>, &g_held<&f1DA910<kamite::native::RealEnv>>},
    {"Casino_stepSlotPick", 0x1DAB00u, &callEntry<&f1DAB00<kamite::native::RealEnv>>, &g_held<&f1DAB00<kamite::native::RealEnv>>},
    {"PanelOwner_pickStep", 0x1DAE18u, &callEntry<&f1DAE18<kamite::native::RealEnv>>, &g_held<&f1DAE18<kamite::native::RealEnv>>},
    {"func_001DAEC0", 0x1DAEC0u, &callEntry<&f1DAEC0<kamite::native::RealEnv>>, &g_held<&f1DAEC0<kamite::native::RealEnv>>},
    {"Poker_updateResultWait", 0x1DB440u, &callEntry<&f1DB440<kamite::native::RealEnv>>, &g_held<&f1DB440<kamite::native::RealEnv>>},
    {"func_001DB558", 0x1DB558u, &callEntry<&f1DB558<kamite::native::RealEnv>>, &g_held<&f1DB558<kamite::native::RealEnv>>},
    {"func_001DB9B8", 0x1DB9B8u, &callEntry<&f1DB9B8<kamite::native::RealEnv>>, &g_held<&f1DB9B8<kamite::native::RealEnv>>},
    {"func_001DBCF8", 0x1DBCF8u, &callEntry<&f1DBCF8<kamite::native::RealEnv>>, &g_held<&f1DBCF8<kamite::native::RealEnv>>},
    {"Poker_SetPokerCamera", 0x1DBD50u, &callEntry<&f1DBD50<kamite::native::RealEnv>>, &g_held<&f1DBD50<kamite::native::RealEnv>>},
    {"Poker_ClearPokerCamera", 0x1DBDF0u, &callEntry<&f1DBDF0<kamite::native::RealEnv>>, &g_held<&f1DBDF0<kamite::native::RealEnv>>},
    {"func_001DBE18", 0x1DBE18u, &callEntry<&f1DBE18<kamite::native::RealEnv>>, &g_held<&f1DBE18<kamite::native::RealEnv>>},
    {"Poker_resetDeck", 0x1DBEB0u, &loopEntry<&f1DBEB0<kamite::native::RealEnv>>, &g_held<&f1DBEB0<kamite::native::RealEnv>>},
    {"func_001DBF18", 0x1DBF18u, &loopEntry<&f1DBF18<kamite::native::RealEnv>>, &g_held<&f1DBF18<kamite::native::RealEnv>>},
    {"Poker_groupRanks", 0x1DBFB8u, &loopEntry<&f1DBFB8<kamite::native::RealEnv>>, &g_held<&f1DBFB8<kamite::native::RealEnv>>},
    {"PartHolder_markIfSequence", 0x1DC1A8u, &callEntry<&f1DC1A8<kamite::native::RealEnv>>, &g_held<&f1DC1A8<kamite::native::RealEnv>>},
    {"func_001DC2B8", 0x1DC2B8u, &callEntry<&f1DC2B8<kamite::native::RealEnv>>, &g_held<&f1DC2B8<kamite::native::RealEnv>>},
    {"func_001DC4C0", 0x1DC4C0u, &callEntry<&f1DC4C0<kamite::native::RealEnv>>, &g_held<&f1DC4C0<kamite::native::RealEnv>>},
    {"SlotObj_markIfBothKinds", 0x1DC5F8u, &callEntry<&f1DC5F8<kamite::native::RealEnv>>, &g_held<&f1DC5F8<kamite::native::RealEnv>>},
    {"PartHolder_markIfFound", 0x1DC710u, &callEntry<&f1DC710<kamite::native::RealEnv>>, &g_held<&f1DC710<kamite::native::RealEnv>>},
    {"func_001DC798", 0x1DC798u, &callEntry<&f1DC798<kamite::native::RealEnv>>, &g_held<&f1DC798<kamite::native::RealEnv>>},
    {"func_001DC980", 0x1DC980u, &callEntry<&f1DC980<kamite::native::RealEnv>>, &g_held<&f1DC980<kamite::native::RealEnv>>},
    {"func_001DCAD8", 0x1DCAD8u, &callEntry<&f1DCAD8<kamite::native::RealEnv>>, &g_held<&f1DCAD8<kamite::native::RealEnv>>},
    {"func_001DCC30", 0x1DCC30u, &callEntry<&f1DCC30<kamite::native::RealEnv>>, &g_held<&f1DCC30<kamite::native::RealEnv>>},
    {"PartHolder_classify", 0x1DCDA8u, &callEntry<&f1DCDA8<kamite::native::RealEnv>>, &g_held<&f1DCDA8<kamite::native::RealEnv>>},
    {"NoOp_1DCE60", 0x1DCE60u, &leafEntry<&f1DCE60<kamite::native::RealEnv>>, &g_held<&f1DCE60<kamite::native::RealEnv>>},
    {"Casino_randRange", 0x1DCE68u, &callEntry<&f1DCE68<kamite::native::RealEnv>>, &g_held<&f1DCE68<kamite::native::RealEnv>>},
    {"func_001DCEF0", 0x1DCEF0u, &leafEntry<&f1DCEF0<kamite::native::RealEnv>>, &g_held<&f1DCEF0<kamite::native::RealEnv>>},
    {"func_001DD048", 0x1DD048u, &callEntry<&f1DD048<kamite::native::RealEnv>>, &g_held<&f1DD048<kamite::native::RealEnv>>},
    {"func_001DD068", 0x1DD068u, &callEntry<&f1DD068<kamite::native::RealEnv>>, &g_held<&f1DD068<kamite::native::RealEnv>>},
    {"func_001DD0D8", 0x1DD0D8u, &callEntry<&f1DD0D8<kamite::native::RealEnv>>, &g_held<&f1DD0D8<kamite::native::RealEnv>>},
    {"func_001DD180", 0x1DD180u, &callEntry<&f1DD180<kamite::native::RealEnv>>, &g_held<&f1DD180<kamite::native::RealEnv>>},
    {"func_001DD1A0", 0x1DD1A0u, &callEntry<&f1DD1A0<kamite::native::RealEnv>>, &g_held<&f1DD1A0<kamite::native::RealEnv>>},
    {"func_001DD1F8", 0x1DD1F8u, &callEntry<&f1DD1F8<kamite::native::RealEnv>>, &g_held<&f1DD1F8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetNumber_1DD218", 0x1DD218u, &callEntry<&f1DD218<kamite::native::RealEnv>>, &g_held<&f1DD218<kamite::native::RealEnv>>},
    {"func_001DD238", 0x1DD238u, &callEntry<&f1DD238<kamite::native::RealEnv>>, &g_held<&f1DD238<kamite::native::RealEnv>>},
    {"SetCustomIDDispOneOrAll_1DD258", 0x1DD258u, &callEntry<&f1DD258<kamite::native::RealEnv>>, &g_held<&f1DD258<kamite::native::RealEnv>>},
    {"func_001DD340", 0x1DD340u, &callEntry<&f1DD340<kamite::native::RealEnv>>, &g_held<&f1DD340<kamite::native::RealEnv>>},
    {"func_001DD5A0", 0x1DD5A0u, &callEntry<&f1DD5A0<kamite::native::RealEnv>>, &g_held<&f1DD5A0<kamite::native::RealEnv>>},
    {"SetCustomIDNumberIndexed_1DD648", 0x1DD648u, &callEntry<&f1DD648<kamite::native::RealEnv>>, &g_held<&f1DD648<kamite::native::RealEnv>>},
    {"CustomIDOwner_setScoreNumber", 0x1DD6D8u, &callEntry<&f1DD6D8<kamite::native::RealEnv>>, &g_held<&f1DD6D8<kamite::native::RealEnv>>},
    {"func_001DD770", 0x1DD770u, &callEntry<&f1DD770<kamite::native::RealEnv>>, &g_held<&f1DD770<kamite::native::RealEnv>>},
    {"func_001DD840", 0x1DD840u, &callEntry<&f1DD840<kamite::native::RealEnv>>, &g_held<&f1DD840<kamite::native::RealEnv>>},
    {"func_001DD910", 0x1DD910u, &callEntry<&f1DD910<kamite::native::RealEnv>>, &g_held<&f1DD910<kamite::native::RealEnv>>},
    {"func_001DD9E0", 0x1DD9E0u, &callEntry<&f1DD9E0<kamite::native::RealEnv>>, &g_held<&f1DD9E0<kamite::native::RealEnv>>},
    {"func_001DDAB0", 0x1DDAB0u, &callEntry<&f1DDAB0<kamite::native::RealEnv>>, &g_held<&f1DDAB0<kamite::native::RealEnv>>},
    {"SetBlendField1D4_1DDB10", 0x1DDB10u, &callEntry<&f1DDB10<kamite::native::RealEnv>>, &g_held<&f1DDB10<kamite::native::RealEnv>>},
    {"SetBlendField348_1DDBB8", 0x1DDBB8u, &callEntry<&f1DDBB8<kamite::native::RealEnv>>, &g_held<&f1DDBB8<kamite::native::RealEnv>>},
    {"SetBlendField4BCColor_1DDC60", 0x1DDC60u, &callEntry<&f1DDC60<kamite::native::RealEnv>>, &g_held<&f1DDC60<kamite::native::RealEnv>>},
    {"SetBlendField630_1DDD08", 0x1DDD08u, &callEntry<&f1DDD08<kamite::native::RealEnv>>, &g_held<&f1DDD08<kamite::native::RealEnv>>},
    {"func_001DDDB0", 0x1DDDB0u, &callEntry<&f1DDDB0<kamite::native::RealEnv>>, &g_held<&f1DDDB0<kamite::native::RealEnv>>},
    {"CustomIDOwner_placeCardKind", 0x1DDF08u, &callEntry<&f1DDF08<kamite::native::RealEnv>>, &g_held<&f1DDF08<kamite::native::RealEnv>>},
    {"func_001DE050", 0x1DE050u, &callEntry<&f1DE050<kamite::native::RealEnv>>, &g_held<&f1DE050<kamite::native::RealEnv>>},
    {"func_001DE088", 0x1DE088u, &callEntry<&f1DE088<kamite::native::RealEnv>>, &g_held<&f1DE088<kamite::native::RealEnv>>},
    {"func_001DE170", 0x1DE170u, &callEntry<&f1DE170<kamite::native::RealEnv>>, &g_held<&f1DE170<kamite::native::RealEnv>>},
    {"func_001DE258", 0x1DE258u, &callEntry<&f1DE258<kamite::native::RealEnv>>, &g_held<&f1DE258<kamite::native::RealEnv>>},
    {"func_001DE340", 0x1DE340u, &callEntry<&f1DE340<kamite::native::RealEnv>>, &g_held<&f1DE340<kamite::native::RealEnv>>},
    {"CustomIDOwner_setSlideState", 0x1DE428u, &callEntry<&f1DE428<kamite::native::RealEnv>>, &g_held<&f1DE428<kamite::native::RealEnv>>},
    {"PanelWork_setModeB", 0x1DE4F8u, &callEntry<&f1DE4F8<kamite::native::RealEnv>>, &g_held<&f1DE4F8<kamite::native::RealEnv>>},
    {"func_001DE5F8", 0x1DE5F8u, &callEntry<&f1DE5F8<kamite::native::RealEnv>>, &g_held<&f1DE5F8<kamite::native::RealEnv>>},
    {"Panel_slide", 0x1DE7C8u, &callEntry<&f1DE7C8<kamite::native::RealEnv>>, &g_held<&f1DE7C8<kamite::native::RealEnv>>},
    {"func_001DE858", 0x1DE858u, &callEntry<&f1DE858<kamite::native::RealEnv>>, &g_held<&f1DE858<kamite::native::RealEnv>>},
    {"CustomIDWork_pulseSlot", 0x1DEA50u, &callEntry<&f1DEA50<kamite::native::RealEnv>>, &g_held<&f1DEA50<kamite::native::RealEnv>>},
    {"CustomIDPanel_pulseSlotColor", 0x1DEB08u, &callEntry<&f1DEB08<kamite::native::RealEnv>>, &g_held<&f1DEB08<kamite::native::RealEnv>>},
    {"SetField_56_1DEBE8", 0x1DEBE8u, &leafEntry<&f1DEBE8<kamite::native::RealEnv>>, &g_held<&f1DEBE8<kamite::native::RealEnv>>},
    {"func_001DEBF0", 0x1DEBF0u, &callEntry<&f1DEBF0<kamite::native::RealEnv>>, &g_held<&f1DEBF0<kamite::native::RealEnv>>},
    {"func_001DEC70", 0x1DEC70u, &callEntry<&f1DEC70<kamite::native::RealEnv>>, &g_held<&f1DEC70<kamite::native::RealEnv>>},
    {"func_001DECE0", 0x1DECE0u, &callEntry<&f1DECE0<kamite::native::RealEnv>>, &g_held<&f1DECE0<kamite::native::RealEnv>>},
    {"func_001DEDA8", 0x1DEDA8u, &callEntry<&f1DEDA8<kamite::native::RealEnv>>, &g_held<&f1DEDA8<kamite::native::RealEnv>>},
    {"func_001DEDC8", 0x1DEDC8u, &callEntry<&f1DEDC8<kamite::native::RealEnv>>, &g_held<&f1DEDC8<kamite::native::RealEnv>>},
    {"func_001DEE20", 0x1DEE20u, &callEntry<&f1DEE20<kamite::native::RealEnv>>, &g_held<&f1DEE20<kamite::native::RealEnv>>},
    {"func_001DEE40", 0x1DEE40u, &callEntry<&f1DEE40<kamite::native::RealEnv>>, &g_held<&f1DEE40<kamite::native::RealEnv>>},
    {"func_001DEE60", 0x1DEE60u, &callEntry<&f1DEE60<kamite::native::RealEnv>>, &g_held<&f1DEE60<kamite::native::RealEnv>>},
    {"PanelObj_setCursorMode", 0x1DEF48u, &callEntry<&f1DEF48<kamite::native::RealEnv>>, &g_held<&f1DEF48<kamite::native::RealEnv>>},
    {"PanelObj_setArrowMode", 0x1DEFC8u, &callEntry<&f1DEFC8<kamite::native::RealEnv>>, &g_held<&f1DEFC8<kamite::native::RealEnv>>},
    {"func_001DF048", 0x1DF048u, &callEntry<&f1DF048<kamite::native::RealEnv>>, &g_held<&f1DF048<kamite::native::RealEnv>>},
    {"func_001DF0F0", 0x1DF0F0u, &callEntry<&f1DF0F0<kamite::native::RealEnv>>, &g_held<&f1DF0F0<kamite::native::RealEnv>>},
    {"PokerUi_slidePanel", 0x1DF198u, &callEntry<&f1DF198<kamite::native::RealEnv>>, &g_held<&f1DF198<kamite::native::RealEnv>>},
    {"Panel_slideSidePanelArrows", 0x1DF278u, &callEntry<&f1DF278<kamite::native::RealEnv>>, &g_held<&f1DF278<kamite::native::RealEnv>>},
    {"CustomIDOwner_setSlideStateB", 0x1DF358u, &callEntry<&f1DF358<kamite::native::RealEnv>>, &g_held<&f1DF358<kamite::native::RealEnv>>},
    {"UiPanel_setSlideMode", 0x1DF428u, &callEntry<&f1DF428<kamite::native::RealEnv>>, &g_held<&f1DF428<kamite::native::RealEnv>>},
    {"func_001DF528", 0x1DF528u, &callEntry<&f1DF528<kamite::native::RealEnv>>, &g_held<&f1DF528<kamite::native::RealEnv>>},
    {"UiRecord_setDispSubs6to10", 0x1DF758u, &callEntry<&f1DF758<kamite::native::RealEnv>>, &g_held<&f1DF758<kamite::native::RealEnv>>},
    {"func_001DF7D0", 0x1DF7D0u, &callEntry<&f1DF7D0<kamite::native::RealEnv>>, &g_held<&f1DF7D0<kamite::native::RealEnv>>},
    {"func_001DF820", 0x1DF820u, &callEntry<&f1DF820<kamite::native::RealEnv>>, &g_held<&f1DF820<kamite::native::RealEnv>>},
    {"func_001DF858", 0x1DF858u, &callEntry<&f1DF858<kamite::native::RealEnv>>, &g_held<&f1DF858<kamite::native::RealEnv>>},
    {"IdScreen_loadIdData", 0x1DF890u, &callEntry<&f1DF890<kamite::native::RealEnv>>, &g_held<&f1DF890<kamite::native::RealEnv>>},
    {"Poker_releaseIds", 0x1DF940u, &callEntry<&f1DF940<kamite::native::RealEnv>>, &g_held<&f1DF940<kamite::native::RealEnv>>},
    {"PokerId_Move", 0x1DF988u, &callEntry<&f1DF988<kamite::native::RealEnv>>, &g_held<&f1DF988<kamite::native::RealEnv>>},
    {"PokerId__Trans", 0x1DF9B8u, &callEntry<&f1DF9B8<kamite::native::RealEnv>>, &g_held<&f1DF9B8<kamite::native::RealEnv>>},
    {"Slot1", 0x1DFB98u, &callEntry<&f1DFB98<kamite::native::RealEnv>>, &g_held<&f1DFB98<kamite::native::RealEnv>>},
    {"Slot1_Initialize", 0x1DFC48u, &callEntry<&f1DFC48<kamite::native::RealEnv>>, &g_held<&f1DFC48<kamite::native::RealEnv>>},
    {"Slot1_SetActBtn", 0x1DFD50u, &callEntry<&f1DFD50<kamite::native::RealEnv>>, &g_held<&f1DFD50<kamite::native::RealEnv>>},
    {"ActBtnHandler_Variant1", 0x1DFD90u, &callEntry<&f1DFD90<kamite::native::RealEnv>>, &g_held<&f1DFD90<kamite::native::RealEnv>>},
};
}
