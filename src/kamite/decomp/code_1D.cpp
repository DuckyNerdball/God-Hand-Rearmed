// Written by tools/decomp (decomp.h): the decomp's C at 0x1D0000 to 0x1DFFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cOmWeapon.cpp

// cOmWeapon::setFollow (func_001D0090)
template <class Env>
bool f1D0090(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pTarget{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pTarget = static_cast<uint32_t>(c.arg(1));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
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
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    c.put32((self + 0x670u), pTarget);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xFu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setDrop (func_001D0108)
template <class Env>
bool f1D0108(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x10u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setHoming (func_001D0140)
template <class Env>
bool f1D0140(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t pTarget{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    pTarget = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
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
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    no = 0;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D01F0u, {I(self)}); // cModel::calcParts
        c.put32((self + 0x670u), pTarget);
        self_3 = (self + 0x640u);
        o_2 = speed;
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x11u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setHoming2 (func_001D0240)
template <class Env>
bool f1D0240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t speed{};
    uint32_t pTarget{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    speed = static_cast<uint32_t>(c.arg(1));
    pTarget = static_cast<uint32_t>(c.arg(2));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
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
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    no = 0;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D02F0u, {I(self)}); // cModel::calcParts
        c.put32((self + 0x670u), pTarget);
        self_3 = (self + 0x640u);
        o_2 = speed;
        {
            if (self_3 != o_2)
            {
                c.putF(self_3, c.f32(o_2));
                c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t4 = self_3;
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x12u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setJump (func_001D0340)
template <class Env>
bool f1D0340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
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
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    no = 0;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D03E0u, {I(self)}); // cModel::calcParts
        c.put32((self + 0x670u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x14u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setVanish (func_001D0408)
template <class Env>
bool f1D0408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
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
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.0f);
    no = 0;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D04A8u, {I(self)}); // cModel::calcParts
        c.put32((self + 0x670u), 0x0u);
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x15u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cOmWeapon::setActA0 (Obj1D00_ClearState_6)
template <class Env>
bool f1D04D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA2 (Obj1D00_SetState_6_2_a1)
template <class Env>
bool f1D04E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 2u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA4 (Obj1D00_SetState_6_4_a1)
template <class Env>
bool f1D0508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 4u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA6 (Obj1D00_SetState6_Variant6_a1)
template <class Env>
bool f1D0528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 6u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA12 (Obj1D00_SetState_6_C_a1)
template <class Env>
bool f1D0540(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 0xCu);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA8 (Obj1D00_SetState_6_8_a1)
template <class Env>
bool f1D0560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 8u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA10 (Obj1D00_SetState_6_A)
template <class Env>
bool f1D0580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 0xAu);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActA14 (Obj1D00_SetState_6_E_a1)
template <class Env>
bool f1D05A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 0xEu);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB0 (Obj1D00_ClearState_7)
template <class Env>
bool f1D05C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB2 (Obj1D00_SetState_7_2)
template <class Env>
bool f1D05D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 2u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB4 (Obj1D00_SetState_7_4)
template <class Env>
bool f1D05F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 4u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB6 (Obj1D00_SetState_7_6)
template <class Env>
bool f1D0618(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 6u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB8 (Obj1D00_SetState_7_8)
template <class Env>
bool f1D0638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 8u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB10 (Obj1D00_SetState_7_A_a1)
template <class Env>
bool f1D0658(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0xAu);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB12 (Obj1D00_SetState_7_C_a1)
template <class Env>
bool f1D0678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0xCu);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB14 (Obj1D00_SetState_7_E_a1)
template <class Env>
bool f1D0698(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0xEu);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB16 (Obj1D00_SetState_7_10)
template <class Env>
bool f1D06B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x10u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB18 (Obj1D00_SetState_7_12)
template <class Env>
bool f1D06D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x12u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB20 (Obj1D00_SetState_7_14)
template <class Env>
bool f1D06F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x14u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB22 (Obj1D00_SetState_7_16)
template <class Env>
bool f1D0718(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x16u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB24 (Obj1D00_SetState_7_18)
template <class Env>
bool f1D0738(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x18u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB26 (Obj1D00_SetState_7_1A_a1)
template <class Env>
bool f1D0758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isBlend{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlend = static_cast<uint8_t>(c.arg(1));
    no3 = isBlend;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x1Au);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cOmWeapon::setActB28 (Obj1D00_SetState_7_1C)
template <class Env>
bool f1D0778(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0x1Cu);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setLoop (Obj1D00_ClearState_8)
template <class Env>
bool f1D0798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 8u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setOnce (Obj1D00_ClearState_9)
template <class Env>
bool f1D07B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 9u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::setWing (cOmWeapon_setWing)
template <class Env>
bool f1D07C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xAu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cOmWeapon::ckGetEnable (cOmWeapon_ckGetEnable)
template <class Env>
bool f1D07E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x664u));
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::isOnGround (Obj1D00_GetField_665)
template <class Env>
bool f1D07E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u8((self + 0x665u));
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::SetDamage (cOmWeapon_SetDamage)
template <class Env>
bool f1D07F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x668u), sub(c.s32((self + 0x668u)), damage));
    if (c.s32((self + 0x668u)) <= 0)
    {
        c.put32((self + 0x668u), 0);
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::SetBreak (cOmWeapon_SetBreak)
template <class Env>
bool f1D0818(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t pPiece{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x600u)) != 0)
    {
        self_2 = (self + 0x490u);
        o = c.u32((c.u32((self + 0x600u)) + 0xF0u));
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
    c.putF((self + 0x24Cu), 1.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
    c.put32((self + 0x600u), 0x0u);
    c.putF((self + 0x630u), 0.091000006f);
    no = 0;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pRoot = t2;
    if (pRoot != 0)
    {
        c.put32((pRoot + 0x148u), self);
        c.putF((pRoot + 0x100u), 0.0f);
        c.putF((pRoot + 0x104u), 0.0f);
        c.putF((pRoot + 0x108u), 0.0f);
        c.call(0x149EB8u, 0x1D08D8u, {I(self)}); // cModel::calcParts
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xBu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x1B7280u, 0x1D08FCu, {I(self), I(0u), I8(0u)}); // cOmBase::setMeshDispFromLayer
        c.call(0x1B7280u, 0x1D090Cu, {I(self), I(0x40u), I8(1u)}); // cOmBase::setMeshDispFromLayer
        switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
        {
            case 865:;
            default:;
            c.call(0x2CBA48u, 0x1D0988u, {I(0x5FEE00u), I(0u), I16(277), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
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
            c.call(0x2CBA48u, 0x1D0988u, {I(0x5FEE00u), I(0u), I16(278), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 867:;
            case 896:;
            case 951:;
            c.call(0x2CBA48u, 0x1D0988u, {I(0x5FEE00u), I(0u), I16(285), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 943:;
            c.call(0x2CBA48u, 0x1D09B8u, {I(0x5FEE00u), I(2u), I16(212), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            case 952:;
            case 953:;
            case 954:;
            c.call(0x2CBA48u, 0x1D09DCu, {I(0x5FEE00u), I(0u), I16(284), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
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
                no_2 = static_cast<int32_t>((i + 1u));
                c.put32(o0, no_2);
                {
                    c.put32(o3, 0);
                    c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t5 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                    }
                    if (t5 != 0)
                    {
                        t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                        goto end6;
                    }
                    t4 = 0x0u;
                }
            end6:;
                if (!(t4 != 0))
                {
                    break;
                }
                pPiece = ((self + i * 32u) + 0x6B0u);
                c.call(0x31D020u, 0x1D0A5Cu, {}); // fRand1_1
                t6 = c.f0();
                c.putF((pPiece + 0x10u), (fmul(t6, 0.3f)));
                c.call(0x31D000u, 0x1D0A68u, {}); // fRand0_1
                t7 = c.f0();
                c.putF((pPiece + 0x14u), (fmul(t7, 0.6f)));
                c.call(0x31D020u, 0x1D0A74u, {}); // fRand1_1
                t8 = c.f0();
                c.putF((pPiece + 0x18u), (fmul(t8, 0.3f)));
                c.call(0x31D020u, 0x1D0A80u, {}); // fRand1_1
                t9 = c.f0();
                c.putF(pPiece, (fmul(t9, 0.5235988f)));
                c.call(0x31D020u, 0x1D0A8Cu, {}); // fRand1_1
                t10 = c.f0();
                c.putF((pPiece + 0x4u), (fmul(t10, 0.5235988f)));
                c.call(0x31D020u, 0x1D0A98u, {}); // fRand1_1
                t11 = c.f0();
                c.putF((pPiece + 0x8u), (fmul(t11, 0.5235988f)));
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// cOmWeapon::reserve (func_001D0AD0)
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

// cOmWeapon::isReserved (func_001D0AE0)
template <class Env>
bool f1D0AE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<uint8_t>(flt(0.0f, c.f32((self + 0x66Cu))));
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::isBoomerang (Obj1D00_IsSet_Byte_2F4_EqFour_Byte_2F5_1D0B08)
template <class Env>
bool f1D0B08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) != 0)
    {
        result = 0u;
        goto done;
    }
    result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((self + 0x2F5u))) == 4);
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::setSwingTime (func_001D0B30)
template <class Env>
bool f1D0B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float time{};
    self = static_cast<uint32_t>(c.arg(0));
    time = c.argF(0);
    c.putF((self + 0x684u), time);
done:
    return c.leave();
}

// cOmWeapon::ckWaterSplash (LineObj_checkWaterHit)
template <class Env>
bool f1D0B38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // hit
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pInfo
    uint32_t self{};
    int32_t t1{};
    uint32_t self_2{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (!(c.u8((self + 0x688u)) != 0))
    {
        {
            c.putQuad(o0, vf0);
        }
        c.unset(o1, 0x4u);
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x1D0BA0u, {I((self + 0x490u)), I(c.u32((self + 0xF0u))), I(o0), I(0x0u), I(7u), I(0u), I(o1), I(1u)}, {}, 5); // ChkLine
        t1 = static_cast<int32_t>(c.v0());
        if (t1 != 0)
        {
            if ((c.u32((c.u32(o1) + 0x4u)) & 0x400u) != 0)
            {
                c.call(0x306838u, 0x1D0BD4u, {I(0u), I(0x55u), I(0x0u), I(o0), I((-1))}, {1.0f}); // SetEffectPos
                self_2 = c.u32((self + 0xF0u));
                c.call(0x2CB968u, 0x1D0BF4u, {I(0x5FEE00u), I(2u), I16(80), I(self_2), I(0u), I(0)}); // cSnd::SeCall
                c.put8((self + 0x688u), 1u);
            }
        }
    }
done:
    return c.leave();
}

// cOmWeapon::getSubWeapon (GetField_68C_1D0C10)
template <class Env>
bool f1D0C10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = c.u32((self + 0x68Cu));
done:
    c.returnI(result);
    return c.leave();
}

// cOmWeapon::clearSubWeapon (Obj0000_Set_Field_68C_Zero_1D0C18)
template <class Env>
bool f1D0C18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x68Cu), 0x0u);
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

// ---- ntb/src/BlackJack.cpp

// BlackJackCard::BlackJackCard (InitNode_1D0C78)
template <class Env>
bool f1D0C78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 2u);
done:
    c.returnI(self);
    return c.leave();
}

// BlackJackCard::Open (func_001D0C98)
template <class Env>
bool f1D0C98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    t3 = !(t1 != 0);
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 2) & INT64_C(1)) != 0);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        if (isMove != 0)
        {
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
            }
        }
        else
        {
            c.putF((c.u32(self) + 0x104u), 0.0f);
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 1))));
            }
        }
    }
done:
    return c.leave();
}

// BlackJackCard::OpenMove (func_001D0CE8)
template <class Env>
bool f1D0CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    t3 = !(t1 != 0);
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 2) & INT64_C(1)) != 0);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        t4 = c.u32(self);
        c.putF((t4 + 0x104u), fadd(c.f32((t4 + 0x104u)), 0.15707964f));
        c.call(0x1F7D48u, 0x1D0D44u, {}, {c.f32((c.u32(self) + 0x104u))}); // Adjust_theta
        t5 = c.f0();
        c.putF((c.u32(self) + 0x104u), t5);
        if (fle(0.0f, c.f32((c.u32(self) + 0x104u))))
        {
            c.putF((c.u32(self) + 0x104u), 0.0f);
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 1))));
            }
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 2)))));
            }
        }
    }
done:
    return c.leave();
}

// BlackJackCard::Close (func_001D0D90)
template <class Env>
bool f1D0D90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 2) & INT64_C(1)) != 0);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        if (isMove != 0)
        {
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
            }
        }
        else
        {
            c.putF((c.u32(self) + 0x104u), 3.1415927f);
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 1)))));
            }
        }
    }
done:
    return c.leave();
}

// BlackJackCard::CloseMove (func_001D0DF8)
template <class Env>
bool f1D0DF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 2) & INT64_C(1)) != 0);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        t4 = c.u32(self);
        c.putF((t4 + 0x104u), fadd(c.f32((t4 + 0x104u)), 0.15707964f));
        if (fle(3.1415927f, c.f32((c.u32(self) + 0x104u))))
        {
            c.putF((c.u32(self) + 0x104u), 3.1415927f);
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 1)))));
            }
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 2)))));
            }
        }
        c.call(0x1F7D48u, 0x1D0E8Cu, {}, {c.f32((c.u32(self) + 0x104u))}); // Adjust_theta
        t5 = c.f0();
        c.putF((c.u32(self) + 0x104u), t5);
    }
done:
    return c.leave();
}

// BlackJack::BlackJack (BlackJack__ctor)
template <class Env>
bool f1D0EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once3{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1D4D80u, 0x1D0ED0u, {I(self)}); // BlackJackId::BlackJackId
    t1 = (self + 0x1634u);
    t2 = 51;
    for (;;)
    {
        c.call(0x1D0C78u, 0x1D0EE4u, {I(t1)}); // BlackJackCard::BlackJackCard
        t1 += 8u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x1800u), 0u);
    c.put32((self + 0x1804u), 0);
    c.put32((self + 0x1808u), 0u);
    c.put32((self + 0x181Cu), 0x0u);
    c.put32((self + 0x1814u), 0);
    c.put32((self + 0x1818u), 0);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u), 0x0u);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17E8u), 0x0u);
        }
        i_2 = add(i_2, 1);
    }
    i_3 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_3 < 5)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i_3) * 2u) + 0x1822u), 52);
        }
        i_3 = add(i_3, 1);
    }
    i_4 = 0;
    once4 = 0u;
    for (;;)
    {
        if (!(i_4 < 5)) break;
        if (once4 != 0u) c.loop();
        once4 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i_4) * 2u) + 0x182Cu), 52);
        }
        i_4 = add(i_4, 1);
    }
    c.put8((self + 0x1820u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// BlackJack::Initialize (BlackJack_Initialize)
template <class Env>
bool f1D0FD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // id
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    uint32_t self{};
    uint32_t type{};
    uint16_t no{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    int32_t t5{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x1630u), static_cast<int32_t>(type));
    switch (static_cast<int32_t>(type))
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
    c.put32(o0, 0x3E5u);
    c.put32((o0 + 0x4u), 0x3E6u);
    c.put32((o0 + 0x8u), 0x3E7u);
    c.put32((o0 + 0xCu), 0x3E8u);
    no = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < 13)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x30FA98u, 0x1D10D0u, {I(c.u32((o0 + static_cast<uint32_t>(i) * 4u))), I(0xFFFFu)}); // CreateObj
                    t1 = static_cast<uint32_t>(c.v0());
                    pObj = t1;
                    if (pObj != 0)
                    {
                        {
                            vf4 = c.quad(0x568050u);
                            c.putQuad(o1, vf4);
                        }
                        c.put32(((self + no * 8u) + 0x1634u), pObj);
                        c.call(0x1C8FF0u, 0x1D10FCu, {I(pObj), I(static_cast<uint32_t>(j))}); // cOmTrump::Initialize
                        t2 = c.u32(((self + no * 8u) + 0x1634u));
                        t3 = c.u32((t2 + 0x214u)); // the table of cOmBase
                        c.callAt(c.u32((t3 + 0x74u)), 0x1D1118u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o1)}); // setPos__7cOmBaseRC4cVec
                        c.putF((c.u32(((self + no * 8u) + 0x1634u)) + 0x110u), 1.39f);
                        c.putF((c.u32(((self + no * 8u) + 0x1634u)) + 0x114u), 1.39f);
                        c.putF((c.u32(((self + no * 8u) + 0x1634u)) + 0x118u), 1.39f);
                        t4 = c.u32(((self + no * 8u) + 0x1634u));
                        c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) | 2u);
                        flag = ((self + no * 8u) + 0x1638u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                        }
                        no = static_cast<uint16_t>(no + 1);
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    c.call(0x1D4DF0u, 0x1D1184u, {I(self)}); // BlackJackId::Initialize
    c.call(0x1D52A0u, 0x1D118Cu, {I(self)}); // BlackJackId::SetDefaultDisp
    c.call(0x1D5760u, 0x1D1198u, {I(self), I(0)}); // BlackJackId::SetBet
    c.call(0x1FA710u, 0x1D11A4u, {I(0x569B70u)}); // cCoreSave::getGold
    t5 = static_cast<int32_t>(c.v0());
    c.call(0x1D5780u, 0x1D11B0u, {I(self), I(t5)}); // BlackJackId::SetGold
done:
    c.setVf(4, vf4);
    return c.leave();
}

// BlackJack::Release (BlackJack_Release)
template <class Env>
bool f1D11E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1D4F48u, 0x1D11F8u, {I(self)}); // BlackJackId::Release
done:
    return c.leave();
}

// BlackJack::Main (BlackJack_Main)
template <class Env>
bool f1D1208(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BDF58u + static_cast<uint32_t>(c.s32((self + 0x1804u))) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1D1258u, {I(t2)});
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u)) != 0)
            {
                c.call(0x1D0CE8u, 0x1D126Cu, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u)))}); // BlackJackCard::OpenMove
            }
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17D4u)) != 0)
            {
                c.call(0x1D0DF8u, 0x1D1294u, {I(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17D4u)))}); // BlackJackCard::CloseMove
            }
        }
        i_2 = add(i_2, 1);
    }
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17E8u)) != 0)
            {
                c.call(0x1D0CE8u, 0x1D12BCu, {I(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17E8u)))}); // BlackJackCard::OpenMove
            }
        }
        i_3 = add(i_3, 1);
    }
    i_4 = 0;
    once3 = 0u;
    for (;;)
    {
        if (!(i_4 < 5)) break;
        if (once3 != 0u) c.loop();
        once3 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i_4) * 4u) + 0x17E8u)) != 0)
            {
                c.call(0x1D0DF8u, 0x1D12E4u, {I(c.u32(((self + static_cast<uint32_t>(i_4) * 4u) + 0x17E8u)))}); // BlackJackCard::CloseMove
            }
        }
        i_4 = add(i_4, 1);
    }
    c.call(0x1FA710u, 0x1D12F8u, {I(0x569B70u)}); // cCoreSave::getGold
    t4 = static_cast<int32_t>(c.v0());
    c.call(0x1D5780u, 0x1D1304u, {I(self), I(t4)}); // BlackJackId::SetGold
    c.call(0x1D4F78u, 0x1D130Cu, {I(self)}); // BlackJackId::Move
    c.call(0x1D4FD0u, 0x1D1314u, {I(self)}); // BlackJackId::Trans
done:
    return c.leave();
}

// BlackJack::StepStart (BlackJack_UpdateNewRound)
template <class Env>
bool f1D1330(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x1814u), 0);
    c.put32((self + 0x1818u), 0);
    c.put16((self + 0x17FCu), 0u);
    c.put16((self + 0x17FEu), 0u);
    c.call(0x1D4670u, 0x1D1354u, {I(self)}); // BlackJack::ResetCard
    c.call(0x1D52A0u, 0x1D135Cu, {I(self)}); // BlackJackId::SetDefaultDisp
    c.call(0x1D5760u, 0x1D1368u, {I(self), I(0)}); // BlackJackId::SetBet
    c.call(0x1FA710u, 0x1D1374u, {I(0x569B70u)}); // cCoreSave::getGold
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1D5780u, 0x1D1380u, {I(self), I(t1)}); // BlackJackId::SetGold
    flag = c.u32((self + 0x1800u));
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    if (t2 != 0)
    {
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 2);
        }
    }
    else
    {
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 1);
        }
    }
    c.put32((self + 0x1800u), 0u);
done:
    return c.leave();
}

// BlackJack::StepBet (BlackJack_UpdateAddBetMenu)
template <class Env>
bool f1D13B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint8_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t flag_5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D5360u, 0x1D13F4u, {I(self), I8(0u)}); // BlackJackId::SetBetState
        c.call(0x1D57A0u, 0x1D1400u, {I(self), I8(1u)}); // BlackJackId::SetBetBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        {
            t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        if (t1 != 0)
        {
            if ((c.u64(0x747640u) & UINT64_C(0x80000000000)) != 0)
            {
                flag = c.u32((self + 0x1800u));
                {
                    t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                }
                if (t2 != 0)
                {
                    flag_2 = (self + 0x1800u);
                    {
                        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
                    }
                }
                else
                {
                    flag_3 = (self + 0x1800u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 1))));
                    }
                }
            }
        }
        flag_4 = c.u32((self + 0x1800u));
        {
            t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
        }
        if (t3 != 0)
        {
            c.call(0x1D4B70u, 0x1D1478u, {I(self)}); // BlackJack::TestMain
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x8800004000000)) != 0)
            {
                c.call(0x1D5360u, 0x1D14B0u, {I(self), I8(1u)}); // BlackJackId::SetBetState
                c.call(0x1D57A0u, 0x1D14BCu, {I(self), I8(0u)}); // BlackJackId::SetBetBlink
                c.call(0x2CB8A0u, 0x1D14E0u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 2);
                }
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x4400008000000)) != 0)
                {
                    c.call(0x1D5360u, 0x1D1510u, {I(self), I8(1u)}); // BlackJackId::SetBetState
                    c.call(0x1D57A0u, 0x1D151Cu, {I(self), I8(0u)}); // BlackJackId::SetBetBlink
                    c.call(0x2CB8A0u, 0x1D1540u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    if (c.s32((self + 0x1814u)) != 0)
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 3);
                        }
                    }
                    else
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 2);
                        }
                    }
                }
                else
                {
                    if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
                    {
                        c.call(0x1D5360u, 0x1D1580u, {I(self), I8(1u)}); // BlackJackId::SetBetState
                        c.call(0x1D57A0u, 0x1D158Cu, {I(self), I8(0u)}); // BlackJackId::SetBetBlink
                        c.call(0x2CB8A0u, 0x1D15B0u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 4);
                        }
                    }
                    else
                    {
                        if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                        {
                            t5 = c.s32((self + 0x1814u)) < c.s32((self + 0x1810u));
                            if (t5 != 0)
                            {
                                c.call(0x1FA710u, 0x1D15F4u, {I(0x569B70u)}); // cCoreSave::getGold
                                t4 = static_cast<int32_t>(c.v0());
                                t5 = t4 >= 100;
                            }
                            if ((t5 != 0))
                            {
                                c.call(0x1FA870u, 0x1D160Cu, {I(0x569B70u), I(100)}); // cCoreSave::subGold
                                c.put32((self + 0x1814u), add(c.s32((self + 0x1814u)), 100));
                                c.call(0x1D5760u, 0x1D1624u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                                c.call(0x1D5500u, 0x1D1630u, {I(self), I8(1u)}); // BlackJackId::SetDealState
                                if (c.s32((self + 0x1814u)) >= c.s32((self + 0x1810u)))
                                {
                                    c.call(0x1D5360u, 0x1D1650u, {I(self), I8(2u)}); // BlackJackId::SetBetState
                                    c.call(0x1D57A0u, 0x1D165Cu, {I(self), I8(0u)}); // BlackJackId::SetBetBlink
                                    c.call(0x1D5430u, 0x1D1668u, {I(self), I8(2u)}); // BlackJackId::SetMaxBetState
                                    {
                                        c.put32((self + 0x1808u), 0u);
                                        c.put32((self + 0x1804u), 3);
                                    }
                                }
                                flag_5 = (self + 0x1800u);
                                {
                                    c.put32(flag_5, c.u32(flag_5) & static_cast<uint32_t>((~(shl(1, 3)))));
                                }
                            }
                            c.call(0x2CB8A0u, 0x1D16A8u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                        else
                        {
                            if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                            {
                                if (c.s32((self + 0x1814u)) > 0)
                                {
                                    c.call(0x1FA750u, 0x1D16D8u, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                                    c.put32((self + 0x1814u), sub(c.s32((self + 0x1814u)), 100));
                                    c.call(0x1D5760u, 0x1D16F0u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                                    if (c.s32((self + 0x1814u)) == 0)
                                    {
                                        c.call(0x1D5500u, 0x1D1708u, {I(self), I8(2u)}); // BlackJackId::SetDealState
                                    }
                                }
                                else
                                {
                                    c.call(0x1D5360u, 0x1D171Cu, {I(self), I8(1u)}); // BlackJackId::SetBetState
                                    c.call(0x1D57A0u, 0x1D1728u, {I(self), I8(0u)}); // BlackJackId::SetBetBlink
                                    {
                                        c.put32((self + 0x1808u), 0u);
                                        c.put32((self + 0x1804u), 4);
                                    }
                                }
                                c.call(0x2CB8A0u, 0x1D1758u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                            }
                        }
                    }
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepMaxBet (BlackJack_UpdateMaxBetMenu)
template <class Env>
bool f1D1770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D5430u, 0x1D17B0u, {I(self), I8(0u)}); // BlackJackId::SetMaxBetState
        c.call(0x1D5848u, 0x1D17BCu, {I(self), I8(1u)}); // BlackJackId::SetMaxBetBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        if ((c.u64(0x747650u) & UINT64_C(0x8800004000000)) != 0)
        {
            c.call(0x1D5430u, 0x1D17FCu, {I(self), I8(1u)}); // BlackJackId::SetMaxBetState
            c.call(0x1D5848u, 0x1D1808u, {I(self), I8(0u)}); // BlackJackId::SetMaxBetBlink
            c.call(0x2CB8A0u, 0x1D182Cu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            if (c.s32((self + 0x1814u)) != 0)
            {
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 3);
                }
            }
            else
            {
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 1);
                }
            }
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x4400008000000)) != 0)
            {
                c.call(0x1D5430u, 0x1D1870u, {I(self), I8(1u)}); // BlackJackId::SetMaxBetState
                c.call(0x1D5848u, 0x1D187Cu, {I(self), I8(0u)}); // BlackJackId::SetMaxBetBlink
                c.call(0x2CB8A0u, 0x1D18A0u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 1);
                }
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
                {
                    c.call(0x1D5430u, 0x1D18CCu, {I(self), I8(1u)}); // BlackJackId::SetMaxBetState
                    c.call(0x1D5848u, 0x1D18D8u, {I(self), I8(0u)}); // BlackJackId::SetMaxBetBlink
                    c.call(0x2CB8A0u, 0x1D18FCu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 4);
                    }
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                    {
                        once0 = 0u;
                        for (;;)
                        {
                            t2 = c.s32((self + 0x1814u)) < c.s32((self + 0x1810u));
                            if (t2 != 0)
                            {
                                c.call(0x1FA710u, 0x1D1968u, {I(0x569B70u)}); // cCoreSave::getGold
                                t1 = static_cast<int32_t>(c.v0());
                                t2 = t1 >= 100;
                            }
                            if (!((t2 != 0))) break;
                            c.loop();
                            {
                                c.call(0x1FA870u, 0x1D1930u, {I(0x569B70u), I(100)}); // cCoreSave::subGold
                                c.put32((self + 0x1814u), add(c.s32((self + 0x1814u)), 100));
                                flag = (self + 0x1800u);
                                {
                                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                                }
                            }
                        }
                        if (c.s32((self + 0x1814u)) != 0)
                        {
                            c.call(0x1D5760u, 0x1D1988u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                            c.call(0x1D5430u, 0x1D1994u, {I(self), I8(2u)}); // BlackJackId::SetMaxBetState
                            c.call(0x1D5848u, 0x1D19A0u, {I(self), I8(0u)}); // BlackJackId::SetMaxBetBlink
                            c.call(0x1D5360u, 0x1D19ACu, {I(self), I8(2u)}); // BlackJackId::SetBetState
                            {
                                c.put32((self + 0x1808u), 0u);
                                c.put32((self + 0x1804u), 3);
                            }
                        }
                        c.call(0x2CB8A0u, 0x1D19D8u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                    else
                    {
                        if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                        {
                            if (c.s32((self + 0x1814u)) > 0)
                            {
                                c.call(0x1FA750u, 0x1D1A0Cu, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                                c.put32((self + 0x1814u), sub(c.s32((self + 0x1814u)), 100));
                                c.call(0x1D5760u, 0x1D1A24u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                                if (c.s32((self + 0x1814u)) == 0)
                                {
                                    c.call(0x1D5500u, 0x1D1A3Cu, {I(self), I8(2u)}); // BlackJackId::SetDealState
                                }
                            }
                            else
                            {
                                c.call(0x1D5430u, 0x1D1A50u, {I(self), I8(1u)}); // BlackJackId::SetMaxBetState
                                c.call(0x1D5848u, 0x1D1A5Cu, {I(self), I8(0u)}); // BlackJackId::SetMaxBetBlink
                                {
                                    c.put32((self + 0x1808u), 0u);
                                    c.put32((self + 0x1804u), 4);
                                }
                            }
                            c.call(0x2CB8A0u, 0x1D1A8Cu, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepDeal (BlackJack_UpdateDealMenu)
template <class Env>
bool f1D1AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D5500u, 0x1D1AE0u, {I(self), I8(0u)}); // BlackJackId::SetDealState
        c.call(0x1D58F0u, 0x1D1AECu, {I(self), I8(1u)}); // BlackJackId::SetDealBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        if ((c.u64(0x747650u) & UINT64_C(0x8800004000000)) != 0)
        {
            if (c.s32((self + 0x1814u)) < c.s32((self + 0x1810u)))
            {
                c.call(0x1D5500u, 0x1D1B3Cu, {I(self), I8(1u)}); // BlackJackId::SetDealState
                c.call(0x1D58F0u, 0x1D1B48u, {I(self), I8(0u)}); // BlackJackId::SetDealBlink
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 1);
                }
            }
            c.call(0x2CB8A0u, 0x1D1C70u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x4400008000000)) != 0)
            {
                if (c.s32((self + 0x1814u)) < c.s32((self + 0x1810u)))
                {
                    c.call(0x1D5500u, 0x1D1BA0u, {I(self), I8(1u)}); // BlackJackId::SetDealState
                    c.call(0x1D58F0u, 0x1D1BACu, {I(self), I8(0u)}); // BlackJackId::SetDealBlink
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 2);
                    }
                }
                c.call(0x2CB8A0u, 0x1D1C70u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
                {
                    c.call(0x1D5500u, 0x1D1BF0u, {I(self), I8(1u)}); // BlackJackId::SetDealState
                    c.call(0x1D58F0u, 0x1D1BFCu, {I(self), I8(0u)}); // BlackJackId::SetDealBlink
                    c.call(0x2CB8A0u, 0x1D1C20u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 4);
                    }
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 5);
                        }
                        c.call(0x2CB8A0u, 0x1D1C70u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                    else
                    {
                        if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                        {
                            if (c.s32((self + 0x1814u)) > 0)
                            {
                                c.call(0x1FA750u, 0x1D1CA4u, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                                c.put32((self + 0x1814u), sub(c.s32((self + 0x1814u)), 100));
                                c.call(0x1D5760u, 0x1D1CBCu, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                                c.call(0x1D5360u, 0x1D1CC8u, {I(self), I8(1u)}); // BlackJackId::SetBetState
                                c.call(0x1D5430u, 0x1D1CD4u, {I(self), I8(1u)}); // BlackJackId::SetMaxBetState
                                if (c.s32((self + 0x1814u)) == 0)
                                {
                                    c.call(0x1D58F0u, 0x1D1CECu, {I(self), I8(0u)}); // BlackJackId::SetDealBlink
                                    c.call(0x1D5500u, 0x1D1CF8u, {I(self), I8(2u)}); // BlackJackId::SetDealState
                                    {
                                        c.put32((self + 0x1808u), 0u);
                                        c.put32((self + 0x1804u), 1);
                                    }
                                }
                            }
                            c.call(0x2CB8A0u, 0x1D1D28u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepExit (BlackJack_UpdateBetState)
template <class Env>
bool f1D1D38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D55D0u, 0x1D1D70u, {I(self), I8(1u)}); // BlackJackId::SetExitDisp
        c.call(0x1D5998u, 0x1D1D7Cu, {I(self), I8(1u)}); // BlackJackId::SetExitBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
        {
            c.call(0x1D55D0u, 0x1D1DB8u, {I(self), I8(0u)}); // BlackJackId::SetExitDisp
            c.call(0x1D58F0u, 0x1D1DC4u, {I(self), I8(0u)}); // BlackJackId::SetDealBlink
            c.call(0x2CB8A0u, 0x1D1DE8u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            if (c.s32((self + 0x1814u)) != 0)
            {
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 3);
                }
            }
            else
            {
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 1);
                }
            }
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
            {
                c.call(0x1FA750u, 0x1D1E28u, {I(0x569B70u), I(c.s32((self + 0x1814u))), I8(0u)}); // cCoreSave::addGold
                c.put32((self + 0x1814u), 0);
                c.call(0x1D5760u, 0x1D1E38u, {I(self), I(0)}); // BlackJackId::SetBet
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 20);
                }
                c.call(0x2CB8A0u, 0x1D1E68u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                {
                    if (c.s32((self + 0x1814u)) > 0)
                    {
                        c.call(0x1FA750u, 0x1D1E9Cu, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                        c.put32((self + 0x1814u), sub(c.s32((self + 0x1814u)), 100));
                        c.call(0x1D5760u, 0x1D1EB4u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                        c.call(0x1D5360u, 0x1D1EC0u, {I(self), I8(1u)}); // BlackJackId::SetBetState
                        c.call(0x1D5430u, 0x1D1ECCu, {I(self), I8(1u)}); // BlackJackId::SetMaxBetState
                        if (c.s32((self + 0x1814u)) == 0)
                        {
                            c.call(0x1D5500u, 0x1D1EE4u, {I(self), I8(2u)}); // BlackJackId::SetDealState
                        }
                    }
                    else
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 20);
                        }
                    }
                    c.call(0x2CB8A0u, 0x1D1F1Cu, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepDealCard (BlackJack_UpdateOpeningDeal)
template <class Env>
bool f1D1F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // from
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    uint32_t ppCard{};
    int32_t no{};
    uint32_t t2{};
    uint32_t ppCard_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint32_t t4{};
    float z{};
    float vy{};
    float vz{};
    uint32_t ppCard_3{};
    int32_t no_3{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t8{};
    uint32_t ppCard_4{};
    int32_t no_4{};
    uint32_t t9{};
    uint32_t ppCard_5{};
    int32_t no_5{};
    uint32_t t10{};
    uint32_t t11{};
    float z_2{};
    float vy_2{};
    float vz_2{};
    uint32_t ppCard_6{};
    int32_t no_6{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t t15{};
    uint32_t ppCard_7{};
    int32_t no_7{};
    uint32_t t16{};
    uint32_t ppCard_8{};
    int32_t no_8{};
    uint32_t t17{};
    uint32_t ppCard_9{};
    int32_t no_9{};
    uint32_t t18{};
    uint32_t t19{};
    float vy_3{};
    float vz_3{};
    uint32_t ppCard_10{};
    int32_t no_10{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    int32_t t23{};
    uint32_t ppCard_11{};
    int32_t no_11{};
    uint32_t t24{};
    uint32_t ppCard_12{};
    int32_t no_12{};
    uint32_t t25{};
    uint32_t ppCard_13{};
    int32_t no_13{};
    uint32_t t26{};
    uint32_t t27{};
    float vy_4{};
    float vz_4{};
    uint32_t ppCard_14{};
    int32_t no_14{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t t30{};
    int32_t t31{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t t32{};
    float vx{};
    float vy_5{};
    float vz_5{};
    float rate{};
    uint32_t t33{};
    float vx_2{};
    float vy_6{};
    float vz_6{};
    float rate_2{};
    uint32_t t34{};
    float vx_3{};
    float vy_7{};
    float vz_7{};
    float rate_3{};
    uint32_t t35{};
    float vx_4{};
    float vy_8{};
    float vz_8{};
    float rate_4{};
    uint8_t t36{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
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
                    c.call(0x1D45A0u, 0x1D1FE4u, {I(self), I(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u)), I16(static_cast<uint16_t>(c.s16(((self + static_cast<uint32_t>(i) * 2u) + 0x1822u))))}); // BlackJack::DrawCard
                    ppCard = (self + 0x17D4u);
                    no = i;
                    {
                        t2 = (ppCard + static_cast<uint32_t>(no) * 4u);
                    }
                    c.call(0x1D0C98u, 0x1D1FF0u, {I(c.u32(t2)), I8(0u)}); // BlackJackCard::Open
                    ppCard_2 = (self + 0x17D4u);
                    no_2 = i;
                    {
                        t3 = (ppCard_2 + static_cast<uint32_t>(no_2) * 4u);
                    }
                    t4 = c.u32(c.u32(t3));
                    c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) | 2u);
                    z = (fmul(toFloat(i), 0.001f));
                    vy = c.f32(((0x5680F0u + static_cast<uint32_t>(i) * 16u) + 0x4u));
                    vz = (fadd(c.f32(((0x5680F0u + static_cast<uint32_t>(i) * 16u) + 0x8u)), z));
                    {
                        c.putF(o0, 1.0f);
                        c.putF((o0 + 0x4u), vy);
                        c.putF((o0 + 0x8u), vz);
                        c.putF((o0 + 0xCu), 1.0f);
                    }
                    ppCard_3 = (self + 0x17D4u);
                    no_3 = i;
                    {
                        t5 = (ppCard_3 + static_cast<uint32_t>(no_3) * 4u);
                    }
                    t6 = c.u32(c.u32(t5));
                    t7 = c.u32((t6 + 0x214u)); // the table of cOmBase
                    c.callAt(c.u32((t7 + 0x74u)), 0x1D2050u, {I(t6 + static_cast<uint32_t>(c.s16((t7 + 0x70u)))), I(o0)}); // setPos__7cOmBaseRC4cVec
                }
            }
            i = add(i, 1);
        }
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x1822u))) == 52)
                {
                    c.call(0x1D45A0u, 0x1D20B4u, {I(self), I(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17D4u)), I16(0xFFFFu)}); // BlackJack::DrawCard
                    ppCard_4 = (self + 0x17D4u);
                    no_4 = i_2;
                    {
                        t9 = (ppCard_4 + static_cast<uint32_t>(no_4) * 4u);
                    }
                    c.call(0x1D0C98u, 0x1D20C0u, {I(c.u32(t9)), I8(0u)}); // BlackJackCard::Open
                    ppCard_5 = (self + 0x17D4u);
                    no_5 = i_2;
                    {
                        t10 = (ppCard_5 + static_cast<uint32_t>(no_5) * 4u);
                    }
                    t11 = c.u32(c.u32(t10));
                    c.put32((t11 + 0x250u), c.u32((t11 + 0x250u)) | 2u);
                    z_2 = (fmul(toFloat(i_2), 0.001f));
                    vy_2 = c.f32(((0x5680F0u + static_cast<uint32_t>(i_2) * 16u) + 0x4u));
                    vz_2 = (fadd(c.f32(((0x5680F0u + static_cast<uint32_t>(i_2) * 16u) + 0x8u)), z_2));
                    {
                        c.putF(o1, 1.0f);
                        c.putF((o1 + 0x4u), vy_2);
                        c.putF((o1 + 0x8u), vz_2);
                        c.putF((o1 + 0xCu), 1.0f);
                    }
                    ppCard_6 = (self + 0x17D4u);
                    no_6 = i_2;
                    {
                        t12 = (ppCard_6 + static_cast<uint32_t>(no_6) * 4u);
                    }
                    t13 = c.u32(c.u32(t12));
                    t14 = c.u32((t13 + 0x214u)); // the table of cOmBase
                    c.callAt(c.u32((t14 + 0x74u)), 0x1D2120u, {I(t13 + static_cast<uint32_t>(c.s16((t14 + 0x70u)))), I(o1)}); // setPos__7cOmBaseRC4cVec
                }
            }
            i_2 = add(i_2, 1);
        }
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i_3) * 2u) + 0x182Cu))) != 52)
                {
                    c.call(0x1D45A0u, 0x1D218Cu, {I(self), I(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17E8u)), I16(static_cast<uint16_t>(c.s16(((self + static_cast<uint32_t>(i_3) * 2u) + 0x182Cu))))}); // BlackJack::DrawCard
                    if (i_3 == 0)
                    {
                        ppCard_7 = (self + 0x17E8u);
                        no_7 = i_3;
                        {
                            t16 = (ppCard_7 + static_cast<uint32_t>(no_7) * 4u);
                        }
                        c.call(0x1D0C98u, 0x1D21A0u, {I(c.u32(t16)), I8(0u)}); // BlackJackCard::Open
                    }
                    else
                    {
                        ppCard_8 = (self + 0x17E8u);
                        no_8 = i_3;
                        {
                            t17 = (ppCard_8 + static_cast<uint32_t>(no_8) * 4u);
                        }
                        c.call(0x1D0D90u, 0x1D21B4u, {I(c.u32(t17)), I8(0u)}); // BlackJackCard::Close
                    }
                    ppCard_9 = (self + 0x17E8u);
                    no_9 = i_3;
                    {
                        t18 = (ppCard_9 + static_cast<uint32_t>(no_9) * 4u);
                    }
                    t19 = c.u32(c.u32(t18));
                    c.put32((t19 + 0x250u), c.u32((t19 + 0x250u)) | 2u);
                    vy_3 = c.f32(((0x568080u + static_cast<uint32_t>(i_3) * 16u) + 0x4u));
                    vz_3 = (fadd(c.f32(((0x568080u + static_cast<uint32_t>(i_3) * 16u) + 0x8u)), (fmul(toFloat(i_3), 0.001f))));
                    {
                        c.putF(o2, 1.0f);
                        c.putF((o2 + 0x4u), vy_3);
                        c.putF((o2 + 0x8u), vz_3);
                        c.putF((o2 + 0xCu), 1.0f);
                    }
                    ppCard_10 = (self + 0x17E8u);
                    no_10 = i_3;
                    {
                        t20 = (ppCard_10 + static_cast<uint32_t>(no_10) * 4u);
                    }
                    t21 = c.u32(c.u32(t20));
                    t22 = c.u32((t21 + 0x214u)); // the table of cOmBase
                    c.callAt(c.u32((t22 + 0x74u)), 0x1D221Cu, {I(t21 + static_cast<uint32_t>(c.s16((t22 + 0x70u)))), I(o2)}); // setPos__7cOmBaseRC4cVec
                }
            }
            i_3 = add(i_3, 1);
        }
        i_4 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i_4 < 5)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                if (static_cast<int32_t>(c.s16(((self + static_cast<uint32_t>(i_4) * 2u) + 0x182Cu))) == 52)
                {
                    c.call(0x1D45A0u, 0x1D228Cu, {I(self), I(((self + static_cast<uint32_t>(i_4) * 4u) + 0x17E8u)), I16(0xFFFFu)}); // BlackJack::DrawCard
                    if (i_4 == 0)
                    {
                        ppCard_11 = (self + 0x17E8u);
                        no_11 = i_4;
                        {
                            t24 = (ppCard_11 + static_cast<uint32_t>(no_11) * 4u);
                        }
                        c.call(0x1D0C98u, 0x1D22A0u, {I(c.u32(t24)), I8(0u)}); // BlackJackCard::Open
                    }
                    else
                    {
                        ppCard_12 = (self + 0x17E8u);
                        no_12 = i_4;
                        {
                            t25 = (ppCard_12 + static_cast<uint32_t>(no_12) * 4u);
                        }
                        c.call(0x1D0D90u, 0x1D22B4u, {I(c.u32(t25)), I8(0u)}); // BlackJackCard::Close
                    }
                    ppCard_13 = (self + 0x17E8u);
                    no_13 = i_4;
                    {
                        t26 = (ppCard_13 + static_cast<uint32_t>(no_13) * 4u);
                    }
                    t27 = c.u32(c.u32(t26));
                    c.put32((t27 + 0x250u), c.u32((t27 + 0x250u)) | 2u);
                    vy_4 = c.f32(((0x568080u + static_cast<uint32_t>(i_4) * 16u) + 0x4u));
                    vz_4 = (fadd(c.f32(((0x568080u + static_cast<uint32_t>(i_4) * 16u) + 0x8u)), (fmul(toFloat(i_4), 0.001f))));
                    {
                        c.putF(o3, 1.0f);
                        c.putF((o3 + 0x4u), vy_4);
                        c.putF((o3 + 0x8u), vz_4);
                        c.putF((o3 + 0xCu), 1.0f);
                    }
                    ppCard_14 = (self + 0x17E8u);
                    no_14 = i_4;
                    {
                        t28 = (ppCard_14 + static_cast<uint32_t>(no_14) * 4u);
                    }
                    t29 = c.u32(c.u32(t28));
                    t30 = c.u32((t29 + 0x214u)); // the table of cOmBase
                    c.callAt(c.u32((t30 + 0x74u)), 0x1D231Cu, {I(t29 + static_cast<uint32_t>(c.s16((t30 + 0x70u)))), I(o3)}); // setPos__7cOmBaseRC4cVec
                }
            }
            i_4 = add(i_4, 1);
        }
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5C38u, 0x1D2358u, {I(self), I16(3u)}); // BlackJackId::SetBetMove
            c.call(0x1D5D20u, 0x1D2364u, {I(self), I16(3u)}); // BlackJackId::SetMaxBetMove
            c.call(0x1D5E08u, 0x1D2370u, {I(self), I16(3u)}); // BlackJackId::SetDealMove
            c.call(0x1D5F50u, 0x1D237Cu, {I(self), I16(3u)}); // BlackJackId::SetExitMove
            c.call(0x1D6030u, 0x1D2388u, {I(self), I16(0u)}); // BlackJackId::SetHitMove
            c.call(0x1D60F8u, 0x1D2394u, {I(self), I16(0u)}); // BlackJackId::SetStandMove
            c.call(0x1D61C0u, 0x1D23A0u, {I(self), I16(0u)}); // BlackJackId::SetDoubleMove
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6030u, 0x1D23C0u, {I(self), I16(2u)}); // BlackJackId::SetHitMove
            c.call(0x1D60F8u, 0x1D23CCu, {I(self), I16(2u)}); // BlackJackId::SetStandMove
            c.call(0x1FA710u, 0x1D23D8u, {I(0x569B70u)}); // cCoreSave::getGold
            t31 = static_cast<int32_t>(c.v0());
            if (t31 >= c.s32((self + 0x1814u)))
            {
                flag = (self + 0x1800u);
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                }
                c.call(0x1D61C0u, 0x1D23FCu, {I(self), I16(2u)}); // BlackJackId::SetDoubleMove
            }
            else
            {
                flag_2 = (self + 0x1800u);
                {
                    c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 2)))));
                }
                c.call(0x1D61C0u, 0x1D241Cu, {I(self), I16(4u)}); // BlackJackId::SetDoubleMove
            }
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            t32 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t32 + 0x250u), c.u32((t32 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        vx = (fadd(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), 1.0f));
        vy_5 = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x4u));
        vz_5 = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x8u));
        {
            c.putF(o4, vx);
            c.putF((o4 + 0x4u), vy_5);
            c.putF((o4 + 0x8u), vz_5);
            c.putF((o4 + 0xCu), 1.0f);
        }
        rate = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(rate, (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(o4))))), c.f32(o4))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(c.u16((self + 0x17FCu)) + 1));
            t33 = c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)));
            c.put32((t33 + 0x250u), c.u32((t33 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5u:;
        vx_2 = (fadd(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), 1.0f));
        vy_6 = c.f32(((0x568080u + c.u16((self + 0x17FEu)) * 16u) + 0x4u));
        vz_6 = c.f32(((0x568080u + c.u16((self + 0x17FEu)) * 16u) + 0x8u));
        {
            c.putF(o5, vx_2);
            c.putF((o5 + 0x4u), vy_6);
            c.putF((o5 + 0x8u), vz_6);
            c.putF((o5 + 0xCu), 1.0f);
        }
        rate_2 = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul(rate_2, (fsub(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), c.f32(o5))))), c.f32(o5))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FEu), static_cast<uint16_t>(c.u16((self + 0x17FEu)) + 1));
            t34 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t34 + 0x250u), c.u32((t34 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6u:;
        vx_3 = (fadd(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), 1.0f));
        vy_7 = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x4u));
        vz_7 = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x8u));
        {
            c.putF(o6, vx_3);
            c.putF((o6 + 0x4u), vy_7);
            c.putF((o6 + 0x8u), vz_7);
            c.putF((o6 + 0xCu), 1.0f);
        }
        rate_3 = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(rate_3, (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(o6))))), c.f32(o6))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(c.u16((self + 0x17FCu)) + 1));
            t35 = c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)));
            c.put32((t35 + 0x250u), c.u32((t35 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2754u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 7u:;
        vx_4 = (fadd(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), 1.0f));
        vy_8 = c.f32(((0x568080u + c.u16((self + 0x17FEu)) * 16u) + 0x4u));
        vz_8 = c.f32(((0x568080u + c.u16((self + 0x17FEu)) * 16u) + 0x8u));
        {
            c.putF(o7, vx_4);
            c.putF((o7 + 0x4u), vy_8);
            c.putF((o7 + 0x8u), vz_8);
            c.putF((o7 + 0xCu), 1.0f);
        }
        rate_4 = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul(rate_4, (fsub(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), c.f32(o7))))), c.f32(o7))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FEu), static_cast<uint16_t>(c.u16((self + 0x17FEu)) + 1));
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 8u:;
        c.call(0x1D48B0u, 0x1D283Cu, {I(self)}); // BlackJack::IsPlayerBlackJack
        t36 = static_cast<uint8_t>(c.v0());
        if (t36 != 0)
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 17);
            }
        }
        else
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 6);
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepHit (BlackJack_UpdateHitMenu)
template <class Env>
bool f1D2888(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D5610u, 0x1D28C0u, {I(self), I8(1u)}); // BlackJackId::SetHitDisp
        c.call(0x1D5A40u, 0x1D28CCu, {I(self), I8(1u)}); // BlackJackId::SetHitBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            c.call(0x1D5610u, 0x1D290Cu, {I(self), I8(0u)}); // BlackJackId::SetHitDisp
            c.call(0x1D5A40u, 0x1D2918u, {I(self), I8(0u)}); // BlackJackId::SetHitBlink
            c.call(0x2CB8A0u, 0x1D293Cu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 7);
            }
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
            {
                flag = c.u32((self + 0x1800u));
                {
                    t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
                }
                if (t1 != 0)
                {
                    c.call(0x1D5610u, 0x1D297Cu, {I(self), I8(0u)}); // BlackJackId::SetHitDisp
                    c.call(0x1D5A40u, 0x1D2988u, {I(self), I8(0u)}); // BlackJackId::SetHitBlink
                    c.call(0x2CB8A0u, 0x1D29ACu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 8);
                    }
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    c.call(0x1D5A40u, 0x1D29CCu, {I(self), I8(0u)}); // BlackJackId::SetHitBlink
                    c.call(0x1D5690u, 0x1D29D8u, {I(self), I8(2u)}); // BlackJackId::SetDoubleState
                    flag_2 = (self + 0x1800u);
                    {
                        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 2)))));
                    }
                    c.call(0x2CB8A0u, 0x1D2A0Cu, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 9);
                    }
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepStand (BlackJack_UpdateStandMenu)
template <class Env>
bool f1D2A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D5650u, 0x1D2A60u, {I(self), I8(1u)}); // BlackJackId::SetStandDisp
        c.call(0x1D5AE8u, 0x1D2A6Cu, {I(self), I8(1u)}); // BlackJackId::SetStandBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            c.call(0x1D5650u, 0x1D2AACu, {I(self), I8(0u)}); // BlackJackId::SetStandDisp
            c.call(0x1D5AE8u, 0x1D2AB8u, {I(self), I8(0u)}); // BlackJackId::SetStandBlink
            c.call(0x2CB8A0u, 0x1D2ADCu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 6);
            }
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
            {
                flag = c.u32((self + 0x1800u));
                {
                    t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
                }
                if (t1 != 0)
                {
                    c.call(0x1D5650u, 0x1D2B1Cu, {I(self), I8(0u)}); // BlackJackId::SetStandDisp
                    c.call(0x1D5AE8u, 0x1D2B28u, {I(self), I8(0u)}); // BlackJackId::SetStandBlink
                    c.call(0x2CB8A0u, 0x1D2B4Cu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 8);
                    }
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    c.call(0x1D5AE8u, 0x1D2B6Cu, {I(self), I8(0u)}); // BlackJackId::SetStandBlink
                    c.call(0x2CB8A0u, 0x1D2B90u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 10);
                    }
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepDouble (BlackJack_UpdateDoubleDownMenu)
template <class Env>
bool f1D2BB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D5690u, 0x1D2BE8u, {I(self), I8(0u)}); // BlackJackId::SetDoubleState
        c.call(0x1D5B90u, 0x1D2BF4u, {I(self), I8(1u)}); // BlackJackId::SetDoubleBlink
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
        {
            c.call(0x1D5690u, 0x1D2C30u, {I(self), I8(1u)}); // BlackJackId::SetDoubleState
            c.call(0x1D5B90u, 0x1D2C3Cu, {I(self), I8(0u)}); // BlackJackId::SetDoubleBlink
            c.call(0x2CB8A0u, 0x1D2C60u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 6);
            }
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
            {
                c.call(0x1FA870u, 0x1D2C88u, {I(0x569B70u), I(c.s32((self + 0x1814u)))}); // cCoreSave::subGold
                c.put32((self + 0x1814u), mul(c.s32((self + 0x1814u)), 2));
                c.call(0x1D5760u, 0x1D2CA0u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
                c.call(0x1D5B90u, 0x1D2CACu, {I(self), I8(0u)}); // BlackJackId::SetDoubleBlink
                c.call(0x2CB8A0u, 0x1D2CD0u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 11);
                }
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepHitCard (BlackJack_UpdateDealDealer)
template <class Env>
bool f1D2CF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    uint32_t self{};
    uint32_t t1{};
    float vx{};
    float vy{};
    float vz{};
    float rate{};
    int32_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            t1 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D2DB0u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        vx = (fadd(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), 1.0f));
        vy = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x4u));
        vz = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x8u));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
        rate = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(rate, (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(o0))))), c.f32(o0))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(c.u16((self + 0x17FCu)) + 1));
            c.call(0x1D4720u, 0x1D2E78u, {I(self)}); // BlackJack::GetPlayerPoint
            t2 = static_cast<int32_t>(c.v0());
            {
                t3 = static_cast<uint8_t>(t2 >= 22);
            }
            if (t3 != 0)
            {
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 15);
                }
            }
            else
            {
                c.call(0x1D4980u, 0x1D2E90u, {I(self)}); // BlackJack::IsPlayerFiveCard
                t4 = static_cast<uint8_t>(c.v0());
                if (t4 != 0)
                {
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 18);
                    }
                }
                else
                {
                    c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
                }
            }
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        c.call(0x1D4720u, 0x1D2EB8u, {I(self)}); // BlackJack::GetPlayerPoint
        t5 = static_cast<int32_t>(c.v0());
        if (t5 == 21)
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 10);
            }
        }
        else
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 6);
            }
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepDealer (BlackJack_UpdateDealDealerHandB)
template <class Env>
bool f1D2EE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t t3{};
    float vx{};
    float vy{};
    float vz{};
    float rate{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        c.call(0x1D0C98u, 0x1D2F4Cu, {I(c.u32((self + 0x17ECu))), I8(1u)}); // BlackJackCard::Open
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 3u:;
        flag = c.u32((c.u32((self + 0x17ECu)) + 0x4u));
        {
            t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
        }
        if (t1 != 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        break;
        case 4u:;
        c.call(0x1D47E8u, 0x1D2F84u, {I(self)}); // BlackJack::GetDealerPoint
        t2 = static_cast<int32_t>(c.v0());
        if (((t2 < 17) && (static_cast<int32_t>(c.u16((self + 0x17FEu))) < 5)))
        {
            t3 = c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)));
            c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x1D0C98u, 0x1D2FE0u, {I(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))), I8(0u)}); // BlackJackCard::Open
            c.call(0x2CBA48u, 0x1D3018u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 13);
            }
        }
        break;
        case 5u:;
        vx = (fadd(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), 1.0f));
        vy = c.f32(((0x568080u + c.u16((self + 0x17FEu)) * 16u) + 0x4u));
        vz = c.f32(((0x568080u + c.u16((self + 0x17FEu)) * 16u) + 0x8u));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
        rate = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FEu)) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul(rate, (fsub(c.f32((0x568080u + c.u16((self + 0x17FEu)) * 16u)), c.f32(o0))))), c.f32(o0))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FEu), static_cast<uint16_t>(c.u16((self + 0x17FEu)) + 1));
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) - 1u);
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

// BlackJack::StepDoubleCard (BlackJack_UpdateDealPlayer)
template <class Env>
bool f1D3110(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    uint32_t self{};
    uint32_t t1{};
    float vx{};
    float vy{};
    float vz{};
    float rate{};
    int32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            t1 = c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D31D0u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        vx = (fadd(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), 1.0f));
        vy = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x4u));
        vz = c.f32(((0x5680F0u + c.u16((self + 0x17FCu)) * 16u) + 0x8u));
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
            c.putF((o0 + 0xCu), 1.0f);
        }
        rate = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        c.putF(c.u32((c.u32(c.u32(((self + c.u16((self + 0x17FCu)) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(rate, (fsub(c.f32((0x5680F0u + c.u16((self + 0x17FCu)) * 16u)), c.f32(o0))))), c.f32(o0))));
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put16((self + 0x17FCu), static_cast<uint16_t>(c.u16((self + 0x17FCu)) + 1));
            c.call(0x1D4720u, 0x1D3298u, {I(self)}); // BlackJack::GetPlayerPoint
            t2 = static_cast<int32_t>(c.v0());
            {
                t3 = static_cast<uint8_t>(t2 >= 22);
            }
            if (t3 != 0)
            {
                {
                    c.put32((self + 0x1808u), 0u);
                    c.put32((self + 0x1804u), 15);
                }
            }
            else
            {
                c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
            }
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 10);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepDealerOpen (BlackJack_UpdateRevealDealerHand)
template <class Env>
bool f1D32D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t isOpen{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x1D0C98u, 0x1D336Cu, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17E8u))), I8(1u)}); // BlackJackCard::Open
                    c.call(0x2CBA48u, 0x1D3398u, {I(0x5FEE00u), I(2u), I16(1), I(c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17E8u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                }
                i = add(i, 1);
            }
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        isOpen = 1u;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                flag = c.u32((c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17E8u)) + 0x4u));
                {
                    t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                }
                if (!(t1 != 0))
                {
                    isOpen = 0u;
                }
            }
            i_2 = add(i_2, 1);
        }
        if (isOpen != 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        break;
        case 3u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 13);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepJudge (BlackJack_PickResult)
template <class Env>
bool f1D3430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t playerPoint{};
    int32_t t1{};
    int32_t dealerPoint{};
    int32_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    uint8_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1D4720u, 0x1D344Cu, {I(self)}); // BlackJack::GetPlayerPoint
    t1 = static_cast<int32_t>(c.v0());
    playerPoint = t1;
    c.call(0x1D47E8u, 0x1D3458u, {I(self)}); // BlackJack::GetDealerPoint
    t2 = static_cast<int32_t>(c.v0());
    dealerPoint = t2;
    c.call(0x1D48B0u, 0x1D3464u, {I(self)}); // BlackJack::IsPlayerBlackJack
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        c.call(0x1D4918u, 0x1D3474u, {I(self)}); // BlackJack::IsDealerBlackJack
        t4 = static_cast<uint8_t>(c.v0());
        if (t4 != 0)
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 16);
            }
        }
        else
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 17);
            }
        }
    }
    else
    {
        c.call(0x1D49B0u, 0x1D348Cu, {I(self)}); // BlackJack::IsDealerFiveCard
        t5 = static_cast<uint8_t>(c.v0());
        if (t5 != 0)
        {
            {
                c.put32((self + 0x1808u), 0u);
                c.put32((self + 0x1804u), 15);
            }
        }
        else
        {
            if (playerPoint == 21)
            {
                c.call(0x1D4918u, 0x1D34A8u, {I(self)}); // BlackJack::IsDealerBlackJack
                t6 = static_cast<uint8_t>(c.v0());
                if (t6 != 0)
                {
                    {
                        c.put32((self + 0x1808u), 0u);
                        c.put32((self + 0x1804u), 15);
                    }
                }
                else
                {
                    if (dealerPoint == playerPoint)
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 16);
                        }
                    }
                    else
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 14);
                        }
                    }
                }
            }
            else
            {
                if (playerPoint < 21)
                {
                    if (((dealerPoint < playerPoint) || (dealerPoint > 21)))
                    {
                        {
                            c.put32((self + 0x1808u), 0u);
                            c.put32((self + 0x1804u), 14);
                        }
                    }
                    else
                    {
                        if (playerPoint == dealerPoint)
                        {
                            {
                                c.put32((self + 0x1808u), 0u);
                                c.put32((self + 0x1804u), 16);
                            }
                        }
                        else
                        {
                            {
                                c.put32((self + 0x1808u), 0u);
                                c.put32((self + 0x1804u), 15);
                            }
                        }
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// BlackJack::StepWin (BlackJack_UpdateWin)
template <class Env>
bool f1D3508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        c.put32((self + 0x1818u), toInt((fmul(2.0f, toFloat(c.s32((self + 0x1814u)))))));
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D3588u, {I(self), I(c.s32((self + 0x1818u)))}); // BlackJackId::SetBet
            c.call(0x1D6D20u, 0x1D3594u, {I(self), I8(1u)}); // BlackJackId::SetBetFront
            c.call(0x1D6D68u, 0x1D35A0u, {I(self), I8(1u)}); // BlackJackId::SetGoldFront
            c.call(0x1D6A70u, 0x1D35ACu, {I(self), I8(1u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D35E0u, {I(0x5FEE00u), I(41), I(0), I(0)}); // cSnd::BgmEventStart
            c.call(0x1D4720u, 0x1D35E8u, {I(self)}); // BlackJack::GetPlayerPoint
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A50u, 0x1D35F4u, {I(self), I(t1)}); // BlackJackId::SetPlayerPoint
            c.call(0x1D47E8u, 0x1D35FCu, {I(self)}); // BlackJack::GetDealerPoint
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A30u, 0x1D3608u, {I(self), I(t2)}); // BlackJackId::SetDealerPoint
            c.call(0x1D49E0u, 0x1D3614u, {I(self), I8(1u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D47E8u, 0x1D361Cu, {I(self)}); // BlackJack::GetDealerPoint
            t3 = static_cast<int32_t>(c.v0());
            {
                t4 = static_cast<uint8_t>(t3 >= 22);
            }
            c.call(0x1D4AA8u, 0x1D3634u, {I(self), I8(static_cast<uint8_t>(((t4 != 0) ? 2u : 1u)))}); // BlackJack::SetDealerHandDisp
            c.call(0x1D6310u, 0x1D3640u, {I(self), I16(4u)}); // BlackJackId::SetWinMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1818u)), 10)));
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1818u), 0);
            c.call(0x1D5760u, 0x1D36F0u, {I(self), I(0)}); // BlackJackId::SetBet
            c.call(0x1FA750u, 0x1D3710u, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            if (c.s32((self + 0x1818u)) != 0)
            {
                c.put32((self + 0x1818u), sub(c.s32((self + 0x1818u)), 10));
                c.call(0x1D5760u, 0x1D3738u, {I(self), I(c.s32((self + 0x1818u)))}); // BlackJackId::SetBet
            }
            c.call(0x1FA750u, 0x1D374Cu, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6u:;
        t5 = c.s32((self + 0x180Cu)) == 0;
        if (t5 == 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            t5 = c.s32((self + 0x180Cu)) == 0;
        }
        if ((t5 != 0))
        {
            c.call(0x1D49E0u, 0x1D3774u, {I(self), I8(0u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4AA8u, 0x1D3780u, {I(self), I8(0u)}); // BlackJack::SetDealerHandDisp
            c.call(0x1D6310u, 0x1D378Cu, {I(self), I16(3u)}); // BlackJackId::SetWinMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        break;
        case 7u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D37B4u, {I(self), I8(2u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 8u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 9u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 19);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepLose (BlackJack_UpdateLose)
template <class Env>
bool f1D3808(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    uint8_t t3{};
    int32_t t4{};
    uint8_t t5{};
    int32_t t6{};
    uint8_t t7{};
    uint8_t t8{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D3868u, {I(self), I(0)}); // BlackJackId::SetBet
            c.call(0x1D6A70u, 0x1D3874u, {I(self), I8(1u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D38A8u, {I(0x5FEE00u), I(40), I(0), I(0)}); // cSnd::BgmEventStart
            c.call(0x1D4720u, 0x1D38B0u, {I(self)}); // BlackJack::GetPlayerPoint
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A50u, 0x1D38BCu, {I(self), I(t1)}); // BlackJackId::SetPlayerPoint
            c.call(0x1D4720u, 0x1D38C4u, {I(self)}); // BlackJack::GetPlayerPoint
            t2 = static_cast<int32_t>(c.v0());
            {
                t3 = static_cast<uint8_t>(t2 >= 22);
            }
            c.call(0x1D49E0u, 0x1D38DCu, {I(self), I8(static_cast<uint8_t>(((t3 != 0) ? 2u : 1u)))}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4720u, 0x1D38E4u, {I(self)}); // BlackJack::GetPlayerPoint
            t4 = static_cast<int32_t>(c.v0());
            {
                t5 = static_cast<uint8_t>(t4 >= 22);
            }
            if (!(t5 != 0))
            {
                c.call(0x1D47E8u, 0x1D38FCu, {I(self)}); // BlackJack::GetDealerPoint
                t6 = static_cast<int32_t>(c.v0());
                c.call(0x1D6A30u, 0x1D3908u, {I(self), I(t6)}); // BlackJackId::SetDealerPoint
                c.call(0x1D49B0u, 0x1D3910u, {I(self)}); // BlackJack::IsDealerFiveCard
                t7 = static_cast<uint8_t>(c.v0());
                if (t7 != 0)
                {
                    c.call(0x1D4AA8u, 0x1D3920u, {I(self), I8(4u)}); // BlackJack::SetDealerHandDisp
                }
                else
                {
                    c.call(0x1D4918u, 0x1D3930u, {I(self)}); // BlackJack::IsDealerBlackJack
                    t8 = static_cast<uint8_t>(c.v0());
                    if (t8 != 0)
                    {
                        c.call(0x1D4AA8u, 0x1D3940u, {I(self), I8(3u)}); // BlackJack::SetDealerHandDisp
                    }
                    else
                    {
                        c.call(0x1D4AA8u, 0x1D3950u, {I(self), I8(1u)}); // BlackJack::SetDealerHandDisp
                    }
                }
            }
            c.call(0x1D6460u, 0x1D395Cu, {I(self), I16(4u)}); // BlackJackId::SetLoseMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.call(0x1D49E0u, 0x1D39B8u, {I(self), I8(0u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4AA8u, 0x1D39C4u, {I(self), I8(0u)}); // BlackJack::SetDealerHandDisp
            c.call(0x1D6460u, 0x1D39D0u, {I(self), I16(3u)}); // BlackJackId::SetLoseMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D39F8u, {I(self), I8(2u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 20);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 7u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 19);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepDraw (BlackJack_UpdatePush)
template <class Env>
bool f1D3A48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6D20u, 0x1D3AA8u, {I(self), I8(1u)}); // BlackJackId::SetBetFront
            c.call(0x1D6D68u, 0x1D3AB4u, {I(self), I8(1u)}); // BlackJackId::SetGoldFront
            c.call(0x1D6A70u, 0x1D3AC0u, {I(self), I8(1u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D4720u, 0x1D3AE4u, {I(self)}); // BlackJack::GetPlayerPoint
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A50u, 0x1D3AF0u, {I(self), I(t1)}); // BlackJackId::SetPlayerPoint
            c.call(0x1D47E8u, 0x1D3AF8u, {I(self)}); // BlackJack::GetDealerPoint
            t2 = static_cast<int32_t>(c.v0());
            c.call(0x1D6A30u, 0x1D3B04u, {I(self), I(t2)}); // BlackJackId::SetDealerPoint
            c.call(0x1D49E0u, 0x1D3B10u, {I(self), I8(1u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4AA8u, 0x1D3B1Cu, {I(self), I8(1u)}); // BlackJack::SetDealerHandDisp
            c.call(0x1D65B0u, 0x1D3B28u, {I(self), I16(4u)}); // BlackJackId::SetDrawMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1814u)), 10)));
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1814u), 0);
            c.call(0x1D5760u, 0x1D3BD8u, {I(self), I(0)}); // BlackJackId::SetBet
            c.call(0x1FA750u, 0x1D3BF8u, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            if (c.s32((self + 0x1814u)) != 0)
            {
                c.put32((self + 0x1814u), sub(c.s32((self + 0x1814u)), 10));
                c.call(0x1D5760u, 0x1D3C20u, {I(self), I(c.s32((self + 0x1814u)))}); // BlackJackId::SetBet
            }
            c.call(0x1FA750u, 0x1D3C34u, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D49E0u, 0x1D3C54u, {I(self), I8(0u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4AA8u, 0x1D3C60u, {I(self), I8(0u)}); // BlackJack::SetDealerHandDisp
            c.call(0x1D65B0u, 0x1D3C6Cu, {I(self), I16(3u)}); // BlackJackId::SetDrawMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 7u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D3C94u, {I(self), I8(2u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 8u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 9u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 19);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepBlackJack (BlackJack_UpdateBlackJackWin)
template <class Env>
bool f1D3CE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        c.put32((self + 0x1818u), toInt((fmul(toFloat(c.s32((self + 0x1814u))), 4.0f))));
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D3D70u, {I(self), I(c.s32((self + 0x1818u)))}); // BlackJackId::SetBet
            c.call(0x1D6D20u, 0x1D3D7Cu, {I(self), I8(1u)}); // BlackJackId::SetBetFront
            c.call(0x1D6D68u, 0x1D3D88u, {I(self), I8(1u)}); // BlackJackId::SetGoldFront
            c.call(0x1D6A70u, 0x1D3D94u, {I(self), I8(1u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D3DC8u, {I(0x5FEE00u), I(41), I(0), I(0)}); // cSnd::BgmEventStart
            c.call(0x1D6700u, 0x1D3DD4u, {I(self), I16(4u)}); // BlackJackId::SetBlackJackMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1818u)), 10)));
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1818u), 0);
            c.call(0x1D5760u, 0x1D3E84u, {I(self), I(0)}); // BlackJackId::SetBet
            c.call(0x1FA750u, 0x1D3EA4u, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            if (c.s32((self + 0x1818u)) != 0)
            {
                c.put32((self + 0x1818u), sub(c.s32((self + 0x1818u)), 10));
                c.call(0x1D5760u, 0x1D3ECCu, {I(self), I(c.s32((self + 0x1818u)))}); // BlackJackId::SetBet
            }
            c.call(0x1FA750u, 0x1D3EE0u, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6u:;
        t1 = c.s32((self + 0x180Cu)) == 0;
        if (t1 == 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            t1 = c.s32((self + 0x180Cu)) == 0;
        }
        if ((t1 != 0))
        {
            c.call(0x1D49E0u, 0x1D3F08u, {I(self), I8(0u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4AA8u, 0x1D3F14u, {I(self), I8(0u)}); // BlackJack::SetDealerHandDisp
            c.call(0x1D6700u, 0x1D3F20u, {I(self), I16(3u)}); // BlackJackId::SetBlackJackMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        break;
        case 7u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D3F48u, {I(self), I8(2u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 8u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 9u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 19);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepFiveCard (BlackJack_UpdateFiveCardWin)
template <class Env>
bool f1D3FA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.put32((self + 0x180Cu), 20);
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        c.put32((self + 0x1818u), toInt((fmul(toFloat(c.s32((self + 0x1814u))), 6.0f))));
        break;
        case 1u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5760u, 0x1D4028u, {I(self), I(c.s32((self + 0x1818u)))}); // BlackJackId::SetBet
            c.call(0x1D6D20u, 0x1D4034u, {I(self), I8(1u)}); // BlackJackId::SetBetFront
            c.call(0x1D6D68u, 0x1D4040u, {I(self), I8(1u)}); // BlackJackId::SetGoldFront
            c.call(0x1D6A70u, 0x1D404Cu, {I(self), I8(1u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x2D1610u, 0x1D4080u, {I(0x5FEE00u), I(41), I(0), I(0)}); // cSnd::BgmEventStart
            c.call(0x1D6850u, 0x1D408Cu, {I(self), I16(4u)}); // BlackJackId::SetFiveCardMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x180Cu), 300);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x180Cu), (quotient(c.s32((self + 0x1818u)), 10)));
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 5u:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x180Cu)) == 0)))
        {
            c.put32((self + 0x1818u), 0);
            c.call(0x1D5760u, 0x1D413Cu, {I(self), I(0)}); // BlackJackId::SetBet
            c.call(0x1FA750u, 0x1D415Cu, {I(0x569B70u), I((mul(c.s32((self + 0x180Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            if (c.s32((self + 0x1818u)) != 0)
            {
                c.put32((self + 0x1818u), sub(c.s32((self + 0x1818u)), 10));
                c.call(0x1D5760u, 0x1D4184u, {I(self), I(c.s32((self + 0x1818u)))}); // BlackJackId::SetBet
            }
            c.call(0x1FA750u, 0x1D4198u, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 6u:;
        t1 = c.s32((self + 0x180Cu)) == 0;
        if (t1 == 0)
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
            t1 = c.s32((self + 0x180Cu)) == 0;
        }
        if ((t1 != 0))
        {
            c.call(0x1D49E0u, 0x1D41C0u, {I(self), I8(0u)}); // BlackJack::SetPlayerHandDisp
            c.call(0x1D4AA8u, 0x1D41CCu, {I(self), I8(0u)}); // BlackJack::SetDealerHandDisp
            c.call(0x1D6850u, 0x1D41D8u, {I(self), I16(3u)}); // BlackJackId::SetFiveCardMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        break;
        case 7u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6A70u, 0x1D4200u, {I(self), I8(2u)}); // BlackJackId::SetFilter
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 8u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 9u:;
        {
            c.put32((self + 0x1808u), 0u);
            c.put32((self + 0x1804u), 19);
        }
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepClearCard (BlackJack_UpdateClearTable)
template <class Env>
bool f1D4258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float dist{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.u32((self + 0x1808u)))
    {
        case 0u:;
        c.call(0x1D6D20u, 0x1D429Cu, {I(self), I8(0u)}); // BlackJackId::SetBetFront
        c.call(0x1D6D68u, 0x1D42A8u, {I(self), I8(0u)}); // BlackJackId::SetGoldFront
        c.put32((self + 0x1814u), 0);
        c.call(0x1D5760u, 0x1D42B8u, {I(self), I(0)}); // BlackJackId::SetBet
        c.put32((self + 0x180Cu), 20);
        c.call(0x2CBA48u, 0x1D42ECu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x17D4u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        case 1u:;
        rate = (fdiv((fsub(2e+01f, toFloat(c.s32((self + 0x180Cu))))), 2e+01f));
        dist = (-1.0f);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < static_cast<int32_t>(c.u16((self + 0x17FCu))))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.putF(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u))) + 0xF0u)), (fadd((fmul(rate, dist)), c.f32((0x5680F0u + static_cast<uint32_t>(i) * 16u)))));
            }
            i = add(i, 1);
        }
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.putF(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17E8u))) + 0xF0u)), (fadd((fmul(rate, dist)), c.f32((0x568080u + static_cast<uint32_t>(i_2) * 16u)))));
            }
            i_2 = add(i_2, 1);
        }
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D6030u, 0x1D43D0u, {I(self), I16(3u)}); // BlackJackId::SetHitMove
            c.call(0x1D60F8u, 0x1D43DCu, {I(self), I16(3u)}); // BlackJackId::SetStandMove
            c.call(0x1D61C0u, 0x1D43E8u, {I(self), I16(3u)}); // BlackJackId::SetDoubleMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 2u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.call(0x1D5C38u, 0x1D4410u, {I(self), I16(2u)}); // BlackJackId::SetBetMove
            c.call(0x1D5D20u, 0x1D441Cu, {I(self), I16(2u)}); // BlackJackId::SetMaxBetMove
            c.call(0x1D5E08u, 0x1D4428u, {I(self), I16(2u)}); // BlackJackId::SetDealMove
            c.call(0x1D5F50u, 0x1D4434u, {I(self), I16(2u)}); // BlackJackId::SetExitMove
            c.put32((self + 0x180Cu), 30);
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 3u:;
        if (c.s32((self + 0x180Cu)) == 0)
        {
            c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
        }
        else
        {
            c.put32((self + 0x180Cu), sub(c.s32((self + 0x180Cu)), 1));
        }
        break;
        case 4u:;
        c.put32((self + 0x1804u), 0);
        c.put32((self + 0x1808u), 0u);
        break;
    }
done:
    return c.leave();
}

// BlackJack::StepEnd (BlackJack_StartSetup)
template <class Env>
bool f1D4480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1808u)) == 0u)
    {
        c.call(0x143A90u, 0x1D44ACu, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // cCockPrintData::resetGold
        flag = (self + 0x1800u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.put32((self + 0x1808u), c.u32((self + 0x1808u)) + 1u);
    }
done:
    return c.leave();
}

// BlackJack::SetBlackJackCamera (BlackJack_SetBlackJackCamera)
template <class Env>
bool f1D44D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t at{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    at = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1D4510u, {I(0x463050u), I8(0u)}); // cCamManager::setSubScrCamera
    c.put32((self + 0x181Cu), 0x463CE0u);
    self_2 = (c.u32((self + 0x181Cu)) + 0x210u);
    o = pos;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (c.u32((self + 0x181Cu)) + 0x200u);
    o_2 = at;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
done:
    return c.leave();
}

// BlackJack::ClearBlackJackCamera (BlackJack_ClearBlackJackCamera)
template <class Env>
bool f1D4578(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138D40u, 0x1D4590u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
done:
    return c.leave();
}

// BlackJack::DrawCard (func_001D45A0)
template <class Env>
bool f1D45A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x100u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pCard
    uint32_t self{};
    uint32_t ppCard{};
    uint16_t no{};
    uint32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t t2{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    ppCard = static_cast<uint32_t>(c.arg(1));
    no = static_cast<uint16_t>(c.arg(2));
    c.unset(o0, 0xD0u);
    num = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            flag = ((self + static_cast<uint32_t>(i) * 8u) + 0x1638u);
            {
                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
            }
            if (t1 != 0)
            {
                c.put32((o0 + num * 4u), ((self + static_cast<uint32_t>(i) * 8u) + 0x1634u));
                num = num + 1u;
            }
        }
        i = add(i, 1);
    }
    if (num != 0u)
    {
        if (static_cast<int32_t>(no) == 0xFFFF)
        {
            c.call(0x31CFE0u, 0x1D4614u, {}); // irand
            t2 = static_cast<uint32_t>(c.v0());
            c.put32(ppCard, c.u32((o0 + (remainder(t2, num)) * 4u)));
        }
        else
        {
            c.put32(ppCard, ((self + no * 8u) + 0x1634u));
        }
        flag_2 = (c.u32(ppCard) + 0x4u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
done:
    return c.leave();
}

// BlackJack::ResetCard (func_001D4670)
template <class Env>
bool f1D4670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t t1{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 8u) + 0x1638u), 0u);
            flag = ((self + static_cast<uint32_t>(i) * 8u) + 0x1638u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
            }
            flag_2 = ((self + static_cast<uint32_t>(i) * 8u) + 0x1638u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 1))));
            }
            c.putF(c.u32((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x1634u)) + 0xF0u)), 0.0f);
            c.putF((c.u32((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x1634u)) + 0xF0u)) + 0x4u), 0.0f);
            c.putF((c.u32((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x1634u)) + 0xF0u)) + 0x8u), 0.0f);
            c.putF((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x1634u)) + 0x104u), 0.0f);
            t1 = c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x1634u));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17D4u), 0x0u);
        }
        i_2 = add(i_2, 1);
    }
    i_3 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_3 < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x17E8u), 0x0u);
        }
        i_3 = add(i_3, 1);
    }
done:
    return c.leave();
}

// BlackJack::GetPlayerPoint (func_001D4720)
template <class Env>
bool f1D4720(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint16_t aceNum{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    point = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((self + 0x17FCu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17D4u))) + 0x604u));
            if (static_cast<int32_t>(no) != 0)
            {
                if (((static_cast<int32_t>(no) >= 1) && (static_cast<int32_t>(no) <= 9)))
                {
                    point = add(point, (add(static_cast<int32_t>(no), 1)));
                }
                else
                {
                    point = add(point, 10);
                }
            }
        }
        i = add(i, 1);
    }
    aceNum = 0u;
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < static_cast<int32_t>(c.u16((self + 0x17FCu))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17D4u))) + 0x604u))) == 0)
            {
                aceNum = static_cast<uint16_t>(aceNum + 1);
            }
        }
        i_2 = add(i_2, 1);
    }
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(aceNum) != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            aceNum = static_cast<uint16_t>(aceNum - 1);
            if (static_cast<int32_t>(aceNum) != 0)
            {
                point = add(point, 1);
            }
            else
            {
                if ((add(point, 11)) < 22)
                {
                    point = add(point, 11);
                }
                else
                {
                    point = add(point, 1);
                }
            }
        }
    }
    result = point;
done:
    c.returnI(result);
    return c.leave();
}

// BlackJack::GetDealerPoint (func_001D47E8)
template <class Env>
bool f1D47E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t no{};
    uint16_t aceNum{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    [[maybe_unused]] uint32_t once2{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    point = 0;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            no = c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x17E8u))) + 0x604u));
            if (static_cast<int32_t>(no) != 0)
            {
                if (((static_cast<int32_t>(no) >= 1) && (static_cast<int32_t>(no) <= 9)))
                {
                    point = add(point, (add(static_cast<int32_t>(no), 1)));
                }
                else
                {
                    point = add(point, 10);
                }
            }
        }
        i = add(i, 1);
    }
    aceNum = 0u;
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < static_cast<int32_t>(c.u16((self + 0x17FEu))))) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x17E8u))) + 0x604u))) == 0)
            {
                aceNum = static_cast<uint16_t>(aceNum + 1);
            }
        }
        i_2 = add(i_2, 1);
    }
    once2 = 0u;
    for (;;)
    {
        if (!(static_cast<int32_t>(aceNum) != 0)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            aceNum = static_cast<uint16_t>(aceNum - 1);
            if (static_cast<int32_t>(aceNum) != 0)
            {
                point = add(point, 1);
            }
            else
            {
                if ((add(point, 11)) < 22)
                {
                    point = add(point, 11);
                }
                else
                {
                    point = add(point, 1);
                }
            }
        }
    }
    result = point;
done:
    c.returnI(result);
    return c.leave();
}

// BlackJack::IsPlayerBlackJack (func_001D48B0)
template <class Env>
bool f1D48B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint32_t no0{};
    uint32_t no1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x17FCu))) != 2)
    {
        result = 0u;
        goto done;
    }
    no0 = c.u32((c.u32(c.u32((self + 0x17D4u))) + 0x604u));
    no1 = c.u32((c.u32(c.u32((self + 0x17D8u))) + 0x604u));
    if ((((static_cast<int32_t>(no0) == 0) && ((static_cast<int32_t>(no1) >= 9) && (static_cast<int32_t>(no1) <= 12))) || ((static_cast<int32_t>(no1) == 0) && ((static_cast<int32_t>(no0) >= 9) && (static_cast<int32_t>(no0) <= 12)))))
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// BlackJack::IsDealerBlackJack (func_001D4918)
template <class Env>
bool f1D4918(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint32_t no0{};
    uint32_t no1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x17FEu))) != 2)
    {
        result = 0u;
        goto done;
    }
    no0 = c.u32((c.u32(c.u32((self + 0x17E8u))) + 0x604u));
    no1 = c.u32((c.u32(c.u32((self + 0x17ECu))) + 0x604u));
    if ((((static_cast<int32_t>(no0) == 0) && ((static_cast<int32_t>(no1) >= 9) && (static_cast<int32_t>(no1) <= 12))) || ((static_cast<int32_t>(no1) == 0) && ((static_cast<int32_t>(no0) >= 9) && (static_cast<int32_t>(no0) <= 12)))))
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// BlackJack::IsPlayerFiveCard (func_001D4980)
template <class Env>
bool f1D4980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x17FCu))) != 5)
    {
        result = 0u;
        goto done;
    }
    c.call(0x1D4720u, 0x1D49A0u, {I(self)}); // BlackJack::GetPlayerPoint
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint8_t>(t1 < 22);
done:
    c.returnI(result);
    return c.leave();
}

// BlackJack::IsDealerFiveCard (func_001D49B0)
template <class Env>
bool f1D49B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16((self + 0x17FEu))) != 5)
    {
        result = 0u;
        goto done;
    }
    c.call(0x1D47E8u, 0x1D49D0u, {I(self)}); // BlackJack::GetDealerPoint
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<uint8_t>(t1 < 22);
done:
    c.returnI(result);
    return c.leave();
}

// BlackJack::SetPlayerHandDisp (func_001D49E0)
template <class Env>
bool f1D49E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t hand{};
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D69A0u, 0x1D4A00u, {I(self), I8(0u)}); // BlackJackId::SetPlayerPointDisp
    c.call(0x1D6BC0u, 0x1D4A0Cu, {I(self), I8(0u)}); // BlackJackId::SetPlayerBustDisp
    c.call(0x1D6BE0u, 0x1D4A18u, {I(self), I8(0u)}); // BlackJackId::SetPlayerBlackJackDisp
    c.call(0x1D6C28u, 0x1D4A24u, {I(self), I8(0u)}); // BlackJackId::SetPlayerFiveCardDisp
    switch (static_cast<int32_t>(hand))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x1D69A0u, 0x1D4A54u, {I(self), I8(1u)}); // BlackJackId::SetPlayerPointDisp
        break;
        case 2:;
        c.call(0x1D6BC0u, 0x1D4A68u, {I(self), I8(1u)}); // BlackJackId::SetPlayerBustDisp
        break;
        case 3:;
        c.call(0x1D6BE0u, 0x1D4A7Cu, {I(self), I8(1u)}); // BlackJackId::SetPlayerBlackJackDisp
        break;
        case 4:;
        c.call(0x1D6C28u, 0x1D4A90u, {I(self), I8(1u)}); // BlackJackId::SetPlayerFiveCardDisp
        break;
    }
done:
    return c.leave();
}

// BlackJack::SetDealerHandDisp (func_001D4AA8)
template <class Env>
bool f1D4AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t hand{};
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D69E8u, 0x1D4AC8u, {I(self), I8(0u)}); // BlackJackId::SetDealerPointDisp
    c.call(0x1D6C70u, 0x1D4AD4u, {I(self), I8(0u)}); // BlackJackId::SetDealerBustDisp
    c.call(0x1D6C90u, 0x1D4AE0u, {I(self), I8(0u)}); // BlackJackId::SetDealerBlackJackDisp
    c.call(0x1D6CD8u, 0x1D4AECu, {I(self), I8(0u)}); // BlackJackId::SetDealerFiveCardDisp
    switch (static_cast<int32_t>(hand))
    {
        case 0:;
        break;
        case 1:;
        c.call(0x1D69E8u, 0x1D4B1Cu, {I(self), I8(1u)}); // BlackJackId::SetDealerPointDisp
        break;
        case 2:;
        c.call(0x1D6C70u, 0x1D4B30u, {I(self), I8(1u)}); // BlackJackId::SetDealerBustDisp
        break;
        case 3:;
        c.call(0x1D6C90u, 0x1D4B44u, {I(self), I8(1u)}); // BlackJackId::SetDealerBlackJackDisp
        break;
        case 4:;
        c.call(0x1D6CD8u, 0x1D4B58u, {I(self), I8(1u)}); // BlackJackId::SetDealerFiveCardDisp
        break;
    }
done:
    return c.leave();
}

// BlackJack::TestMain (NoOp_1D4B70)
template <class Env>
bool f1D4B70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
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

// ---- ntb/src/BlackJackId.cpp

// BlackJackId::BlackJackId (func_001D4D80)
template <class Env>
bool f1D4D80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1D4DB4u, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 44;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1D4DC4u, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// BlackJackId::Initialize (func_001D4DF0)
template <class Env>
bool f1D4DF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pData
    uint32_t self{};
    uint32_t id{};
    uint32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    c.call(0x2ACFA8u, 0x1D4E30u, {I(c.u32(0x3C2388u)), I(o0), I(0x42B190u), I8((-1))}); // cIDManager::getLocalFileName
    c.unset(o1, 0x4u);
    c.call(0x200CB0u, 0x1D4E60u, {I(0x583F20u), I(o0), I(o1), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t1 = static_cast<uint32_t>(c.v0());
    id = t1;
    if (static_cast<int32_t>(id) == 0)
    {
        goto done;
    }
    c.call(0x201160u, 0x1D4E74u, {I(0x583F20u), I(id)}); // cDvd::CheckWait
    c.call(0x2ACCF8u, 0x1D4EA0u, {I(c.u32(c.u32(0x3C2384u))), I(0x13u), I(c.u32(o1))}); // cIDManager::setIDData
    c.call(0x2A9EA0u, 0x1D4EB0u, {I((self + 0x10u)), I(0x13u), I(0u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1D4EB8u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 45)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t3 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1D4EC4u, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t2 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1D4ED4u, {I(t3), I(t2)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6490u, 0x1D4EECu, {I((self + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x1D5760u, 0x1D4EF8u, {I(self), I(0)}); // BlackJackId::SetBet
    c.call(0x1D5780u, 0x1D4F04u, {I(self), I(0)}); // BlackJackId::SetGold
    c.call(0x1D6A30u, 0x1D4F10u, {I(self), I(0)}); // BlackJackId::SetDealerPoint
    c.call(0x1D6A50u, 0x1D4F1Cu, {I(self), I(0)}); // BlackJackId::SetPlayerPoint
    c.call(0x1D52A0u, 0x1D4F24u, {I(self)}); // BlackJackId::SetDefaultDisp
done:
    return c.leave();
}

// BlackJackId::Release (func_001D4F48)
template <class Env>
bool f1D4F48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1D4F58u, {I((self + 0x10u))}); // cIDBase::release
    self_2 = c.u32(c.u32(0x3C2384u));
    {
        c.put32(((self_2 + 0x13u * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x13u * 8u), 0x0u);
    }
done:
    return c.leave();
}

// BlackJackId::Move (BlackJackId_Move)
template <class Env>
bool f1D4F78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 45)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1D4FA4u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1D4FB8u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// BlackJackId::Trans (BlackJackId__Trans)
template <class Env>
bool f1D4FD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // to
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    float vx{};
    float vy{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t pTex{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_2{};
    float vy_2{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy_5{};
    uint32_t p{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.put32(o0, 1u);
    c.unset(o1, 0x40u);
    t1 = o1;
    t2 = 3;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    vx = (-1.0f);
    vy = (-1.0f);
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), vy);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        if (o2 != o4)
        {
            c.putF(o2, c.f32(o4));
            c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t3 = o2;
    }
    {
        c.putF(o5, 513.0f);
        c.putF((o5 + 0x4u), 448.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        if (o3 != o5)
        {
            c.putF(o3, c.f32(o5));
            c.putF((o3 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t4 = o3;
    }
    c.call(0x2ACDC8u, 0x1D50C8u, {I(c.u32(0x3C2388u)), I(0x13u), I(1u)}); // cIDManager::getTexAddr
    t6 = static_cast<uint32_t>(c.v0());
    pTex = t6;
    vx_2 = c.f32(o2);
    vy_2 = c.f32((o2 + 0x4u));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    self_2 = (o1 + 0x10u);
    vx_3 = c.f32(o3);
    vy_3 = c.f32((o2 + 0x4u));
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o1 + 0x20u);
    vx_4 = c.f32(o2);
    vy_4 = c.f32((o3 + 0x4u));
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), 0.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o1 + 0x30u);
    vx_5 = c.f32(o3);
    vy_5 = c.f32((o3 + 0x4u));
    {
        c.putF(self_4, vx_5);
        c.putF((self_4 + 0x4u), vy_5);
        c.putF((self_4 + 0x8u), 0.0f);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 0.0f);
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), 0.875f);
    c.put32(sp, 5u);
    c.call(0x15BCF0u, 0x1D5174u, {I(o1), I(0x80808080u), I(1u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o0), I(0u)}, {}, 1); // Gp_draw_polyFT4
    t8 = static_cast<uint32_t>(c.v0());
    p = t8;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
    c.call(0x2AAC28u, 0x1D5194u, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// BlackJackId::SetDisp (SetFlagOnEntries7C_1D51B8)
template <class Env>
bool f1D51B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 45)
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
                        c.call(0x2D6490u, 0x1D51F8u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1D522Cu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
            }
        }
    }
    else
    {
        if (no == 45)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 45)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i_2 != 0)
                    {
                        c.call(0x2D6490u, 0x1D5258u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                    }
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1D528Cu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
            }
        }
    }
done:
    return c.leave();
}

// BlackJackId::SetDefaultDisp (BlackJackId_SetDefaultDisp)
template <class Env>
bool f1D52A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1D51B8u, 0x1D52BCu, {I(self), I(45), I8(0u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D52CCu, {I(self), I(1), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D52DCu, {I(self), I(2), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D52ECu, {I(self), I(3), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D52FCu, {I(self), I(4), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D530Cu, {I(self), I(10), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D531Cu, {I(self), I(12), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D532Cu, {I(self), I(15), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D533Cu, {I(self), I(34), I8(1u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D534Cu, {I(self), I(25), I8(1u)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetBetState (func_001D5360)
template <class Env>
bool f1D5360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D53C8u, {I(self), I(11), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D53D8u, {I(self), I(12), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D53E8u, {I(self), I(35), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D53C8u, {I(self), I(11), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D53D8u, {I(self), I(12), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D53E8u, {I(self), I(35), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D53FCu, {I(self), I(11), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D540Cu, {I(self), I(12), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D541Cu, {I(self), I(35), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetMaxBetState (func_001D5430)
template <class Env>
bool f1D5430(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D5498u, {I(self), I(9), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D54A8u, {I(self), I(10), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D54B8u, {I(self), I(36), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D5498u, {I(self), I(9), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D54A8u, {I(self), I(10), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D54B8u, {I(self), I(36), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D54CCu, {I(self), I(9), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D54DCu, {I(self), I(10), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D54ECu, {I(self), I(36), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetDealState (func_001D5500)
template <class Env>
bool f1D5500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D5568u, {I(self), I(13), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5578u, {I(self), I(14), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5588u, {I(self), I(15), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D5568u, {I(self), I(13), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5578u, {I(self), I(14), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5588u, {I(self), I(15), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D559Cu, {I(self), I(13), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D55ACu, {I(self), I(14), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D55BCu, {I(self), I(15), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetExitDisp (SetFlagEntries21And22_1D55D0)
template <class Env>
bool f1D55D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isLight{};
    self = static_cast<uint32_t>(c.arg(0));
    isLight = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D55ECu, {I(self), I(33), I8(isLight)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D55FCu, {I(self), I(34), I8(1u)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetHitDisp (SetFlagEntries7And8_1D5610)
template <class Env>
bool f1D5610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isLight{};
    self = static_cast<uint32_t>(c.arg(0));
    isLight = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D562Cu, {I(self), I(7), I8(isLight)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D563Cu, {I(self), I(8), I8(1u)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetStandDisp (SetFlagEntries5And6_1D5650)
template <class Env>
bool f1D5650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isLight{};
    self = static_cast<uint32_t>(c.arg(0));
    isLight = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D566Cu, {I(self), I(5), I8(isLight)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D567Cu, {I(self), I(6), I8(1u)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDoubleState (func_001D5690)
template <class Env>
bool f1D5690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1D51B8u, 0x1D56F8u, {I(self), I(16), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5708u, {I(self), I(17), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5718u, {I(self), I(18), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x1D51B8u, 0x1D56F8u, {I(self), I(16), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5708u, {I(self), I(17), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5718u, {I(self), I(18), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x1D51B8u, 0x1D572Cu, {I(self), I(16), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D573Cu, {I(self), I(17), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D574Cu, {I(self), I(18), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetBet (CustomIDWork_SetNumber_1D5760)
template <class Env>
bool f1D5760(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t bet{};
    self = static_cast<uint32_t>(c.arg(0));
    bet = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1D5770u, {I((self + 0x158u)), I(bet)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// BlackJackId::SetGold (func_001D5780)
template <class Env>
bool f1D5780(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1D5790u, {I((self + 0x250u)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// BlackJackId::SetBetBlink (SetBlendField5B4_1D57A0)
template <class Env>
bool f1D57A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D5828u, {I((self + 0x5B4u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5838u, {I((self + 0x5B4u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetMaxBetBlink (SetBlendField4BC_1D5848)
template <class Env>
bool f1D5848(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D58D0u, {I((self + 0x4BCu)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D58E0u, {I((self + 0x4BCu))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetDealBlink (SetBlendField6AC_1D58F0)
template <class Env>
bool f1D58F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D5978u, {I((self + 0x6ACu)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5988u, {I((self + 0x6ACu))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetExitBlink (SetBlendField105C_1D5998)
template <class Env>
bool f1D5998(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D5A20u, {I((self + 0x105Cu)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5A30u, {I((self + 0x105Cu))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetHitBlink (SetBlendField3C4_1D5A40)
template <class Env>
bool f1D5A40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D5AC8u, {I((self + 0x3C4u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5AD8u, {I((self + 0x3C4u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetStandBlink (SetBlendField2CC_1D5AE8)
template <class Env>
bool f1D5AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D5B70u, {I((self + 0x2CCu)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5B80u, {I((self + 0x2CCu))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetDoubleBlink (SetBlendField820_1D5B90)
template <class Env>
bool f1D5B90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1D5C18u, {I((self + 0x820u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1D5C28u, {I((self + 0x820u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// BlackJackId::SetBetMove (func_001D5C38)
template <class Env>
bool f1D5C38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D5C7Cu, {I((self + 0x5B4u)), I((-320))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D5C8Cu, {I(self), I(11), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5CE8u, {I(self), I(12), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5CF8u, {I(self), I(35), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D5CA8u, {I((self + 0x5B4u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D5CD4u, {I(self), I(11), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5CE8u, {I(self), I(12), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5CF8u, {I(self), I(35), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D5CC4u, {I((self + 0x5B4u)), I((-320)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D5CD4u, {I(self), I(11), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5CE8u, {I(self), I(12), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5CF8u, {I(self), I(35), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D5D10u, {I((self + 0x5B4u)), I(0), I((-320)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetMaxBetMove (func_001D5D20)
template <class Env>
bool f1D5D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D5D64u, {I((self + 0x4BCu)), I((-320))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D5D74u, {I(self), I(9), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5DD0u, {I(self), I(10), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5DE0u, {I(self), I(36), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D5D90u, {I((self + 0x4BCu)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D5DBCu, {I(self), I(9), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5DD0u, {I(self), I(10), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5DE0u, {I(self), I(36), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D5DACu, {I((self + 0x4BCu)), I((-320)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D5DBCu, {I(self), I(9), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5DD0u, {I(self), I(10), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5DE0u, {I(self), I(36), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D5DF8u, {I((self + 0x4BCu)), I(0), I((-320)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetDealMove (IdPanel_setSlideState)
template <class Env>
bool f1D5E08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D5E4Cu, {I((self + 0x6ACu)), I((-320))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D5E5Cu, {I(self), I(13), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5E9Cu, {I(self), I(14), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5EACu, {I(self), I(15), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D5E78u, {I((self + 0x6ACu)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D5E88u, {I(self), I(13), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5E9Cu, {I(self), I(14), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5EACu, {I(self), I(15), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D5EC8u, {I((self + 0x6ACu)), I((-320)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D5ED8u, {I(self), I(13), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5EE8u, {I(self), I(14), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5EF8u, {I(self), I(15), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D5F10u, {I((self + 0x6ACu)), I(0), I((-320)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D5F20u, {I(self), I(13), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5F30u, {I(self), I(14), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5F40u, {I(self), I(15), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetExitMove (PanelWork_setMode)
template <class Env>
bool f1D5F50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1D5F94u, {I((self + 0x105Cu)), I(70)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1D51B8u, 0x1D5FA4u, {I(self), I(33), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D5FB4u, {I(self), I(34), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1D5FC8u, {I((self + 0x105Cu)), I(0)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1D51B8u, 0x1D5FF4u, {I(self), I(33), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D6004u, {I(self), I(34), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1D5FE4u, {I((self + 0x105Cu)), I(70), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1D51B8u, 0x1D5FF4u, {I(self), I(33), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D6004u, {I(self), I(34), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1D601Cu, {I((self + 0x105Cu)), I(0), I(70), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetHitMove (PanelHost_slideSidePanel)
template <class Env>
bool f1D6030(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D6078u, {I((self + 0x3C4u)), I((-320))}); // CustomIDWork::SetOffsetPosX
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D608Cu, {I((self + 0x3C4u)), I(0)}); // CustomIDWork::SetOffsetPosX
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D60A8u, {I((self + 0x3C4u)), I((-320)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D60C0u, {I((self + 0x3C4u)), I(0), I((-320)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
    c.call(0x1D51B8u, 0x1D60D0u, {I(self), I(7), I8(0u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D60E0u, {I(self), I(8), I8(static_cast<uint8_t>(static_cast<int32_t>(move) != 0))}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetStandMove (BlackJack_slidePanel)
template <class Env>
bool f1D60F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D6140u, {I((self + 0x2CCu)), I((-320))}); // CustomIDWork::SetOffsetPosX
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D6154u, {I((self + 0x2CCu)), I(0)}); // CustomIDWork::SetOffsetPosX
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D6170u, {I((self + 0x2CCu)), I((-320)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D6188u, {I((self + 0x2CCu)), I(0), I((-320)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
    c.call(0x1D51B8u, 0x1D6198u, {I(self), I(5), I8(0u)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D61A8u, {I(self), I(6), I8(static_cast<uint8_t>(static_cast<int32_t>(move) != 0))}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDoubleMove (func_001D61C0)
template <class Env>
bool f1D61C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1D6204u, {I((self + 0x820u)), I(70)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1D51B8u, 0x1D6214u, {I(self), I(16), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D6224u, {I(self), I(17), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D6234u, {I(self), I(18), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1D6248u, {I((self + 0x820u)), I(0)}); // CustomIDWork::SetOffsetPosY
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1D6264u, {I((self + 0x820u)), I(70), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1D51B8u, 0x1D6274u, {I(self), I(16), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D6284u, {I(self), I(17), I8(1u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D6294u, {I(self), I(18), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1D62B0u, {I((self + 0x820u)), I(0), I(70), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        break;
        case 4:;
        c.call(0x2D67F0u, 0x1D62CCu, {I((self + 0x820u)), I(70), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1D51B8u, 0x1D62DCu, {I(self), I(16), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D62ECu, {I(self), I(17), I8(0u)}); // BlackJackId::SetDisp
        c.call(0x1D51B8u, 0x1D62FCu, {I(self), I(18), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetWinMove (func_001D6310)
template <class Env>
bool f1D6310(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D6358u, {I((self + 0xA10u)), I((-450))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6368u, {I(self), I(20), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D637Cu, {I((self + 0xA10u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D63B8u, {I(self), I(20), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D63A8u, {I((self + 0xA10u)), I((-450)), I(0), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D63B8u, {I(self), I(20), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D63A8u, {I((self + 0xA10u)), I(0), I(450), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D63B8u, {I(self), I(20), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 4:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D68D8u, 0x1D6430u, {I((self + 0xA10u)), I(c.u32(o0)), I(c.u32(o1)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D66D0u, 0x1D643Cu, {I((self + 0xA10u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D644Cu, {I(self), I(20), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetLoseMove (func_001D6460)
template <class Env>
bool f1D6460(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D64A8u, {I((self + 0xA8Cu)), I((-450))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D64B8u, {I(self), I(21), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D64CCu, {I((self + 0xA8Cu)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6508u, {I(self), I(21), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D64F8u, {I((self + 0xA8Cu)), I((-450)), I(0), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6508u, {I(self), I(21), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D64F8u, {I((self + 0xA8Cu)), I(0), I(450), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6508u, {I(self), I(21), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 4:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D68D8u, 0x1D6580u, {I((self + 0xA8Cu)), I(c.u32(o0)), I(c.u32(o1)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D66D0u, 0x1D658Cu, {I((self + 0xA8Cu)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D659Cu, {I(self), I(21), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetDrawMove (func_001D65B0)
template <class Env>
bool f1D65B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D65F8u, {I((self + 0xB08u)), I((-450))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6608u, {I(self), I(22), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D661Cu, {I((self + 0xB08u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6658u, {I(self), I(22), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D6648u, {I((self + 0xB08u)), I((-450)), I(0), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6658u, {I(self), I(22), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D6648u, {I((self + 0xB08u)), I(0), I(450), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D6658u, {I(self), I(22), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 4:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D68D8u, 0x1D66D0u, {I((self + 0xB08u)), I(c.u32(o0)), I(c.u32(o1)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D66D0u, 0x1D66DCu, {I((self + 0xB08u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D66ECu, {I(self), I(22), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetBlackJackMove (func_001D6700)
template <class Env>
bool f1D6700(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D6748u, {I((self + 0xB84u)), I((-450))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D6758u, {I(self), I(23), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D676Cu, {I((self + 0xB84u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D67A8u, {I(self), I(23), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D6798u, {I((self + 0xB84u)), I((-450)), I(0), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D67A8u, {I(self), I(23), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D6798u, {I((self + 0xB84u)), I(0), I(450), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D67A8u, {I(self), I(23), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 4:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D68D8u, 0x1D6820u, {I((self + 0xB84u)), I(c.u32(o0)), I(c.u32(o1)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D66D0u, 0x1D682Cu, {I((self + 0xB84u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D683Cu, {I(self), I(23), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetFiveCardMove (func_001D6850)
template <class Env>
bool f1D6850(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint16_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint16_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1D6898u, {I((self + 0xC00u)), I((-450))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D68A8u, {I(self), I(24), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1D68BCu, {I((self + 0xC00u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D68F8u, {I(self), I(24), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1D68E8u, {I((self + 0xC00u)), I((-450)), I(0), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D68F8u, {I(self), I(24), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1D68E8u, {I((self + 0xC00u)), I(0), I(450), I16(0x14u)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1D51B8u, 0x1D68F8u, {I(self), I(24), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 4:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D68D8u, 0x1D6970u, {I((self + 0xC00u)), I(c.u32(o0)), I(c.u32(o1)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x2D66D0u, 0x1D697Cu, {I((self + 0xC00u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1D51B8u, 0x1D698Cu, {I(self), I(24), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetPlayerPointDisp (func_001D69A0)
template <class Env>
bool f1D69A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D69C4u, {I(self), I(28), I8(isDisp)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D69D4u, {I(self), I(29), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDealerPointDisp (func_001D69E8)
template <class Env>
bool f1D69E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6A0Cu, {I(self), I(26), I8(isDisp)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D6A1Cu, {I(self), I(27), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDealerPoint (func_001D6A30)
template <class Env>
bool f1D6A30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    self = static_cast<uint32_t>(c.arg(0));
    point = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1D6A40u, {I((self + 0xD74u)), I(point)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// BlackJackId::SetPlayerPoint (func_001D6A50)
template <class Env>
bool f1D6A50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t point{};
    self = static_cast<uint32_t>(c.arg(0));
    point = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1D6A60u, {I((self + 0xE6Cu)), I(point)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// BlackJackId::SetFilter (IdGlow_setState)
template <class Env>
bool f1D6A70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // to
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x2D6948u, 0x1D6AC0u, {I((self + 0xEE8u))}); // CustomIDWork::ResetColorAnim
        c.call(0x1D51B8u, 0x1D6AD0u, {I(self), I(30), I8(0u)}); // BlackJackId::SetDisp
        break;
        case 1:;
        c.unset(o0, 0x4u);
        c.unset(o1, 0x4u);
        c.put8((o0 + 0x2u), 0x80u);
        c.put8((o0 + 0x1u), c.u8((o0 + 0x2u)));
        c.put8(o0, c.u8((o0 + 0x1u)));
        c.put8((o0 + 0x3u), 0u);
        c.put8((o1 + 0x2u), 0x80u);
        c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
        c.put8(o1, c.u8((o1 + 0x1u)));
        c.put8((o1 + 0x3u), 0x40u);
        c.call(0x2D68D8u, 0x1D6B44u, {I((self + 0xEE8u)), I(c.u32(o0)), I(c.u32(o1)), I16(2u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x1D51B8u, 0x1D6B54u, {I(self), I(30), I8(1u)}); // BlackJackId::SetDisp
        break;
        case 2:;
        c.unset(o2, 0x4u);
        c.put8((o2 + 0x2u), 0x80u);
        c.put8((o2 + 0x1u), c.u8((o2 + 0x2u)));
        c.put8(o2, c.u8((o2 + 0x1u)));
        c.put8((o2 + 0x3u), 0u);
        c.call(0x2D6898u, 0x1D6BA0u, {I((self + 0xEE8u)), I(c.u32(o2)), I16(2u)}); // CustomIDWork::SetColorAnimNormal
        c.call(0x1D51B8u, 0x1D6BB0u, {I(self), I(30), I8(1u)}); // BlackJackId::SetDisp
        break;
    }
done:
    return c.leave();
}

// BlackJackId::SetPlayerBustDisp (func_001D6BC0)
template <class Env>
bool f1D6BC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6BD4u, {I(self), I(32), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetPlayerBlackJackDisp (func_001D6BE0)
template <class Env>
bool f1D6BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6C04u, {I(self), I(41), I8(isDisp)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D6C14u, {I(self), I(42), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetPlayerFiveCardDisp (func_001D6C28)
template <class Env>
bool f1D6C28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6C4Cu, {I(self), I(43), I8(isDisp)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D6C5Cu, {I(self), I(44), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDealerBustDisp (func_001D6C70)
template <class Env>
bool f1D6C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6C84u, {I(self), I(31), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDealerBlackJackDisp (func_001D6C90)
template <class Env>
bool f1D6C90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6CB4u, {I(self), I(37), I8(isDisp)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D6CC4u, {I(self), I(38), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetDealerFiveCardDisp (func_001D6CD8)
template <class Env>
bool f1D6CD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1D51B8u, 0x1D6CFCu, {I(self), I(39), I8(isDisp)}); // BlackJackId::SetDisp
    c.call(0x1D51B8u, 0x1D6D0Cu, {I(self), I(40), I8(isDisp)}); // BlackJackId::SetDisp
done:
    return c.leave();
}

// BlackJackId::SetBetFront (func_001D6D20)
template <class Env>
bool f1D6D20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isFront{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    self = static_cast<uint32_t>(c.arg(0));
    isFront = static_cast<uint8_t>(c.arg(1));
    if (isFront != 0)
    {
        self_2 = (self + 0xDCu);
        {
            c.put8((c.u32((self_2 + 0x4u)) + 0x2Bu), static_cast<int8_t>(3u));
        }
        self_3 = (self + 0x158u);
        {
            c.put8((c.u32((self_3 + 0x4u)) + 0x2Bu), static_cast<int8_t>(4u));
        }
    }
    else
    {
        self_4 = (self + 0xDCu);
        {
            c.put8((c.u32((self_4 + 0x4u)) + 0x2Bu), static_cast<int8_t>(c.u8((self_4 + 0x78u))));
        }
        self_5 = (self + 0x158u);
        {
            c.put8((c.u32((self_5 + 0x4u)) + 0x2Bu), static_cast<int8_t>(c.u8((self_5 + 0x78u))));
        }
    }
done:
    return c.leave();
}

// BlackJackId::SetGoldFront (SetLinkedObjField2B_1D6D68)
template <class Env>
bool f1D6D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isFront{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    self = static_cast<uint32_t>(c.arg(0));
    isFront = static_cast<uint8_t>(c.arg(1));
    if (isFront != 0)
    {
        self_2 = (self + 0x1D4u);
        {
            c.put8((c.u32((self_2 + 0x4u)) + 0x2Bu), static_cast<int8_t>(3u));
        }
        self_3 = (self + 0x250u);
        {
            c.put8((c.u32((self_3 + 0x4u)) + 0x2Bu), static_cast<int8_t>(4u));
        }
    }
    else
    {
        self_4 = (self + 0x1D4u);
        {
            c.put8((c.u32((self_4 + 0x4u)) + 0x2Bu), static_cast<int8_t>(c.u8((self_4 + 0x78u))));
        }
        self_5 = (self + 0x250u);
        {
            c.put8((c.u32((self_5 + 0x4u)) + 0x2Bu), static_cast<int8_t>(c.u8((self_5 + 0x78u))));
        }
    }
done:
    return c.leave();
}

// ---- ntb/src/Poker.cpp

// PokerCard::PokerCard (Obj0000_Init_Fields_00_04_1D6DB0)
template <class Env>
bool f1D6DB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0x0u);
    c.put32((self + 0x4u), 8u);
done:
    c.returnI(self);
    return c.leave();
}

// PokerCard::Open (func_001D6DD0)
template <class Env>
bool f1D6DD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    t3 = !(t1 != 0);
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 4) & INT64_C(1)) != 0);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        if (isMove != 0)
        {
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        else
        {
            c.putF((c.u32(self) + 0x104u), 0.0f);
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 3))));
            }
        }
    }
done:
    return c.leave();
}

// PokerCard::OpenMove (func_001D6E20)
template <class Env>
bool f1D6E20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    float t5{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    t3 = !(t1 != 0);
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 4) & INT64_C(1)) != 0);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        t4 = c.u32(self);
        c.putF((t4 + 0x104u), fadd(c.f32((t4 + 0x104u)), 0.20943952f));
        c.call(0x1F7D48u, 0x1D6E7Cu, {}, {c.f32((c.u32(self) + 0x104u))}); // Adjust_theta
        t5 = c.f0();
        c.putF((c.u32(self) + 0x104u), t5);
        if (fle(0.0f, c.f32((c.u32(self) + 0x104u))))
        {
            c.putF((c.u32(self) + 0x104u), 0.0f);
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 3))));
            }
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
    }
done:
    return c.leave();
}

// PokerCard::Close (func_001D6EC8)
template <class Env>
bool f1D6EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 4) & INT64_C(1)) != 0);
        }
        t3 = !(t2 != 0);
    }
    if ((t3 != 0))
    {
        if (isMove != 0)
        {
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 4))));
            }
        }
        else
        {
            c.putF((c.u32(self) + 0x104u), 3.1415927f);
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
        }
    }
done:
    return c.leave();
}

// PokerCard::CloseMove (func_001D6F30)
template <class Env>
bool f1D6F30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t flag_2{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    float t5{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = c.u32((self + 0x4u));
    {
        t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    t3 = t1 != 0;
    if (t3 != 0)
    {
        flag_2 = c.u32((self + 0x4u));
        {
            t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 4) & INT64_C(1)) != 0);
        }
        t3 = t2 != 0;
    }
    if ((t3 != 0))
    {
        t4 = c.u32(self);
        c.putF((t4 + 0x104u), fadd(c.f32((t4 + 0x104u)), 0.20943952f));
        if (fle(3.1415927f, c.f32((c.u32(self) + 0x104u))))
        {
            c.putF((c.u32(self) + 0x104u), 3.1415927f);
            flag_3 = (self + 0x4u);
            {
                c.put32(flag_3, c.u32(flag_3) & static_cast<uint32_t>((~(shl(1, 3)))));
            }
            flag_4 = (self + 0x4u);
            {
                c.put32(flag_4, c.u32(flag_4) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
        }
        c.call(0x1F7D48u, 0x1D6FC4u, {}, {c.f32((c.u32(self) + 0x104u))}); // Adjust_theta
        t5 = c.f0();
        c.putF((c.u32(self) + 0x104u), t5);
    }
done:
    return c.leave();
}

// Poker::Poker (Poker__ctor)
template <class Env>
bool f1D6FE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DF858u, 0x1D7008u, {I(self)}); // PokerId::PokerId
    t1 = (self + 0x2E64u);
    t2 = 51;
    for (;;)
    {
        c.call(0x1D6DB0u, 0x1D701Cu, {I(t1)}); // PokerCard::PokerCard
        t1 += 8u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x1D6DB0u, 0x1D7030u, {I((self + 0x3018u))}); // PokerCard::PokerCard
    c.put32((self + 0x3020u), 0u);
    c.put8((self + 0x3024u), 0u);
    c.put8((self + 0x3025u), 0u);
    c.put32((self + 0x304Cu), 0x0u);
    c.put32((self + 0x3034u), 0);
    c.put32((self + 0x3038u), 0);
    c.put32((self + 0x3048u), 9);
    i = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u), 0x0u);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            c.put16(((self + static_cast<uint32_t>(i_2) * 2u) + 0x3052u), 52);
        }
        i_2 = add(i_2, 1);
    }
    c.put8((self + 0x3050u), 0u);
done:
    c.returnI(self);
    return c.leave();
}

// Poker::Initialize (Poker_Initialize)
template <class Env>
bool f1D70D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // id
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // pos
    uint32_t self{};
    uint32_t type{};
    uint16_t no{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t flag{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    c.put32((self + 0x2E60u), static_cast<int32_t>(type));
    switch (static_cast<int32_t>(type))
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
    c.put32(o0, 0x3E5u);
    c.put32((o0 + 0x4u), 0x3E6u);
    c.put32((o0 + 0x8u), 0x3E7u);
    c.put32((o0 + 0xCu), 0x3E8u);
    no = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(j < 13)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    c.call(0x30FA98u, 0x1D71C8u, {I(c.u32((o0 + static_cast<uint32_t>(i) * 4u))), I(0xFFFFu)}); // CreateObj
                    t1 = static_cast<uint32_t>(c.v0());
                    pObj = t1;
                    if (pObj != 0)
                    {
                        {
                            vf4 = c.quad(0x568150u);
                            c.putQuad(o1, vf4);
                        }
                        c.put32(((self + no * 8u) + 0x2E64u), pObj);
                        c.call(0x1C8FF0u, 0x1D71F4u, {I(pObj), I(static_cast<uint32_t>(j))}); // cOmTrump::Initialize
                        t2 = c.u32(((self + no * 8u) + 0x2E64u));
                        t3 = c.u32((t2 + 0x214u)); // the table of cOmBase
                        c.callAt(c.u32((t3 + 0x74u)), 0x1D7210u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(o1)}); // setPos__7cOmBaseRC4cVec
                        c.putF((c.u32(((self + no * 8u) + 0x2E64u)) + 0x110u), 1.39f);
                        c.putF((c.u32(((self + no * 8u) + 0x2E64u)) + 0x114u), 1.39f);
                        c.putF((c.u32(((self + no * 8u) + 0x2E64u)) + 0x118u), 1.39f);
                        t4 = c.u32(((self + no * 8u) + 0x2E64u));
                        c.put32((t4 + 0x250u), c.u32((t4 + 0x250u)) | 2u);
                        flag = ((self + no * 8u) + 0x2E68u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
                        }
                        no = static_cast<uint16_t>(no + 1);
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    c.call(0x1DF890u, 0x1D727Cu, {I(self)}); // PokerId::Initialize
done:
    c.setVf(4, vf4);
    return c.leave();
}

// Poker::Release (Poker_Release)
template <class Env>
bool f1D72B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DF940u, 0x1D72C0u, {I(self)}); // PokerId::Release
done:
    return c.leave();
}

// Poker::SetDefaultDisp (Poker_SetDefaultDisp)
template <class Env>
bool f1D72D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DD340u, 0x1D72E4u, {I(self)}); // PokerGameId::SetDefaultDisp
    {
        c.call(0x1DD648u, 0x1D72F4u, {I(self), I16(0u), I(50)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7304u, {I(self), I16(1u), I(20)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7314u, {I(self), I16(2u), I(15)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7324u, {I(self), I16(3u), I(10)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7334u, {I(self), I16(4u), I(8)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7344u, {I(self), I16(5u), I(8)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7354u, {I(self), I16(6u), I(3)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7364u, {I(self), I16(7u), I(2)}); // PokerGameId::SetPrize
    }
done:
    return c.leave();
}

// Poker::Main (Poker_Main)
template <class Env>
bool f1D7378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    t1 = (0x3BE000u + c.u8((self + 0x3024u)) * 8u);
    t2 = self + static_cast<uint32_t>(c.s16(t1));
    t3 = c.u32((t1 + 0x4u));
    c.callAt(t3, 0x1D73C8u, {I(t2)});
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) != 0)
            {
                c.call(0x1D6E20u, 0x1D73DCu, {I(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)))}); // PokerCard::OpenMove
            }
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            if (c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)) != 0)
            {
                c.call(0x1D6F30u, 0x1D7404u, {I(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)))}); // PokerCard::CloseMove
            }
        }
        i_2 = add(i_2, 1);
    }
    c.call(0x1FA710u, 0x1D7418u, {I(0x569B70u)}); // cCoreSave::getGold
    t4 = static_cast<int32_t>(c.v0());
    c.call(0x1DD238u, 0x1D7424u, {I(self), I(t4)}); // PokerGameId::SetGold
    c.call(0x1DF988u, 0x1D742Cu, {I(self)}); // PokerId::Move
    c.call(0x1DF9B8u, 0x1D7434u, {I(self)}); // PokerId::Trans
done:
    return c.leave();
}

// Poker::StepStart (func_001D7450)
template <class Env>
bool f1D7450(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x3034u), 0);
    c.put32((self + 0x3038u), 0);
    c.call(0x1DBEB0u, 0x1D746Cu, {I(self)}); // Poker::ResetCard
    c.call(0x1DD340u, 0x1D7474u, {I(self)}); // PokerGameId::SetDefaultDisp
    c.call(0x1DD218u, 0x1D7480u, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
    c.call(0x1FA710u, 0x1D748Cu, {I(0x569B70u)}); // cCoreSave::getGold
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x1DD238u, 0x1D7498u, {I(self), I(t1)}); // PokerGameId::SetGold
    {
        c.call(0x1DD648u, 0x1D74A8u, {I(self), I16(0u), I(50)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D74B8u, {I(self), I16(1u), I(20)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D74C8u, {I(self), I16(2u), I(15)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D74D8u, {I(self), I16(3u), I(10)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D74E8u, {I(self), I16(4u), I(8)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D74F8u, {I(self), I16(5u), I(8)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7508u, {I(self), I16(6u), I(3)}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7518u, {I(self), I16(7u), I(2)}); // PokerGameId::SetPrize
    }
    c.call(0x1DEE60u, 0x1D7528u, {I((self + 0x25B0u)), I(17), I8(0u)}); // PokerDoubleId::SetDisp
    flag = c.u32((self + 0x3020u));
    {
        t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
    }
    if (t2 != 0)
    {
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(2));
        }
    }
    else
    {
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(1));
        }
    }
    c.put32((self + 0x3020u), 0u);
done:
    return c.leave();
}

// Poker::StepBet (Poker_updateBet)
template <class Env>
bool f1D7560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint32_t flag_4{};
    uint8_t t3{};
    int32_t t4{};
    int32_t t5{};
    uint32_t flag_5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD770u, 0x1D759Cu, {I(self), I8(0u)}); // PokerGameId::SetBetState
        c.call(0x1DDB10u, 0x1D75A8u, {I(self), I8(1u)}); // PokerGameId::SetBetBlink
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        case 1:;
        {
            t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        if (t1 != 0)
        {
            if ((c.u64(0x747640u) & UINT64_C(0x80000000000)) != 0)
            {
                flag = c.u32((self + 0x3020u));
                {
                    t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                }
                if (t2 != 0)
                {
                    flag_2 = (self + 0x3020u);
                    {
                        c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 1)))));
                    }
                }
                else
                {
                    flag_3 = (self + 0x3020u);
                    {
                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 1))));
                    }
                }
            }
        }
        flag_4 = c.u32((self + 0x3020u));
        {
            t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
        }
        if (t3 != 0)
        {
            c.call(0x1DCE60u, 0x1D7620u, {I(self)}); // Poker::TestMain
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
            {
                c.call(0x1DD770u, 0x1D7658u, {I(self), I8(1u)}); // PokerGameId::SetBetState
                c.call(0x1DDB10u, 0x1D7664u, {I(self), I8(0u)}); // PokerGameId::SetBetBlink
                c.call(0x2CB8A0u, 0x1D7688u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                if (c.s32((self + 0x3034u)) != 0)
                {
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(3));
                    }
                }
                else
                {
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(4));
                    }
                }
            }
            else
            {
                if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
                {
                    c.call(0x1DD770u, 0x1D76C8u, {I(self), I8(1u)}); // PokerGameId::SetBetState
                    c.call(0x1DDB10u, 0x1D76D4u, {I(self), I8(0u)}); // PokerGameId::SetBetBlink
                    c.call(0x2CB8A0u, 0x1D76F8u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(2));
                    }
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                    {
                        t5 = c.s32((self + 0x3034u)) < c.s32((self + 0x3030u));
                        if (t5 != 0)
                        {
                            c.call(0x1FA710u, 0x1D773Cu, {I(0x569B70u)}); // cCoreSave::getGold
                            t4 = static_cast<int32_t>(c.v0());
                            t5 = t4 >= 100;
                        }
                        if ((t5 != 0))
                        {
                            c.call(0x1FA870u, 0x1D7754u, {I(0x569B70u), I(100)}); // cCoreSave::subGold
                            c.put32((self + 0x3034u), add(c.s32((self + 0x3034u)), 100));
                            c.call(0x1DD218u, 0x1D776Cu, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
                            c.call(0x1DD910u, 0x1D7778u, {I(self), I8(1u)}); // PokerGameId::SetDealState
                            c.call(0x1DD5A0u, 0x1D7784u, {I(self), I8(0u)}); // PokerGameId::SetPrizeOffDisp
                            if (c.s32((self + 0x3034u)) >= c.s32((self + 0x3030u)))
                            {
                                c.call(0x1DD770u, 0x1D77A4u, {I(self), I8(2u)}); // PokerGameId::SetBetState
                                c.call(0x1DDB10u, 0x1D77B0u, {I(self), I8(0u)}); // PokerGameId::SetBetBlink
                                c.call(0x1DD840u, 0x1D77BCu, {I(self), I8(2u)}); // PokerGameId::SetMaxBetState
                                {
                                    c.put8((self + 0x3025u), 0u);
                                    c.put8((self + 0x3024u), static_cast<uint8_t>(3));
                                }
                            }
                            flag_5 = (self + 0x3020u);
                            {
                                c.put32(flag_5, c.u32(flag_5) & static_cast<uint32_t>((~(shl(1, 3)))));
                            }
                        }
                        c.call(0x2CB8A0u, 0x1D77FCu, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                    else
                    {
                        if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                        {
                            if (c.s32((self + 0x3034u)) > 0)
                            {
                                c.call(0x1FA750u, 0x1D782Cu, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                                c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 100));
                                c.call(0x1DD218u, 0x1D7844u, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
                                if (c.s32((self + 0x3034u)) == 0)
                                {
                                    c.call(0x1DD910u, 0x1D785Cu, {I(self), I8(2u)}); // PokerGameId::SetDealState
                                    c.call(0x1DD5A0u, 0x1D7868u, {I(self), I8(1u)}); // PokerGameId::SetPrizeOffDisp
                                }
                            }
                            else
                            {
                                c.call(0x1DD770u, 0x1D787Cu, {I(self), I8(1u)}); // PokerGameId::SetBetState
                                c.call(0x1DDB10u, 0x1D7888u, {I(self), I8(0u)}); // PokerGameId::SetBetBlink
                                {
                                    c.put8((self + 0x3025u), 0u);
                                    c.put8((self + 0x3024u), static_cast<uint8_t>(4));
                                }
                            }
                            c.call(0x2CB8A0u, 0x1D78B8u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                        }
                    }
                }
            }
        }
        break;
    }
    {
        c.call(0x1DD648u, 0x1D78DCu, {I(self), I16(0u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 50)) : 50))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7900u, {I(self), I16(1u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 20)) : 20))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7924u, {I(self), I16(2u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 15)) : 15))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7948u, {I(self), I16(3u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 10)) : 10))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7968u, {I(self), I16(4u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7980u, {I(self), I16(5u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D79A4u, {I(self), I16(6u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 3)) : 3))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D79C0u, {I(self), I16(7u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 2)) : 2))}); // PokerGameId::SetPrize
    }
done:
    return c.leave();
}

// Poker::StepMaxBet (func_001D79D8)
template <class Env>
bool f1D79D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t t2{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD840u, 0x1D7A18u, {I(self), I8(0u)}); // PokerGameId::SetMaxBetState
        c.call(0x1DDBB8u, 0x1D7A24u, {I(self), I8(1u)}); // PokerGameId::SetMaxBetBlink
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        case 1:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            c.call(0x1DD840u, 0x1D7A64u, {I(self), I8(1u)}); // PokerGameId::SetMaxBetState
            c.call(0x1DDBB8u, 0x1D7A70u, {I(self), I8(0u)}); // PokerGameId::SetMaxBetBlink
            c.call(0x2CB8A0u, 0x1D7A94u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(4));
            }
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
            {
                c.call(0x1DD840u, 0x1D7AC0u, {I(self), I8(1u)}); // PokerGameId::SetMaxBetState
                c.call(0x1DDBB8u, 0x1D7ACCu, {I(self), I8(0u)}); // PokerGameId::SetMaxBetBlink
                c.call(0x2CB8A0u, 0x1D7AF0u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put8((self + 0x3025u), 0u);
                    c.put8((self + 0x3024u), static_cast<uint8_t>(1));
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    once0 = 0u;
                    for (;;)
                    {
                        t2 = c.s32((self + 0x3034u)) < c.s32((self + 0x3030u));
                        if (t2 != 0)
                        {
                            c.call(0x1FA710u, 0x1D7B60u, {I(0x569B70u)}); // cCoreSave::getGold
                            t1 = static_cast<int32_t>(c.v0());
                            t2 = t1 >= 100;
                        }
                        if (!((t2 != 0))) break;
                        c.loop();
                        {
                            c.call(0x1FA870u, 0x1D7B28u, {I(0x569B70u), I(100)}); // cCoreSave::subGold
                            c.put32((self + 0x3034u), add(c.s32((self + 0x3034u)), 100));
                            flag = (self + 0x3020u);
                            {
                                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 3))));
                            }
                        }
                    }
                    if (c.s32((self + 0x3034u)) != 0)
                    {
                        c.call(0x1DD218u, 0x1D7B80u, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
                        c.call(0x1DD840u, 0x1D7B8Cu, {I(self), I8(2u)}); // PokerGameId::SetMaxBetState
                        c.call(0x1DDBB8u, 0x1D7B98u, {I(self), I8(0u)}); // PokerGameId::SetMaxBetBlink
                        c.call(0x1DD770u, 0x1D7BA4u, {I(self), I8(2u)}); // PokerGameId::SetBetState
                        c.call(0x1DD5A0u, 0x1D7BB0u, {I(self), I8(0u)}); // PokerGameId::SetPrizeOffDisp
                        {
                            c.put8((self + 0x3025u), 0u);
                            c.put8((self + 0x3024u), static_cast<uint8_t>(3));
                        }
                    }
                    c.call(0x2CB8A0u, 0x1D7BDCu, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                    {
                        if (c.s32((self + 0x3034u)) > 0)
                        {
                            c.call(0x1FA750u, 0x1D7C10u, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                            c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 100));
                            c.call(0x1DD218u, 0x1D7C28u, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
                            if (c.s32((self + 0x3034u)) == 0)
                            {
                                c.call(0x1DD910u, 0x1D7C40u, {I(self), I8(2u)}); // PokerGameId::SetDealState
                                c.call(0x1DD5A0u, 0x1D7C4Cu, {I(self), I8(1u)}); // PokerGameId::SetPrizeOffDisp
                            }
                        }
                        else
                        {
                            c.call(0x1DD840u, 0x1D7C60u, {I(self), I8(1u)}); // PokerGameId::SetMaxBetState
                            c.call(0x1DDBB8u, 0x1D7C6Cu, {I(self), I8(0u)}); // PokerGameId::SetMaxBetBlink
                            {
                                c.put8((self + 0x3025u), 0u);
                                c.put8((self + 0x3024u), static_cast<uint8_t>(4));
                            }
                        }
                        c.call(0x2CB8A0u, 0x1D7C9Cu, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                }
            }
        }
        break;
    }
    {
        c.call(0x1DD648u, 0x1D7CC0u, {I(self), I16(0u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 50)) : 50))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7CE4u, {I(self), I16(1u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 20)) : 20))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7D08u, {I(self), I16(2u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 15)) : 15))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7D2Cu, {I(self), I16(3u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 10)) : 10))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7D4Cu, {I(self), I16(4u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7D64u, {I(self), I16(5u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7D88u, {I(self), I16(6u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 3)) : 3))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D7DA4u, {I(self), I16(7u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 2)) : 2))}); // PokerGameId::SetPrize
    }
done:
    return c.leave();
}

// Poker::StepDeal (func_001D7DC0)
template <class Env>
bool f1D7DC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD910u, 0x1D7DFCu, {I(self), I8(0u)}); // PokerGameId::SetDealState
        c.call(0x1DDC60u, 0x1D7E08u, {I(self), I8(1u)}); // PokerGameId::SetDealBlink
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        case 1:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            if (c.s32((self + 0x3034u)) < c.s32((self + 0x3030u)))
            {
                c.call(0x1DD910u, 0x1D7E58u, {I(self), I8(1u)}); // PokerGameId::SetDealState
                c.call(0x1DDC60u, 0x1D7E64u, {I(self), I8(0u)}); // PokerGameId::SetDealBlink
                {
                    c.put8((self + 0x3025u), 0u);
                    c.put8((self + 0x3024u), static_cast<uint8_t>(1));
                }
            }
            c.call(0x2CB8A0u, 0x1D7F58u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
            {
                c.call(0x1DD910u, 0x1D7EA8u, {I(self), I8(1u)}); // PokerGameId::SetDealState
                c.call(0x1DDC60u, 0x1D7EB4u, {I(self), I8(0u)}); // PokerGameId::SetDealBlink
                c.call(0x2CB8A0u, 0x1D7ED8u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                {
                    c.put8((self + 0x3025u), 0u);
                    c.put8((self + 0x3024u), static_cast<uint8_t>(4));
                }
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    c.call(0x1DDC60u, 0x1D7F04u, {I(self), I8(0u)}); // PokerGameId::SetDealBlink
                    c.call(0x1DD770u, 0x1D7F10u, {I(self), I8(2u)}); // PokerGameId::SetBetState
                    c.call(0x1DD840u, 0x1D7F1Cu, {I(self), I8(2u)}); // PokerGameId::SetMaxBetState
                    c.call(0x1DD9E0u, 0x1D7F28u, {I(self), I8(2u)}); // PokerGameId::SetExitState
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(5));
                    }
                    c.call(0x2CB8A0u, 0x1D7F58u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                    {
                        c.call(0x1FA750u, 0x1D7F7Cu, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                        c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 100));
                        c.call(0x1DD218u, 0x1D7F94u, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
                        c.call(0x1DD770u, 0x1D7FA0u, {I(self), I8(1u)}); // PokerGameId::SetBetState
                        c.call(0x1DD840u, 0x1D7FACu, {I(self), I8(1u)}); // PokerGameId::SetMaxBetState
                        if (c.s32((self + 0x3034u)) == 0)
                        {
                            c.call(0x1DD910u, 0x1D7FC4u, {I(self), I8(2u)}); // PokerGameId::SetDealState
                            c.call(0x1DD5A0u, 0x1D7FD0u, {I(self), I8(1u)}); // PokerGameId::SetPrizeOffDisp
                            {
                                c.put8((self + 0x3025u), 0u);
                                c.put8((self + 0x3024u), static_cast<uint8_t>(1));
                            }
                        }
                        c.call(0x2CB8A0u, 0x1D8000u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                }
            }
        }
        break;
    }
    {
        c.call(0x1DD648u, 0x1D8024u, {I(self), I16(0u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 50)) : 50))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D8048u, {I(self), I16(1u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 20)) : 20))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D806Cu, {I(self), I16(2u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 15)) : 15))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D8090u, {I(self), I16(3u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 10)) : 10))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D80B0u, {I(self), I16(4u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D80C8u, {I(self), I16(5u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D80ECu, {I(self), I16(6u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 3)) : 3))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D8108u, {I(self), I16(7u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 2)) : 2))}); // PokerGameId::SetPrize
    }
done:
    return c.leave();
}

// Poker::StepExit (UpdateBetAdjustScreenB)
template <class Env>
bool f1D8120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DD9E0u, 0x1D815Cu, {I(self), I8(0u)}); // PokerGameId::SetExitState
        c.call(0x1DDD08u, 0x1D8168u, {I(self), I8(1u)}); // PokerGameId::SetExitBlink
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        case 1:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            if (c.s32((self + 0x3034u)) < c.s32((self + 0x3030u)))
            {
                c.call(0x1DD9E0u, 0x1D81B8u, {I(self), I8(1u)}); // PokerGameId::SetExitState
                c.call(0x1DDD08u, 0x1D81C4u, {I(self), I8(0u)}); // PokerGameId::SetExitBlink
                {
                    c.put8((self + 0x3025u), 0u);
                    c.put8((self + 0x3024u), static_cast<uint8_t>(2));
                }
            }
            c.call(0x2CB8A0u, 0x1D82A4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x3300003000000)) != 0)
            {
                c.call(0x1DD9E0u, 0x1D8208u, {I(self), I8(1u)}); // PokerGameId::SetExitState
                c.call(0x1DDD08u, 0x1D8214u, {I(self), I8(0u)}); // PokerGameId::SetExitBlink
                if (c.s32((self + 0x3034u)) != 0)
                {
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(3));
                    }
                }
                else
                {
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(1));
                    }
                }
                c.call(0x2CB8A0u, 0x1D82A4u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    c.call(0x1FA750u, 0x1D8264u, {I(0x569B70u), I(c.s32((self + 0x3034u))), I8(0u)}); // cCoreSave::addGold
                    c.put32((self + 0x3034u), 0);
                    c.call(0x1DD218u, 0x1D8274u, {I(self), I(0)}); // PokerGameId::SetBet
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(21));
                    }
                    c.call(0x2CB8A0u, 0x1D82A4u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
                else
                {
                    if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
                    {
                        if (c.s32((self + 0x3034u)) > 0)
                        {
                            c.call(0x1FA750u, 0x1D82D8u, {I(0x569B70u), I(100), I8(0u)}); // cCoreSave::addGold
                            c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 100));
                            c.call(0x1DD218u, 0x1D82F0u, {I(self), I(c.s32((self + 0x3034u)))}); // PokerGameId::SetBet
                            c.call(0x1DD770u, 0x1D82FCu, {I(self), I8(1u)}); // PokerGameId::SetBetState
                            c.call(0x1DD840u, 0x1D8308u, {I(self), I8(1u)}); // PokerGameId::SetMaxBetState
                            if (c.s32((self + 0x3034u)) == 0)
                            {
                                c.call(0x1DD910u, 0x1D8320u, {I(self), I8(2u)}); // PokerGameId::SetDealState
                                c.call(0x1DD5A0u, 0x1D832Cu, {I(self), I8(1u)}); // PokerGameId::SetPrizeOffDisp
                            }
                        }
                        else
                        {
                            {
                                c.put8((self + 0x3025u), 0u);
                                c.put8((self + 0x3024u), static_cast<uint8_t>(21));
                            }
                        }
                        c.call(0x2CB8A0u, 0x1D8364u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    }
                }
            }
        }
        break;
    }
    {
        c.call(0x1DD648u, 0x1D8388u, {I(self), I16(0u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 50)) : 50))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D83ACu, {I(self), I16(1u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 20)) : 20))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D83D0u, {I(self), I16(2u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 15)) : 15))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D83F4u, {I(self), I16(3u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 10)) : 10))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D8414u, {I(self), I16(4u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D842Cu, {I(self), I16(5u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 8)) : 8))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D8450u, {I(self), I16(6u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 3)) : 3))}); // PokerGameId::SetPrize
        c.call(0x1DD648u, 0x1D846Cu, {I(self), I16(7u), I(((c.s32((self + 0x3034u)) != 0) ? (mul(c.s32((self + 0x3034u)), 2)) : 2))}); // PokerGameId::SetPrize
    }
done:
    return c.leave();
}

// Poker::StepDealCard (func_001D8480)
template <class Env>
bool f1D8480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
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
    float rate{};
    float x{};
    float y{};
    uint32_t t13{};
    float rate_2{};
    float x_2{};
    float y_2{};
    uint32_t t14{};
    float rate_3{};
    float x_3{};
    float y_3{};
    uint32_t t15{};
    float rate_4{};
    float x_4{};
    float y_4{};
    uint32_t t16{};
    float rate_5{};
    float x_5{};
    float y_5{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    uint8_t t17{};
    uint32_t flag_2{};
    uint8_t t18{};
    int32_t t19{};
    uint32_t flag_3{};
    uint8_t t20{};
    int32_t t21{};
    uint32_t flag_4{};
    uint8_t t22{};
    int32_t t23{};
    uint32_t flag_5{};
    uint8_t t24{};
    int32_t t25{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DBEB0u, 0x1D84D0u, {I(self)}); // Poker::ResetCard
        c.call(0x1DBE18u, 0x1D84E0u, {I(self), I((self + 0x3004u))}); // Poker::DrawCard
        c.call(0x1DBE18u, 0x1D84ECu, {I(self), I((self + 0x3008u))}); // Poker::DrawCard
        c.call(0x1DBE18u, 0x1D84F8u, {I(self), I((self + 0x300Cu))}); // Poker::DrawCard
        c.call(0x1DBE18u, 0x1D8504u, {I(self), I((self + 0x3010u))}); // Poker::DrawCard
        c.call(0x1DBE18u, 0x1D8510u, {I(self), I((self + 0x3014u))}); // Poker::DrawCard
        {
            t1 = static_cast<uint8_t>((c.u32((0x747A2Cu + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        if (t1 != 0)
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
        c.call(0x1D6EC8u, 0x1D8568u, {I(c.u32((self + 0x3004u))), I8(0u)}); // PokerCard::Close
        c.call(0x1D6EC8u, 0x1D8574u, {I(c.u32((self + 0x3008u))), I8(0u)}); // PokerCard::Close
        c.call(0x1D6EC8u, 0x1D8580u, {I(c.u32((self + 0x300Cu))), I8(0u)}); // PokerCard::Close
        c.call(0x1D6EC8u, 0x1D858Cu, {I(c.u32((self + 0x3010u))), I8(0u)}); // PokerCard::Close
        c.call(0x1D6EC8u, 0x1D8598u, {I(c.u32((self + 0x3014u))), I8(0u)}); // PokerCard::Close
        t2 = c.u32(c.u32((self + 0x3004u)));
        t3 = c.u32((t2 + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t3 + 0x74u)), 0x1D85B8u, {I(t2 + static_cast<uint32_t>(c.s16((t3 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
        t4 = c.u32(c.u32((self + 0x3008u)));
        t5 = c.u32((t4 + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t5 + 0x74u)), 0x1D85D8u, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
        t6 = c.u32(c.u32((self + 0x300Cu)));
        t7 = c.u32((t6 + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t7 + 0x74u)), 0x1D85F8u, {I(t6 + static_cast<uint32_t>(c.s16((t7 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
        t8 = c.u32(c.u32((self + 0x3010u)));
        t9 = c.u32((t8 + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t9 + 0x74u)), 0x1D8618u, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
        t10 = c.u32(c.u32((self + 0x3014u)));
        t11 = c.u32((t10 + 0x214u)); // the table of cOmBase
        c.callAt(c.u32((t11 + 0x74u)), 0x1D8638u, {I(t10 + static_cast<uint32_t>(c.s16((t11 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
        c.call(0x1DEBE8u, 0x1D8644u, {I(self), I8(0u)}); // PokerGameId::SetOtType
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        t12 = c.u32(c.u32((self + 0x3004u)));
        c.put32((t12 + 0x250u), c.u32((t12 + 0x250u)) & 0xFFFFFFFDu);
        c.put32((self + 0x302Cu), 10);
        c.call(0x2CBA48u, 0x1D869Cu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 2:;
        rate = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x = (fadd((fmul(rate, (fsub(c.f32(0x568170u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y = (fadd((fmul(rate, (fsub(c.f32(0x568174u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), x);
        c.putF((c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)) + 0x4u), y);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            t13 = c.u32(c.u32((self + 0x3008u)));
            c.put32((t13 + 0x250u), c.u32((t13 + 0x250u)) & 0xFFFFFFFDu);
            c.put32((self + 0x302Cu), 10);
            c.call(0x2CBA48u, 0x1D8778u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 3:;
        rate_2 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x_2 = (fadd((fmul(rate_2, (fsub(c.f32(0x568180u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y_2 = (fadd((fmul(rate_2, (fsub(c.f32(0x568184u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), x_2);
        c.putF((c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)) + 0x4u), y_2);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            t14 = c.u32(c.u32((self + 0x300Cu)));
            c.put32((t14 + 0x250u), c.u32((t14 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D89DCu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x300Cu)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 4:;
        rate_3 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x_3 = (fadd((fmul(rate_3, (fsub(c.f32(0x568190u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y_3 = (fadd((fmul(rate_3, (fsub(c.f32(0x568194u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x300Cu))) + 0xF0u)), x_3);
        c.putF((c.u32((c.u32(c.u32((self + 0x300Cu))) + 0xF0u)) + 0x4u), y_3);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            t15 = c.u32(c.u32((self + 0x3010u)));
            c.put32((t15 + 0x250u), c.u32((t15 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D89DCu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3010u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 5:;
        rate_4 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x_4 = (fadd((fmul(rate_4, (fsub(c.f32(0x5681A0u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y_4 = (fadd((fmul(rate_4, (fsub(c.f32(0x5681A4u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3010u))) + 0xF0u)), x_4);
        c.putF((c.u32((c.u32(c.u32((self + 0x3010u))) + 0xF0u)) + 0x4u), y_4);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            t16 = c.u32(c.u32((self + 0x3014u)));
            c.put32((t16 + 0x250u), c.u32((t16 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D89DCu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3014u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 6:;
        rate_5 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x_5 = (fadd((fmul(rate_5, (fsub(c.f32(0x5681B0u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y_5 = (fadd((fmul(rate_5, (fsub(c.f32(0x5681B4u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3014u))) + 0xF0u)), x_5);
        c.putF((c.u32((c.u32(c.u32((self + 0x3014u))) + 0xF0u)) + 0x4u), y_5);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 7:;
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x2CBA48u, 0x1D8AB8u, {I(0x5FEE00u), I(2u), I16(1), I(c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                c.call(0x1D6DD0u, 0x1D8AC8u, {I(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))), I8(1u)}); // PokerCard::Open
            }
            i_2 = add(i_2, 1);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 8:;
        flag = c.u32((c.u32((self + 0x3004u)) + 0x4u));
        {
            t17 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 3) & INT64_C(1)) != 0);
        }
        t19 = t17 != 0;
        if (t19 != 0)
        {
            flag_2 = c.u32((c.u32((self + 0x3008u)) + 0x4u));
            {
                t18 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 3) & INT64_C(1)) != 0);
            }
            t19 = t18 != 0;
        }
        t21 = (t19 != 0);
        if (t21 != 0)
        {
            flag_3 = c.u32((c.u32((self + 0x300Cu)) + 0x4u));
            {
                t20 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 3) & INT64_C(1)) != 0);
            }
            t21 = t20 != 0;
        }
        t23 = (t21 != 0);
        if (t23 != 0)
        {
            flag_4 = c.u32((c.u32((self + 0x3010u)) + 0x4u));
            {
                t22 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 3) & INT64_C(1)) != 0);
            }
            t23 = t22 != 0;
        }
        t25 = (t23 != 0);
        if (t25 != 0)
        {
            flag_5 = c.u32((c.u32((self + 0x3014u)) + 0x4u));
            {
                t24 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 3) & INT64_C(1)) != 0);
            }
            t25 = t24 != 0;
        }
        if ((t25 != 0))
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 9:;
        c.call(0x1DEBE8u, 0x1D8B6Cu, {I(self), I8(6u)}); // PokerGameId::SetOtType
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(6));
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepHold (Poker_updateHold)
template <class Env>
bool f1D8B98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    int32_t i_4{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t flag_2{};
    uint8_t t3{};
    int32_t i_5{};
    [[maybe_unused]] uint32_t once4{};
    int32_t i_6{};
    [[maybe_unused]] uint32_t once5{};
    uint32_t flag_3{};
    uint8_t t4{};
    int32_t i_7{};
    [[maybe_unused]] uint32_t once6{};
    int32_t i_8{};
    [[maybe_unused]] uint32_t once7{};
    uint32_t flag_4{};
    uint8_t t5{};
    int32_t i_9{};
    [[maybe_unused]] uint32_t once8{};
    uint32_t flag_5{};
    uint8_t t6{};
    uint32_t flag_6{};
    uint32_t flag_7{};
    int32_t i_10{};
    [[maybe_unused]] uint32_t once9{};
    uint32_t flag_8{};
    uint8_t t7{};
    int32_t i_11{};
    [[maybe_unused]] uint32_t once10{};
    int32_t i_12{};
    [[maybe_unused]] uint32_t once11{};
    int32_t i_13{};
    [[maybe_unused]] uint32_t once12{};
    uint32_t flag_9{};
    uint8_t t8{};
    uint32_t flag_10{};
    uint8_t t9{};
    int32_t t10{};
    uint32_t flag_11{};
    uint8_t t11{};
    int32_t t12{};
    uint32_t flag_12{};
    uint8_t t13{};
    int32_t t14{};
    uint32_t flag_13{};
    uint8_t t15{};
    int32_t t16{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x303Cu), 0);
        c.call(0x1DD910u, 0x1D8C0Cu, {I(self), I8(1u)}); // PokerGameId::SetDealState
        c.call(0x1DDC60u, 0x1D8C1Cu, {I(self), I8(0u)}); // PokerGameId::SetDealBlink
        c.call(0x1DCDA8u, 0x1D8C2Cu, {I(self)}); // Poker::GetHand
        t1 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x3048u), t1);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                flag = c.u32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u));
                {
                    t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
                }
                if (t2 != 0)
                {
                    c.call(0x1DDAB0u, 0x1D8C58u, {I(self), I8(static_cast<uint8_t>(i)), I8(1u)}); // PokerGameId::SetMarkDisp
                    c.call(0x1DEA50u, 0x1D8C68u, {I(self), I8(static_cast<uint8_t>(i)), I8(1u)}); // PokerGameId::SetMarkScale
                    c.call(0x1DEB08u, 0x1D8C78u, {I(self), I8(static_cast<uint8_t>(i)), I8(1u)}); // PokerGameId::SetMarkBlink
                }
            }
            i = add(i, 1);
        }
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                c.call(0x1DDDB0u, 0x1D8CA0u, {I(self), I8(static_cast<uint8_t>(i_2)), I8(1u)}); // PokerGameId::SetHoldState
            }
            i_2 = add(i_2, 1);
        }
        c.call(0x1DDF08u, 0x1D8CBCu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(1u)}); // PokerGameId::SetCursorDisp
        c.call(0x1DE050u, 0x1D8CC8u, {I(self), I8(1u)}); // PokerGameId::SetCursorMove
        c.call(0x1DEBF0u, 0x1D8CDCu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(0), I((-8))}); // PokerGameId::SetMarkOffset
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)));
            }
            i_3 = add(i_3, 1);
        }
        c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), (fadd(c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)), 0.01f)));
        if (c.s32((self + 0x3048u)) < 8)
        {
            c.call(0x1DE858u, 0x1D8D74u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x3048u))))}); // PokerGameId::SetHandLight
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        if ((c.u64(0x747650u) & UINT64_C(0x8800004000000)) != 0)
        {
            c.put32((self + 0x303Cu), add(c.s32((self + 0x303Cu)), 1));
            if (c.s32((self + 0x303Cu)) >= 5)
            {
                c.put32((self + 0x303Cu), 0);
            }
            i_4 = 0;
            once3 = 0u;
            for (;;)
            {
                if (!(i_4 < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    flag_2 = c.u32((c.u32(((self + static_cast<uint32_t>(i_4) * 4u) + 0x3004u)) + 0x4u));
                    {
                        t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 2) & INT64_C(1)) != 0);
                    }
                    if (t3 != 0)
                    {
                        c.call(0x1DEBF0u, 0x1D8E08u, {I(self), I8(static_cast<uint8_t>(i_4)), I(0), I(0)}); // PokerGameId::SetMarkOffset
                    }
                }
                i_4 = add(i_4, 1);
            }
            c.call(0x1DEBF0u, 0x1D8E2Cu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(0), I((-8))}); // PokerGameId::SetMarkOffset
            i_5 = 0;
            once4 = 0u;
            for (;;)
            {
                if (!(i_5 < 5)) break;
                if (once4 != 0u) c.loop();
                once4 = 1u;
                {
                    c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_5) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)));
                }
                i_5 = add(i_5, 1);
            }
            c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), (fadd(c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)), 0.01f)));
            c.call(0x1DDF08u, 0x1D8EB8u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(1u)}); // PokerGameId::SetCursorDisp
            c.call(0x2CB8A0u, 0x1D8ED8u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747650u) & UINT64_C(0x4400008000000)) != 0)
            {
                c.put32((self + 0x303Cu), sub(c.s32((self + 0x303Cu)), 1));
                if (c.s32((self + 0x303Cu)) < 0)
                {
                    c.put32((self + 0x303Cu), 4);
                }
                i_6 = 0;
                once5 = 0u;
                for (;;)
                {
                    if (!(i_6 < 5)) break;
                    if (once5 != 0u) c.loop();
                    once5 = 1u;
                    {
                        flag_3 = c.u32((c.u32(((self + static_cast<uint32_t>(i_6) * 4u) + 0x3004u)) + 0x4u));
                        {
                            t4 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 2) & INT64_C(1)) != 0);
                        }
                        if (t4 != 0)
                        {
                            c.call(0x1DEBF0u, 0x1D8F50u, {I(self), I8(static_cast<uint8_t>(i_6)), I(0), I(0)}); // PokerGameId::SetMarkOffset
                        }
                    }
                    i_6 = add(i_6, 1);
                }
                c.call(0x1DEBF0u, 0x1D8F74u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(0), I((-8))}); // PokerGameId::SetMarkOffset
                i_7 = 0;
                once6 = 0u;
                for (;;)
                {
                    if (!(i_7 < 5)) break;
                    if (once6 != 0u) c.loop();
                    once6 = 1u;
                    {
                        c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_7) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)));
                    }
                    i_7 = add(i_7, 1);
                }
                c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), (fadd(c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)), 0.01f)));
                c.call(0x1DDF08u, 0x1D9000u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(1u)}); // PokerGameId::SetCursorDisp
                c.call(0x2CB8A0u, 0x1D9020u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
        }
        if ((c.u64(0x747650u) & UINT64_C(0x2200002000000)) != 0)
        {
            i_8 = 0;
            once7 = 0u;
            for (;;)
            {
                if (!(i_8 < 5)) break;
                if (once7 != 0u) c.loop();
                once7 = 1u;
                {
                    flag_4 = c.u32((c.u32(((self + static_cast<uint32_t>(i_8) * 4u) + 0x3004u)) + 0x4u));
                    {
                        t5 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 2) & INT64_C(1)) != 0);
                    }
                    if (t5 != 0)
                    {
                        c.call(0x1DEBF0u, 0x1D9078u, {I(self), I8(static_cast<uint8_t>(i_8)), I(0), I(0)}); // PokerGameId::SetMarkOffset
                    }
                }
                i_8 = add(i_8, 1);
            }
            i_9 = 0;
            once8 = 0u;
            for (;;)
            {
                if (!(i_9 < 5)) break;
                if (once8 != 0u) c.loop();
                once8 = 1u;
                {
                    c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_9) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)));
                }
                i_9 = add(i_9, 1);
            }
            c.call(0x1DDF08u, 0x1D90D4u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(0u)}); // PokerGameId::SetCursorDisp
            c.call(0x1DD910u, 0x1D90E0u, {I(self), I8(0u)}); // PokerGameId::SetDealState
            c.call(0x1DDC60u, 0x1D90ECu, {I(self), I8(1u)}); // PokerGameId::SetDealBlink
            c.call(0x2CB8A0u, 0x1D910Cu, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
            {
                flag_5 = c.u32((c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u)) + 0x4u));
                {
                    t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 1) & INT64_C(1)) != 0);
                }
                if (t6 != 0)
                {
                    flag_6 = (c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u)) + 0x4u);
                    {
                        c.put32(flag_6, c.u32(flag_6) & static_cast<uint32_t>((~(shl(1, 1)))));
                    }
                    c.call(0x1DDDB0u, 0x1D9170u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(1u)}); // PokerGameId::SetHoldState
                }
                else
                {
                    flag_7 = (c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u)) + 0x4u);
                    {
                        c.put32(flag_7, c.u32(flag_7) | static_cast<uint32_t>((shl(1, 1))));
                    }
                    c.call(0x1DDDB0u, 0x1D9190u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(2u)}); // PokerGameId::SetHoldState
                }
                c.call(0x2CB8A0u, 0x1D91B4u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
        }
        break;
        case 2:;
        if ((c.u64(0x747650u) & UINT64_C(0x1100001000000)) != 0)
        {
            c.call(0x1DDF08u, 0x1D91F4u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(1u)}); // PokerGameId::SetCursorDisp
            i_10 = 0;
            once9 = 0u;
            for (;;)
            {
                if (!(i_10 < 5)) break;
                if (once9 != 0u) c.loop();
                once9 = 1u;
                {
                    flag_8 = c.u32((c.u32(((self + static_cast<uint32_t>(i_10) * 4u) + 0x3004u)) + 0x4u));
                    {
                        t7 = static_cast<uint8_t>(((static_cast<int64_t>(flag_8) >> 2) & INT64_C(1)) != 0);
                    }
                    if (t7 != 0)
                    {
                        c.call(0x1DEBF0u, 0x1D9230u, {I(self), I8(static_cast<uint8_t>(i_10)), I(0), I(0)}); // PokerGameId::SetMarkOffset
                    }
                }
                i_10 = add(i_10, 1);
            }
            c.call(0x1DEBF0u, 0x1D9254u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I(0), I((-8))}); // PokerGameId::SetMarkOffset
            i_11 = 0;
            once10 = 0u;
            for (;;)
            {
                if (!(i_11 < 5)) break;
                if (once10 != 0u) c.loop();
                once10 = 1u;
                {
                    c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_11) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)));
                }
                i_11 = add(i_11, 1);
            }
            c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), (fadd(c.f32(((0x568170u + static_cast<uint32_t>(c.s32((self + 0x303Cu))) * 16u) + 0x4u)), 0.01f)));
            c.call(0x1DD910u, 0x1D92DCu, {I(self), I8(1u)}); // PokerGameId::SetDealState
            c.call(0x1DDC60u, 0x1D92E8u, {I(self), I8(0u)}); // PokerGameId::SetDealBlink
            c.call(0x2CB8A0u, 0x1D9308u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) - 1));
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
            {
                i_12 = 0;
                once11 = 0u;
                for (;;)
                {
                    if (!(i_12 < 5)) break;
                    if (once11 != 0u) c.loop();
                    once11 = 1u;
                    {
                        c.call(0x1DDAB0u, 0x1D9354u, {I(self), I8(static_cast<uint8_t>(i_12)), I8(0u)}); // PokerGameId::SetMarkDisp
                        c.call(0x1DEA50u, 0x1D9368u, {I(self), I8(static_cast<uint8_t>(i_12)), I8(0u)}); // PokerGameId::SetMarkScale
                        c.call(0x1DEB08u, 0x1D9378u, {I(self), I8(static_cast<uint8_t>(i_12)), I8(0u)}); // PokerGameId::SetMarkBlink
                        c.call(0x1DEBF0u, 0x1D938Cu, {I(self), I8(static_cast<uint8_t>(i_12)), I(0), I(0)}); // PokerGameId::SetMarkOffset
                        c.putF((c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_12) * 4u) + 0x3004u))) + 0xF0u)) + 0x4u), c.f32(((0x568170u + static_cast<uint32_t>(i_12) * 16u) + 0x4u)));
                    }
                    i_12 = add(i_12, 1);
                }
                c.call(0x1DE858u, 0x1D93BCu, {I(self), I8(0xFFu)}); // PokerGameId::SetHandLight
                c.call(0x1DDC60u, 0x1D93CCu, {I(self), I8(0u)}); // PokerGameId::SetDealBlink
                c.put32((self + 0x303Cu), 0);
                c.call(0x1DDF08u, 0x1D93E0u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x303Cu)))), I8(0u)}); // PokerGameId::SetCursorDisp
                i_13 = 0;
                once12 = 0u;
                for (;;)
                {
                    if (!(i_13 < 5)) break;
                    if (once12 != 0u) c.loop();
                    once12 = 1u;
                    {
                        c.call(0x1DDDB0u, 0x1D93F8u, {I(self), I8(static_cast<uint8_t>(i_13)), I8(0u)}); // PokerGameId::SetHoldState
                    }
                    i_13 = add(i_13, 1);
                }
                flag_9 = c.u32((c.u32((self + 0x3004u)) + 0x4u));
                {
                    t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag_9) >> 1) & INT64_C(1)) != 0);
                }
                t10 = t8 != 0;
                if (t10 != 0)
                {
                    flag_10 = c.u32((c.u32((self + 0x3008u)) + 0x4u));
                    {
                        t9 = static_cast<uint8_t>(((static_cast<int64_t>(flag_10) >> 1) & INT64_C(1)) != 0);
                    }
                    t10 = t9 != 0;
                }
                t12 = (t10 != 0);
                if (t12 != 0)
                {
                    flag_11 = c.u32((c.u32((self + 0x300Cu)) + 0x4u));
                    {
                        t11 = static_cast<uint8_t>(((static_cast<int64_t>(flag_11) >> 1) & INT64_C(1)) != 0);
                    }
                    t12 = t11 != 0;
                }
                t14 = (t12 != 0);
                if (t14 != 0)
                {
                    flag_12 = c.u32((c.u32((self + 0x3010u)) + 0x4u));
                    {
                        t13 = static_cast<uint8_t>(((static_cast<int64_t>(flag_12) >> 1) & INT64_C(1)) != 0);
                    }
                    t14 = t13 != 0;
                }
                t16 = (t14 != 0);
                if (t16 != 0)
                {
                    flag_13 = c.u32((c.u32((self + 0x3014u)) + 0x4u));
                    {
                        t15 = static_cast<uint8_t>(((static_cast<int64_t>(flag_13) >> 1) & INT64_C(1)) != 0);
                    }
                    t16 = t15 != 0;
                }
                if ((t16 != 0))
                {
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(8));
                    }
                }
                else
                {
                    {
                        c.put8((self + 0x3025u), 0u);
                        c.put8((self + 0x3024u), static_cast<uint8_t>(7));
                    }
                }
                c.call(0x2CB8A0u, 0x1D94A8u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepChangeCard (func_001D94D0)
template <class Env>
bool f1D94D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    float rate{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag_2{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t flag_3{};
    uint8_t t6{};
    uint32_t t7{};
    uint32_t flag_4{};
    uint8_t t8{};
    float rate_2{};
    float x{};
    float y{};
    uint32_t flag_5{};
    uint8_t t9{};
    uint32_t t10{};
    uint32_t flag_6{};
    uint8_t t11{};
    float rate_3{};
    float x_2{};
    float y_2{};
    uint32_t flag_7{};
    uint8_t t12{};
    uint32_t t13{};
    uint32_t flag_8{};
    uint8_t t14{};
    float rate_4{};
    float x_3{};
    float y_3{};
    uint32_t flag_9{};
    uint8_t t15{};
    uint32_t t16{};
    uint32_t flag_10{};
    uint8_t t17{};
    float rate_5{};
    float x_4{};
    float y_4{};
    uint32_t flag_11{};
    uint8_t t18{};
    uint32_t t19{};
    uint32_t flag_12{};
    uint8_t t20{};
    float rate_6{};
    float x_5{};
    float y_5{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag_13{};
    uint8_t t21{};
    uint32_t flag_14{};
    uint8_t t22{};
    uint32_t flag_15{};
    uint8_t t23{};
    int32_t t24{};
    uint32_t flag_16{};
    uint8_t t25{};
    int32_t t26{};
    uint32_t flag_17{};
    uint8_t t27{};
    int32_t t28{};
    uint32_t flag_18{};
    uint8_t t29{};
    int32_t t30{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x2CBA48u, 0x1D9544u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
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
                flag = c.u32((c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u));
                {
                    t1 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 1) & INT64_C(1)) != 0);
                }
                if (!(t1 != 0))
                {
                    rate = (fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f));
                    c.putF(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32((0x568170u + static_cast<uint32_t>(i) * 16u)))));
                }
            }
            i = add(i, 1);
        }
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
                flag_2 = c.u32((c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)) + 0x4u));
                {
                    t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 1) & INT64_C(1)) != 0);
                }
                if (!(t2 != 0))
                {
                    c.call(0x1DBE18u, 0x1D961Cu, {I(self), I(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))}); // Poker::DrawCard
                    c.call(0x1D6EC8u, 0x1D9628u, {I(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))), I8(0u)}); // PokerCard::Close
                    t3 = c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)));
                    c.put32((t3 + 0x250u), c.u32((t3 + 0x250u)) | 2u);
                    t4 = c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u)));
                    t5 = c.u32((t4 + 0x214u)); // the table of cOmBase
                    c.callAt(c.u32((t5 + 0x74u)), 0x1D965Cu, {I(t4 + static_cast<uint32_t>(c.s16((t5 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
                }
            }
            i_2 = add(i_2, 1);
        }
        c.call(0x1DEBE8u, 0x1D9678u, {I(self), I8(0u)}); // PokerGameId::SetOtType
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 3:;
        flag_3 = c.u32((c.u32((self + 0x3004u)) + 0x4u));
        {
            t6 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 1) & INT64_C(1)) != 0);
        }
        if (!(t6 != 0))
        {
            t7 = c.u32(c.u32((self + 0x3004u)));
            c.put32((t7 + 0x250u), c.u32((t7 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D96DCu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        }
        c.put32((self + 0x302Cu), 10);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 4:;
        flag_4 = c.u32((c.u32((self + 0x3004u)) + 0x4u));
        {
            t8 = static_cast<uint8_t>(((static_cast<int64_t>(flag_4) >> 1) & INT64_C(1)) != 0);
        }
        if (c.turn(!(t8 != 0), true))
        {
            rate_2 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
            x = (fadd((fmul(rate_2, (fsub(c.f32(0x568170u), c.f32(0x568160u))))), c.f32(0x568160u)));
            y = (fadd((fmul(rate_2, (fsub(c.f32(0x568174u), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), x);
            c.putF((c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)) + 0x4u), y);
            if (c.s32((self + 0x302Cu)) == 0)
            {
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
        case 5:;
        flag_5 = c.u32((c.u32((self + 0x3008u)) + 0x4u));
        {
            t9 = static_cast<uint8_t>(((static_cast<int64_t>(flag_5) >> 1) & INT64_C(1)) != 0);
        }
        if (!(t9 != 0))
        {
            t10 = c.u32(c.u32((self + 0x3008u)));
            c.put32((t10 + 0x250u), c.u32((t10 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D97D8u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 6:;
        flag_6 = c.u32((c.u32((self + 0x3008u)) + 0x4u));
        {
            t11 = static_cast<uint8_t>(((static_cast<int64_t>(flag_6) >> 1) & INT64_C(1)) != 0);
        }
        if (c.turn(!(t11 != 0), true))
        {
            rate_3 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
            x_2 = (fadd((fmul(rate_3, (fsub(c.f32(0x568180u), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_2 = (fadd((fmul(rate_3, (fsub(c.f32(0x568184u), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), x_2);
            c.putF((c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)) + 0x4u), y_2);
            if (c.s32((self + 0x302Cu)) == 0)
            {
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
        case 7:;
        flag_7 = c.u32((c.u32((self + 0x300Cu)) + 0x4u));
        {
            t12 = static_cast<uint8_t>(((static_cast<int64_t>(flag_7) >> 1) & INT64_C(1)) != 0);
        }
        if (!(t12 != 0))
        {
            t13 = c.u32(c.u32((self + 0x300Cu)));
            c.put32((t13 + 0x250u), c.u32((t13 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D98D0u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x300Cu)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 8:;
        flag_8 = c.u32((c.u32((self + 0x300Cu)) + 0x4u));
        {
            t14 = static_cast<uint8_t>(((static_cast<int64_t>(flag_8) >> 1) & INT64_C(1)) != 0);
        }
        if (c.turn(!(t14 != 0), true))
        {
            rate_4 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
            x_3 = (fadd((fmul(rate_4, (fsub(c.f32(0x568190u), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_3 = (fadd((fmul(rate_4, (fsub(c.f32(0x568194u), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32((self + 0x300Cu))) + 0xF0u)), x_3);
            c.putF((c.u32((c.u32(c.u32((self + 0x300Cu))) + 0xF0u)) + 0x4u), y_3);
            if (c.s32((self + 0x302Cu)) == 0)
            {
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
        case 9:;
        flag_9 = c.u32((c.u32((self + 0x3010u)) + 0x4u));
        {
            t15 = static_cast<uint8_t>(((static_cast<int64_t>(flag_9) >> 1) & INT64_C(1)) != 0);
        }
        if (!(t15 != 0))
        {
            t16 = c.u32(c.u32((self + 0x3010u)));
            c.put32((t16 + 0x250u), c.u32((t16 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D99C8u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3010u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 10:;
        flag_10 = c.u32((c.u32((self + 0x3010u)) + 0x4u));
        {
            t17 = static_cast<uint8_t>(((static_cast<int64_t>(flag_10) >> 1) & INT64_C(1)) != 0);
        }
        if (c.turn(!(t17 != 0), true))
        {
            rate_5 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
            x_4 = (fadd((fmul(rate_5, (fsub(c.f32(0x5681A0u), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_4 = (fadd((fmul(rate_5, (fsub(c.f32(0x5681A4u), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32((self + 0x3010u))) + 0xF0u)), x_4);
            c.putF((c.u32((c.u32(c.u32((self + 0x3010u))) + 0xF0u)) + 0x4u), y_4);
            if (c.s32((self + 0x302Cu)) == 0)
            {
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
        case 11:;
        flag_11 = c.u32((c.u32((self + 0x3014u)) + 0x4u));
        {
            t18 = static_cast<uint8_t>(((static_cast<int64_t>(flag_11) >> 1) & INT64_C(1)) != 0);
        }
        if (!(t18 != 0))
        {
            t19 = c.u32(c.u32((self + 0x3014u)));
            c.put32((t19 + 0x250u), c.u32((t19 + 0x250u)) & 0xFFFFFFFDu);
            c.call(0x2CBA48u, 0x1D9AC0u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3014u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 10);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 12:;
        flag_12 = c.u32((c.u32((self + 0x3014u)) + 0x4u));
        {
            t20 = static_cast<uint8_t>(((static_cast<int64_t>(flag_12) >> 1) & INT64_C(1)) != 0);
        }
        if (!(t20 != 0))
        {
            rate_6 = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
            x_5 = (fadd((fmul(rate_6, (fsub(c.f32(0x5681B0u), c.f32(0x568160u))))), c.f32(0x568160u)));
            y_5 = (fadd((fmul(rate_6, (fsub(c.f32(0x5681B4u), c.f32(0x568164u))))), c.f32(0x568164u)));
            c.putF(c.u32((c.u32(c.u32((self + 0x3014u))) + 0xF0u)), x_5);
            c.putF((c.u32((c.u32(c.u32((self + 0x3014u))) + 0xF0u)) + 0x4u), y_5);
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
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                flag_13 = c.u32((c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u)) + 0x4u));
                {
                    t21 = static_cast<uint8_t>(((static_cast<int64_t>(flag_13) >> 1) & INT64_C(1)) != 0);
                }
                if (!(t21 != 0))
                {
                    c.call(0x1D6DD0u, 0x1D9BACu, {I(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u))), I8(1u)}); // PokerCard::Open
                }
                c.call(0x2CBA48u, 0x1D9BD8u, {I(0x5FEE00u), I(2u), I16(1), I(c.u32(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            }
            i_3 = add(i_3, 1);
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 14:;
        flag_14 = c.u32((c.u32((self + 0x3004u)) + 0x4u));
        {
            t22 = static_cast<uint8_t>(((static_cast<int64_t>(flag_14) >> 3) & INT64_C(1)) != 0);
        }
        t24 = t22 != 0;
        if (t24 != 0)
        {
            flag_15 = c.u32((c.u32((self + 0x3008u)) + 0x4u));
            {
                t23 = static_cast<uint8_t>(((static_cast<int64_t>(flag_15) >> 3) & INT64_C(1)) != 0);
            }
            t24 = t23 != 0;
        }
        t26 = (t24 != 0);
        if (t26 != 0)
        {
            flag_16 = c.u32((c.u32((self + 0x300Cu)) + 0x4u));
            {
                t25 = static_cast<uint8_t>(((static_cast<int64_t>(flag_16) >> 3) & INT64_C(1)) != 0);
            }
            t26 = t25 != 0;
        }
        t28 = (t26 != 0);
        if (t28 != 0)
        {
            flag_17 = c.u32((c.u32((self + 0x3010u)) + 0x4u));
            {
                t27 = static_cast<uint8_t>(((static_cast<int64_t>(flag_17) >> 3) & INT64_C(1)) != 0);
            }
            t28 = t27 != 0;
        }
        t30 = (t28 != 0);
        if (t30 != 0)
        {
            flag_18 = c.u32((c.u32((self + 0x3014u)) + 0x4u));
            {
                t29 = static_cast<uint8_t>(((static_cast<int64_t>(flag_18) >> 3) & INT64_C(1)) != 0);
            }
            t30 = t29 != 0;
        }
        if ((t30 != 0))
        {
            c.call(0x1DEBE8u, 0x1D9C74u, {I(self), I8(6u)}); // PokerGameId::SetOtType
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(8));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepJudge (func_001D9CA0)
template <class Env>
bool f1D9CA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DCDA8u, 0x1D9CB4u, {I(self)}); // Poker::GetHand
    t1 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x3048u), t1);
    if (c.s32((self + 0x3048u)) < 8)
    {
        c.call(0x1DE858u, 0x1D9CCCu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x3048u))))}); // PokerGameId::SetHandLight
    }
    if (c.s32((self + 0x3048u)) < 8)
    {
        c.call(0x2D0AB8u, 0x1D9CE8u, {I(0x5FEE00u), I(2u)}); // cSnd::SetBgmState
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(9));
        }
    }
    else
    {
        c.call(0x2D1610u, 0x1D9D08u, {I(0x5FEE00u), I(40), I(0), I(0)}); // cSnd::BgmEventStart
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(10));
        }
    }
done:
    return c.leave();
}

// Poker::StepWin (func_001D9D28)
template <class Env>
bool f1D9D28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // rate
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    uint32_t flag{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32(o0, 50);
        c.put32((o0 + 0x4u), 20);
        c.put32((o0 + 0x8u), 15);
        c.put32((o0 + 0xCu), 10);
        c.put32((o0 + 0x10u), 8);
        c.put32((o0 + 0x14u), 8);
        c.put32((o0 + 0x18u), 3);
        c.put32((o0 + 0x1Cu), 2);
        c.put32((self + 0x3038u), (mul(c.s32((o0 + static_cast<uint32_t>(c.s32((self + 0x3048u))) * 4u)), c.s32((self + 0x3034u)))));
        c.put32((self + 0x3028u), 60);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x1DD6D8u, 0x1D9E14u, {I(self), I(c.s32((self + 0x3038u)))}); // PokerGameId::SetResultPrize
            c.call(0x1DE5F8u, 0x1D9E24u, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x3048u)))), I8(2u)}); // PokerGameId::SetResultMove
            c.put32((self + 0x3028u), 20);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t2 = 0u;
        }
    end2:;
        if (t2 != 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 3:;
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        case 4:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t3 = 0u;
        }
    end3:;
        if (t3 != 0)
        {
            c.put32((self + 0x3040u), 0);
            c.call(0x1DF758u, 0x1D9EB0u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskDisp
            c.call(0x1DF7D0u, 0x1D9EBCu, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursor
            c.call(0x1DF820u, 0x1D9EC8u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursorMove
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1D9F18u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
            }
            else
            {
                c.put32((self + 0x3040u), 0);
                c.call(0x1DF7D0u, 0x1D9F2Cu, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursor
            }
            c.call(0x2CB8A0u, 0x1D9F84u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1D9F60u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
                c.call(0x2CB8A0u, 0x1D9F84u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    c.call(0x1DD910u, 0x1D9FA4u, {I(self), I8(1u)}); // PokerGameId::SetDealState
                    c.call(0x1DF758u, 0x1D9FB4u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskDisp
                    c.call(0x1DF7D0u, 0x1D9FC0u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
                    c.call(0x1DF820u, 0x1D9FCCu, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursorMove
                    c.call(0x1DE5F8u, 0x1D9FDCu, {I(self), I8(static_cast<uint8_t>(c.s32((self + 0x3048u)))), I8(3u)}); // PokerGameId::SetResultMove
                    c.call(0x2CB8A0u, 0x1DA000u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                    c.put32((self + 0x3028u), 20);
                    c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
                }
            }
        }
        break;
        case 6:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t4 = 1u;
                goto end4;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t4 = 0u;
        }
    end4:;
        if (t4 != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
            }
            else
            {
                c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 2)));
            }
        }
        break;
        case 7:;
        flag = (self + 0x3020u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
        }
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(11));
        }
        break;
        case 8:;
        flag_2 = (self + 0x3020u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 2)))));
        }
        c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3038u)), 10)));
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        case 9:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x302Cu)) == 0)))
        {
            c.call(0x1FA750u, 0x1DA0F8u, {I(0x569B70u), I((mul(c.s32((self + 0x302Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x3034u), 0);
            c.call(0x1DD218u, 0x1DA108u, {I(self), I(0)}); // PokerGameId::SetBet
            c.call(0x2D0AB8u, 0x1DA118u, {I(0x5FEE00u), I(0u)}); // cSnd::SetBgmState
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(11));
            }
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
            c.call(0x1FA750u, 0x1DA140u, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepLose (Poker_updateIntro)
template <class Env>
bool f1DA158(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3028u), 60);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x1DF528u, 0x1DA1E4u, {I((self + 0x25B0u)), I8(1u), I16(4u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 120);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        t3 = (c.u64(0x747640u) & UINT64_C(0x30000000)) != 0;
        if (t3 == 0)
        {
            {
                if (c.s32((self + 0x3028u)) == 0)
                {
                    t2 = 1u;
                    goto end2;
                }
                c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
                t2 = 0u;
            }
        end2:;
            t3 = t2 != 0;
        }
        if ((t3 != 0))
        {
            c.call(0x1DF528u, 0x1DA240u, {I((self + 0x25B0u)), I8(1u), I16(3u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t4 = 1u;
                goto end3;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t4 = 0u;
        }
    end3:;
        if (t4 != 0)
        {
            c.call(0x2D0AB8u, 0x1DA288u, {I(0x5FEE00u), I(0u)}); // cSnd::SetBgmState
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(11));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepClearCard (func_001DA2A8)
template <class Env>
bool f1DA2A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    float rate{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t t2{};
    uint32_t flag{};
    uint8_t t3{};
    uint32_t flag_2{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x1DE858u, 0x1DA2F8u, {I(self), I8(0xFFu)}); // PokerGameId::SetHandLight
        c.put32((self + 0x3028u), 1);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    c.call(0x2CBA48u, 0x1DA360u, {I(0x5FEE00u), I(2u), I16(1), I(c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
                }
                i = add(i, 1);
            }
            c.put32((self + 0x302Cu), 15);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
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
                rate = (fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f));
                c.putF(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32((0x568170u + static_cast<uint32_t>(i_2) * 16u)))));
            }
            i_2 = add(i_2, 1);
        }
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 3:;
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                t2 = c.u32(c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u)));
                c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) | 2u);
            }
            i_3 = add(i_3, 1);
        }
        flag = c.u32((self + 0x3020u));
        {
            t3 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 2) & INT64_C(1)) != 0);
        }
        if (t3 != 0)
        {
            flag_2 = (self + 0x3020u);
            {
                c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 2)))));
            }
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(12));
            }
        }
        else
        {
            c.call(0x1DD770u, 0x1DA45Cu, {I(self), I8(2u)}); // PokerGameId::SetBetState
            c.call(0x1DD840u, 0x1DA468u, {I(self), I8(2u)}); // PokerGameId::SetMaxBetState
            c.call(0x1DD910u, 0x1DA474u, {I(self), I8(2u)}); // PokerGameId::SetDealState
            c.call(0x1DD9E0u, 0x1DA480u, {I(self), I8(2u)}); // PokerGameId::SetExitState
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t4 = 1u;
                goto end8;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t4 = 0u;
        }
    end8:;
        if (t4 != 0)
        {
            c.put8((self + 0x3024u), 0u);
            c.put8((self + 0x3025u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleStart (func_001DA4E8)
template <class Env>
bool f1DA4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put8((self + 0x3045u), 0u);
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x1DE7C8u, 0x1DA580u, {I(self), I8(3u)}); // PokerGameId::SetTableMove
            c.call(0x1DE088u, 0x1DA58Cu, {I(self), I8(3u)}); // PokerGameId::SetBetMove
            c.call(0x1DE170u, 0x1DA598u, {I(self), I8(3u)}); // PokerGameId::SetMaxBetMove
            c.call(0x1DE258u, 0x1DA5A4u, {I(self), I8(3u)}); // PokerGameId::SetDealMove
            c.call(0x1DE340u, 0x1DA5B0u, {I(self), I8(3u)}); // PokerGameId::SetExitMove
            c.call(0x1DE428u, 0x1DA5BCu, {I(self), I8(3u)}); // PokerGameId::SetTitleMove
            c.call(0x1DE4F8u, 0x1DA5C8u, {I(self), I8(3u)}); // PokerGameId::SetBetNoMove
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t2 = 0u;
        }
    end2:;
        if (t2 != 0)
        {
            c.call(0x1DF358u, 0x1DA614u, {I((self + 0x25B0u)), I8(2u)}); // PokerDoubleId::SetTitleMove
            c.call(0x1DF198u, 0x1DA620u, {I((self + 0x25B0u)), I8(2u)}); // PokerDoubleId::SetHighMove
            c.call(0x1DF278u, 0x1DA62Cu, {I((self + 0x25B0u)), I8(2u)}); // PokerDoubleId::SetLowMove
            c.put32((self + 0x3034u), c.s32((self + 0x3038u)));
            c.call(0x1DEE40u, 0x1DA640u, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // PokerDoubleId::SetPrize
            c.call(0x1DF428u, 0x1DA64Cu, {I((self + 0x25B0u)), I8(2u)}); // PokerDoubleId::SetPrizeMove
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(13));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleCard (func_001DA670)
template <class Env>
bool f1DA670(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    float rate{};
    float x{};
    float y{};
    uint8_t t6{};
    uint32_t flag_2{};
    uint8_t t7{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3038u), mul(c.s32((self + 0x3038u)), 2));
        c.call(0x1DBEB0u, 0x1DA6BCu, {I(self)}); // Poker::ResetCard
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            flag = (self + 0x3020u);
            {
                c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 4)))));
            }
            c.call(0x1DBE18u, 0x1DA70Cu, {I(self), I((self + 0x3004u))}); // Poker::DrawCard
            c.call(0x1D6EC8u, 0x1DA718u, {I(c.u32((self + 0x3004u))), I8(0u)}); // PokerCard::Close
            t2 = c.u32(c.u32((self + 0x3004u)));
            c.put32((t2 + 0x250u), c.u32((t2 + 0x250u)) | 2u);
            t3 = c.u32(c.u32((self + 0x3004u)));
            t4 = c.u32((t3 + 0x214u)); // the table of cOmBase
            c.callAt(c.u32((t4 + 0x74u)), 0x1DA750u, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        t5 = c.u32(c.u32((self + 0x3004u)));
        c.put32((t5 + 0x250u), c.u32((t5 + 0x250u)) & 0xFFFFFFFDu);
        c.call(0x2CBA48u, 0x1DA7A0u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.call(0x1DEBE8u, 0x1DA7ACu, {I(self), I8(0u)}); // PokerGameId::SetOtType
        c.put32((self + 0x302Cu), 10);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 3:;
        rate = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x = (fadd((fmul(rate, (fsub(c.f32(0x5681C0u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y = (fadd((fmul(rate, (fsub(c.f32(0x5681C4u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), x);
        c.putF((c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)) + 0x4u), y);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t6 = 1u;
                goto end3;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t6 = 0u;
        }
    end3:;
        if (t6 != 0)
        {
            c.call(0x1D6DD0u, 0x1DA88Cu, {I(c.u32((self + 0x3004u))), I8(1u)}); // PokerCard::Open
            c.call(0x2CBA48u, 0x1DA8B8u, {I(0x5FEE00u), I(2u), I16(1), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        flag_2 = c.u32((c.u32((self + 0x3004u)) + 0x4u));
        {
            t7 = static_cast<uint8_t>(((static_cast<int64_t>(flag_2) >> 3) & INT64_C(1)) != 0);
        }
        if (t7 != 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 6:;
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(14));
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleSelect (func_001DA910)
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
        c.call(0x2D0AB8u, 0x1DA974u, {I(0x5FEE00u), I(3u)}); // cSnd::SetBgmState
        c.put8((self + 0x3044u), 1u);
        c.put32((self + 0x3040u), 0);
        c.call(0x1DEF48u, 0x1DA988u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetHighState
        c.call(0x1DF048u, 0x1DA994u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetHighBlink
        c.call(0x1DEFC8u, 0x1DA9A0u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetLowState
        c.call(0x1DF0F0u, 0x1DAACCu, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetLowBlink
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put32((self + 0x3040u), 1);
                c.put8((self + 0x3044u), 0u);
                c.call(0x1DEF48u, 0x1DA9F0u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetHighState
                c.call(0x1DF048u, 0x1DA9FCu, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetHighBlink
                c.call(0x1DEFC8u, 0x1DAA08u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetLowState
                c.call(0x1DF0F0u, 0x1DAA14u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetLowBlink
            }
            else
            {
                c.put32((self + 0x3040u), 0);
                c.put8((self + 0x3044u), 1u);
                c.call(0x1DEF48u, 0x1DAA30u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetHighState
                c.call(0x1DF048u, 0x1DAA3Cu, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetHighBlink
                c.call(0x1DEFC8u, 0x1DAA48u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetLowState
                c.call(0x1DF0F0u, 0x1DAA54u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetLowBlink
            }
            c.call(0x2CB8A0u, 0x1DAA78u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
            {
                c.call(0x2CB8A0u, 0x1DAAB0u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                c.call(0x1DF048u, 0x1DAAC0u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetHighBlink
                c.call(0x1DF0F0u, 0x1DAACCu, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetLowBlink
                c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
            }
        }
        break;
        case 2:;
        {
            c.put8((self + 0x3025u), 0u);
            c.put8((self + 0x3024u), static_cast<uint8_t>(15));
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleOpen (Casino_stepSlotPick)
template <class Env>
bool f1DAB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t flag{};
    uint8_t t2{};
    uint16_t number{};
    uint16_t no{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    int32_t t6{};
    uint32_t flag_2{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t t10{};
    float rate{};
    float x{};
    float y{};
    uint8_t t11{};
    uint32_t flag_3{};
    uint8_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            flag = c.u32((self + 0x3020u));
            {
                t2 = static_cast<uint8_t>(((static_cast<int64_t>(flag) >> 4) & INT64_C(1)) != 0);
            }
            if (t2 != 0)
            {
                number = static_cast<uint16_t>(c.u32((c.u32(c.u32((self + 0x3004u))) + 0x604u)));
                if (c.u8((self + 0x3044u)) != 0)
                {
                    c.call(0x1DCE68u, 0x1DABA0u, {I(self), I(0), I(3)}); // Poker::GetRandom
                    t3 = static_cast<int32_t>(c.v0());
                    c.call(0x1DCE68u, 0x1DABDCu, {I(self), I(1), I((sub(static_cast<int32_t>(number), 1)))}); // Poker::GetRandom
                    t4 = static_cast<int32_t>(c.v0());
                    no = static_cast<uint16_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(t3)), 13)), t4)));
                }
                else
                {
                    c.call(0x1DCE68u, 0x1DABC4u, {I(self), I(0), I(3)}); // Poker::GetRandom
                    t5 = static_cast<int32_t>(c.v0());
                    c.call(0x1DCE68u, 0x1DABDCu, {I(self), I((add(static_cast<int32_t>(number), 1))), I(12)}); // Poker::GetRandom
                    t6 = static_cast<int32_t>(c.v0());
                    no = static_cast<uint16_t>((add((mul(static_cast<int32_t>(static_cast<uint16_t>(t5)), 13)), t6)));
                }
                c.put32((self + 0x3008u), ((self + no * 8u) + 0x2E64u));
                flag_2 = (c.u32((self + 0x3008u)) + 0x4u);
                {
                    c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
                }
            }
            else
            {
                c.call(0x1DBE18u, 0x1DAC18u, {I(self), I((self + 0x3008u))}); // Poker::DrawCard
            }
            c.call(0x1D6EC8u, 0x1DAC24u, {I(c.u32((self + 0x3008u))), I8(0u)}); // PokerCard::Close
            t7 = c.u32(c.u32((self + 0x3008u)));
            c.put32((t7 + 0x250u), c.u32((t7 + 0x250u)) | 2u);
            t8 = c.u32(c.u32((self + 0x3008u)));
            t9 = c.u32((t8 + 0x214u)); // the table of cOmBase
            c.callAt(c.u32((t9 + 0x74u)), 0x1DAC5Cu, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x70u)))), I(0x568160u)}); // setPos__7cOmBaseRC4cVec
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        t10 = c.u32(c.u32((self + 0x3008u)));
        c.put32((t10 + 0x250u), c.u32((t10 + 0x250u)) & 0xFFFFFFFDu);
        c.call(0x2CBA48u, 0x1DACACu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.put32((self + 0x302Cu), 10);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 3:;
        rate = (fdiv((fsub(1e+01f, toFloat(c.s32((self + 0x302Cu))))), 1e+01f));
        x = (fadd((fmul(rate, (fsub(c.f32(0x5681D0u), c.f32(0x568160u))))), c.f32(0x568160u)));
        y = (fadd((fmul(rate, (fsub(c.f32(0x5681D4u), c.f32(0x568164u))))), c.f32(0x568164u)));
        c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), x);
        c.putF((c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)) + 0x4u), y);
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t11 = 1u;
                goto end4;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t11 = 0u;
        }
    end4:;
        if (t11 != 0)
        {
            c.call(0x1D6DD0u, 0x1DAD94u, {I(c.u32((self + 0x3008u))), I8(1u)}); // PokerCard::Open
            c.call(0x2CBA48u, 0x1DADC0u, {I(0x5FEE00u), I(2u), I16(1), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        flag_3 = c.u32((c.u32((self + 0x3008u)) + 0x4u));
        {
            t12 = static_cast<uint8_t>(((static_cast<int64_t>(flag_3) >> 3) & INT64_C(1)) != 0);
        }
        if (t12 != 0)
        {
            c.call(0x1DEBE8u, 0x1DADF0u, {I(self), I8(6u)}); // PokerGameId::SetOtType
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(16));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleJudge (PanelOwner_pickStep)
template <class Env>
bool f1DAE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no0{};
    int32_t no1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DEF48u, 0x1DAE3Cu, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetHighState
    c.call(0x1DEFC8u, 0x1DAE48u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetLowState
    no0 = static_cast<int32_t>(c.u32((c.u32(c.u32((self + 0x3004u))) + 0x604u)));
    no1 = static_cast<int32_t>(c.u32((c.u32(c.u32((self + 0x3008u))) + 0x604u)));
    if (no0 == 0)
    {
        no0 = 13;
    }
    if (no1 == 0)
    {
        no1 = 13;
    }
    if (no0 < no1)
    {
        if (c.u8((self + 0x3044u)) != 0)
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(17));
            }
        }
        else
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(18));
            }
        }
    }
    else
    {
        if (no0 > no1)
        {
            if (c.u8((self + 0x3044u)) != 0)
            {
                {
                    c.put8((self + 0x3025u), 0u);
                    c.put8((self + 0x3024u), static_cast<uint8_t>(18));
                }
            }
            else
            {
                {
                    c.put8((self + 0x3025u), 0u);
                    c.put8((self + 0x3024u), static_cast<uint8_t>(17));
                }
            }
        }
        else
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(19));
            }
        }
    }
done:
    return c.leave();
}

// Poker::StepDoubleWin (func_001DAEC0)
template <class Env>
bool f1DAEC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    float rate{};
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
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D0AB8u, 0x1DAF54u, {I(0x5FEE00u), I(2u)}); // cSnd::SetBgmState
            c.call(0x1DF528u, 0x1DAF64u, {I((self + 0x25B0u)), I8(0u), I16(4u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 30);
            c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3034u)), 10)));
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t2 = 0u;
        }
    end2:;
        if (t2 != 0)
        {
            if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x302Cu)) == 0)))
            {
                c.put32((self + 0x3034u), add(c.s32((self + 0x3034u)), (mul(c.s32((self + 0x302Cu)), 10))));
                c.call(0x1DEE40u, 0x1DAFF0u, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // PokerDoubleId::SetPrize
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
                c.call(0x1DEE40u, 0x1DB04Cu, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // PokerDoubleId::SetPrize
            }
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t3 = 0u;
        }
    end3:;
        if (t3 != 0)
        {
            c.put32((self + 0x3040u), 0);
            c.call(0x1DF758u, 0x1DB08Cu, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskDisp
            c.call(0x1DF7D0u, 0x1DB098u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursor
            c.call(0x1DF820u, 0x1DB0A4u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursorMove
            c.put32((self + 0x3028u), 5);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t4 = 1u;
                goto end4;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t4 = 0u;
        }
    end4:;
        if (t4 != 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 5:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB128u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
            }
            else
            {
                c.put32((self + 0x3040u), 0);
                c.call(0x1DF7D0u, 0x1DB13Cu, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursor
            }
            c.call(0x2CB8A0u, 0x1DB234u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB170u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
                c.call(0x2CB8A0u, 0x1DB234u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    if (c.s32((self + 0x3040u)) == 0)
                    {
                        c.call(0x1DF528u, 0x1DB1B4u, {I((self + 0x25B0u)), I8(0u), I16(3u)}); // PokerDoubleId::SetResultMove
                        c.put32((self + 0x3028u), 30);
                        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
                    }
                    else
                    {
                        c.put32((self + 0x3038u), c.s32((self + 0x3034u)));
                        c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3034u)), 10)));
                        c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 3)));
                    }
                    c.call(0x1DF758u, 0x1DB204u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskDisp
                    c.call(0x1DF820u, 0x1DB210u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursorMove
                    c.call(0x2CB8A0u, 0x1DB234u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
            }
        }
        break;
        case 6:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t5 = 1u;
                goto end5;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t5 = 0u;
        }
    end5:;
        if (t5 != 0)
        {
            c.call(0x2CBA48u, 0x1DB290u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CBA48u, 0x1DB2B8u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 15);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 7:;
        rate = (fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f));
        c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32(0x5681C0u))));
        c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32(0x5681D0u))));
        if (c.s32((self + 0x302Cu)) == 0)
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(13));
            }
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 8:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x302Cu)) == 0)))
        {
            c.call(0x1FA750u, 0x1DB38Cu, {I(0x569B70u), I((mul(c.s32((self + 0x302Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x3034u), 0);
            c.call(0x1DEE40u, 0x1DB39Cu, {I((self + 0x25B0u)), I(0)}); // PokerDoubleId::SetPrize
            c.call(0x1DF528u, 0x1DB3ACu, {I((self + 0x25B0u)), I8(0u), I16(3u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
            c.call(0x1FA750u, 0x1DB3DCu, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 10));
            c.call(0x1DEE40u, 0x1DB3F4u, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // PokerDoubleId::SetPrize
        }
        break;
        case 9:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t6 = 1u;
                goto end7;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t6 = 0u;
        }
    end7:;
        if (t6 != 0)
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(20));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleLose (Poker_updateResultWait)
template <class Env>
bool f1DB440(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2D1610u, 0x1DB4C8u, {I(0x5FEE00u), I(40), I(0), I(0)}); // cSnd::BgmEventStart
            c.call(0x1DF528u, 0x1DB4D8u, {I((self + 0x25B0u)), I8(1u), I16(4u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t2 = 0u;
        }
    end2:;
        if (t2 != 0)
        {
            c.put32((self + 0x3034u), 0);
            c.call(0x1DEE40u, 0x1DB528u, {I((self + 0x25B0u)), I(0)}); // PokerDoubleId::SetPrize
            c.call(0x1DF528u, 0x1DB538u, {I((self + 0x25B0u)), I8(1u), I16(3u)}); // PokerDoubleId::SetResultMove
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(20));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleDraw (func_001DB558)
template <class Env>
bool f1DB558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    float rate{};
    uint8_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x1DF528u, 0x1DB924u, {I((self + 0x25B0u)), I8(2u), I16(4u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t2 = 0u;
        }
    end2:;
        if (t2 != 0)
        {
            c.put32((self + 0x3040u), 0);
            c.call(0x1DF758u, 0x1DB600u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskDisp
            c.call(0x1DF7D0u, 0x1DB60Cu, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursor
            c.call(0x1DF820u, 0x1DB618u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursorMove
            c.put32((self + 0x3028u), 20);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t3 = 1u;
                goto end3;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t3 = 0u;
        }
    end3:;
        if (t3 != 0)
        {
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 4:;
        if ((c.u64(0x747650u) & UINT64_C(0xCC0000C000000)) != 0)
        {
            if (c.s32((self + 0x3040u)) == 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB69Cu, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
            }
            else
            {
                c.put32((self + 0x3040u), 0);
                c.call(0x1DF7D0u, 0x1DB6B0u, {I((self + 0x25B0u)), I8(1u)}); // PokerDoubleId::SetAskCursor
            }
            c.call(0x2CB8A0u, 0x1DB7A8u, {I(0x5FEE00u), I(0u), I16(351), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
        }
        else
        {
            if ((c.u64(0x747640u) & UINT64_C(0x20000000)) != 0)
            {
                c.put32((self + 0x3040u), 1);
                c.call(0x1DF7D0u, 0x1DB6E4u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursor
                c.call(0x2CB8A0u, 0x1DB7A8u, {I(0x5FEE00u), I(0u), I16(353), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
            }
            else
            {
                if ((c.u64(0x747640u) & UINT64_C(0x10000000)) != 0)
                {
                    if (c.s32((self + 0x3040u)) == 0)
                    {
                        c.call(0x1DF528u, 0x1DB728u, {I((self + 0x25B0u)), I8(2u), I16(3u)}); // PokerDoubleId::SetResultMove
                        c.put32((self + 0x3028u), 30);
                        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
                    }
                    else
                    {
                        c.put32((self + 0x3038u), c.s32((self + 0x3034u)));
                        c.put32((self + 0x302Cu), (quotient(c.s32((self + 0x3034u)), 10)));
                        c.put8((self + 0x3025u), static_cast<uint8_t>(add(static_cast<int32_t>(c.u8((self + 0x3025u))), 3)));
                    }
                    c.call(0x1DF758u, 0x1DB778u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskDisp
                    c.call(0x1DF820u, 0x1DB784u, {I((self + 0x25B0u)), I8(0u)}); // PokerDoubleId::SetAskCursorMove
                    c.call(0x2CB8A0u, 0x1DB7A8u, {I(0x5FEE00u), I(0u), I16(350), I16((-1)), I16((-1)), I(0u), I(0)}); // cSnd::SeCall
                }
            }
        }
        break;
        case 5:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t4 = 1u;
                goto end4;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t4 = 0u;
        }
    end4:;
        if (t4 != 0)
        {
            c.call(0x2CBA48u, 0x1DB804u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CBA48u, 0x1DB82Cu, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 15);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 6:;
        rate = (fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f));
        c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32(0x5681C0u))));
        c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32(0x5681D0u))));
        if (c.s32((self + 0x302Cu)) == 0)
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(13));
            }
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 7:;
        if ((((c.u64(0x747640u) & UINT64_C(0x30000000)) != 0) || (c.s32((self + 0x302Cu)) == 0)))
        {
            c.call(0x1FA750u, 0x1DB900u, {I(0x569B70u), I((mul(c.s32((self + 0x302Cu)), 10))), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x3034u), 0);
            c.call(0x1DEE40u, 0x1DB910u, {I((self + 0x25B0u)), I(0)}); // PokerDoubleId::SetPrize
            c.call(0x1DF528u, 0x1DB924u, {I((self + 0x25B0u)), I8(2u), I16(3u)}); // PokerDoubleId::SetResultMove
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
            c.call(0x1FA750u, 0x1DB954u, {I(0x569B70u), I(10), I8(0u)}); // cCoreSave::addGold
            c.put32((self + 0x3034u), sub(c.s32((self + 0x3034u)), 10));
            c.call(0x1DEE40u, 0x1DB96Cu, {I((self + 0x25B0u)), I(c.s32((self + 0x3034u)))}); // PokerDoubleId::SetPrize
        }
        break;
        case 8:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t5 = 1u;
                goto end6;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t5 = 0u;
        }
    end6:;
        if (t5 != 0)
        {
            {
                c.put8((self + 0x3025u), 0u);
                c.put8((self + 0x3024u), static_cast<uint8_t>(20));
            }
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepDoubleEnd (func_001DB9B8)
template <class Env>
bool f1DB9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    float rate{};
    uint8_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u8((self + 0x3025u))))
    {
        case 0:;
        c.call(0x2D0AB8u, 0x1DBA04u, {I(0x5FEE00u), I(0u)}); // cSnd::SetBgmState
        c.put32((self + 0x3028u), 30);
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        break;
        case 1:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t1 = 1u;
                goto end1;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t1 = 0u;
        }
    end1:;
        if (t1 != 0)
        {
            c.call(0x2CBA48u, 0x1DBA60u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3004u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CBA48u, 0x1DBA88u, {I(0x5FEE00u), I(2u), I16(0), I(c.u32(c.u32((self + 0x3008u)))), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.put32((self + 0x302Cu), 15);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 2:;
        rate = (fdiv((fsub(15.0f, toFloat(c.s32((self + 0x302Cu))))), 15.0f));
        c.putF(c.u32((c.u32(c.u32((self + 0x3004u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32(0x5681C0u))));
        c.putF(c.u32((c.u32(c.u32((self + 0x3008u))) + 0xF0u)), (fadd((fmul(rate, (-1.0f))), c.f32(0x5681D0u))));
        if (c.s32((self + 0x302Cu)) == 0)
        {
            c.call(0x1DF358u, 0x1DBB18u, {I((self + 0x25B0u)), I8(3u)}); // PokerDoubleId::SetTitleMove
            c.call(0x1DF198u, 0x1DBB24u, {I((self + 0x25B0u)), I8(3u)}); // PokerDoubleId::SetHighMove
            c.call(0x1DF278u, 0x1DBB30u, {I((self + 0x25B0u)), I8(3u)}); // PokerDoubleId::SetLowMove
            c.call(0x1DF428u, 0x1DBB3Cu, {I((self + 0x25B0u)), I8(3u)}); // PokerDoubleId::SetPrizeMove
            c.put32((self + 0x3028u), 20);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        else
        {
            c.put32((self + 0x302Cu), sub(c.s32((self + 0x302Cu)), 1));
        }
        break;
        case 3:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t2 = 1u;
                goto end2;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t2 = 0u;
        }
    end2:;
        if (t2 != 0)
        {
            c.put32((self + 0x3034u), 0);
            {
                c.call(0x1DD648u, 0x1DBB88u, {I(self), I16(0u), I(50)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBB98u, {I(self), I16(1u), I(20)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBBA8u, {I(self), I16(2u), I(15)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBBB8u, {I(self), I16(3u), I(10)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBBC8u, {I(self), I16(4u), I(8)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBBD8u, {I(self), I16(5u), I(8)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBBE8u, {I(self), I16(6u), I(3)}); // PokerGameId::SetPrize
                c.call(0x1DD648u, 0x1DBBF8u, {I(self), I16(7u), I(2)}); // PokerGameId::SetPrize
            }
            c.call(0x1DD5A0u, 0x1DBC04u, {I(self), I8(1u)}); // PokerGameId::SetPrizeOffDisp
            c.call(0x1DE088u, 0x1DBC10u, {I(self), I8(2u)}); // PokerGameId::SetBetMove
            c.call(0x1DE170u, 0x1DBC1Cu, {I(self), I8(2u)}); // PokerGameId::SetMaxBetMove
            c.call(0x1DE258u, 0x1DBC28u, {I(self), I8(2u)}); // PokerGameId::SetDealMove
            c.call(0x1DE340u, 0x1DBC34u, {I(self), I8(2u)}); // PokerGameId::SetExitMove
            c.call(0x1DE428u, 0x1DBC40u, {I(self), I8(2u)}); // PokerGameId::SetTitleMove
            c.call(0x1DE4F8u, 0x1DBC4Cu, {I(self), I8(2u)}); // PokerGameId::SetBetNoMove
            c.call(0x1DE7C8u, 0x1DBC58u, {I(self), I8(2u)}); // PokerGameId::SetTableMove
            c.put32((self + 0x3034u), 0);
            c.call(0x1DD218u, 0x1DBC68u, {I(self), I(0)}); // PokerGameId::SetBet
            c.call(0x1DD770u, 0x1DBC74u, {I(self), I8(2u)}); // PokerGameId::SetBetState
            c.call(0x1DD840u, 0x1DBC80u, {I(self), I8(2u)}); // PokerGameId::SetMaxBetState
            c.call(0x1DD910u, 0x1DBC8Cu, {I(self), I8(2u)}); // PokerGameId::SetDealState
            c.call(0x1DD9E0u, 0x1DBC98u, {I(self), I8(2u)}); // PokerGameId::SetExitState
            c.put32((self + 0x3028u), 30);
            c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
        }
        break;
        case 4:;
        {
            if (c.s32((self + 0x3028u)) == 0)
            {
                t3 = 1u;
                goto end4;
            }
            c.put32((self + 0x3028u), sub(c.s32((self + 0x3028u)), 1));
            t3 = 0u;
        }
    end4:;
        if (t3 != 0)
        {
            c.put8((self + 0x3024u), 0u);
            c.put8((self + 0x3025u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// Poker::StepEnd (func_001DBCF8)
template <class Env>
bool f1DBCF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x3025u))) == 0)
    {
        c.call(0x143A90u, 0x1DBD24u, {I((c.u32(0x3BD6E8u) + 0x1AE0u))}); // cCockPrintData::resetGold
        flag = (self + 0x3020u);
        {
            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
        }
        c.put8((self + 0x3025u), static_cast<uint8_t>(c.u8((self + 0x3025u)) + 1));
    }
done:
    return c.leave();
}

// Poker::SetPokerCamera (Poker_SetPokerCamera)
template <class Env>
bool f1DBD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t at{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    at = static_cast<uint32_t>(c.arg(2));
    c.call(0x138EB8u, 0x1DBD88u, {I(0x463050u), I8(0u)}); // cCamManager::setSubScrCamera
    c.put32((self + 0x304Cu), 0x463CE0u);
    self_2 = (c.u32((self + 0x304Cu)) + 0x210u);
    o = pos;
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (c.u32((self + 0x304Cu)) + 0x200u);
    o_2 = at;
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
done:
    return c.leave();
}

// Poker::ClearPokerCamera (Poker_ClearPokerCamera)
template <class Env>
bool f1DBDF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x138D40u, 0x1DBE08u, {I(0x463050u), I8(0u)}); // cCamManager::setPlCamera
done:
    return c.leave();
}

// Poker::DrawCard (func_001DBE18)
template <class Env>
bool f1DBE18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pCard
    uint32_t self{};
    uint32_t ppCard{};
    uint32_t num{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t flag_2{};
    self = static_cast<uint32_t>(c.arg(0));
    ppCard = static_cast<uint32_t>(c.arg(1));
    c.unset(o0, 0xD0u);
    num = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            flag = ((self + static_cast<uint32_t>(i) * 8u) + 0x2E68u);
            {
                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
            }
            if (t1 != 0)
            {
                c.put32((o0 + num * 4u), ((self + static_cast<uint32_t>(i) * 8u) + 0x2E64u));
                num = num + 1u;
            }
        }
        i = add(i, 1);
    }
    if (num != 0u)
    {
        c.call(0x1DCE68u, 0x1DBE7Cu, {I(self), I(0), I(static_cast<int32_t>((num - 1u)))}); // Poker::GetRandom
        t2 = static_cast<int32_t>(c.v0());
        c.put32(ppCard, c.u32((o0 + static_cast<uint32_t>(t2) * 4u)));
        flag_2 = (c.u32(ppCard) + 0x4u);
        {
            c.put32(flag_2, c.u32(flag_2) & static_cast<uint32_t>((~(shl(1, 0)))));
        }
    }
done:
    return c.leave();
}

// Poker::ResetCard (Poker_resetDeck)
template <class Env>
bool f1DBEB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t flag{};
    uint32_t flag_2{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 52)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t1 = c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x2E64u));
            c.put32((t1 + 0x250u), c.u32((t1 + 0x250u)) | 2u);
            c.put32(((self + static_cast<uint32_t>(i) * 8u) + 0x2E68u), 0u);
            flag = ((self + static_cast<uint32_t>(i) * 8u) + 0x2E68u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 0))));
            }
            flag_2 = ((self + static_cast<uint32_t>(i) * 8u) + 0x2E68u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 3))));
            }
            c.putF((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x2E64u)) + 0x104u), 0.0f);
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        if (once1 != 0u) c.loop();
        once1 = 1u;
        {
            c.put32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u), 0x0u);
        }
        i_2 = add(i_2, 1);
    }
done:
    return c.leave();
}

// Poker::GetSuitNum (func_001DBF18)
template <class Env>
bool f1DBF18(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pNum0{};
    uint32_t pNum1{};
    uint32_t pNum2{};
    uint32_t pNum3{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    pNum0 = static_cast<uint32_t>(c.arg(1));
    pNum1 = static_cast<uint32_t>(c.arg(2));
    pNum2 = static_cast<uint32_t>(c.arg(3));
    pNum3 = static_cast<uint32_t>(c.arg(4));
    c.put16(pNum0, 0u);
    c.put16(pNum1, 0u);
    c.put16(pNum2, 0u);
    c.put16(pNum3, 0u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            switch (static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x600u))))
            {
                case 0:;
                default:;
                c.put16(pNum0, static_cast<uint16_t>(c.u16(pNum0) + 1));
                break;
                case 1:;
                c.put16(pNum1, static_cast<uint16_t>(c.u16(pNum1) + 1));
                break;
                case 2:;
                c.put16(pNum2, static_cast<uint16_t>(c.u16(pNum2) + 1));
                break;
                case 3:;
                c.put16(pNum3, static_cast<uint16_t>(c.u16(pNum3) + 1));
                break;
            }
        }
        i = add(i, 1);
    }
done:
    return c.leave();
}

// Poker::GetNumberNum (Poker_groupRanks)
template <class Env>
bool f1DBFB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // num
    [[maybe_unused]] const uint32_t o2 = sp + 0xCu; // temp
    uint32_t self{};
    uint32_t pNo0{};
    uint32_t pNum0{};
    uint32_t pNo1{};
    uint32_t pNum1{};
    uint32_t pNo2{};
    uint32_t pNum2{};
    uint32_t pNo3{};
    uint32_t pNum3{};
    uint32_t pNo4{};
    uint32_t pNum4{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t self_3{};
    int32_t t2{};
    uint32_t self_4{};
    int32_t t3{};
    uint32_t self_5{};
    int32_t t4{};
    uint32_t self_6{};
    int32_t t5{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t t6{};
    uint32_t t7{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once2{};
    int32_t j_2{};
    [[maybe_unused]] uint32_t once3{};
    self = static_cast<uint32_t>(c.arg(0));
    pNo0 = static_cast<uint32_t>(c.arg(1));
    pNum0 = static_cast<uint32_t>(c.arg(2));
    pNo1 = static_cast<uint32_t>(c.arg(3));
    pNum1 = static_cast<uint32_t>(c.arg(4));
    pNo2 = static_cast<uint32_t>(c.arg(5));
    pNum2 = static_cast<uint32_t>(c.arg(6));
    pNo3 = static_cast<uint32_t>(c.arg(7));
    pNum3 = c.u32(c.frame.entrySp);
    pNo4 = c.u32((c.frame.entrySp + 0x8u));
    pNum4 = c.u32((c.frame.entrySp + 0x10u));
    self_2 = c.u32((self + 0x3004u));
    {
        t1 = static_cast<int32_t>(c.u32((c.u32(self_2) + 0x604u)));
    }
    c.put16(o0, static_cast<uint16_t>(t1));
    self_3 = c.u32((self + 0x3008u));
    {
        t2 = static_cast<int32_t>(c.u32((c.u32(self_3) + 0x604u)));
    }
    c.put16((o0 + 0x2u), static_cast<uint16_t>(t2));
    self_4 = c.u32((self + 0x300Cu));
    {
        t3 = static_cast<int32_t>(c.u32((c.u32(self_4) + 0x604u)));
    }
    c.put16((o0 + 0x4u), static_cast<uint16_t>(t3));
    self_5 = c.u32((self + 0x3010u));
    {
        t4 = static_cast<int32_t>(c.u32((c.u32(self_5) + 0x604u)));
    }
    c.put16((o0 + 0x6u), static_cast<uint16_t>(t4));
    self_6 = c.u32((self + 0x3014u));
    {
        t5 = static_cast<int32_t>(c.u32((c.u32(self_6) + 0x604u)));
    }
    c.put16((o0 + 0x8u), static_cast<uint16_t>(t5));
    c.put16(o1, 1u);
    c.put16((o1 + 0x2u), 1u);
    c.put16((o1 + 0x4u), 1u);
    c.put16((o1 + 0x6u), 1u);
    c.put16((o1 + 0x8u), 1u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            j = (add(i, 1));
            once1 = 0u;
            for (;;)
            {
                if (!(j < 5)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (((static_cast<int32_t>(c.u16((o0 + static_cast<uint32_t>(i) * 2u))) != 14) && (static_cast<int32_t>(c.u16((o0 + static_cast<uint32_t>(i) * 2u))) == static_cast<int32_t>(c.u16((o0 + static_cast<uint32_t>(j) * 2u))))))
                    {
                        t6 = (o1 + static_cast<uint32_t>(i) * 2u);
                        c.put16(t6, static_cast<uint16_t>(c.u16(t6) + 1));
                        c.put16((o0 + static_cast<uint32_t>(j) * 2u), 0xEu);
                        t7 = (o1 + static_cast<uint32_t>(j) * 2u);
                        c.put16(t7, static_cast<uint16_t>(c.u16(t7) - 1));
                    }
                }
                j = add(j, 1);
            }
        }
        i = add(i, 1);
    }
    i_2 = 0;
    once2 = 0u;
    for (;;)
    {
        if (!(i_2 < 4)) break;
        if (once2 != 0u) c.loop();
        once2 = 1u;
        {
            j_2 = (add(i_2, 1));
            once3 = 0u;
            for (;;)
            {
                if (!(j_2 < 5)) break;
                if (once3 != 0u) c.loop();
                once3 = 1u;
                {
                    if (static_cast<int32_t>(c.u16((o0 + static_cast<uint32_t>(i_2) * 2u))) > static_cast<int32_t>(c.u16((o0 + static_cast<uint32_t>(j_2) * 2u))))
                    {
                        c.unset(o2, 0x4u);
                        c.put16(o2, c.u16((o0 + static_cast<uint32_t>(j_2) * 2u)));
                        c.put16((o0 + static_cast<uint32_t>(j_2) * 2u), c.u16((o0 + static_cast<uint32_t>(i_2) * 2u)));
                        c.put16((o0 + static_cast<uint32_t>(i_2) * 2u), c.u16(o2));
                        c.put16((o2 + 0x2u), c.u16((o1 + static_cast<uint32_t>(j_2) * 2u)));
                        c.put16((o1 + static_cast<uint32_t>(j_2) * 2u), c.u16((o1 + static_cast<uint32_t>(i_2) * 2u)));
                        c.put16((o1 + static_cast<uint32_t>(i_2) * 2u), c.u16((o2 + 0x2u)));
                    }
                }
                j_2 = add(j_2, 1);
            }
        }
        i_2 = add(i_2, 1);
    }
    c.put16(pNo0, c.u16(o0));
    c.put16(pNo1, c.u16((o0 + 0x2u)));
    c.put16(pNo2, c.u16((o0 + 0x4u)));
    c.put16(pNo3, c.u16((o0 + 0x6u)));
    c.put16(pNo4, c.u16((o0 + 0x8u)));
    c.put16(pNum0, c.u16(o1));
    c.put16(pNum1, c.u16((o1 + 0x2u)));
    c.put16(pNum2, c.u16((o1 + 0x4u)));
    c.put16(pNum3, c.u16((o1 + 0x6u)));
    c.put16(pNum4, c.u16((o1 + 0x8u)));
done:
    return c.leave();
}

// Poker::IsRoyalStraightFlush (PartHolder_markIfSequence)
template <class Env>
bool f1DC1A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // suitNum
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // num
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x8u);
    c.call(0x1DBF18u, 0x1DC1CCu, {I(self), I(o0), I((o0 + 0x2u)), I((o0 + 0x4u)), I((o0 + 0x6u))}); // Poker::GetSuitNum
    if (((((static_cast<int32_t>(c.u16(o0)) == 5) || (static_cast<int32_t>(c.u16((o0 + 0x2u))) == 5)) || (static_cast<int32_t>(c.u16((o0 + 0x4u))) == 5)) || (static_cast<int32_t>(c.u16((o0 + 0x6u))) == 5)))
    {
        c.unset(o1, 0xAu);
        c.unset(o2, 0xAu);
        c.put32(sp, (o2 + 0x6u));
        c.put32((sp + 0x8u), (o1 + 0x8u));
        c.put32((sp + 0x10u), (o2 + 0x8u));
        c.call(0x1DBFB8u, 0x1DC230u, {I(self), I(o1), I(o2), I((o1 + 0x2u)), I((o2 + 0x2u)), I((o1 + 0x4u)), I((o2 + 0x4u)), I((o1 + 0x6u))}, {}, 3); // Poker::GetNumberNum
        if ((((((static_cast<int32_t>(c.u16(o1)) == 0) && (static_cast<int32_t>(c.u16((o1 + 0x2u))) == 9)) && (static_cast<int32_t>(c.u16((o1 + 0x4u))) == 10)) && (static_cast<int32_t>(c.u16((o1 + 0x6u))) == 11)) && (static_cast<int32_t>(c.u16((o1 + 0x8u))) == 12)))
        {
            i = 0;
            once0 = 0u;
            for (;;)
            {
                if (!(i < 5)) break;
                if (once0 != 0u) c.loop();
                once0 = 1u;
                {
                    flag = (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u);
                    {
                        c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                    }
                }
                i = add(i, 1);
            }
            result = 1u;
            goto done;
        }
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsStraightFlush (func_001DC2B8)
template <class Env>
bool f1DC2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // suitNum
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // table
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DC304u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    c.unset(o2, 0x8u);
    c.call(0x1DBF18u, 0x1DC31Cu, {I(self), I(o2), I((o2 + 0x2u)), I((o2 + 0x4u)), I((o2 + 0x6u))}); // Poker::GetSuitNum
    if (((((static_cast<int32_t>(c.u16(o2)) == 5) || (static_cast<int32_t>(c.u16((o2 + 0x2u))) == 5)) || (static_cast<int32_t>(c.u16((o2 + 0x4u))) == 5)) || (static_cast<int32_t>(c.u16((o2 + 0x6u))) == 5)))
    {
        c.unset(o3, 0xB4u);
        c.copy(o3, 0x42B418u, 0xB4u);
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 9)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if ((((((static_cast<int32_t>(c.u16(o0)) == c.s32((o3 + static_cast<uint32_t>(i) * 20u))) && (static_cast<int32_t>(c.u16((o0 + 0x2u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0x4u)))) && (static_cast<int32_t>(c.u16((o0 + 0x4u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0x8u)))) && (static_cast<int32_t>(c.u16((o0 + 0x6u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0xCu)))) && (static_cast<int32_t>(c.u16((o0 + 0x8u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0x10u)))))
                {
                    j = 0;
                    once1 = 0u;
                    for (;;)
                    {
                        if (!(j < 5)) break;
                        if (once1 != 0u) c.loop();
                        once1 = 1u;
                        {
                            flag = (c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u)) + 0x4u);
                            {
                                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                            }
                        }
                        j = add(j, 1);
                    }
                    result = 1u;
                    goto done;
                }
            }
            i = add(i, 1);
        }
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsFourCard (func_001DC4C0)
template <class Env>
bool f1DC4C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    uint16_t same{};
    int32_t j_2{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DC508u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    if (((static_cast<int32_t>(c.u16(o1)) == 4) || (static_cast<int32_t>(c.u16((o1 + 0x2u))) == 4)))
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 4)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        flag = (c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u)) + 0x4u);
                        {
                            c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 2)))));
                        }
                    }
                    j = add(j, 1);
                }
                same = 0u;
                j_2 = (add(i, 1));
                once2 = 0u;
                for (;;)
                {
                    if (!(j_2 < 5)) break;
                    if (once2 != 0u) c.loop();
                    once2 = 1u;
                    {
                        if (static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x604u))) == static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(j_2) * 4u) + 0x3004u))) + 0x604u))))
                        {
                            same = static_cast<uint16_t>(same + 1);
                            flag_2 = (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u);
                            {
                                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
                            }
                            flag_3 = (c.u32(((self + static_cast<uint32_t>(j_2) * 4u) + 0x3004u)) + 0x4u);
                            {
                                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
                            }
                        }
                    }
                    j_2 = add(j_2, 1);
                }
                if (static_cast<int32_t>(same) == 3)
                {
                    break;
                }
            }
            i = add(i, 1);
        }
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsFullHouse (SlotObj_markIfBothKinds)
template <class Env>
bool f1DC5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    uint32_t self{};
    uint16_t count{};
    int32_t i{};
    [[maybe_unused]] uint32_t ended0{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t ended1{};
    [[maybe_unused]] uint32_t once1{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DC648u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    count = 0u;
    i = 0;
    ended0 = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        {
            if (static_cast<int32_t>(c.u16((o1 + static_cast<uint32_t>(i) * 2u))) == 3)
            {
                count = static_cast<uint16_t>(count + 1);
                break;
            }
        }
        i = add(i, 1);
        if (ended0 != 0u) c.loop();
        ended0 = 1u;
    }
    i_2 = 0;
    ended1 = 0u;
    once1 = 0u;
    for (;;)
    {
        if (!(i_2 < 5)) break;
        {
            if (static_cast<int32_t>(c.u16((o1 + static_cast<uint32_t>(i_2) * 2u))) == 2)
            {
                count = static_cast<uint16_t>(count + 1);
                break;
            }
        }
        i_2 = add(i_2, 1);
        if (ended1 != 0u) c.loop();
        ended1 = 1u;
    }
    if (static_cast<int32_t>(count) == 2)
    {
        i_3 = 0;
        once2 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once2 != 0u) c.loop();
            once2 = 1u;
            {
                flag = (c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u)) + 0x4u);
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                }
            }
            i_3 = add(i_3, 1);
        }
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsFlush (PartHolder_markIfFound)
template <class Env>
bool f1DC710(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // suitNum
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t flag{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x8u);
    c.call(0x1DBF18u, 0x1DC734u, {I(self), I(o0), I((o0 + 0x2u)), I((o0 + 0x4u)), I((o0 + 0x6u))}); // Poker::GetSuitNum
    if (((((static_cast<int32_t>(c.u16(o0)) == 5) || (static_cast<int32_t>(c.u16((o0 + 0x2u))) == 5)) || (static_cast<int32_t>(c.u16((o0 + 0x4u))) == 5)) || (static_cast<int32_t>(c.u16((o0 + 0x6u))) == 5)))
    {
        i = 0;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 5)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                flag = (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u);
                {
                    c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                }
            }
            i = add(i, 1);
        }
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsStraight (func_001DC798)
template <class Env>
bool f1DC798(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x140u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    [[maybe_unused]] const uint32_t o2 = sp + 0x40u; // suitNum
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // table
    uint32_t self{};
    uint8_t result{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t j{};
    [[maybe_unused]] uint32_t once1{};
    uint32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DC7E4u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    c.unset(o2, 0x8u);
    c.call(0x1DBF18u, 0x1DC7FCu, {I(self), I(o2), I((o2 + 0x2u)), I((o2 + 0x4u)), I((o2 + 0x6u))}); // Poker::GetSuitNum
    if (((((static_cast<int32_t>(c.u16(o2)) == 5) || (static_cast<int32_t>(c.u16((o2 + 0x2u))) == 5)) || (static_cast<int32_t>(c.u16((o2 + 0x4u))) == 5)) || (static_cast<int32_t>(c.u16((o2 + 0x6u))) == 5)))
    {
        result = 0u;
        goto done;
    }
    c.unset(o3, 0xC8u);
    c.copy(o3, 0x42B4D0u, 0xC8u);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 10)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if ((((((static_cast<int32_t>(c.u16(o0)) == c.s32((o3 + static_cast<uint32_t>(i) * 20u))) && (static_cast<int32_t>(c.u16((o0 + 0x2u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0x4u)))) && (static_cast<int32_t>(c.u16((o0 + 0x4u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0x8u)))) && (static_cast<int32_t>(c.u16((o0 + 0x6u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0xCu)))) && (static_cast<int32_t>(c.u16((o0 + 0x8u))) == c.s32(((o3 + static_cast<uint32_t>(i) * 20u) + 0x10u)))))
            {
                j = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(j < 5)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        flag = (c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u)) + 0x4u);
                        {
                            c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 2))));
                        }
                    }
                    j = add(j, 1);
                }
                result = 1u;
                goto done;
            }
        }
        i = add(i, 1);
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsThreeCard (func_001DC980)
template <class Env>
bool f1DC980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    uint32_t self{};
    int32_t k{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i{};
    [[maybe_unused]] uint32_t once1{};
    int32_t j{};
    [[maybe_unused]] uint32_t once2{};
    uint32_t flag{};
    uint16_t same{};
    int32_t j_2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DC9D0u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    k = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(k < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((o1 + static_cast<uint32_t>(k) * 2u))) == 3)
            {
                i = 0;
                once1 = 0u;
                for (;;)
                {
                    if (!(i < 4)) break;
                    if (once1 != 0u) c.loop();
                    once1 = 1u;
                    {
                        j = 0;
                        once2 = 0u;
                        for (;;)
                        {
                            if (!(j < 5)) break;
                            if (once2 != 0u) c.loop();
                            once2 = 1u;
                            {
                                flag = (c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u)) + 0x4u);
                                {
                                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 2)))));
                                }
                            }
                            j = add(j, 1);
                        }
                        same = 0u;
                        j_2 = (add(i, 1));
                        once3 = 0u;
                        for (;;)
                        {
                            if (!(j_2 < 5)) break;
                            if (once3 != 0u) c.loop();
                            once3 = 1u;
                            {
                                if (static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u))) + 0x604u))) == static_cast<int32_t>(c.u32((c.u32(c.u32(((self + static_cast<uint32_t>(j_2) * 4u) + 0x3004u))) + 0x604u))))
                                {
                                    same = static_cast<uint16_t>(same + 1);
                                    flag_2 = (c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x3004u)) + 0x4u);
                                    {
                                        c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
                                    }
                                    flag_3 = (c.u32(((self + static_cast<uint32_t>(j_2) * 4u) + 0x3004u)) + 0x4u);
                                    {
                                        c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
                                    }
                                }
                            }
                            j_2 = add(j_2, 1);
                        }
                        if (static_cast<int32_t>(same) == 2)
                        {
                            break;
                        }
                    }
                    i = add(i, 1);
                }
                result = 1u;
                goto done;
            }
        }
        k = add(k, 1);
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsTwoPair (func_001DCAD8)
template <class Env>
bool f1DCAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    uint32_t self{};
    uint16_t count{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int8_t single{};
    int32_t j{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t self_3{};
    int32_t t2{};
    int32_t t3{};
    int32_t j_2{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DCB28u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    count = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((o1 + static_cast<uint32_t>(i) * 2u))) == 2)
            {
                count = static_cast<uint16_t>(count + 1);
            }
        }
        i = add(i, 1);
    }
    if (static_cast<int32_t>(count) == 2)
    {
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 5)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                single = static_cast<int8_t>(i_2);
                j = 0;
                for (;;)
                {
                    {
                        t3 = i_2 != j;
                        if (t3 != 0)
                        {
                            self_2 = c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u));
                            {
                                t1 = static_cast<int32_t>(c.u32((c.u32(self_2) + 0x604u)));
                            }
                            self_3 = c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u));
                            {
                                t2 = static_cast<int32_t>(c.u32((c.u32(self_3) + 0x604u)));
                            }
                            t3 = t1 == t2;
                        }
                        if ((t3 != 0))
                        {
                            single = (-1);
                            break;
                        }
                        j = add(j, 1);
                    }
                    if (!(j < 5)) break;
                    c.loop();
                }
                if (static_cast<int32_t>(single) != (-1))
                {
                    j_2 = 0;
                    once3 = 0u;
                    for (;;)
                    {
                        if (!(j_2 < 5)) break;
                        if (once3 != 0u) c.loop();
                        once3 = 1u;
                        {
                            if (static_cast<int32_t>(single) == j_2)
                            {
                                flag = (c.u32(((self + static_cast<uint32_t>(j_2) * 4u) + 0x3004u)) + 0x4u);
                                {
                                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 2)))));
                                }
                            }
                            else
                            {
                                flag_2 = (c.u32(((self + static_cast<uint32_t>(j_2) * 4u) + 0x3004u)) + 0x4u);
                                {
                                    c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
                                }
                            }
                        }
                        j_2 = add(j_2, 1);
                    }
                }
            }
            i_2 = add(i_2, 1);
        }
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::IsOnePair (func_001DCC30)
template <class Env>
bool f1DCC30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // num
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // pair
    uint32_t self{};
    uint16_t count{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    int32_t j{};
    uint32_t self_2{};
    int32_t t1{};
    uint32_t self_3{};
    int32_t t2{};
    int32_t i_3{};
    [[maybe_unused]] uint32_t once3{};
    uint32_t flag{};
    uint32_t flag_2{};
    uint32_t flag_3{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0xAu);
    c.unset(o1, 0xAu);
    c.put32(sp, (o1 + 0x6u));
    c.put32((sp + 0x8u), (o0 + 0x8u));
    c.put32((sp + 0x10u), (o1 + 0x8u));
    c.call(0x1DBFB8u, 0x1DCC80u, {I(self), I(o0), I(o1), I((o0 + 0x2u)), I((o1 + 0x2u)), I((o0 + 0x4u)), I((o1 + 0x4u)), I((o0 + 0x6u))}, {}, 3); // Poker::GetNumberNum
    count = 0u;
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 5)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (static_cast<int32_t>(c.u16((o1 + static_cast<uint32_t>(i) * 2u))) == 2)
            {
                count = static_cast<uint16_t>(count + 1);
            }
        }
        i = add(i, 1);
    }
    if (static_cast<int32_t>(count) == 1)
    {
        c.unset(o2, 0x4u);
        i_2 = 0;
        once1 = 0u;
        for (;;)
        {
            if (!(i_2 < 4)) break;
            if (once1 != 0u) c.loop();
            once1 = 1u;
            {
                j = (add(i_2, 1));
                if (j < 5)
                {
                    for (;;)
                    {
                        {
                            self_2 = c.u32(((self + static_cast<uint32_t>(i_2) * 4u) + 0x3004u));
                            {
                                t1 = static_cast<int32_t>(c.u32((c.u32(self_2) + 0x604u)));
                            }
                            self_3 = c.u32(((self + static_cast<uint32_t>(j) * 4u) + 0x3004u));
                            {
                                t2 = static_cast<int32_t>(c.u32((c.u32(self_3) + 0x604u)));
                            }
                            if (t1 == t2)
                            {
                                c.put16(o2, static_cast<uint16_t>(i_2));
                                c.put16((o2 + 0x2u), static_cast<uint16_t>(j));
                                break;
                            }
                            j = add(j, 1);
                        }
                        if (!(j < 5)) break;
                        c.loop();
                    }
                }
            }
            i_2 = add(i_2, 1);
        }
        i_3 = 0;
        once3 = 0u;
        for (;;)
        {
            if (!(i_3 < 5)) break;
            if (once3 != 0u) c.loop();
            once3 = 1u;
            {
                flag = (c.u32(((self + static_cast<uint32_t>(i_3) * 4u) + 0x3004u)) + 0x4u);
                {
                    c.put32(flag, c.u32(flag) & static_cast<uint32_t>((~(shl(1, 2)))));
                }
            }
            i_3 = add(i_3, 1);
        }
        flag_2 = (c.u32(((self + c.u16(o2) * 4u) + 0x3004u)) + 0x4u);
        {
            c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 2))));
        }
        flag_3 = (c.u32(((self + c.u16((o2 + 0x2u)) * 4u) + 0x3004u)) + 0x4u);
        {
            c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 2))));
        }
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::GetHand (PartHolder_classify)
template <class Env>
bool f1DCDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    uint8_t t2{};
    uint8_t t3{};
    uint8_t t4{};
    uint8_t t5{};
    uint8_t t6{};
    uint8_t t7{};
    uint8_t t8{};
    uint8_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DC1A8u, 0x1DCDBCu, {I(self)}); // Poker::IsRoyalStraightFlush
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x1DC2B8u, 0x1DCDCCu, {I(self)}); // Poker::IsStraightFlush
    t2 = static_cast<uint8_t>(c.v0());
    if (t2 != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x1DC4C0u, 0x1DCDDCu, {I(self)}); // Poker::IsFourCard
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 2;
        goto done;
    }
    c.call(0x1DC5F8u, 0x1DCDECu, {I(self)}); // Poker::IsFullHouse
    t4 = static_cast<uint8_t>(c.v0());
    if (t4 != 0)
    {
        result = 3;
        goto done;
    }
    c.call(0x1DC710u, 0x1DCDFCu, {I(self)}); // Poker::IsFlush
    t5 = static_cast<uint8_t>(c.v0());
    if (t5 != 0)
    {
        result = 4;
        goto done;
    }
    c.call(0x1DC798u, 0x1DCE0Cu, {I(self)}); // Poker::IsStraight
    t6 = static_cast<uint8_t>(c.v0());
    if (t6 != 0)
    {
        result = 5;
        goto done;
    }
    c.call(0x1DC980u, 0x1DCE1Cu, {I(self)}); // Poker::IsThreeCard
    t7 = static_cast<uint8_t>(c.v0());
    if (t7 != 0)
    {
        result = 6;
        goto done;
    }
    c.call(0x1DCAD8u, 0x1DCE2Cu, {I(self)}); // Poker::IsTwoPair
    t8 = static_cast<uint8_t>(c.v0());
    if (t8 != 0)
    {
        result = 7;
        goto done;
    }
    c.call(0x1DCC30u, 0x1DCE3Cu, {I(self)}); // Poker::IsOnePair
    t9 = static_cast<uint8_t>(c.v0());
    if (t9 != 0)
    {
        result = 8;
        goto done;
    }
    result = 9;
done:
    c.returnI(result);
    return c.leave();
}

// Poker::TestMain (NoOp_1DCE60)
template <class Env>
bool f1DCE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// Poker::GetRandom (Casino_randRange)
template <class Env>
bool f1DCE68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t min_{};
    int32_t max_{};
    uint32_t seed{};
    int32_t gold{};
    int32_t t1{};
    uint32_t random{};
    uint32_t t2{};
    int32_t low{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    min_ = static_cast<int32_t>(c.arg(1));
    max_ = static_cast<int32_t>(c.arg(2));
    seed = c.u32(0x61A990u);
    c.call(0x1FA710u, 0x1DCE9Cu, {I(0x569B70u)}); // cCoreSave::getGold
    t1 = static_cast<int32_t>(c.v0());
    gold = t1;
    c.call(0x31CFE0u, 0x1DCEA4u, {}); // irand
    t2 = static_cast<uint32_t>(c.v0());
    random = t2;
    low = (sub(min_, 1));
    seed = seed + static_cast<uint32_t>((quotient(gold, 100)));
    seed = seed + random;
    result = static_cast<int32_t>(((remainder(seed, static_cast<uint32_t>((sub(max_, low))))) + static_cast<uint32_t>(min_)));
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

// ---- ntb/src/PokerId.cpp

// PokerGameId::PokerGameId (func_001DD068)
template <class Env>
bool f1DD068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1DD09Cu, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 76;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1DD0ACu, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// PokerGameId::Initialize (func_001DD0D8)
template <class Env>
bool f1DD0D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1DD10Cu, {I((self + 0x10u)), I(0x12u), I(0u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1DD118u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 77)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1DD124u, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1DD134u, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6490u, 0x1DD14Cu, {I((self + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x1DD218u, 0x1DD158u, {I(self), I(0)}); // PokerGameId::SetBet
    c.call(0x1DD238u, 0x1DD164u, {I(self), I(0)}); // PokerGameId::SetGold
done:
    return c.leave();
}

// PokerGameId::Release (func_001DD180)
template <class Env>
bool f1DD180(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1DD190u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// PokerGameId::Move (func_001DD1A0)
template <class Env>
bool f1DD1A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 77)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1DD1CCu, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1DD1E0u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// PokerGameId::Trans (func_001DD1F8)
template <class Env>
bool f1DD1F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1DD208u, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// PokerGameId::SetBet (CustomIDWork_SetNumber_1DD218)
template <class Env>
bool f1DD218(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t bet{};
    self = static_cast<uint32_t>(c.arg(0));
    bet = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1DD228u, {I((self + 0x918u)), I(bet)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// PokerGameId::SetGold (func_001DD238)
template <class Env>
bool f1DD238(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t gold{};
    self = static_cast<uint32_t>(c.arg(0));
    gold = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1DD248u, {I((self + 0x820u)), I(gold)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// PokerGameId::SetDisp (SetCustomIDDispOneOrAll_1DD258)
template <class Env>
bool f1DD258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 77)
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
                        c.call(0x2D6490u, 0x1DD298u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1DD2CCu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
            }
        }
    }
    else
    {
        if (no == 77)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 77)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i_2 != 0)
                    {
                        c.call(0x2D6490u, 0x1DD2F8u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                    }
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1DD32Cu, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
            }
        }
    }
done:
    return c.leave();
}

// PokerGameId::SetDefaultDisp (func_001DD340)
template <class Env>
bool f1DD340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DD258u, 0x1DD35Cu, {I(self), I(77), I8(0u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD36Cu, {I(self), I(1), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD37Cu, {I(self), I(2), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD38Cu, {I(self), I(4), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD39Cu, {I(self), I(7), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD3ACu, {I(self), I(11), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD3BCu, {I(self), I(13), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD3CCu, {I(self), I(15), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD3DCu, {I(self), I(16), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD3ECu, {I(self), I(17), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD3FCu, {I(self), I(18), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD40Cu, {I(self), I(19), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD41Cu, {I(self), I(20), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD42Cu, {I(self), I(21), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD43Cu, {I(self), I(22), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD44Cu, {I(self), I(23), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD45Cu, {I(self), I(24), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD46Cu, {I(self), I(25), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD47Cu, {I(self), I(26), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD48Cu, {I(self), I(27), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD49Cu, {I(self), I(29), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD4ACu, {I(self), I(30), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD4BCu, {I(self), I(31), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD4CCu, {I(self), I(32), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD4DCu, {I(self), I(33), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD4ECu, {I(self), I(34), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD4FCu, {I(self), I(35), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD50Cu, {I(self), I(36), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD51Cu, {I(self), I(37), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD52Cu, {I(self), I(38), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD53Cu, {I(self), I(39), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD54Cu, {I(self), I(40), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD55Cu, {I(self), I(41), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD56Cu, {I(self), I(42), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD57Cu, {I(self), I(43), I8(1u)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD58Cu, {I(self), I(44), I8(1u)}); // PokerGameId::SetDisp
done:
    return c.leave();
}

// PokerGameId::SetPrizeOffDisp (func_001DD5A0)
template <class Env>
bool f1DD5A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1DD258u, 0x1DD5C4u, {I(self), I(37), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD5D4u, {I(self), I(38), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD5E4u, {I(self), I(39), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD5F4u, {I(self), I(40), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD604u, {I(self), I(41), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD614u, {I(self), I(42), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD624u, {I(self), I(43), I8(isDisp)}); // PokerGameId::SetDisp
    c.call(0x1DD258u, 0x1DD634u, {I(self), I(44), I8(isDisp)}); // PokerGameId::SetDisp
done:
    return c.leave();
}

// PokerGameId::SetPrize (SetCustomIDNumberIndexed_1DD648)
template <class Env>
bool f1DD648(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    uint16_t hand{};
    int32_t prize{};
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<uint16_t>(c.arg(1));
    prize = static_cast<int32_t>(c.arg(2));
    if (static_cast<int32_t>(hand) < 8)
    {
        c.put32(o0, 29);
        c.put32((o0 + 0x4u), 30);
        c.put32((o0 + 0x8u), 31);
        c.put32((o0 + 0xCu), 32);
        c.put32((o0 + 0x10u), 33);
        c.put32((o0 + 0x14u), 34);
        c.put32((o0 + 0x18u), 35);
        c.put32((o0 + 0x1Cu), 36);
        c.call(0x2D6548u, 0x1DD6CCu, {I(((self + static_cast<uint32_t>(c.s32((o0 + hand * 4u))) * 124u) + 0x60u)), I(prize)}); // CustomIDWork::SetNumber
    }
done:
    return c.leave();
}

// PokerGameId::SetResultPrize (CustomIDOwner_setScoreNumber)
template <class Env>
bool f1DD6D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t prize{};
    self = static_cast<uint32_t>(c.arg(0));
    prize = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1DD6F8u, {I((self + 0x22C4u)), I(prize)}); // CustomIDWork::SetNumber
    if (prize < 1000)
    {
        c.call(0x2D66D0u, 0x1DD70Cu, {I((self + 0x22C4u)), I((-41))}); // CustomIDWork::SetOffsetPosX
    }
    else
    {
        if (prize < 0x2710)
        {
            c.call(0x2D66D0u, 0x1DD728u, {I((self + 0x22C4u)), I((-28))}); // CustomIDWork::SetOffsetPosX
        }
        else
        {
            if (prize < 0x186A0)
            {
                c.call(0x2D66D0u, 0x1DD748u, {I((self + 0x22C4u)), I((-13))}); // CustomIDWork::SetOffsetPosX
            }
            else
            {
                c.call(0x2D66D0u, 0x1DD758u, {I((self + 0x22C4u)), I(0)}); // CustomIDWork::SetOffsetPosX
            }
        }
    }
done:
    return c.leave();
}

// PokerGameId::SetBetState (func_001DD770)
template <class Env>
bool f1DD770(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DD7D8u, {I(self), I(3), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD7E8u, {I(self), I(4), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD7F8u, {I(self), I(5), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DD7D8u, {I(self), I(3), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD7E8u, {I(self), I(4), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD7F8u, {I(self), I(5), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DD80Cu, {I(self), I(3), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD81Cu, {I(self), I(4), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD82Cu, {I(self), I(5), I8(1u)}); // PokerGameId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetMaxBetState (func_001DD840)
template <class Env>
bool f1DD840(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DD8A8u, {I(self), I(6), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD8B8u, {I(self), I(7), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD8C8u, {I(self), I(8), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DD8A8u, {I(self), I(6), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD8B8u, {I(self), I(7), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD8C8u, {I(self), I(8), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DD8DCu, {I(self), I(6), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD8ECu, {I(self), I(7), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD8FCu, {I(self), I(8), I8(1u)}); // PokerGameId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetDealState (func_001DD910)
template <class Env>
bool f1DD910(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DD978u, {I(self), I(9), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD988u, {I(self), I(10), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD998u, {I(self), I(11), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DD978u, {I(self), I(9), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD988u, {I(self), I(10), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD998u, {I(self), I(11), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DD9ACu, {I(self), I(9), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD9BCu, {I(self), I(10), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DD9CCu, {I(self), I(11), I8(1u)}); // PokerGameId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetExitState (func_001DD9E0)
template <class Env>
bool f1DD9E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1DD258u, 0x1DDA48u, {I(self), I(12), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DDA58u, {I(self), I(13), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DDA68u, {I(self), I(14), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x1DD258u, 0x1DDA48u, {I(self), I(12), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DDA58u, {I(self), I(13), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DDA68u, {I(self), I(14), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x1DD258u, 0x1DDA7Cu, {I(self), I(12), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DDA8Cu, {I(self), I(13), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DDA9Cu, {I(self), I(14), I8(1u)}); // PokerGameId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetMarkDisp (func_001DDAB0)
template <class Env>
bool f1DDAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    uint8_t card{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    card = static_cast<uint8_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(card) < 5)
    {
        c.put32(o0, 72);
        c.put32((o0 + 0x4u), 73);
        c.put32((o0 + 0x8u), 74);
        c.put32((o0 + 0xCu), 75);
        c.put32((o0 + 0x10u), 76);
        c.call(0x1DD258u, 0x1DDB04u, {I(self), I(c.s32((o0 + card * 4u))), I8(isDisp)}); // PokerGameId::SetDisp
    }
done:
    return c.leave();
}

// PokerGameId::SetBetBlink (SetBlendField1D4_1DDB10)
template <class Env>
bool f1DDB10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DDB98u, {I((self + 0x1D4u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDBA8u, {I((self + 0x1D4u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// PokerGameId::SetMaxBetBlink (SetBlendField348_1DDBB8)
template <class Env>
bool f1DDBB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DDC40u, {I((self + 0x348u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDC50u, {I((self + 0x348u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// PokerGameId::SetDealBlink (SetBlendField4BCColor_1DDC60)
template <class Env>
bool f1DDC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DDCE8u, {I((self + 0x4BCu)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDCF8u, {I((self + 0x4BCu))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// PokerGameId::SetExitBlink (SetBlendField630_1DDD08)
template <class Env>
bool f1DDD08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DDD90u, {I((self + 0x630u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DDDA0u, {I((self + 0x630u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// PokerGameId::SetHoldState (func_001DDDB0)
template <class Env>
bool f1DDDB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    uint8_t card{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    card = static_cast<uint8_t>(c.arg(1));
    state = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(card) < 5)
    {
        c.put32(o0, 52);
        c.put32((o0 + 0x4u), 53);
        c.put32((o0 + 0x8u), 54);
        c.put32((o0 + 0xCu), 55);
        c.put32((o0 + 0x10u), 56);
        c.put32((o0 + 0x14u), 57);
        c.put32((o0 + 0x18u), 58);
        c.put32((o0 + 0x1Cu), 59);
        c.put32((o0 + 0x20u), 60);
        c.put32((o0 + 0x24u), 61);
        switch (static_cast<int32_t>(state))
        {
            case 0:;
            c.call(0x1DD258u, 0x1DDE78u, {I(self), I(c.s32((o0 + card * 8u))), I8(0u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DDEBCu, {I(self), I(c.s32(((o0 + card * 8u) + 0x4u))), I8(0u)}); // PokerGameId::SetDisp
            break;
            case 1:;
            c.call(0x1DD258u, 0x1DDEA4u, {I(self), I(c.s32((o0 + card * 8u))), I8(0u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DDEBCu, {I(self), I(c.s32(((o0 + card * 8u) + 0x4u))), I8(1u)}); // PokerGameId::SetDisp
            break;
            case 2:;
            c.call(0x1DD258u, 0x1DDEDCu, {I(self), I(c.s32((o0 + card * 8u))), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DDEF4u, {I(self), I(c.s32(((o0 + card * 8u) + 0x4u))), I8(0u)}); // PokerGameId::SetDisp
            break;
        }
    }
done:
    return c.leave();
}

// PokerGameId::SetCursorDisp (CustomIDOwner_placeCardKind)
template <class Env>
bool f1DDF08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // framePos
    [[maybe_unused]] const uint32_t o1 = sp + 0x30u; // cursorPos
    uint32_t self{};
    uint8_t card{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    card = static_cast<uint8_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(card) < 5)
    {
        c.put32(o0, 63);
        c.put32((o0 + 0x4u), 195);
        c.put32((o0 + 0x8u), 159);
        c.put32((o0 + 0xCu), 195);
        c.put32((o0 + 0x10u), 255);
        c.put32((o0 + 0x14u), 195);
        c.put32((o0 + 0x18u), 352);
        c.put32((o0 + 0x1Cu), 195);
        c.put32((o0 + 0x20u), 448);
        c.put32((o0 + 0x24u), 195);
        c.put32(o1, 25);
        c.put32((o1 + 0x4u), 283);
        c.put32((o1 + 0x8u), 121);
        c.put32((o1 + 0xCu), 283);
        c.put32((o1 + 0x10u), 215);
        c.put32((o1 + 0x14u), 283);
        c.put32((o1 + 0x18u), 313);
        c.put32((o1 + 0x1Cu), 283);
        c.put32((o1 + 0x20u), 408);
        c.put32((o1 + 0x24u), 283);
        c.call(0x2D6680u, 0x1DDFFCu, {I((self + 0x162Cu)), I(c.s32((o1 + card * 8u))), I(c.s32(((o1 + card * 8u) + 0x4u)))}); // CustomIDWork::SetLocalPosXY
        c.call(0x2D6680u, 0x1DE018u, {I((self + 0x16A8u)), I(c.s32((o0 + card * 8u))), I(c.s32(((o0 + card * 8u) + 0x4u)))}); // CustomIDWork::SetLocalPosXY
        c.call(0x1DD258u, 0x1DE028u, {I(self), I(45), I8(isDisp)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE038u, {I(self), I(46), I8(isDisp)}); // PokerGameId::SetDisp
    }
done:
    return c.leave();
}

// PokerGameId::SetCursorMove (func_001DE050)
template <class Env>
bool f1DE050(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    if (isMove != 0)
    {
        c.call(0x2D67B0u, 0x1DE06Cu, {I((self + 0x162Cu)), I(4), I16(8u)}); // CustomIDWork::SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1DE07Cu, {I((self + 0x162Cu))}); // CustomIDWork::ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// PokerGameId::SetBetMove (func_001DE088)
template <class Env>
bool f1DE088(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DE0CCu, {I((self + 0x1D4u)), I(250)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE0DCu, {I(self), I(3), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE138u, {I(self), I(4), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE148u, {I(self), I(5), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DE0F8u, {I((self + 0x1D4u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE124u, {I(self), I(3), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE138u, {I(self), I(4), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE148u, {I(self), I(5), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DE114u, {I((self + 0x1D4u)), I(250), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DD258u, 0x1DE124u, {I(self), I(3), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE138u, {I(self), I(4), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE148u, {I(self), I(5), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DE160u, {I((self + 0x1D4u)), I(0), I(250), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetMaxBetMove (func_001DE170)
template <class Env>
bool f1DE170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DE1B4u, {I((self + 0x348u)), I(250)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE1C4u, {I(self), I(6), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE220u, {I(self), I(7), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE230u, {I(self), I(8), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DE1E0u, {I((self + 0x348u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE20Cu, {I(self), I(6), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE220u, {I(self), I(7), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE230u, {I(self), I(8), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DE1FCu, {I((self + 0x348u)), I(250), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DD258u, 0x1DE20Cu, {I(self), I(6), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE220u, {I(self), I(7), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE230u, {I(self), I(8), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DE248u, {I((self + 0x348u)), I(0), I(250), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetDealMove (func_001DE258)
template <class Env>
bool f1DE258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DE29Cu, {I((self + 0x4BCu)), I(250)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE2ACu, {I(self), I(9), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE308u, {I(self), I(10), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE318u, {I(self), I(11), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DE2C8u, {I((self + 0x4BCu)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE2F4u, {I(self), I(9), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE308u, {I(self), I(10), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE318u, {I(self), I(11), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DE2E4u, {I((self + 0x4BCu)), I(250), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DD258u, 0x1DE2F4u, {I(self), I(9), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE308u, {I(self), I(10), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE318u, {I(self), I(11), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DE330u, {I((self + 0x4BCu)), I(0), I(250), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetExitMove (func_001DE340)
template <class Env>
bool f1DE340(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DE384u, {I((self + 0x630u)), I(250)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE394u, {I(self), I(12), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE3F0u, {I(self), I(13), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE400u, {I(self), I(14), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DE3B0u, {I((self + 0x630u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DD258u, 0x1DE3DCu, {I(self), I(12), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE3F0u, {I(self), I(13), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE400u, {I(self), I(14), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DE3CCu, {I((self + 0x630u)), I(250), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DD258u, 0x1DE3DCu, {I(self), I(12), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE3F0u, {I(self), I(13), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE400u, {I(self), I(14), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DE418u, {I((self + 0x630u)), I(0), I(250), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetTitleMove (CustomIDOwner_setSlideState)
template <class Env>
bool f1DE428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1DE46Cu, {I((self + 0xDCu)), I((-70))}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DD258u, 0x1DE47Cu, {I(self), I(1), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1DE490u, {I((self + 0xDCu)), I(0)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DD258u, 0x1DE4BCu, {I(self), I(1), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1DE4ACu, {I((self + 0xDCu)), I((-70)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE4BCu, {I(self), I(1), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1DE4D4u, {I((self + 0xDCu)), I(0), I((-70)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE4E4u, {I(self), I(1), I8(1u)}); // PokerGameId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetBetNoMove (PanelWork_setModeB)
template <class Env>
bool f1DE4F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1DE53Cu, {I((self + 0x89Cu)), I(70)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DD258u, 0x1DE54Cu, {I(self), I(17), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE55Cu, {I(self), I(18), I8(0u)}); // PokerGameId::SetDisp
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1DE570u, {I((self + 0x89Cu)), I(0)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DD258u, 0x1DE59Cu, {I(self), I(17), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE5ACu, {I(self), I(18), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1DE58Cu, {I((self + 0x89Cu)), I(70), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE59Cu, {I(self), I(17), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE5ACu, {I(self), I(18), I8(1u)}); // PokerGameId::SetDisp
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1DE5C4u, {I((self + 0x89Cu)), I(0), I(70), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1DD258u, 0x1DE5D4u, {I(self), I(17), I8(1u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE5E4u, {I(self), I(18), I8(1u)}); // PokerGameId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetResultMove (func_001DE5F8)
template <class Env>
bool f1DE5F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    uint8_t hand{};
    uint8_t move{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<uint8_t>(c.arg(1));
    move = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(hand) < 8)
    {
        c.put32(o0, 63);
        c.put32((o0 + 0x4u), 64);
        c.put32((o0 + 0x8u), 65);
        c.put32((o0 + 0xCu), 66);
        c.put32((o0 + 0x10u), 67);
        c.put32((o0 + 0x14u), 68);
        c.put32((o0 + 0x18u), 69);
        c.put32((o0 + 0x1Cu), 70);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1DD258u, 0x1DE694u, {I(self), I(c.s32((o0 + i * 4u))), I8(0u)}); // PokerGameId::SetDisp
            }
            i = i + 1u;
        }
        c.call(0x1DD258u, 0x1DE6B0u, {I(self), I(62), I8(0u)}); // PokerGameId::SetDisp
        c.call(0x1DD258u, 0x1DE6C0u, {I(self), I(71), I8(0u)}); // PokerGameId::SetDisp
        switch (static_cast<int32_t>(move))
        {
            case 0:;
            default:;
            c.call(0x2D66D0u, 0x1DE6F0u, {I((self + 0x1E68u)), I((-450))}); // CustomIDWork::SetOffsetPosX
            break;
            case 1:;
            c.call(0x2D66D0u, 0x1DE704u, {I((self + 0x1E68u)), I(0)}); // CustomIDWork::SetOffsetPosX
            c.call(0x1DD258u, 0x1DE738u, {I(self), I(c.s32((o0 + hand * 4u))), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DE748u, {I(self), I(62), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DE758u, {I(self), I(71), I8(1u)}); // PokerGameId::SetDisp
            break;
            case 2:;
            c.call(0x2D6768u, 0x1DE720u, {I((self + 0x1E68u)), I((-450)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
            c.call(0x1DD258u, 0x1DE738u, {I(self), I(c.s32((o0 + hand * 4u))), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DE748u, {I(self), I(62), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DE758u, {I(self), I(71), I8(1u)}); // PokerGameId::SetDisp
            break;
            case 3:;
            c.call(0x2D6768u, 0x1DE76Cu, {I((self + 0x1E68u)), I(0), I(450), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
            c.call(0x1DD258u, 0x1DE784u, {I(self), I(c.s32((o0 + hand * 4u))), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DE794u, {I(self), I(62), I8(1u)}); // PokerGameId::SetDisp
            c.call(0x1DD258u, 0x1DE7A4u, {I(self), I(71), I8(1u)}); // PokerGameId::SetDisp
            break;
        }
    }
done:
    return c.leave();
}

// PokerGameId::SetTableMove (Panel_slide)
template <class Env>
bool f1DE7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DE804u, {I((self + 0x994u)), I((-220))}); // CustomIDWork::SetOffsetPosX
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DE818u, {I((self + 0x994u)), I(0)}); // CustomIDWork::SetOffsetPosX
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DE834u, {I((self + 0x994u)), I((-220)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DE84Cu, {I((self + 0x994u)), I(0), I((-220)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerGameId::SetHandLight (func_001DE858)
template <class Env>
bool f1DE858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // color
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0x24u; // to
    uint32_t self{};
    uint8_t hand{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<uint8_t>(c.arg(1));
    c.put32(o0, 20);
    c.put32((o0 + 0x4u), 21);
    c.put32((o0 + 0x8u), 22);
    c.put32((o0 + 0xCu), 23);
    c.put32((o0 + 0x10u), 24);
    c.put32((o0 + 0x14u), 25);
    c.put32((o0 + 0x18u), 26);
    c.put32((o0 + 0x1Cu), 27);
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D6948u, 0x1DE900u, {I(((self + static_cast<uint32_t>(c.s32((o0 + i * 4u))) * 124u) + 0x60u))}); // CustomIDWork::ResetColorAnim
        }
        i = i + 1u;
    }
    c.call(0x2D6948u, 0x1DE918u, {I((self + 0xDF0u))}); // CustomIDWork::ResetColorAnim
    c.call(0x2D66F8u, 0x1DE924u, {I((self + 0xDF0u)), I(0)}); // CustomIDWork::SetOffsetPosY
    c.call(0x1DD258u, 0x1DE934u, {I(self), I(28), I8(0u)}); // PokerGameId::SetDisp
    if (static_cast<int32_t>(hand) < 8)
    {
        c.put8(o1, 0xE1u);
        c.put8((o1 + 0x1u), 0x51u);
        c.put8((o1 + 0x2u), 0x13u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6898u, 0x1DE9A4u, {I(((self + static_cast<uint32_t>(c.s32((o0 + hand * 4u))) * 124u) + 0x60u)), I(c.u32(o1)), I16(1u)}); // CustomIDWork::SetColorAnimNormal
        c.put8(o2, 0x60u);
        c.put8((o2 + 0x1u), 0x60u);
        c.put8((o2 + 0x2u), 0x60u);
        c.put8((o2 + 0x3u), 0x50u);
        c.put8(o3, 0xA0u);
        c.put8((o3 + 0x1u), 0xA0u);
        c.put8((o3 + 0x2u), 0xA0u);
        c.put8((o3 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DEA00u, {I((self + 0xDF0u)), I(c.u32(o2)), I(c.u32(o3)), I16(3u)}); // CustomIDWork::SetColorAnimSin
        c.call(0x2D66F8u, 0x1DEA10u, {I((self + 0xDF0u)), I((mul(static_cast<int32_t>(hand), 17)))}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DD258u, 0x1DEA20u, {I(self), I(28), I8(1u)}); // PokerGameId::SetDisp
    }
done:
    return c.leave();
}

// PokerGameId::SetMarkScale (CustomIDWork_pulseSlot)
template <class Env>
bool f1DEA50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    uint8_t card{};
    uint8_t isMove{};
    self = static_cast<uint32_t>(c.arg(0));
    card = static_cast<uint8_t>(c.arg(1));
    isMove = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(card) < 5)
    {
        c.put32(o0, 72);
        c.put32((o0 + 0x4u), 73);
        c.put32((o0 + 0x8u), 74);
        c.put32((o0 + 0xCu), 75);
        c.put32((o0 + 0x10u), 76);
        if (isMove != 0)
        {
            c.call(0x2D69F0u, 0x1DEAD4u, {I(((self + static_cast<uint32_t>(c.s32((o0 + card * 4u))) * 124u) + 0x60u)), I16(0xCu)}, {0.6f, 1.0f}); // CustomIDWork::SetScaleAnimSin
        }
        else
        {
            c.call(0x2D6A30u, 0x1DEAFCu, {I(((self + static_cast<uint32_t>(c.s32((o0 + card * 4u))) * 124u) + 0x60u))}); // CustomIDWork::ResetScaleAnim
        }
    }
done:
    return c.leave();
}

// PokerGameId::SetMarkBlink (CustomIDPanel_pulseSlotColor)
template <class Env>
bool f1DEB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    [[maybe_unused]] const uint32_t o1 = sp + 0x14u; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x18u; // to
    uint32_t self{};
    uint8_t card{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    card = static_cast<uint8_t>(c.arg(1));
    isBlink = static_cast<uint8_t>(c.arg(2));
    if (static_cast<int32_t>(card) < 5)
    {
        c.put32(o0, 72);
        c.put32((o0 + 0x4u), 73);
        c.put32((o0 + 0x8u), 74);
        c.put32((o0 + 0xCu), 75);
        c.put32((o0 + 0x10u), 76);
        if (isBlink != 0)
        {
            c.unset(o1, 0x4u);
            c.unset(o2, 0x4u);
            c.put8((o1 + 0x3u), 0x80u);
            c.put8((o1 + 0x2u), c.u8((o1 + 0x3u)));
            c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
            c.put8(o1, c.u8((o1 + 0x1u)));
            c.put8((o2 + 0x2u), 0xFFu);
            c.put8((o2 + 0x1u), c.u8((o2 + 0x2u)));
            c.put8(o2, c.u8((o2 + 0x1u)));
            c.put8((o2 + 0x3u), 0x80u);
            c.call(0x2D6910u, 0x1DEBB4u, {I(((self + static_cast<uint32_t>(c.s32((o0 + card * 4u))) * 124u) + 0x60u)), I(c.u32(o1)), I(c.u32(o2)), I16(0xCu)}); // CustomIDWork::SetColorAnimSin
        }
        else
        {
            c.call(0x2D6948u, 0x1DEBDCu, {I(((self + static_cast<uint32_t>(c.s32((o0 + card * 4u))) * 124u) + 0x60u))}); // CustomIDWork::ResetColorAnim
        }
    }
done:
    return c.leave();
}

// PokerGameId::SetOtType (SetField_56_1DEBE8)
template <class Env>
bool f1DEBE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    c.put8((self + 0x56u), type);
done:
    return c.leave();
}

// PokerGameId::SetMarkOffset (func_001DEBF0)
template <class Env>
bool f1DEBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    uint32_t self{};
    uint8_t card{};
    int32_t x{};
    int32_t y{};
    self = static_cast<uint32_t>(c.arg(0));
    card = static_cast<uint8_t>(c.arg(1));
    x = static_cast<int32_t>(c.arg(2));
    y = static_cast<int32_t>(c.arg(3));
    if (static_cast<int32_t>(card) < 5)
    {
        c.put32(o0, 72);
        c.put32((o0 + 0x4u), 73);
        c.put32((o0 + 0x8u), 74);
        c.put32((o0 + 0xCu), 75);
        c.put32((o0 + 0x10u), 76);
        c.call(0x2D6720u, 0x1DEC60u, {I(((self + static_cast<uint32_t>(c.s32((o0 + card * 4u))) * 124u) + 0x60u)), I(x), I(y)}); // CustomIDWork::SetOffsetPosXY
    }
done:
    return c.leave();
}

// PokerDoubleId::PokerDoubleId (func_001DEC70)
template <class Env>
bool f1DEC70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(self, 0);
    c.call(0x2A9DC0u, 0x1DECA4u, {I((self + 0x10u))}); // cIDBase::cIDBase
    t1 = (self + 0x60u);
    t2 = 16;
    for (;;)
    {
        c.call(0x2D5D60u, 0x1DECB4u, {I(t1)}); // CustomIDWork::CustomIDWork
        t1 += 124u;
        if (--t2 == -1) break;
        c.loop();
    }
done:
    c.returnI(self);
    return c.leave();
}

// PokerDoubleId::Initialize (func_001DECE0)
template <class Env>
bool f1DECE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A9EA0u, 0x1DED14u, {I((self + 0x10u)), I(0x12u), I(1u)}); // cIDBase::initialize
    c.call(0x2ABBE8u, 0x1DED20u, {I((self + 0x10u))}); // cIDBase::restartAnim
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 17)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            t2 = ((self + static_cast<uint32_t>(i) * 124u) + 0x60u);
            c.call(0x2AA410u, 0x1DED2Cu, {I((self + 0x10u)), I(i)}); // cIDBase::getIDWork
            t1 = static_cast<uint32_t>(c.v0());
            c.call(0x2D5DA8u, 0x1DED3Cu, {I(t2), I(t1)}); // CustomIDWork::Initialize
        }
        i = add(i, 1);
    }
    c.call(0x2D6490u, 0x1DED54u, {I((self + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
    c.call(0x2D6560u, 0x1DED60u, {I((self + 0x3C4u)), I(0x1000)}); // CustomIDWork::SetMessNo
    c.call(0x2D6560u, 0x1DED6Cu, {I((self + 0x4BCu)), I(0x1001)}); // CustomIDWork::SetMessNo
    c.call(0x2D6560u, 0x1DED78u, {I((self + 0x538u)), I(0x1002)}); // CustomIDWork::SetMessNo
    c.call(0x1DEE60u, 0x1DED88u, {I(self), I(17), I8(0u)}); // PokerDoubleId::SetDisp
done:
    return c.leave();
}

// PokerDoubleId::Release (func_001DEDA8)
template <class Env>
bool f1DEDA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AA078u, 0x1DEDB8u, {I((self + 0x10u))}); // cIDBase::release
done:
    return c.leave();
}

// PokerDoubleId::Move (func_001DEDC8)
template <class Env>
bool f1DEDC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 17)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2D5DE0u, 0x1DEDF4u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u))}); // CustomIDWork::Main
        }
        i = add(i, 1);
    }
    c.call(0x2AAA40u, 0x1DEE08u, {I((self + 0x10u))}); // cIDBase::move
done:
    return c.leave();
}

// PokerDoubleId::Trans (func_001DEE20)
template <class Env>
bool f1DEE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2AAC28u, 0x1DEE30u, {I((self + 0x10u))}); // cIDBase::trans
done:
    return c.leave();
}

// PokerDoubleId::SetPrize (func_001DEE40)
template <class Env>
bool f1DEE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t prize{};
    self = static_cast<uint32_t>(c.arg(0));
    prize = static_cast<int32_t>(c.arg(1));
    c.call(0x2D6548u, 0x1DEE50u, {I((self + 0x7A4u)), I(prize)}); // CustomIDWork::SetNumber
done:
    return c.leave();
}

// PokerDoubleId::SetDisp (func_001DEE60)
template <class Env>
bool f1DEE60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint8_t isDisp{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t i_2{};
    [[maybe_unused]] uint32_t once1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    isDisp = static_cast<uint8_t>(c.arg(2));
    if (isDisp != 0)
    {
        if (no == 17)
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
                        c.call(0x2D6490u, 0x1DEEA0u, {I(((self + static_cast<uint32_t>(i) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
                    }
                }
                i = add(i, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1DEED4u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(1u)}); // CustomIDWork::SetDisp
            }
        }
    }
    else
    {
        if (no == 17)
        {
            i_2 = 0;
            once1 = 0u;
            for (;;)
            {
                if (!(i_2 < 17)) break;
                if (once1 != 0u) c.loop();
                once1 = 1u;
                {
                    if (i_2 != 0)
                    {
                        c.call(0x2D6490u, 0x1DEF00u, {I(((self + static_cast<uint32_t>(i_2) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
                    }
                }
                i_2 = add(i_2, 1);
            }
        }
        else
        {
            if (no != 0)
            {
                c.call(0x2D6490u, 0x1DEF34u, {I(((self + static_cast<uint32_t>(no) * 124u) + 0x60u)), I8(0u)}); // CustomIDWork::SetDisp
            }
        }
    }
done:
    return c.leave();
}

// PokerDoubleId::SetHighState (PanelObj_setCursorMode)
template <class Env>
bool f1DEF48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1DEE60u, 0x1DEF84u, {I(self), I(2), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DEF94u, {I(self), I(3), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 1:;
        c.call(0x1DEE60u, 0x1DEFA8u, {I(self), I(2), I8(1u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DEFB8u, {I(self), I(3), I8(1u)}); // PokerDoubleId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerDoubleId::SetLowState (PanelObj_setArrowMode)
template <class Env>
bool f1DEFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t state{};
    self = static_cast<uint32_t>(c.arg(0));
    state = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(state))
    {
        case 0:;
        c.call(0x1DEE60u, 0x1DF004u, {I(self), I(4), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF014u, {I(self), I(5), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 1:;
        c.call(0x1DEE60u, 0x1DF028u, {I(self), I(4), I8(1u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF038u, {I(self), I(5), I8(1u)}); // PokerDoubleId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerDoubleId::SetHighBlink (func_001DF048)
template <class Env>
bool f1DF048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DF0D0u, {I((self + 0x158u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DF0E0u, {I((self + 0x158u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// PokerDoubleId::SetLowBlink (func_001DF0F0)
template <class Env>
bool f1DF0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // to
    uint32_t self{};
    uint8_t isBlink{};
    self = static_cast<uint32_t>(c.arg(0));
    isBlink = static_cast<uint8_t>(c.arg(1));
    if (isBlink != 0)
    {
        c.put8(o0, 0x60u);
        c.put8((o0 + 0x1u), 0x60u);
        c.put8((o0 + 0x2u), 0x60u);
        c.put8((o0 + 0x3u), 0x50u);
        c.put8(o1, 0xA0u);
        c.put8((o1 + 0x1u), 0xA0u);
        c.put8((o1 + 0x2u), 0xA0u);
        c.put8((o1 + 0x3u), 0x80u);
        c.call(0x2D6910u, 0x1DF178u, {I((self + 0x250u)), I(c.u32(o0)), I(c.u32(o1)), I16(3u)}); // CustomIDWork::SetColorAnimSin
    }
    else
    {
        c.call(0x2D6948u, 0x1DF188u, {I((self + 0x250u))}); // CustomIDWork::ResetColorAnim
    }
done:
    return c.leave();
}

// PokerDoubleId::SetHighMove (PokerUi_slidePanel)
template <class Env>
bool f1DF198(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DF1DCu, {I((self + 0x158u)), I((-300))}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF1ECu, {I(self), I(2), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF1FCu, {I(self), I(3), I8(0u)}); // PokerDoubleId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DF210u, {I((self + 0x158u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF23Cu, {I(self), I(2), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF24Cu, {I(self), I(3), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DF22Cu, {I((self + 0x158u)), I((-300)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF23Cu, {I(self), I(2), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF24Cu, {I(self), I(3), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DF264u, {I((self + 0x158u)), I(0), I((-300)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerDoubleId::SetLowMove (Panel_slideSidePanelArrows)
template <class Env>
bool f1DF278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DF2BCu, {I((self + 0x250u)), I(300)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF2CCu, {I(self), I(4), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF2DCu, {I(self), I(5), I8(0u)}); // PokerDoubleId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DF2F0u, {I((self + 0x250u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF31Cu, {I(self), I(4), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF32Cu, {I(self), I(5), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DF30Cu, {I((self + 0x250u)), I(300), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF31Cu, {I(self), I(4), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF32Cu, {I(self), I(5), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DF344u, {I((self + 0x250u)), I(0), I(300), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        break;
    }
done:
    return c.leave();
}

// PokerDoubleId::SetTitleMove (CustomIDOwner_setSlideStateB)
template <class Env>
bool f1DF358(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66F8u, 0x1DF39Cu, {I((self + 0xDCu)), I((-70))}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DEE60u, 0x1DF3ACu, {I(self), I(1), I8(0u)}); // PokerDoubleId::SetDisp
        break;
        case 1:;
        c.call(0x2D66F8u, 0x1DF3C0u, {I((self + 0xDCu)), I(0)}); // CustomIDWork::SetOffsetPosY
        c.call(0x1DEE60u, 0x1DF3ECu, {I(self), I(1), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 2:;
        c.call(0x2D67F0u, 0x1DF3DCu, {I((self + 0xDCu)), I((-70)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1DEE60u, 0x1DF3ECu, {I(self), I(1), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 3:;
        c.call(0x2D67F0u, 0x1DF404u, {I((self + 0xDCu)), I(0), I((-70)), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosY
        c.call(0x1DEE60u, 0x1DF414u, {I(self), I(1), I8(1u)}); // PokerDoubleId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerDoubleId::SetPrizeMove (UiPanel_setSlideMode)
template <class Env>
bool f1DF428(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t move{};
    self = static_cast<uint32_t>(c.arg(0));
    move = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(move))
    {
        case 0:;
        default:;
        c.call(0x2D66D0u, 0x1DF46Cu, {I((self + 0x728u)), I(200)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF47Cu, {I(self), I(14), I8(0u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF48Cu, {I(self), I(15), I8(0u)}); // PokerDoubleId::SetDisp
        break;
        case 1:;
        c.call(0x2D66D0u, 0x1DF4A0u, {I((self + 0x728u)), I(0)}); // CustomIDWork::SetOffsetPosX
        c.call(0x1DEE60u, 0x1DF4CCu, {I(self), I(14), I8(1u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF4DCu, {I(self), I(15), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 2:;
        c.call(0x2D6768u, 0x1DF4BCu, {I((self + 0x728u)), I(200), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF4CCu, {I(self), I(14), I8(1u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF4DCu, {I(self), I(15), I8(1u)}); // PokerDoubleId::SetDisp
        break;
        case 3:;
        c.call(0x2D6768u, 0x1DF4F4u, {I((self + 0x728u)), I(0), I(200), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
        c.call(0x1DEE60u, 0x1DF504u, {I(self), I(14), I8(1u)}); // PokerDoubleId::SetDisp
        c.call(0x1DEE60u, 0x1DF514u, {I(self), I(15), I8(1u)}); // PokerDoubleId::SetDisp
        break;
    }
done:
    return c.leave();
}

// PokerDoubleId::SetResultMove (func_001DF528)
template <class Env>
bool f1DF528(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // work
    [[maybe_unused]] const uint32_t o1 = sp + 0xCu; // from
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // to
    uint32_t self{};
    uint8_t result_{};
    uint16_t move{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    result_ = static_cast<uint8_t>(c.arg(1));
    move = static_cast<uint16_t>(c.arg(2));
    if (static_cast<int32_t>(result_) < 3)
    {
        c.put32(o0, 11);
        c.put32((o0 + 0x4u), 12);
        c.put32((o0 + 0x8u), 13);
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 3u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x1DEE60u, 0x1DF5ACu, {I(self), I(c.s32((o0 + i * 4u))), I8(0u)}); // PokerDoubleId::SetDisp
            }
            i = i + 1u;
        }
        switch (static_cast<int32_t>(move))
        {
            case 0:;
            default:;
            c.call(0x2D66D0u, 0x1DF5F8u, {I(((self + static_cast<uint32_t>(c.s32((o0 + result_ * 4u))) * 124u) + 0x60u)), I((-450))}); // CustomIDWork::SetOffsetPosX
            break;
            case 1:;
            c.call(0x2D66D0u, 0x1DF620u, {I(((self + static_cast<uint32_t>(c.s32((o0 + result_ * 4u))) * 124u) + 0x60u)), I(0)}); // CustomIDWork::SetOffsetPosX
            c.call(0x1DEE60u, 0x1DF678u, {I(self), I(c.s32((o0 + result_ * 4u))), I8(1u)}); // PokerDoubleId::SetDisp
            break;
            case 2:;
            c.call(0x2D6768u, 0x1DF668u, {I(((self + static_cast<uint32_t>(c.s32((o0 + result_ * 4u))) * 124u) + 0x60u)), I((-450)), I(0), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
            c.call(0x1DEE60u, 0x1DF678u, {I(self), I(c.s32((o0 + result_ * 4u))), I8(1u)}); // PokerDoubleId::SetDisp
            break;
            case 3:;
            c.call(0x2D6768u, 0x1DF668u, {I(((self + static_cast<uint32_t>(c.s32((o0 + result_ * 4u))) * 124u) + 0x60u)), I(0), I(450), I16(0xAu)}); // CustomIDWork::SetMoveOffsetPosX
            c.call(0x1DEE60u, 0x1DF678u, {I(self), I(c.s32((o0 + result_ * 4u))), I8(1u)}); // PokerDoubleId::SetDisp
            break;
            case 4:;
            c.unset(o1, 0x4u);
            c.unset(o2, 0x4u);
            c.put8((o1 + 0x2u), 0x80u);
            c.put8((o1 + 0x1u), c.u8((o1 + 0x2u)));
            c.put8(o1, c.u8((o1 + 0x1u)));
            c.put8((o1 + 0x3u), 0u);
            c.put8((o2 + 0x2u), 0x80u);
            c.put8((o2 + 0x1u), c.u8((o2 + 0x2u)));
            c.put8(o2, c.u8((o2 + 0x1u)));
            c.put8((o2 + 0x3u), 0x80u);
            c.call(0x2D68D8u, 0x1DF700u, {I(((self + static_cast<uint32_t>(c.s32((o0 + result_ * 4u))) * 124u) + 0x60u)), I(c.u32(o1)), I(c.u32(o2)), I16(8u)}); // CustomIDWork::SetColorAnimNormal
            c.call(0x2D66D0u, 0x1DF718u, {I(((self + static_cast<uint32_t>(c.s32((o0 + result_ * 4u))) * 124u) + 0x60u)), I(0)}); // CustomIDWork::SetOffsetPosX
            c.call(0x1DEE60u, 0x1DF728u, {I(self), I(c.s32((o0 + result_ * 4u))), I8(1u)}); // PokerDoubleId::SetDisp
            break;
        }
    }
done:
    return c.leave();
}

// PokerDoubleId::SetAskDisp (UiRecord_setDispSubs6to10)
template <class Env>
bool f1DF758(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isDisp{};
    self = static_cast<uint32_t>(c.arg(0));
    isDisp = static_cast<uint8_t>(c.arg(1));
    c.call(0x1DEE60u, 0x1DF77Cu, {I(self), I(6), I8(isDisp)}); // PokerDoubleId::SetDisp
    c.call(0x1DEE60u, 0x1DF78Cu, {I(self), I(7), I8(isDisp)}); // PokerDoubleId::SetDisp
    c.call(0x1DEE60u, 0x1DF79Cu, {I(self), I(8), I8(isDisp)}); // PokerDoubleId::SetDisp
    c.call(0x1DEE60u, 0x1DF7ACu, {I(self), I(9), I8(isDisp)}); // PokerDoubleId::SetDisp
    c.call(0x1DEE60u, 0x1DF7BCu, {I(self), I(10), I8(isDisp)}); // PokerDoubleId::SetDisp
done:
    return c.leave();
}

// PokerDoubleId::SetAskCursor (func_001DF7D0)
template <class Env>
bool f1DF7D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isYes{};
    int32_t x{};
    self = static_cast<uint32_t>(c.arg(0));
    isYes = static_cast<uint8_t>(c.arg(1));
    switch (c.s32(0x747A0Cu))
    {
        case 0:;
        default:;
        x = ((isYes != 0) ? (-97) : 18);
        break;
        case 1:;
        case 2:;
        case 3:;
        case 4:;
        case 5:;
        case 6:;
        x = ((isYes != 0) ? (-79) : 25);
        break;
    }
    c.call(0x2D6630u, 0x1DF814u, {I((self + 0x440u)), I(x)}); // CustomIDWork::SetLocalPosX
done:
    return c.leave();
}

// PokerDoubleId::SetAskCursorMove (func_001DF820)
template <class Env>
bool f1DF820(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t isMove{};
    self = static_cast<uint32_t>(c.arg(0));
    isMove = static_cast<uint8_t>(c.arg(1));
    if (isMove != 0)
    {
        c.call(0x2D67B0u, 0x1DF83Cu, {I((self + 0x440u)), I(4), I16(8u)}); // CustomIDWork::SetMoveOffsetPosXSin
    }
    else
    {
        c.call(0x2D6870u, 0x1DF84Cu, {I((self + 0x440u))}); // CustomIDWork::ResetMoveOffsetPos
    }
done:
    return c.leave();
}

// PokerId::PokerId (func_001DF858)
template <class Env>
bool f1DF858(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DD068u, 0x1DF86Cu, {I(self)}); // PokerGameId::PokerGameId
    c.call(0x1DEC70u, 0x1DF874u, {I((self + 0x25B0u))}); // PokerDoubleId::PokerDoubleId
    c.put32((self + 0x2E50u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// PokerId::Initialize (IdScreen_loadIdData)
template <class Env>
bool f1DF890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // path
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pData
    uint32_t self{};
    uint32_t id{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    c.call(0x2ACFA8u, 0x1DF8C0u, {I(c.u32(0x3C2388u)), I(o0), I(0x42B6E8u), I8((-1))}); // cIDManager::getLocalFileName
    c.unset(o1, 0x4u);
    c.call(0x200CB0u, 0x1DF8F0u, {I(0x583F20u), I(o0), I(o1), I(0x754220u), I(0u), I(0u), I(0u), I(0u)}); // cDvd::ReadAlloc
    t1 = static_cast<uint32_t>(c.v0());
    id = t1;
    if (static_cast<int32_t>(id) != 0)
    {
        c.call(0x201160u, 0x1DF900u, {I(0x583F20u), I(id)}); // cDvd::CheckWait
        c.call(0x2ACCF8u, 0x1DF918u, {I(c.u32(c.u32(0x3C2384u))), I(0x12u), I(c.u32(o1))}); // cIDManager::setIDData
        c.call(0x1DD0D8u, 0x1DF920u, {I(self)}); // PokerGameId::Initialize
        c.call(0x1DECE0u, 0x1DF928u, {I((self + 0x25B0u))}); // PokerDoubleId::Initialize
    }
done:
    return c.leave();
}

// PokerId::Release (Poker_releaseIds)
template <class Env>
bool f1DF940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DEDA8u, 0x1DF958u, {I((self + 0x25B0u))}); // PokerDoubleId::Release
    c.call(0x1DD180u, 0x1DF960u, {I(self)}); // PokerGameId::Release
    self_2 = c.u32(c.u32(0x3C2384u));
    {
        c.put32(((self_2 + 0x12u * 8u) + 0x4u), 0x0u);
        c.put32((self_2 + 0x12u * 8u), 0x0u);
    }
done:
    return c.leave();
}

// PokerId::Move (PokerId_Move)
template <class Env>
bool f1DF988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DD1A0u, 0x1DF99Cu, {I(self)}); // PokerGameId::Move
    c.call(0x1DEDC8u, 0x1DF9A4u, {I((self + 0x25B0u))}); // PokerDoubleId::Move
done:
    return c.leave();
}

// PokerId::Trans (PokerId__Trans)
template <class Env>
bool f1DF9B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x130u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x10u; // info
    [[maybe_unused]] const uint32_t o1 = sp + 0x60u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0xA0u; // from
    [[maybe_unused]] const uint32_t o3 = sp + 0xB0u; // to
    [[maybe_unused]] const uint32_t o4 = sp + 0xC0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0xC0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    float vx{};
    float vy{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t pTex{};
    uint32_t t5{};
    uint32_t t6{};
    float vx_2{};
    float vy_2{};
    uint32_t self_2{};
    float vx_3{};
    float vy_3{};
    uint32_t self_3{};
    float vx_4{};
    float vy_4{};
    uint32_t self_4{};
    float vx_5{};
    float vy_5{};
    uint32_t p{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1DEE20u, 0x1DF9E0u, {I((self + 0x25B0u))}); // PokerDoubleId::Trans
    c.call(0x1DD1F8u, 0x1DF9E8u, {I(self)}); // PokerGameId::Trans
    c.unset(o0, 0x48u);
    {
        c.put32(o0, 0u);
    }
    c.put32(o0, 1u);
    c.unset(o1, 0x40u);
    t1 = o1;
    t2 = 3;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    {
        c.putQuad(o2, vf0);
    }
    {
        c.putQuad(o3, vf0);
    }
    vx = (-1.0f);
    vy = (-1.0f);
    {
        c.putF(o4, vx);
        c.putF((o4 + 0x4u), vy);
        c.putF((o4 + 0x8u), 0.0f);
        c.putF((o4 + 0xCu), 1.0f);
    }
    {
        if (o2 != o4)
        {
            c.putF(o2, c.f32(o4));
            c.putF((o2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t3 = o2;
    }
    {
        c.putF(o5, 513.0f);
        c.putF((o5 + 0x4u), 448.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    {
        if (o3 != o5)
        {
            c.putF(o3, c.f32(o5));
            c.putF((o3 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t4 = o3;
    }
    c.call(0x2ACDC8u, 0x1DFAB8u, {I(c.u32(0x3C2388u)), I(0x12u), I(1u)}); // cIDManager::getTexAddr
    t6 = static_cast<uint32_t>(c.v0());
    pTex = t6;
    vx_2 = c.f32(o2);
    vy_2 = c.f32((o2 + 0x4u));
    {
        c.putF(o1, vx_2);
        c.putF((o1 + 0x4u), vy_2);
        c.putF((o1 + 0x8u), 0.0f);
        c.putF((o1 + 0xCu), 1.0f);
    }
    self_2 = (o1 + 0x10u);
    vx_3 = c.f32(o3);
    vy_3 = c.f32((o2 + 0x4u));
    {
        c.putF(self_2, vx_3);
        c.putF((self_2 + 0x4u), vy_3);
        c.putF((self_2 + 0x8u), 0.0f);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    self_3 = (o1 + 0x20u);
    vx_4 = c.f32(o2);
    vy_4 = c.f32((o3 + 0x4u));
    {
        c.putF(self_3, vx_4);
        c.putF((self_3 + 0x4u), vy_4);
        c.putF((self_3 + 0x8u), 0.0f);
        c.putF((self_3 + 0xCu), 1.0f);
    }
    self_4 = (o1 + 0x30u);
    vx_5 = c.f32(o3);
    vy_5 = c.f32((o3 + 0x4u));
    {
        c.putF(self_4, vx_5);
        c.putF((self_4 + 0x4u), vy_5);
        c.putF((self_4 + 0x8u), 0.0f);
        c.putF((self_4 + 0xCu), 1.0f);
    }
    c.putF((o0 + 0x4u), 0.0f);
    c.putF((o0 + 0x8u), 0.0f);
    c.putF((o0 + 0xCu), 1.0f);
    c.putF((o0 + 0x10u), 0.875f);
    c.put32(sp, 5u);
    c.call(0x15BCF0u, 0x1DFB64u, {I(o1), I(0x80808080u), I(1u), I(pTex), I(c.u32(0x3C11B0u)), I(0x1CF0u), I(o0), I(0u)}, {}, 1); // Gp_draw_polyFT4
    t8 = static_cast<uint32_t>(c.v0());
    p = t8;
    if (p != 0)
    {
        c.put64((p + 0x1A0u), UINT64_C(0x3001D));
    }
done:
    return c.leave();
}

// ---- ntb/src/Slot1.cpp

// Slot1::Slot1 (Slot1)
template <class Env>
bool f1DFB98(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        {
            c.call(0x3A52F0u, 0x1DFBC8u, {I(self), I(0), I(0x54u)}); // memset
        }
    }
    c.put32((self + 0x54u), 0u);
    t1 = (self + 0x58u);
    t2 = 2;
    for (;;)
    {
        c.call(0x1E7E18u, 0x1DFBDCu, {I(t1)}); // SlotReel1::SlotReel1
        t1 += 264u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.call(0x1E7960u, 0x1DFBF0u, {I((self + 0x370u))}); // SlotStick::SlotStick
    c.call(0x1E7118u, 0x1DFBF8u, {I((self + 0x4D0u))}); // SlotId::SlotId
    c.put16((self + 0x48Cu), 0xFFFFu);
    c.put32((self + 0x490u), 9u);
    c.put32((self + 0x4B0u), 0x0u);
    c.put32((self + 0x4B4u), 0x0u);
    c.put32((self + 0x4B8u), 0x0u);
    c.put32((self + 0x4BCu), 0x0u);
    c.put32((self + 0x498u), 0x0u);
    c.put16((self + 0x4C2u), 0u);
    c.put16((self + 0xB50u), 0);
    c.put16((self + 0xB52u), 0);
done:
    c.returnI(self);
    return c.leave();
}

// Slot1::Initialize (Slot1_Initialize)
template <class Env>
bool f1DFC48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t atNo{};
    uint32_t reelL{};
    uint32_t pPattL{};
    uint32_t reelS{};
    uint32_t pPattS{};
    uint32_t reelR{};
    uint32_t pPattR{};
    uint16_t pattNum{};
    uint32_t stick{};
    self = static_cast<uint32_t>(c.arg(0));
    atNo = static_cast<uint16_t>(c.arg(1));
    reelL = static_cast<uint32_t>(c.arg(2));
    pPattL = static_cast<uint32_t>(c.arg(3));
    reelS = static_cast<uint32_t>(c.arg(4));
    pPattS = static_cast<uint32_t>(c.arg(5));
    reelR = static_cast<uint32_t>(c.arg(6));
    pPattR = static_cast<uint32_t>(c.arg(7));
    pattNum = c.u16(c.frame.entrySp);
    stick = c.u32((c.frame.entrySp + 0x8u));
    if (((((((((reelL != 0) && (reelS != 0)) && (reelR != 0)) && (pPattL != 0)) && (pPattS != 0)) && (pPattR != 0)) && (stick != 0)) && (static_cast<int32_t>(pattNum) <= 21)))
    {
        c.call(0x1E7E68u, 0x1DFCDCu, {I((self + 0x58u)), I(reelL), I(pPattL), I16(pattNum)}); // SlotReel1::initialize
        c.call(0x1E7E68u, 0x1DFCF0u, {I((self + 0x160u)), I(reelS), I(pPattS), I16(pattNum)}); // SlotReel1::initialize
        c.call(0x1E7E68u, 0x1DFD04u, {I((self + 0x268u)), I(reelR), I(pPattR), I16(pattNum)}); // SlotReel1::initialize
        c.call(0x1E79A8u, 0x1DFD10u, {I((self + 0x370u)), I(stick)}); // SlotStick::initialize
        c.put16((self + 0x48Cu), atNo);
        c.call(0x1E3240u, 0x1DFD20u, {I(self), I(0)}); // Slot1::setDisp
    }
done:
    return c.leave();
}

// Slot1::SetActBtn (Slot1_SetActBtn)
template <class Env>
bool f1DFD50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1F7858u, 0x1DFD80u, {I(0x568288u), I(4u), I(0x15u), I(0u), I(0x1DFD90u), I(self), I(0u)}); // cActionButton::set
done:
    return c.leave();
}

// Slot1::startTask (ActBtnHandler_Variant1)
template <class Env>
bool f1DFD90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pSlot{};
    int32_t result{};
    int32_t t1{};
    pSlot = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C29F8u, 0x1DFDB0u, {I(0x5FEA60u), I16(c.u16((pSlot + 0x48Cu)))}); // cSceAtManager::SetDisable
    c.call(0x2C3920u, 0x1DFDCCu, {I(c.u32(0x3C2F84u)), I(0x1DFDE0u), I(pSlot), I((-1))}); // cScenario::taskExec
    t1 = static_cast<int32_t>(c.v0());
    result = t1;
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode1D[254] = {
    {"func_001D0090", 0x1D0090u, &leafEntry<&f1D0090<kamite::native::RealEnv>>},
    {"func_001D0108", 0x1D0108u, &leafEntry<&f1D0108<kamite::native::RealEnv>>},
    {"func_001D0140", 0x1D0140u, &callEntry<&f1D0140<kamite::native::RealEnv>>},
    {"func_001D0240", 0x1D0240u, &callEntry<&f1D0240<kamite::native::RealEnv>>},
    {"func_001D0340", 0x1D0340u, &callEntry<&f1D0340<kamite::native::RealEnv>>},
    {"func_001D0408", 0x1D0408u, &callEntry<&f1D0408<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_6", 0x1D04D0u, &leafEntry<&f1D04D0<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_2_a1", 0x1D04E8u, &leafEntry<&f1D04E8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_4_a1", 0x1D0508u, &leafEntry<&f1D0508<kamite::native::RealEnv>>},
    {"Obj1D00_SetState6_Variant6_a1", 0x1D0528u, &leafEntry<&f1D0528<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_C_a1", 0x1D0540u, &leafEntry<&f1D0540<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_8_a1", 0x1D0560u, &leafEntry<&f1D0560<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_A", 0x1D0580u, &leafEntry<&f1D0580<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_6_E_a1", 0x1D05A0u, &leafEntry<&f1D05A0<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_7", 0x1D05C0u, &leafEntry<&f1D05C0<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_2", 0x1D05D8u, &leafEntry<&f1D05D8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_4", 0x1D05F8u, &leafEntry<&f1D05F8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_6", 0x1D0618u, &leafEntry<&f1D0618<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_8", 0x1D0638u, &leafEntry<&f1D0638<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_A_a1", 0x1D0658u, &leafEntry<&f1D0658<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_C_a1", 0x1D0678u, &leafEntry<&f1D0678<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_E_a1", 0x1D0698u, &leafEntry<&f1D0698<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_10", 0x1D06B8u, &leafEntry<&f1D06B8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_12", 0x1D06D8u, &leafEntry<&f1D06D8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_14", 0x1D06F8u, &leafEntry<&f1D06F8<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_16", 0x1D0718u, &leafEntry<&f1D0718<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_18", 0x1D0738u, &leafEntry<&f1D0738<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_1A_a1", 0x1D0758u, &leafEntry<&f1D0758<kamite::native::RealEnv>>},
    {"Obj1D00_SetState_7_1C", 0x1D0778u, &leafEntry<&f1D0778<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_8", 0x1D0798u, &leafEntry<&f1D0798<kamite::native::RealEnv>>},
    {"Obj1D00_ClearState_9", 0x1D07B0u, &leafEntry<&f1D07B0<kamite::native::RealEnv>>},
    {"cOmWeapon_setWing", 0x1D07C8u, &leafEntry<&f1D07C8<kamite::native::RealEnv>>},
    {"cOmWeapon_ckGetEnable", 0x1D07E0u, &leafEntry<&f1D07E0<kamite::native::RealEnv>>},
    {"Obj1D00_GetField_665", 0x1D07E8u, &leafEntry<&f1D07E8<kamite::native::RealEnv>>},
    {"cOmWeapon_SetDamage", 0x1D07F0u, &leafEntry<&f1D07F0<kamite::native::RealEnv>>},
    {"cOmWeapon_SetBreak", 0x1D0818u, &callEntry<&f1D0818<kamite::native::RealEnv>>},
    {"func_001D0AD0", 0x1D0AD0u, &leafEntry<&f1D0AD0<kamite::native::RealEnv>>},
    {"func_001D0AE0", 0x1D0AE0u, &leafEntry<&f1D0AE0<kamite::native::RealEnv>>},
    {"Obj1D00_IsSet_Byte_2F4_EqFour_Byte_2F5_1D0B08", 0x1D0B08u, &leafEntry<&f1D0B08<kamite::native::RealEnv>>},
    {"func_001D0B30", 0x1D0B30u, &leafEntry<&f1D0B30<kamite::native::RealEnv>>},
    {"LineObj_checkWaterHit", 0x1D0B38u, &callEntry<&f1D0B38<kamite::native::RealEnv>>},
    {"GetField_68C_1D0C10", 0x1D0C10u, &leafEntry<&f1D0C10<kamite::native::RealEnv>>},
    {"Obj0000_Set_Field_68C_Zero_1D0C18", 0x1D0C18u, &leafEntry<&f1D0C18<kamite::native::RealEnv>>},
    {"cOmWeapon__tf", 0x1D0C28u, &callEntry<&f1D0C28<kamite::native::RealEnv>>},
    {"InitNode_1D0C78", 0x1D0C78u, &leafEntry<&f1D0C78<kamite::native::RealEnv>>},
    {"func_001D0C98", 0x1D0C98u, &leafEntry<&f1D0C98<kamite::native::RealEnv>>},
    {"func_001D0CE8", 0x1D0CE8u, &callEntry<&f1D0CE8<kamite::native::RealEnv>>},
    {"func_001D0D90", 0x1D0D90u, &leafEntry<&f1D0D90<kamite::native::RealEnv>>},
    {"func_001D0DF8", 0x1D0DF8u, &callEntry<&f1D0DF8<kamite::native::RealEnv>>},
    {"BlackJack__ctor", 0x1D0EA8u, &callEntry<&f1D0EA8<kamite::native::RealEnv>>},
    {"BlackJack_Initialize", 0x1D0FD8u, &callEntry<&f1D0FD8<kamite::native::RealEnv>>},
    {"BlackJack_Release", 0x1D11E8u, &callEntry<&f1D11E8<kamite::native::RealEnv>>},
    {"BlackJack_Main", 0x1D1208u, &callEntry<&f1D1208<kamite::native::RealEnv>>},
    {"BlackJack_UpdateNewRound", 0x1D1330u, &callEntry<&f1D1330<kamite::native::RealEnv>>},
    {"BlackJack_UpdateAddBetMenu", 0x1D13B8u, &callEntry<&f1D13B8<kamite::native::RealEnv>>},
    {"BlackJack_UpdateMaxBetMenu", 0x1D1770u, &callEntry<&f1D1770<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealMenu", 0x1D1AA8u, &callEntry<&f1D1AA8<kamite::native::RealEnv>>},
    {"BlackJack_UpdateBetState", 0x1D1D38u, &callEntry<&f1D1D38<kamite::native::RealEnv>>},
    {"BlackJack_UpdateOpeningDeal", 0x1D1F30u, &callEntry<&f1D1F30<kamite::native::RealEnv>>},
    {"BlackJack_UpdateHitMenu", 0x1D2888u, &callEntry<&f1D2888<kamite::native::RealEnv>>},
    {"BlackJack_UpdateStandMenu", 0x1D2A28u, &callEntry<&f1D2A28<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDoubleDownMenu", 0x1D2BB0u, &callEntry<&f1D2BB0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealDealer", 0x1D2CF0u, &callEntry<&f1D2CF0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealDealerHandB", 0x1D2EE0u, &callEntry<&f1D2EE0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateDealPlayer", 0x1D3110u, &callEntry<&f1D3110<kamite::native::RealEnv>>},
    {"BlackJack_UpdateRevealDealerHand", 0x1D32D8u, &callEntry<&f1D32D8<kamite::native::RealEnv>>},
    {"BlackJack_PickResult", 0x1D3430u, &callEntry<&f1D3430<kamite::native::RealEnv>>},
    {"BlackJack_UpdateWin", 0x1D3508u, &callEntry<&f1D3508<kamite::native::RealEnv>>},
    {"BlackJack_UpdateLose", 0x1D3808u, &callEntry<&f1D3808<kamite::native::RealEnv>>},
    {"BlackJack_UpdatePush", 0x1D3A48u, &callEntry<&f1D3A48<kamite::native::RealEnv>>},
    {"BlackJack_UpdateBlackJackWin", 0x1D3CE8u, &callEntry<&f1D3CE8<kamite::native::RealEnv>>},
    {"BlackJack_UpdateFiveCardWin", 0x1D3FA0u, &callEntry<&f1D3FA0<kamite::native::RealEnv>>},
    {"BlackJack_UpdateClearTable", 0x1D4258u, &callEntry<&f1D4258<kamite::native::RealEnv>>},
    {"BlackJack_StartSetup", 0x1D4480u, &callEntry<&f1D4480<kamite::native::RealEnv>>},
    {"BlackJack_SetBlackJackCamera", 0x1D44D8u, &callEntry<&f1D44D8<kamite::native::RealEnv>>},
    {"BlackJack_ClearBlackJackCamera", 0x1D4578u, &callEntry<&f1D4578<kamite::native::RealEnv>>},
    {"func_001D45A0", 0x1D45A0u, &callEntry<&f1D45A0<kamite::native::RealEnv>>},
    {"func_001D4670", 0x1D4670u, &loopEntry<&f1D4670<kamite::native::RealEnv>>},
    {"func_001D4720", 0x1D4720u, &loopEntry<&f1D4720<kamite::native::RealEnv>>},
    {"func_001D47E8", 0x1D47E8u, &loopEntry<&f1D47E8<kamite::native::RealEnv>>},
    {"func_001D48B0", 0x1D48B0u, &leafEntry<&f1D48B0<kamite::native::RealEnv>>},
    {"func_001D4918", 0x1D4918u, &leafEntry<&f1D4918<kamite::native::RealEnv>>},
    {"func_001D4980", 0x1D4980u, &callEntry<&f1D4980<kamite::native::RealEnv>>},
    {"func_001D49B0", 0x1D49B0u, &callEntry<&f1D49B0<kamite::native::RealEnv>>},
    {"func_001D49E0", 0x1D49E0u, &callEntry<&f1D49E0<kamite::native::RealEnv>>},
    {"func_001D4AA8", 0x1D4AA8u, &callEntry<&f1D4AA8<kamite::native::RealEnv>>},
    {"NoOp_1D4B70", 0x1D4B70u, &leafEntry<&f1D4B70<kamite::native::RealEnv>>},
    {"func_001D4B78", 0x1D4B78u, &leafEntry<&f1D4B78<kamite::native::RealEnv>>},
    {"func_001D4D60", 0x1D4D60u, &callEntry<&f1D4D60<kamite::native::RealEnv>>},
    {"func_001D4D80", 0x1D4D80u, &callEntry<&f1D4D80<kamite::native::RealEnv>>},
    {"func_001D4DF0", 0x1D4DF0u, &callEntry<&f1D4DF0<kamite::native::RealEnv>>},
    {"func_001D4F48", 0x1D4F48u, &callEntry<&f1D4F48<kamite::native::RealEnv>>},
    {"BlackJackId_Move", 0x1D4F78u, &callEntry<&f1D4F78<kamite::native::RealEnv>>},
    {"BlackJackId__Trans", 0x1D4FD0u, &callEntry<&f1D4FD0<kamite::native::RealEnv>>},
    {"SetFlagOnEntries7C_1D51B8", 0x1D51B8u, &callEntry<&f1D51B8<kamite::native::RealEnv>>},
    {"BlackJackId_SetDefaultDisp", 0x1D52A0u, &callEntry<&f1D52A0<kamite::native::RealEnv>>},
    {"func_001D5360", 0x1D5360u, &callEntry<&f1D5360<kamite::native::RealEnv>>},
    {"func_001D5430", 0x1D5430u, &callEntry<&f1D5430<kamite::native::RealEnv>>},
    {"func_001D5500", 0x1D5500u, &callEntry<&f1D5500<kamite::native::RealEnv>>},
    {"SetFlagEntries21And22_1D55D0", 0x1D55D0u, &callEntry<&f1D55D0<kamite::native::RealEnv>>},
    {"SetFlagEntries7And8_1D5610", 0x1D5610u, &callEntry<&f1D5610<kamite::native::RealEnv>>},
    {"SetFlagEntries5And6_1D5650", 0x1D5650u, &callEntry<&f1D5650<kamite::native::RealEnv>>},
    {"func_001D5690", 0x1D5690u, &callEntry<&f1D5690<kamite::native::RealEnv>>},
    {"CustomIDWork_SetNumber_1D5760", 0x1D5760u, &callEntry<&f1D5760<kamite::native::RealEnv>>},
    {"func_001D5780", 0x1D5780u, &callEntry<&f1D5780<kamite::native::RealEnv>>},
    {"SetBlendField5B4_1D57A0", 0x1D57A0u, &callEntry<&f1D57A0<kamite::native::RealEnv>>},
    {"SetBlendField4BC_1D5848", 0x1D5848u, &callEntry<&f1D5848<kamite::native::RealEnv>>},
    {"SetBlendField6AC_1D58F0", 0x1D58F0u, &callEntry<&f1D58F0<kamite::native::RealEnv>>},
    {"SetBlendField105C_1D5998", 0x1D5998u, &callEntry<&f1D5998<kamite::native::RealEnv>>},
    {"SetBlendField3C4_1D5A40", 0x1D5A40u, &callEntry<&f1D5A40<kamite::native::RealEnv>>},
    {"SetBlendField2CC_1D5AE8", 0x1D5AE8u, &callEntry<&f1D5AE8<kamite::native::RealEnv>>},
    {"SetBlendField820_1D5B90", 0x1D5B90u, &callEntry<&f1D5B90<kamite::native::RealEnv>>},
    {"func_001D5C38", 0x1D5C38u, &callEntry<&f1D5C38<kamite::native::RealEnv>>},
    {"func_001D5D20", 0x1D5D20u, &callEntry<&f1D5D20<kamite::native::RealEnv>>},
    {"IdPanel_setSlideState", 0x1D5E08u, &callEntry<&f1D5E08<kamite::native::RealEnv>>},
    {"PanelWork_setMode", 0x1D5F50u, &callEntry<&f1D5F50<kamite::native::RealEnv>>},
    {"PanelHost_slideSidePanel", 0x1D6030u, &callEntry<&f1D6030<kamite::native::RealEnv>>},
    {"BlackJack_slidePanel", 0x1D60F8u, &callEntry<&f1D60F8<kamite::native::RealEnv>>},
    {"func_001D61C0", 0x1D61C0u, &callEntry<&f1D61C0<kamite::native::RealEnv>>},
    {"func_001D6310", 0x1D6310u, &callEntry<&f1D6310<kamite::native::RealEnv>>},
    {"func_001D6460", 0x1D6460u, &callEntry<&f1D6460<kamite::native::RealEnv>>},
    {"func_001D65B0", 0x1D65B0u, &callEntry<&f1D65B0<kamite::native::RealEnv>>},
    {"func_001D6700", 0x1D6700u, &callEntry<&f1D6700<kamite::native::RealEnv>>},
    {"func_001D6850", 0x1D6850u, &callEntry<&f1D6850<kamite::native::RealEnv>>},
    {"func_001D69A0", 0x1D69A0u, &callEntry<&f1D69A0<kamite::native::RealEnv>>},
    {"func_001D69E8", 0x1D69E8u, &callEntry<&f1D69E8<kamite::native::RealEnv>>},
    {"func_001D6A30", 0x1D6A30u, &callEntry<&f1D6A30<kamite::native::RealEnv>>},
    {"func_001D6A50", 0x1D6A50u, &callEntry<&f1D6A50<kamite::native::RealEnv>>},
    {"IdGlow_setState", 0x1D6A70u, &callEntry<&f1D6A70<kamite::native::RealEnv>>},
    {"func_001D6BC0", 0x1D6BC0u, &callEntry<&f1D6BC0<kamite::native::RealEnv>>},
    {"func_001D6BE0", 0x1D6BE0u, &callEntry<&f1D6BE0<kamite::native::RealEnv>>},
    {"func_001D6C28", 0x1D6C28u, &callEntry<&f1D6C28<kamite::native::RealEnv>>},
    {"func_001D6C70", 0x1D6C70u, &callEntry<&f1D6C70<kamite::native::RealEnv>>},
    {"func_001D6C90", 0x1D6C90u, &callEntry<&f1D6C90<kamite::native::RealEnv>>},
    {"func_001D6CD8", 0x1D6CD8u, &callEntry<&f1D6CD8<kamite::native::RealEnv>>},
    {"func_001D6D20", 0x1D6D20u, &leafEntry<&f1D6D20<kamite::native::RealEnv>>},
    {"SetLinkedObjField2B_1D6D68", 0x1D6D68u, &leafEntry<&f1D6D68<kamite::native::RealEnv>>},
    {"Obj0000_Init_Fields_00_04_1D6DB0", 0x1D6DB0u, &leafEntry<&f1D6DB0<kamite::native::RealEnv>>},
    {"func_001D6DD0", 0x1D6DD0u, &leafEntry<&f1D6DD0<kamite::native::RealEnv>>},
    {"func_001D6E20", 0x1D6E20u, &callEntry<&f1D6E20<kamite::native::RealEnv>>},
    {"func_001D6EC8", 0x1D6EC8u, &leafEntry<&f1D6EC8<kamite::native::RealEnv>>},
    {"func_001D6F30", 0x1D6F30u, &callEntry<&f1D6F30<kamite::native::RealEnv>>},
    {"Poker__ctor", 0x1D6FE0u, &callEntry<&f1D6FE0<kamite::native::RealEnv>>},
    {"Poker_Initialize", 0x1D70D0u, &callEntry<&f1D70D0<kamite::native::RealEnv>>},
    {"Poker_Release", 0x1D72B0u, &callEntry<&f1D72B0<kamite::native::RealEnv>>},
    {"Poker_SetDefaultDisp", 0x1D72D0u, &callEntry<&f1D72D0<kamite::native::RealEnv>>},
    {"Poker_Main", 0x1D7378u, &callEntry<&f1D7378<kamite::native::RealEnv>>},
    {"func_001D7450", 0x1D7450u, &callEntry<&f1D7450<kamite::native::RealEnv>>},
    {"Poker_updateBet", 0x1D7560u, &callEntry<&f1D7560<kamite::native::RealEnv>>},
    {"func_001D79D8", 0x1D79D8u, &callEntry<&f1D79D8<kamite::native::RealEnv>>},
    {"func_001D7DC0", 0x1D7DC0u, &callEntry<&f1D7DC0<kamite::native::RealEnv>>},
    {"UpdateBetAdjustScreenB", 0x1D8120u, &callEntry<&f1D8120<kamite::native::RealEnv>>},
    {"func_001D8480", 0x1D8480u, &callEntry<&f1D8480<kamite::native::RealEnv>>},
    {"Poker_updateHold", 0x1D8B98u, &callEntry<&f1D8B98<kamite::native::RealEnv>>},
    {"func_001D94D0", 0x1D94D0u, &callEntry<&f1D94D0<kamite::native::RealEnv>>},
    {"func_001D9CA0", 0x1D9CA0u, &callEntry<&f1D9CA0<kamite::native::RealEnv>>},
    {"func_001D9D28", 0x1D9D28u, &callEntry<&f1D9D28<kamite::native::RealEnv>>},
    {"Poker_updateIntro", 0x1DA158u, &callEntry<&f1DA158<kamite::native::RealEnv>>},
    {"func_001DA2A8", 0x1DA2A8u, &callEntry<&f1DA2A8<kamite::native::RealEnv>>},
    {"func_001DA4E8", 0x1DA4E8u, &callEntry<&f1DA4E8<kamite::native::RealEnv>>},
    {"func_001DA670", 0x1DA670u, &callEntry<&f1DA670<kamite::native::RealEnv>>},
    {"func_001DA910", 0x1DA910u, &callEntry<&f1DA910<kamite::native::RealEnv>>},
    {"Casino_stepSlotPick", 0x1DAB00u, &callEntry<&f1DAB00<kamite::native::RealEnv>>},
    {"PanelOwner_pickStep", 0x1DAE18u, &callEntry<&f1DAE18<kamite::native::RealEnv>>},
    {"func_001DAEC0", 0x1DAEC0u, &callEntry<&f1DAEC0<kamite::native::RealEnv>>},
    {"Poker_updateResultWait", 0x1DB440u, &callEntry<&f1DB440<kamite::native::RealEnv>>},
    {"func_001DB558", 0x1DB558u, &callEntry<&f1DB558<kamite::native::RealEnv>>},
    {"func_001DB9B8", 0x1DB9B8u, &callEntry<&f1DB9B8<kamite::native::RealEnv>>},
    {"func_001DBCF8", 0x1DBCF8u, &callEntry<&f1DBCF8<kamite::native::RealEnv>>},
    {"Poker_SetPokerCamera", 0x1DBD50u, &callEntry<&f1DBD50<kamite::native::RealEnv>>},
    {"Poker_ClearPokerCamera", 0x1DBDF0u, &callEntry<&f1DBDF0<kamite::native::RealEnv>>},
    {"func_001DBE18", 0x1DBE18u, &callEntry<&f1DBE18<kamite::native::RealEnv>>},
    {"Poker_resetDeck", 0x1DBEB0u, &loopEntry<&f1DBEB0<kamite::native::RealEnv>>},
    {"func_001DBF18", 0x1DBF18u, &loopEntry<&f1DBF18<kamite::native::RealEnv>>},
    {"Poker_groupRanks", 0x1DBFB8u, &loopEntry<&f1DBFB8<kamite::native::RealEnv>>},
    {"PartHolder_markIfSequence", 0x1DC1A8u, &callEntry<&f1DC1A8<kamite::native::RealEnv>>},
    {"func_001DC2B8", 0x1DC2B8u, &callEntry<&f1DC2B8<kamite::native::RealEnv>>},
    {"func_001DC4C0", 0x1DC4C0u, &callEntry<&f1DC4C0<kamite::native::RealEnv>>},
    {"SlotObj_markIfBothKinds", 0x1DC5F8u, &callEntry<&f1DC5F8<kamite::native::RealEnv>>},
    {"PartHolder_markIfFound", 0x1DC710u, &callEntry<&f1DC710<kamite::native::RealEnv>>},
    {"func_001DC798", 0x1DC798u, &callEntry<&f1DC798<kamite::native::RealEnv>>},
    {"func_001DC980", 0x1DC980u, &callEntry<&f1DC980<kamite::native::RealEnv>>},
    {"func_001DCAD8", 0x1DCAD8u, &callEntry<&f1DCAD8<kamite::native::RealEnv>>},
    {"func_001DCC30", 0x1DCC30u, &callEntry<&f1DCC30<kamite::native::RealEnv>>},
    {"PartHolder_classify", 0x1DCDA8u, &callEntry<&f1DCDA8<kamite::native::RealEnv>>},
    {"NoOp_1DCE60", 0x1DCE60u, &leafEntry<&f1DCE60<kamite::native::RealEnv>>},
    {"Casino_randRange", 0x1DCE68u, &callEntry<&f1DCE68<kamite::native::RealEnv>>},
    {"func_001DCEF0", 0x1DCEF0u, &leafEntry<&f1DCEF0<kamite::native::RealEnv>>},
    {"func_001DD048", 0x1DD048u, &callEntry<&f1DD048<kamite::native::RealEnv>>},
    {"func_001DD068", 0x1DD068u, &callEntry<&f1DD068<kamite::native::RealEnv>>},
    {"func_001DD0D8", 0x1DD0D8u, &callEntry<&f1DD0D8<kamite::native::RealEnv>>},
    {"func_001DD180", 0x1DD180u, &callEntry<&f1DD180<kamite::native::RealEnv>>},
    {"func_001DD1A0", 0x1DD1A0u, &callEntry<&f1DD1A0<kamite::native::RealEnv>>},
    {"func_001DD1F8", 0x1DD1F8u, &callEntry<&f1DD1F8<kamite::native::RealEnv>>},
    {"CustomIDWork_SetNumber_1DD218", 0x1DD218u, &callEntry<&f1DD218<kamite::native::RealEnv>>},
    {"func_001DD238", 0x1DD238u, &callEntry<&f1DD238<kamite::native::RealEnv>>},
    {"SetCustomIDDispOneOrAll_1DD258", 0x1DD258u, &callEntry<&f1DD258<kamite::native::RealEnv>>},
    {"func_001DD340", 0x1DD340u, &callEntry<&f1DD340<kamite::native::RealEnv>>},
    {"func_001DD5A0", 0x1DD5A0u, &callEntry<&f1DD5A0<kamite::native::RealEnv>>},
    {"SetCustomIDNumberIndexed_1DD648", 0x1DD648u, &callEntry<&f1DD648<kamite::native::RealEnv>>},
    {"CustomIDOwner_setScoreNumber", 0x1DD6D8u, &callEntry<&f1DD6D8<kamite::native::RealEnv>>},
    {"func_001DD770", 0x1DD770u, &callEntry<&f1DD770<kamite::native::RealEnv>>},
    {"func_001DD840", 0x1DD840u, &callEntry<&f1DD840<kamite::native::RealEnv>>},
    {"func_001DD910", 0x1DD910u, &callEntry<&f1DD910<kamite::native::RealEnv>>},
    {"func_001DD9E0", 0x1DD9E0u, &callEntry<&f1DD9E0<kamite::native::RealEnv>>},
    {"func_001DDAB0", 0x1DDAB0u, &callEntry<&f1DDAB0<kamite::native::RealEnv>>},
    {"SetBlendField1D4_1DDB10", 0x1DDB10u, &callEntry<&f1DDB10<kamite::native::RealEnv>>},
    {"SetBlendField348_1DDBB8", 0x1DDBB8u, &callEntry<&f1DDBB8<kamite::native::RealEnv>>},
    {"SetBlendField4BCColor_1DDC60", 0x1DDC60u, &callEntry<&f1DDC60<kamite::native::RealEnv>>},
    {"SetBlendField630_1DDD08", 0x1DDD08u, &callEntry<&f1DDD08<kamite::native::RealEnv>>},
    {"func_001DDDB0", 0x1DDDB0u, &callEntry<&f1DDDB0<kamite::native::RealEnv>>},
    {"CustomIDOwner_placeCardKind", 0x1DDF08u, &callEntry<&f1DDF08<kamite::native::RealEnv>>},
    {"func_001DE050", 0x1DE050u, &callEntry<&f1DE050<kamite::native::RealEnv>>},
    {"func_001DE088", 0x1DE088u, &callEntry<&f1DE088<kamite::native::RealEnv>>},
    {"func_001DE170", 0x1DE170u, &callEntry<&f1DE170<kamite::native::RealEnv>>},
    {"func_001DE258", 0x1DE258u, &callEntry<&f1DE258<kamite::native::RealEnv>>},
    {"func_001DE340", 0x1DE340u, &callEntry<&f1DE340<kamite::native::RealEnv>>},
    {"CustomIDOwner_setSlideState", 0x1DE428u, &callEntry<&f1DE428<kamite::native::RealEnv>>},
    {"PanelWork_setModeB", 0x1DE4F8u, &callEntry<&f1DE4F8<kamite::native::RealEnv>>},
    {"func_001DE5F8", 0x1DE5F8u, &callEntry<&f1DE5F8<kamite::native::RealEnv>>},
    {"Panel_slide", 0x1DE7C8u, &callEntry<&f1DE7C8<kamite::native::RealEnv>>},
    {"func_001DE858", 0x1DE858u, &callEntry<&f1DE858<kamite::native::RealEnv>>},
    {"CustomIDWork_pulseSlot", 0x1DEA50u, &callEntry<&f1DEA50<kamite::native::RealEnv>>},
    {"CustomIDPanel_pulseSlotColor", 0x1DEB08u, &callEntry<&f1DEB08<kamite::native::RealEnv>>},
    {"SetField_56_1DEBE8", 0x1DEBE8u, &leafEntry<&f1DEBE8<kamite::native::RealEnv>>},
    {"func_001DEBF0", 0x1DEBF0u, &callEntry<&f1DEBF0<kamite::native::RealEnv>>},
    {"func_001DEC70", 0x1DEC70u, &callEntry<&f1DEC70<kamite::native::RealEnv>>},
    {"func_001DECE0", 0x1DECE0u, &callEntry<&f1DECE0<kamite::native::RealEnv>>},
    {"func_001DEDA8", 0x1DEDA8u, &callEntry<&f1DEDA8<kamite::native::RealEnv>>},
    {"func_001DEDC8", 0x1DEDC8u, &callEntry<&f1DEDC8<kamite::native::RealEnv>>},
    {"func_001DEE20", 0x1DEE20u, &callEntry<&f1DEE20<kamite::native::RealEnv>>},
    {"func_001DEE40", 0x1DEE40u, &callEntry<&f1DEE40<kamite::native::RealEnv>>},
    {"func_001DEE60", 0x1DEE60u, &callEntry<&f1DEE60<kamite::native::RealEnv>>},
    {"PanelObj_setCursorMode", 0x1DEF48u, &callEntry<&f1DEF48<kamite::native::RealEnv>>},
    {"PanelObj_setArrowMode", 0x1DEFC8u, &callEntry<&f1DEFC8<kamite::native::RealEnv>>},
    {"func_001DF048", 0x1DF048u, &callEntry<&f1DF048<kamite::native::RealEnv>>},
    {"func_001DF0F0", 0x1DF0F0u, &callEntry<&f1DF0F0<kamite::native::RealEnv>>},
    {"PokerUi_slidePanel", 0x1DF198u, &callEntry<&f1DF198<kamite::native::RealEnv>>},
    {"Panel_slideSidePanelArrows", 0x1DF278u, &callEntry<&f1DF278<kamite::native::RealEnv>>},
    {"CustomIDOwner_setSlideStateB", 0x1DF358u, &callEntry<&f1DF358<kamite::native::RealEnv>>},
    {"UiPanel_setSlideMode", 0x1DF428u, &callEntry<&f1DF428<kamite::native::RealEnv>>},
    {"func_001DF528", 0x1DF528u, &callEntry<&f1DF528<kamite::native::RealEnv>>},
    {"UiRecord_setDispSubs6to10", 0x1DF758u, &callEntry<&f1DF758<kamite::native::RealEnv>>},
    {"func_001DF7D0", 0x1DF7D0u, &callEntry<&f1DF7D0<kamite::native::RealEnv>>},
    {"func_001DF820", 0x1DF820u, &callEntry<&f1DF820<kamite::native::RealEnv>>},
    {"func_001DF858", 0x1DF858u, &callEntry<&f1DF858<kamite::native::RealEnv>>},
    {"IdScreen_loadIdData", 0x1DF890u, &callEntry<&f1DF890<kamite::native::RealEnv>>},
    {"Poker_releaseIds", 0x1DF940u, &callEntry<&f1DF940<kamite::native::RealEnv>>},
    {"PokerId_Move", 0x1DF988u, &callEntry<&f1DF988<kamite::native::RealEnv>>},
    {"PokerId__Trans", 0x1DF9B8u, &callEntry<&f1DF9B8<kamite::native::RealEnv>>},
    {"Slot1", 0x1DFB98u, &callEntry<&f1DFB98<kamite::native::RealEnv>>},
    {"Slot1_Initialize", 0x1DFC48u, &callEntry<&f1DFC48<kamite::native::RealEnv>>},
    {"Slot1_SetActBtn", 0x1DFD50u, &callEntry<&f1DFD50<kamite::native::RealEnv>>},
    {"ActBtnHandler_Variant1", 0x1DFD90u, &callEntry<&f1DFD90<kamite::native::RealEnv>>},
};
}
