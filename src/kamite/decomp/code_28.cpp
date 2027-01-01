// Written by tools/decomp (decomp.h): the decomp's C at 0x280000 to 0x28FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEm6b.cpp

// cEm6b::R0_damage (NoOp_280A08)
template <class Env>
bool f280A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6b::R1_die_motion (NoOp_280AE8)
template <class Env>
bool f280AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6b::R1_die_fade (NoOp_280AF0)
template <class Env>
bool f280AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6b::isClip (cEm6b_isClip)
template <class Env>
bool f280AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x280B24u, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm6b::vfunc_20 (NoOp_280B58)
template <class Env>
bool f280B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6b::initModel (func_00280B60)
template <class Env>
bool f280B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x280B7Cu, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x280B90u, {I(c.u32((self + 0x304u))), I(0x448588u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x280BA8u, {I(c.u32((self + 0x304u))), I(0x448590u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x280BCCu, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm6b::setParent (func_00280BE0)
template <class Env>
bool f280BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    [[maybe_unused]] const uint32_t o1 = sp + 0x80u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x88u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x84u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x84u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    int32_t parts{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t pParentParts{};
    uint32_t self_6{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pRoot{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_7{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_8{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t self_9{};
    uint32_t o_3{};
    uint32_t t7{};
    uint32_t self_10{};
    uint32_t o_4{};
    uint32_t t8{};
    uint32_t self_11{};
    uint32_t o_5{};
    uint32_t t9{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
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
    self_6 = pParent;
    no = parts;
    c.put32(o1, no);
    {
        c.put32(o2, 0);
        c.put32(o3, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o2)) && (c.s32(o1) < c.s32(o3))));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
            goto end7;
        }
        t1 = 0x0u;
    }
end7:;
    pParentParts = t1;
    if (pParentParts != 0)
    {
        no_2 = 0;
        c.put32(o1, no_2);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end9;
            }
            t3 = 0x0u;
        }
    end9:;
        pRoot = t3;
        if (pRoot != 0)
        {
            c.put32((pRoot + 0x148u), pParentParts);
            c.putF((pRoot + 0x100u), 0.0f);
            c.putF((pRoot + 0x104u), 0.0f);
            c.putF((pRoot + 0x108u), 0.0f);
            self_7 = c.u32((pRoot + 0xD0u));
            o = pos;
            {
                if (self_7 != o)
                {
                    c.putF(self_7, c.f32(o));
                    c.putF((self_7 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o + 0x8u)));
                }
                t5 = self_7;
            }
            self_8 = (pRoot + 0x100u);
            o_2 = rot;
            {
                if (self_8 != o_2)
                {
                    c.putF(self_8, c.f32(o_2));
                    c.putF((self_8 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_8 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t6 = self_8;
            }
            c.put32((self + 0x1584u), parts);
            c.put32((self + 0x1580u), pParent);
            self_9 = (self + 0x1590u);
            o_3 = pos;
            {
                if (self_9 != o_3)
                {
                    c.putF(self_9, c.f32(o_3));
                    c.putF((self_9 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_9 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t7 = self_9;
            }
            self_10 = (self + 0x15A0u);
            o_4 = rot;
            {
                if (self_10 != o_4)
                {
                    c.putF(self_10, c.f32(o_4));
                    c.putF((self_10 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_10 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t8 = self_10;
            }
            self_11 = (self + 0x110u);
            o_5 = (pParent + 0x110u);
            {
                if (self_11 != o_5)
                {
                    c.putF(self_11, c.f32(o_5));
                    c.putF((self_11 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_11 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t9 = self_11;
            }
            c.putF((o0 + 0x40u), c.f32((self + 0x114u)));
            c.call(0x306528u, 0x280DA8u, {I(0xC2u), I(1u), I(self), I(o0), I(1), I(0xFFFFFFFFu)}); // SetEffect
        }
    }
done:
    return c.leave();
}

// cEm6b::calcParentPos (func_00280DB8)
template <class Env>
bool f280DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t m{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1580u)) != 0)
    {
        self_2 = c.u32((self + 0x1580u));
        no = c.s32((self + 0x1584u));
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pParts = t1;
        if (pParts != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            o = (self + 0x1590u);
            {
                if (self_3 != o)
                {
                    c.putF(self_3, c.f32(o));
                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = self_3;
            }
            self_4 = c.u32((self + 0xF0u));
            m = (pParts + 0x80u);
            {
                c.call(0x30A2B0u, 0x280E40u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x1580u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x1580u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x1580u)) + 0x250u)) & 0x10u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// cEm6b::shoot (func_00280EB8)
template <class Env>
bool f280EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // target
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x50u; // mtx
    [[maybe_unused]] const uint32_t o8 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0xA0u; // r
    [[maybe_unused]] const uint32_t o10 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x44u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x50u; // r
    [[maybe_unused]] const uint32_t o16 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // r
    uint32_t self{};
    int32_t type{};
    int32_t no{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t pParts{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t o_2{};
    uint32_t t6{};
    float t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t m{};
    uint32_t t10{};
    int32_t no_3{};
    uint32_t t11{};
    uint8_t t12{};
    int32_t no_4{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t o_3{};
    uint32_t t15{};
    uint32_t t16{};
    float length{};
    float t17{};
    float rate{};
    uint32_t t18{};
    int32_t t19{};
    uint32_t t20{};
    float s{};
    __m128i g21{};
    uint32_t t22{};
    float s_2{};
    __m128i g23{};
    uint32_t t24{};
    uint32_t self_2{};
    uint32_t t25{};
    uint32_t self_3{};
    uint32_t o_4{};
    uint32_t t26{};
    uint32_t self_4{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    no = static_cast<int32_t>(c.arg(2));
    c.call(0x30FA98u, 0x280EE8u, {I(0x3BEu), I(0xFFFFu)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    pObj = t1;
    if (pObj != 0)
    {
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
        c.call(0x2DB6B0u, 0x280F0Cu, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        o = c.u32((t2 + 0xF0u));
        {
            if (o3 != o)
            {
                c.putF(o3, c.f32(o));
                c.putF((o3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o3 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = o3;
        }
        c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 1.3f));
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        no_2 = 0;
        c.put32(o4, no_2);
        {
            c.put32(o5, 0);
            c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t5 = static_cast<uint8_t>(c.s32(o4) < c.s32(o6));
            }
            if (t5 != 0)
            {
                t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                goto end6;
            }
            t4 = 0x0u;
        }
    end6:;
        pParts = t4;
        if (pParts != 0)
        {
            c.unset(o7, 0x40u);
            o_2 = c.u32((pParts + 0xF0u));
            {
                {
                    c.putQuad(o9, vf0);
                }
                vf4 = c.quad(o3);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o9, vf4);
                {
                    vf4 = c.quad(o9);
                    c.putQuad(o8, vf4);
                }
            }
            {
                if (o2 != o8)
                {
                    c.putF(o2, c.f32(o8));
                    c.putF((o2 + 0x4u), c.f32((o8 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o8 + 0x8u)));
                }
                t6 = o2;
            }
            c.call(0x1F8180u, 0x280FC0u, {}, {c.f32(o2), c.f32((o2 + 0x8u))}); // capVu0Atan2
            t7 = c.f0();
            c.call(0x147988u, 0x280FCCu, {I(o7)}, {t7}); // MtxInitRotY
            if (no != 0)
            {
                c.putF(o2, (-0.4f));
                c.putF((o2 + 0x4u), 0.0f);
                c.putF((o2 + 0x8u), 0.0f);
            }
            else
            {
                c.putF(o2, 0.4f);
                c.putF((o2 + 0x4u), 0.0f);
                c.putF((o2 + 0x8u), 0.0f);
            }
            {
                c.call(0x30A2B0u, 0x281008u, {I(o2), I(o7), I(o2)}); // sceVu0ApplyMatrix
                t8 = o2;
            }
            {
                vf4 = c.quad(o3);
                vf5 = c.quad(o2);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(o3, vf4);
                t9 = o3;
            }
        }
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 1.3f);
        c.putF((o0 + 0x8u), 0.3f);
        m = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x281050u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
            t10 = o0;
        }
        if (no != 0)
        {
            no_3 = 5;
            c.put32(o4, no_3);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(c.s32(o4) < c.s32(o11));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end16;
                }
                t11 = 0x0u;
            }
        end16:;
            pParts = t11;
        }
        else
        {
            no_4 = 4;
            c.put32(o4, no_4);
            {
                c.put32(o12, 0);
                c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t14 = static_cast<uint8_t>(c.s32(o4) < c.s32(o13));
                }
                if (t14 != 0)
                {
                    t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
                    goto end18;
                }
                t13 = 0x0u;
            }
        end18:;
            pParts = t13;
        }
        if (pParts != 0)
        {
            o_3 = c.u32((pParts + 0xF0u));
            {
                if (o0 != o_3)
                {
                    c.putF(o0, c.f32(o_3));
                    c.putF((o0 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t15 = o0;
            }
        }
        {
            {
                c.putQuad(o15, vf0);
            }
            vf4 = c.quad(o3);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o15, vf4);
            {
                vf4 = c.quad(o15);
                c.putQuad(o14, vf4);
            }
        }
        {
            if (o2 != o14)
            {
                c.putF(o2, c.f32(o14));
                c.putF((o2 + 0x4u), c.f32((o14 + 0x4u)));
                c.putF((o2 + 0x8u), c.f32((o14 + 0x8u)));
            }
            t16 = o2;
        }
        c.unset(o16, 0x10u);
        {
            {
                c.putQuad(o17, vf0);
            }
            c.call(0x101E28u, 0x281104u, {I(o2)}); // cVec::magnitude
            t17 = c.f0();
            length = t17;
            if (flt(0.0f, length))
            {
                rate = (fdiv(1.0f, length));
                c.putF(o17, (fmul(c.f32(o2), rate)));
                c.putF((o17 + 0x4u), (fmul(c.f32((o2 + 0x4u)), rate)));
                c.putF((o17 + 0x8u), (fmul(c.f32((o2 + 0x8u)), rate)));
                c.putF((o17 + 0xCu), c.f32((o2 + 0xCu)));
            }
            {
                vf4 = c.quad(o17);
                c.putQuad(o16, vf4);
            }
        }
        {
            if (o1 != o16)
            {
                c.putF(o1, c.f32(o16));
                c.putF((o1 + 0x4u), c.f32((o16 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o16 + 0x8u)));
            }
            t18 = o1;
        }
        c.call(0x1FA010u, 0x281188u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t19 = static_cast<int32_t>(c.v0());
        if (t19 == 5)
        {
            {
                s = 1.7f;
                {
                    vf4 = c.quad(o1);
                    g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                    vf5 = hold(_mm_castsi128_ps(g21));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o1, vf4);
                }
                t20 = o1;
            }
        }
        else
        {
            {
                s_2 = 1.5f;
                {
                    vf4 = c.quad(o1);
                    g23 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g23));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o1, vf4);
                }
                t22 = o1;
            }
        }
        t24 = c.u32((pObj + 0x214u)); // the table of cOmbe
        c.callAt(c.u32((t24 + 0x44u)), 0x2811D0u, {I(pObj + static_cast<uint32_t>(c.s16((t24 + 0x40u))))}); // Initialize__5cOmbe
        self_2 = c.u32((pObj + 0xF0u));
        {
            if (self_2 != o0)
            {
                c.putF(self_2, c.f32(o0));
                c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t25 = self_2;
        }
        self_3 = (pObj + 0x490u);
        o_4 = c.u32((pObj + 0xF0u));
        {
            if (self_3 != o_4)
            {
                c.putF(self_3, c.f32(o_4));
                c.putF((self_3 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t26 = self_3;
        }
        self_4 = (pObj + 0x100u);
        {
            c.putF(self_4, 0.0f);
            c.putF((self_4 + 0x4u), 0.0f);
            c.putF((self_4 + 0x8u), 0.0f);
        }
        c.call(0x1BB548u, 0x28123Cu, {I(pObj), I(self), I(o1), I(0x1Eu)}); // cOmbe::SetSpeed
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm6b::setMoveStand (func_00281260)
template <class Env>
bool f281260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6b::setMoveTaunt (Obj2810_SetState_1_a1)
template <class Env>
bool f281278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6b::setMoveBlow (Obj2810_SetState_2_a1)
template <class Env>
bool f281290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6b::setMoveToPlayer (cGameObj_startPhase3)
template <class Env>
bool f2812A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    uint8_t type{};
    uint8_t no3{};
    uint8_t no3_2{};
    uint8_t no3_3{};
    uint8_t no3_4{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    type = static_cast<uint8_t>(c.arg(2));
    switch (step)
    {
        case 0u:;
        default:;
        no3 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), no3);
        }
        break;
        case 1u:;
        no3_2 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), no3_2);
        }
        break;
        case 2u:;
        no3_3 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), no3_3);
        }
        c.loop();
        break;
        case 3u:;
        no3_4 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 6u);
            c.put8((self + 0x2F7u), no3_4);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6b::setMoveParentShoot (Obj2810_ClearState_4)
template <class Env>
bool f281320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 4u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6b::setMoveShoot (Obj2810_ClearState_5)
template <class Env>
bool f281338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 5u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6b::setMoveCatch (Obj2810_ClearState_6)
template <class Env>
bool f281350(Env &env, R5900Context *ctx)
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

// cEm6b::setMoveChangeSide (func_00281368)
template <class Env>
bool f281368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6b::setMoveBlow2 (Obj2810_SetState_8_a1)
template <class Env>
bool f2813C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 8u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6b::setMoveTurnBlow (Obj2810_SetState_9_a1)
template <class Env>
bool f2813D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 9u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6b::setMoveCallEm20 (func_002813F0)
template <class Env>
bool f2813F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 3u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 6u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6b::setMoveDamageDir (Obj2810_SetState_E_a1)
template <class Env>
bool f281458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xEu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6b::setMoveCatched28 (func_00281470)
template <class Env>
bool f281470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xFu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xFu);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6b::setMoveDamageLight (Obj2810_ClearState_B)
template <class Env>
bool f2814B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xBu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6b::setMoveDamageHeavy (Obj2810_ClearState_C)
template <class Env>
bool f2814D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xCu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6b::setMoveDamageParent (Obj2810_SetState_D_a1)
template <class Env>
bool f2814E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xDu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6b::setMoveDizzy (func_00281500)
template <class Env>
bool f281500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x10u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x10u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x10u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6b::setMoveCatched39 (func_00281560)
template <class Env>
bool f281560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x11u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x11u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x11u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6b::isShoot (Obj2810_GetField1560_Bit0)
template <class Env>
bool f2815C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (c.u32((self + 0x1560u)) & 1u);
done:
    c.returnI(result);
    return c.leave();
}

// cEm6b::isAim (func_002815D0)
template <class Env>
bool f2815D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x1560u)) & 2u) != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/merged_orphans_b.c

// GetClassDescB_2815E8
template <class Env>
bool f2815E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786268u) == 0)
    {
        c.call(0x28FDD0u, 0x28160Cu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x281624u, {I(0x786268u), I(0x448688u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786268u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm6c.cpp

// cEm6c::cEm6c (Em_construct281638)
template <class Env>
bool f281638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28164Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x448788u);
    self_2 = (self + 0x1530u);
    {
        c.putQuad(self_2, vf0);
    }
    self_3 = (self + 0x1540u);
    {
        c.putQuad(self_3, vf0);
    }
    self_4 = (self + 0x1550u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1590u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x15A0u);
    {
        c.putQuad(self_6, vf0);
    }
    c.put32((self + 0x4ACu), 0x4486A0u);
done:
    c.returnI(self);
    return c.leave();
}

// cEm6c::~cEm6c (cEm6c__dtor)
template <class Env>
bool f281690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448788u);
    c.call(0x2A84A8u, 0x2816B8u, {I(self)}); // KillMotionEffect
    c.call(0x281940u, 0x2816C0u, {I(self)}); // cEm6c::Release
    c.call(0x28EB88u, 0x2816CCu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEm6c::Initialize (cEm6c_Initialize)
template <class Env>
bool f2816E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // set
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x40u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t t5{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.unset(o0, 0x40u);
    {
        self_2 = (o0 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o0 + 0x31u), 0xFFu);
    }
    c.put32((self + 0x564u), 620);
    c.putF((o0 + 0x10u), 0.0f);
    c.putF((o0 + 0x14u), 0.0f);
    c.putF((o0 + 0x18u), 0.0f);
    c.putF((o0 + 0x20u), 0.0f);
    c.call(0x282EC0u, 0x281728u, {I(self)}); // cEm6c::initModel
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x281748u, {I(self), I(o0), I(0x0u)}); // cEmBase::setup
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    c.put32((self + 0x1580u), 0x0u);
    c.put32((self + 0x1584u), 0);
    c.call(0x2A8578u, 0x281790u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x281798u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x2817A0u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x2817ACu, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x2817B4u, {I(self)}); // cModel::calcWorldParts
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
    c.put16((self + 0x2AEu), 0x1770);
    c.put8((self + 0x616u), 1u);
    c.put8((self + 0x531u), (-1));
    c.call(0x1351D8u, 0x2817ECu, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    c.call(0x150128u, 0x2817F8u, {I(self), I8(4u)}); // cParts::setRotationOrder
    {
        c.put16((self + 0x548u), static_cast<int16_t>(1));
        hp = 1;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    c.put32((self + 0x670u), 0x0u);
    if (c.s32((self + 0x564u)) != 620)
    {
        c.call(0x1FE218u, 0x281824u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x670u), t2);
        t5 = c.u32((self + 0x670u));
        no = 1;
        c.put32(o1, no);
        {
            c.put32(o2, 0);
            c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end6;
            }
            t3 = 0x0u;
        }
    end6:;
        {
            c.putF(o4, 0.0f);
            c.putF((o4 + 0x4u), 0.0f);
            c.putF((o4 + 0x8u), 0.0f);
            c.putF((o4 + 0xCu), 1.0f);
        }
        c.call(0x1FDAF0u, 0x281880u, {I(t5), I((t3 + 0x80u)), I(o4)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
        t6 = static_cast<int32_t>(c.v0());
        c.put32((self + 0x674u), t6);
    }
    c.call(0x1346F8u, 0x2818A4u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.5f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x2818DCu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o5)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.put8((self + 0x15B0u), 0u);
    c.put32((self + 0x2D0u), c.u32((self + 0x2D0u)) & 0xBFFFFFFFu);
    c.call(0x2D98C0u, 0x281904u, {I(0x604700u), I(self)}); // cWorldLight::Init_SatanLight
    c.put8((self + 0x617u), 1u);
    c.putF((self + 0x1564u), 0.02f);
    c.put32((self + 0x1568u), 0);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm6c::Release (cCollisionSolidManage_ReleaseUnit_281940)
template <class Env>
bool f281940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x281958u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
done:
    return c.leave();
}

// cEm6c::checkDamage (func_00281B40)
template <class Env>
bool f281B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) == 620)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.u32((self + 0x670u)) == 0x0u)
    {
        goto done;
    }
    flag = (c.u32((self + 0x670u)) + 0x60u);
    {
        t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x281BCCu, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    no = 4;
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
    pParts = t2;
    if (pParts != 0)
    {
        c.call(0x306838u, 0x281C14u, {I(0x58u), I(0x10u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((self + 0x54Cu), 3.0f);
    {
        if (0 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(0));
        }
    }
    {
        c.put8((self + 0x2F4u), 2u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6c::R0_damage (NoOp_282D68)
template <class Env>
bool f282D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6c::R1_die_motion (NoOp_282E48)
template <class Env>
bool f282E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6c::R1_die_fade (NoOp_282E50)
template <class Env>
bool f282E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6c::isClip (cEm6c_isClip)
template <class Env>
bool f282E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x282E84u, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEm6c::vfunc_20 (NoOp_282EB8)
template <class Env>
bool f282EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm6c::initModel (func_00282EC0)
template <class Env>
bool f282EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x282EDCu, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x282EF0u, {I(c.u32((self + 0x304u))), I(0x448778u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x282F08u, {I(c.u32((self + 0x304u))), I(0x448780u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x282F2Cu, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm6c::setParent (func_00282F40)
template <class Env>
bool f282F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    int32_t parts{};
    uint32_t pos{};
    uint32_t rot{};
    uint32_t pParentParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pRoot{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t7{};
    uint32_t self_6{};
    uint32_t o_4{};
    uint32_t t8{};
    uint32_t self_7{};
    uint32_t o_5{};
    uint32_t t9{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    parts = static_cast<int32_t>(c.arg(2));
    pos = static_cast<uint32_t>(c.arg(3));
    rot = static_cast<uint32_t>(c.arg(4));
    self_2 = pParent;
    no = parts;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end1;
        }
        t1 = 0x0u;
    }
end1:;
    pParentParts = t1;
    if (pParentParts != 0)
    {
        no_2 = 0;
        c.put32(o0, no_2);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t4 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
            }
            if (t4 != 0)
            {
                t3 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end3;
            }
            t3 = 0x0u;
        }
    end3:;
        pRoot = t3;
        if (pRoot != 0)
        {
            c.put32((pRoot + 0x148u), pParentParts);
            c.putF((pRoot + 0x100u), 0.0f);
            c.putF((pRoot + 0x104u), 0.0f);
            c.putF((pRoot + 0x108u), 0.0f);
            self_3 = c.u32((pRoot + 0xD0u));
            o = pos;
            {
                if (self_3 != o)
                {
                    c.putF(self_3, c.f32(o));
                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                }
                t5 = self_3;
            }
            self_4 = (pRoot + 0x100u);
            o_2 = rot;
            {
                if (self_4 != o_2)
                {
                    c.putF(self_4, c.f32(o_2));
                    c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t6 = self_4;
            }
            c.put32((self + 0x1584u), parts);
            c.put32((self + 0x1580u), pParent);
            self_5 = (self + 0x1590u);
            o_3 = pos;
            {
                if (self_5 != o_3)
                {
                    c.putF(self_5, c.f32(o_3));
                    c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t7 = self_5;
            }
            self_6 = (self + 0x15A0u);
            o_4 = rot;
            {
                if (self_6 != o_4)
                {
                    c.putF(self_6, c.f32(o_4));
                    c.putF((self_6 + 0x4u), c.f32((o_4 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_4 + 0x8u)));
                }
                t8 = self_6;
            }
            self_7 = (self + 0x110u);
            o_5 = (pParent + 0x110u);
            {
                if (self_7 != o_5)
                {
                    c.putF(self_7, c.f32(o_5));
                    c.putF((self_7 + 0x4u), c.f32((o_5 + 0x4u)));
                    c.putF((self_7 + 0x8u), c.f32((o_5 + 0x8u)));
                }
                t9 = self_7;
            }
        }
    }
done:
    return c.leave();
}

// cEm6c::calcParentPos (func_00283070)
template <class Env>
bool f283070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_4{};
    uint32_t m{};
    uint32_t t4{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1580u)) != 0)
    {
        self_2 = c.u32((self + 0x1580u));
        no = c.s32((self + 0x1584u));
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pParts = t1;
        if (pParts != 0)
        {
            self_3 = c.u32((self + 0xF0u));
            o = (self + 0x1590u);
            {
                if (self_3 != o)
                {
                    c.putF(self_3, c.f32(o));
                    c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = self_3;
            }
            self_4 = c.u32((self + 0xF0u));
            m = (pParts + 0x80u);
            {
                c.call(0x30A2B0u, 0x2830F8u, {I(self_4), I(m), I(self_4)}); // sceVu0ApplyMatrix
                t4 = self_4;
            }
            self_5 = (self + 0x100u);
            o_2 = (c.u32((self + 0x1580u)) + 0x100u);
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = self_5;
            }
            c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x1580u)) + 0x24Cu)));
            if ((c.u32((c.u32((self + 0x1580u)) + 0x250u)) & 0x10u) != 0)
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// cEm6c::setMoveStand (ClearBytes2F4To2F7_283170)
template <class Env>
bool f283170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6c::setMoveTaunt (SetBytes2F4Mode1_283188)
template <class Env>
bool f283188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6c::setMirror (func_002831A0)
template <class Env>
bool f2831A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x15B0u), 1u);
done:
    return c.leave();
}

// cEm6c::setMoveBlow (SetBytes2F4Mode2_2831B0)
template <class Env>
bool f2831B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6c::setMoveToPlayer (func_002831C8)
template <class Env>
bool f2831C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    uint8_t type{};
    uint8_t no3{};
    uint8_t no3_2{};
    uint8_t no3_3{};
    uint8_t no3_4{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    type = static_cast<uint8_t>(c.arg(2));
    switch (step)
    {
        case 0u:;
        default:;
        no3 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), no3);
        }
        break;
        case 1u:;
        no3_2 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), no3_2);
        }
        break;
        case 2u:;
        no3_3 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), no3_3);
        }
        c.loop();
        break;
        case 3u:;
        no3_4 = type;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 6u);
            c.put8((self + 0x2F7u), no3_4);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6c::setMoveParentShoot (SetBytes2F4Mode4_283240)
template <class Env>
bool f283240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 4u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6c::setMoveCatch (SetBytes2F4Mode5_283258)
template <class Env>
bool f283258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 5u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEm6c::setMoveBlow2 (SetBytes2F4Mode7_283270)
template <class Env>
bool f283270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6c::setMoveTurnBlow (SetBytes2F4Mode8_283288)
template <class Env>
bool f283288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 8u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6c::setMoveChangeSide (func_002832A0)
template <class Env>
bool f2832A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6c::setMoveCallEm20 (func_002832F8)
template <class Env>
bool f2832F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint32_t>(c.arg(1));
    switch (step)
    {
        case 0u:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 3u:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 6u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6c::setMoveDamageDir (SetBytes2F4Mode11_283360)
template <class Env>
bool f283360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xBu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6c::setMoveCatched28 (func_00283378)
template <class Env>
bool f283378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xCu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xCu);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6c::setMoveDamageParent (SetBytes2F4Mode10_2833C0)
template <class Env>
bool f2833C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t type{};
    uint8_t no3{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint8_t>(c.arg(1));
    no3 = type;
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xAu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), no3);
    }
done:
    return c.leave();
}

// cEm6c::setMoveDizzy (func_002833D8)
template <class Env>
bool f2833D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xDu);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// cEm6c::setMoveCatched39 (func_00283438)
template <class Env>
bool f283438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t step{};
    self = static_cast<uint32_t>(c.arg(0));
    step = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(step))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xEu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xEu);
            c.put8((self + 0x2F6u), 2u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xEu);
            c.put8((self + 0x2F6u), 4u);
            c.put8((self + 0x2F7u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm6c__tf
template <class Env>
bool f283498(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786278u) == 0)
    {
        c.call(0x28FDD0u, 0x2834BCu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x2834D4u, {I(0x786278u), I(0x448878u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786278u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEm7a.cpp

// cEm7a::Initialize (cEm7a_Initialize)
template <class Env>
bool f2834E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t ret{};
    uint32_t pModel{};
    uint32_t tex{};
    int32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    pModel = (c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)));
    tex = (c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)));
    c.call(0x149738u, 0x283520u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 64);
        c.put8((self + 0x531u), (-1));
        c.put32((self + 0x21B0u), 0x0u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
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
                goto end1;
            }
            t2 = 0x0u;
        }
    end1:;
        if (t2 != 0)
        {
            no_2 = 0;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            self_2 = (t4 + 0xE0u);
            {
                c.putF(self_2, c.f32(0x3BD880u));
                c.putF((self_2 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t6 = self_2;
            }
            no_3 = 0;
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
            }
        end6:;
            self_3 = c.u32((t7 + 0xD0u));
            {
                c.putF(self_3, c.f32(0x3BD880u));
                c.putF((self_3 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t9 = self_3;
            }
        }
        c.call(0x149EB8u, 0x2835FCu, {I(self)}); // cModel::calcParts
        c.call(0x283968u, 0x283604u, {I(self)}); // cEm7a::initCloth
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cEm7a::isClip (cEm7a_isClip)
template <class Env>
bool f283620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x40000000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x283644u, {I(self)}); // cModel::isClip
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm7a::~cEm7a (cEm7a__dtor)
template <class Env>
bool f283660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448890u);
    c.call(0x2A73C8u, 0x28367Cu, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cEm7a::Move (cEmLinked_followLink)
template <class Env>
bool f283688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t pParent{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParent_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x40000000u) != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        break;
        case 4:;
        t1 = c.u32((self + 0x214u)); // the table of cObjBase
        c.callAt(c.u32((t1 + 0x5Cu)), 0x2836E0u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x58u))))}); // R0_scenario__8cObjBase
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
            no = 0;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t3 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                }
                if (t3 != 0)
                {
                    t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end2;
                }
                t2 = 0x0u;
            }
        end2:;
            pRoot = t2;
            self_2 = c.u32((self + 0x21B0u));
            no_2 = c.s32((self + 0x21B4u));
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParent = t4;
            if (pRoot != 0)
            {
                if (pParent != 0)
                {
                    self_3 = c.u32((pParent + 0xF0u));
                    o = c.u32((pRoot + 0xF0u));
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        vf4 = c.quad(self_3);
                        vf5 = c.quad(o);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o7, vf4);
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (o0 != o6)
                        {
                            c.putF(o0, c.f32(o6));
                            c.putF((o0 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t6 = o0;
                    }
                    pParts = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((pParts + 0xB0u), fadd(c.f32((pParts + 0xB0u)), c.f32(o0)));
                            c.putF((pParts + 0xB4u), fadd(c.f32((pParts + 0xB4u)), c.f32((o0 + 0x4u))));
                            c.putF((pParts + 0xB8u), fadd(c.f32((pParts + 0xB8u)), c.f32((o0 + 0x8u))));
                            pParts = c.u32((pParts + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x283814u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothReset
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0)
    {
        self_4 = c.u32((self + 0x21B0u));
        no_3 = c.s32((self + 0x21B4u));
        c.put32(o1, no_3);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o8)) && (c.s32(o1) < c.s32(o9))));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end11;
            }
            t7 = 0x0u;
        }
    end11:;
        pParent_2 = t7;
        self_5 = c.u32((self + 0xF0u));
        o_2 = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
        {
            if (self_5 != o_2)
            {
                c.putF(self_5, c.f32(o_2));
                c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t9 = self_5;
        }
        if (pParent_2 != 0)
        {
            no_4 = 0;
            c.put32(o1, no_4);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end14;
                }
                t10 = 0x0u;
            }
        end14:;
            self_6 = c.u32((t10 + 0xF0u));
            o_3 = c.u32((pParent_2 + 0xF0u));
            {
                if (self_6 != o_3)
                {
                    c.putF(self_6, c.f32(o_3));
                    c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t12 = self_6;
            }
        }
        self_7 = (self + 0x100u);
        o_4 = (pParent_2 + 0x100u);
        {
            if (self_7 != o_4)
            {
                c.putF(self_7, c.f32(o_4));
                c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t13 = self_7;
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | (c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10u));
        if ((c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
        }
    }
    c.call(0x149EB8u, 0x283950u, {I(self)}); // cModel::calcParts
    c.call(0x283AA8u, 0x283958u, {I(self)}); // cEm7a::moveCloth
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm7a::initCloth (func_00283968)
template <class Env>
bool f283968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2130u), 0x15u);
    c.put32((self + 0x2134u), 0x3BFFD0u);
    c.put32((self + 0x2138u), 0x3C0018u);
    c.put32((self + 0x213Cu), 0x0u);
    c.put32((self + 0x2140u), 0x0u);
    c.put32((self + 0x2144u), 0x0u);
    c.put32((self + 0x2148u), 0x3BFFE8u);
    c.put32((self + 0x214Cu), 0x3C0000u);
    c.put32((self + 0x2150u), 0x0u);
    c.put32((self + 0x2154u), 0x0u);
    c.put32((self + 0x2158u), 0x3C0030u);
    c.put32((self + 0x215Cu), 0x3C0088u);
    c.put32((self + 0x2160u), 0x3C00E0u);
    c.put32((self + 0x2164u), 0x585660u);
    c.put32((self + 0x2168u), 0u);
    c.put32((self + 0x2188u), 0x0u);
    c.putF((self + 0x216Cu), 0.015f);
    c.putF((self + 0x2170u), 0.8f);
    c.put32((self + 0x2174u), 1u);
    c.putF((self + 0x2178u), 0.0f);
    c.putF((self + 0x217Cu), 0.8f);
    c.putF((self + 0x2180u), 0.5f);
    c.put32((self + 0x2184u), 0x0u);
    c.put32((self + 0x218Cu), 0x100u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x2190u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.putF((self + 0x21A0u), 0.0f);
    c.call(0x1038E0u, 0x283A98u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}, {0.1f, 0.0f}); // ClothInit
done:
    return c.leave();
}

// cEm7a::moveCloth (func_00283AA8)
template <class Env>
bool f283AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // wind
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x54u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x54u; // a temporary
    uint32_t self{};
    uint32_t pBody{};
    float ang{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t m{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t s{};
    float t5{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t t7{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x218Cu), 0x100u);
    pBody = c.u32((self + 0x21B0u));
    if (((pBody != 0) && (static_cast<int32_t>(c.s16((pBody + 0x54Au))) > 0)))
    {
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        self_2 = pBody;
        no = 2;
        c.put32(o2, no);
        {
            c.put32(o3, 0);
            c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
                goto end3;
            }
            t1 = 0x0u;
        }
    end3:;
        pParts = t1;
        if (pParts != 0)
        {
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 1.0f);
            m = (pParts + 0x80u);
            {
                c.call(0x30A2B0u, 0x283B2Cu, {I(o1), I(m), I(o1)}); // sceVu0ApplyMatrix
                t3 = o1;
            }
            o = c.u32((pParts + 0xF0u));
            {
                s = o;
                {
                    vf4 = c.quad(o1);
                    vf5 = c.quad(s);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad(o1, vf4);
                }
                t4 = o1;
            }
            c.call(0x1F8180u, 0x283B4Cu, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
            t5 = c.f0();
            ang = t5;
        }
        else
        {
            ang = c.f32((pBody + 0x104u));
        }
        c.call(0x147988u, 0x283B64u, {I(o0)}, {ang}); // MtxInitRotY
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.01f);
        c.putF((o1 + 0x8u), (-0.01f));
        {
            c.call(0x30A2B0u, 0x283B98u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
            t6 = o1;
        }
        self_3 = (self + 0x2190u);
        {
            if (self_3 != o1)
            {
                c.putF(self_3, c.f32(o1));
                c.putF((self_3 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t7 = self_3;
        }
        c.put32((self + 0x218Cu), 0x500u);
    }
    c.call(0x104010u, 0x283BD4u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothMove
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm7a::SetParent (func_00283BE8)
template <class Env>
bool f283BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t partsNo{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<uint32_t>(c.arg(2));
    if (pParent != 0)
    {
        no = 0;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pRoot = t1;
        if (pRoot != 0)
        {
            self_2 = pParent;
            no_2 = static_cast<int32_t>(partsNo);
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            pParts = t3;
            if (pParts != 0)
            {
                c.put32((pRoot + 0x148u), pParts);
                c.put32((self + 0x21B0u), pParent);
                c.put32((self + 0x21B4u), static_cast<int32_t>(partsNo));
                c.put32((self + 0x2188u), pParent);
                c.put32((self + 0x2168u), 4u);
            }
        }
    }
done:
    return c.leave();
}

// ---- ours/283C70.c

// func_00283C70
template <class Env>
bool f283C70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t on{};
    int32_t id{};
    uint32_t s{};
    int32_t boneA{};
    int32_t boneB{};
    float blend_{};
    float radius{};
    float ax{};
    float ay{};
    float az{};
    float bx{};
    float by{};
    float bz{};
    uint32_t s_2{};
    int32_t boneA_2{};
    int32_t boneB_2{};
    float blend__2{};
    float radius_2{};
    float ax_2{};
    float ay_2{};
    float az_2{};
    float bx_2{};
    float by_2{};
    float bz_2{};
    uint32_t s_3{};
    int32_t boneA_3{};
    int32_t boneB_3{};
    float blend__3{};
    float radius_3{};
    float ax_3{};
    float ay_3{};
    float az_3{};
    float bx_3{};
    float by_3{};
    float bz_3{};
    uint32_t s_4{};
    int32_t boneA_4{};
    int32_t boneB_4{};
    float blend__4{};
    float radius_4{};
    float ax_4{};
    float ay_4{};
    float az_4{};
    float bx_4{};
    float by_4{};
    float bz_4{};
    on = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (((id != 0xFFFF) || (on == 0)))
    {
        goto done;
    }
    s = 0x585660u;
    boneA = 2;
    boneB = 2;
    blend_ = 1.0f;
    radius = 0.3f;
    ax = (-0.08f);
    ay = 0.1f;
    az = 0.055f;
    bx = (-0.08f);
    by = 0.1f;
    bz = 0.055f;
    {
        c.call(0x3A52F0u, 0x283CE0u, {I(s), I(0), I(0x30u)}); // memset
        c.put8((s + 0x2u), static_cast<uint8_t>(boneA));
        c.put8((s + 0x3u), static_cast<uint8_t>(boneB));
        c.putF((s + 0x4u), blend_);
        c.putF((s + 0x8u), radius);
        c.putF((s + 0x10u), ax);
        c.putF((s + 0x14u), ay);
        c.putF((s + 0x18u), az);
        c.putF((s + 0x1Cu), 1.0f);
        c.putF((s + 0x20u), bx);
        c.putF((s + 0x24u), by);
        c.putF((s + 0x28u), bz);
        c.putF((s + 0x2Cu), 1.0f);
    }
    s_2 = 0x585690u;
    boneA_2 = 2;
    boneB_2 = 2;
    blend__2 = 1.0f;
    radius_2 = 0.3f;
    ax_2 = 0.08f;
    ay_2 = 0.1f;
    az_2 = 0.055f;
    bx_2 = 0.08f;
    by_2 = 0.1f;
    bz_2 = 0.055f;
    {
        c.call(0x3A52F0u, 0x283D58u, {I(s_2), I(0), I(0x30u)}); // memset
        c.put8((s_2 + 0x2u), static_cast<uint8_t>(boneA_2));
        c.put8((s_2 + 0x3u), static_cast<uint8_t>(boneB_2));
        c.putF((s_2 + 0x4u), blend__2);
        c.putF((s_2 + 0x8u), radius_2);
        c.putF((s_2 + 0x10u), ax_2);
        c.putF((s_2 + 0x14u), ay_2);
        c.putF((s_2 + 0x18u), az_2);
        c.putF((s_2 + 0x1Cu), 1.0f);
        c.putF((s_2 + 0x20u), bx_2);
        c.putF((s_2 + 0x24u), by_2);
        c.putF((s_2 + 0x28u), bz_2);
        c.putF((s_2 + 0x2Cu), 1.0f);
    }
    s_3 = 0x5856C0u;
    boneA_3 = 2;
    boneB_3 = 2;
    blend__3 = 1.0f;
    radius_3 = 0.3f;
    ax_3 = (-0.08f);
    ay_3 = 0.0f;
    az_3 = 0.055f;
    bx_3 = (-0.08f);
    by_3 = 0.0f;
    bz_3 = 0.055f;
    {
        c.call(0x3A52F0u, 0x283DA4u, {I(s_3), I(0), I(0x30u)}); // memset
        c.put8((s_3 + 0x2u), static_cast<uint8_t>(boneA_3));
        c.put8((s_3 + 0x3u), static_cast<uint8_t>(boneB_3));
        c.putF((s_3 + 0x4u), blend__3);
        c.putF((s_3 + 0x8u), radius_3);
        c.putF((s_3 + 0x10u), ax_3);
        c.putF((s_3 + 0x14u), ay_3);
        c.putF((s_3 + 0x18u), az_3);
        c.putF((s_3 + 0x1Cu), 1.0f);
        c.putF((s_3 + 0x20u), bx_3);
        c.putF((s_3 + 0x24u), by_3);
        c.putF((s_3 + 0x28u), bz_3);
        c.putF((s_3 + 0x2Cu), 1.0f);
    }
    s_4 = 0x5856F0u;
    boneA_4 = 2;
    boneB_4 = 2;
    blend__4 = 1.0f;
    radius_4 = 0.3f;
    ax_4 = 0.08f;
    ay_4 = 0.0f;
    az_4 = 0.055f;
    bx_4 = 0.08f;
    by_4 = 0.0f;
    bz_4 = 0.055f;
    {
        c.call(0x3A52F0u, 0x283DF0u, {I(s_4), I(0), I(0x30u)}); // memset
        c.put8((s_4 + 0x2u), static_cast<uint8_t>(boneA_4));
        c.put8((s_4 + 0x3u), static_cast<uint8_t>(boneB_4));
        c.putF((s_4 + 0x4u), blend__4);
        c.putF((s_4 + 0x8u), radius_4);
        c.putF((s_4 + 0x10u), ax_4);
        c.putF((s_4 + 0x14u), ay_4);
        c.putF((s_4 + 0x18u), az_4);
        c.putF((s_4 + 0x1Cu), 1.0f);
        c.putF((s_4 + 0x20u), bx_4);
        c.putF((s_4 + 0x24u), by_4);
        c.putF((s_4 + 0x28u), bz_4);
        c.putF((s_4 + 0x2Cu), 1.0f);
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm7a__tf
template <class Env>
bool f283E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786288u) == 0)
    {
        c.call(0x2A9300u, 0x283E7Cu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x283E94u, {I(0x786288u), I(0x448930u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786288u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00283EA8
template <class Env>
bool f283EA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x283C70u, 0x283EBCu, {I(1), I(0xFFFF)}); // func_00283C70
done:
    return c.leave();
}

// ---- ntb/src/cEm7f.cpp

// cEm7f::Initialize (cEm7f_Initialize)
template <class Env>
bool f283EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x4u; // a temporary
    uint32_t self{};
    int32_t ret{};
    uint32_t pModel{};
    uint32_t tex{};
    int32_t t1{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_2{};
    uint32_t t6{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_3{};
    uint32_t t9{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    ret = 0;
    pModel = (c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)));
    tex = (c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)));
    c.call(0x149738u, 0x283F00u, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        ret = 1;
        c.put32((self + 0x2F0u), c.s32((self + 0x2F0u)) | 64);
        c.put8((self + 0x531u), (-1));
        c.put32((self + 0x21B0u), 0x0u);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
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
                goto end1;
            }
            t2 = 0x0u;
        }
    end1:;
        if (t2 != 0)
        {
            no_2 = 0;
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o4));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t4 = 0x0u;
            }
        end3:;
            self_2 = (t4 + 0xE0u);
            {
                c.putF(self_2, c.f32(0x3BD880u));
                c.putF((self_2 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t6 = self_2;
            }
            no_3 = 0;
            c.put32(o0, no_3);
            {
                c.put32(o5, 0);
                c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t8 = static_cast<uint8_t>(c.s32(o0) < c.s32(o6));
                }
                if (t8 != 0)
                {
                    t7 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
            }
        end6:;
            self_3 = c.u32((t7 + 0xD0u));
            {
                c.putF(self_3, c.f32(0x3BD880u));
                c.putF((self_3 + 0x4u), c.f32((0x3BD880u + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((0x3BD880u + 0x8u)));
                t9 = self_3;
            }
        }
        c.call(0x149EB8u, 0x283FDCu, {I(self)}); // cModel::calcParts
        c.call(0x284350u, 0x283FE4u, {I(self)}); // cEm7f::initCloth
    }
    result = ret;
done:
    c.returnI(result);
    return c.leave();
}

// cEm7f::isClip (cEm7f_isClip)
template <class Env>
bool f284000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A80u) & 0x40000000u) != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x14B470u, 0x284024u, {I(self)}); // cModel::isClip
    t1 = static_cast<uint8_t>(c.v0());
    if (t1 != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm7f::~cEm7f (cEm7f__dtor)
template <class Env>
bool f284040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448948u);
    c.call(0x2A73C8u, 0x28405Cu, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cEm7f::Move (func_00284068)
template <class Env>
bool f284068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // diff
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x18u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x20u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t t1{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t pParent{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t pParts{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pParent_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t t7{};
    uint8_t t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    int32_t no_4{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t self_6{};
    uint32_t o_3{};
    uint32_t t12{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t13{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32(0x747A78u) & 0x40000000u) != 0)
    {
        goto done;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x2F4u))))
    {
        case 0:;
        case 1:;
        case 2:;
        case 3:;
        break;
        case 4:;
        t1 = c.u32((self + 0x214u)); // the table of cObjBase
        c.callAt(c.u32((t1 + 0x5Cu)), 0x2840C0u, {I(self + static_cast<uint32_t>(c.s16((t1 + 0x58u))))}); // R0_scenario__8cObjBase
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
            no = 0;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t3 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                }
                if (t3 != 0)
                {
                    t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end2;
                }
                t2 = 0x0u;
            }
        end2:;
            pRoot = t2;
            self_2 = c.u32((self + 0x21B0u));
            no_2 = c.s32((self + 0x21B4u));
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o4)) && (c.s32(o1) < c.s32(o5))));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParent = t4;
            if (pRoot != 0)
            {
                if (pParent != 0)
                {
                    self_3 = c.u32((pParent + 0xF0u));
                    o = c.u32((pRoot + 0xF0u));
                    {
                        {
                            c.putQuad(o7, vf0);
                        }
                        vf4 = c.quad(self_3);
                        vf5 = c.quad(o);
                        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                        c.putQuad(o7, vf4);
                        {
                            vf4 = c.quad(o7);
                            c.putQuad(o6, vf4);
                        }
                    }
                    {
                        if (o0 != o6)
                        {
                            c.putF(o0, c.f32(o6));
                            c.putF((o0 + 0x4u), c.f32((o6 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o6 + 0x8u)));
                        }
                        t6 = o0;
                    }
                    pParts = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((pParts + 0xB0u), fadd(c.f32((pParts + 0xB0u)), c.f32(o0)));
                            c.putF((pParts + 0xB4u), fadd(c.f32((pParts + 0xB4u)), c.f32((o0 + 0x4u))));
                            c.putF((pParts + 0xB8u), fadd(c.f32((pParts + 0xB8u)), c.f32((o0 + 0x8u))));
                            pParts = c.u32((pParts + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x2841F4u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothReset
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0)
    {
        self_4 = c.u32((self + 0x21B0u));
        no_3 = c.s32((self + 0x21B4u));
        c.put32(o1, no_3);
        {
            c.put32(o8, 0);
            c.put32(o9, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
            {
                t8 = static_cast<uint8_t>(((c.s32(o1) >= c.s32(o8)) && (c.s32(o1) < c.s32(o9))));
            }
            if (t8 != 0)
            {
                t7 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                goto end11;
            }
            t7 = 0x0u;
        }
    end11:;
        pParent_2 = t7;
        if (pParent_2 != 0)
        {
            self_5 = c.u32((self + 0xF0u));
            o_2 = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
            {
                if (self_5 != o_2)
                {
                    c.putF(self_5, c.f32(o_2));
                    c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t9 = self_5;
            }
            no_4 = 0;
            c.put32(o1, no_4);
            {
                c.put32(o10, 0);
                c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t11 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                }
                if (t11 != 0)
                {
                    t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end14;
                }
                t10 = 0x0u;
            }
        end14:;
            self_6 = c.u32((t10 + 0xF0u));
            o_3 = c.u32((pParent_2 + 0xF0u));
            {
                if (self_6 != o_3)
                {
                    c.putF(self_6, c.f32(o_3));
                    c.putF((self_6 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_6 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t12 = self_6;
            }
        }
        self_7 = (self + 0x100u);
        o_4 = (c.u32((self + 0x21B0u)) + 0x100u);
        {
            if (self_7 != o_4)
            {
                c.putF(self_7, c.f32(o_4));
                c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
            }
            t13 = self_7;
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFFFFEFu);
        c.put32((self + 0x250u), c.u32((self + 0x250u)) | (c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10u));
        if ((c.u32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000u) != 0)
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10000u);
        }
        else
        {
            c.put32((self + 0x250u), c.u32((self + 0x250u)) & 0xFFFEFFFFu);
        }
    }
    c.call(0x149EB8u, 0x284334u, {I(self)}); // cModel::calcParts
    c.call(0x2844A0u, 0x28433Cu, {I(self)}); // cEm7f::moveCloth
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm7f::initCloth (func_00284350)
template <class Env>
bool f284350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t self_2{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x2130u), 0x28u);
    c.put32((self + 0x2134u), 0x3C0138u);
    c.put32((self + 0x2138u), 0x3C01B0u);
    c.put32((self + 0x213Cu), 0x3C01D8u);
    c.put32((self + 0x2140u), 0x0u);
    c.put32((self + 0x2144u), 0x0u);
    c.put32((self + 0x2148u), 0x3C0160u);
    c.put32((self + 0x214Cu), 0x3C0188u);
    c.put32((self + 0x2150u), 0x0u);
    c.put32((self + 0x2154u), 0x0u);
    c.put32((self + 0x2158u), 0x3C0200u);
    c.put32((self + 0x215Cu), 0x3C02A0u);
    c.put32((self + 0x2160u), 0x3C0340u);
    c.put32((self + 0x2164u), 0x585720u);
    c.put32((self + 0x2168u), 0u);
    c.put32((self + 0x2188u), 0x0u);
    c.putF((self + 0x216Cu), 0.015f);
    c.putF((self + 0x2170u), 0.8f);
    c.put32((self + 0x2174u), 1u);
    c.putF((self + 0x2178u), 0.0f);
    c.putF((self + 0x217Cu), 0.8f);
    c.putF((self + 0x2180u), 0.5f);
    c.put32((self + 0x2184u), 0x0u);
    c.put32((self + 0x218Cu), 0x100u);
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (self + 0x2190u);
    {
        if (self_2 != o0)
        {
            c.putF(self_2, c.f32(o0));
            c.putF((self_2 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t1 = self_2;
    }
    c.putF((self + 0x21A0u), 1.0471976f);
    c.call(0x1038E0u, 0x284494u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}, {0.1f, 0.0f}); // ClothInit
done:
    return c.leave();
}

// cEm7f::moveCloth (func_002844A0)
template <class Env>
bool f2844A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x104010u, 0x2844B4u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // ClothMove
done:
    return c.leave();
}

// cEm7f::SetParent (func_002844C0)
template <class Env>
bool f2844C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x8u; // a temporary
    uint32_t self{};
    uint32_t pParent{};
    uint32_t partsNo{};
    uint32_t pRoot{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no_2{};
    uint32_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    pParent = static_cast<uint32_t>(c.arg(1));
    partsNo = static_cast<uint32_t>(c.arg(2));
    if (pParent != 0)
    {
        no = 0;
        c.put32(o0, no);
        {
            c.put32(o1, 0);
            c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t2 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
            }
            if (t2 != 0)
            {
                t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                goto end1;
            }
            t1 = 0x0u;
        }
    end1:;
        pRoot = t1;
        if (pRoot != 0)
        {
            self_2 = pParent;
            no_2 = static_cast<int32_t>(partsNo);
            c.put32(o0, no_2);
            {
                c.put32(o3, 0);
                c.put32(o4, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                {
                    t4 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o3)) && (c.s32(o0) < c.s32(o4))));
                }
                if (t4 != 0)
                {
                    t3 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end3;
                }
                t3 = 0x0u;
            }
        end3:;
            pParts = t3;
            if (pParts != 0)
            {
                c.put32((pRoot + 0x148u), pParts);
                c.put32((self + 0x21B0u), pParent);
                c.put32((self + 0x21B4u), static_cast<int32_t>(partsNo));
                c.put32((self + 0x2188u), pParent);
                c.put32((self + 0x2168u), 0xCu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0011ecb0.c

// func_00284548
template <class Env>
bool f284548(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t e{};
    uint32_t v{};
    uint32_t w{};
    uint32_t v_2{};
    uint32_t w_2{};
    uint32_t v_3{};
    uint32_t w_3{};
    uint32_t v_4{};
    uint32_t w_4{};
    uint32_t v_5{};
    uint32_t w_5{};
    uint32_t v_6{};
    uint32_t w_6{};
    uint32_t v_7{};
    uint32_t w_7{};
    uint32_t v_8{};
    uint32_t w_8{};
    uint32_t v_9{};
    uint32_t w_9{};
    uint32_t v_10{};
    uint32_t w_10{};
    uint32_t v_11{};
    uint32_t w_11{};
    uint32_t v_12{};
    uint32_t w_12{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    if (a1 != 0xFFFF)
    {
        goto done;
    }
    if (a0 == 0x0u)
    {
        goto done;
    }
    e = 0x585720u;
    c.call(0x3A52F0u, 0x2845A4u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x11u);
    c.put8((e + 0x3u), 0x11u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.15f);
    v = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v + 0x4u), (-0.2f));
    c.putF((v + 0x8u), 0.0f);
    c.putF((v + 0xCu), 1.0f);
    w = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w + 0x4u), (-0.2f));
    c.putF((w + 0x8u), 0.0f);
    c.putF((w + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x28461Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x11u);
    c.put8((e + 0x3u), 0x11u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.15f);
    v_2 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_2 + 0x4u), (-0.3f));
    c.putF((v_2 + 0x8u), 0.0f);
    c.putF((v_2 + 0xCu), 1.0f);
    w_2 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_2 + 0x4u), (-0.3f));
    c.putF((w_2 + 0x8u), 0.0f);
    c.putF((w_2 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x284680u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x12u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_3 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_3 + 0x4u), 0.0f);
    c.putF((v_3 + 0x8u), 0.0f);
    c.putF((v_3 + 0xCu), 1.0f);
    w_3 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_3 + 0x4u), 0.0f);
    c.putF((w_3 + 0x8u), 0.0f);
    c.putF((w_3 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x2846D8u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 0.66f);
    c.putF((e + 0x8u), 0.11f);
    v_4 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_4 + 0x4u), 0.0f);
    c.putF((v_4 + 0x8u), 0.0f);
    c.putF((v_4 + 0xCu), 1.0f);
    w_4 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_4 + 0x4u), 0.0f);
    c.putF((w_4 + 0x8u), 0.0f);
    c.putF((w_4 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x284730u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x12u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_5 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_5 + 0x4u), 0.0f);
    c.putF((v_5 + 0x8u), 0.0f);
    c.putF((v_5 + 0xCu), 1.0f);
    w_5 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_5 + 0x4u), 0.0f);
    c.putF((w_5 + 0x8u), 0.0f);
    c.putF((w_5 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x28477Cu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x13u);
    c.put8((e + 0x3u), 0x13u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_6 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_6 + 0x4u), 0.0f);
    c.putF((v_6 + 0x8u), 0.0f);
    c.putF((v_6 + 0xCu), 1.0f);
    w_6 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_6 + 0x4u), 0.0f);
    c.putF((w_6 + 0x8u), 0.0f);
    c.putF((w_6 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x2847C8u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x13u);
    c.put8((e + 0x3u), 0x14u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_7 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_7 + 0x4u), 0.0f);
    c.putF((v_7 + 0x8u), 0.0f);
    c.putF((v_7 + 0xCu), 1.0f);
    w_7 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_7 + 0x4u), 0.0f);
    c.putF((w_7 + 0x8u), 0.0f);
    c.putF((w_7 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x284818u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x16u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_8 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_8 + 0x4u), 0.0f);
    c.putF((v_8 + 0x8u), 0.0f);
    c.putF((v_8 + 0xCu), 1.0f);
    w_8 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_8 + 0x4u), 0.0f);
    c.putF((w_8 + 0x8u), 0.0f);
    c.putF((w_8 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x284864u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 0.66f);
    c.putF((e + 0x8u), 0.11f);
    v_9 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_9 + 0x4u), 0.0f);
    c.putF((v_9 + 0x8u), 0.0f);
    c.putF((v_9 + 0xCu), 1.0f);
    w_9 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_9 + 0x4u), 0.0f);
    c.putF((w_9 + 0x8u), 0.0f);
    c.putF((w_9 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x2848B0u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x16u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_10 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_10 + 0x4u), 0.0f);
    c.putF((v_10 + 0x8u), 0.0f);
    c.putF((v_10 + 0xCu), 1.0f);
    w_10 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_10 + 0x4u), 0.0f);
    c.putF((w_10 + 0x8u), 0.0f);
    c.putF((w_10 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x2848FCu, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x17u);
    c.put8((e + 0x3u), 0x17u);
    c.putF((e + 0x4u), 1.0f);
    c.putF((e + 0x8u), 0.11f);
    v_11 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_11 + 0x4u), 0.0f);
    c.putF((v_11 + 0x8u), 0.0f);
    c.putF((v_11 + 0xCu), 1.0f);
    w_11 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_11 + 0x4u), 0.0f);
    c.putF((w_11 + 0x8u), 0.0f);
    c.putF((w_11 + 0xCu), 1.0f);
    e = e + static_cast<uint32_t>(48);
    c.call(0x3A52F0u, 0x284948u, {I(e), I(0), I(48)}); // func_003A52F0
    c.put8((e + 0x2u), 0x17u);
    c.put8((e + 0x3u), 0x18u);
    c.putF((e + 0x4u), 0.33f);
    c.putF((e + 0x8u), 0.11f);
    v_12 = (e + 0x10u);
    c.put32((e + 0x10u), 0);
    c.putF((v_12 + 0x4u), 0.0f);
    c.putF((v_12 + 0x8u), 0.0f);
    c.putF((v_12 + 0xCu), 1.0f);
    w_12 = (e + 0x20u);
    c.put32((e + 0x20u), 0);
    c.putF((w_12 + 0x4u), 0.0f);
    c.putF((w_12 + 0x8u), 0.0f);
    c.putF((w_12 + 0xCu), 1.0f);
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEm7f__tf
template <class Env>
bool f2849B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x786298u) == 0)
    {
        c.call(0x2A9300u, 0x2849DCu, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x2849F4u, {I(0x786298u), I(0x4489E8u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x786298u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150078.c

// func_00284A08
template <class Env>
bool f284A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x284548u, 0x284A1Cu, {I(1), I(0xFFFF)}); // func_00284548
done:
    return c.leave();
}

// ---- ntb/src/cEma2.cpp

// cEma2::cEma2 (EnemyBase_constructAimQuad5)
template <class Env>
bool f284A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t self_8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x284A3Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x448CA0u);
    self_2 = (self + 0x1530u);
    {
        self_3 = (self_2 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put8((self_2 + 0x31u), 0xFFu);
    }
    self_4 = (self + 0x1570u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1580u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x1590u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0x15A0u);
    {
        c.putQuad(self_7, vf0);
    }
    self_8 = (self + 0x15F0u);
    {
        c.putQuad(self_8, vf0);
    }
    c.put32((self + 0x4ACu), 0x448A00u);
done:
    c.returnI(self);
    return c.leave();
}

// cEma2::~cEma2 (ResetStateVtable_284A90)
template <class Env>
bool f284A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448CA0u);
    c.call(0x2A84A8u, 0x284AB8u, {I(self)}); // KillMotionEffect
    if (c.u32((self + 0x15C4u)) != 0)
    {
        c.call(0x1C2370u, 0x284ACCu, {I(c.u32((self + 0x15C4u)))}); // cOmItem::clearParent
        c.put32((self + 0x15C4u), 0x0u);
    }
    c.call(0x285678u, 0x284AD8u, {I(self)}); // cEma2::Release
    c.call(0x28EB88u, 0x284AE4u, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEma2::setup (func_00284AF8)
template <class Env>
bool f284AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    uint32_t self_2{};
    uint32_t unnamed{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t hp{};
    int32_t hp_2{};
    int32_t hp_3{};
    uint32_t pMesh{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t9{};
    uint32_t self_5{};
    uint32_t o_3{};
    uint32_t t10{};
    uint32_t self_6{};
    uint32_t self_7{};
    uint32_t o_4{};
    uint32_t t11{};
    uint32_t t12{};
    int32_t no{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t t15{};
    int32_t t16{};
    int32_t no_2{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t t19{};
    int32_t t20{};
    int32_t no_3{};
    uint32_t t21{};
    uint8_t t22{};
    uint32_t t23{};
    int32_t t24{};
    int32_t no_4{};
    uint32_t t25{};
    uint8_t t26{};
    uint32_t t27{};
    int32_t t28{};
    float t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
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
    uint32_t no_5{};
    uint32_t t48{};
    uint32_t t49{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    self_2 = (self + 0x1530u);
    unnamed = pSet;
    {
        c.put32(self_2, c.u32(unnamed));
        self_3 = (self_2 + 0x10u);
        o = (unnamed + 0x10u);
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_3;
        }
        c.putF((self_2 + 0x20u), c.f32((unnamed + 0x20u)));
        c.put32((self_2 + 0x24u), c.u32((unnamed + 0x24u)));
        c.put32((self_2 + 0x28u), c.s32((unnamed + 0x28u)));
        c.put32((self_2 + 0x2Cu), c.s32((unnamed + 0x2Cu)));
        c.put8((self_2 + 0x30u), c.u8((unnamed + 0x30u)));
        c.put8((self_2 + 0x31u), c.u8((unnamed + 0x31u)));
        t1 = self_2;
    }
    c.put32((self + 0x564u), c.s32((pSet + 0x28u)));
    c.call(0x288DA8u, 0x284B8Cu, {I(self)}); // cEma2::initModel
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x284BA8u, {I(self), I(pSet), I(pParent)}); // cEmBase::setup
    c.put8((self + 0x531u), 0);
    c.put32((self + 0x15ECu), 0x0u);
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        default:;
        case 1:;
        hp = 500;
        break;
        case 2:;
        hp = 600;
        break;
        case 3:;
        hp = 700;
        break;
        case 4:;
        hp = 800;
        break;
        case 5:;
        hp = 900;
        break;
        case 6:;
        hp = 1000;
        break;
        case 7:;
        hp = 1100;
        break;
        case 8:;
        hp = 1200;
        break;
    }
    c.put16((self + 0x548u), static_cast<int16_t>(hp));
    hp_2 = hp;
    {
        if (hp_2 >= static_cast<int32_t>(c.s16((self + 0x548u))))
        {
            c.put16((self + 0x54Au), c.s16((self + 0x548u)));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(hp_2));
        }
    }
    switch (static_cast<int32_t>(c.u8((self + 0x1560u))))
    {
        case 0:;
        default:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 2u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 1:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xC0u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0xC4u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 2:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        c.call(0x157568u, 0x28506Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xC8u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0xCCu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 3:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 2u);
        }
        c.call(0x157568u, 0x28506Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xD0u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0xD4u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 4:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 3u);
        }
        c.call(0x157568u, 0x28506Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xD8u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0xDCu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 5:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 2u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        c.call(0x157568u, 0x28506Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 6:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 5u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x110u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x114u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 7:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 6u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x120u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x124u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 8:;
        {
            c.put16((self + 0x548u), static_cast<int16_t>(200));
            hp_3 = 200;
            {
                {
                    c.put16((self + 0x54Au), c.s16((self + 0x548u)));
                }
            }
        }
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 7u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x284E68u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x140u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x144u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        c.call(0x14B730u, 0x284E78u, {I(self), I(0x448A08u)}); // cModel::getMeshPtr
        t4 = static_cast<uint32_t>(c.v0());
        pMesh = t4;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x284E9Cu, {I(self), I(0x448A18u)}); // cModel::getMeshPtr
        t5 = static_cast<uint32_t>(c.v0());
        pMesh = t5;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 9:;
        c.putF((self + 0x600u), 3e+01f);
        c.putF((self + 0x604u), c.f32((self + 0x600u)));
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 8u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x284F0Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x168u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x16Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        c.call(0x30FA98u, 0x284F18u, {I(0x3B1u), I(0xFFFFu)}); // CreateObj
        t6 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x15ECu), t6);
        if (c.u32((self + 0x15ECu)) != 0)
        {
            {
                c.putQuad(o0, vf0);
            }
            {
                c.putQuad(o1, vf0);
            }
            t7 = c.u32((self + 0x15ECu));
            t8 = c.u32((t7 + 0x214u)); // the table of cOmWeapon
            c.callAt(c.u32((t8 + 0x44u)), 0x284F40u, {I(t7 + static_cast<uint32_t>(c.s16((t8 + 0x40u))))}); // Initialize__9cOmWeapon
            self_4 = c.u32((c.u32((self + 0x15ECu)) + 0xF0u));
            o_2 = c.u32((self + 0xF0u));
            {
                if (self_4 != o_2)
                {
                    c.putF(self_4, c.f32(o_2));
                    c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t9 = self_4;
            }
            self_5 = (c.u32((self + 0x15ECu)) + 0x490u);
            o_3 = c.u32((self + 0xF0u));
            {
                if (self_5 != o_3)
                {
                    c.putF(self_5, c.f32(o_3));
                    c.putF((self_5 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((self_5 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t10 = self_5;
            }
            self_6 = (c.u32((self + 0x15ECu)) + 0x100u);
            {
                c.putF(self_6, 0.0f);
                c.putF((self_6 + 0x4u), 0.0f);
                c.putF((self_6 + 0x8u), 0.0f);
            }
            c.putF(o0, (-0.1f));
            c.putF((o0 + 0x4u), 0.05f);
            c.putF((o0 + 0x8u), 0.0f);
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.6f);
            c.call(0x1CF160u, 0x285000u, {I(c.u32((self + 0x15ECu))), I(self), I(2u), I(o0), I(o1)}); // cOmWeapon::setParent
        }
        c.call(0x306528u, 0x285020u, {I(1u), I(2u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 10:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 3u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 4u);
        }
        c.call(0x157568u, 0x28506Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x148u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x14Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 11:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 9u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x168u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x16Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 12:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xAu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x180u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x184u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 13:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x28511Cu, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x140u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x144u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 14:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xBu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x285164u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x140u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x144u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x40u);
        break;
        case 15:;
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0xCu);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        c.call(0x157568u, 0x2851B4u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x140u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x144u)) + c.u32((self + 0x304u)))), I(0u), I16(0u)}, {0.0f, 0.0f}); // setMotionInfo
        break;
    }
    c.call(0x157C18u, 0x2851C0u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x2851CCu, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x2851D8u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x2851E0u, {I(self)}); // cModel::calcWorldParts
    c.call(0x1351D8u, 0x2851F0u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    self_7 = (self + 0x1590u);
    o_4 = c.u32((self + 0xF0u));
    {
        if (self_7 != o_4)
        {
            c.putF(self_7, c.f32(o_4));
            c.putF((self_7 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_7 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t11 = self_7;
    }
    c.call(0x150128u, 0x285220u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.call(0x14EF50u, 0x285234u, {I(self), I((self + 0x690u)), I(0x3C3F68u)}); // cObjBase::KageInit
    c.call(0x1FE218u, 0x285248u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t12 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x670u), t12);
    t15 = c.u32((self + 0x670u));
    no = 1;
    c.put32(o2, no);
    {
        c.put32(o3, 0);
        c.put32(o4, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t14 = static_cast<uint8_t>(c.s32(o2) < c.s32(o4));
        }
        if (t14 != 0)
        {
            t13 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end28;
        }
        t13 = 0x0u;
    }
end28:;
    {
        c.putF(o5, 0.0f);
        c.putF((o5 + 0x4u), 0.0f);
        c.putF((o5 + 0x8u), 0.0f);
        c.putF((o5 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x2852A0u, {I(t15), I((t13 + 0x80u)), I(o5)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t16 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x674u), t16);
    t19 = c.u32((self + 0x670u));
    no_2 = 3;
    c.put32(o2, no_2);
    {
        c.put32(o6, 0);
        c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t18 = static_cast<uint8_t>(c.s32(o2) < c.s32(o7));
        }
        if (t18 != 0)
        {
            t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end31;
        }
        t17 = 0x0u;
    }
end31:;
    {
        c.putF(o8, 0.0f);
        c.putF((o8 + 0x4u), 0.0f);
        c.putF((o8 + 0x8u), 0.0f);
        c.putF((o8 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x2852F8u, {I(t19), I((t17 + 0x80u)), I(o8)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t20 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x678u), t20);
    t23 = c.u32((self + 0x670u));
    no_3 = 19;
    c.put32(o2, no_3);
    {
        c.put32(o9, 0);
        c.put32(o10, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t22 = static_cast<uint8_t>(c.s32(o2) < c.s32(o10));
        }
        if (t22 != 0)
        {
            t21 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end34;
        }
        t21 = 0x0u;
    }
end34:;
    {
        c.putF(o11, 0.0f);
        c.putF((o11 + 0x4u), 0.0f);
        c.putF((o11 + 0x8u), 0.0f);
        c.putF((o11 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x285350u, {I(t23), I((t21 + 0x80u)), I(o11)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t24 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x67Cu), t24);
    t27 = c.u32((self + 0x670u));
    no_4 = 23;
    c.put32(o2, no_4);
    {
        c.put32(o12, 0);
        c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t26 = static_cast<uint8_t>(c.s32(o2) < c.s32(o13));
        }
        if (t26 != 0)
        {
            t25 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o2)) * 4u));
            goto end37;
        }
        t25 = 0x0u;
    }
end37:;
    {
        c.putF(o14, 0.0f);
        c.putF((o14 + 0x4u), 0.0f);
        c.putF((o14 + 0x8u), 0.0f);
        c.putF((o14 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x2853ACu, {I(t27), I((t25 + 0x80u)), I(o14)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t28 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x680u), t28);
    c.call(0x1346F8u, 0x2853CCu, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o15, 0.0f);
        c.putF((o15 + 0x4u), 0.5f);
        c.putF((o15 + 0x8u), 0.0f);
        c.putF((o15 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x2853FCu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o15)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.putF((self + 0x15B8u), 0.0f);
    c.putF((self + 0x15B4u), 0.02f);
    c.call(0x31D000u, 0x285414u, {}); // fRand0_1
    t29 = c.f0();
    c.putF((self + 0x15BCu), (fadd((fmul(t29, 9e+01f)), 9e+01f)));
    c.call(0x14B730u, 0x285438u, {I(self), I(0x448A28u)}); // cModel::getMeshPtr
    t30 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15CCu), t30);
    c.call(0x14B730u, 0x28544Cu, {I(self), I(0x448A30u)}); // cModel::getMeshPtr
    t31 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D0u), t31);
    c.call(0x14B730u, 0x285460u, {I(self), I(0x448A38u)}); // cModel::getMeshPtr
    t32 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D4u), t32);
    c.call(0x14B730u, 0x285474u, {I(self), I(0x448A40u)}); // cModel::getMeshPtr
    t33 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D8u), t33);
    c.call(0x14B730u, 0x285488u, {I(self), I(0x448A48u)}); // cModel::getMeshPtr
    t34 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15DCu), t34);
    c.call(0x14B730u, 0x28549Cu, {I(self), I(0x448A50u)}); // cModel::getMeshPtr
    t35 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15E0u), t35);
    c.call(0x14B730u, 0x2854B0u, {I(self), I(0x448A58u)}); // cModel::getMeshPtr
    t36 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15E4u), t36);
    c.call(0x14B730u, 0x2854C4u, {I(self), I(0x448A60u)}); // cModel::getMeshPtr
    t37 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15E8u), t37);
    if (c.u32((self + 0x15CCu)) != 0)
    {
        t38 = c.u32((self + 0x15CCu));
        c.put32((t38 + 0x380u), c.u32((t38 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15D0u)) != 0)
    {
        t39 = c.u32((self + 0x15D0u));
        c.put32((t39 + 0x380u), c.u32((t39 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15D4u)) != 0)
    {
        t40 = c.u32((self + 0x15D4u));
        c.put32((t40 + 0x380u), c.u32((t40 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15D8u)) != 0)
    {
        t41 = c.u32((self + 0x15D8u));
        c.put32((t41 + 0x380u), c.u32((t41 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15DCu)) != 0)
    {
        t42 = c.u32((self + 0x15DCu));
        c.put32((t42 + 0x380u), c.u32((t42 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15E0u)) != 0)
    {
        t43 = c.u32((self + 0x15E0u));
        c.put32((t43 + 0x380u), c.u32((t43 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15E4u)) != 0)
    {
        t44 = c.u32((self + 0x15E4u));
        c.put32((t44 + 0x380u), c.u32((t44 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15E8u)) != 0)
    {
        t45 = c.u32((self + 0x15E8u));
        c.put32((t45 + 0x380u), c.u32((t45 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15CCu)) != 0)
    {
        t46 = c.u32((self + 0x15CCu));
        c.put32((t46 + 0x380u), c.u32((t46 + 0x380u)) & 0xFFFFFFFEu);
    }
    if (c.u32((self + 0x15DCu)) != 0)
    {
        t47 = c.u32((self + 0x15DCu));
        c.put32((t47 + 0x380u), c.u32((t47 + 0x380u)) & 0xFFFFFFFEu);
    }
    c.put8((self + 0x1604u), 1u);
    c.call(0x31CFE0u, 0x2855D0u, {}); // irand
    t48 = static_cast<uint32_t>(c.v0());
    no_5 = (t48 & 0xFu);
    c.put32((self + 0x560u), 961);
    if (no_5 >= 7u)
    {
        c.put32((self + 0x560u), 968);
    }
    if (no_5 >= 0xDu)
    {
        c.put32((self + 0x560u), 977);
    }
    if (no_5 >= 0xFu)
    {
        c.put32((self + 0x560u), 976);
    }
    c.call(0x31CFE0u, 0x285618u, {}); // irand
    t49 = static_cast<uint32_t>(c.v0());
    if ((t49 & 7u) == 0u)
    {
        c.put32((self + 0x560u), 984);
    }
    if ((c.u32((self + 0x1554u)) & 0x10000000u) != 0)
    {
        c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x40u);
    }
    c.putF((self + 0x15C0u), 1.5e+02f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::Release (ChildOwner_releaseChild)
template <class Env>
bool f285678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x285698u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    if (c.u32((self + 0x15ECu)) != 0)
    {
        c.call(0x1B79B0u, 0x2856ACu, {I(c.u32((self + 0x15ECu)))}); // cOmBase::dieCommon
        c.put32((self + 0x15ECu), 0x0u);
    }
done:
    return c.leave();
}

// cEma2::checkDamage (func_00285C58)
template <class Env>
bool f285C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t pHit{};
    int32_t isPlayer{};
    uint32_t self_2{};
    uint32_t t3{};
    int32_t hp{};
    int32_t hp_2{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t4{};
    uint8_t t5{};
    int32_t id{};
    uint8_t t6{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
    {
        t2 = c.u32((self + 0x670u)) != 0;
        if (t2 != 0)
        {
            flag = (c.u32((self + 0x670u)) + 0x60u);
            {
                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
            }
            t2 = t1 != 0;
        }
        if (((t2 != 0) && (!flt(0.0f, c.f32((self + 0x54Cu))))))
        {
            pHit = c.u32((c.u32((self + 0x670u)) + 0x34u));
            isPlayer = 0;
            if (pHit != 0)
            {
                isPlayer = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((pHit + 0x2FEu))) == 256));
            }
            c.putF((self + 0x54Cu), 3.0f);
            self_2 = c.u32((self + 0x670u));
            {
                t3 = static_cast<uint32_t>(c.s16((self_2 + 0x46u)));
            }
            switch (static_cast<int32_t>(t3))
            {
                case 1:;
                case 2:;
                case 3:;
                case 4:;
                case 5:;
                case 6:;
                case 7:;
                case 8:;
                case 9:;
                case 10:;
                case 11:;
                case 12:;
                case 13:;
                case 14:;
                case 15:;
                case 16:;
                case 17:;
                case 18:;
                case 19:;
                case 20:;
                case 21:;
                case 22:;
                case 23:;
                case 24:;
                case 25:;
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
                case 37:;
                case 38:;
                case 39:;
                case 41:;
                case 42:;
                case 43:;
                case 44:;
                case 45:;
                case 46:;
                case 47:;
                case 48:;
                case 49:;
                case 50:;
                case 51:;
                case 52:;
                case 53:;
                case 54:;
                isPlayer = 1;
                break;
                default:;
                c.putF((self + 0x54Cu), 15.0f);
                break;
            }
            if ((fle(c.f32((self + 0x15C0u)), 0.0f) && (isPlayer != 0)))
            {
                c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x40u);
            }
            hp = static_cast<int32_t>(c.s16((self + 0x54Au)));
            hp = sub(hp, (mul(c.s32((c.u32((self + 0x670u)) + 0x4Cu)), 5)));
            if (hp <= 0)
            {
                hp = 0;
            }
            hp_2 = hp;
            {
                if (hp_2 >= static_cast<int32_t>(c.s16((self + 0x548u))))
                {
                    c.put16((self + 0x54Au), c.s16((self + 0x548u)));
                }
                else
                {
                    c.put16((self + 0x54Au), static_cast<int16_t>(hp_2));
                }
            }
            c.call(0x2CBA48u, 0x285DB4u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            no = 4;
            c.put32(o0, no);
            {
                c.put32(o1, 0);
                c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParts = t4;
            if (pParts != 0)
            {
                c.call(0x306838u, 0x285DFCu, {I(0x58u), I(0x10u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
            }
            id = static_cast<int32_t>(c.u16((pHit + 0x2FEu)));
            {
                t6 = static_cast<uint8_t>(((id >= 512) && (id < 768)));
            }
            if (t6 != 0)
            {
                c.putF((self + 0x54Cu), 8.0f);
            }
            if (hp <= 0)
            {
                if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)
                {
                    {
                        c.put8((self + 0x2F4u), 2u);
                        c.put8((self + 0x2F5u), 1u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                }
                else
                {
                    {
                        c.put8((self + 0x2F4u), 2u);
                        c.put8((self + 0x2F5u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                }
            }
            else
            {
                if ((((c.u32((self + 0x15B0u)) & 2u) != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)))
                {
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 1u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                }
                else
                {
                    {
                        c.put8((self + 0x2F4u), 1u);
                        c.put8((self + 0x2F5u), 0u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// cEma2::isClip (cEma2_isClip)
template <class Env>
bool f288D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x288D6Cu, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::vfunc_20 (NoOp_288DA0)
template <class Env>
bool f288DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEma2::initModel (func_00288DA8)
template <class Env>
bool f288DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t seNo{};
    int32_t no{};
    int32_t t1{};
    uint32_t pModel{};
    uint32_t t2{};
    uint32_t pTex{};
    uint32_t t3{};
    int32_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        default:;
        case 674:;
        switch (c.s32((self + 0x564u)))
        {
            case 674:;
            default:;
            seNo = 0;
            break;
            case 675:;
            seNo = 25;
            break;
            case 676:;
            seNo = 50;
            break;
        }
        break;
        case 675:;
        switch (c.s32((self + 0x564u)))
        {
            case 677:;
            default:;
            seNo = 0;
            break;
            case 678:;
            seNo = 25;
            break;
            case 679:;
            seNo = 50;
            break;
        }
        break;
    }
    c.call(0x2DDEA0u, 0x288E3Cu, {I(static_cast<uint32_t>(c.u16((self + 0x2FEu)))), I(static_cast<uint32_t>(c.s32((self + 0x564u))))}); // GetEm00CharIndex
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    c.call(0x1595E8u, 0x288E4Cu, {I(self), I(seNo)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x288E60u, {I(c.u32((self + 0x304u))), I(0x448C90u), I(static_cast<uint32_t>(no))}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    pModel = t2;
    c.call(0x31CCF0u, 0x288E78u, {I(c.u32((self + 0x304u))), I(0x448C98u), I(static_cast<uint32_t>(no))}); // SearchData
    t3 = static_cast<uint32_t>(c.v0());
    pTex = t3;
    if (((c.s32((self + 0x564u)) == 679) && ((c.s32((self + 0x155Cu)) & 1) != 0)))
    {
        c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
        c.call(0x149AD8u, 0x288EC4u, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x1Cu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
    }
    if (pTex != 0)
    {
        c.call(0x149738u, 0x288EE8u, {I(self), I(pModel), I(pTex), I8(0u), I8(0u)}); // cModel::setupModel
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::setDamage (cEma2_setDamage)
template <class Env>
bool f288F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x288F18u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
    {
        c.call(0x2CBA48u, 0x288F4Cu, {I(0x5FEE00u), I(0u), I16(150), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 1281)
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), toInt((fmul(c.f32((pPl + 0x600u)), 1e+01f))))));
        }
        else
        {
            c.put16((self + 0x54Au), static_cast<int16_t>(c.s16((self + 0x54Au)) - 1));
        }
        if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
        {
            if ((((c.u32((self + 0x15B0u)) & 2u) != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)))
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
            else
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
        }
        else
        {
            if ((((c.u32((self + 0x15B0u)) & 2u) != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)))
            {
                {
                    c.put8((self + 0x2F4u), 1u);
                    c.put8((self + 0x2F5u), 1u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
                }
            }
            else
            {
                {
                    c.put8((self + 0x2F4u), 1u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
        }
    }
done:
    return c.leave();
}

// cEma2::StartEscape (func_00289028)
template <class Env>
bool f289028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 8u);
done:
    return c.leave();
}

// cEma2::SetEscPos (cEma2_SetEscPos)
template <class Env>
bool f289038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x1590u);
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
done:
    return c.leave();
}

// cEma2::SetPoison (cEma2_SetPoison)
template <class Env>
bool f289068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 5u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEma2::SetPoisonDie (cEma2_SetPoisonDie)
template <class Env>
bool f289080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 5u);
        c.put8((self + 0x2F6u), 2u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    return c.leave();
}

// cEma2::isSeePlayer (cEma2_ckLineToPlayer)
template <class Env>
bool f289328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t o_2{};
    uint32_t t3{};
    int32_t t4{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    o = c.u32((self + 0xF0u));
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = o0;
    }
    c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 1.0f));
    c.call(0x2DB6B0u, 0x289388u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    o_2 = c.u32((t2 + 0xF0u));
    {
        if (o1 != o_2)
        {
            c.putF(o1, c.f32(o_2));
            c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t3 = o1;
    }
    c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.0f));
    c.put32(sp, 0x0u);
    c.put32((sp + 0x8u), 0x0u);
    c.put32((sp + 0x10u), 0u);
    c.put32((sp + 0x18u), 0x0u);
    c.put32((sp + 0x20u), 1u);
    c.call(0x131E10u, 0x2893F4u, {I(o0), I(o1), I(0x0u), I(0x0u), I(1u), I(0x18u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t4 = static_cast<int32_t>(c.v0());
    if (t4 != 1)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::isFire (IsAnyActorActive_289418)
template <class Env>
bool f289418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pFire{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x289440u, {I(0x5864F0u), I(i)}); // cEmManage::GetOmbb
            t1 = static_cast<uint32_t>(c.v0());
            pFire = t1;
            t3 = pFire != 0;
            if (t3 != 0)
            {
                c.call(0x1B8640u, 0x289450u, {I(pFire)}); // cOmbb::isFire
                t2 = static_cast<uint8_t>(c.v0());
                t3 = t2 != 0;
            }
            if ((t3 != 0))
            {
                result = 1;
                goto done;
            }
        }
        i = i + 1u;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::gotoSwitch (cEma2_gotoSwitch)
template <class Env>
bool f289480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    self_2 = (self + 0x15A0u);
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
    c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x80u);
done:
    return c.leave();
}

// cEma2::ckCatchPlayer (cEma2_startHitCooldown)
template <class Env>
bool f2894B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    uint32_t self{};
    uint32_t pPl{};
    uint32_t t1{};
    int32_t result{};
    uint8_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t o_2{};
    uint32_t t5{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2894D4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (flt(0.0f, c.f32((pPl + 0x54Cu))))
    {
        result = 0;
        goto done;
    }
    {
        t2 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32((0x747A2Cu + static_cast<uint32_t>((3 >> 5)) * 4u))) >> (static_cast<uint32_t>((3 & 31)) & 63u)) & UINT64_C(0x1)) != 0);
    }
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((pPl + 0x54Au))) > 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        {
            c.putQuad(o1, vf0);
        }
        o = c.u32((self + 0xF0u));
        {
            if (o0 != o)
            {
                c.putF(o0, c.f32(o));
                c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = o0;
        }
        c.call(0x2DB6B0u, 0x289548u, {}); // Getplayer
        t4 = static_cast<uint32_t>(c.v0());
        o_2 = c.u32((t4 + 0xF0u));
        {
            if (o1 != o_2)
            {
                c.putF(o1, c.f32(o_2));
                c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
            }
            t5 = o1;
        }
        c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 0.5f));
        c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 0.5f));
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x2895C8u, {I(o0), I(o1), I(0x0u), I(0x0u), I(1u), I(0x18u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t6 = static_cast<int32_t>(c.v0());
        if (t6 != 1)
        {
            c.putF((self + 0x54Cu), 3e+01f);
            c.call(0x1351D8u, 0x2895ECu, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::GetPlMotion (cEma2_startPlayerMotion)
template <class Env>
bool f289610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    float blend_{};
    float frame{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    blend_ = c.argF(0);
    frame = c.argF(1);
    c.call(0x2DB6B0u, 0x28963Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    t4 = (c.u32((c.u32((self + 0x304u)) + 0x160u)) + c.u32((self + 0x304u)));
    t3 = (c.u32((c.u32((self + 0x304u)) + 0x164u)) + c.u32((self + 0x304u)));
    c.call(0x31ED08u, 0x28965Cu, {}, {blend_}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A8578u, 0x28967Cu, {I(t1), I(t4), I(t3), I(t2), I16(0u), I16(0u)}, {frame}); // SetMotion
done:
    return c.leave();
}

// cEma2::ckKiss (cEma2_ckKiss)
template <class Env>
bool f2896A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t flag{};
    uint8_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.u32((self + 0x15B0u)));
    {
        t1 = static_cast<uint8_t>((flag & 256) == 0);
    }
    result = static_cast<int32_t>(static_cast<uint8_t>(t1 ^ 1));
done:
    c.returnI(result);
    return c.leave();
}

// cEma2::hitByWeapon (func_002896B0)
template <class Env>
bool f2896B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 0)
    {
        if (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 8)
        {
            c.put8((self + 0x2F6u), 2u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEma2__tf
template <class Env>
bool f2896D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7862A8u) == 0)
    {
        c.call(0x28FDD0u, 0x2896FCu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x289714u, {I(0x7862A8u), I(0x448D90u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7862A8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEma5.cpp

// cEma5::cEma5 (EnemyBase_constructAimQuad)
template <class Env>
bool f289728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    uint32_t self_7{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28973Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x448E20u);
    self_2 = (self + 0x1530u);
    {
        self_3 = (self_2 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put8((self_2 + 0x31u), 0xFFu);
    }
    self_4 = (self + 0x1570u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x1580u);
    {
        c.putQuad(self_5, vf0);
    }
    self_6 = (self + 0x1590u);
    {
        c.putQuad(self_6, vf0);
    }
    self_7 = (self + 0x15E0u);
    {
        c.putQuad(self_7, vf0);
    }
    c.put32((self + 0x4ACu), 0x448DB0u);
done:
    c.returnI(self);
    return c.leave();
}

// cEma5::~cEma5 (ResetAltStateVtable_289788)
template <class Env>
bool f289788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x448E20u);
    c.call(0x2A84A8u, 0x2897B0u, {I(self)}); // KillMotionEffect
    if (c.u32((self + 0x15B0u)) != 0)
    {
        c.call(0x1C2370u, 0x2897C4u, {I(c.u32((self + 0x15B0u)))}); // cOmItem::clearParent
        c.put32((self + 0x15B0u), 0x0u);
    }
    c.call(0x289E10u, 0x2897D0u, {I(self)}); // cEma5::Release
    c.call(0x28EB88u, 0x2897DCu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEma5::setup (func_002897F0)
template <class Env>
bool f2897F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    uint32_t self_2{};
    uint32_t unnamed{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
    int32_t hp{};
    uint32_t self_4{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t no{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t t8{};
    int32_t t9{};
    int32_t no_2{};
    uint32_t t10{};
    uint8_t t11{};
    uint32_t t12{};
    int32_t t13{};
    int32_t no_3{};
    uint32_t t14{};
    uint8_t t15{};
    uint32_t t16{};
    int32_t t17{};
    int32_t no_4{};
    uint32_t t18{};
    uint8_t t19{};
    uint32_t t20{};
    int32_t t21{};
    float t22{};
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
    uint32_t t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t no_5{};
    uint32_t t41{};
    uint32_t t42{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    self_2 = (self + 0x1530u);
    unnamed = pSet;
    {
        c.put32(self_2, c.u32(unnamed));
        self_3 = (self_2 + 0x10u);
        o = (unnamed + 0x10u);
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_3;
        }
        c.putF((self_2 + 0x20u), c.f32((unnamed + 0x20u)));
        c.put32((self_2 + 0x24u), c.u32((unnamed + 0x24u)));
        c.put32((self_2 + 0x28u), c.s32((unnamed + 0x28u)));
        c.put32((self_2 + 0x2Cu), c.s32((unnamed + 0x2Cu)));
        c.put8((self_2 + 0x30u), c.u8((unnamed + 0x30u)));
        c.put8((self_2 + 0x31u), c.u8((unnamed + 0x31u)));
        t1 = self_2;
    }
    c.put32((self + 0x564u), c.s32((pSet + 0x28u)));
    c.call(0x28AC58u, 0x289884u, {I(self)}); // cEma5::initModel
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x2898A0u, {I(self), I(pSet), I(pParent)}); // cEmBase::setup
    c.put8((self + 0x616u), 1u);
    c.putF((self + 0x118u), 1.1f);
    c.putF((self + 0x114u), c.f32((self + 0x118u)));
    c.putF((self + 0x110u), c.f32((self + 0x114u)));
    c.put8((self + 0x531u), 0);
    {
        c.put16((self + 0x548u), static_cast<int16_t>(500));
        hp = 500;
        {
            {
                c.put16((self + 0x54Au), c.s16((self + 0x548u)));
            }
        }
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    if (((c.s32((self + 0x564u)) != 679) && (c.s32((self + 0x564u)) != 683)))
    {
        c.call(0x2A8578u, 0x289920u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x50u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x54u)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    }
    else
    {
        c.call(0x2A8578u, 0x289954u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x78u)) + c.u32((self + 0x304u)))), I((c.u32((c.u32((self + 0x304u)) + 0x7Cu)) + c.u32((self + 0x304u)))), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    }
    c.call(0x157C18u, 0x289960u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x28996Cu, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x289978u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x289980u, {I(self)}); // cModel::calcWorldParts
    c.call(0x1351D8u, 0x289990u, {I(0x462FC0u), I(self), I8(0u)}); // cCollisionSolidManage::SetActive
    self_4 = (self + 0x1590u);
    o_2 = c.u32((self + 0xF0u));
    {
        if (self_4 != o_2)
        {
            c.putF(self_4, c.f32(o_2));
            c.putF((self_4 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t4 = self_4;
    }
    c.call(0x150128u, 0x2899C0u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.call(0x14EF50u, 0x2899D4u, {I(self), I((self + 0x690u)), I(0x3C3F68u)}); // cObjBase::KageInit
    c.call(0x1FE218u, 0x2899E8u, {I(0x574380u), I(self), I(1u)}); // cDamageManage::CreateDamageTake
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x670u), t5);
    t8 = c.u32((self + 0x670u));
    no = 1;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t7 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t7 != 0)
        {
            t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end7;
        }
        t6 = 0x0u;
    }
end7:;
    {
        c.putF(o3, 0.0f);
        c.putF((o3 + 0x4u), 0.0f);
        c.putF((o3 + 0x8u), 0.0f);
        c.putF((o3 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x289A44u, {I(t8), I((t6 + 0x80u)), I(o3)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t9 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x674u), t9);
    t12 = c.u32((self + 0x670u));
    no_2 = 3;
    c.put32(o0, no_2);
    {
        c.put32(o4, 0);
        c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t11 = static_cast<uint8_t>(c.s32(o0) < c.s32(o5));
        }
        if (t11 != 0)
        {
            t10 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end10;
        }
        t10 = 0x0u;
    }
end10:;
    {
        c.putF(o6, 0.0f);
        c.putF((o6 + 0x4u), 0.0f);
        c.putF((o6 + 0x8u), 0.0f);
        c.putF((o6 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x289A9Cu, {I(t12), I((t10 + 0x80u)), I(o6)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t13 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x678u), t13);
    t16 = c.u32((self + 0x670u));
    no_3 = 19;
    c.put32(o0, no_3);
    {
        c.put32(o7, 0);
        c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t15 = static_cast<uint8_t>(c.s32(o0) < c.s32(o8));
        }
        if (t15 != 0)
        {
            t14 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end13;
        }
        t14 = 0x0u;
    }
end13:;
    {
        c.putF(o9, 0.0f);
        c.putF((o9 + 0x4u), 0.0f);
        c.putF((o9 + 0x8u), 0.0f);
        c.putF((o9 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x289AF4u, {I(t16), I((t14 + 0x80u)), I(o9)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t17 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x67Cu), t17);
    t20 = c.u32((self + 0x670u));
    no_4 = 23;
    c.put32(o0, no_4);
    {
        c.put32(o10, 0);
        c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t19 = static_cast<uint8_t>(c.s32(o0) < c.s32(o11));
        }
        if (t19 != 0)
        {
            t18 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end16;
        }
        t18 = 0x0u;
    }
end16:;
    {
        c.putF(o12, 0.0f);
        c.putF((o12 + 0x4u), 0.0f);
        c.putF((o12 + 0x8u), 0.0f);
        c.putF((o12 + 0xCu), 1.0f);
    }
    c.call(0x1FDAF0u, 0x289B50u, {I(t20), I((t18 + 0x80u)), I(o12)}, {0.25f}); // cDamageUnit::AddDamageCollSphere
    t21 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x680u), t21);
    c.call(0x1346F8u, 0x289B70u, {I(0x462FC0u), I(self), I(5u)}, {0.2f}); // cCollisionSolidManage::CreateUnit
    {
        c.putF(o13, 0.0f);
        c.putF((o13 + 0x4u), 0.5f);
        c.putF((o13 + 0x8u), 0.0f);
        c.putF((o13 + 0xCu), 1.0f);
    }
    c.call(0x134880u, 0x289BA0u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(o13)}, {0.5f}); // cCollisionSolidManage::CreateSphere
    c.putF((self + 0x15A8u), 0.0f);
    c.putF((self + 0x15A4u), 0.02f);
    c.call(0x31D000u, 0x289BB8u, {}); // fRand0_1
    t22 = c.f0();
    c.putF((self + 0x15ACu), (fadd((fmul(t22, 9e+01f)), 9e+01f)));
    c.call(0x14B730u, 0x289BDCu, {I(self), I(0x448DB8u)}); // cModel::getMeshPtr
    t23 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15B4u), t23);
    c.call(0x14B730u, 0x289BF0u, {I(self), I(0x448DC0u)}); // cModel::getMeshPtr
    t24 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15B8u), t24);
    c.call(0x14B730u, 0x289C04u, {I(self), I(0x448DC8u)}); // cModel::getMeshPtr
    t25 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15BCu), t25);
    c.call(0x14B730u, 0x289C18u, {I(self), I(0x448DD0u)}); // cModel::getMeshPtr
    t26 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15C0u), t26);
    c.call(0x14B730u, 0x289C2Cu, {I(self), I(0x448DD8u)}); // cModel::getMeshPtr
    t27 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15C4u), t27);
    c.call(0x14B730u, 0x289C40u, {I(self), I(0x448DE0u)}); // cModel::getMeshPtr
    t28 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15C8u), t28);
    c.call(0x14B730u, 0x289C54u, {I(self), I(0x448DE8u)}); // cModel::getMeshPtr
    t29 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15CCu), t29);
    c.call(0x14B730u, 0x289C68u, {I(self), I(0x448DF0u)}); // cModel::getMeshPtr
    t30 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D0u), t30);
    if (c.u32((self + 0x15B4u)) != 0)
    {
        t31 = c.u32((self + 0x15B4u));
        c.put32((t31 + 0x380u), c.u32((t31 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15B8u)) != 0)
    {
        t32 = c.u32((self + 0x15B8u));
        c.put32((t32 + 0x380u), c.u32((t32 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15BCu)) != 0)
    {
        t33 = c.u32((self + 0x15BCu));
        c.put32((t33 + 0x380u), c.u32((t33 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15C0u)) != 0)
    {
        t34 = c.u32((self + 0x15C0u));
        c.put32((t34 + 0x380u), c.u32((t34 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15C4u)) != 0)
    {
        t35 = c.u32((self + 0x15C4u));
        c.put32((t35 + 0x380u), c.u32((t35 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15C8u)) != 0)
    {
        t36 = c.u32((self + 0x15C8u));
        c.put32((t36 + 0x380u), c.u32((t36 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15CCu)) != 0)
    {
        t37 = c.u32((self + 0x15CCu));
        c.put32((t37 + 0x380u), c.u32((t37 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15D0u)) != 0)
    {
        t38 = c.u32((self + 0x15D0u));
        c.put32((t38 + 0x380u), c.u32((t38 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x15B4u)) != 0)
    {
        t39 = c.u32((self + 0x15B4u));
        c.put32((t39 + 0x380u), c.u32((t39 + 0x380u)) & 0xFFFFFFFEu);
    }
    if (c.u32((self + 0x15C4u)) != 0)
    {
        t40 = c.u32((self + 0x15C4u));
        c.put32((t40 + 0x380u), c.u32((t40 + 0x380u)) & 0xFFFFFFFEu);
    }
    c.put8((self + 0x15F4u), 1u);
    c.call(0x31CEF8u, 0x289D74u, {}); // Rnd
    t41 = static_cast<uint32_t>(c.v0());
    no_5 = (t41 & 0xFu);
    c.put32((self + 0x560u), 961);
    if (no_5 >= 7u)
    {
        c.put32((self + 0x560u), 968);
    }
    if (no_5 >= 0xDu)
    {
        c.put32((self + 0x560u), 977);
    }
    if (no_5 >= 0xFu)
    {
        c.put32((self + 0x560u), 976);
    }
    c.call(0x31CEF8u, 0x289DBCu, {}); // Rnd
    t42 = static_cast<uint32_t>(c.v0());
    if ((t42 & 7u) == 0u)
    {
        c.put32((self + 0x560u), 984);
    }
    if ((c.u32((self + 0x1554u)) & 0x10000000u) != 0)
    {
        c.put32((self + 0x15A0u), c.u32((self + 0x15A0u)) | 0x40u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEma5::Release (cCollisionSolidManage_ReleaseUnit_289E10)
template <class Env>
bool f289E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x289E28u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
done:
    return c.leave();
}

// cEma5::checkDamage (func_0028A2E8)
template <class Env>
bool f28A2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // a class value handed over
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x4u; // a temporary
    uint32_t self{};
    uint32_t flag{};
    uint8_t t1{};
    int32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    int32_t hp{};
    int32_t hp_2{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t4{};
    uint8_t t5{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) > 0)
    {
        t2 = c.u32((self + 0x670u)) != 0;
        if (t2 != 0)
        {
            flag = (c.u32((self + 0x670u)) + 0x60u);
            {
                t1 = static_cast<uint8_t>(((static_cast<uint64_t>(c.u32(flag)) >> 0) & UINT64_C(0x1)) != 0);
            }
            t2 = t1 != 0;
        }
        if (((t2 != 0) && (!flt(0.0f, c.f32((self + 0x54Cu))))))
        {
            if (((c.u32((c.u32((self + 0x670u)) + 0x34u)) != 0) && (static_cast<int32_t>(c.u16((c.u32((c.u32((self + 0x670u)) + 0x34u)) + 0x2FEu))) == 256)))
            {
                o = c.u32((self + 0xF0u));
                {
                    vf4 = c.quad(o);
                    c.putQuad(o0, vf4);
                }
                c.call(0x291010u, 0x28A39Cu, {I(0x5864F0u), I(o0), I(0x0u), I(1), I(0)}, {c.f32((self + 0x104u)), 1e+01f, 3.1415927f}); // cEmManage::searchNearTarget
                t3 = static_cast<uint32_t>(c.v0());
                if (!(t3 != 0))
                {
                    c.put32((self + 0x15A0u), c.u32((self + 0x15A0u)) | 0x40u);
                }
            }
            hp = static_cast<int32_t>(c.s16((self + 0x54Au)));
            hp = sub(hp, (mul(c.s32((c.u32((self + 0x670u)) + 0x4Cu)), 5)));
            if (hp <= 0)
            {
                hp = 0;
            }
            hp_2 = hp;
            {
                if (hp_2 >= static_cast<int32_t>(c.s16((self + 0x548u))))
                {
                    c.put16((self + 0x54Au), c.s16((self + 0x548u)));
                }
                else
                {
                    c.put16((self + 0x54Au), static_cast<int16_t>(hp_2));
                }
            }
            c.call(0x2CBA48u, 0x28A414u, {I(0x5FEE00u), I(0u), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            no = 4;
            c.put32(o1, no);
            {
                c.put32(o2, 0);
                c.put32(o3, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t5 = static_cast<uint8_t>(c.s32(o1) < c.s32(o3));
                }
                if (t5 != 0)
                {
                    t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end4;
                }
                t4 = 0x0u;
            }
        end4:;
            pParts = t4;
            if (pParts != 0)
            {
                c.call(0x306838u, 0x28A45Cu, {I(0x58u), I(0x10u), I(0x0u), I(c.u32((pParts + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
            }
            c.putF((self + 0x54Cu), 3.0f);
            if (hp <= 0)
            {
                {
                    c.put8((self + 0x2F4u), 2u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
            else
            {
                {
                    c.put8((self + 0x2F4u), 1u);
                    c.put8((self + 0x2F5u), 0u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 0u);
                }
            }
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cEma5::isClip (cEma5_isClip)
template <class Env>
bool f28ABF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x28AC1Cu, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEma5::vfunc_20 (NoOp_28AC50)
template <class Env>
bool f28AC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEma5::initModel (func_0028AC58)
template <class Env>
bool f28AC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    uint32_t pModel{};
    uint32_t t2{};
    uint32_t pTex{};
    uint32_t t3{};
    int32_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DDEA0u, 0x28AC7Cu, {I(static_cast<uint32_t>(c.u16((self + 0x2FEu)))), I(static_cast<uint32_t>(c.s32((self + 0x564u))))}); // GetEm00CharIndex
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    c.call(0x1595E8u, 0x28AC8Cu, {I(self), I(0)}); // SetSeqSEBase
    c.call(0x31CCF0u, 0x28ACA0u, {I(c.u32((self + 0x304u))), I(0x448E10u), I(static_cast<uint32_t>(no))}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    pModel = t2;
    c.call(0x31CCF0u, 0x28ACB8u, {I(c.u32((self + 0x304u))), I(0x448E18u), I(static_cast<uint32_t>(no))}); // SearchData
    t3 = static_cast<uint32_t>(c.v0());
    pTex = t3;
    switch (c.s32((self + 0x564u)))
    {
        case 679:;
        if ((c.s32((self + 0x155Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28AD60u, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x44u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
        }
        break;
        case 681:;
        if ((c.s32((self + 0x155Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28AD60u, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x48u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
        }
        break;
        case 683:;
        if ((c.s32((self + 0x155Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28AD9Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x4Cu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
        }
        if ((c.s32((self + 0x155Cu)) & 2) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28ADD4u, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x4Cu)) + c.u32((self + 0x304u)))), I(1)}); // cModel::setTextureExchange
        }
        break;
    }
    if (pTex != 0)
    {
        c.call(0x149738u, 0x28ADF8u, {I(self), I(pModel), I(pTex), I8(0u), I8(0u)}); // cModel::setupModel
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cEma5__tf
template <class Env>
bool f28B0A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7862B8u) == 0)
    {
        c.call(0x28FDD0u, 0x28B0C4u, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x28B0DCu, {I(0x7862B8u), I(0x448F10u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7862B8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEma6.cpp

// cEma6::cEma6 (cEma6_construct)
template <class Env>
bool f28B0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28B104u, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x44A408u);
    self_2 = (self + 0x1510u);
    {
        self_3 = (self_2 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put8((self_2 + 0x31u), 0xFFu);
    }
    self_4 = (self + 0x1590u);
    {
        c.putQuad(self_4, vf0);
    }
    self_5 = (self + 0x15B0u);
    {
        self_6 = (self_5 + 0x60u);
        {
            c.putQuad(self_6, vf0);
        }
    }
    c.put32((self + 0x4ACu), 0x448F30u);
done:
    c.returnI(self);
    return c.leave();
}

// cEma6::~cEma6 (cEma6__dtor)
template <class Env>
bool f28B148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x44A408u);
    c.call(0x28BEA8u, 0x28B170u, {I(self)}); // cEma6::Release
    c.call(0x28EB88u, 0x28B17Cu, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEma6::setup (func_0028B190)
template <class Env>
bool f28B190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    uint32_t pMesh{};
    uint32_t self_2{};
    uint32_t unnamed{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t2{};
    int32_t t3{};
    int32_t result{};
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
    uint32_t t35{};
    uint32_t t36{};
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
    uint32_t pWeapon{};
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    int32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t t57{};
    int32_t t58{};
    uint32_t t59{};
    uint32_t t60{};
    uint32_t t61{};
    int32_t t62{};
    uint32_t t63{};
    uint32_t t64{};
    uint32_t t65{};
    uint32_t t66{};
    int32_t t67{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    self_2 = (self + 0x1510u);
    unnamed = pSet;
    {
        c.put32(self_2, c.u32(unnamed));
        self_3 = (self_2 + 0x10u);
        o = (unnamed + 0x10u);
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_3;
        }
        c.putF((self_2 + 0x20u), c.f32((unnamed + 0x20u)));
        c.put32((self_2 + 0x24u), c.u32((unnamed + 0x24u)));
        c.put32((self_2 + 0x28u), c.s32((unnamed + 0x28u)));
        c.put32((self_2 + 0x2Cu), c.s32((unnamed + 0x2Cu)));
        c.put8((self_2 + 0x30u), c.u8((unnamed + 0x30u)));
        c.put8((self_2 + 0x31u), c.u8((unnamed + 0x31u)));
        t1 = self_2;
    }
    c.put32((self + 0x564u), c.s32((pSet + 0x28u)));
    c.call(0x28C400u, 0x28B220u, {I(self)}); // cEma6::initModel
    t3 = static_cast<int32_t>(c.v0());
    if (!(t3 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x28B23Cu, {I(self), I(pSet), I(pParent)}); // cEmBase::setup
    c.put8((self + 0x531u), 0);
    c.call(0x28CED8u, 0x28B248u, {I(self)}); // cEma6::entryPartsData
    c.call(0x28CDD0u, 0x28B250u, {I(self)}); // cEma6::initCloth
    c.putF((self + 0x118u), 1.04f);
    c.putF((self + 0x114u), c.f32((self + 0x118u)));
    c.putF((self + 0x110u), c.f32((self + 0x114u)));
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        case 545:;
        case 546:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 547:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 592:;
        case 593:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 608:;
        c.putF((self + 0x118u), 2.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 612:;
        c.putF((self + 0x118u), 1.5f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 613:;
        c.putF((self + 0x118u), 1.5f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 618:;
        c.putF((self + 0x118u), 2e+01f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 571:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 517:;
        case 518:;
        case 519:;
        case 521:;
        case 522:;
        case 524:;
        case 525:;
        case 527:;
        case 529:;
        case 543:;
        case 548:;
        case 581:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 583:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 577:;
        c.putF((self + 0x118u), 1.08f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 528:;
        case 550:;
        c.putF((self + 0x118u), 1.25f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 540:;
        c.putF((self + 0x118u), 1.02f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        if (static_cast<int32_t>(c.u8(0x747A51u)) == 8)
        {
            c.putF((self + 0x118u), 1.15f);
            c.putF((self + 0x114u), c.f32((self + 0x118u)));
            c.putF((self + 0x110u), c.f32((self + 0x114u)));
        }
        break;
        case 520:;
        case 523:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 629:;
        case 630:;
        c.putF((self + 0x118u), 1.3f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 516:;
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 579:;
        case 580:;
        case 587:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 556:;
        case 557:;
        case 558:;
        case 559:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 586:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 585:;
        case 590:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 549:;
        case 589:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 632:;
        case 633:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 526:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 536:;
        case 582:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
        case 598:;
        c.putF((self + 0x118u), 1.1f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 591:;
        case 594:;
        c.putF((self + 0x118u), 1.1f);
        c.putF((self + 0x114u), c.f32((self + 0x118u)));
        c.putF((self + 0x110u), c.f32((self + 0x114u)));
        break;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x1540u))))
    {
        case 0:;
        default:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x80u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 1:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 2:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x88u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 3:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x8Cu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 4:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x90u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 5:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x94u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 6:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x98u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 7:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0x9Cu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 8:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xA0u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 9:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xA4u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 10:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xA8u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 11:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xACu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 12:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xB0u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 13:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xB4u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 14:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xB8u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 15:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xBCu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 16:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xC0u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 17:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xC4u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 18:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xC8u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 19:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCCu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 20:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xD0u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 21:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xD4u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 22:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xD8u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 23:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xDCu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 24:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xE0u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 25:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xE4u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
        case 26:;
        c.call(0x2A8578u, 0x28B778u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xE8u)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
        break;
    }
    c.call(0x157C18u, 0x28B780u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x28B788u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x28B794u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x28B79Cu, {I(self)}); // cModel::calcWorldParts
    c.call(0x150128u, 0x28B7A8u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.call(0x14EF50u, 0x28B7BCu, {I(self), I((self + 0x670u)), I(0x3C3F68u)}); // cObjBase::KageInit
    c.call(0x14B730u, 0x28B7CCu, {I(self), I(0x448F38u)}); // cModel::getMeshPtr
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1550u), t4);
    c.call(0x14B730u, 0x28B7E0u, {I(self), I(0x448F40u)}); // cModel::getMeshPtr
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1554u), t5);
    c.call(0x14B730u, 0x28B7F4u, {I(self), I(0x448F48u)}); // cModel::getMeshPtr
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1558u), t6);
    c.call(0x14B730u, 0x28B808u, {I(self), I(0x448F50u)}); // cModel::getMeshPtr
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x155Cu), t7);
    c.call(0x14B730u, 0x28B81Cu, {I(self), I(0x448F58u)}); // cModel::getMeshPtr
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1560u), t8);
    c.call(0x14B730u, 0x28B830u, {I(self), I(0x448F60u)}); // cModel::getMeshPtr
    t9 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1564u), t9);
    c.call(0x14B730u, 0x28B844u, {I(self), I(0x448F68u)}); // cModel::getMeshPtr
    t10 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1568u), t10);
    c.call(0x14B730u, 0x28B858u, {I(self), I(0x448F70u)}); // cModel::getMeshPtr
    t11 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x156Cu), t11);
    if (c.u32((self + 0x1550u)) != 0)
    {
        t12 = c.u32((self + 0x1550u));
        c.put32((t12 + 0x380u), c.u32((t12 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1558u)) != 0)
    {
        t13 = c.u32((self + 0x1558u));
        c.put32((t13 + 0x380u), c.u32((t13 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x155Cu)) != 0)
    {
        t14 = c.u32((self + 0x155Cu));
        c.put32((t14 + 0x380u), c.u32((t14 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1560u)) != 0)
    {
        t15 = c.u32((self + 0x1560u));
        c.put32((t15 + 0x380u), c.u32((t15 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1568u)) != 0)
    {
        t16 = c.u32((self + 0x1568u));
        c.put32((t16 + 0x380u), c.u32((t16 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x156Cu)) != 0)
    {
        t17 = c.u32((self + 0x156Cu));
        c.put32((t17 + 0x380u), c.u32((t17 + 0x380u)) | 1u);
    }
    c.call(0x14B730u, 0x28B8F4u, {I(self), I(0x448F78u)}); // cModel::getMeshPtr
    t18 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1570u), t18);
    c.call(0x14B730u, 0x28B908u, {I(self), I(0x448F80u)}); // cModel::getMeshPtr
    t19 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1574u), t19);
    c.call(0x14B730u, 0x28B91Cu, {I(self), I(0x448F90u)}); // cModel::getMeshPtr
    t20 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1578u), t20);
    if (c.u32((self + 0x1578u)) != 0)
    {
        t21 = c.u32((self + 0x1578u));
        c.put32((t21 + 0x380u), c.u32((t21 + 0x380u)) | 1u);
    }
    c.call(0x14B730u, 0x28B944u, {I(self), I(0x448F98u)}); // cModel::getMeshPtr
    t22 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1580u), t22);
    switch (c.s32((self + 0x564u)))
    {
        case 555:;
        c.call(0x14B730u, 0x28B984u, {I(self), I(0x448FA0u)}); // cModel::getMeshPtr
        t23 = static_cast<uint32_t>(c.v0());
        pMesh = t23;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28B9A8u, {I(self), I(0x448FA8u)}); // cModel::getMeshPtr
        t24 = static_cast<uint32_t>(c.v0());
        pMesh = t24;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FB8u)}); // cModel::getMeshPtr
        t25 = static_cast<uint32_t>(c.v0());
        pMesh = t25;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 516:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FB8u)}); // cModel::getMeshPtr
        t26 = static_cast<uint32_t>(c.v0());
        pMesh = t26;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 586:;
        c.call(0x14B730u, 0x28B9ECu, {I(self), I(0x448FC0u)}); // cModel::getMeshPtr
        t27 = static_cast<uint32_t>(c.v0());
        pMesh = t27;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28BA10u, {I(self), I(0x448FC8u)}); // cModel::getMeshPtr
        t28 = static_cast<uint32_t>(c.v0());
        pMesh = t28;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FD8u)}); // cModel::getMeshPtr
        t29 = static_cast<uint32_t>(c.v0());
        pMesh = t29;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 576:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FD8u)}); // cModel::getMeshPtr
        t30 = static_cast<uint32_t>(c.v0());
        pMesh = t30;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 513:;
        case 552:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FE8u)}); // cModel::getMeshPtr
        t31 = static_cast<uint32_t>(c.v0());
        pMesh = t31;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 578:;
        c.call(0x14B730u, 0x28BA64u, {I(self), I(0x448FF0u)}); // cModel::getMeshPtr
        t32 = static_cast<uint32_t>(c.v0());
        pMesh = t32;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28BA88u, {I(self), I(0x448FF8u)}); // cModel::getMeshPtr
        t33 = static_cast<uint32_t>(c.v0());
        pMesh = t33;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x449000u)}); // cModel::getMeshPtr
        t34 = static_cast<uint32_t>(c.v0());
        pMesh = t34;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 579:;
        case 580:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FF0u)}); // cModel::getMeshPtr
        t35 = static_cast<uint32_t>(c.v0());
        pMesh = t35;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 598:;
        default:;
        break;
    }
    c.call(0x14B730u, 0x28BAE8u, {I(self), I(0x449008u)}); // cModel::getMeshPtr
    t36 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1584u), t36);
    if (c.u32((self + 0x1584u)) != 0)
    {
        t37 = c.u32((self + 0x1584u));
        c.put32((t37 + 0x380u), c.u32((t37 + 0x380u)) | 1u);
    }
    c.put32((self + 0x1638u), 0x0u);
    c.put32((self + 0x163Cu), 0x0u);
    c.put32((self + 0x1640u), 0x0u);
    c.put32((self + 0x1644u), 0x0u);
    switch (c.s32((self + 0x564u)))
    {
        case 517:;
        case 519:;
        case 548:;
        c.call(0x28D048u, 0x28BB48u, {I(self), I(0x365u)}); // cEma6::createWeapon
        t38 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1638u), t38);
        c.call(0x28D3D8u, 0x28BB5Cu, {I(self), I(c.u32((self + 0x1638u))), I(0)}); // cEma6::holdWeapon
        c.call(0x28D048u, 0x28BB98u, {I(self), I(0x365u)}); // cEma6::createWeapon
        t39 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x163Cu), t39);
        c.call(0x28D3D8u, 0x28BBACu, {I(self), I(c.u32((self + 0x163Cu))), I(1)}); // cEma6::holdWeapon
        break;
        case 549:;
        case 589:;
        c.call(0x28D048u, 0x28BB74u, {I(self), I(0x37Du)}); // cEma6::createWeapon
        t40 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1638u), t40);
        c.call(0x28D3D8u, 0x28BB88u, {I(self), I(c.u32((self + 0x1638u))), I(0)}); // cEma6::holdWeapon
        c.call(0x28D048u, 0x28BB98u, {I(self), I(0x37Du)}); // cEma6::createWeapon
        t41 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x163Cu), t41);
        c.call(0x28D3D8u, 0x28BBACu, {I(self), I(c.u32((self + 0x163Cu))), I(1)}); // cEma6::holdWeapon
        break;
        case 520:;
        c.call(0x28D048u, 0x28BBC0u, {I(self), I(0x367u)}); // cEma6::createWeapon
        t42 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t42);
        c.call(0x28D500u, 0x28BBD4u, {I(self), I(c.u32((self + 0x1640u))), I(0)}); // cEma6::attachWeapon
        break;
        case 542:;
        c.call(0x28D048u, 0x28BBF8u, {I(self), I(0x36Cu)}); // cEma6::createWeapon
        t43 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t43);
        c.call(0x28D500u, 0x28BC0Cu, {I(self), I(c.u32((self + 0x1640u))), I(2)}); // cEma6::attachWeapon
        break;
        case 559:;
        c.call(0x28D048u, 0x28BBF8u, {I(self), I(0x370u)}); // cEma6::createWeapon
        t44 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t44);
        c.call(0x28D500u, 0x28BC0Cu, {I(self), I(c.u32((self + 0x1640u))), I(2)}); // cEma6::attachWeapon
        break;
        case 535:;
        c.call(0x28D048u, 0x28BC20u, {I(self), I(0x36Fu)}); // cEma6::createWeapon
        t45 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1644u), t45);
        c.call(0x28D500u, 0x28BC34u, {I(self), I(c.u32((self + 0x1644u))), I(5)}); // cEma6::attachWeapon
        if (c.u32((self + 0x1644u)) != 0)
        {
            c.call(0x1D05C0u, 0x28BC48u, {I(c.u32((self + 0x1644u)))}); // cOmWeapon::setActB0
        }
        break;
        case 531:;
        c.call(0x28D048u, 0x28BC5Cu, {I(self), I(0x37Au)}); // cEma6::createWeapon
        t46 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1644u), t46);
        c.call(0x28D500u, 0x28BC70u, {I(self), I(c.u32((self + 0x1644u))), I(5)}); // cEma6::attachWeapon
        if (c.u32((self + 0x1644u)) != 0)
        {
            c.call(0x1D05C0u, 0x28BC84u, {I(c.u32((self + 0x1644u)))}); // cOmWeapon::setActB0
        }
        break;
    }
    if ((c.u32((self + 0x1534u)) & 0x100u) != 0)
    {
        c.call(0x28D048u, 0x28BC9Cu, {I(self), I(0x37Fu)}); // cEma6::createWeapon
        t47 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t47);
        c.call(0x28D500u, 0x28BCB0u, {I(self), I(c.u32((self + 0x1640u))), I(10)}); // cEma6::attachWeapon
    }
    c.put32((self + 0x1648u), 0x0u);
    if ((c.u32((self + 0x1534u)) & 0x200u) != 0)
    {
        c.call(0x28D048u, 0x28BCCCu, {I(self), I(0x369u)}); // cEma6::createWeapon
        t48 = static_cast<uint32_t>(c.v0());
        pWeapon = t48;
        c.call(0x28D138u, 0x28BCDCu, {I(self), I(pWeapon), I(0x369u)}); // cEma6::setWeapon
    }
    c.put32((self + 0x1658u), 0x0u);
    if (c.s32((self + 0x564u)) == 767)
    {
        c.call(0x30FA98u, 0x28BCF8u, {I(0x101u), I(0xFFFFu)}); // CreateObj
        t49 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1658u), t49);
        if (c.u32((self + 0x1658u)) != 0)
        {
            t50 = c.u32((self + 0x1658u));
            t51 = c.u32((t50 + 0x214u)); // the table of pl01
            c.callAt(c.u32((t51 + 0x44u)), 0x28BD18u, {I(t50 + static_cast<uint32_t>(c.s16((t51 + 0x40u))))}); // Initialize__4pl01
            t52 = static_cast<int32_t>(c.v0());
            if (t52 != 0)
            {
                c.call(0x100ED8u, 0x28BD2Cu, {I(c.u32((self + 0x1658u))), I(self), I(0x11u)}); // pl01::SetParent
                t53 = c.u32((self + 0x1658u));
                c.put32((t53 + 0x2D0u), c.u32((t53 + 0x2D0u)) & 0x7FFFFFFFu);
                t54 = c.u32((self + 0x1658u));
                c.put32((t54 + 0x2D0u), c.u32((t54 + 0x2D0u)) | 0x40000000u);
            }
            else
            {
                c.put32((self + 0x1658u), 0x0u);
            }
        }
    }
    c.put32((self + 0x164Cu), 0x0u);
    if (c.s32((self + 0x564u)) == 633)
    {
        c.call(0x30FA98u, 0x28BD7Cu, {I(0x27Au), I(0xFFFFu)}); // CreateObj
        t55 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x164Cu), t55);
        if (c.u32((self + 0x164Cu)) != 0)
        {
            t56 = c.u32((self + 0x164Cu));
            t57 = c.u32((t56 + 0x214u)); // the table of cEm7a
            c.callAt(c.u32((t57 + 0x44u)), 0x28BD9Cu, {I(t56 + static_cast<uint32_t>(c.s16((t57 + 0x40u))))}); // Initialize__5cEm7a
            t58 = static_cast<int32_t>(c.v0());
            if (t58 != 0)
            {
                c.call(0x283BE8u, 0x28BDB0u, {I(c.u32((self + 0x164Cu))), I(self), I(2u)}); // cEm7a::SetParent
            }
            else
            {
                c.put32((self + 0x164Cu), 0x0u);
            }
        }
    }
    c.put32((self + 0x1650u), 0x0u);
    if (c.s32((self + 0x564u)) == 594)
    {
        c.call(0x30FA98u, 0x28BDD8u, {I(0x253u), I(0xFFFFu)}); // CreateObj
        t59 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1650u), t59);
        if (c.u32((self + 0x1650u)) != 0)
        {
            t60 = c.u32((self + 0x1650u));
            t61 = c.u32((t60 + 0x214u)); // the table of cEm53
            c.callAt(c.u32((t61 + 0x44u)), 0x28BDF8u, {I(t60 + static_cast<uint32_t>(c.s16((t61 + 0x40u))))}); // Initialize__5cEm53
            t62 = static_cast<int32_t>(c.v0());
            if (t62 != 0)
            {
                c.call(0x27A768u, 0x28BE0Cu, {I(c.u32((self + 0x1650u))), I(self), I(2u)}); // cEm53::SetParent
            }
            else
            {
                c.put32((self + 0x1650u), 0x0u);
            }
        }
    }
    c.put32((self + 0x1654u), 0x0u);
    if (c.s32((self + 0x564u)) == 598)
    {
        if (static_cast<int32_t>(c.u16((self + 0x2FEu))) == 600)
        {
            c.call(0x30FA98u, 0x28BE44u, {I(0x259u), I(0xFFFFu)}); // CreateObj
            t63 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x1654u), t63);
        }
        else
        {
            c.call(0x30FA98u, 0x28BE44u, {I(0x257u), I(0xFFFFu)}); // CreateObj
            t64 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x1654u), t64);
        }
        if (c.u32((self + 0x1654u)) != 0)
        {
            t65 = c.u32((self + 0x1654u));
            t66 = c.u32((t65 + 0x214u)); // the table of cEm57
            c.callAt(c.u32((t66 + 0x44u)), 0x28BE68u, {I(t65 + static_cast<uint32_t>(c.s16((t66 + 0x40u))))}); // Initialize__5cEm57
            t67 = static_cast<int32_t>(c.v0());
            if (t67 != 0)
            {
                c.call(0x27B260u, 0x28BE7Cu, {I(c.u32((self + 0x1654u))), I(self), I(0x11u)}); // cEm57::SetParent
            }
            else
            {
                c.put32((self + 0x1654u), 0x0u);
            }
        }
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEma6::Release (cEma6_Release)
template <class Env>
bool f28BEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28CE70u, 0x28BEB8u, {I(self)}); // cEma6::releaseCloth
done:
    return c.leave();
}

// cEma6::isClip (cEma6_isClip)
template <class Env>
bool f28C398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x28C3C4u, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEma6::vfunc_20 (NoOp_28C3F8)
template <class Env>
bool f28C3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEma6::initModel (func_0028C400)
template <class Env>
bool f28C400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t pTex{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 516:;
        default:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x158u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x154u)) + c.u32((self + 0x304u)));
        break;
        case 519:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x100u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0xFCu)) + c.u32((self + 0x304u)));
        break;
        case 520:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1A0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x19Cu)) + c.u32((self + 0x304u)));
        break;
        case 521:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1D0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1CCu)) + c.u32((self + 0x304u)));
        break;
        case 523:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1A8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1A4u)) + c.u32((self + 0x304u)));
        break;
        case 525:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x110u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x10Cu)) + c.u32((self + 0x304u)));
        break;
        case 526:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1F0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1ECu)) + c.u32((self + 0x304u)));
        break;
        case 527:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x148u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x144u)) + c.u32((self + 0x304u)));
        break;
        case 531:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1E0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1DCu)) + c.u32((self + 0x304u)));
        break;
        case 532:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1B0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1ACu)) + c.u32((self + 0x304u)));
        break;
        case 533:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1B8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1B4u)) + c.u32((self + 0x304u)));
        break;
        case 534:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x128u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x124u)) + c.u32((self + 0x304u)));
        break;
        case 535:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1E8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1E4u)) + c.u32((self + 0x304u)));
        break;
        case 538:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x168u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x164u)) + c.u32((self + 0x304u)));
        break;
        case 539:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x140u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x13Cu)) + c.u32((self + 0x304u)));
        break;
        case 540:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x198u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x194u)) + c.u32((self + 0x304u)));
        break;
        case 541:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x118u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x114u)) + c.u32((self + 0x304u)));
        break;
        case 542:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x160u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x15Cu)) + c.u32((self + 0x304u)));
        break;
        case 543:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1D8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1D4u)) + c.u32((self + 0x304u)));
        break;
        case 576:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0xF0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0xECu)) + c.u32((self + 0x304u)));
        break;
        case 577:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x188u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x184u)) + c.u32((self + 0x304u)));
        break;
        case 578:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x130u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x12Cu)) + c.u32((self + 0x304u)));
        break;
        case 581:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x170u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x16Cu)) + c.u32((self + 0x304u)));
        break;
        case 582:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x138u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x134u)) + c.u32((self + 0x304u)));
        break;
        case 585:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0xF8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0xF4u)) + c.u32((self + 0x304u)));
        break;
        case 592:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1F8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1F4u)) + c.u32((self + 0x304u)));
        break;
        case 594:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x200u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1FCu)) + c.u32((self + 0x304u)));
        break;
        case 596:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x208u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x204u)) + c.u32((self + 0x304u)));
        break;
        case 598:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x210u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x20Cu)) + c.u32((self + 0x304u)));
        break;
        case 624:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1C0u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1BCu)) + c.u32((self + 0x304u)));
        break;
        case 628:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x1C8u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x1C4u)) + c.u32((self + 0x304u)));
        break;
        case 629:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x108u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x104u)) + c.u32((self + 0x304u)));
        break;
        case 632:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x178u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x174u)) + c.u32((self + 0x304u)));
        break;
        case 633:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x180u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x17Cu)) + c.u32((self + 0x304u)));
        break;
        case 674:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x120u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x11Cu)) + c.u32((self + 0x304u)));
        break;
        case 677:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x190u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x18Cu)) + c.u32((self + 0x304u)));
        break;
        case 679:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x150u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x14Cu)) + c.u32((self + 0x304u)));
        break;
        case 767:;
        pModel = (c.u32((c.u32((self + 0x304u)) + 0x218u)) + c.u32((self + 0x304u)));
        pTex = (c.u32((c.u32((self + 0x304u)) + 0x214u)) + c.u32((self + 0x304u)));
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 512:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C70Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x4u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 551);
        }
        break;
        case 513:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C74Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x8u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 552);
        }
        break;
        case 514:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C78Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 553);
        }
        break;
        case 515:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C7CCu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 554);
        }
        break;
        case 516:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C80Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x14u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 555);
        }
        break;
        case 576:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C84Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x24u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 586);
        }
        break;
        case 538:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C88Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x18u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 556);
        }
        break;
        case 541:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C8CCu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x30u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 558);
        }
        break;
        case 542:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C90Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x28u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 559);
        }
        break;
        case 584:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C94Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x34u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 588);
        }
        break;
        case 585:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C98Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x48u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 590);
        }
        break;
        case 534:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28C9CCu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x2Cu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 587);
        }
        break;
        case 539:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28CA0Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x38u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 557);
        }
        break;
        case 549:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28CA4Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x3Cu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 589);
        }
        break;
        case 578:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28CA8Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x40u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 579);
        }
        break;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        if ((c.s32((self + 0x153Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28CACCu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x1Cu)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 625);
        }
        if ((c.s32((self + 0x153Cu)) & 2) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28CB0Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x1Cu)) + c.u32((self + 0x304u)))), I(1)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 626);
        }
        if ((c.s32((self + 0x153Cu)) & 4) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x28CB4Cu, {I(self), I(pTex), I((c.u32((c.u32((self + 0x304u)) + 0x1Cu)) + c.u32((self + 0x304u)))), I(2)}); // cModel::setTextureExchange
            c.put32((self + 0x564u), 627);
        }
        break;
    }
    if (pTex != 0)
    {
        c.call(0x149738u, 0x28CB78u, {I(self), I(pModel), I(pTex), I8(0u), I8(0u)}); // cModel::setupModel
        t1 = static_cast<int32_t>(c.v0());
        result = t1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEma6::initCloth (func_0028CDD0)
template <class Env>
bool f28CDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t self_6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 532:;
        case 533:;
        case 540:;
        case 547:;
        case 579:;
        case 580:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        c.call(0x30F578u, 0x28CE14u, {I(0x2Cu * 160u)}); // operator new[]
        t1 = static_cast<uint32_t>(c.v0());
        t2 = t1;
        t3 = 43;
        for (;;)
        {
            {
                {
                    c.putQuad(t2, vf0);
                }
                self_2 = (t2 + 0x10u);
                {
                    c.putQuad(self_2, vf0);
                }
                self_3 = (t2 + 0x30u);
                {
                    c.putQuad(self_3, vf0);
                }
                self_4 = (t2 + 0x40u);
                {
                    c.putQuad(self_4, vf0);
                }
                self_5 = (t2 + 0x50u);
                {
                    c.putQuad(self_5, vf0);
                }
                self_6 = (t2 + 0x80u);
                {
                    c.putQuad(self_6, vf0);
                }
            }
            t2 += 160u;
            if (--t3 == -1) break;
            c.loop();
        }
        c.put32((self + 0x1630u), t1);
        if (c.u32((self + 0x1630u)) != 0)
        {
            c.call(0x2DE980u, 0x28CE60u, {I(static_cast<uint32_t>(c.s32((self + 0x564u)))), I(self), I(c.u32((self + 0x1630u))), I((self + 0x15B0u))}); // EmClothInit
        }
        break;
    }
done:
    return c.leave();
}

// cEma6::releaseCloth (func_0028CE70)
template <class Env>
bool f28CE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1630u)) != 0)
    {
        t1 = c.u32((self + 0x1630u));
        c.call(0x30F5C8u, 0x28CE94u, {I(t1)}); // operator delete[]
        c.put32((self + 0x1630u), 0x0u);
    }
done:
    return c.leave();
}

// cEma6::moveCloth (func_0028CEA8)
template <class Env>
bool f28CEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x1630u)) != 0)
    {
        c.call(0x2DF860u, 0x28CEC8u, {I(static_cast<uint32_t>(c.s32((self + 0x564u)))), I(self), I(c.u32((self + 0x1630u))), I((self + 0x15B0u))}); // EmClothMove
    }
done:
    return c.leave();
}

// cEma6::entryPartsData (func_0028CED8)
template <class Env>
bool f28CED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 520:;
        case 549:;
        case 589:;
        break;
        case 633:;
        c.call(0x1FECE0u, 0x28CF34u, {I(0x5864E0u), I(0x27Au), I((c.u32((c.u32((self + 0x304u)) + 0x6Cu)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        case 594:;
        c.call(0x1FECE0u, 0x28CF54u, {I(0x5864E0u), I(0x253u), I((c.u32((c.u32((self + 0x304u)) + 0x5Cu)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        c.call(0x1FECE0u, 0x28CFD0u, {I(0x5864E0u), I(0x369u), I((c.u32((c.u32((self + 0x304u)) + 0x60u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
        case 598:;
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(0x257u), I((c.u32((c.u32((self + 0x304u)) + 0x58u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
        case 542:;
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(0x36Cu), I((c.u32((c.u32((self + 0x304u)) + 0x70u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
        case 531:;
        case 535:;
        c.call(0x1FECE0u, 0x28CFB8u, {I(0x5864E0u), I(0x36Fu), I((c.u32((c.u32((self + 0x304u)) + 0x64u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        c.call(0x1FECE0u, 0x28CFD0u, {I(0x5864E0u), I(0x37Au), I((c.u32((c.u32((self + 0x304u)) + 0x64u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
        case 559:;
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(0x370u), I((c.u32((c.u32((self + 0x304u)) + 0x74u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
        case 539:;
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(0x37Fu), I((c.u32((c.u32((self + 0x304u)) + 0x78u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
        case 557:;
        c.call(0x1FECE0u, 0x28D030u, {I(0x5864E0u), I(0x37Fu), I((c.u32((c.u32((self + 0x304u)) + 0x78u)) + c.u32((self + 0x304u))))}); // cDataManager::setData
        break;
    }
done:
    return c.leave();
}

// cEma6::createWeapon (func_0028D048)
template <class Env>
bool f28D048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t id{};
    uint32_t pObj{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    int32_t t4{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t self_4{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    switch (static_cast<int32_t>(id))
    {
        case 865:;
        case 866:;
        case 867:;
        case 869:;
        case 870:;
        case 871:;
        case 872:;
        case 873:;
        case 874:;
        case 875:;
        case 876:;
        case 877:;
        case 878:;
        case 879:;
        case 880:;
        case 882:;
        case 883:;
        case 884:;
        case 885:;
        case 887:;
        case 888:;
        case 889:;
        case 890:;
        case 893:;
        case 894:;
        case 895:;
        case 896:;
        case 951:;
        c.call(0x30FA98u, 0x28D090u, {I(id), I(0xFFFFu)}); // CreateObj
        t1 = static_cast<uint32_t>(c.v0());
        pObj = t1;
        t4 = pObj != 0;
        if (t4 != 0)
        {
            t2 = c.u32((pObj + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t2 + 0x44u)), 0x28D0B0u, {I(pObj + static_cast<uint32_t>(c.s16((t2 + 0x40u))))}); // Initialize__8cGameObj
            t3 = static_cast<int32_t>(c.v0());
            t4 = t3 != 0;
        }
        if ((t4 != 0))
        {
            self_2 = c.u32((pObj + 0xF0u));
            o = c.u32((self + 0xF0u));
            {
                if (self_2 != o)
                {
                    c.putF(self_2, c.f32(o));
                    c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
                }
                t5 = self_2;
            }
            self_3 = (pObj + 0x490u);
            o_2 = c.u32((pObj + 0xF0u));
            {
                if (self_3 != o_2)
                {
                    c.putF(self_3, c.f32(o_2));
                    c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t6 = self_3;
            }
            self_4 = (pObj + 0x100u);
            {
                c.putF(self_4, 0.0f);
                c.putF((self_4 + 0x4u), 0.0f);
                c.putF((self_4 + 0x8u), 0.0f);
            }
            result = pObj;
            goto done;
        }
        break;
    }
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEma6::setWeapon (func_0028D138)
template <class Env>
bool f28D138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t pWeapon{};
    uint32_t id{};
    int32_t parts{};
    float vy{};
    float vy_2{};
    float vx{};
    float vy_3{};
    float vy_4{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = static_cast<uint32_t>(c.arg(1));
    id = static_cast<uint32_t>(c.arg(2));
    if (pWeapon == 0x0u)
    {
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    parts = 16;
    switch (static_cast<int32_t>(id))
    {
        case 865:;
        case 866:;
        case 869:;
        case 871:;
        case 872:;
        case 874:;
        case 875:;
        case 876:;
        case 878:;
        case 879:;
        case 880:;
        case 882:;
        case 883:;
        case 884:;
        case 885:;
        case 889:;
        case 890:;
        case 893:;
        case 894:;
        case 895:;
        case 896:;
        case 951:;
        default:;
        vy = (-0.03f);
        {
            c.putF(o0, 0.2f);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.3f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.34906584f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 867:;
        vy_2 = (-0.07f);
        {
            c.putF(o0, 0.3f);
            c.putF((o0 + 0x4u), vy_2);
            c.putF((o0 + 0x8u), 0.6f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.34906584f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 870:;
        case 873:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 877:;
        if (c.s32((self + 0x564u)) != 547)
        {
            parts = 16;
        }
        else
        {
            parts = 12;
        }
        vx = (-0.5452f);
        vy_3 = (-0.0683f);
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy_3);
            c.putF((o0 + 0x8u), 0.6069f);
        }
        c.putF(o1, 0.4714501f);
        c.putF((o1 + 0x4u), 0.17922089f);
        c.putF((o1 + 0x8u), (-2.014021f));
        break;
        case 887:;
        case 888:;
        parts = 16;
        vy_4 = (-0.04f);
        {
            c.putF(o0, 0.57f);
            c.putF((o0 + 0x4u), vy_4);
            c.putF((o0 + 0x8u), 0.47f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.7853982f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
    }
    if (c.s32((self + 0x564u)) == 633)
    {
        parts = 10;
        c.putF(o0, fneg(c.f32(o0)));
        c.putF((o1 + 0x4u), fneg(c.f32((o1 + 0x4u))));
    }
    {
        if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
        {
            t1 = 1;
            goto end8;
        }
        t1 = 0;
    }
end8:;
    if (t1 != 0)
    {
        switch (c.s32((self + 0x564u)))
        {
            case 521:;
            case 543:;
            break;
            case 547:;
            parts = 18;
            c.putF(o0, fneg(c.f32(o0)));
            c.putF((o1 + 0x4u), fneg(c.f32((o1 + 0x4u))));
            break;
            case 633:;
            parts = 16;
            c.putF(o0, fneg(c.f32(o0)));
            c.putF((o1 + 0x4u), fneg(c.f32((o1 + 0x4u))));
            break;
            default:;
            parts = 10;
            c.putF(o0, fneg(c.f32(o0)));
            c.putF((o1 + 0x4u), fneg(c.f32((o1 + 0x4u))));
            break;
        }
    }
    c.call(0x1CF160u, 0x28D39Cu, {I(pWeapon), I(self), I(static_cast<uint32_t>(parts)), I(o0), I(o1)}); // cOmWeapon::setParent
    switch (static_cast<int32_t>(id))
    {
        default:;
        c.put32((self + 0x1634u), pWeapon);
        break;
        case 873:;
        c.call(0x1D0798u, 0x28D3B8u, {I(pWeapon)}); // cOmWeapon::setLoop
        c.put32((self + 0x1648u), pWeapon);
        break;
    }
done:
    return c.leave();
}

// cEma6::holdWeapon (cOmBase_attachWeaponGrip)
template <class Env>
bool f28D3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t pWeapon{};
    int32_t other{};
    int32_t parts{};
    float vx{};
    float vy{};
    float vx_2{};
    float vy_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = static_cast<uint32_t>(c.arg(1));
    other = static_cast<int32_t>(c.arg(2));
    if (pWeapon == 0x0u)
    {
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        parts = 10;
        vx = (-0.28f);
        vy = (-0.035f);
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.185f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), (-0.7853982f));
        c.putF((o1 + 0x8u), 0.0f);
        if (other != 0)
        {
            parts = 16;
            c.putF(o0, 0.28f);
            c.putF((o1 + 0x4u), 0.7853982f);
        }
        break;
        case 549:;
        case 589:;
        parts = 10;
        vx_2 = (-0.08f);
        vy_2 = (-0.03f);
        {
            c.putF(o0, vx_2);
            c.putF((o0 + 0x4u), vy_2);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        if (other != 0)
        {
            parts = 16;
            c.putF(o0, 0.08f);
            c.putF((o1 + 0x8u), 3.1415927f);
        }
        break;
    }
    c.call(0x1CF160u, 0x28D4F0u, {I(pWeapon), I(self), I(static_cast<uint32_t>(parts)), I(o0), I(o1)}); // cOmWeapon::setParent
done:
    return c.leave();
}

// cEma6::attachWeapon (cOmWeapon_loadEffectParamsByType)
template <class Env>
bool f28D500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // rot
    uint32_t self{};
    uint32_t pWeapon{};
    int32_t place{};
    int32_t parts{};
    float vx{};
    float vz{};
    float vy{};
    float vz_2{};
    float vy_2{};
    float vz_3{};
    float vy_3{};
    float vy_4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = static_cast<uint32_t>(c.arg(1));
    place = static_cast<int32_t>(c.arg(2));
    if (pWeapon == 0x0u)
    {
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    switch (place)
    {
        case 0:;
        default:;
        parts = 2;
        vx = (-0.36f);
        vz = (-0.17f);
        {
            c.putF(o0, vx);
            c.putF((o0 + 0x4u), 0.43f);
            c.putF((o0 + 0x8u), vz);
        }
        c.putF(o1, 1.5707964f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.6981317f);
        break;
        case 1:;
        parts = 16;
        vy = (-0.044f);
        vz_2 = (-0.054f);
        {
            c.putF(o0, 0.71f);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz_2);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), (-0.5235988f));
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 2:;
        parts = 4;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0975f);
            c.putF((o0 + 0x8u), 0.019f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 3:;
        parts = 16;
        vy_2 = (-0.05f);
        {
            c.putF(o0, 0.18f);
            c.putF((o0 + 0x4u), vy_2);
            c.putF((o0 + 0x8u), 0.12f);
        }
        c.putF(o1, (-2.8797932f));
        c.putF((o1 + 0x4u), (-0.94247776f));
        c.putF((o1 + 0x8u), 2.338741f);
        break;
        case 4:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        parts = 4;
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 5:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        parts = 2;
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 6:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        parts = 4;
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 7:;
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        parts = 2;
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
        case 8:;
        parts = 2;
        vz_3 = (-0.17f);
        {
            c.putF(o0, 0.01f);
            c.putF((o0 + 0x4u), 0.15f);
            c.putF((o0 + 0x8u), vz_3);
        }
        c.putF(o1, 1.5707964f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.61086524f);
        break;
        case 9:;
        parts = 16;
        vy_3 = (-0.037f);
        {
            c.putF(o0, 0.435f);
            c.putF((o0 + 0x4u), vy_3);
            c.putF((o0 + 0x8u), 0.297f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), (-0.7853982f));
        c.putF((o1 + 0x8u), (-3.1415927f));
        break;
        case 10:;
        parts = 16;
        vy_4 = (-0.027f);
        {
            c.putF(o0, 0.1f);
            c.putF((o0 + 0x4u), vy_4);
            c.putF((o0 + 0x8u), 0.01f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 1.5707964f);
        c.putF((o1 + 0x8u), 0.0f);
        break;
    }
    c.call(0x1CF160u, 0x28D7DCu, {I(pWeapon), I(self), I(static_cast<uint32_t>(parts)), I(o0), I(o1)}); // cOmWeapon::setParent
done:
    return c.leave();
}

// cEma6::dispHands (func_0028D7E8)
template <class Env>
bool f28D7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t pMesh{};
    uint32_t pHand{};
    uint32_t no{};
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
    int32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    int32_t t34{};
    uint32_t t35{};
    uint32_t t36{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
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
    c.putF((o0 + 0x40u), c.f32((self + 0x114u)));
    switch (c.s32((self + 0x564u)))
    {
        case 523:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        goto done;
    }
    if (c.u32((self + 0x1550u)) != 0)
    {
        t1 = c.u32((self + 0x1550u));
        c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1554u)) != 0)
    {
        t2 = c.u32((self + 0x1554u));
        c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1558u)) != 0)
    {
        t3 = c.u32((self + 0x1558u));
        c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1560u)) != 0)
    {
        t4 = c.u32((self + 0x1560u));
        c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1564u)) != 0)
    {
        t5 = c.u32((self + 0x1564u));
        c.put32((t5 + 0x380u), c.u32((t5 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1568u)) != 0)
    {
        t6 = c.u32((self + 0x1568u));
        c.put32((t6 + 0x380u), c.u32((t6 + 0x380u)) | 1u);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 630:;
        c.call(0x14B730u, 0x28D980u, {I(self), I(0x44A2B0u)}); // cModel::getMeshPtr
        t7 = static_cast<uint32_t>(c.v0());
        pMesh = t7;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        case 629:;
        c.call(0x14B730u, 0x28D9A8u, {I(self), I(0x44A2B8u)}); // cModel::getMeshPtr
        t8 = static_cast<uint32_t>(c.v0());
        pMesh = t8;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28D9CCu, {I(self), I(0x44A2C0u)}); // cModel::getMeshPtr
        t9 = static_cast<uint32_t>(c.v0());
        pMesh = t9;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28D9F0u, {I(self), I(0x44A2C8u)}); // cModel::getMeshPtr
        t10 = static_cast<uint32_t>(c.v0());
        pMesh = t10;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DA14u, {I(self), I(0x44A2D0u)}); // cModel::getMeshPtr
        t11 = static_cast<uint32_t>(c.v0());
        pMesh = t11;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DA38u, {I(self), I(0x44A2D8u)}); // cModel::getMeshPtr
        t12 = static_cast<uint32_t>(c.v0());
        pMesh = t12;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DA5Cu, {I(self), I(0x44A2E0u)}); // cModel::getMeshPtr
        t13 = static_cast<uint32_t>(c.v0());
        pMesh = t13;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DA80u, {I(self), I(0x44A2E8u)}); // cModel::getMeshPtr
        t14 = static_cast<uint32_t>(c.v0());
        pMesh = t14;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DAACu, {I(self), I(0x44A2F0u)}); // cModel::getMeshPtr
        t15 = static_cast<uint32_t>(c.v0());
        pMesh = t15;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DAD8u, {I(self), I(0x44A2F8u)}); // cModel::getMeshPtr
        t16 = static_cast<uint32_t>(c.v0());
        pMesh = t16;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DB04u, {I(self), I(0x44A300u)}); // cModel::getMeshPtr
        t17 = static_cast<uint32_t>(c.v0());
        pMesh = t17;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DB30u, {I(self), I(0x44A308u)}); // cModel::getMeshPtr
        t18 = static_cast<uint32_t>(c.v0());
        pMesh = t18;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DB54u, {I(self), I(0x44A2F0u)}); // cModel::getMeshPtr
        t19 = static_cast<uint32_t>(c.v0());
        pMesh = t19;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x28DB80u, {I(self), I(0x44A2F8u)}); // cModel::getMeshPtr
        t20 = static_cast<uint32_t>(c.v0());
        pMesh = t20;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x28DBACu, {I(self), I(0x44A300u)}); // cModel::getMeshPtr
        t21 = static_cast<uint32_t>(c.v0());
        pMesh = t21;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x28DBD8u, {I(self), I(0x44A308u)}); // cModel::getMeshPtr
        t22 = static_cast<uint32_t>(c.v0());
        pMesh = t22;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        break;
        case 578:;
        case 579:;
        case 580:;
        if (c.u32((self + 0x1554u)) != 0)
        {
            t23 = c.u32((self + 0x1554u));
            c.put32((t23 + 0x380u), c.u32((t23 + 0x380u)) & 0xFFFFFFFEu);
        }
        if (c.u32((self + 0x1564u)) != 0)
        {
            t24 = c.u32((self + 0x1564u));
            c.put32((t24 + 0x380u), c.u32((t24 + 0x380u)) & 0xFFFFFFFEu);
        }
        goto done;
        case 594:;
        c.call(0x14B730u, 0x28DC34u, {I(self), I(0x44A310u)}); // cModel::getMeshPtr
        t25 = static_cast<uint32_t>(c.v0());
        pMesh = t25;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DC58u, {I(self), I(0x44A318u)}); // cModel::getMeshPtr
        t26 = static_cast<uint32_t>(c.v0());
        pMesh = t26;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DC7Cu, {I(self), I(0x44A320u)}); // cModel::getMeshPtr
        t27 = static_cast<uint32_t>(c.v0());
        pMesh = t27;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DCD8u, {I(self), I(0x44A328u)}); // cModel::getMeshPtr
        t28 = static_cast<uint32_t>(c.v0());
        pMesh = t28;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 598:;
        c.call(0x14B730u, 0x28DCB0u, {I(self), I(0x448F50u)}); // cModel::getMeshPtr
        t29 = static_cast<uint32_t>(c.v0());
        pMesh = t29;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x28DCD8u, {I(self), I(0x448F70u)}); // cModel::getMeshPtr
        t30 = static_cast<uint32_t>(c.v0());
        pMesh = t30;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
    }
    if ((c.u32((self + 0x1534u)) & 1u) != 0)
    {
        c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 64));
    }
    if ((c.u32((self + 0x1534u)) & 2u) != 0)
    {
        c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 0x4000));
    }
    if ((c.u32((self + 0x1534u)) & 4u) != 0)
    {
        c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 128));
    }
    if ((c.u32((self + 0x1534u)) & 8u) != 0)
    {
        c.put16((self + 0x3ACu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x3ACu))) | 0x8000));
    }
    {
        if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
        {
            t31 = 1;
            goto end7;
        }
        t31 = 0;
    }
end7:;
    if (t31 != 0)
    {
        no = 0u;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0)
        {
            no = 1u;
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)
        {
            no = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)))
        {
            no = 3u;
        }
    }
    else
    {
        no = 0u;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)
        {
            no = 1u;
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)
        {
            no = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)))
        {
            no = 3u;
        }
    }
    switch (no)
    {
        case 0u:;
        default:;
        pHand = c.u32((self + 0x1550u));
        break;
        case 1u:;
        pHand = c.u32((self + 0x1554u));
        break;
        case 2u:;
        pHand = c.u32((self + 0x1558u));
        break;
        case 3u:;
        pHand = c.u32((self + 0x155Cu));
        break;
    }
    if (pHand != 0)
    {
        c.put32((pHand + 0x380u), c.u32((pHand + 0x380u)) & 0xFFFFFFFEu);
    }
    if (c.s32((self + 0x564u)) == 594)
    {
        switch (no)
        {
            case 0u:;
            default:;
            c.call(0x14B730u, 0x28DE64u, {I(self), I(0x44A310u)}); // cModel::getMeshPtr
            t32 = static_cast<uint32_t>(c.v0());
            pMesh = t32;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            break;
            case 1u:;
            c.call(0x14B730u, 0x28DE64u, {I(self), I(0x44A318u)}); // cModel::getMeshPtr
            t33 = static_cast<uint32_t>(c.v0());
            pMesh = t33;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            break;
            case 2u:;
            case 3u:;
            break;
        }
    }
    {
        if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
        {
            t34 = 1;
            goto end8;
        }
        t34 = 0;
    }
end8:;
    if (t34 != 0)
    {
        no = 0u;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0)
        {
            no = 1u;
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)
        {
            no = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)))
        {
            no = 3u;
        }
    }
    else
    {
        no = 0u;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0)
        {
            no = 1u;
        }
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)
        {
            no = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)))
        {
            no = 3u;
        }
    }
    switch (no)
    {
        case 0u:;
        default:;
        pHand = c.u32((self + 0x1560u));
        break;
        case 1u:;
        pHand = c.u32((self + 0x1564u));
        break;
        case 2u:;
        pHand = c.u32((self + 0x1568u));
        break;
        case 3u:;
        pHand = c.u32((self + 0x156Cu));
        break;
    }
    if (pHand != 0)
    {
        c.put32((pHand + 0x380u), c.u32((pHand + 0x380u)) & 0xFFFFFFFEu);
    }
    if (c.s32((self + 0x564u)) == 594)
    {
        switch (no)
        {
            case 0u:;
            default:;
            c.call(0x14B730u, 0x28DF88u, {I(self), I(0x44A320u)}); // cModel::getMeshPtr
            t35 = static_cast<uint32_t>(c.v0());
            pMesh = t35;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            break;
            case 1u:;
            c.call(0x14B730u, 0x28DF88u, {I(self), I(0x44A328u)}); // cModel::getMeshPtr
            t36 = static_cast<uint32_t>(c.v0());
            pMesh = t36;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            break;
            case 2u:;
            break;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00133888.c

// cEma6__tf
template <class Env>
bool f28DFC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7862C8u) == 0)
    {
        c.call(0x28FDD0u, 0x28DFECu, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x28E004u, {I(0x7862C8u), I(0x44A4F8u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7862C8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEmad.cpp

// cEmad::cEmad (cEm00_construct_ad)
template <class Env>
bool f28E018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28E02Cu, {I(self)}); // cEmBase::cEmBase
    c.put32((self + 0x214u), 0x44A528u);
    self_2 = (self + 0x1510u);
    {
        self_3 = (self_2 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put8((self_2 + 0x31u), 0xFFu);
    }
    c.put32((self + 0x4ACu), 0x44A510u);
done:
    c.returnI(self);
    return c.leave();
}

// cEmad::~cEmad (EffObj_teardown)
template <class Env>
bool f28E068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x44A528u);
    c.call(0x2A84A8u, 0x28E090u, {I(self)}); // KillMotionEffect
    c.call(0x305778u, 0x28E0A0u, {I(0x7419A0u), I(0xD7u)}); // espSys::effDataRelease
    if (c.u32((self + 0x1550u)) != 0)
    {
        c.call(0x2CBBA0u, 0x28E0B4u, {I(0x5FEE00u), I(c.u32((self + 0x1550u)))}); // cSnd::SeStop
    }
    c.call(0x28E418u, 0x28E0BCu, {I(self)}); // cEmad::Release
    c.call(0x28EB88u, 0x28E0C8u, {I(self), I(how)}); // cEmBase::~cEmBase
done:
    return c.leave();
}

// cEmad::setup (cEma6_setupFromRoomEntry)
template <class Env>
bool f28E0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    uint32_t self_2{};
    uint32_t unnamed{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o{};
    uint32_t t2{};
    uint32_t flag{};
    uint8_t t3{};
    int32_t result{};
    uint32_t flag_2{};
    uint8_t t4{};
    uint32_t flag_3{};
    uint8_t t5{};
    uint32_t flag_4{};
    uint8_t t6{};
    uint32_t flag_5{};
    uint8_t t7{};
    uint32_t flag_6{};
    uint8_t t8{};
    uint32_t flag_7{};
    uint8_t t9{};
    uint32_t flag_8{};
    uint8_t t10{};
    uint32_t flag_9{};
    uint8_t t11{};
    int32_t t12{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    self_2 = (self + 0x1510u);
    unnamed = pSet;
    {
        c.put32(self_2, c.u32(unnamed));
        self_3 = (self_2 + 0x10u);
        o = (unnamed + 0x10u);
        {
            if (self_3 != o)
            {
                c.putF(self_3, c.f32(o));
                c.putF((self_3 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o + 0x8u)));
            }
            t2 = self_3;
        }
        c.putF((self_2 + 0x20u), c.f32((unnamed + 0x20u)));
        c.put32((self_2 + 0x24u), c.u32((unnamed + 0x24u)));
        c.put32((self_2 + 0x28u), c.s32((unnamed + 0x28u)));
        c.put32((self_2 + 0x2Cu), c.s32((unnamed + 0x2Cu)));
        c.put8((self_2 + 0x30u), c.u8((unnamed + 0x30u)));
        c.put8((self_2 + 0x31u), c.u8((unnamed + 0x31u)));
        t1 = self_2;
    }
    c.put32((self + 0x564u), c.s32((pSet + 0x28u)));
    c.call(0x305758u, 0x28E184u, {I(0x7419A0u), I(0xD7u), I((c.u32((c.u32((self + 0x304u)) + 0x10u)) + c.u32((self + 0x304u))))}); // espSys::effDataRegist
    switch (static_cast<int32_t>(c.u16(0x747A50u)))
    {
        case 261:;
        flag = (c.u32(0x569B70u) + 0x14u);
        {
            t3 = static_cast<uint8_t>((c.u32((flag + static_cast<uint32_t>((14 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((14 & 31)) & 31u))))) != 0u);
        }
        if (t3 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 258:;
        flag_2 = (c.u32(0x569B70u) + 0x14u);
        {
            t4 = static_cast<uint8_t>((c.u32((flag_2 + static_cast<uint32_t>((13 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((13 & 31)) & 31u))))) != 0u);
        }
        if (t4 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 516:;
        flag_3 = (c.u32(0x569B70u) + 0x14u);
        {
            t5 = static_cast<uint8_t>((c.u32((flag_3 + static_cast<uint32_t>((12 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((12 & 31)) & 31u))))) != 0u);
        }
        if (t5 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 768:;
        flag_4 = (c.u32(0x569B70u) + 0x14u);
        {
            t6 = static_cast<uint8_t>((c.u32((flag_4 + static_cast<uint32_t>((11 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((11 & 31)) & 31u))))) != 0u);
        }
        if (t6 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1028:;
        flag_5 = (c.u32(0x569B70u) + 0x14u);
        {
            t7 = static_cast<uint8_t>((c.u32((flag_5 + static_cast<uint32_t>((10 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((10 & 31)) & 31u))))) != 0u);
        }
        if (t7 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1283:;
        flag_6 = (c.u32(0x569B70u) + 0x14u);
        {
            t8 = static_cast<uint8_t>((c.u32((flag_6 + static_cast<uint32_t>((9 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((9 & 31)) & 31u))))) != 0u);
        }
        if (t8 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1543:;
        flag_7 = (c.u32(0x569B70u) + 0x14u);
        {
            t9 = static_cast<uint8_t>((c.u32((flag_7 + static_cast<uint32_t>((8 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((8 & 31)) & 31u))))) != 0u);
        }
        if (t9 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1793:;
        flag_8 = (c.u32(0x569B70u) + 0x14u);
        {
            t10 = static_cast<uint8_t>((c.u32((flag_8 + static_cast<uint32_t>((7 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((7 & 31)) & 31u))))) != 0u);
        }
        if (t10 != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 2050:;
        flag_9 = (c.u32(0x569B70u) + 0x14u);
        {
            t11 = static_cast<uint8_t>((c.u32((flag_9 + static_cast<uint32_t>((6 >> 5)) * 4u)) & static_cast<uint32_t>((shl(1, (static_cast<uint32_t>((6 & 31)) & 31u))))) != 0u);
        }
        if (t11 != 0)
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.loop();
        break;
    }
    c.call(0x28EA38u, 0x28E328u, {I(self)}); // cEmad::initModel
    t12 = static_cast<int32_t>(c.v0());
    if (!(t12 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x28E33Cu, {I(self), I(pSet), I(pParent)}); // cEmBase::setup
    c.putF((self + 0x118u), 0.5f);
    c.putF((self + 0x114u), c.f32((self + 0x118u)));
    c.putF((self + 0x110u), c.f32((self + 0x114u)));
    c.call(0x2A8578u, 0x28E378u, {I(self), I((c.u32((c.u32((self + 0x304u)) + 0xCu)) + c.u32((self + 0x304u)))), I(0u), I(0u), I16(0u), I16(0u)}, {0.0f}); // SetMotion
    c.call(0x157C18u, 0x28E380u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x28E388u, {I(self)}); // cModel::calcParts
    c.call(0x152A20u, 0x28E394u, {I((self + 0x448u)), I(self)}); // IK::InverseKinematics
    c.call(0x14A038u, 0x28E39Cu, {I(self)}); // cModel::calcWorldParts
    c.put32((self + 0x258u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x258u))) | 0x80000000u));
    c.call(0x150128u, 0x28E3B8u, {I(self), I8(4u)}); // cParts::setRotationOrder
    c.put8((self + 0x531u), 0);
    c.call(0x14EF50u, 0x28E3D0u, {I(self), I((self + 0x670u)), I(0x3C3F68u)}); // cObjBase::KageInit
    c.call(0x306528u, 0x28E3F0u, {I(0xD7u), I(1u), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    c.put32((self + 0x1550u), 0u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEmad::Release (NoOp_28E418)
template <class Env>
bool f28E418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEmad::checkEnter (cEmBase_setTalkButton)
template <class Env>
bool f28E580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // dist
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // r
    uint32_t self{};
    uint32_t t1{};
    uint8_t t2{};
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
    float x{};
    float t13{};
    float r{};
    float t14{};
    uint32_t t15{};
    float t16{};
    int32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    int32_t t28{};
    int32_t t29{};
    uint32_t t30{};
    uint32_t t31{};
    uint32_t t32{};
    uint32_t t33{};
    uint32_t t34{};
    int32_t t35{};
    int32_t t36{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) == 1)
    {
        goto done;
    }
    c.call(0x28FB38u, 0x28E5B8u, {I(self)}); // cEmBase::checkDeadFlag
    t2 = static_cast<uint8_t>(c.v0());
    if (static_cast<int32_t>(t2) == 1)
    {
        goto done;
    }
    c.unset(o0, 0x10u);
    c.call(0x2DB6B0u, 0x28E5C8u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    t4 = c.u32((t3 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t4 + 0x84u)), 0x28E5DCu, {I(t3 + static_cast<uint32_t>(c.s16((t4 + 0x80u))))}); // getPos__8cGameObj
    t5 = static_cast<uint32_t>(c.v0());
    t6 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t6 + 0x84u)), 0x28E5F4u, {I(self + static_cast<uint32_t>(c.s16((t6 + 0x80u))))}); // getPos__8cGameObj
    t7 = static_cast<uint32_t>(c.v0());
    {
        {
            c.putQuad(o1, vf0);
        }
        vf4 = c.quad(t5);
        vf5 = c.quad(t7);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o1, vf4);
        {
            vf4 = c.quad(o1);
            c.putQuad(o0, vf4);
        }
    }
    c.call(0x2DB6B0u, 0x28E61Cu, {}); // Getplayer
    t8 = static_cast<uint32_t>(c.v0());
    t9 = c.u32((t8 + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t9 + 0x84u)), 0x28E630u, {I(t8 + static_cast<uint32_t>(c.s16((t9 + 0x80u))))}); // getPos__8cGameObj
    t10 = static_cast<uint32_t>(c.v0());
    t11 = c.u32((self + 0x214u)); // the table of cGameObj
    c.callAt(c.u32((t11 + 0x84u)), 0x28E648u, {I(self + static_cast<uint32_t>(c.s16((t11 + 0x80u))))}); // getPos__8cGameObj
    t12 = static_cast<uint32_t>(c.v0());
    x = (fsub(c.f32((t10 + 0x4u)), c.f32((t12 + 0x4u))));
    {
        t14 = fabsF(x);
        r = t14;
        t13 = r;
    }
    t17 = flt(t13, 2.0f);
    if (t17 != 0)
    {
        c.call(0x1F7E28u, 0x28E67Cu, {I(o0)}); // capVu0LengthSq
        t16 = c.f0();
        t17 = flt(t16, 9.0f);
    }
    t29 = (t17 != 0);
    if (t29 != 0)
    {
        c.call(0x2DB6B0u, 0x28E6A0u, {}); // Getplayer
        t18 = static_cast<uint32_t>(c.v0());
        t19 = c.u32((t18 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t19 + 0x84u)), 0x28E6B4u, {I(t18 + static_cast<uint32_t>(c.s16((t19 + 0x80u))))}); // getPos__8cGameObj
        t20 = static_cast<uint32_t>(c.v0());
        c.call(0x2DB6B0u, 0x28E6BCu, {}); // Getplayer
        t22 = static_cast<uint32_t>(c.v0());
        t23 = c.u32((t22 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t23 + 0x8Cu)), 0x28E6D0u, {I(t22 + static_cast<uint32_t>(c.s16((t23 + 0x88u))))}); // getRot__8cGameObj
        t24 = static_cast<uint32_t>(c.v0());
        t25 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t25 + 0x84u)), 0x28E6E8u, {I(self + static_cast<uint32_t>(c.s16((t25 + 0x80u))))}); // getPos__8cGameObj
        t26 = static_cast<uint32_t>(c.v0());
        c.call(0x2DA2D0u, 0x28E704u, {I(t20), I(t26)}, {c.f32((t24 + 0x4u)), 1.9198622f}); // Dest_ck
        t28 = static_cast<int32_t>(c.v0());
        t29 = t28 != 0;
    }
    t36 = (t29 != 0);
    if (t36 != 0)
    {
        c.call(0x2DB6B0u, 0x28E714u, {}); // Getplayer
        t30 = static_cast<uint32_t>(c.v0());
        t31 = c.u32((t30 + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t31 + 0x84u)), 0x28E728u, {I(t30 + static_cast<uint32_t>(c.s16((t31 + 0x80u))))}); // getPos__8cGameObj
        t32 = static_cast<uint32_t>(c.v0());
        t33 = c.u32((self + 0x214u)); // the table of cGameObj
        c.callAt(c.u32((t33 + 0x84u)), 0x28E740u, {I(self + static_cast<uint32_t>(c.s16((t33 + 0x80u))))}); // getPos__8cGameObj
        t34 = static_cast<uint32_t>(c.v0());
        c.put32(sp, 0x0u);
        c.put32((sp + 0x8u), 0x0u);
        c.put32((sp + 0x10u), 0u);
        c.put32((sp + 0x18u), 0x0u);
        c.put32((sp + 0x20u), 1u);
        c.call(0x131E10u, 0x28E778u, {I(t32), I(t34), I(0x0u), I(0x0u), I(7u), I(0u), I(0x0u), I(0u)}, {}, 5); // ChkLine
        t35 = static_cast<int32_t>(c.v0());
        t36 = !(t35 != 0);
    }
    if ((t36 != 0))
    {
        c.call(0x1F7858u, 0x28E7A8u, {I(0x568288u), I(4u), I(0xEu), I(0u), I(0x28E7C8u), I(self), I(0u)}); // cActionButton::set
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// enter (cScenario_startSoftTask)
template <class Env>
bool f28E7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    uint32_t self{};
    int32_t no_2{};
    uint32_t t6{};
    arg = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C39B0u, 0x28E7ECu, {I(c.u32(0x3C2F84u)), I(2u)}); // cScenario::startSoftEvent
    {
        t2 = (0x747A84u + (0xFu >> 5) * 4u);
        c.put32(t2, c.u32(t2) & (~(0x80000000u >> ((0xFu & 0x1Fu) & 31u))));
    }
    c.call(0x2C3920u, 0x28E81Cu, {I(c.u32(0x3C2F84u)), I(0x28E858u), I(arg), I(1)}); // cScenario::taskExec
    t4 = static_cast<int32_t>(c.v0());
    no = t4;
    self = c.u32(0x3C2F84u);
    no_2 = no;
    {
        if (no_2 >= 0)
        {
            t6 = (c.u32((self + 0x1Cu)) + static_cast<uint32_t>(no_2) * 88u);
            c.put8((t6 + 0x50u), static_cast<uint8_t>(static_cast<int32_t>(c.u8((t6 + 0x50u))) | 1));
        }
    }
done:
    return c.leave();
}

// cEmad::isClip (cEmad_isClip)
template <class Env>
bool f28E9D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t t1{};
    uint32_t no{};
    uint8_t t2{};
    uint8_t result{};
    uint8_t t3{};
    uint8_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        no = 1u;
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A80u + (no >> 5) * 4u)) & (0x80000000u >> ((no & 0x1Fu) & 31u))) != 0u);
        }
    }
    if (t2 != 0)
    {
        result = 1u;
        goto done;
    }
    c.call(0x2A7448u, 0x28E9FCu, {I(self)}); // cGameObj::isClip
    t3 = static_cast<uint8_t>(c.v0());
    if (t3 != 0)
    {
        result = 1u;
        goto done;
    }
    {
        t4 = static_cast<uint8_t>((c.u32((0x747A2Cu + (9u >> 5) * 4u)) & (0x80000000u >> ((9u & 0x1Fu) & 31u))) != 0u);
    }
    result = t4;
done:
    c.returnI(result);
    return c.leave();
}

// cEmad::vfunc_20 (NoOp_28EA30)
template <class Env>
bool f28EA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEmad::initModel (cModel_setupFromPack)
template <class Env>
bool f28EA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pModel{};
    uint32_t t1{};
    uint32_t tex{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x28EA60u, {I(c.u32((self + 0x304u))), I(0x44A518u), I(0u)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    pModel = t1;
    c.call(0x31CCF0u, 0x28EA78u, {I(c.u32((self + 0x304u))), I(0x44A520u), I(0u)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    tex = t2;
    if (tex != 0)
    {
        c.call(0x149738u, 0x28EA9Cu, {I(self), I(pModel), I(tex), I8(0u), I8(0u)}); // cModel::setupModel
        t3 = static_cast<int32_t>(c.v0());
        result = t3;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00133888.c

// cEmad__tf
template <class Env>
bool f28EAB0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7862D8u) == 0)
    {
        c.call(0x28FDD0u, 0x28EAD4u, {}); // func_0028FDD0
        c.call(0x31EEA8u, 0x28EAECu, {I(0x7862D8u), I(0x44A618u), I(0x7861D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7862D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEmBase.cpp

// cEmBase::cEmBase (cEmBase__ctor)
template <class Env>
bool f28EB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t t2{};
    uint32_t self_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A7338u, 0x28EB14u, {I(self)}); // cGameObj::cGameObj
    c.put32((self + 0x214u), 0x44A660u);
    t1 = (self + 0x5C0u);
    t2 = 1;
    for (;;)
    {
        {
            c.putQuad(t1, vf0);
        }
        t1 += 16u;
        if (--t2 == -1) break;
        c.loop();
    }
    c.put32((self + 0x610u), 0);
    self_2 = (self + 0x650u);
    {
        c.putQuad(self_2, vf0);
    }
    c.put32((self + 0x4ACu), 0x44A630u);
    c.put16((self + 0x2AEu), 600);
    c.put32((self + 0x610u), 0);
    c.put16((self + 0x62Eu), 0u);
    c.putF((self + 0x644u), 0.0f);
done:
    c.returnI(self);
    return c.leave();
}

// cEmBase::~cEmBase (cEmBase__dtor)
template <class Env>
bool f28EB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t how{};
    self = static_cast<uint32_t>(c.arg(0));
    how = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x44A660u);
    c.call(0x1FE370u, 0x28EBBCu, {I(0x574380u), I(self)}); // cDamageManage::releaseOf
    c.call(0x1347E8u, 0x28EBCCu, {I(0x462FC0u), I(self)}); // cCollisionSolidManage::ReleaseUnit
    c.call(0x2A73C8u, 0x28EBD8u, {I(self), I(how)}); // cGameObj::~cGameObj
done:
    return c.leave();
}

// cEmBase::setup (func_0028EBF0)
template <class Env>
bool f28EBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pSet{};
    uint32_t pParent{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t2{};
    int32_t id{};
    uint8_t t3{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    pSet = static_cast<uint32_t>(c.arg(1));
    pParent = static_cast<uint32_t>(c.arg(2));
    self_2 = c.u32((self + 0xF0u));
    o = (pSet + 0x10u);
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    self_3 = (self + 0x490u);
    o_2 = c.u32((self + 0xF0u));
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t2 = self_3;
    }
    c.putF((self + 0x104u), c.f32((pSet + 0x20u)));
    c.put32((self + 0x628u), pParent);
    c.put8((self + 0x531u), 3);
    c.put32((self + 0x610u), 0);
    c.put8((self + 0x614u), 0u);
    c.put8((self + 0x615u), 0u);
    c.put8((self + 0x616u), 0u);
    c.put8((self + 0x623u), 0u);
    c.put16((self + 0x62Cu), 0u);
    c.put8((self + 0x617u), 0u);
    c.put8((self + 0x622u), 0u);
    c.putF((self + 0x630u), 1.0f);
    c.putF((self + 0x644u), 1.0f);
    id = static_cast<int32_t>(c.u16((self + 0x2FEu)));
    {
        t3 = static_cast<uint8_t>(((id >= 672) && (id < 768)));
    }
    if (t3 != 0)
    {
        c.put32((self + 0x660u), (c.u32(0x3BD6E8u) + 0xE50u));
    }
    else
    {
        c.put32((self + 0x660u), (c.u32(0x3BD6E8u) + 0xE00u));
    }
    c.call(0x2ABBE8u, 0x28ECD8u, {I(c.u32((self + 0x660u)))}); // cIDBase::restartAnim
    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x8000000u);
    c.put16((self + 0x570u), (-1));
    c.put32((self + 0x574u), 2);
    c.putF((self + 0x3A8u), 1.0f);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/edits/28ED28/cEmBase.cpp

// cEmBase::addStun (func_0028ED28)
template <class Env>
bool f28ED28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t value{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    value = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x5B4u), add(c.s32((self + 0x5B4u)), value));
    if (c.s32((self + 0x5B4u)) < 0)
    {
        c.put32((self + 0x5B4u), 0);
    }
    if (c.s32((self + 0x5B4u)) > 0x186A0)
    {
        c.put32((self + 0x5B4u), 0x186A0);
    }
    t1 = km_dizzy_at_once(c);
    if (((t1 != 0) && (value > 0)))
    {
        c.put32((self + 0x5B4u), 0x186A0);
    }
    if (value > 0)
    {
        c.putF((self + 0x5B8u), 9e+01f);
    }
done:
    return c.leave();
}

// ---- ntb/src/cEmBase.cpp

// cEmBase::decStun (func_0028ED78)
template <class Env>
bool f28ED78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x5B4u)) > 0)
    {
        c.putF((self + 0x5B8u), fsub(c.f32((self + 0x5B8u)), c.f32((self + 0x5A8u))));
        if (fle(c.f32((self + 0x5B8u)), 0.0f))
        {
            c.put32((self + 0x5B4u), sub(c.s32((self + 0x5B4u)), 30));
            c.putF((self + 0x5B8u), 9e+01f);
        }
        if (c.s32((self + 0x5B4u)) < 0)
        {
            c.put32((self + 0x5B4u), 0);
        }
    }
done:
    return c.leave();
}

// ---- ours/28EDD0.c

// cEmBase_Trans_Extra
template <class Env>
bool f28EDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t head{};
    float far_{};
    int32_t t1{};
    uint32_t s_{};
    uint32_t t2{};
    uint32_t s__2{};
    float t3{};
    uint32_t t4{};
    uint32_t s__3{};
    uint32_t s__4{};
    float t5{};
    __m128i g6{};
    uint32_t s__5{};
    uint32_t s__6{};
    uint32_t s__7{};
    uint32_t s__8{};
    uint32_t s__9{};
    uint32_t s__10{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x14EFA8u, 0x28EDECu, {I(self)}); // cObjBase_KageDraw
    if (((static_cast<uint32_t>(c.s32(0x747A24u)) >> 3) & 1u) != 0)
    {
        goto done;
    }
    if ((c.u32(0x747A80u) & 0x40000u) != 0)
    {
        goto done;
    }
    c.call(0x1FC708u, 0x28EE24u, {I(0x569B70u)}); // cCoreSave_getStateBit0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    if (c.u8((self + 0x615u)) != 0)
    {
        goto done;
    }
    km_mid_boss_bar(c, self);
    if (c.u8((self + 0x616u)) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x548u))) == 0)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.put32((sp + 0x20u), static_cast<int32_t>(c.u8((self + 0x2B4u))));
    c.putF(sp, c.f32((self + 0xB0u)));
    head = (4 < c.s32((sp + 0x20u)) ? c.u32((c.u32((self + 0x278u)) + 0x10u)) : 0x0u);
    c.putF((sp + 0x4u), c.f32((head + 0xB4u)));
    c.putF((sp + 0x8u), c.f32((self + 0xB8u)));
    c.putF((sp + 0x10u), c.f32((self + 0xB0u)));
    c.putF((sp + 0x14u), c.f32((self + 0xB4u)));
    c.putF((sp + 0x18u), c.f32((self + 0xB8u)));
    c.putF((sp + 0x1Cu), 1.0f);
    if (!((static_cast<int32_t>(c.u16((self + 0x62Cu))) & 1) != 0))
    {
        switch (c.s32((self + 0x564u)))
        {
            case 521:;
            c.put32((self + 0x660u), (c.u32(0x3BD6E8u) + 0xDB0u));
            break;
            case 544:;
            case 545:;
            case 546:;
            c.put32((self + 0x660u), (c.u32(0x3BD6E8u) + 0xCC0u));
            break;
            case 547:;
            c.put32((self + 0x660u), (c.u32(0x3BD6E8u) + 0xD60u));
            break;
        }
        c.call(0x2ABBE8u, 0x28EF60u, {I(c.u32((self + 0x660u)))}); // cIDBase_restartAnim
        s_ = sp;
        if ((self + 0x650u) != s_)
        {
            c.putF((self + 0x650u), c.f32(s_));
            c.putF((self + 0x654u), c.f32((s_ + 0x4u)));
            c.putF((self + 0x658u), c.f32((s_ + 0x8u)));
        }
        c.put16((self + 0x62Cu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x62Cu))) | 1));
    }
    c.putQuad((sp + 0x30u), vf0);
    t2 = (self + 0x650u);
    vf4 = c.quad(sp);
    vf5 = c.quad(t2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x30u), vf4);
    s__2 = (sp + 0x30u);
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x10u), vf4);
    c.call(0x1F7DF8u, 0x28EFB0u, {I((sp + 0x10u))}); // capVu0Length
    t3 = c.f0();
    far_ = t3;
    if (!((static_cast<int32_t>(c.u16((self + 0x62Cu))) & 2) != 0))
    {
        if (flt(0.1f, far_))
        {
            c.put16((self + 0x62Cu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x62Cu))) | 2));
        }
    }
    if ((static_cast<int32_t>(c.u16((self + 0x62Cu))) & 2) != 0)
    {
        c.putQuad((sp + 0x50u), vf0);
        t4 = (self + 0x650u);
        vf4 = c.quad(sp);
        vf5 = c.quad(t4);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x50u), vf4);
        s__3 = (sp + 0x50u);
        vf4 = c.quad(s__3);
        c.putQuad((sp + 0x40u), vf4);
        s__4 = (sp + 0x40u);
        vf4 = c.quad(s__4);
        c.putQuad((sp + 0x50u), vf4);
        t5 = km_pull_of(c, 0.3f);
        vf4 = c.quad((sp + 0x50u));
        g6 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t5)));
        vf5 = hold(_mm_castsi128_ps(g6));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x50u), vf4);
        s__5 = (sp + 0x50u);
        vf4 = c.quad(s__5);
        c.putQuad((sp + 0x20u), vf4);
        s__6 = (self + 0x650u);
        vf4 = c.quad(s__6);
        c.putQuad((sp + 0x50u), vf4);
        vf4 = c.quad((sp + 0x50u));
        vf5 = c.quad((sp + 0x20u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x50u), vf4);
        s__7 = (sp + 0x50u);
        vf4 = c.quad(s__7);
        c.putQuad((sp + 0x10u), vf4);
        s__8 = (sp + 0x10u);
        if ((self + 0x650u) != s__8)
        {
            c.putF((self + 0x650u), c.f32(s__8));
            c.putF((self + 0x654u), c.f32((s__8 + 0x4u)));
            c.putF((self + 0x658u), c.f32((s__8 + 0x8u)));
        }
        if (flt(far_, 0.0001f))
        {
            c.put16((self + 0x62Cu), static_cast<uint16_t>(static_cast<int32_t>(c.u16((self + 0x62Cu))) & (-3)));
        }
    }
    if (c.u8((self + 0x614u)) != 0)
    {
        s__9 = (self + 0x650u);
        vf4 = c.quad(s__9);
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x28F5B0u, 0x28F0D0u, {I(self), I((sp + 0x10u))}); // func_0028F5B0
    }
    else
    {
        s__10 = (self + 0x650u);
        vf4 = c.quad(s__10);
        c.putQuad((sp + 0x10u), vf4);
        c.call(0x28F108u, 0x28F0ECu, {I(self), I((sp + 0x10u))}); // func_0028F108
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ntb/src/cEmBase.cpp

// cEmBase::setDeadFlag (func_0028FB08)
template <class Env>
bool f28FB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.u16((self + 0x640u)));
    if (no != 0xFFu)
    {
        c.call(0x2BEFE8u, 0x28FB2Cu, {I(0x5E8658u), I(no)}); // cRoomSave::setEmDeadFlag
    }
done:
    return c.leave();
}

// cEmBase::checkDeadFlag (cEmBase_checkDeadFlag)
template <class Env>
bool f28FB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t no{};
    uint8_t result{};
    uint32_t pSave{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.u16((self + 0x640u)));
    if (no == 0xFFu)
    {
        result = 0u;
        goto done;
    }
    c.call(0x2BEF60u, 0x28FB60u, {I(0x5E8658u), I(no)}); // cRoomSave::searchEm
    t1 = static_cast<uint32_t>(c.v0());
    pSave = t1;
    if (pSave != 0x0u)
    {
        result = static_cast<uint8_t>(static_cast<int32_t>(c.u8((pSave + 0x14u))) == 1);
        goto done;
    }
    result = 1u;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/edits/28FB88/cEmBase.cpp

// cEmBase::decHp (func_0028FB88)
template <class Env>
bool f28FB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    uint32_t pFrom{};
    int32_t stageRate{};
    int32_t noHeat{};
    float rate{};
    uint32_t pPl{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t value{};
    int32_t t3{};
    uint32_t pEm{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    pFrom = static_cast<uint32_t>(c.arg(2));
    stageRate = static_cast<int32_t>(c.arg(3));
    noHeat = static_cast<int32_t>(c.arg(4));
    rate = 1.0f;
    c.call(0x2DB6B0u, 0x28FBC0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    if (stageRate != 0)
    {
        switch (static_cast<int32_t>(c.u8(0x747A51u)))
        {
            case 1:;
            break;
            case 2:;
            rate = fmul(rate, 1.3f);
            break;
            case 3:;
            rate = fmul(rate, 1.6f);
            break;
            case 4:;
            rate = fmul(rate, 2.0f);
            break;
            case 5:;
            rate = fmul(rate, 2.3f);
            break;
            case 6:;
            rate = fmul(rate, 2.6f);
            break;
            case 7:;
            rate = fmul(rate, 3.0f);
            break;
            case 8:;
            rate = fmul(rate, 3.3f);
            break;
        }
    }
    if (((pFrom != 0x0u) && (static_cast<int32_t>(c.u16((pFrom + 0x2FEu))) == 256)))
    {
        c.call(0x12C748u, 0x28FC98u, {I(pPl)}); // pl00::isPowerUp
        t2 = static_cast<uint8_t>(c.v0());
        if (t2 != 0)
        {
            rate = fmul(rate, 1.5f);
        }
        if (((!(noHeat != 0)) && (c.u8(0x5CB010u) != 0)))
        {
            switch (static_cast<int32_t>(c.u8((self + 0x622u))))
            {
                case 0:;
                default:;
                rate = fmul(rate, 2.0f);
                break;
                case 1:;
                rate = fmul(rate, 1.5f);
                break;
            }
        }
    }
    value = toInt((fadd((fmul(toFloat(damage), rate)), 0.5f)));
    if (value > 0x7D00)
    {
        value = 0x7D00;
    }
    c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), value)));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        c.put16((self + 0x54Au), 0);
    }
    t3 = km_enemy_hp(c, self, static_cast<int32_t>(c.s16((self + 0x54Au))));
    c.put16((self + 0x54Au), static_cast<int16_t>(t3));
    if (((c.s32((self + 0x564u)) == 543) && (static_cast<int32_t>(c.u8((self + 0x615u))) == 0)))
    {
        pEm = c.u32(0x586A80u);
        if (pEm != 0x0u)
        {
            c.put16((pEm + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((pEm + 0x54Au))), (quotient(value, 2)))));
            if (static_cast<int32_t>(c.s16((pEm + 0x54Au))) < 2)
            {
                c.put16((pEm + 0x54Au), 1);
            }
        }
    }
    if (c.s32((self + 0x564u)) == 571)
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    result = static_cast<int32_t>(c.s16((self + 0x54Au)));
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028fdd0.c

// cEmBase__tf
template <class Env>
bool f28FDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t result{};
    if (c.s32(0x7861D8u) == 0)
    {
        c.call(0x2A9300u, 0x28FDF4u, {}); // cGameObj__tf
        c.call(0x31EEA8u, 0x28FE0Cu, {I(0x7861D8u), I(0x44A750u), I(0x7854D8u)}); // SetField_0_4_8_31EEA8
    }
    result = 0x7861D8u;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEmBase.cpp

// cEmBase::getDamageTake (ReturnZero_28FE20)
template <class Env>
bool f28FE20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0x0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEmBase::vfunc_23 (func_0028FE28)
template <class Env>
bool f28FE28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEmBase::setAnger (func_0028FE30)
template <class Env>
bool f28FE30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEmBase::isDamage (func_0028FE38)
template <class Env>
bool f28FE38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEmBase::vfunc_26 (func_0028FE40)
template <class Env>
bool f28FE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEmBase::StartAction (func_0028FE48)
template <class Env>
bool f28FE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEmBase::isDeadHit (func_0028FE50)
template <class Env>
bool f28FE50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// ---- ntb/src/cEmdManager.cpp

// getLoadedNum (cDataManager_countReady)
template <class Env>
bool f28FE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pManager{};
    int32_t num{};
    uint32_t pHolder{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t1{};
    int32_t result{};
    pManager = static_cast<uint32_t>(c.arg(0));
    num = 0;
    pHolder = c.u32((pManager + 0x8u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pManager + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF238u, 0x28FE9Cu, {I((pHolder + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::isLoaded
            t1 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t1) == 1)
            {
                num = add(num, 1);
            }
        }
        i = add(i, 1);
    }
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// getLoadedId (cDataManager_getReadyKind)
template <class Env>
bool f28FED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t pManager{};
    uint32_t no{};
    uint32_t num{};
    uint32_t pHolder{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint8_t t1{};
    int32_t result{};
    pManager = static_cast<uint32_t>(c.arg(0));
    no = static_cast<uint32_t>(c.arg(1));
    num = 0u;
    pHolder = c.u32((pManager + 0x8u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((pManager + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF238u, 0x28FF28u, {I((pHolder + static_cast<uint32_t>(i) * 92u))}); // cDataHolder::isLoaded
            t1 = static_cast<uint8_t>(c.v0());
            if (static_cast<int32_t>(t1) == 1)
            {
                if (num == no)
                {
                    result = c.s32(((pHolder + static_cast<uint32_t>(i) * 92u) + 0x20u));
                    goto done;
                }
                num = num + 1u;
            }
        }
        i = add(i, 1);
    }
    result = 0xFFFF;
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150608.c

// func_0028FF80
template <class Env>
bool f28FF80(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t enable{};
    int32_t id{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    enable = static_cast<int32_t>(c.arg(0));
    id = static_cast<int32_t>(c.arg(1));
    if (id != 0xFFFF)
    {
        goto done;
    }
    if (enable == 0)
    {
        goto done;
    }
    i = 32;
    once0 = 0u;
    for (;;)
    {
        t1 = i;
        i = sub(t1, 1);
        if (!(t1 != 0)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
        }
    }
    c.call(0x1FE6B8u, 0x28FFD0u, {I(0x5864E0u), I(0x585960u), I(32)}); // SetFields_4_And_8_1FE6B8
done:
    return c.leave();
}

// ---- src/cod/00150078.c

// func_0028FFE0
template <class Env>
bool f28FFE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x28FF80u, 0x28FFF4u, {I(1), I(0xFFFF)}); // func_0028FF80
done:
    return c.leave();
}
}

extern const Function kCode28[158] = {
    {"NoOp_280A08", 0x280A08u, &leafEntry<&f280A08<kamite::native::RealEnv>>},
    {"NoOp_280AE8", 0x280AE8u, &leafEntry<&f280AE8<kamite::native::RealEnv>>},
    {"NoOp_280AF0", 0x280AF0u, &leafEntry<&f280AF0<kamite::native::RealEnv>>},
    {"cEm6b_isClip", 0x280AF8u, &callEntry<&f280AF8<kamite::native::RealEnv>>},
    {"NoOp_280B58", 0x280B58u, &leafEntry<&f280B58<kamite::native::RealEnv>>},
    {"func_00280B60", 0x280B60u, &callEntry<&f280B60<kamite::native::RealEnv>>},
    {"func_00280BE0", 0x280BE0u, &callEntry<&f280BE0<kamite::native::RealEnv>>},
    {"func_00280DB8", 0x280DB8u, &callEntry<&f280DB8<kamite::native::RealEnv>>},
    {"func_00280EB8", 0x280EB8u, &callEntry<&f280EB8<kamite::native::RealEnv>>},
    {"func_00281260", 0x281260u, &leafEntry<&f281260<kamite::native::RealEnv>>},
    {"Obj2810_SetState_1_a1", 0x281278u, &leafEntry<&f281278<kamite::native::RealEnv>>},
    {"Obj2810_SetState_2_a1", 0x281290u, &leafEntry<&f281290<kamite::native::RealEnv>>},
    {"cGameObj_startPhase3", 0x2812A8u, &loopEntry<&f2812A8<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_4", 0x281320u, &leafEntry<&f281320<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_5", 0x281338u, &leafEntry<&f281338<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_6", 0x281350u, &leafEntry<&f281350<kamite::native::RealEnv>>},
    {"func_00281368", 0x281368u, &leafEntry<&f281368<kamite::native::RealEnv>>},
    {"Obj2810_SetState_8_a1", 0x2813C0u, &leafEntry<&f2813C0<kamite::native::RealEnv>>},
    {"Obj2810_SetState_9_a1", 0x2813D8u, &leafEntry<&f2813D8<kamite::native::RealEnv>>},
    {"func_002813F0", 0x2813F0u, &leafEntry<&f2813F0<kamite::native::RealEnv>>},
    {"Obj2810_SetState_E_a1", 0x281458u, &leafEntry<&f281458<kamite::native::RealEnv>>},
    {"func_00281470", 0x281470u, &leafEntry<&f281470<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_B", 0x2814B8u, &leafEntry<&f2814B8<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_C", 0x2814D0u, &leafEntry<&f2814D0<kamite::native::RealEnv>>},
    {"Obj2810_SetState_D_a1", 0x2814E8u, &leafEntry<&f2814E8<kamite::native::RealEnv>>},
    {"func_00281500", 0x281500u, &leafEntry<&f281500<kamite::native::RealEnv>>},
    {"func_00281560", 0x281560u, &leafEntry<&f281560<kamite::native::RealEnv>>},
    {"Obj2810_GetField1560_Bit0", 0x2815C0u, &leafEntry<&f2815C0<kamite::native::RealEnv>>},
    {"func_002815D0", 0x2815D0u, &leafEntry<&f2815D0<kamite::native::RealEnv>>},
    {"GetClassDescB_2815E8", 0x2815E8u, &callEntry<&f2815E8<kamite::native::RealEnv>>},
    {"Em_construct281638", 0x281638u, &callEntry<&f281638<kamite::native::RealEnv>>},
    {"cEm6c__dtor", 0x281690u, &callEntry<&f281690<kamite::native::RealEnv>>},
    {"cEm6c_Initialize", 0x2816E0u, &callEntry<&f2816E0<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_281940", 0x281940u, &callEntry<&f281940<kamite::native::RealEnv>>},
    {"func_00281B40", 0x281B40u, &callEntry<&f281B40<kamite::native::RealEnv>>},
    {"NoOp_282D68", 0x282D68u, &leafEntry<&f282D68<kamite::native::RealEnv>>},
    {"NoOp_282E48", 0x282E48u, &leafEntry<&f282E48<kamite::native::RealEnv>>},
    {"NoOp_282E50", 0x282E50u, &leafEntry<&f282E50<kamite::native::RealEnv>>},
    {"cEm6c_isClip", 0x282E58u, &callEntry<&f282E58<kamite::native::RealEnv>>},
    {"NoOp_282EB8", 0x282EB8u, &leafEntry<&f282EB8<kamite::native::RealEnv>>},
    {"func_00282EC0", 0x282EC0u, &callEntry<&f282EC0<kamite::native::RealEnv>>},
    {"func_00282F40", 0x282F40u, &leafEntry<&f282F40<kamite::native::RealEnv>>},
    {"func_00283070", 0x283070u, &callEntry<&f283070<kamite::native::RealEnv>>},
    {"ClearBytes2F4To2F7_283170", 0x283170u, &leafEntry<&f283170<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode1_283188", 0x283188u, &leafEntry<&f283188<kamite::native::RealEnv>>},
    {"func_002831A0", 0x2831A0u, &leafEntry<&f2831A0<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode2_2831B0", 0x2831B0u, &leafEntry<&f2831B0<kamite::native::RealEnv>>},
    {"func_002831C8", 0x2831C8u, &loopEntry<&f2831C8<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode4_283240", 0x283240u, &leafEntry<&f283240<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode5_283258", 0x283258u, &leafEntry<&f283258<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode7_283270", 0x283270u, &leafEntry<&f283270<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode8_283288", 0x283288u, &leafEntry<&f283288<kamite::native::RealEnv>>},
    {"func_002832A0", 0x2832A0u, &leafEntry<&f2832A0<kamite::native::RealEnv>>},
    {"func_002832F8", 0x2832F8u, &leafEntry<&f2832F8<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode11_283360", 0x283360u, &leafEntry<&f283360<kamite::native::RealEnv>>},
    {"func_00283378", 0x283378u, &leafEntry<&f283378<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode10_2833C0", 0x2833C0u, &leafEntry<&f2833C0<kamite::native::RealEnv>>},
    {"func_002833D8", 0x2833D8u, &leafEntry<&f2833D8<kamite::native::RealEnv>>},
    {"func_00283438", 0x283438u, &leafEntry<&f283438<kamite::native::RealEnv>>},
    {"cEm6c__tf", 0x283498u, &callEntry<&f283498<kamite::native::RealEnv>>},
    {"cEm7a_Initialize", 0x2834E8u, &callEntry<&f2834E8<kamite::native::RealEnv>>},
    {"cEm7a_isClip", 0x283620u, &callEntry<&f283620<kamite::native::RealEnv>>},
    {"cEm7a__dtor", 0x283660u, &callEntry<&f283660<kamite::native::RealEnv>>},
    {"cEmLinked_followLink", 0x283688u, &callEntry<&f283688<kamite::native::RealEnv>>},
    {"func_00283968", 0x283968u, &callEntry<&f283968<kamite::native::RealEnv>>},
    {"func_00283AA8", 0x283AA8u, &callEntry<&f283AA8<kamite::native::RealEnv>>},
    {"func_00283BE8", 0x283BE8u, &leafEntry<&f283BE8<kamite::native::RealEnv>>},
    {"func_00283C70", 0x283C70u, &callEntry<&f283C70<kamite::native::RealEnv>>},
    {"cEm7a__tf", 0x283E58u, &callEntry<&f283E58<kamite::native::RealEnv>>},
    {"func_00283EA8", 0x283EA8u, &callEntry<&f283EA8<kamite::native::RealEnv>>},
    {"cEm7f_Initialize", 0x283EC8u, &callEntry<&f283EC8<kamite::native::RealEnv>>},
    {"cEm7f_isClip", 0x284000u, &callEntry<&f284000<kamite::native::RealEnv>>},
    {"cEm7f__dtor", 0x284040u, &callEntry<&f284040<kamite::native::RealEnv>>},
    {"func_00284068", 0x284068u, &callEntry<&f284068<kamite::native::RealEnv>>},
    {"func_00284350", 0x284350u, &callEntry<&f284350<kamite::native::RealEnv>>},
    {"func_002844A0", 0x2844A0u, &callEntry<&f2844A0<kamite::native::RealEnv>>},
    {"func_002844C0", 0x2844C0u, &leafEntry<&f2844C0<kamite::native::RealEnv>>},
    {"func_00284548", 0x284548u, &callEntry<&f284548<kamite::native::RealEnv>>},
    {"cEm7f__tf", 0x2849B8u, &callEntry<&f2849B8<kamite::native::RealEnv>>},
    {"func_00284A08", 0x284A08u, &callEntry<&f284A08<kamite::native::RealEnv>>},
    {"EnemyBase_constructAimQuad5", 0x284A28u, &callEntry<&f284A28<kamite::native::RealEnv>>},
    {"ResetStateVtable_284A90", 0x284A90u, &callEntry<&f284A90<kamite::native::RealEnv>>},
    {"func_00284AF8", 0x284AF8u, &callEntry<&f284AF8<kamite::native::RealEnv>>},
    {"ChildOwner_releaseChild", 0x285678u, &callEntry<&f285678<kamite::native::RealEnv>>},
    {"func_00285C58", 0x285C58u, &callEntry<&f285C58<kamite::native::RealEnv>>},
    {"cEma2_isClip", 0x288D40u, &callEntry<&f288D40<kamite::native::RealEnv>>},
    {"NoOp_288DA0", 0x288DA0u, &leafEntry<&f288DA0<kamite::native::RealEnv>>},
    {"func_00288DA8", 0x288DA8u, &callEntry<&f288DA8<kamite::native::RealEnv>>},
    {"cEma2_setDamage", 0x288F00u, &callEntry<&f288F00<kamite::native::RealEnv>>},
    {"func_00289028", 0x289028u, &leafEntry<&f289028<kamite::native::RealEnv>>},
    {"cEma2_SetEscPos", 0x289038u, &leafEntry<&f289038<kamite::native::RealEnv>>},
    {"cEma2_SetPoison", 0x289068u, &leafEntry<&f289068<kamite::native::RealEnv>>},
    {"cEma2_SetPoisonDie", 0x289080u, &leafEntry<&f289080<kamite::native::RealEnv>>},
    {"cEma2_ckLineToPlayer", 0x289328u, &callEntry<&f289328<kamite::native::RealEnv>>},
    {"IsAnyActorActive_289418", 0x289418u, &callEntry<&f289418<kamite::native::RealEnv>>},
    {"cEma2_gotoSwitch", 0x289480u, &leafEntry<&f289480<kamite::native::RealEnv>>},
    {"cEma2_startHitCooldown", 0x2894B8u, &callEntry<&f2894B8<kamite::native::RealEnv>>},
    {"cEma2_startPlayerMotion", 0x289610u, &callEntry<&f289610<kamite::native::RealEnv>>},
    {"cEma2_ckKiss", 0x2896A0u, &leafEntry<&f2896A0<kamite::native::RealEnv>>},
    {"func_002896B0", 0x2896B0u, &leafEntry<&f2896B0<kamite::native::RealEnv>>},
    {"cEma2__tf", 0x2896D8u, &callEntry<&f2896D8<kamite::native::RealEnv>>},
    {"EnemyBase_constructAimQuad", 0x289728u, &callEntry<&f289728<kamite::native::RealEnv>>},
    {"ResetAltStateVtable_289788", 0x289788u, &callEntry<&f289788<kamite::native::RealEnv>>},
    {"func_002897F0", 0x2897F0u, &callEntry<&f2897F0<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_289E10", 0x289E10u, &callEntry<&f289E10<kamite::native::RealEnv>>},
    {"func_0028A2E8", 0x28A2E8u, &callEntry<&f28A2E8<kamite::native::RealEnv>>},
    {"cEma5_isClip", 0x28ABF0u, &callEntry<&f28ABF0<kamite::native::RealEnv>>},
    {"NoOp_28AC50", 0x28AC50u, &leafEntry<&f28AC50<kamite::native::RealEnv>>},
    {"func_0028AC58", 0x28AC58u, &callEntry<&f28AC58<kamite::native::RealEnv>>},
    {"cEma5__tf", 0x28B0A0u, &callEntry<&f28B0A0<kamite::native::RealEnv>>},
    {"cEma6_construct", 0x28B0F0u, &callEntry<&f28B0F0<kamite::native::RealEnv>>},
    {"cEma6__dtor", 0x28B148u, &callEntry<&f28B148<kamite::native::RealEnv>>},
    {"func_0028B190", 0x28B190u, &callEntry<&f28B190<kamite::native::RealEnv>>},
    {"cEma6_Release", 0x28BEA8u, &callEntry<&f28BEA8<kamite::native::RealEnv>>},
    {"cEma6_isClip", 0x28C398u, &callEntry<&f28C398<kamite::native::RealEnv>>},
    {"NoOp_28C3F8", 0x28C3F8u, &leafEntry<&f28C3F8<kamite::native::RealEnv>>},
    {"func_0028C400", 0x28C400u, &callEntry<&f28C400<kamite::native::RealEnv>>},
    {"func_0028CDD0", 0x28CDD0u, &callEntry<&f28CDD0<kamite::native::RealEnv>>},
    {"func_0028CE70", 0x28CE70u, &callEntry<&f28CE70<kamite::native::RealEnv>>},
    {"func_0028CEA8", 0x28CEA8u, &callEntry<&f28CEA8<kamite::native::RealEnv>>},
    {"func_0028CED8", 0x28CED8u, &callEntry<&f28CED8<kamite::native::RealEnv>>},
    {"func_0028D048", 0x28D048u, &callEntry<&f28D048<kamite::native::RealEnv>>},
    {"func_0028D138", 0x28D138u, &callEntry<&f28D138<kamite::native::RealEnv>>},
    {"cOmBase_attachWeaponGrip", 0x28D3D8u, &callEntry<&f28D3D8<kamite::native::RealEnv>>},
    {"cOmWeapon_loadEffectParamsByType", 0x28D500u, &callEntry<&f28D500<kamite::native::RealEnv>>},
    {"func_0028D7E8", 0x28D7E8u, &callEntry<&f28D7E8<kamite::native::RealEnv>>},
    {"cEma6__tf", 0x28DFC8u, &callEntry<&f28DFC8<kamite::native::RealEnv>>},
    {"cEm00_construct_ad", 0x28E018u, &callEntry<&f28E018<kamite::native::RealEnv>>},
    {"EffObj_teardown", 0x28E068u, &callEntry<&f28E068<kamite::native::RealEnv>>},
    {"cEma6_setupFromRoomEntry", 0x28E0E0u, &callEntry<&f28E0E0<kamite::native::RealEnv>>},
    {"NoOp_28E418", 0x28E418u, &leafEntry<&f28E418<kamite::native::RealEnv>>},
    {"cEmBase_setTalkButton", 0x28E580u, &callEntry<&f28E580<kamite::native::RealEnv>>},
    {"cScenario_startSoftTask", 0x28E7C8u, &callEntry<&f28E7C8<kamite::native::RealEnv>>},
    {"cEmad_isClip", 0x28E9D0u, &callEntry<&f28E9D0<kamite::native::RealEnv>>},
    {"NoOp_28EA30", 0x28EA30u, &leafEntry<&f28EA30<kamite::native::RealEnv>>},
    {"cModel_setupFromPack", 0x28EA38u, &callEntry<&f28EA38<kamite::native::RealEnv>>},
    {"cEmad__tf", 0x28EAB0u, &callEntry<&f28EAB0<kamite::native::RealEnv>>},
    {"cEmBase__ctor", 0x28EB00u, &callEntry<&f28EB00<kamite::native::RealEnv>>},
    {"cEmBase__dtor", 0x28EB88u, &callEntry<&f28EB88<kamite::native::RealEnv>>},
    {"func_0028EBF0", 0x28EBF0u, &callEntry<&f28EBF0<kamite::native::RealEnv>>},
    {"func_0028ED28", 0x28ED28u, &leafEntry<&f28ED28<kamite::native::RealEnv>>},
    {"func_0028ED78", 0x28ED78u, &leafEntry<&f28ED78<kamite::native::RealEnv>>},
    {"cEmBase_Trans_Extra", 0x28EDD0u, &callEntry<&f28EDD0<kamite::native::RealEnv>>},
    {"func_0028FB08", 0x28FB08u, &callEntry<&f28FB08<kamite::native::RealEnv>>},
    {"cEmBase_checkDeadFlag", 0x28FB38u, &callEntry<&f28FB38<kamite::native::RealEnv>>},
    {"func_0028FB88", 0x28FB88u, &callEntry<&f28FB88<kamite::native::RealEnv>>},
    {"cEmBase__tf", 0x28FDD0u, &callEntry<&f28FDD0<kamite::native::RealEnv>>},
    {"ReturnZero_28FE20", 0x28FE20u, &leafEntry<&f28FE20<kamite::native::RealEnv>>},
    {"func_0028FE28", 0x28FE28u, &leafEntry<&f28FE28<kamite::native::RealEnv>>},
    {"func_0028FE30", 0x28FE30u, &leafEntry<&f28FE30<kamite::native::RealEnv>>},
    {"func_0028FE38", 0x28FE38u, &leafEntry<&f28FE38<kamite::native::RealEnv>>},
    {"func_0028FE40", 0x28FE40u, &leafEntry<&f28FE40<kamite::native::RealEnv>>},
    {"func_0028FE48", 0x28FE48u, &leafEntry<&f28FE48<kamite::native::RealEnv>>},
    {"func_0028FE50", 0x28FE50u, &leafEntry<&f28FE50<kamite::native::RealEnv>>},
    {"cDataManager_countReady", 0x28FE58u, &callEntry<&f28FE58<kamite::native::RealEnv>>},
    {"cDataManager_getReadyKind", 0x28FED8u, &callEntry<&f28FED8<kamite::native::RealEnv>>},
    {"func_0028FF80", 0x28FF80u, &callEntry<&f28FF80<kamite::native::RealEnv>>},
    {"func_0028FFE0", 0x28FFE0u, &callEntry<&f28FFE0<kamite::native::RealEnv>>},
};
}
