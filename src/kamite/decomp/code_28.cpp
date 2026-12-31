// Written by tools/decomp (decomp.h): the decomp's C at 0x280000 to 0x28FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"
#include "kamite/decomp/ours.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/000000.c

// NoOp_280A08
template <class Env>
bool f280A08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_280AE8
template <class Env>
bool f280AE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// NoOp_280AF0
template <class Env>
bool f280AF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm6b_isClip
template <class Env>
bool f280AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x280B24u, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00280af0.c

// NoOp_280B58
template <class Env>
bool f280B58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/001d69a0.c

// func_00280B60
template <class Env>
bool f280B60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x280B7Cu, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x280B90u, {I(c.u32((a0 + 0x304u))), I(0x448588u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x280BA8u, {I(c.u32((a0 + 0x304u))), I(0x448590u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x280BCCu, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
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

// ---- src/cod/00280be0.c

// func_00280BE0
template <class Env>
bool f280BE0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t par{};
    int32_t idx{};
    uint32_t v0p{};
    uint32_t v1p{};
    int32_t b{};
    int32_t b2{};
    uint8_t ok{};
    uint8_t ok2{};
    uint32_t obj{};
    uint32_t o{};
    uint32_t sv{};
    uint32_t q_{};
    int32_t t1{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t d_5{};
    uint32_t s_5{};
    __m128 vf0 = c.vf(0);
    p = static_cast<uint32_t>(c.arg(0));
    par = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    v0p = static_cast<uint32_t>(c.arg(3));
    v1p = static_cast<uint32_t>(c.arg(4));
    c.putF(sp, 1.0f);
    c.putF((sp + 0x4u), 1.0f);
    c.putF((sp + 0x8u), 1.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    q_ = (sp + 0x30u);
    c.putF((sp + 0x30u), 1.0f);
    c.putF((q_ + 0x4u), 1.0f);
    c.putF((q_ + 0x8u), 1.0f);
    c.putF((q_ + 0xCu), 1.0f);
    c.putF((sp + 0x40u), 1.0f);
    c.put8((sp + 0x4Cu), (-1));
    c.put8((sp + 0x4Fu), 0xFFu);
    c.put32((sp + 0x44u), 0);
    c.put32((sp + 0x48u), 0);
    c.put8((sp + 0x4Du), 0);
    c.put8((sp + 0x4Eu), 0);
    c.put32((sp + 0x50u), 0);
    c.putQuad((sp + 0x60u), vf0);
    c.put16((sp + 0x70u), 0);
    c.put16((sp + 0x72u), 0);
    c.put8((sp + 0x74u), 0u);
    c.put32((sp + 0x78u), 0);
    t1 = static_cast<int32_t>(c.u8((par + 0x2B4u)));
    b = t1;
    c.put32((sp + 0x80u), t1);
    ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b))));
    if (ok != 0)
    {
        obj = c.u32((c.u32((par + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
    }
    else
    {
        obj = 0x0u;
    }
    if (obj == 0x0u)
    {
        goto done;
    }
    t2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    b2 = t2;
    c.put32((sp + 0x80u), t2);
    ok2 = static_cast<uint8_t>(static_cast<int32_t>(b2 != 0));
    if (ok2 != 0)
    {
        o = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        o = 0x0u;
    }
    if (o == 0x0u)
    {
        goto done;
    }
    sv = c.u32((o + 0xD0u));
    c.put32((o + 0x100u), 0);
    c.put32((o + 0x104u), 0);
    c.put32((o + 0x108u), 0);
    c.put32((o + 0x148u), obj);
    d = sv;
    s = v0p;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (o + 0x100u);
    s_2 = v1p;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.put32((p + 0x1584u), idx);
    c.put32((p + 0x1580u), par);
    d_3 = (p + 0x1590u);
    s_3 = v0p;
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    d_4 = (p + 0x15A0u);
    s_4 = v1p;
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    d_5 = (p + 0x110u);
    s_5 = (par + 0x110u);
    {
        if (d_5 != s_5)
        {
            c.putF(d_5, c.f32(s_5));
            c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    c.putF((sp + 0x40u), c.f32((p + 0x114u)));
    c.call(0x306528u, 0x280DA8u, {I(194), I(1), I(p), I(sp), I(1), I(0xFFFFFFFFu)}); // SetEffect
done:
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_00280DB8
template <class Env>
bool f280DB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint32_t e{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x1580u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x1584u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            d = c.u32((p + 0xF0u));
            s = (p + 0x1590u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x280E40u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((p + 0x1580u));
            d2 = (p + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            obj = c.u32((p + 0x1580u));
            c.putF((p + 0x24Cu), c.f32((obj + 0x24Cu)));
            if ((c.s32((obj + 0x250u)) & 16) != 0)
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00280eb8.cc

// func_00280EB8
template <class Env>
bool f280EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    alignas(16) uint8_t own[16]{};
    c.own = own;
    uint32_t self{};
    int32_t arg1{};
    int32_t side{};
    uint32_t obj{};
    uint32_t part{};
    uint32_t t1{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t v_3{};
    uint32_t v_4{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t root{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t t_{};
    float t4{};
    uint32_t v_5{};
    float x{};
    float y{};
    float z{};
    uint32_t v_6{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t v_7{};
    uint32_t m{};
    uint32_t v_8{};
    uint32_t m_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_2{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t6{};
    int32_t n_3{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t a__2{};
    uint32_t b__2{};
    uint32_t out{};
    uint32_t v_9{};
    float len{};
    float inv{};
    float t7{};
    uint32_t s_{};
    int32_t t8{};
    uint32_t v_10{};
    uint32_t s_3{};
    float t9{};
    __m128i g10{};
    uint32_t v_11{};
    uint32_t s_4{};
    float t11{};
    __m128i g12{};
    uint32_t self_2{};
    uint32_t t13{};
    uint32_t self_3{};
    uint32_t t14{};
    uint32_t d_3{};
    uint32_t s_5{};
    uint32_t d_4{};
    uint32_t s_6{};
    uint32_t v_12{};
    float x_3{};
    float y_3{};
    float z_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    arg1 = static_cast<int32_t>(c.arg(1));
    side = static_cast<int32_t>(c.arg(2));
    c.call(0x30FA98u, 0x280EE8u, {I(958), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto done;
    }
    v = sp;
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x10u);
    {
        c.putQuad(v_2, vf0);
    }
    v_3 = (sp + 0x20u);
    {
        c.putQuad(v_3, vf0);
    }
    v_4 = (sp + 0x30u);
    {
        c.putQuad(v_4, vf0);
    }
    c.call(0x2DB6B0u, 0x280F0Cu, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    d = (sp + 0x30u);
    s = c.u32((t2 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.3f));
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    b = self;
    frame = (sp + 0x40u);
    idx = 0;
    {
        n = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        c.put32(frame, n);
        if (idx < n)
        {
            t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end6;
        }
        t3 = 0x0u;
        goto end6;
    }
end6:;
    root = t3;
    if (root != 0x0u)
    {
        a_ = (sp + 0x30u);
        b_ = c.u32((root + 0xF0u));
        t_ = (sp + 0xA0u);
        c.putQuad((sp + 0xA0u), vf0);
        vf4 = c.quad(a_);
        vf5 = c.quad(b_);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0xA0u), vf4);
        vf4 = c.quad(t_);
        c.putQuad((sp + 0x90u), vf4);
        c.putF((sp + 0x20u), c.f32((sp + 0x90u)));
        c.putF((sp + 0x24u), c.f32((sp + 0x94u)));
        c.putF((sp + 0x28u), c.f32((sp + 0x98u)));
        c.call(0x1F8180u, 0x280FC0u, {}, {c.f32((sp + 0x20u)), c.f32((sp + 0x28u))}); // capVu0Atan2
        t4 = c.f0();
        c.call(0x147988u, 0x280FCCu, {I((sp + 0x50u))}, {t4}); // MtxInitRotY
        if (side != 0)
        {
            v_5 = (sp + 0x20u);
            x = (-0.4f);
            y = 0.0f;
            z = 0.0f;
            {
                c.putF(v_5, x);
                c.putF((v_5 + 0x4u), y);
                c.putF((v_5 + 0x8u), z);
            }
        }
        else
        {
            v_6 = (sp + 0x20u);
            x_2 = 0.4f;
            y_2 = 0.0f;
            z_2 = 0.0f;
            {
                c.putF(v_6, x_2);
                c.putF((v_6 + 0x4u), y_2);
                c.putF((v_6 + 0x8u), z_2);
            }
        }
        v_7 = (sp + 0x20u);
        m = (sp + 0x50u);
        {
            c.call(0x30A2B0u, 0x281008u, {I(v_7), I(m), I(v_7)}); // sceVu0ApplyMatrix
        }
        vf4 = c.quad((sp + 0x30u));
        vf5 = c.quad((sp + 0x20u));
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x30u), vf4);
    }
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 1.3f);
    c.putF((sp + 0x8u), 0.3f);
    v_8 = sp;
    m_2 = (self + 0x80u);
    {
        c.call(0x30A2B0u, 0x281050u, {I(v_8), I(m_2), I(v_8)}); // sceVu0ApplyMatrix
    }
    if (side != 0)
    {
        b_2 = self;
        frame_2 = (sp + 0xB0u);
        idx_2 = 5;
        {
            n_2 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            c.put32(frame_2, n_2);
            if (idx_2 < n_2)
            {
                t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end11;
            }
            t5 = 0x0u;
            goto end11;
        }
    end11:;
        part = t5;
    }
    else
    {
        b_3 = self;
        frame_3 = (sp + 0xB0u);
        idx_3 = 4;
        {
            n_3 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            c.put32(frame_3, n_3);
            if (idx_3 < n_3)
            {
                t6 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end12;
            }
            t6 = 0x0u;
            goto end12;
        }
    end12:;
        part = t6;
    }
    if (part != 0x0u)
    {
        d_2 = sp;
        s_2 = c.u32((part + 0xF0u));
        {
            if (d_2 != s_2)
            {
                c.putF(d_2, c.f32(s_2));
                c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
            }
        }
    }
    a__2 = (sp + 0x30u);
    b__2 = sp;
    c.putQuad((sp + 0xD0u), vf0);
    vf4 = c.quad(a__2);
    vf5 = c.quad(b__2);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0xD0u), vf4);
    vf4 = c.quad((sp + 0xD0u));
    c.putQuad((sp + 0xC0u), vf4);
    c.putF((sp + 0x20u), c.f32((sp + 0xC0u)));
    c.putF((sp + 0x24u), c.f32((sp + 0xC4u)));
    c.putF((sp + 0x28u), c.f32((sp + 0xC8u)));
    out = (sp + 0xD0u);
    v_9 = (sp + 0x20u);
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x281104u, {I(v_9)}); // Tramp_001F7DF8_00101E28
        t7 = c.f0();
        len = t7;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v_9), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v_9 + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v_9 + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v_9 + 0xCu)));
        }
    }
    s_ = (sp + 0xD0u);
    vf4 = c.quad(s_);
    c.putQuad((sp + 0xC0u), vf4);
    c.putF((sp + 0x10u), c.f32((sp + 0xC0u)));
    c.putF((sp + 0x14u), c.f32((sp + 0xC4u)));
    c.putF((sp + 0x18u), c.f32((sp + 0xC8u)));
    c.call(0x1FA010u, 0x281188u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t8 = static_cast<int32_t>(c.v0());
    if (t8 == 5)
    {
        c.putF(0xE0000000u, 1.7f);
        v_10 = (sp + 0x10u);
        s_3 = 0xE0000000u;
        {
            t9 = c.f32(s_3);
            vf4 = c.quad(v_10);
            g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t9)));
            vf5 = hold(_mm_castsi128_ps(g10));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(v_10, vf4);
        }
    }
    else
    {
        c.putF(0xE0000008u, 1.5f);
        v_11 = (sp + 0x10u);
        s_4 = 0xE0000008u;
        {
            t11 = c.f32(s_4);
            vf4 = c.quad(v_11);
            g12 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t11)));
            vf5 = hold(_mm_castsi128_ps(g12));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad(v_11, vf4);
        }
    }
    self_2 = obj;
    {
        t13 = c.u32((self_2 + 0x214u));
        goto end17;
    }
end17:;
    self_3 = obj;
    {
        t14 = c.u32((self_3 + 0x214u));
        goto end18;
    }
end18:;
    c.callAt(c.u32((t13 + 0x44u)), 0x2811D0u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t14 + 0x40u))))))});
    d_3 = c.u32((obj + 0xF0u));
    s_5 = sp;
    {
        if (d_3 != s_5)
        {
            c.putF(d_3, c.f32(s_5));
            c.putF((d_3 + 0x4u), c.f32((s_5 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_5 + 0x8u)));
        }
    }
    d_4 = (obj + 0x490u);
    s_6 = c.u32((obj + 0xF0u));
    {
        if (d_4 != s_6)
        {
            c.putF(d_4, c.f32(s_6));
            c.putF((d_4 + 0x4u), c.f32((s_6 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_6 + 0x8u)));
        }
    }
    v_12 = (obj + 0x100u);
    x_3 = 0.0f;
    y_3 = 0.0f;
    z_3 = 0.0f;
    {
        c.putF(v_12, x_3);
        c.putF((v_12 + 0x4u), y_3);
        c.putF((v_12 + 0x8u), z_3);
    }
    c.call(0x1BB548u, 0x28123Cu, {I(obj), I(self), I((sp + 0x10u)), I(30)}); // cOmbe_SetSpeed
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/002810.c

// func_00281260
template <class Env>
bool f281260(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj2810_SetState_1_a1
template <class Env>
bool f281278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), static_cast<int8_t>(a1));
    c.put8((a0 + 0x2F5u), 1);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F4u), 0);
done:
    return c.leave();
}

// Obj2810_SetState_2_a1
template <class Env>
bool f281290(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), static_cast<int8_t>(a1));
    c.put8((a0 + 0x2F5u), 2);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F4u), 0);
done:
    return c.leave();
}

// cGameObj_startPhase3
template <class Env>
bool f2812A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint8_t arg{};
    uint32_t self_2{};
    uint8_t phase{};
    uint8_t step{};
    uint8_t arg_2{};
    uint32_t self_3{};
    uint8_t phase_2{};
    uint8_t step_2{};
    uint8_t arg_3{};
    uint32_t self_4{};
    uint8_t phase_3{};
    uint8_t step_3{};
    uint8_t arg_4{};
    uint32_t self_5{};
    uint8_t phase_4{};
    uint8_t step_4{};
    uint8_t arg_5{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint8_t>(c.arg(2));
    switch (kind)
    {
        default:;
        case 0u:;
        self_2 = self;
        phase = 3u;
        step = 0u;
        arg_2 = arg;
        {
            c.put8((self_2 + 0x2F7u), arg_2);
            c.put8((self_2 + 0x2F5u), phase);
            c.put8((self_2 + 0x2F6u), step);
            c.put8((self_2 + 0x2F4u), 0u);
        }
        break;
        case 1u:;
        self_3 = self;
        phase_2 = 3u;
        step_2 = 2u;
        arg_3 = arg;
        {
            c.put8((self_3 + 0x2F7u), arg_3);
            c.put8((self_3 + 0x2F5u), phase_2);
            c.put8((self_3 + 0x2F6u), step_2);
            c.put8((self_3 + 0x2F4u), 0u);
        }
        break;
        case 2u:;
        self_4 = self;
        phase_3 = 3u;
        step_3 = 4u;
        arg_4 = arg;
        {
            c.put8((self_4 + 0x2F7u), arg_4);
            c.put8((self_4 + 0x2F5u), phase_3);
            c.put8((self_4 + 0x2F6u), step_3);
            c.put8((self_4 + 0x2F4u), 0u);
        }
        c.loop();
        break;
        case 3u:;
        self_5 = self;
        phase_4 = 3u;
        step_4 = 6u;
        arg_5 = arg;
        {
            c.put8((self_5 + 0x2F7u), arg_5);
            c.put8((self_5 + 0x2F5u), phase_4);
            c.put8((self_5 + 0x2F6u), step_4);
            c.put8((self_5 + 0x2F4u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// Obj2810_ClearState_4
template <class Env>
bool f281320(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 4);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// Obj2810_ClearState_5
template <class Env>
bool f281338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 5);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// Obj2810_ClearState_6
template <class Env>
bool f281350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 6);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// func_00281368
template <class Env>
bool f281368(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t mode{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    if (mode == 1)
    {
        goto L1_a1;
    }
    if (mode == 0)
    {
        goto L2_def;
    }
    if (mode == 2)
    {
        goto L3_a2;
    }
    L2_def:;
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 7u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L1_a1:;
    c.put8((p + 0x2F5u), 7u);
    c.put8((p + 0x2F6u), 2u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L3_a2:;
    c.put8((p + 0x2F5u), 7u);
    c.put8((p + 0x2F6u), 4u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj2810_SetState_8_a1
template <class Env>
bool f2813C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), static_cast<int8_t>(a1));
    c.put8((a0 + 0x2F5u), 8);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F4u), 0);
done:
    return c.leave();
}

// Obj2810_SetState_9_a1
template <class Env>
bool f2813D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), static_cast<int8_t>(a1));
    c.put8((a0 + 0x2F5u), 9);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F4u), 0);
done:
    return c.leave();
}

// func_002813F0
template <class Env>
bool f2813F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t mode{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    if (mode == 1)
    {
        goto L1_a1;
    }
    if (mode == 0)
    {
        goto L2_def;
    }
    if (mode == 2)
    {
        goto L3_a2;
    }
    if (mode == 3)
    {
        goto L4_a3;
    }
    L2_def:;
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0xAu);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L1_a1:;
    c.put8((p + 0x2F5u), 0xAu);
    c.put8((p + 0x2F6u), 2u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L3_a2:;
    c.put8((p + 0x2F5u), 0xAu);
    c.put8((p + 0x2F6u), 4u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L4_a3:;
    c.put8((p + 0x2F5u), 0xAu);
    c.put8((p + 0x2F6u), 6u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj2810_SetState_E_a1
template <class Env>
bool f281458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), static_cast<int8_t>(a1));
    c.put8((a0 + 0x2F5u), 14);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F4u), 0);
done:
    return c.leave();
}

// func_00281470
template <class Env>
bool f281470(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0xFu);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
        break;
        case 1:;
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0xFu);
        c.put8((a0 + 0x2F6u), 2u);
        c.put8((a0 + 0x2F7u), 0u);
        break;
        default:;
        c.put8((a0 + 0x2F4u), 0u);
        c.put8((a0 + 0x2F5u), 0xFu);
        c.put8((a0 + 0x2F6u), 0u);
        c.put8((a0 + 0x2F7u), 0u);
        break;
    }
done:
    return c.leave();
}

// Obj2810_ClearState_B
template <class Env>
bool f2814B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 11);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// Obj2810_ClearState_C
template <class Env>
bool f2814D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 12);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// Obj2810_SetState_D_a1
template <class Env>
bool f2814E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put8((a0 + 0x2F7u), static_cast<int8_t>(a1));
    c.put8((a0 + 0x2F5u), 13);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F4u), 0);
done:
    return c.leave();
}

// func_00281500
template <class Env>
bool f281500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    m = (mode & 255);
    if (m == 1)
    {
        goto L1_a1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_a2;
    }
    L2_def:;
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0x10u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L1_a1:;
    c.put8((p + 0x2F5u), 0x10u);
    c.put8((p + 0x2F6u), 2u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L3_a2:;
    c.put8((p + 0x2F5u), 0x10u);
    c.put8((p + 0x2F6u), 4u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// func_00281560
template <class Env>
bool f281560(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t mode{};
    int32_t m{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<int32_t>(c.arg(1));
    m = (mode & 255);
    if (m == 1)
    {
        goto L1_a1;
    }
    if (m < 2)
    {
        goto L2_def;
    }
    if (m == 2)
    {
        goto L3_a2;
    }
    L2_def:;
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F5u), 0x11u);
    c.put8((p + 0x2F6u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L1_a1:;
    c.put8((p + 0x2F5u), 0x11u);
    c.put8((p + 0x2F6u), 2u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
    goto done;
    L3_a2:;
    c.put8((p + 0x2F5u), 0x11u);
    c.put8((p + 0x2F6u), 4u);
    c.put8((p + 0x2F4u), 0u);
    c.put8((p + 0x2F7u), 0u);
done:
    return c.leave();
}

// Obj2810_GetField1560_Bit0
template <class Env>
bool f2815C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = (c.s32((a0 + 0x1560u)) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// func_002815D0
template <class Env>
bool f2815D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>((c.s32((a0 + 0x1560u)) & 2) > 0);
    goto done;
    c.noResult();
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

// ---- src/cod/00281638.c

// Em_construct281638
template <class Env>
bool f281638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28164Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x448788u);
    c.putQuad((self + 0x1530u), vf0);
    c.putQuad((self + 0x1540u), vf0);
    c.putQuad((self + 0x1550u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.put32((self + 0x4ACu), 0x4486A0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00281690.c

// cEm6c__dtor
template <class Env>
bool f281690(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t f{};
    p = static_cast<uint32_t>(c.arg(0));
    f = static_cast<int32_t>(c.arg(1));
    c.put32((p + 0x214u), 0x448788u);
    c.call(0x2A84A8u, 0x2816B8u, {I(p)}); // func_002A84A8
    c.call(0x281940u, 0x2816C0u, {I(p)}); // cCollisionSolidManage_ReleaseUnit_281940
    c.call(0x28EB88u, 0x2816CCu, {I(p), I(f)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/002816e0.c

// cEm6c_Initialize
template <class Env>
bool f2816E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v0{};
    int32_t n{};
    uint32_t base{};
    uint32_t q_{};
    int32_t st{};
    int32_t t1{};
    int32_t result{};
    uint32_t r{};
    uint32_t t2{};
    int32_t one{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    c.putQuad((sp + 0x10u), vf0);
    st = 620;
    c.put32((s1 + 0x564u), st);
    c.put8((sp + 0x31u), 0xFFu);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x14u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 0);
    c.call(0x282EC0u, 0x281728u, {I(s1)}); // func_00282EC0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x281748u, {I(s1), I(sp), I(0x0u)}); // func_0028EBF0
    v0 = c.s32((s1 + 0x304u));
    c.put8((s1 + 0x2F4u), 0u);
    c.put8((s1 + 0x2F5u), 0u);
    c.put8((s1 + 0x2F6u), 0u);
    c.put8((s1 + 0x2F7u), 0u);
    c.put32((s1 + 0x1580u), 0);
    c.put32((s1 + 0x1584u), 0);
    c.call(0x2A8578u, 0x281790u, {I(s1), I((add(c.s32(static_cast<uint32_t>((add(v0, 12)))), v0))), I((add(c.s32(static_cast<uint32_t>((add(v0, 16)))), v0))), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x281798u, {I(s1)}); // moveMotion
    c.call(0x149EB8u, 0x2817A0u, {I(s1)}); // cModel_calcParts
    c.call(0x152A20u, 0x2817ACu, {I((s1 + 0x448u)), I(s1)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x2817B4u, {I(s1)}); // cModel_calcWorldParts
    c.put32((s1 + 0x250u), (c.s32((s1 + 0x250u)) | 0x10000));
    c.put16((s1 + 0x2AEu), 0x1770);
    c.put8((s1 + 0x616u), 1u);
    c.put8((s1 + 0x531u), (-1));
    c.call(0x1351D8u, 0x2817ECu, {I(0x462FC0u), I(s1), I(0)}); // cCollisionSolidManage_SetActive
    c.call(0x150128u, 0x2817F8u, {I(s1), I(4)}); // cParts_setRotationOrder
    c.put16((s1 + 0x548u), 1);
    c.put16((s1 + 0x54Au), 1);
    c.put32((s1 + 0x670u), 0);
    if (c.s32((s1 + 0x564u)) != st)
    {
        c.call(0x1FE218u, 0x281824u, {I(0x574380u), I(s1), I(1)}); // cDamageManage_CreateDamageTake
        t2 = static_cast<uint32_t>(c.v0());
        c.put32((s1 + 0x670u), t2);
        n = static_cast<int32_t>(c.u8((s1 + 0x2B4u)));
        c.put32((sp + 0x40u), n);
        one = 1;
        if (one < n)
        {
            base = c.u32((c.u32((s1 + 0x278u)) + 0x4u));
        }
        else
        {
            base = 0x0u;
        }
        r = (sp + 0x50u);
        c.put32((sp + 0x50u), 0);
        c.put32((sp + 0x54u), 0);
        c.put32((sp + 0x58u), 0);
        c.putF((r + 0xCu), 1.0f);
        c.call(0x1FDAF0u, 0x281880u, {I(c.u32((s1 + 0x670u))), I((base + 0x80u)), I(r)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
        t3 = static_cast<int32_t>(c.v0());
        c.put32((s1 + 0x674u), t3);
    }
    c.call(0x1346F8u, 0x2818A4u, {I(0x462FC0u), I(s1), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    q_ = (sp + 0x40u);
    c.put32((sp + 0x40u), 0);
    c.putF((q_ + 0x4u), 0.5f);
    c.put32((sp + 0x48u), 0);
    c.putF((q_ + 0xCu), 1.0f);
    c.call(0x134880u, 0x2818DCu, {I(0x462FC0u), I(s1), I((s1 + 0x80u)), I(q_)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.put32((s1 + 0x2D0u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((s1 + 0x2D0u))) & 0xBFFFFFFFu)));
    c.put8((s1 + 0x15B0u), 0u);
    c.call(0x2D98C0u, 0x281904u, {I(0x604700u), I(s1)}); // cWorldLight_Init_SatanLight
    c.put8((s1 + 0x617u), 1);
    c.putF((s1 + 0x1564u), 0.02f);
    c.put32((s1 + 0x1568u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cCollisionSolidManage_ReleaseUnit_281940
template <class Env>
bool f281940(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x281958u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
done:
    return c.leave();
}

// ---- src/cod/00281b40.c

// func_00281B40
template <class Env>
bool f281B40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int64_t v{};
    int32_t obj{};
    int32_t b{};
    int32_t lim{};
    a0 = static_cast<uint32_t>(c.arg(0));
    if (c.s32((a0 + 0x564u)) == 620)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.s16((a0 + 0x54Au))) <= 0)
    {
        goto done;
    }
    if (c.s32((a0 + 0x670u)) == 0)
    {
        goto done;
    }
    v = static_cast<int64_t>(c.u32(static_cast<uint32_t>((add(c.s32((a0 + 0x670u)), 96)))));
    if ((v & INT64_C(1)) == INT64_C(0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((a0 + 0x54Cu))))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x281BCCu, {I(0x5FEE00u), I(0), I16(10), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
    c.put32(sp, b);
    lim = 4;
    if (lim < b)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 16))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        c.call(0x306838u, 0x281C14u, {I(88), I(16), I(0x0u), I(static_cast<uint32_t>(c.s32(static_cast<uint32_t>((add(obj, 240)))))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((a0 + 0x54Cu), 3.0f);
    if (static_cast<int32_t>(c.s16((a0 + 0x548u))) <= 0)
    {
        c.put16((a0 + 0x54Au), static_cast<int16_t>(c.u16((a0 + 0x548u))));
    }
    else
    {
        c.put16((a0 + 0x54Au), 0);
    }
    c.put8((a0 + 0x2F4u), 2);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// NoOp_282D68
template <class Env>
bool f282D68(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_282E48
template <class Env>
bool f282E48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// NoOp_282E50
template <class Env>
bool f282E50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm6c_isClip
template <class Env>
bool f282E58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x282E84u, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00280af0.c

// NoOp_282EB8
template <class Env>
bool f282EB8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00282ec0.c

// func_00282EC0
template <class Env>
bool f282EC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t m1{};
    uint32_t m2{};
    uint32_t t1{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1595E8u, 0x282EDCu, {I(a0), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x282EF0u, {I(c.u32((a0 + 0x304u))), I(0x448778u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    m1 = t1;
    c.call(0x31CCF0u, 0x282F08u, {I(c.u32((a0 + 0x304u))), I(0x448780u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    m2 = t2;
    if (m2 != 0x0u)
    {
        c.call(0x149738u, 0x282F2Cu, {I(a0), I(m1), I(m2), I(0), I(0)}); // cModel_setupModel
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

// ---- src/cod/00148f28.c

// func_00282F40
template <class Env>
bool f282F40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t a1{};
    int32_t idx{};
    uint32_t va{};
    uint32_t vb{};
    int32_t b1{};
    int32_t b2{};
    int32_t obj{};
    int32_t o2{};
    uint8_t ok1{};
    uint8_t ok2{};
    uint32_t p1{};
    uint32_t p2{};
    uint32_t p3{};
    uint32_t p4{};
    uint32_t p5{};
    uint32_t q5{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    va = static_cast<uint32_t>(c.arg(3));
    vb = static_cast<uint32_t>(c.arg(4));
    t1 = static_cast<int32_t>(c.u8((a1 + 0x2B4u)));
    b1 = t1;
    c.put32(sp, t1);
    ok1 = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b1))));
    if (ok1 != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add((mul(idx, 4)), c.s32((a1 + 0x278u))))));
    }
    else
    {
        obj = 0;
    }
    if (obj != 0)
    {
        t2 = static_cast<int32_t>(c.u8((a0 + 0x2B4u)));
        b2 = t2;
        c.put32(sp, t2);
        ok2 = static_cast<uint8_t>(static_cast<int32_t>(((1 != 0) && (0 < b2))));
        if (ok2 != 0)
        {
            o2 = c.s32(static_cast<uint32_t>((add(c.s32((a0 + 0x278u)), 0))));
        }
        else
        {
            o2 = 0;
        }
        if (o2 != 0)
        {
            p1 = c.u32(static_cast<uint32_t>((add(o2, 208))));
            c.put32(static_cast<uint32_t>((add(o2, 328))), obj);
            c.put32(static_cast<uint32_t>((add(o2, 256))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 260))), 0);
            c.put32(static_cast<uint32_t>((add(o2, 264))), 0);
            if (p1 != va)
            {
                c.putF(p1, c.f32(va));
                c.putF((p1 + 0x4u), c.f32((va + 0x4u)));
                c.putF((p1 + 0x8u), c.f32((va + 0x8u)));
            }
            p2 = static_cast<uint32_t>((add(o2, 256)));
            if (p2 != vb)
            {
                c.putF(p2, c.f32(vb));
                c.putF((p2 + 0x4u), c.f32((vb + 0x4u)));
                c.putF((p2 + 0x8u), c.f32((vb + 0x8u)));
            }
            c.put32((a0 + 0x1584u), idx);
            c.put32((a0 + 0x1580u), static_cast<int32_t>(a1));
            p3 = (a0 + 0x1590u);
            if (p3 != va)
            {
                c.putF(p3, c.f32(va));
                c.putF((p3 + 0x4u), c.f32((va + 0x4u)));
                c.putF((p3 + 0x8u), c.f32((va + 0x8u)));
            }
            p4 = (a0 + 0x15A0u);
            p5 = (a0 + 0x110u);
            if (p4 != vb)
            {
                c.putF(p4, c.f32(vb));
                c.putF((p4 + 0x4u), c.f32((vb + 0x4u)));
                c.putF((p4 + 0x8u), c.f32((vb + 0x8u)));
            }
            q5 = (a1 + 0x110u);
            if (p5 != q5)
            {
                c.putF(p5, c.f32(q5));
                c.putF((p5 + 0x4u), c.f32((q5 + 0x4u)));
                c.putF((p5 + 0x8u), c.f32((q5 + 0x8u)));
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001cf3a8.c

// func_00283070
template <class Env>
bool f283070(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t obj{};
    uint32_t o2{};
    uint32_t e{};
    int32_t idx{};
    int32_t cnt{};
    int32_t ok{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d2{};
    uint32_t s2{};
    p = static_cast<uint32_t>(c.arg(0));
    obj = c.u32((p + 0x1580u));
    ok = 0;
    if (obj != 0x0u)
    {
        cnt = static_cast<int32_t>(c.u8((obj + 0x2B4u)));
        idx = c.s32((p + 0x1584u));
        c.put32(sp, cnt);
        if (idx >= 0)
        {
            ok = static_cast<int32_t>(idx < cnt);
            cnt = 0;
        }
        if ((ok & 255) != 0)
        {
            e = c.u32((c.u32((obj + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
        }
        else
        {
            e = 0x0u;
        }
        if (e != 0x0u)
        {
            d = c.u32((p + 0xF0u));
            s = (p + 0x1590u);
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
            c.call(0x30A2B0u, 0x2830F8u, {I(c.u32((p + 0xF0u))), I((e + 0x80u)), I(c.u32((p + 0xF0u)))}); // sceVu0ApplyMatrix
            o2 = c.u32((p + 0x1580u));
            d2 = (p + 0x100u);
            s2 = (o2 + 0x100u);
            if (d2 != s2)
            {
                c.putF(d2, c.f32(s2));
                c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
                c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
            }
            obj = c.u32((p + 0x1580u));
            c.putF((p + 0x24Cu), c.f32((obj + 0x24Cu)));
            if ((c.s32((obj + 0x250u)) & 16) != 0)
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10u);
            }
            else
            {
                c.put32((p + 0x250u), c.u32((p + 0x250u)) & 0xFFFFFFEFu);
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// ClearBytes2F4To2F7_283170
template <class Env>
bool f283170(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 0);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// SetBytes2F4Mode1_283188
template <class Env>
bool f283188(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 1);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), a1);
done:
    return c.leave();
}

// ---- src/cod/002831a0.c

// func_002831A0
template <class Env>
bool f2831A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x15B0u), 1);
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// SetBytes2F4Mode2_2831B0
template <class Env>
bool f2831B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 2);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), a1);
done:
    return c.leave();
}

// ---- src/cod/002831c8.c

// func_002831C8
template <class Env>
bool f2831C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint8_t arg{};
    uint32_t self_2{};
    uint8_t phase{};
    uint8_t step{};
    uint8_t arg_2{};
    uint32_t self_3{};
    uint8_t phase_2{};
    uint8_t step_2{};
    uint8_t arg_3{};
    uint32_t self_4{};
    uint8_t phase_3{};
    uint8_t step_3{};
    uint8_t arg_4{};
    uint32_t self_5{};
    uint8_t phase_4{};
    uint8_t step_4{};
    uint8_t arg_5{};
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint8_t>(c.arg(2));
    switch (kind)
    {
        default:;
        case 0u:;
        self_2 = self;
        phase = 3u;
        step = 0u;
        arg_2 = arg;
        {
            c.put8((self_2 + 0x2F7u), arg_2);
            c.put8((self_2 + 0x2F5u), phase);
            c.put8((self_2 + 0x2F6u), step);
            c.put8((self_2 + 0x2F4u), 0u);
        }
        break;
        case 1u:;
        self_3 = self;
        phase_2 = 3u;
        step_2 = 2u;
        arg_3 = arg;
        {
            c.put8((self_3 + 0x2F7u), arg_3);
            c.put8((self_3 + 0x2F5u), phase_2);
            c.put8((self_3 + 0x2F6u), step_2);
            c.put8((self_3 + 0x2F4u), 0u);
        }
        break;
        case 2u:;
        self_4 = self;
        phase_3 = 3u;
        step_3 = 4u;
        arg_4 = arg;
        {
            c.put8((self_4 + 0x2F7u), arg_4);
            c.put8((self_4 + 0x2F5u), phase_3);
            c.put8((self_4 + 0x2F6u), step_3);
            c.put8((self_4 + 0x2F4u), 0u);
        }
        c.loop();
        break;
        case 3u:;
        self_5 = self;
        phase_4 = 3u;
        step_4 = 6u;
        arg_5 = arg;
        {
            c.put8((self_5 + 0x2F7u), arg_5);
            c.put8((self_5 + 0x2F5u), phase_4);
            c.put8((self_5 + 0x2F6u), step_4);
            c.put8((self_5 + 0x2F4u), 0u);
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// SetBytes2F4Mode4_283240
template <class Env>
bool f283240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 4);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// SetBytes2F4Mode5_283258
template <class Env>
bool f283258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 5);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), 0);
done:
    return c.leave();
}

// SetBytes2F4Mode7_283270
template <class Env>
bool f283270(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 7);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), a1);
done:
    return c.leave();
}

// SetBytes2F4Mode8_283288
template <class Env>
bool f283288(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 8);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), a1);
done:
    return c.leave();
}

// ---- src/cod/001fb2d8.c

// func_002832A0
template <class Env>
bool f2832A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    switch (mode)
    {
        case 0u:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 6);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0014b730.c

// func_002832F8
template <class Env>
bool f2832F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint32_t>(c.arg(1));
    switch (mode)
    {
        case 0u:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 9);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 9);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 9);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 3u:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 9);
        c.put8((obj + 0x2F6u), 6);
        c.put8((obj + 0x2F7u), 0);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// SetBytes2F4Mode11_283360
template <class Env>
bool f283360(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 11);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), a1);
done:
    return c.leave();
}

// ---- src/cod/001fe1e0.c

// func_00283378
template <class Env>
bool f283378(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    uint8_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(a1))
    {
        case 0:;
        c.put8(static_cast<uint32_t>((add(a0, 756))), 0u);
        c.put8(static_cast<uint32_t>((add(a0, 757))), 0xCu);
        c.put8(static_cast<uint32_t>((add(a0, 758))), 0u);
        c.put8(static_cast<uint32_t>((add(a0, 759))), 0u);
        break;
        case 1:;
        c.put8(static_cast<uint32_t>((add(a0, 756))), 0u);
        c.put8(static_cast<uint32_t>((add(a0, 757))), 0xCu);
        c.put8(static_cast<uint32_t>((add(a0, 758))), 2u);
        c.put8(static_cast<uint32_t>((add(a0, 759))), 0u);
        break;
        default:;
        c.put8(static_cast<uint32_t>((add(a0, 756))), 0u);
        c.put8(static_cast<uint32_t>((add(a0, 757))), 0xCu);
        c.put8(static_cast<uint32_t>((add(a0, 758))), 0u);
        c.put8(static_cast<uint32_t>((add(a0, 759))), 0u);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/00280af0.c

// SetBytes2F4Mode10_2833C0
template <class Env>
bool f2833C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int8_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int8_t>(c.arg(1));
    c.put8((a0 + 0x2F4u), 0);
    c.put8((a0 + 0x2F5u), 10);
    c.put8((a0 + 0x2F6u), 0);
    c.put8((a0 + 0x2F7u), a1);
done:
    return c.leave();
}

// ---- src/cod/002833d8.c

// func_002833D8
template <class Env>
bool f2833D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint8_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 13);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 13);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 13);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
        break;
    }
done:
    return c.leave();
}

// func_00283438
template <class Env>
bool f283438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint8_t mode{};
    obj = static_cast<uint32_t>(c.arg(0));
    mode = static_cast<uint8_t>(c.arg(1));
    switch (static_cast<int32_t>(mode))
    {
        case 0:;
        default:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 14);
        c.put8((obj + 0x2F6u), 0);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 1:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 14);
        c.put8((obj + 0x2F6u), 2);
        c.put8((obj + 0x2F7u), 0);
        break;
        case 2:;
        c.put8((obj + 0x2F4u), 0);
        c.put8((obj + 0x2F5u), 14);
        c.put8((obj + 0x2F6u), 4);
        c.put8((obj + 0x2F7u), 0);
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

// ---- src/cod/00276808.c

// cEm7a_Initialize
template <class Env>
bool f2834E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t base{};
    int32_t ok{};
    int32_t cnt{};
    int32_t t1{};
    uint32_t e1{};
    uint32_t e2{};
    uint32_t e3{};
    uint32_t d{};
    uint32_t s{};
    int32_t c2{};
    int32_t c3{};
    uint32_t d2{};
    uint32_t s2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ok = 0;
    base = c.u32((p + 0x304u));
    c.call(0x149738u, 0x283520u, {I(p), I(static_cast<uint32_t>((add(c.s32((base + 0x4u)), static_cast<int32_t>(base))))), I(static_cast<uint32_t>((add(c.s32((base + 0x8u)), static_cast<int32_t>(base))))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 64);
        c.put8((p + 0x531u), (-1));
        ok = 1;
        c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10000u);
        c.put32((p + 0x21B0u), 0);
        c.put32(sp, cnt);
        if (cnt != 0)
        {
            e1 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e1 = 0x0u;
        }
        if (e1 != 0x0u)
        {
            c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c2);
            if (c2 != 0)
            {
                e2 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e2 = 0x0u;
            }
            d = (e2 + 0xE0u);
            s = 0x3BD880u;
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
            c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c3);
            if (c3 != 0)
            {
                e3 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e3 = 0x0u;
            }
            d2 = c.u32((e3 + 0xD0u));
            s2 = 0x3BD880u;
            c.putF(d2, c.f32(s2));
            c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
        }
        c.call(0x149EB8u, 0x2835FCu, {I(p)}); // cModel_calcParts
        c.call(0x283968u, 0x283604u, {I(p)}); // func_00283968
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm7a_isClip
template <class Env>
bool f283620(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x283644u, {I(a0)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm7a__dtor
template <class Env>
bool f283660(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x448890u);
    c.call(0x2A73C8u, 0x28367Cu, {I(a0), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/00283688.c

// cEmLinked_followLink
template <class Env>
bool f283688(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t a{};
    uint32_t b{};
    uint32_t p{};
    int32_t i{};
    uint32_t b_2{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    uint32_t b_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint8_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t b_4{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t4{};
    uint32_t b_5{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint8_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t to{};
    uint32_t from{};
    uint32_t r{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t b_6{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t7{};
    uint32_t b_7{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint8_t t8{};
    int32_t n_3{};
    int32_t t9{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b_8{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t10{};
    uint32_t b_9{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint8_t t11{};
    int32_t n_4{};
    int32_t t12{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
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
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x5Cu)), 0x2836E0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x58u))))))});
        break;
    }
    if ((c.s32((self + 0x2F0u)) & 2) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0x0u)
        {
            c.putQuad(sp, vf0);
            b_2 = self;
            frame = (sp + 0x10u);
            idx = 0;
            {
                b_3 = b_2;
                frame_2 = frame;
                idx_2 = idx;
                {
                    t3 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                    n = t3;
                    c.put32(frame_2, t3);
                    t2 = static_cast<uint8_t>(static_cast<int32_t>(idx_2 < n));
                    goto end2;
                }
            end2:;
                t1 = (static_cast<int32_t>(t2) != 0 ? c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx) * 4u)) : 0x0u);
                goto end1;
            }
        end1:;
            a = t1;
            b_4 = c.u32((self + 0x21B0u));
            frame_3 = (sp + 0x10u);
            idx_3 = c.s32((self + 0x21B4u));
            {
                b_5 = b_4;
                frame_4 = frame_3;
                idx_4 = idx_3;
                {
                    t6 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                    n_2 = t6;
                    c.put32(frame_4, t6);
                    t5 = static_cast<uint8_t>(static_cast<int32_t>(((idx_4 >= 0) && (idx_4 < n_2))));
                    goto end4;
                }
            end4:;
                t4 = (static_cast<int32_t>(t5) != 0 ? c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u)) : 0x0u);
                goto end3;
            }
        end3:;
            b = t4;
            if (a != 0x0u)
            {
                if (b != 0x0u)
                {
                    to = c.u32((b + 0xF0u));
                    from = c.u32((a + 0xF0u));
                    r = (sp + 0x20u);
                    c.putQuad((sp + 0x30u), vf0);
                    vf4 = c.quad(to);
                    vf5 = c.quad(from);
                    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                    c.putQuad((sp + 0x30u), vf4);
                    vf4 = c.quad((sp + 0x30u));
                    c.putQuad((sp + 0x20u), vf4);
                    if (sp != r)
                    {
                        c.putF(sp, c.f32((sp + 0x20u)));
                        c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
                        c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
                    }
                    p = c.u32((self + 0x144u));
                    i = 0;
                    once0 = 0u;
                    for (;;)
                    {
                        if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                        if (once0 != 0u) c.loop();
                        once0 = 1u;
                        {
                            c.putF((p + 0xB0u), fadd(c.f32((p + 0xB0u)), c.f32(sp)));
                            c.putF((p + 0xB4u), fadd(c.f32((p + 0xB4u)), c.f32((sp + 0x4u))));
                            c.putF((p + 0xB8u), fadd(c.f32((p + 0xB8u)), c.f32((sp + 0x8u))));
                            p = c.u32((p + 0x144u));
                        }
                        i = add(i, 1);
                    }
                    c.call(0x107C68u, 0x283814u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // func_00107C68
                }
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0x0u)
    {
        b_6 = c.u32((self + 0x21B0u));
        frame_5 = sp;
        idx_5 = c.s32((self + 0x21B4u));
        {
            b_7 = b_6;
            frame_6 = frame_5;
            idx_6 = idx_5;
            {
                t9 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                n_3 = t9;
                c.put32(frame_6, t9);
                t8 = static_cast<uint8_t>(static_cast<int32_t>(((idx_6 >= 0) && (idx_6 < n_3))));
                goto end7;
            }
        end7:;
            t7 = (static_cast<int32_t>(t8) != 0 ? c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u)) : 0x0u);
            goto end6;
        }
    end6:;
        b = t7;
        d = c.u32((self + 0xF0u));
        s = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        if (b != 0x0u)
        {
            b_8 = self;
            frame_7 = sp;
            idx_7 = 0;
            {
                b_9 = b_8;
                frame_8 = frame_7;
                idx_8 = idx_7;
                {
                    t12 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
                    n_4 = t12;
                    c.put32(frame_8, t12);
                    t11 = static_cast<uint8_t>(static_cast<int32_t>(idx_8 < n_4));
                    goto end10;
                }
            end10:;
                t10 = (static_cast<int32_t>(t11) != 0 ? c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u)) : 0x0u);
                goto end9;
            }
        end9:;
            a = t10;
            d_2 = c.u32((a + 0xF0u));
            s_2 = c.u32((b + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        d_3 = (self + 0x100u);
        s_3 = (b + 0x100u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
        c.put32((self + 0x250u), c.s32((self + 0x250u)) | (c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 16));
        if ((c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000) != 0)
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
        }
        else
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-65537));
        }
    }
    c.call(0x149EB8u, 0x283950u, {I(self)}); // cModel_calcParts
    c.call(0x283AA8u, 0x283958u, {I(self)}); // func_00283AA8
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001ca040.c

// func_00283968
template <class Env>
bool f283968(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x2130u), 21);
    c.put32((p + 0x2134u), 0x3BFFD0u);
    c.put32((p + 0x2138u), 0x3C0018u);
    c.put32((p + 0x213Cu), 0);
    c.put32((p + 0x2140u), 0);
    c.put32((p + 0x2144u), 0);
    c.put32((p + 0x2148u), 0x3BFFE8u);
    c.put32((p + 0x214Cu), 0x3C0000u);
    c.put32((p + 0x2150u), 0);
    c.put32((p + 0x2154u), 0);
    c.put32((p + 0x2158u), 0x3C0030u);
    c.put32((p + 0x215Cu), 0x3C0088u);
    c.put32((p + 0x2160u), 0x3C00E0u);
    c.put32((p + 0x2164u), 0x585660u);
    c.put32((p + 0x2168u), 0);
    c.put32((p + 0x2188u), 0);
    c.putF((p + 0x216Cu), 0.015f);
    c.putF((p + 0x2170u), 0.8f);
    c.put32((p + 0x2174u), 1);
    c.putF((p + 0x2178u), 0.0f);
    c.putF((p + 0x217Cu), 0.8f);
    c.putF((p + 0x2180u), 0.5f);
    c.put32((p + 0x2184u), 0);
    c.put32((p + 0x218Cu), 256);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.put32((sp + 0x8u), 0);
    c.putF((sp + 0xCu), 1.0f);
    dst = (p + 0x2190u);
    if (dst != sp)
    {
        c.putF(dst, c.f32(sp));
        c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
        c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
    }
    c.put32((p + 0x21A0u), 0);
    c.call(0x1038E0u, 0x283A98u, {I(p), I((p + 0x2130u)), I((p + 0x5B0u))}, {0.1f, c.f32((p + 0x21A0u))}); // PenClothSet
done:
    return c.leave();
}

// ---- src/cod/00283aa8.c

// func_00283AA8
template <class Env>
bool f283AA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t link{};
    uint32_t part{};
    float angle{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t v{};
    uint32_t m{};
    uint32_t t3{};
    float t4{};
    uint32_t v_2{};
    uint32_t m_2{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x218Cu), 0x100u);
    link = c.u32((self + 0x21B0u));
    if (((link != 0x0u) && (static_cast<int32_t>(c.s16((link + 0x54Au))) > 0)))
    {
        c.putQuad((sp + 0x40u), vf0);
        b = link;
        frame = (sp + 0x50u);
        idx = 2;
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
        part = t1;
        if (part != 0x0u)
        {
            c.putF((sp + 0x40u), 0.0f);
            c.putF((sp + 0x44u), 0.0f);
            c.putF((sp + 0x48u), 1.0f);
            v = (sp + 0x40u);
            m = (part + 0x80u);
            {
                c.call(0x30A2B0u, 0x283B2Cu, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
            }
            t3 = c.u32((part + 0xF0u));
            vf4 = c.quad((sp + 0x40u));
            vf5 = c.quad(t3);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x40u), vf4);
            c.call(0x1F8180u, 0x283B4Cu, {}, {c.f32((sp + 0x40u)), c.f32((sp + 0x48u))}); // capVu0Atan2
            t4 = c.f0();
            angle = t4;
        }
        else
        {
            angle = c.f32((link + 0x104u));
        }
        c.call(0x147988u, 0x283B64u, {I(sp)}, {angle}); // MtxInitRotY
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 0.01f);
        c.putF((sp + 0x48u), (-0.01f));
        v_2 = (sp + 0x40u);
        m_2 = sp;
        {
            c.call(0x30A2B0u, 0x283B98u, {I(v_2), I(m_2), I(v_2)}); // sceVu0ApplyMatrix
        }
        d = (self + 0x2190u);
        s = (sp + 0x40u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.put32((self + 0x218Cu), 0x500u);
    }
    c.call(0x104010u, 0x283BD4u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // PenClothMove
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00276e90.c

// func_00283BE8
template <class Env>
bool f283BE8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t idx{};
    uint32_t e1{};
    uint32_t e2{};
    int32_t cnt{};
    int32_t cnt2{};
    int32_t ok{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    if (q_ == 0x0u)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 == 0x0u)
    {
        goto done;
    }
    ok = 0;
    cnt2 = static_cast<int32_t>(c.u8((q_ + 0x2B4u)));
    c.put32(sp, cnt2);
    if (idx >= 0)
    {
        ok = static_cast<int32_t>(idx < cnt2);
        cnt2 = 0;
    }
    if ((ok & 255) != 0)
    {
        e2 = c.u32((c.u32((q_ + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
    }
    else
    {
        e2 = 0x0u;
    }
    if (e2 == 0x0u)
    {
        goto done;
    }
    c.put32((e1 + 0x148u), static_cast<int32_t>(e2));
    c.put32((p + 0x21B4u), idx);
    c.put32((p + 0x21B0u), static_cast<int32_t>(q_));
    c.put32((p + 0x2188u), static_cast<int32_t>(q_));
    c.put32((p + 0x2168u), 4);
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

// ---- src/cod/00276808.c

// cEm7f_Initialize
template <class Env>
bool f283EC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t base{};
    int32_t ok{};
    int32_t cnt{};
    int32_t t1{};
    uint32_t e1{};
    uint32_t e2{};
    uint32_t e3{};
    uint32_t d{};
    uint32_t s{};
    int32_t c2{};
    int32_t c3{};
    uint32_t d2{};
    uint32_t s2{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    ok = 0;
    base = c.u32((p + 0x304u));
    c.call(0x149738u, 0x283F00u, {I(p), I(static_cast<uint32_t>((add(c.s32((base + 0x4u)), static_cast<int32_t>(base))))), I(static_cast<uint32_t>((add(c.s32((base + 0x8u)), static_cast<int32_t>(base))))), I(0), I(0)}); // cModel_setupModel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
        c.put32((p + 0x2F0u), c.s32((p + 0x2F0u)) | 64);
        c.put8((p + 0x531u), (-1));
        ok = 1;
        c.put32((p + 0x250u), c.u32((p + 0x250u)) | 0x10000u);
        c.put32((p + 0x21B0u), 0);
        c.put32(sp, cnt);
        if (cnt != 0)
        {
            e1 = c.u32(c.u32((p + 0x278u)));
        }
        else
        {
            e1 = 0x0u;
        }
        if (e1 != 0x0u)
        {
            c2 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c2);
            if (c2 != 0)
            {
                e2 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e2 = 0x0u;
            }
            d = (e2 + 0xE0u);
            s = 0x3BD880u;
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
            c3 = static_cast<int32_t>(c.u8((p + 0x2B4u)));
            c.put32(sp, c3);
            if (c3 != 0)
            {
                e3 = c.u32(c.u32((p + 0x278u)));
            }
            else
            {
                e3 = 0x0u;
            }
            d2 = c.u32((e3 + 0xD0u));
            s2 = 0x3BD880u;
            c.putF(d2, c.f32(s2));
            c.putF((d2 + 0x4u), c.f32((s2 + 0x4u)));
            c.putF((d2 + 0x8u), c.f32((s2 + 0x8u)));
        }
        c.call(0x149EB8u, 0x283FDCu, {I(p)}); // cModel_calcParts
        c.call(0x284350u, 0x283FE4u, {I(p)}); // func_00284350
    }
    result = ok;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEm7f_isClip
template <class Env>
bool f284000(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<int32_t>(c.arg(0));
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x14B470u, 0x284024u, {I(a0)}); // cModel_isClip
    t1 = static_cast<int32_t>(c.v0());
    result = static_cast<int32_t>(t1 != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001faa18.c

// cEm7f__dtor
template <class Env>
bool f284040(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t flags{};
    a0 = static_cast<uint32_t>(c.arg(0));
    flags = static_cast<int32_t>(c.arg(1));
    c.put32((a0 + 0x214u), 0x448948u);
    c.call(0x2A73C8u, 0x28405Cu, {I(a0), I(flags)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/00284068.c

// func_00284068
template <class Env>
bool f284068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t theirs{};
    uint32_t mine{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t3{};
    int32_t n_2{};
    int64_t in{};
    int32_t t4{};
    int32_t below{};
    uint32_t part{};
    int32_t i{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t theirs_2{};
    uint32_t mine_2{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t5{};
    int32_t n_3{};
    int64_t in_2{};
    int32_t t6{};
    int32_t below_2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t7{};
    int32_t n_4{};
    int32_t t8{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32(0x747A78u) & 0x40000000) != 0)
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
        c.callAt(c.u32((c.u32((self + 0x214u)) + 0x5Cu)), 0x2840C0u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x58u))))))});
        break;
    }
    if ((c.u32((self + 0x2F0u)) & 2u) != 0)
    {
        if (c.u32((self + 0x21B0u)) != 0x0u)
        {
            c.putQuad(sp, vf0);
            b = self;
            frame = (sp + 0x10u);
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
            mine = t1;
            b_2 = c.u32((self + 0x21B0u));
            frame_2 = (sp + 0x10u);
            idx_2 = c.s32((self + 0x21B4u));
            {
                in = INT64_C(0);
                t4 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t4;
                c.put32(frame_2, t4);
                if (idx_2 >= 0)
                {
                    below = static_cast<int32_t>(idx_2 < n_2);
                    in = static_cast<int64_t>(below);
                }
                if ((in & INT64_C(255)) != 0)
                {
                    t3 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end2;
                }
                t3 = 0x0u;
                goto end2;
            }
        end2:;
            theirs = t3;
            if (((mine != 0x0u) && (theirs != 0x0u)))
            {
                a_ = c.u32((theirs + 0xF0u));
                b_ = c.u32((mine + 0xF0u));
                r_ = (sp + 0x20u);
                c.putQuad((sp + 0x30u), vf0);
                vf4 = c.quad(a_);
                vf5 = c.quad(b_);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad((sp + 0x30u), vf4);
                vf4 = c.quad((sp + 0x30u));
                c.putQuad((sp + 0x20u), vf4);
                if (sp != r_)
                {
                    c.putF(sp, c.f32((sp + 0x20u)));
                    c.putF((sp + 0x4u), c.f32((sp + 0x24u)));
                    c.putF((sp + 0x8u), c.f32((sp + 0x28u)));
                }
                part = c.u32((self + 0x144u));
                i = 0;
                once0 = 0u;
                for (;;)
                {
                    if (!(i < static_cast<int32_t>(c.u8((self + 0x2B4u))))) break;
                    if (once0 != 0u) c.loop();
                    once0 = 1u;
                    {
                        c.putF((part + 0xB0u), fadd(c.f32((part + 0xB0u)), c.f32(sp)));
                        c.putF((part + 0xB4u), fadd(c.f32((part + 0xB4u)), c.f32((sp + 0x4u))));
                        c.putF((part + 0xB8u), fadd(c.f32((part + 0xB8u)), c.f32((sp + 0x8u))));
                        part = c.u32((part + 0x144u));
                    }
                    i = add(i, 1);
                }
                c.call(0x107C68u, 0x2841F4u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // func_00107C68
            }
        }
    }
    if (c.u32((self + 0x21B0u)) != 0x0u)
    {
        b_3 = c.u32((self + 0x21B0u));
        frame_3 = (sp + 0x40u);
        idx_3 = c.s32((self + 0x21B4u));
        {
            in_2 = INT64_C(0);
            t6 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_3 = t6;
            c.put32(frame_3, t6);
            if (idx_3 >= 0)
            {
                below_2 = static_cast<int32_t>(idx_3 < n_3);
                in_2 = static_cast<int64_t>(below_2);
            }
            if ((in_2 & INT64_C(255)) != 0)
            {
                t5 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end4;
            }
            t5 = 0x0u;
            goto end4;
        }
    end4:;
        theirs_2 = t5;
        if (theirs_2 != 0x0u)
        {
            d = c.u32((self + 0xF0u));
            s = c.u32((c.u32((self + 0x21B0u)) + 0xF0u));
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            b_4 = self;
            frame_4 = (sp + 0x40u);
            idx_4 = 0;
            {
                t8 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t8;
                c.put32(frame_4, t8);
                if (idx_4 < n_4)
                {
                    t7 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end6;
                }
                t7 = 0x0u;
                goto end6;
            }
        end6:;
            mine_2 = t7;
            d_2 = c.u32((mine_2 + 0xF0u));
            s_2 = c.u32((theirs_2 + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
        }
        d_3 = (self + 0x100u);
        s_3 = (c.u32((self + 0x21B0u)) + 0x100u);
        {
            if (d_3 != s_3)
            {
                c.putF(d_3, c.f32(s_3));
                c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
            }
        }
        c.putF((self + 0x24Cu), c.f32((c.u32((self + 0x21B0u)) + 0x24Cu)));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) & 0xFFFFFFEFu));
        c.put32((self + 0x250u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((self + 0x250u))) | (static_cast<uint32_t>(c.s32((c.u32((self + 0x21B0u)) + 0x250u))) & 0x10u)));
        if ((c.s32((c.u32((self + 0x21B0u)) + 0x250u)) & 0x10000) != 0)
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) | 0x10000);
        }
        else
        {
            c.put32((self + 0x250u), c.s32((self + 0x250u)) & (-65537));
        }
    }
    c.call(0x149EB8u, 0x284334u, {I(self)}); // cModel_calcParts
    c.call(0x2844A0u, 0x28433Cu, {I(self)}); // func_002844A0
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0017aeb0.c

// func_00284350
template <class Env>
bool f284350(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t dst{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x2130u), 40);
    c.put32((p + 0x2134u), 0x3C0138u);
    c.put32((p + 0x2138u), 0x3C01B0u);
    c.put32((p + 0x213Cu), 0x3C01D8u);
    c.put32((p + 0x2140u), 0);
    c.put32((p + 0x2144u), 0);
    c.put32((p + 0x2148u), 0x3C0160u);
    c.put32((p + 0x214Cu), 0x3C0188u);
    c.put32((p + 0x2150u), 0);
    c.put32((p + 0x2154u), 0);
    c.put32((p + 0x2158u), 0x3C0200u);
    c.put32((p + 0x215Cu), 0x3C02A0u);
    c.put32((p + 0x2160u), 0x3C0340u);
    c.put32((p + 0x2164u), 0x585720u);
    c.put32((p + 0x2168u), 0);
    c.put32((p + 0x2188u), 0);
    c.putF((p + 0x216Cu), 0.015f);
    c.putF((p + 0x2170u), 0.8f);
    c.put32((p + 0x2174u), 1);
    c.putF((p + 0x2178u), 0.0f);
    c.putF((p + 0x217Cu), 0.8f);
    c.putF((p + 0x2180u), 0.5f);
    c.put32((p + 0x2184u), 0);
    c.put32((p + 0x218Cu), 256);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.put32((sp + 0x8u), 0);
    c.putF((sp + 0xCu), 1.0f);
    dst = (p + 0x2190u);
    if (dst != sp)
    {
        c.putF(dst, c.f32(sp));
        c.putF((dst + 0x4u), c.f32((sp + 0x4u)));
        c.putF((dst + 0x8u), c.f32((sp + 0x8u)));
    }
    c.putF((p + 0x21A0u), 1.0471976f);
    c.call(0x1038E0u, 0x284494u, {I(p), I((p + 0x2130u)), I((p + 0x5B0u))}, {0.1f, 0.0f}); // PenClothSet
done:
    return c.leave();
}

// ---- src/cod/00276e90.c

// func_002844A0
template <class Env>
bool f2844A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x104010u, 0x2844B4u, {I(self), I((self + 0x2130u)), I((self + 0x5B0u))}); // PenClothMove
done:
    return c.leave();
}

// func_002844C0
template <class Env>
bool f2844C0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint32_t q_{};
    int32_t idx{};
    uint32_t e1{};
    uint32_t e2{};
    int32_t cnt{};
    int32_t cnt2{};
    int32_t ok{};
    p = static_cast<uint32_t>(c.arg(0));
    q_ = static_cast<uint32_t>(c.arg(1));
    idx = static_cast<int32_t>(c.arg(2));
    if (q_ == 0x0u)
    {
        goto done;
    }
    cnt = static_cast<int32_t>(c.u8((p + 0x2B4u)));
    c.put32(sp, cnt);
    if (cnt != 0)
    {
        e1 = c.u32(c.u32((p + 0x278u)));
    }
    else
    {
        e1 = 0x0u;
    }
    if (e1 == 0x0u)
    {
        goto done;
    }
    ok = 0;
    cnt2 = static_cast<int32_t>(c.u8((q_ + 0x2B4u)));
    c.put32(sp, cnt2);
    if (idx >= 0)
    {
        ok = static_cast<int32_t>(idx < cnt2);
        cnt2 = 0;
    }
    if ((ok & 255) != 0)
    {
        e2 = c.u32((c.u32((q_ + 0x278u)) + static_cast<uint32_t>((mul(idx, 4)))));
    }
    else
    {
        e2 = 0x0u;
    }
    if (e2 == 0x0u)
    {
        goto done;
    }
    c.put32((e1 + 0x148u), static_cast<int32_t>(e2));
    c.put32((p + 0x21B4u), idx);
    c.put32((p + 0x21B0u), static_cast<int32_t>(q_));
    c.put32((p + 0x2188u), static_cast<int32_t>(q_));
    c.put32((p + 0x2168u), 12);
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

// ---- src/cod/00166638.c

// EnemyBase_constructAimQuad5
template <class Env>
bool f284A28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aim{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x284A3Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x448CA0u);
    aim = (self + 0x1530u);
    c.putQuad((self + 0x1540u), vf0);
    c.put8((aim + 0x31u), 0xFFu);
    c.putQuad((self + 0x1570u), vf0);
    c.putQuad((self + 0x1580u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15A0u), vf0);
    c.putQuad((self + 0x15F0u), vf0);
    c.put32((self + 0x4ACu), 0x448A00u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00284a90.c

// ResetStateVtable_284A90
template <class Env>
bool f284A90(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x448CA0u));
    c.call(0x2A84A8u, 0x284AB8u, {}); // func_002A84A8
    if (c.s32((static_cast<uint32_t>(a0) + 0x15C4u)) != 0)
    {
        c.call(0x1C2370u, 0x284ACCu, {I(c.s32((static_cast<uint32_t>(a0) + 0x15C4u)))}); // SetField_630_1C2370
        c.put32((static_cast<uint32_t>(a0) + 0x15C4u), 0);
    }
    c.call(0x285678u, 0x284AD8u, {I(a0)}); // ChildOwner_releaseChild
    c.call(0x28EB88u, 0x284AE4u, {I(a0), I(a1)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/00284af8.c

// func_00284AF8
template <class Env>
bool f284AF8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t arg{};
    uint32_t child{};
    uint32_t roll{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t d{};
    uint32_t s{};
    int32_t t1{};
    int32_t result{};
    int32_t hp{};
    uint32_t t2{};
    uint32_t node{};
    uint32_t t3{};
    uint32_t node_2{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t t7{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t8{};
    int32_t n{};
    int32_t t9{};
    int32_t t10{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t11{};
    int32_t n_2{};
    int32_t t12{};
    int32_t t13{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t14{};
    int32_t n_3{};
    int32_t t15{};
    int32_t t16{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t17{};
    int32_t n_4{};
    int32_t t18{};
    int32_t t19{};
    float t20{};
    uint32_t t21{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t t26{};
    uint32_t t27{};
    uint32_t t28{};
    uint32_t node_3{};
    uint32_t node_4{};
    uint32_t node_5{};
    uint32_t node_6{};
    uint32_t node_7{};
    uint32_t node_8{};
    uint32_t node_9{};
    uint32_t node_10{};
    uint32_t node_11{};
    uint32_t node_12{};
    uint32_t t29{};
    uint32_t t30{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    dst = (self + 0x1530u);
    src = data;
    {
        c.put32(dst, c.s32(src));
        d = (dst + 0x10u);
        s = (src + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.putF((dst + 0x20u), c.f32((src + 0x20u)));
        c.put32((dst + 0x24u), c.u32((src + 0x24u)));
        c.put32((dst + 0x28u), c.s32((src + 0x28u)));
        c.put32((dst + 0x2Cu), c.s32((src + 0x2Cu)));
        c.put8((dst + 0x30u), c.u8((src + 0x30u)));
        c.put8((dst + 0x31u), c.u8((src + 0x31u)));
    }
    c.put32((self + 0x564u), c.s32((data + 0x28u)));
    c.call(0x288DA8u, 0x284B8Cu, {I(self)}); // func_00288DA8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x284BA8u, {I(self), I(data), I(arg)}); // func_0028EBF0
    c.put8((self + 0x531u), 0);
    c.put32((self + 0x15ECu), 0x0u);
    switch (static_cast<int32_t>(c.u8(0x747A51u)))
    {
        case 1:;
        default:;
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
    if (hp >= static_cast<int32_t>(c.s16((self + 0x548u))))
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    else
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    }
    switch (static_cast<int32_t>(c.u8((self + 0x1560u))))
    {
        case 0:;
        default:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 40)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 44)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 1:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 192)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 196)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 2:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 1u);
        c.call(0x157568u, 0x28506Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 200)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 204)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 3:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 2u);
        c.call(0x157568u, 0x28506Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 208)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 212)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 4:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 3u);
        c.call(0x157568u, 0x28506Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 216)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 220)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 5:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 2u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 1u);
        c.call(0x157568u, 0x28506Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 40)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 44)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 6:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 5u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 272)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 276)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 7:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 6u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 288)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 292)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {1.0f, 0.0f}); // setMotionInfo
        break;
        case 8:;
        c.put16((self + 0x548u), 200);
        c.put16((self + 0x54Au), 200);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 7u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x284E68u, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 320)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 324)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        c.call(0x14B730u, 0x284E78u, {I(self), I(0x448A08u)}); // cModel_getMeshPtr_14B730
        t2 = static_cast<uint32_t>(c.v0());
        node = t2;
        {
            if (node != 0x0u)
            {
                c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x284E9Cu, {I(self), I(0x448A18u)}); // cModel_getMeshPtr_14B730
        t3 = static_cast<uint32_t>(c.v0());
        node_2 = t3;
        {
            if (node_2 != 0x0u)
            {
                c.put32((node_2 + 0x380u), c.u32((node_2 + 0x380u)) | 1u);
            }
        }
        break;
        case 9:;
        c.putF((self + 0x600u), 3e+01f);
        c.putF((self + 0x604u), 3e+01f);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 8u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x284F0Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 360)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 364)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        c.call(0x30FA98u, 0x284F18u, {I(945), I(0xFFFF)}); // CreateObj
        t4 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x15ECu), t4);
        if (c.u32((self + 0x15ECu)) != 0x0u)
        {
            c.putQuad(sp, vf0);
            c.putQuad((sp + 0x10u), vf0);
            self_2 = c.u32((self + 0x15ECu));
            {
                t5 = c.u32((self_2 + 0x214u));
                goto end5;
            }
        end5:;
            self_3 = c.u32((self + 0x15ECu));
            {
                t6 = c.u32((self_3 + 0x214u));
                goto end6;
            }
        end6:;
            c.callAt(c.u32((t5 + 0x44u)), 0x284F40u, {I((c.u32((self + 0x15ECu)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t6 + 0x40u))))))});
            d_2 = c.u32((c.u32((self + 0x15ECu)) + 0xF0u));
            s_2 = c.u32((self + 0xF0u));
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            d_3 = (c.u32((self + 0x15ECu)) + 0x490u);
            s_3 = c.u32((self + 0xF0u));
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            v = (c.u32((self + 0x15ECu)) + 0x100u);
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            {
                c.putF(v, x);
                c.putF((v + 0x4u), y);
                c.putF((v + 0x8u), z);
            }
            c.putF(sp, (-0.1f));
            c.putF((sp + 0x4u), 0.05f);
            c.putF((sp + 0x8u), 0.0f);
            c.putF((sp + 0x10u), 0.0f);
            c.putF((sp + 0x14u), 0.0f);
            c.putF((sp + 0x18u), 0.6f);
            c.call(0x1CF160u, 0x285000u, {I(c.u32((self + 0x15ECu))), I(self), I(2u), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
        }
        c.call(0x306528u, 0x285020u, {I(1), I(2), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
        break;
        case 10:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 3u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 4u);
        c.call(0x157568u, 0x28506Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 328)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 332)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 11:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 9u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 360)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 364)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 12:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xAu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 384)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 388)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 13:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 1u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x28511Cu, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 320)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 324)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        break;
        case 14:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xBu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x285164u, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 320)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 324)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x40u);
        break;
        case 15:;
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0xCu);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
        c.call(0x157568u, 0x2851B4u, {I(self), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 320)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 324)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0u), I(0)}, {0.0f, 0.0f}); // setMotionInfo
        break;
    }
    c.call(0x157C18u, 0x2851C0u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x2851CCu, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x2851D8u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x2851E0u, {I(self)}); // cModel_calcWorldParts
    c.call(0x1351D8u, 0x2851F0u, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    d_4 = (self + 0x1590u);
    s_4 = c.u32((self + 0xF0u));
    {
        if (d_4 != s_4)
        {
            c.putF(d_4, c.f32(s_4));
            c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
            c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
        }
    }
    c.call(0x150128u, 0x285220u, {I(self), I(4)}); // cParts_setRotationOrder
    c.call(0x14EF50u, 0x285234u, {I(self), I((self + 0x690u)), I(0x3C3F68u)}); // cObjBase_KageInit
    c.call(0x1FE218u, 0x285248u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x670u), t7);
    b = self;
    frame = sp;
    idx = 1;
    {
        t9 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t9;
        c.put32(frame, t9);
        if (idx < n)
        {
            t8 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end11;
        }
        t8 = 0x0u;
        goto end11;
    }
end11:;
    child = t8;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x2852A0u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t10 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x674u), t10);
    b_2 = self;
    frame_2 = sp;
    idx_2 = 3;
    {
        t12 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
        n_2 = t12;
        c.put32(frame_2, t12);
        if (idx_2 < n_2)
        {
            t11 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
            goto end12;
        }
        t11 = 0x0u;
        goto end12;
    }
end12:;
    child = t11;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x2852F8u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t13 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x678u), t13);
    b_3 = self;
    frame_3 = sp;
    idx_3 = 19;
    {
        t15 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
        n_3 = t15;
        c.put32(frame_3, t15);
        if (idx_3 < n_3)
        {
            t14 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
            goto end13;
        }
        t14 = 0x0u;
        goto end13;
    }
end13:;
    child = t14;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x285350u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t16 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x67Cu), t16);
    b_4 = self;
    frame_4 = sp;
    idx_4 = 23;
    {
        t18 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
        n_4 = t18;
        c.put32(frame_4, t18);
        if (idx_4 < n_4)
        {
            t17 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
            goto end14;
        }
        t17 = 0x0u;
        goto end14;
    }
end14:;
    child = t17;
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x2853ACu, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t19 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x680u), t19);
    c.call(0x1346F8u, 0x2853CCu, {I(0x462FC0u), I(self), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.5f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x134880u, 0x2853FCu, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.putF((self + 0x15B4u), 0.02f);
    c.putF((self + 0x15B8u), 0.0f);
    c.call(0x31D000u, 0x285414u, {}); // fRand0_1
    t20 = c.f0();
    c.putF((self + 0x15BCu), (fadd((fmul(t20, 9e+01f)), 9e+01f)));
    c.call(0x14B730u, 0x285438u, {I(self), I(0x448A28u)}); // cModel_getMeshPtr_14B730
    t21 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15CCu), t21);
    c.call(0x14B730u, 0x28544Cu, {I(self), I(0x448A30u)}); // cModel_getMeshPtr_14B730
    t22 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D0u), t22);
    c.call(0x14B730u, 0x285460u, {I(self), I(0x448A38u)}); // cModel_getMeshPtr_14B730
    t23 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D4u), t23);
    c.call(0x14B730u, 0x285474u, {I(self), I(0x448A40u)}); // cModel_getMeshPtr_14B730
    t24 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D8u), t24);
    c.call(0x14B730u, 0x285488u, {I(self), I(0x448A48u)}); // cModel_getMeshPtr_14B730
    t25 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15DCu), t25);
    c.call(0x14B730u, 0x28549Cu, {I(self), I(0x448A50u)}); // cModel_getMeshPtr_14B730
    t26 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15E0u), t26);
    c.call(0x14B730u, 0x2854B0u, {I(self), I(0x448A58u)}); // cModel_getMeshPtr_14B730
    t27 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15E4u), t27);
    c.call(0x14B730u, 0x2854C4u, {I(self), I(0x448A60u)}); // cModel_getMeshPtr_14B730
    t28 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15E8u), t28);
    node_3 = c.u32((self + 0x15CCu));
    {
        if (node_3 != 0x0u)
        {
            c.put32((node_3 + 0x380u), c.u32((node_3 + 0x380u)) | 1u);
        }
    }
    node_4 = c.u32((self + 0x15D0u));
    {
        if (node_4 != 0x0u)
        {
            c.put32((node_4 + 0x380u), c.u32((node_4 + 0x380u)) | 1u);
        }
    }
    node_5 = c.u32((self + 0x15D4u));
    {
        if (node_5 != 0x0u)
        {
            c.put32((node_5 + 0x380u), c.u32((node_5 + 0x380u)) | 1u);
        }
    }
    node_6 = c.u32((self + 0x15D8u));
    {
        if (node_6 != 0x0u)
        {
            c.put32((node_6 + 0x380u), c.u32((node_6 + 0x380u)) | 1u);
        }
    }
    node_7 = c.u32((self + 0x15DCu));
    {
        if (node_7 != 0x0u)
        {
            c.put32((node_7 + 0x380u), c.u32((node_7 + 0x380u)) | 1u);
        }
    }
    node_8 = c.u32((self + 0x15E0u));
    {
        if (node_8 != 0x0u)
        {
            c.put32((node_8 + 0x380u), c.u32((node_8 + 0x380u)) | 1u);
        }
    }
    node_9 = c.u32((self + 0x15E4u));
    {
        if (node_9 != 0x0u)
        {
            c.put32((node_9 + 0x380u), c.u32((node_9 + 0x380u)) | 1u);
        }
    }
    node_10 = c.u32((self + 0x15E8u));
    {
        if (node_10 != 0x0u)
        {
            c.put32((node_10 + 0x380u), c.u32((node_10 + 0x380u)) | 1u);
        }
    }
    node_11 = c.u32((self + 0x15CCu));
    {
        if (node_11 != 0x0u)
        {
            c.put32((node_11 + 0x380u), c.u32((node_11 + 0x380u)) & 0xFFFFFFFEu);
        }
    }
    node_12 = c.u32((self + 0x15DCu));
    {
        if (node_12 != 0x0u)
        {
            c.put32((node_12 + 0x380u), c.u32((node_12 + 0x380u)) & 0xFFFFFFFEu);
        }
    }
    c.put8((self + 0x1604u), 1u);
    c.call(0x31CFE0u, 0x2855D0u, {}); // irand
    t29 = static_cast<uint32_t>(c.v0());
    roll = (t29 & 0xFu);
    c.put32((self + 0x560u), 961);
    if (roll >= 7u)
    {
        c.put32((self + 0x560u), 968);
    }
    if (roll >= 0xDu)
    {
        c.put32((self + 0x560u), 977);
    }
    if (roll >= 0xFu)
    {
        c.put32((self + 0x560u), 976);
    }
    c.call(0x31CFE0u, 0x285618u, {}); // irand
    t30 = static_cast<uint32_t>(c.v0());
    if ((t30 & 7u) == 0u)
    {
        c.put32((self + 0x560u), 984);
    }
    if ((c.u32((self + 0x1554u)) & 0x10000000u) != 0)
    {
        c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x40u);
    }
    c.putF((self + 0x15C0u), 1.5e+02f);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001bded8.c

// ChildOwner_releaseChild
template <class Env>
bool f285678(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x285698u, {I(0x462FC0u), I(self)}); // cCollisionSolidManage_ReleaseUnit
    if (c.u32((self + 0x15ECu)) != 0x0u)
    {
        c.call(0x1B79B0u, 0x2856ACu, {I(c.u32((self + 0x15ECu)))}); // cOmBase_dieCommon
        c.put32((self + 0x15ECu), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/00285c58.c

// func_00285C58
template <class Env>
bool f285C58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t take{};
    uint32_t attacker{};
    uint32_t child{};
    int64_t flags{};
    int32_t setsGoto{};
    int32_t vital{};
    int32_t kind{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t3{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    take = c.u32((self + 0x670u));
    if (take == 0x0u)
    {
        goto done;
    }
    flags = static_cast<int64_t>(c.u32((take + 0x60u)));
    if ((((flags & INT64_C(1)) == INT64_C(0)) || flt(0.0f, c.f32((self + 0x54Cu)))))
    {
        goto done;
    }
    attacker = c.u32((take + 0x34u));
    setsGoto = 0;
    if (attacker != 0x0u)
    {
        setsGoto = static_cast<int32_t>(static_cast<int32_t>(c.u16((attacker + 0x2FEu))) == 256);
    }
    c.putF((self + 0x54Cu), 3.0f);
    kind = static_cast<int32_t>(c.s16((take + 0x46u)));
    switch (kind)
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
        setsGoto = 1;
        break;
        default:;
        c.putF((self + 0x54Cu), 15.0f);
        break;
    }
    if ((fle(c.f32((self + 0x15C0u)), 0.0f) && (setsGoto != 0)))
    {
        c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x40u);
    }
    vital = static_cast<int32_t>(c.s16((self + 0x54Au)));
    vital = sub(vital, (mul(c.s32((c.u32((self + 0x670u)) + 0x4Cu)), 5)));
    if (vital <= 0)
    {
        vital = 0;
    }
    if (vital >= static_cast<int32_t>(c.s16((self + 0x548u))))
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    else
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(vital));
    }
    c.call(0x2CBA48u, 0x285DB4u, {I(0x5FEE00u), I(0), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = self;
    frame = sp;
    idx = 4;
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
    child = t1;
    if (child != 0x0u)
    {
        c.call(0x306838u, 0x285DFCu, {I(88), I(16), I(0x0u), I(c.u32((child + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    }
    obj = attacker;
    lo = 512;
    hi = 768;
    {
        id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
        in = INT64_C(0);
        if (id >= lo)
        {
            below = static_cast<int32_t>(id < hi);
            in = static_cast<int64_t>(below);
        }
        t3 = in;
        goto end2;
    }
end2:;
    if ((t3 & INT64_C(255)) != 0)
    {
        c.putF((self + 0x54Cu), 8.0f);
    }
    if (vital <= 0)
    {
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F7u), 0u);
        }
        else
        {
            c.put8((self + 0x2F7u), 0u);
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
        }
    }
    else
    {
        if ((((c.u32((self + 0x15B0u)) & 2u) != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)))
        {
            c.put8((self + 0x2F7u), 0u);
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 1u);
        }
        else
        {
            c.put8((self + 0x2F7u), 0u);
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0u);
        }
    }
    c.put8((self + 0x2F6u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00279f00.c

// cEma2_isClip
template <class Env>
bool f288D40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x288D6Cu, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00288da0.c

// NoOp_288DA0
template <class Env>
bool f288DA0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00288da8.c

// func_00288DA8
template <class Env>
bool f288DA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t idx{};
    uint32_t mdl{};
    uint32_t tex{};
    uint32_t pack{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (static_cast<int32_t>(c.u16((self + 0x2FEu))))
    {
        case 674:;
        default:;
        switch (c.s32((self + 0x564u)))
        {
            case 674:;
            default:;
            n = 0;
            break;
            case 675:;
            n = 25;
            break;
            case 676:;
            n = 50;
            break;
        }
        break;
        case 675:;
        switch (c.s32((self + 0x564u)))
        {
            case 677:;
            default:;
            n = 0;
            break;
            case 678:;
            n = 25;
            break;
            case 679:;
            n = 50;
            break;
        }
        break;
    }
    c.call(0x2DDEA0u, 0x288E3Cu, {I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(c.s32((self + 0x564u)))}); // GetEm00CharIndex
    t1 = static_cast<int32_t>(c.v0());
    idx = t1;
    c.call(0x1595E8u, 0x288E4Cu, {I(self), I(n)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x288E60u, {I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((self + 0x304u))))), I(0x448C90u), I(idx)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    mdl = t2;
    c.call(0x31CCF0u, 0x288E78u, {I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((self + 0x304u))))), I(0x448C98u), I(idx)}); // SearchData
    t3 = static_cast<uint32_t>(c.v0());
    tex = t3;
    if (((c.s32((self + 0x564u)) == 679) && ((c.s32((self + 0x155Cu)) & 1) != 0)))
    {
        c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
        pack = static_cast<uint32_t>(static_cast<int32_t>(c.u32((self + 0x304u))));
        c.call(0x149AD8u, 0x288EC4u, {I(self), I(tex), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(pack), 28)))), static_cast<int32_t>(pack))))), I(0)}); // cModel_setTextureExchange
    }
    if (tex != 0x0u)
    {
        c.call(0x149738u, 0x288EE8u, {I(self), I(mdl), I(tex), I(0), I(0)}); // cModel_setupModel
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00288f00.c

// cEma2_setDamage
template <class Env>
bool f288F00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x288F18u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x288F4Cu, {I(0x5FEE00u), I(0), I16(150), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 1281)
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), toInt((fmul(c.f32((player + 0x600u)), 1e+01f))))));
    }
    else
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(sub(static_cast<int32_t>(c.s16((self + 0x54Au))), 1)));
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        if ((((c.u32((self + 0x15B0u)) & 2u) != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)))
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        else
        {
            c.put8((self + 0x2F4u), 2u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
    else
    {
        if ((((c.u32((self + 0x15B0u)) & 2u) != 0) || ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)))
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 1u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 1u);
        }
        else
        {
            c.put8((self + 0x2F4u), 1u);
            c.put8((self + 0x2F5u), 0u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00289028.c

// func_00289028
template <class Env>
bool f289028(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put32((self + 0x15B0u), (c.u32((self + 0x15B0u)) | 8u));
    result = static_cast<int32_t>((c.u32((self + 0x15B0u)) | 8u));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00289038.c

// cEma2_SetEscPos
template <class Env>
bool f289038(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t d{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x1590u);
    if (d != pos)
    {
        c.putF(d, c.f32(pos));
        c.putF((d + 0x4u), c.f32((pos + 0x4u)));
        c.putF((d + 0x8u), c.f32((pos + 0x8u)));
    }
done:
    return c.leave();
}

// ---- src/cod/000000.c

// cEma2_SetPoison
template <class Env>
bool f289068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 5u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// cEma2_SetPoisonDie
template <class Env>
bool f289080(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 5u);
    c.put8((self + 0x2F6u), 2u);
    c.put8((self + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/00289328.c

// cEma2_ckLineToPlayer
template <class Env>
bool f289328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t start{};
    int32_t n{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t1{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t2{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    start = (sp + 0x30u);
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    d = start;
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 1.0f));
    c.call(0x2DB6B0u, 0x289388u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    d_2 = (sp + 0x40u);
    s_2 = c.u32((t1 + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.0f));
    n = 1;
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), n);
    c.call(0x131E10u, 0x2893F4u, {I(start), I((sp + 0x40u)), I(0x0u), I(0), I(1), I(24), I(0), I(0)}, {}, 5); // ChkLine
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == n)
    {
        n = 0;
    }
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00284a90.c

// IsAnyActorActive_289418
template <class Env>
bool f289418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t i{};
    uint32_t bomb{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t result{};
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x289440u, {I(0x5864F0u), I(i)}); // func_002948C8
            t1 = static_cast<uint32_t>(c.v0());
            bomb = t1;
            if (bomb != 0x0u)
            {
                c.call(0x1B8640u, 0x289450u, {I(bomb)}); // cOmbb_ckFire
                t2 = static_cast<uint8_t>(c.v0());
                if (static_cast<int32_t>(t2) != 0)
                {
                    result = 1;
                    goto done;
                }
            }
        }
        i = i + 1u;
    }
    result = 0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00148f28.c

// cEma2_gotoSwitch
template <class Env>
bool f289480(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t src{};
    uint32_t dst{};
    self = static_cast<uint32_t>(c.arg(0));
    src = static_cast<uint32_t>(c.arg(1));
    dst = (self + 0x15A0u);
    if (dst != src)
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    c.put32((self + 0x15B0u), c.u32((self + 0x15B0u)) | 0x80u);
done:
    return c.leave();
}

// ---- src/cod/002894b8.c

// cEma2_startHitCooldown
template <class Env>
bool f2894B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t player{};
    uint32_t t1{};
    uint32_t start{};
    uint64_t flags{};
    uint64_t bit{};
    int64_t set_{};
    int32_t n{};
    int32_t result{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t2{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DB6B0u, 0x2894D4u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    if (flt(0.0f, c.f32((player + 0x54Cu))))
    {
        result = 0;
        goto done;
    }
    flags = static_cast<uint64_t>(c.s32(0x747A2Cu));
    bit = (flags >> 3);
    set_ = static_cast<int64_t>((bit & UINT64_C(0x1)));
    if (set_ != INT64_C(0))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((player + 0x54Au))) <= 0)
    {
        result = 0;
        goto done;
    }
    start = (sp + 0x30u);
    c.putQuad((sp + 0x30u), vf0);
    c.putQuad((sp + 0x40u), vf0);
    d = start;
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x2DB6B0u, 0x289548u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    d_2 = (sp + 0x40u);
    s_2 = c.u32((t2 + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((sp + 0x34u), fadd(c.f32((sp + 0x34u)), 0.5f));
    c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.5f));
    n = 1;
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), n);
    c.call(0x131E10u, 0x2895C8u, {I(start), I((sp + 0x40u)), I(0x0u), I(0x0u), I(1), I(24), I(0x0u), I(0)}, {}, 5); // ChkLine
    t3 = static_cast<int32_t>(c.v0());
    if (t3 == n)
    {
        result = 0;
        goto done;
    }
    c.putF((self + 0x54Cu), 3e+01f);
    c.call(0x1351D8u, 0x2895ECu, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00289610.c

// cEma2_startPlayerMotion
template <class Env>
bool f289610(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float f12{};
    float f13{};
    uint32_t player{};
    uint32_t t1{};
    uint32_t data{};
    int32_t start{};
    int32_t end{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    f12 = c.argF(0);
    f13 = c.argF(1);
    c.call(0x2DB6B0u, 0x28963Cu, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    data = c.u32((self + 0x304u));
    start = (add(c.s32((data + 0x160u)), static_cast<int32_t>(data)));
    end = (add(c.s32((data + 0x164u)), static_cast<int32_t>(data)));
    c.call(0x31ED08u, 0x28965Cu, {}, {f12}); // fptoui
    t2 = static_cast<uint32_t>(c.v0());
    c.call(0x2A8578u, 0x28967Cu, {I(player), I(start), I(end), I(static_cast<int32_t>(t2)), I(0), I(0)}, {f13}); // func_002A8578
done:
    return c.leave();
}

// ---- src/cod/001a80f8.c

// cEma2_ckKiss
template <class Env>
bool f2896A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = (static_cast<int32_t>(c.u8((self + 0x15B1u))) & 1);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001bd178.c

// func_002896B0
template <class Env>
bool f2896B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((p + 0x2F4u))) == 0)
    {
        if (static_cast<int32_t>(c.u8((p + 0x2F5u))) == 8)
        {
            c.put8((p + 0x2F6u), 2u);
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

// ---- src/cod/001616a8.c

// EnemyBase_constructAimQuad
template <class Env>
bool f289728(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t aim{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28973Cu, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x448E20u);
    aim = (self + 0x1530u);
    c.putQuad((self + 0x1540u), vf0);
    c.put8((aim + 0x31u), 0xFFu);
    c.putQuad((self + 0x1570u), vf0);
    c.putQuad((self + 0x1580u), vf0);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x15E0u), vf0);
    c.put32((self + 0x4ACu), 0x448DB0u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00284a90.c

// ResetAltStateVtable_289788
template <class Env>
bool f289788(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x448E20u));
    c.call(0x2A84A8u, 0x2897B0u, {}); // func_002A84A8
    if (c.s32((static_cast<uint32_t>(a0) + 0x15B0u)) != 0)
    {
        c.call(0x1C2370u, 0x2897C4u, {I(c.s32((static_cast<uint32_t>(a0) + 0x15B0u)))}); // SetField_630_1C2370
        c.put32((static_cast<uint32_t>(a0) + 0x15B0u), 0);
    }
    c.call(0x289E10u, 0x2897D0u, {I(a0)}); // cCollisionSolidManage_ReleaseUnit_289E10
    c.call(0x28EB88u, 0x2897DCu, {I(a0), I(a1)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/002897f0.c

// func_002897F0
template <class Env>
bool f2897F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t arg{};
    uint32_t offset{};
    uint32_t motion{};
    uint32_t child{};
    int32_t n{};
    uint32_t roll{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t d{};
    uint32_t s{};
    int32_t t1{};
    int32_t result{};
    float one_one{};
    uint32_t block{};
    int32_t ofs{};
    int32_t t2{};
    uint32_t block_2{};
    int32_t ofs_2{};
    int32_t t3{};
    uint32_t block_3{};
    int32_t ofs_3{};
    int32_t t4{};
    uint32_t block_4{};
    int32_t ofs_4{};
    int32_t t5{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t t6{};
    int32_t one{};
    int32_t t7{};
    int32_t three{};
    int32_t t8{};
    int32_t joint19{};
    int32_t t9{};
    int32_t joint23{};
    int32_t t10{};
    float t11{};
    uint32_t t12{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t t16{};
    uint32_t t17{};
    uint32_t t18{};
    uint32_t t19{};
    uint32_t node{};
    uint32_t node_2{};
    uint32_t node_3{};
    uint32_t node_4{};
    uint32_t node_5{};
    uint32_t node_6{};
    uint32_t node_7{};
    uint32_t node_8{};
    uint32_t node_9{};
    uint32_t node_10{};
    int32_t t20{};
    int32_t t21{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    dst = (self + 0x1530u);
    src = data;
    {
        c.put32(dst, c.s32(src));
        d = (dst + 0x10u);
        s = (src + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.putF((dst + 0x20u), c.f32((src + 0x20u)));
        c.put32((dst + 0x24u), c.u32((src + 0x24u)));
        c.put32((dst + 0x28u), c.s32((src + 0x28u)));
        c.put32((dst + 0x2Cu), c.s32((src + 0x2Cu)));
        c.put8((dst + 0x30u), c.u8((src + 0x30u)));
        c.put8((dst + 0x31u), c.u8((src + 0x31u)));
    }
    c.put32((self + 0x564u), c.s32((data + 0x28u)));
    c.call(0x28AC58u, 0x289884u, {I(self)}); // func_0028AC58
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x2898A0u, {I(self), I(data), I(arg)}); // func_0028EBF0
    one_one = 1.1f;
    c.put8((self + 0x616u), 1u);
    c.putF((self + 0x118u), one_one);
    c.putF((self + 0x114u), one_one);
    c.putF((self + 0x110u), one_one);
    c.put8((self + 0x531u), 0);
    c.put16((self + 0x548u), 500);
    c.put16((self + 0x54Au), 500);
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 0u);
    switch (c.s32((self + 0x564u)))
    {
        default:;
        motion = c.u32((self + 0x304u));
        block = motion;
        ofs = 80;
        {
            t2 = (add(c.s32((block + static_cast<uint32_t>(ofs))), static_cast<int32_t>(block)));
            goto end3;
        }
    end3:;
        block_2 = motion;
        ofs_2 = 84;
        {
            t3 = (add(c.s32((block_2 + static_cast<uint32_t>(ofs_2))), static_cast<int32_t>(block_2)));
            goto end4;
        }
    end4:;
        c.call(0x2A8578u, 0x289920u, {I(self), I(t2), I(t3), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 679:;
        case 683:;
        motion = c.u32((self + 0x304u));
        block_3 = motion;
        ofs_3 = 120;
        {
            t4 = (add(c.s32((block_3 + static_cast<uint32_t>(ofs_3))), static_cast<int32_t>(block_3)));
            goto end5;
        }
    end5:;
        block_4 = motion;
        ofs_4 = 124;
        {
            t5 = (add(c.s32((block_4 + static_cast<uint32_t>(ofs_4))), static_cast<int32_t>(block_4)));
            goto end6;
        }
    end6:;
        c.call(0x2A8578u, 0x289954u, {I(self), I(t4), I(t5), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
    }
    c.call(0x157C18u, 0x289960u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x28996Cu, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x289978u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x289980u, {I(self)}); // cModel_calcWorldParts
    c.call(0x1351D8u, 0x289990u, {I(0x462FC0u), I(self), I(0)}); // cCollisionSolidManage_SetActive
    d_2 = (self + 0x1590u);
    s_2 = c.u32((self + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x150128u, 0x2899C0u, {I(self), I(4)}); // cParts_setRotationOrder
    c.call(0x14EF50u, 0x2899D4u, {I(self), I((self + 0x690u)), I(0x3C3F68u)}); // cObjBase_KageInit
    c.call(0x1FE218u, 0x2899E8u, {I(0x574380u), I(self), I(1)}); // cDamageManage_CreateDamageTake
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x670u), t6);
    n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, n);
    one = 1;
    if (one < n)
    {
        child = c.u32((c.u32((self + 0x278u)) + 0x4u));
    }
    else
    {
        child = 0x0u;
    }
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    offset = (sp + 0x10u);
    c.putF((offset + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x289A44u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(offset)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t7 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x674u), t7);
    n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, n);
    three = 3;
    if (three < n)
    {
        child = c.u32((c.u32((self + 0x278u)) + 0xCu));
    }
    else
    {
        child = 0x0u;
    }
    c.putF((sp + 0xCu), 1.0f);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.call(0x1FDAF0u, 0x289A9Cu, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t8 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x678u), t8);
    n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, n);
    joint19 = 19;
    if (joint19 < n)
    {
        child = c.u32((c.u32((self + 0x278u)) + 0x4Cu));
    }
    else
    {
        child = 0x0u;
    }
    c.putF((sp + 0xCu), 1.0f);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.call(0x1FDAF0u, 0x289AF4u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t9 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x67Cu), t9);
    n = static_cast<int32_t>(c.u8((self + 0x2B4u)));
    c.put32(sp, n);
    joint23 = 23;
    if (joint23 < n)
    {
        child = c.u32((c.u32((self + 0x278u)) + 0x5Cu));
    }
    else
    {
        child = 0x0u;
    }
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0xCu), 1.0f);
    c.call(0x1FDAF0u, 0x289B50u, {I(c.u32((self + 0x670u))), I((child + 0x80u)), I(sp)}, {0.25f}); // cDamageUnit_AddDamageCollSphere
    t10 = static_cast<int32_t>(c.v0());
    c.put32((self + 0x680u), t10);
    c.call(0x1346F8u, 0x289B70u, {I(0x462FC0u), I(self), I(5)}, {0.2f}); // cCollisionSolidManage_CreateUnit
    c.putF((sp + 0xCu), 1.0f);
    c.putF((sp + 0x4u), 0.5f);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.call(0x134880u, 0x289BA0u, {I(0x462FC0u), I(self), I((self + 0x80u)), I(sp)}, {0.5f}); // cCollisionSolidManage_CreateSphere
    c.putF((self + 0x15A8u), 0.0f);
    c.putF((self + 0x15A4u), 0.02f);
    c.call(0x31D000u, 0x289BB8u, {}); // fRand0_1
    t11 = c.f0();
    c.putF((self + 0x15ACu), (fadd((fmul(t11, 9e+01f)), 9e+01f)));
    c.call(0x14B730u, 0x289BDCu, {I(self), I(0x448DB8u)}); // cModel_getMeshPtr_14B730
    t12 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15B4u), t12);
    c.call(0x14B730u, 0x289BF0u, {I(self), I(0x448DC0u)}); // cModel_getMeshPtr_14B730
    t13 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15B8u), t13);
    c.call(0x14B730u, 0x289C04u, {I(self), I(0x448DC8u)}); // cModel_getMeshPtr_14B730
    t14 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15BCu), t14);
    c.call(0x14B730u, 0x289C18u, {I(self), I(0x448DD0u)}); // cModel_getMeshPtr_14B730
    t15 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15C0u), t15);
    c.call(0x14B730u, 0x289C2Cu, {I(self), I(0x448DD8u)}); // cModel_getMeshPtr_14B730
    t16 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15C4u), t16);
    c.call(0x14B730u, 0x289C40u, {I(self), I(0x448DE0u)}); // cModel_getMeshPtr_14B730
    t17 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15C8u), t17);
    c.call(0x14B730u, 0x289C54u, {I(self), I(0x448DE8u)}); // cModel_getMeshPtr_14B730
    t18 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15CCu), t18);
    c.call(0x14B730u, 0x289C68u, {I(self), I(0x448DF0u)}); // cModel_getMeshPtr_14B730
    t19 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x15D0u), t19);
    node = c.u32((self + 0x15B4u));
    {
        if (node != 0x0u)
        {
            c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
        }
    }
    node_2 = c.u32((self + 0x15B8u));
    {
        if (node_2 != 0x0u)
        {
            c.put32((node_2 + 0x380u), c.u32((node_2 + 0x380u)) | 1u);
        }
    }
    node_3 = c.u32((self + 0x15BCu));
    {
        if (node_3 != 0x0u)
        {
            c.put32((node_3 + 0x380u), c.u32((node_3 + 0x380u)) | 1u);
        }
    }
    node_4 = c.u32((self + 0x15C0u));
    {
        if (node_4 != 0x0u)
        {
            c.put32((node_4 + 0x380u), c.u32((node_4 + 0x380u)) | 1u);
        }
    }
    node_5 = c.u32((self + 0x15C4u));
    {
        if (node_5 != 0x0u)
        {
            c.put32((node_5 + 0x380u), c.u32((node_5 + 0x380u)) | 1u);
        }
    }
    node_6 = c.u32((self + 0x15C8u));
    {
        if (node_6 != 0x0u)
        {
            c.put32((node_6 + 0x380u), c.u32((node_6 + 0x380u)) | 1u);
        }
    }
    node_7 = c.u32((self + 0x15CCu));
    {
        if (node_7 != 0x0u)
        {
            c.put32((node_7 + 0x380u), c.u32((node_7 + 0x380u)) | 1u);
        }
    }
    node_8 = c.u32((self + 0x15D0u));
    {
        if (node_8 != 0x0u)
        {
            c.put32((node_8 + 0x380u), c.u32((node_8 + 0x380u)) | 1u);
        }
    }
    node_9 = c.u32((self + 0x15B4u));
    {
        if (node_9 != 0x0u)
        {
            c.put32((node_9 + 0x380u), c.u32((node_9 + 0x380u)) & 0xFFFFFFFEu);
        }
    }
    node_10 = c.u32((self + 0x15C4u));
    {
        if (node_10 != 0x0u)
        {
            c.put32((node_10 + 0x380u), c.u32((node_10 + 0x380u)) & 0xFFFFFFFEu);
        }
    }
    c.put8((self + 0x15F4u), 1u);
    c.call(0x31CEF8u, 0x289D74u, {}); // Rnd
    t20 = static_cast<int32_t>(c.v0());
    roll = static_cast<uint32_t>((t20 & 15));
    c.put32((self + 0x560u), 961);
    if (roll >= 7u)
    {
        c.put32((self + 0x560u), 968);
    }
    if (roll >= 0xDu)
    {
        c.put32((self + 0x560u), 977);
    }
    if (roll >= 0xFu)
    {
        c.put32((self + 0x560u), 976);
    }
    c.call(0x31CEF8u, 0x289DBCu, {}); // Rnd
    t21 = static_cast<int32_t>(c.v0());
    if ((t21 & 7) == 0)
    {
        c.put32((self + 0x560u), 984);
    }
    if ((c.u32((self + 0x1554u)) & 0x10000000u) != 0)
    {
        c.put32((self + 0x15A0u), c.u32((self + 0x15A0u)) | 0x40u);
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150048.c

// cCollisionSolidManage_ReleaseUnit_289E10
template <class Env>
bool f289E10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x1347E8u, 0x289E28u, {I(0x462FC0u), I(a0)}); // cCollisionSolidManage_ReleaseUnit
done:
    return c.leave();
}

// ---- src/cod/0028a2e8.c

// func_0028A2E8
template <class Env>
bool f28A2E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t take{};
    int32_t hp{};
    uint32_t part{};
    int64_t f{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        goto done;
    }
    take = c.u32((self + 0x670u));
    if (take == 0x0u)
    {
        goto done;
    }
    f = static_cast<int64_t>(c.u32((take + 0x60u)));
    if (!((f & INT64_C(1)) != 0))
    {
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x54Cu))))
    {
        goto done;
    }
    if (((c.u32((take + 0x34u)) != 0x0u) && (static_cast<int32_t>(c.u16((c.u32((take + 0x34u)) + 0x2FEu))) == 256)))
    {
        t1 = c.u32((self + 0xF0u));
        vf4 = c.quad(t1);
        c.putQuad(sp, vf4);
        c.call(0x291010u, 0x28A39Cu, {I(0x5864F0u), I(sp), I(0x0u), I(1), I(0)}, {c.f32((self + 0x104u)), 1e+01f, 3.1415927f}); // func_00291010
        t2 = static_cast<uint32_t>(c.v0());
        if (t2 == 0x0u)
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
    if (hp >= static_cast<int32_t>(c.s16((self + 0x548u))))
    {
        c.put16((self + 0x54Au), c.s16((self + 0x548u)));
    }
    else
    {
        c.put16((self + 0x54Au), static_cast<int16_t>(hp));
    }
    c.call(0x2CBA48u, 0x28A414u, {I(0x5FEE00u), I(0), I16(10), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    b = self;
    frame = (sp + 0x10u);
    idx = 4;
    {
        t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t4;
        c.put32(frame, t4);
        if (idx < n)
        {
            t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t3 = 0x0u;
        goto end1;
    }
end1:;
    part = t3;
    if (part != 0x0u)
    {
        c.call(0x306838u, 0x28A45Cu, {I(88), I(16), I(0x0u), I(c.u32((part + 0xF0u))), I((-1))}, {1.0f}); // SetEffectPos
    }
    c.putF((self + 0x54Cu), 3.0f);
    if (hp <= 0)
    {
        c.put8((self + 0x2F4u), 2u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    else
    {
        c.put8((self + 0x2F4u), 1u);
        c.put8((self + 0x2F5u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- src/cod/0028abf0.c

// cEma5_isClip
template <class Env>
bool f28ABF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x28AC1Cu, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00288da0.c

// NoOp_28AC50
template <class Env>
bool f28AC50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0028ac58.c

// func_0028AC58
template <class Env>
bool f28AC58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t idx{};
    uint32_t mdl{};
    uint32_t tex{};
    int32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    int32_t result{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2DDEA0u, 0x28AC7Cu, {I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(c.s32((self + 0x564u)))}); // GetEm00CharIndex
    t1 = static_cast<int32_t>(c.v0());
    idx = t1;
    c.call(0x1595E8u, 0x28AC8Cu, {I(self), I(0)}); // Obj0000_Set_Field_424_1595E8
    c.call(0x31CCF0u, 0x28ACA0u, {I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((self + 0x304u))))), I(0x448E10u), I(idx)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    mdl = t2;
    c.call(0x31CCF0u, 0x28ACB8u, {I(static_cast<uint32_t>(static_cast<int32_t>(c.u32((self + 0x304u))))), I(0x448E18u), I(idx)}); // SearchData
    t3 = static_cast<uint32_t>(c.v0());
    tex = t3;
    switch (c.s32((self + 0x564u)))
    {
        case 679:;
        if ((c.s32((self + 0x155Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
            c.call(0x149AD8u, 0x28AD60u, {I(self), I(tex), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 68)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0)}); // cModel_setTextureExchange
        }
        break;
        case 681:;
        if ((c.s32((self + 0x155Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
            c.call(0x149AD8u, 0x28AD60u, {I(self), I(tex), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 72)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0)}); // cModel_setTextureExchange
        }
        break;
        case 683:;
        if ((c.s32((self + 0x155Cu)) & 1) != 0)
        {
            c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
            c.call(0x149AD8u, 0x28AD9Cu, {I(self), I(tex), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 76)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(0)}); // cModel_setTextureExchange
        }
        if ((c.s32((self + 0x155Cu)) & 2) != 0)
        {
            c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
            c.call(0x149AD8u, 0x28ADD4u, {I(self), I(tex), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 76)))), static_cast<int32_t>(c.u32((self + 0x304u))))))), I(1)}); // cModel_setTextureExchange
        }
        break;
    }
    if (tex != 0x0u)
    {
        c.call(0x149738u, 0x28ADF8u, {I(self), I(mdl), I(tex), I(0), I(0)}); // cModel_setupModel
        t4 = static_cast<int32_t>(c.v0());
        result = t4;
        goto done;
    }
    result = 0;
    goto done;
    c.noResult();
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

// ---- src/cod/0028b0.c

// cEma6_construct
template <class Env>
bool f28B0F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t set_{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28B104u, {I(self)}); // func_0028EB00
    c.put32((self + 0x214u), 0x44A408u);
    set_ = (self + 0x1510u);
    c.putQuad((self + 0x1520u), vf0);
    c.put8((set_ + 0x31u), 0xFFu);
    c.putQuad((self + 0x1590u), vf0);
    c.putQuad((self + 0x1610u), vf0);
    c.put32((self + 0x4ACu), 0x448F30u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028b148.c

// cEma6__dtor
template <class Env>
bool f28B148(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), static_cast<int32_t>(0x44A408u));
    c.call(0x28BEA8u, 0x28B170u, {I(a0)}); // func_0028BEA8
    c.call(0x28EB88u, 0x28B17Cu, {I(a0), I(a1)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/0028b190.c

// func_0028B190
template <class Env>
bool f28B190(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t arg{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t d{};
    uint32_t s{};
    int32_t t1{};
    int32_t result{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    uint32_t node{};
    uint32_t node_2{};
    uint32_t node_3{};
    uint32_t node_4{};
    uint32_t node_5{};
    uint32_t node_6{};
    uint32_t t10{};
    uint32_t t11{};
    uint32_t t12{};
    uint32_t node_7{};
    uint32_t t13{};
    uint32_t t14{};
    uint32_t node_8{};
    uint32_t t15{};
    uint32_t node_9{};
    uint32_t t16{};
    uint32_t node_10{};
    uint32_t t17{};
    uint32_t node_11{};
    uint32_t t18{};
    uint32_t node_12{};
    uint32_t t19{};
    uint32_t node_13{};
    uint32_t t20{};
    uint32_t node_14{};
    uint32_t t21{};
    uint32_t node_15{};
    uint32_t t22{};
    uint32_t node_16{};
    uint32_t t23{};
    uint32_t node_17{};
    uint32_t t24{};
    uint32_t node_18{};
    uint32_t t25{};
    uint32_t node_19{};
    uint32_t t26{};
    uint32_t node_20{};
    uint32_t t27{};
    uint32_t node_21{};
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
    uint32_t self_2{};
    uint32_t t40{};
    uint32_t self_3{};
    uint32_t t41{};
    int32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t self_4{};
    uint32_t t46{};
    uint32_t self_5{};
    uint32_t t47{};
    int32_t t48{};
    uint32_t t49{};
    uint32_t self_6{};
    uint32_t t50{};
    uint32_t self_7{};
    uint32_t t51{};
    int32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t self_8{};
    uint32_t t55{};
    uint32_t self_9{};
    uint32_t t56{};
    int32_t t57{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<uint32_t>(c.arg(2));
    dst = (self + 0x1510u);
    src = data;
    {
        c.put32(dst, c.s32(src));
        d = (dst + 0x10u);
        s = (src + 0x10u);
        {
            if (d != s)
            {
                c.putF(d, c.f32(s));
                c.putF((d + 0x4u), c.f32((s + 0x4u)));
                c.putF((d + 0x8u), c.f32((s + 0x8u)));
            }
        }
        c.putF((dst + 0x20u), c.f32((src + 0x20u)));
        c.put32((dst + 0x24u), c.u32((src + 0x24u)));
        c.put32((dst + 0x28u), c.s32((src + 0x28u)));
        c.put32((dst + 0x2Cu), c.s32((src + 0x2Cu)));
        c.put8((dst + 0x30u), c.u8((src + 0x30u)));
        c.put8((dst + 0x31u), c.u8((src + 0x31u)));
    }
    c.put32((self + 0x564u), c.s32((data + 0x28u)));
    c.call(0x28C400u, 0x28B220u, {I(self)}); // func_0028C400
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x28B23Cu, {I(self), I(data), I(arg)}); // func_0028EBF0
    c.put8((self + 0x531u), 0);
    c.call(0x28CED8u, 0x28B248u, {I(self)}); // func_0028CED8
    c.call(0x28CDD0u, 0x28B250u, {I(self)}); // func_0028CDD0
    c.putF((self + 0x118u), 1.04f);
    c.putF((self + 0x114u), 1.04f);
    c.putF((self + 0x110u), 1.04f);
    switch (c.s32((self + 0x564u)))
    {
        case 544:;
        case 545:;
        case 546:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 547:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), 1.0f);
        c.putF((self + 0x110u), 1.0f);
        break;
        case 592:;
        case 593:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 608:;
        c.putF((self + 0x118u), 2.0f);
        c.putF((self + 0x114u), 2.0f);
        c.putF((self + 0x110u), 2.0f);
        break;
        case 612:;
        c.putF((self + 0x118u), 1.5f);
        c.putF((self + 0x114u), 1.5f);
        c.putF((self + 0x110u), 1.5f);
        break;
        case 613:;
        c.putF((self + 0x118u), 1.5f);
        c.putF((self + 0x114u), 1.5f);
        c.putF((self + 0x110u), 1.5f);
        break;
        case 618:;
        c.putF((self + 0x118u), 2e+01f);
        c.putF((self + 0x114u), 2e+01f);
        c.putF((self + 0x110u), 2e+01f);
        break;
        case 571:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), 1.15f);
        c.putF((self + 0x110u), 1.15f);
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
        c.putF((self + 0x114u), 1.0f);
        c.putF((self + 0x110u), 1.0f);
        break;
        case 583:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), 1.15f);
        c.putF((self + 0x110u), 1.15f);
        break;
        case 577:;
        c.putF((self + 0x118u), 1.08f);
        c.putF((self + 0x114u), 1.08f);
        c.putF((self + 0x110u), 1.08f);
        break;
        case 528:;
        case 550:;
        c.putF((self + 0x118u), 1.25f);
        c.putF((self + 0x114u), 1.25f);
        c.putF((self + 0x110u), 1.25f);
        break;
        case 540:;
        c.putF((self + 0x118u), 1.02f);
        c.putF((self + 0x114u), 1.02f);
        c.putF((self + 0x110u), 1.02f);
        if (static_cast<int32_t>(c.u8(0x747A51u)) == 8)
        {
            c.putF((self + 0x118u), 1.15f);
            c.putF((self + 0x114u), 1.15f);
            c.putF((self + 0x110u), 1.15f);
        }
        break;
        case 520:;
        case 523:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), 1.0f);
        c.putF((self + 0x110u), 1.0f);
        break;
        case 629:;
        case 630:;
        c.putF((self + 0x118u), 1.3f);
        c.putF((self + 0x114u), 1.3f);
        c.putF((self + 0x110u), 1.3f);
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
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 556:;
        case 557:;
        case 558:;
        case 559:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), 1.15f);
        c.putF((self + 0x110u), 1.15f);
        break;
        case 586:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 585:;
        case 590:;
        c.putF((self + 0x118u), 1.15f);
        c.putF((self + 0x114u), 1.15f);
        c.putF((self + 0x110u), 1.15f);
        break;
        case 549:;
        case 589:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 632:;
        case 633:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 526:;
        c.putF((self + 0x118u), 1.0f);
        c.putF((self + 0x114u), 1.0f);
        c.putF((self + 0x110u), 1.0f);
        break;
        case 536:;
        case 582:;
        c.putF((self + 0x118u), 1.2f);
        c.putF((self + 0x114u), 1.2f);
        c.putF((self + 0x110u), 1.2f);
        break;
        case 598:;
        c.putF((self + 0x118u), 1.1f);
        c.putF((self + 0x114u), 1.1f);
        c.putF((self + 0x110u), 1.1f);
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 591:;
        case 594:;
        c.putF((self + 0x118u), 1.1f);
        c.putF((self + 0x114u), 1.1f);
        c.putF((self + 0x110u), 1.1f);
        break;
    }
    switch (static_cast<int32_t>(c.u8((self + 0x1540u))))
    {
        case 0:;
        default:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 128)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 1:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 132)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 2:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 136)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 3:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 140)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 4:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 144)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 5:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 148)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 6:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 152)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 7:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 156)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 8:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 160)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 9:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 164)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 10:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 168)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 11:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 172)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 12:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 176)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 13:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 180)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 14:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 184)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 15:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 188)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 16:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 192)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 17:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 196)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 18:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 200)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 19:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 204)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 20:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 208)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 21:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 212)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 22:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 216)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 23:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 220)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 24:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 224)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 25:;
        c.call(0x2A8578u, 0x28B748u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 228)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
        case 26:;
        c.call(0x2A8578u, 0x28B778u, {I(self), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 232)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
        break;
    }
    c.call(0x157C18u, 0x28B780u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x28B788u, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x28B794u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x28B79Cu, {I(self)}); // cModel_calcWorldParts
    c.call(0x150128u, 0x28B7A8u, {I(self), I(4)}); // cParts_setRotationOrder
    c.call(0x14EF50u, 0x28B7BCu, {I(self), I((self + 0x670u)), I(0x3C3F68u)}); // cObjBase_KageInit
    c.call(0x14B730u, 0x28B7CCu, {I(self), I(0x448F38u)}); // cModel_getMeshPtr_14B730
    t2 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1550u), t2);
    c.call(0x14B730u, 0x28B7E0u, {I(self), I(0x448F40u)}); // cModel_getMeshPtr_14B730
    t3 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1554u), t3);
    c.call(0x14B730u, 0x28B7F4u, {I(self), I(0x448F48u)}); // cModel_getMeshPtr_14B730
    t4 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1558u), t4);
    c.call(0x14B730u, 0x28B808u, {I(self), I(0x448F50u)}); // cModel_getMeshPtr_14B730
    t5 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x155Cu), t5);
    c.call(0x14B730u, 0x28B81Cu, {I(self), I(0x448F58u)}); // cModel_getMeshPtr_14B730
    t6 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1560u), t6);
    c.call(0x14B730u, 0x28B830u, {I(self), I(0x448F60u)}); // cModel_getMeshPtr_14B730
    t7 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1564u), t7);
    c.call(0x14B730u, 0x28B844u, {I(self), I(0x448F68u)}); // cModel_getMeshPtr_14B730
    t8 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1568u), t8);
    c.call(0x14B730u, 0x28B858u, {I(self), I(0x448F70u)}); // cModel_getMeshPtr_14B730
    t9 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x156Cu), t9);
    node = c.u32((self + 0x1550u));
    {
        if (node != 0x0u)
        {
            c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
        }
    }
    node_2 = c.u32((self + 0x1558u));
    {
        if (node_2 != 0x0u)
        {
            c.put32((node_2 + 0x380u), c.u32((node_2 + 0x380u)) | 1u);
        }
    }
    node_3 = c.u32((self + 0x155Cu));
    {
        if (node_3 != 0x0u)
        {
            c.put32((node_3 + 0x380u), c.u32((node_3 + 0x380u)) | 1u);
        }
    }
    node_4 = c.u32((self + 0x1560u));
    {
        if (node_4 != 0x0u)
        {
            c.put32((node_4 + 0x380u), c.u32((node_4 + 0x380u)) | 1u);
        }
    }
    node_5 = c.u32((self + 0x1568u));
    {
        if (node_5 != 0x0u)
        {
            c.put32((node_5 + 0x380u), c.u32((node_5 + 0x380u)) | 1u);
        }
    }
    node_6 = c.u32((self + 0x156Cu));
    {
        if (node_6 != 0x0u)
        {
            c.put32((node_6 + 0x380u), c.u32((node_6 + 0x380u)) | 1u);
        }
    }
    c.call(0x14B730u, 0x28B8F4u, {I(self), I(0x448F78u)}); // cModel_getMeshPtr_14B730
    t10 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1570u), t10);
    c.call(0x14B730u, 0x28B908u, {I(self), I(0x448F80u)}); // cModel_getMeshPtr_14B730
    t11 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1574u), t11);
    c.call(0x14B730u, 0x28B91Cu, {I(self), I(0x448F90u)}); // cModel_getMeshPtr_14B730
    t12 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1578u), t12);
    node_7 = c.u32((self + 0x1578u));
    {
        if (node_7 != 0x0u)
        {
            c.put32((node_7 + 0x380u), c.u32((node_7 + 0x380u)) | 1u);
        }
    }
    c.call(0x14B730u, 0x28B944u, {I(self), I(0x448F98u)}); // cModel_getMeshPtr_14B730
    t13 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1580u), t13);
    switch (c.s32((self + 0x564u)))
    {
        case 555:;
        c.call(0x14B730u, 0x28B984u, {I(self), I(0x448FA0u)}); // cModel_getMeshPtr_14B730
        t14 = static_cast<uint32_t>(c.v0());
        node_8 = t14;
        {
            if (node_8 != 0x0u)
            {
                c.put32((node_8 + 0x380u), c.u32((node_8 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28B9A8u, {I(self), I(0x448FA8u)}); // cModel_getMeshPtr_14B730
        t15 = static_cast<uint32_t>(c.v0());
        node_9 = t15;
        {
            if (node_9 != 0x0u)
            {
                c.put32((node_9 + 0x380u), c.u32((node_9 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FB8u)}); // cModel_getMeshPtr_14B730
        t16 = static_cast<uint32_t>(c.v0());
        node_10 = t16;
        {
            if (node_10 != 0x0u)
            {
                c.put32((node_10 + 0x380u), c.u32((node_10 + 0x380u)) | 1u);
            }
        }
        break;
        case 516:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FB8u)}); // cModel_getMeshPtr_14B730
        t17 = static_cast<uint32_t>(c.v0());
        node_11 = t17;
        {
            if (node_11 != 0x0u)
            {
                c.put32((node_11 + 0x380u), c.u32((node_11 + 0x380u)) | 1u);
            }
        }
        break;
        case 586:;
        c.call(0x14B730u, 0x28B9ECu, {I(self), I(0x448FC0u)}); // cModel_getMeshPtr_14B730
        t18 = static_cast<uint32_t>(c.v0());
        node_12 = t18;
        {
            if (node_12 != 0x0u)
            {
                c.put32((node_12 + 0x380u), c.u32((node_12 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28BA10u, {I(self), I(0x448FC8u)}); // cModel_getMeshPtr_14B730
        t19 = static_cast<uint32_t>(c.v0());
        node_13 = t19;
        {
            if (node_13 != 0x0u)
            {
                c.put32((node_13 + 0x380u), c.u32((node_13 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FD8u)}); // cModel_getMeshPtr_14B730
        t20 = static_cast<uint32_t>(c.v0());
        node_14 = t20;
        {
            if (node_14 != 0x0u)
            {
                c.put32((node_14 + 0x380u), c.u32((node_14 + 0x380u)) | 1u);
            }
        }
        break;
        case 576:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FD8u)}); // cModel_getMeshPtr_14B730
        t21 = static_cast<uint32_t>(c.v0());
        node_15 = t21;
        {
            if (node_15 != 0x0u)
            {
                c.put32((node_15 + 0x380u), c.u32((node_15 + 0x380u)) | 1u);
            }
        }
        break;
        case 513:;
        case 552:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FE8u)}); // cModel_getMeshPtr_14B730
        t22 = static_cast<uint32_t>(c.v0());
        node_16 = t22;
        {
            if (node_16 != 0x0u)
            {
                c.put32((node_16 + 0x380u), c.u32((node_16 + 0x380u)) | 1u);
            }
        }
        break;
        case 578:;
        c.call(0x14B730u, 0x28BA64u, {I(self), I(0x448FF0u)}); // cModel_getMeshPtr_14B730
        t23 = static_cast<uint32_t>(c.v0());
        node_17 = t23;
        {
            if (node_17 != 0x0u)
            {
                c.put32((node_17 + 0x380u), c.u32((node_17 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28BA88u, {I(self), I(0x448FF8u)}); // cModel_getMeshPtr_14B730
        t24 = static_cast<uint32_t>(c.v0());
        node_18 = t24;
        {
            if (node_18 != 0x0u)
            {
                c.put32((node_18 + 0x380u), c.u32((node_18 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x449000u)}); // cModel_getMeshPtr_14B730
        t25 = static_cast<uint32_t>(c.v0());
        node_19 = t25;
        {
            if (node_19 != 0x0u)
            {
                c.put32((node_19 + 0x380u), c.u32((node_19 + 0x380u)) | 1u);
            }
        }
        break;
        case 579:;
        case 580:;
        c.call(0x14B730u, 0x28BAC0u, {I(self), I(0x448FF0u)}); // cModel_getMeshPtr_14B730
        t26 = static_cast<uint32_t>(c.v0());
        node_20 = t26;
        {
            if (node_20 != 0x0u)
            {
                c.put32((node_20 + 0x380u), c.u32((node_20 + 0x380u)) | 1u);
            }
        }
        break;
        case 598:;
        break;
    }
    c.call(0x14B730u, 0x28BAE8u, {I(self), I(0x449008u)}); // cModel_getMeshPtr_14B730
    t27 = static_cast<uint32_t>(c.v0());
    c.put32((self + 0x1584u), t27);
    node_21 = c.u32((self + 0x1584u));
    {
        if (node_21 != 0x0u)
        {
            c.put32((node_21 + 0x380u), c.u32((node_21 + 0x380u)) | 1u);
        }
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
        c.call(0x28D048u, 0x28BB48u, {I(self), I(869)}); // func_0028D048
        t28 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1638u), t28);
        c.call(0x28D3D8u, 0x28BB5Cu, {I(self), I(c.u32((self + 0x1638u))), I(0)}); // cOmBase_attachWeaponGrip
        c.call(0x28D048u, 0x28BB98u, {I(self), I(869)}); // func_0028D048
        t29 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x163Cu), t29);
        c.call(0x28D3D8u, 0x28BBACu, {I(self), I(c.u32((self + 0x163Cu))), I(1)}); // cOmBase_attachWeaponGrip
        break;
        case 549:;
        case 589:;
        c.call(0x28D048u, 0x28BB74u, {I(self), I(893)}); // func_0028D048
        t30 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1638u), t30);
        c.call(0x28D3D8u, 0x28BB88u, {I(self), I(c.u32((self + 0x1638u))), I(0)}); // cOmBase_attachWeaponGrip
        c.call(0x28D048u, 0x28BB98u, {I(self), I(893)}); // func_0028D048
        t31 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x163Cu), t31);
        c.call(0x28D3D8u, 0x28BBACu, {I(self), I(c.u32((self + 0x163Cu))), I(1)}); // cOmBase_attachWeaponGrip
        break;
        case 520:;
        c.call(0x28D048u, 0x28BBC0u, {I(self), I(871)}); // func_0028D048
        t32 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t32);
        c.call(0x28D500u, 0x28BBD4u, {I(self), I(c.u32((self + 0x1640u))), I(0u)}); // cOmWeapon_loadEffectParamsByType
        break;
        case 542:;
        c.call(0x28D048u, 0x28BBF8u, {I(self), I(876)}); // func_0028D048
        t33 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t33);
        c.call(0x28D500u, 0x28BC0Cu, {I(self), I(c.u32((self + 0x1640u))), I(2u)}); // cOmWeapon_loadEffectParamsByType
        break;
        case 559:;
        c.call(0x28D048u, 0x28BBF8u, {I(self), I(880)}); // func_0028D048
        t34 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t34);
        c.call(0x28D500u, 0x28BC0Cu, {I(self), I(c.u32((self + 0x1640u))), I(2u)}); // cOmWeapon_loadEffectParamsByType
        break;
        case 535:;
        c.call(0x28D048u, 0x28BC20u, {I(self), I(879)}); // func_0028D048
        t35 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1644u), t35);
        c.call(0x28D500u, 0x28BC34u, {I(self), I(c.u32((self + 0x1644u))), I(5u)}); // cOmWeapon_loadEffectParamsByType
        if (c.u32((self + 0x1644u)) != 0x0u)
        {
            c.call(0x1D05C0u, 0x28BC48u, {I(c.u32((self + 0x1644u)))}); // Obj1D00_ClearState_7
        }
        break;
        case 531:;
        c.call(0x28D048u, 0x28BC5Cu, {I(self), I(890)}); // func_0028D048
        t36 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1644u), t36);
        c.call(0x28D500u, 0x28BC70u, {I(self), I(c.u32((self + 0x1644u))), I(5u)}); // cOmWeapon_loadEffectParamsByType
        if (c.u32((self + 0x1644u)) != 0x0u)
        {
            c.call(0x1D05C0u, 0x28BC84u, {I(c.u32((self + 0x1644u)))}); // Obj1D00_ClearState_7
        }
        break;
    }
    if ((c.u32((self + 0x1534u)) & 0x100u) != 0)
    {
        c.call(0x28D048u, 0x28BC9Cu, {I(self), I(895)}); // func_0028D048
        t37 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1640u), t37);
        c.call(0x28D500u, 0x28BCB0u, {I(self), I(c.u32((self + 0x1640u))), I(0xAu)}); // cOmWeapon_loadEffectParamsByType
    }
    c.put32((self + 0x1648u), 0x0u);
    if ((c.u32((self + 0x1534u)) & 0x200u) != 0)
    {
        c.call(0x28D048u, 0x28BCCCu, {I(self), I(873)}); // func_0028D048
        t38 = static_cast<uint32_t>(c.v0());
        c.call(0x28D138u, 0x28BCDCu, {I(self), I(t38), I(873)}); // func_0028D138
    }
    c.put32((self + 0x1658u), 0x0u);
    if (c.s32((self + 0x564u)) == 767)
    {
        c.call(0x30FA98u, 0x28BCF8u, {I(257), I(0xFFFF)}); // CreateObj
        t39 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1658u), t39);
        if (c.u32((self + 0x1658u)) != 0x0u)
        {
            self_2 = c.u32((self + 0x1658u));
            {
                t40 = c.u32((self_2 + 0x214u));
                goto end24;
            }
        end24:;
            self_3 = c.u32((self + 0x1658u));
            {
                t41 = c.u32((self_3 + 0x214u));
                goto end25;
            }
        end25:;
            c.callAt(c.u32((t40 + 0x44u)), 0x28BD18u, {I((c.u32((self + 0x1658u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t41 + 0x40u))))))});
            t42 = static_cast<int32_t>(c.v0());
            if (t42 != 0)
            {
                c.call(0x100ED8u, 0x28BD2Cu, {I(c.u32((self + 0x1658u))), I(self), I(17)}); // pl01__SetParent
                t43 = c.u32((self + 0x1658u));
                c.put32((t43 + 0x2D0u), c.u32((t43 + 0x2D0u)) & 0x7FFFFFFFu);
                t44 = c.u32((self + 0x1658u));
                c.put32((t44 + 0x2D0u), c.u32((t44 + 0x2D0u)) | 0x40000000u);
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
        c.call(0x30FA98u, 0x28BD7Cu, {I(634), I(0xFFFF)}); // CreateObj
        t45 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x164Cu), t45);
        if (c.u32((self + 0x164Cu)) != 0x0u)
        {
            self_4 = c.u32((self + 0x164Cu));
            {
                t46 = c.u32((self_4 + 0x214u));
                goto end26;
            }
        end26:;
            self_5 = c.u32((self + 0x164Cu));
            {
                t47 = c.u32((self_5 + 0x214u));
                goto end27;
            }
        end27:;
            c.callAt(c.u32((t46 + 0x44u)), 0x28BD9Cu, {I((c.u32((self + 0x164Cu)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t47 + 0x40u))))))});
            t48 = static_cast<int32_t>(c.v0());
            if (t48 != 0)
            {
                c.call(0x283BE8u, 0x28BDB0u, {I(c.u32((self + 0x164Cu))), I(self), I(2)}); // func_00283BE8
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
        c.call(0x30FA98u, 0x28BDD8u, {I(595), I(0xFFFF)}); // CreateObj
        t49 = static_cast<uint32_t>(c.v0());
        c.put32((self + 0x1650u), t49);
        if (c.u32((self + 0x1650u)) != 0x0u)
        {
            self_6 = c.u32((self + 0x1650u));
            {
                t50 = c.u32((self_6 + 0x214u));
                goto end28;
            }
        end28:;
            self_7 = c.u32((self + 0x1650u));
            {
                t51 = c.u32((self_7 + 0x214u));
                goto end29;
            }
        end29:;
            c.callAt(c.u32((t50 + 0x44u)), 0x28BDF8u, {I((c.u32((self + 0x1650u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t51 + 0x40u))))))});
            t52 = static_cast<int32_t>(c.v0());
            if (t52 != 0)
            {
                c.call(0x27A768u, 0x28BE0Cu, {I(c.u32((self + 0x1650u))), I(self), I(2)}); // cEm53_SetParent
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
            c.call(0x30FA98u, 0x28BE44u, {I(601), I(0xFFFF)}); // CreateObj
            t53 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x1654u), t53);
        }
        else
        {
            c.call(0x30FA98u, 0x28BE44u, {I(599), I(0xFFFF)}); // CreateObj
            t54 = static_cast<uint32_t>(c.v0());
            c.put32((self + 0x1654u), t54);
        }
        if (c.u32((self + 0x1654u)) != 0x0u)
        {
            self_8 = c.u32((self + 0x1654u));
            {
                t55 = c.u32((self_8 + 0x214u));
                goto end30;
            }
        end30:;
            self_9 = c.u32((self + 0x1654u));
            {
                t56 = c.u32((self_9 + 0x214u));
                goto end31;
            }
        end31:;
            c.callAt(c.u32((t55 + 0x44u)), 0x28BE68u, {I((c.u32((self + 0x1654u)) + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t56 + 0x40u))))))});
            t57 = static_cast<int32_t>(c.v0());
            if (t57 != 0)
            {
                c.call(0x27B260u, 0x28BE7Cu, {I(c.u32((self + 0x1654u))), I(self), I(17)}); // cEm57_SetParent
            }
            else
            {
                c.put32((self + 0x1654u), 0x0u);
            }
        }
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001b5160.c

// cEma6_Release
template <class Env>
bool f28BEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    c.call(0x28CE70u, 0x28BEB8u, {}); // func_0028CE70
done:
    return c.leave();
}

// ---- src/cod/0028abf0.c

// cEma6_isClip
template <class Env>
bool f28C398(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x28C3C4u, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00288da0.c

// NoOp_28C3F8
template <class Env>
bool f28C3F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0028c400.c

// func_0028C400
template <class Env>
bool f28C400(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s1{};
    int32_t s2{};
    int32_t q0{};
    int32_t q1{};
    int32_t q2{};
    int32_t q3{};
    int32_t q4{};
    int32_t q5{};
    int32_t q6{};
    int32_t q7{};
    int32_t q8{};
    int32_t q9{};
    int32_t q10{};
    int32_t q11{};
    int32_t q12{};
    int32_t q13{};
    int32_t q14{};
    int32_t q15{};
    int32_t q16{};
    int32_t q17{};
    int32_t q18{};
    int32_t q19{};
    int32_t q20{};
    int32_t q21{};
    int32_t q22{};
    int32_t q23{};
    int32_t q24{};
    int32_t q25{};
    int32_t q26{};
    int32_t q27{};
    int32_t q28{};
    int32_t q29{};
    int32_t q30{};
    int32_t q31{};
    int32_t q32{};
    int32_t q33{};
    int32_t q34{};
    int32_t q35{};
    int32_t q36{};
    int32_t q37{};
    uint32_t tC6D4{};
    uint32_t tC714{};
    uint32_t tC754{};
    uint32_t tC794{};
    uint32_t tC7D4{};
    uint32_t tC814{};
    uint32_t tC854{};
    uint32_t tC894{};
    uint32_t tC8D4{};
    uint32_t tC914{};
    uint32_t tC954{};
    uint32_t tC994{};
    uint32_t tC9D4{};
    uint32_t tCA14{};
    uint32_t tCA54{};
    uint32_t tCA94{};
    uint32_t tCAD4{};
    uint32_t tCB14{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    switch (c.s32((s0 + 0x564u)))
    {
        case 516:;
        default:;
        q0 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q0, 344)))), q0));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q0, 340)))), q0));
        break;
        case 519:;
        q1 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q1, 256)))), q1));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q1, 252)))), q1));
        break;
        case 520:;
        q2 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q2, 416)))), q2));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q2, 412)))), q2));
        break;
        case 521:;
        q3 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q3, 464)))), q3));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q3, 460)))), q3));
        break;
        case 523:;
        q4 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q4, 424)))), q4));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q4, 420)))), q4));
        break;
        case 525:;
        q5 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q5, 272)))), q5));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q5, 268)))), q5));
        break;
        case 526:;
        q6 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q6, 496)))), q6));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q6, 492)))), q6));
        break;
        case 527:;
        q7 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q7, 328)))), q7));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q7, 324)))), q7));
        break;
        case 531:;
        q8 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q8, 480)))), q8));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q8, 476)))), q8));
        break;
        case 532:;
        q9 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q9, 432)))), q9));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q9, 428)))), q9));
        break;
        case 533:;
        q10 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q10, 440)))), q10));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q10, 436)))), q10));
        break;
        case 534:;
        q11 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q11, 296)))), q11));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q11, 292)))), q11));
        break;
        case 535:;
        q12 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q12, 488)))), q12));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q12, 484)))), q12));
        break;
        case 538:;
        q13 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q13, 360)))), q13));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q13, 356)))), q13));
        break;
        case 539:;
        q14 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q14, 320)))), q14));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q14, 316)))), q14));
        break;
        case 540:;
        q15 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q15, 408)))), q15));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q15, 404)))), q15));
        break;
        case 541:;
        q16 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q16, 280)))), q16));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q16, 276)))), q16));
        break;
        case 542:;
        q17 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q17, 352)))), q17));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q17, 348)))), q17));
        break;
        case 543:;
        q18 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q18, 472)))), q18));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q18, 468)))), q18));
        break;
        case 576:;
        q19 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q19, 240)))), q19));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q19, 236)))), q19));
        break;
        case 577:;
        q20 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q20, 392)))), q20));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q20, 388)))), q20));
        break;
        case 578:;
        q21 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q21, 304)))), q21));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q21, 300)))), q21));
        break;
        case 581:;
        q22 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q22, 368)))), q22));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q22, 364)))), q22));
        break;
        case 582:;
        q23 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q23, 312)))), q23));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q23, 308)))), q23));
        break;
        case 585:;
        q24 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q24, 248)))), q24));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q24, 244)))), q24));
        break;
        case 592:;
        q25 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q25, 504)))), q25));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q25, 500)))), q25));
        break;
        case 594:;
        q26 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q26, 512)))), q26));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q26, 508)))), q26));
        break;
        case 596:;
        q27 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q27, 520)))), q27));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q27, 516)))), q27));
        break;
        case 598:;
        q28 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q28, 528)))), q28));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q28, 524)))), q28));
        break;
        case 624:;
        q29 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q29, 448)))), q29));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q29, 444)))), q29));
        break;
        case 628:;
        q30 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q30, 456)))), q30));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q30, 452)))), q30));
        break;
        case 629:;
        q31 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q31, 264)))), q31));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q31, 260)))), q31));
        break;
        case 632:;
        q32 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q32, 376)))), q32));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q32, 372)))), q32));
        break;
        case 633:;
        q33 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q33, 384)))), q33));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q33, 380)))), q33));
        break;
        case 674:;
        q34 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q34, 288)))), q34));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q34, 284)))), q34));
        break;
        case 677:;
        q35 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q35, 400)))), q35));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q35, 396)))), q35));
        break;
        case 679:;
        q36 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q36, 336)))), q36));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q36, 332)))), q36));
        break;
        case 767:;
        q37 = c.s32((s0 + 0x304u));
        s2 = (add(c.s32(static_cast<uint32_t>((add(q37, 536)))), q37));
        s1 = (add(c.s32(static_cast<uint32_t>((add(q37, 532)))), q37));
        break;
    }
    switch (c.s32((s0 + 0x564u)))
    {
        case 512:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC6D4 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C70Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC6D4 + 0x4u)), static_cast<int32_t>(tC6D4))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 551);
        }
        break;
        case 513:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC714 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C74Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC714 + 0x8u)), static_cast<int32_t>(tC714))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 552);
        }
        break;
        case 514:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC754 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C78Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC754 + 0xCu)), static_cast<int32_t>(tC754))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 553);
        }
        break;
        case 515:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC794 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C7CCu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC794 + 0x10u)), static_cast<int32_t>(tC794))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 554);
        }
        break;
        case 516:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC7D4 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C80Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC7D4 + 0x14u)), static_cast<int32_t>(tC7D4))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 555);
        }
        break;
        case 576:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC814 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C84Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC814 + 0x24u)), static_cast<int32_t>(tC814))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 586);
        }
        break;
        case 538:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC854 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C88Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC854 + 0x18u)), static_cast<int32_t>(tC854))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 556);
        }
        break;
        case 541:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC894 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C8CCu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC894 + 0x30u)), static_cast<int32_t>(tC894))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 558);
        }
        break;
        case 542:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC8D4 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C90Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC8D4 + 0x28u)), static_cast<int32_t>(tC8D4))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 559);
        }
        break;
        case 584:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC914 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C94Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC914 + 0x34u)), static_cast<int32_t>(tC914))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 588);
        }
        break;
        case 585:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC954 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C98Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC954 + 0x48u)), static_cast<int32_t>(tC954))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 590);
        }
        break;
        case 534:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC994 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28C9CCu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC994 + 0x2Cu)), static_cast<int32_t>(tC994))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 587);
        }
        break;
        case 539:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tC9D4 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28CA0Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tC9D4 + 0x38u)), static_cast<int32_t>(tC9D4))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 557);
        }
        break;
        case 549:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tCA14 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28CA4Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tCA14 + 0x3Cu)), static_cast<int32_t>(tCA14))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 589);
        }
        break;
        case 578:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tCA54 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28CA8Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tCA54 + 0x40u)), static_cast<int32_t>(tCA54))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 579);
        }
        break;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        if ((c.s32((s0 + 0x153Cu)) & 1) != 0)
        {
            tCA94 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28CACCu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tCA94 + 0x1Cu)), static_cast<int32_t>(tCA94))))), I(0)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 625);
        }
        if ((c.s32((s0 + 0x153Cu)) & 2) != 0)
        {
            tCAD4 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28CB0Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tCAD4 + 0x1Cu)), static_cast<int32_t>(tCAD4))))), I(1)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 626);
        }
        if ((c.s32((s0 + 0x153Cu)) & 4) != 0)
        {
            tCB14 = c.u32((s0 + 0x304u));
            c.put32((s0 + 0x254u), (c.s32((s0 + 0x254u)) | 0x10000000));
            c.call(0x149AD8u, 0x28CB4Cu, {I(s0), I(static_cast<uint32_t>(s1)), I(static_cast<uint32_t>((add(c.s32((tCB14 + 0x1Cu)), static_cast<int32_t>(tCB14))))), I(2)}); // cModel_setTextureExchange
            c.put32((s0 + 0x564u), 627);
        }
        break;
    }
    if (s1 != 0)
    {
        c.call(0x149738u, 0x28CB78u, {I(s0), I(static_cast<uint32_t>(s2)), I(static_cast<uint32_t>(s1)), I(0), I(0)}); // cModel_setupModel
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

// ---- src/cod/0028cdd0.c

// func_0028CDD0
template <class Env>
bool f28CDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t arg{};
    uint32_t p{};
    uint32_t q_{};
    int32_t i{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    __m128 vf0 = c.vf(0);
    arg = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((arg + 0x564u)))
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
        c.call(0x30F578u, 0x28CE14u, {I(0x1B80)}); // __builtin_vec_new
        t1 = static_cast<int32_t>(c.v0());
        p = static_cast<uint32_t>(t1);
        q_ = p;
        i = 43;
        once0 = 0u;
        for (;;)
        {
            if (!(i != (-1))) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.putQuad(q_, vf0);
                c.putQuad((q_ + 0x10u), vf0);
                c.putQuad((q_ + 0x30u), vf0);
                c.putQuad((q_ + 0x40u), vf0);
                c.putQuad((q_ + 0x50u), vf0);
                c.putQuad((q_ + 0x80u), vf0);
                q_ = q_ + static_cast<uint32_t>(160);
            }
            i = sub(i, 1);
        }
        c.put32((arg + 0x1630u), p);
        if (p != 0x0u)
        {
            c.call(0x2DE980u, 0x28CE60u, {I(c.s32((arg + 0x564u))), I(arg), I(p), I((arg + 0x15B0u))}); // EmClothInit
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0028b148.c

// func_0028CE70
template <class Env>
bool f28CE70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t v{};
    a0 = static_cast<uint32_t>(c.arg(0));
    v = c.s32((a0 + 0x1630u));
    if (v != 0)
    {
        c.call(0x30F5C8u, 0x28CE94u, {I(v)}); // __builtin_vec_delete
        c.put32((a0 + 0x1630u), 0);
    }
done:
    return c.leave();
}

// ---- src/cod/0016ee10.c

// func_0028CEA8
template <class Env>
bool f28CEA8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    self = static_cast<uint32_t>(c.arg(0));
    data = c.u32((self + 0x1630u));
    if (data != 0x0u)
    {
        c.call(0x2DF860u, 0x28CEC8u, {I(c.s32((self + 0x564u))), I(self), I(data), I((self + 0x15B0u))}); // EmClothMove
    }
done:
    return c.leave();
}

// ---- src/cod/0028ced8.c

// func_0028CED8
template <class Env>
bool f28CED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s1{};
    int32_t v{};
    int32_t v_2{};
    int32_t w{};
    int32_t v_3{};
    int32_t v_4{};
    int32_t v_5{};
    int32_t w_2{};
    int32_t v_6{};
    int32_t v_7{};
    int32_t v_8{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s1 = a0;
    switch (c.s32((s1 + 0x564u)))
    {
        case 633:;
        v = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28CF34u, {I(0x5864E0u), I(634), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v, 108)))), v))))}); // cDataManager_addPinnedData
        case 594:;
        v_2 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28CF54u, {I(0x5864E0u), I(595), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_2, 92)))), v_2))))}); // cDataManager_addPinnedData
        w = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28CFD0u, {I(0x5864E0u), I(873), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w, 96)))), w))))}); // cDataManager_addPinnedData
        break;
        case 598:;
        v_3 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(599), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_3, 88)))), v_3))))}); // cDataManager_addPinnedData
        break;
        case 542:;
        v_4 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(876), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_4, 112)))), v_4))))}); // cDataManager_addPinnedData
        break;
        case 531:;
        case 535:;
        v_5 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28CFB8u, {I(0x5864E0u), I(879), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_5, 100)))), v_5))))}); // cDataManager_addPinnedData
        w_2 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28CFD0u, {I(0x5864E0u), I(890), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(w_2, 100)))), w_2))))}); // cDataManager_addPinnedData
        break;
        case 559:;
        v_6 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(880), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_6, 116)))), v_6))))}); // cDataManager_addPinnedData
        break;
        case 539:;
        v_7 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28D00Cu, {I(0x5864E0u), I(895), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_7, 120)))), v_7))))}); // cDataManager_addPinnedData
        break;
        case 557:;
        v_8 = c.s32((s1 + 0x304u));
        c.call(0x1FECE0u, 0x28D030u, {I(0x5864E0u), I(895), I(static_cast<uint32_t>((add(c.s32(static_cast<uint32_t>((add(v_8, 120)))), v_8))))}); // cDataManager_addPinnedData
        break;
        case 520:;
        case 522:;
        case 524:;
        case 526:;
        case 528:;
        case 533:;
        default:;
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0028d048.c

// func_0028D048
template <class Env>
bool f28D048(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s1{};
    uint32_t s0{};
    uint32_t t1{};
    uint32_t result{};
    uint32_t v1{};
    uint32_t fn{};
    int16_t off{};
    int32_t t2{};
    uint32_t src{};
    uint32_t dst{};
    uint32_t p490{};
    uint32_t p100{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s1 = a0;
    switch (a1)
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
        c.call(0x30FA98u, 0x28D090u, {I(a1), I(0xFFFF)}); // CreateObj
        t1 = static_cast<uint32_t>(c.v0());
        s0 = t1;
        if (s0 == 0x0u)
        {
            result = 0x0u;
            goto done;
        }
        v1 = c.u32((s0 + 0x214u));
        fn = c.u32((v1 + 0x44u));
        off = c.s16((v1 + 0x40u));
        c.callAt(fn, 0x28D0B0u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
        t2 = static_cast<int32_t>(c.v0());
        if (t2 == 0)
        {
            result = 0x0u;
            goto done;
        }
        src = c.u32((s1 + 0xF0u));
        dst = c.u32((s0 + 0xF0u));
        p490 = (s0 + 0x490u);
        if (dst != src)
        {
            c.putF(dst, c.f32(src));
            c.putF((dst + 0x4u), c.f32((src + 0x4u)));
            c.putF((dst + 0x8u), c.f32((src + 0x8u)));
            dst = c.u32((s0 + 0xF0u));
        }
        if (p490 != dst)
        {
            c.putF(p490, c.f32(dst));
            c.putF((p490 + 0x4u), c.f32((dst + 0x4u)));
            c.putF((p490 + 0x8u), c.f32((dst + 0x8u)));
        }
        p100 = (s0 + 0x100u);
        c.put32(p100, 0);
        c.put32((p100 + 0x4u), 0);
        c.put32((p100 + 0x8u), 0);
        result = s0;
        goto done;
        default:;
        result = 0x0u;
        goto done;
    }
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0028d138.c

// func_0028D138
template <class Env>
bool f28D138(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t weapon{};
    int32_t kind{};
    int32_t hand{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    weapon = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    if (weapon == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    hand = 16;
    switch (kind)
    {
        case 865:;
        case 885:;
        case 951:;
        default:;
        c.putF(sp, 0.2f);
        c.putF((sp + 0x4u), (-0.03f));
        c.putF((sp + 0x8u), 0.3f);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.34906584f);
        c.putF((sp + 0x18u), 0.0f);
        break;
        case 867:;
        c.putF(sp, 0.3f);
        c.putF((sp + 0x4u), (-0.07f));
        c.putF((sp + 0x8u), 0.6f);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.34906584f);
        c.putF((sp + 0x18u), 0.0f);
        break;
        case 870:;
        case 873:;
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 0.0f);
        break;
        case 877:;
        if (c.s32((self + 0x564u)) != 547)
        {
            hand = 16;
        }
        else
        {
            hand = 12;
        }
        c.putF(sp, (-0.5452f));
        c.putF((sp + 0x4u), (-0.0683f));
        c.putF((sp + 0x8u), 0.6069f);
        c.putF((sp + 0x10u), 0.4714501f);
        c.putF((sp + 0x14u), 0.17922089f);
        c.putF((sp + 0x18u), (-2.014021f));
        break;
        case 887:;
        case 888:;
        hand = 16;
        c.putF(sp, 0.57f);
        c.putF((sp + 0x4u), (-0.04f));
        c.putF((sp + 0x8u), 0.47f);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.7853982f);
        c.putF((sp + 0x18u), 0.0f);
        break;
    }
    if (c.s32((self + 0x564u)) == 633)
    {
        hand = 10;
        c.putF(sp, fneg(c.f32(sp)));
        c.putF((sp + 0x14u), fneg(c.f32((sp + 0x14u))));
    }
    if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
    {
        switch (c.s32((self + 0x564u)))
        {
            case 521:;
            case 543:;
            break;
            case 547:;
            hand = 18;
            c.putF(sp, fneg(c.f32(sp)));
            c.putF((sp + 0x14u), fneg(c.f32((sp + 0x14u))));
            break;
            case 633:;
            hand = 16;
            c.putF(sp, fneg(c.f32(sp)));
            c.putF((sp + 0x14u), fneg(c.f32((sp + 0x14u))));
            break;
            default:;
            hand = 10;
            c.putF(sp, fneg(c.f32(sp)));
            c.putF((sp + 0x14u), fneg(c.f32((sp + 0x14u))));
            break;
        }
    }
    c.call(0x1CF160u, 0x28D39Cu, {I(weapon), I(self), I(static_cast<uint32_t>(hand)), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
    if (kind != 873)
    {
        c.put32((self + 0x1634u), weapon);
    }
    else
    {
        c.call(0x1D0798u, 0x28D3B8u, {I(weapon)}); // Obj1D00_ClearState_8
        c.put32((self + 0x1648u), weapon);
    }
done:
    return c.leave();
}

// ---- src/cod/0028d3d8.c

// cOmBase_attachWeaponGrip
template <class Env>
bool f28D3D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t weapon{};
    int32_t left{};
    int32_t idx{};
    float mirror{};
    float turn{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    weapon = static_cast<uint32_t>(c.arg(1));
    left = static_cast<int32_t>(c.arg(2));
    if (weapon == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    if (((c.s32((self + 0x564u)) != 549) && (c.s32((self + 0x564u)) != 589)))
    {
        idx = 10;
        c.putF(sp, (-0.28f));
        c.putF((sp + 0x4u), (-0.035f));
        c.putF((sp + 0x8u), 0.185f);
        c.putF((sp + 0x14u), (-0.7853982f));
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        if (left != 0)
        {
            mirror = 0.28f;
            idx = 16;
            turn = 0.7853982f;
            c.putF(sp, mirror);
            c.putF((sp + 0x14u), turn);
        }
    }
    else
    {
        mirror = (-0.08f);
        idx = 10;
        turn = (-0.03f);
        c.putF(sp, mirror);
        c.putF((sp + 0x4u), turn);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        if (left != 0)
        {
            mirror = 0.08f;
            idx = 16;
            turn = 3.1415927f;
            c.putF(sp, mirror);
            c.putF((sp + 0x18u), turn);
        }
    }
    c.call(0x1CF160u, 0x28D4F0u, {I(weapon), I(self), I(static_cast<uint32_t>(idx)), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
done:
    return c.leave();
}

// ---- src/cod/0028d500.c

// cOmWeapon_loadEffectParamsByType
template <class Env>
bool f28D500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t weapon{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t count{};
    float f0{};
    float f1{};
    float f2{};
    float f3{};
    float f4{};
    float f0_2{};
    float f1_2{};
    float f2_2{};
    float f3_2{};
    float f0_3{};
    float f1_3{};
    float f0_4{};
    float f1_4{};
    float f2_3{};
    float f3_3{};
    float f4_2{};
    float f5{};
    float f0_5{};
    float f1_5{};
    float f2_4{};
    float f3_4{};
    float f4_3{};
    float f0_6{};
    float f1_6{};
    float f2_5{};
    float f3_5{};
    float f4_4{};
    float f0_7{};
    float f1_7{};
    float f2_6{};
    float f3_6{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    weapon = static_cast<uint32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = a0;
    if (weapon == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    switch (a2)
    {
        case 0u:;
        default:;
        f4 = (-0.36f);
        f0 = 0.43f;
        f1 = (-0.17f);
        f2 = 1.5707964f;
        f3 = 0.6981317f;
        count = 2;
        c.putF(sp, f4);
        c.putF((sp + 0x4u), f0);
        c.putF((sp + 0x8u), f1);
        c.putF((sp + 0x10u), f2);
        c.putF((sp + 0x18u), f3);
        c.put32((sp + 0x14u), 0);
        break;
        case 1u:;
        f3_2 = 0.71f;
        f0_2 = (-0.044f);
        f1_2 = (-0.054f);
        f2_2 = (-0.5235988f);
        count = 16;
        c.putF(sp, f3_2);
        c.putF((sp + 0x4u), f0_2);
        c.putF((sp + 0x8u), f1_2);
        c.putF((sp + 0x14u), f2_2);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 2u:;
        f1_3 = 0.0975f;
        f0_3 = 0.019f;
        c.putF((sp + 0x4u), f1_3);
        c.putF((sp + 0x8u), f0_3);
        c.put32(sp, 0);
        count = 4;
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 3u:;
        f5 = 0.18f;
        count = 16;
        f0_4 = (-0.05f);
        f1_4 = 0.12f;
        f2_3 = (-2.8797932f);
        f3_3 = (-0.94247776f);
        f4_2 = 2.338741f;
        c.putF(sp, f5);
        c.putF((sp + 0x4u), f0_4);
        c.putF((sp + 0x8u), f1_4);
        c.putF((sp + 0x10u), f2_3);
        c.putF((sp + 0x14u), f3_3);
        c.putF((sp + 0x18u), f4_2);
        break;
        case 4u:;
        c.put32(sp, 0);
        count = 4;
        c.put32((sp + 0x4u), 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 5u:;
        c.put32(sp, 0);
        count = 2;
        c.put32((sp + 0x4u), 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 6u:;
        c.put32(sp, 0);
        count = 4;
        c.put32((sp + 0x4u), 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 7u:;
        c.put32(sp, 0);
        count = 2;
        c.put32((sp + 0x4u), 0);
        c.put32((sp + 0x8u), 0);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 8u:;
        f4_3 = 0.01f;
        count = 2;
        f0_5 = 0.15f;
        f1_5 = (-0.17f);
        f2_4 = 1.5707964f;
        f3_4 = 0.61086524f;
        c.putF(sp, f4_3);
        c.putF((sp + 0x4u), f0_5);
        c.putF((sp + 0x8u), f1_5);
        c.putF((sp + 0x10u), f2_4);
        c.putF((sp + 0x18u), f3_4);
        c.put32((sp + 0x14u), 0);
        break;
        case 9u:;
        f4_4 = 0.435f;
        count = 16;
        f0_6 = (-0.037f);
        f1_6 = 0.297f;
        f2_5 = (-0.7853982f);
        f3_5 = (-3.1415927f);
        c.putF(sp, f4_4);
        c.putF((sp + 0x4u), f0_6);
        c.putF((sp + 0x8u), f1_6);
        c.putF((sp + 0x14u), f2_5);
        c.putF((sp + 0x18u), f3_5);
        c.put32((sp + 0x10u), 0);
        break;
        case 0xAu:;
        f3_6 = 0.1f;
        count = 16;
        f0_7 = (-0.027f);
        f1_7 = 0.01f;
        f2_6 = 1.5707964f;
        c.putF(sp, f3_6);
        c.putF((sp + 0x4u), f0_7);
        c.putF((sp + 0x8u), f1_7);
        c.putF((sp + 0x14u), f2_6);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        break;
    }
    c.call(0x1CF160u, 0x28D7DCu, {I(weapon), I(a3), I(static_cast<uint32_t>(count)), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
done:
    return c.leave();
}

// ---- src/cod/0028d7e8.c

// func_0028D7E8
template <class Env>
bool f28D7E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xE0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mesh{};
    uint32_t n{};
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
    uint32_t node{};
    uint32_t node_2{};
    uint32_t node_3{};
    uint32_t node_4{};
    uint32_t node_5{};
    uint32_t node_6{};
    uint32_t t1{};
    uint32_t node_7{};
    uint32_t t2{};
    uint32_t node_8{};
    uint32_t t3{};
    uint32_t node_9{};
    uint32_t t4{};
    uint32_t node_10{};
    uint32_t t5{};
    uint32_t node_11{};
    uint32_t t6{};
    uint32_t node_12{};
    uint32_t t7{};
    uint32_t node_13{};
    uint32_t t8{};
    uint32_t node_14{};
    uint32_t t9{};
    uint32_t node_15{};
    uint32_t t10{};
    uint32_t node_16{};
    uint32_t t11{};
    uint32_t node_17{};
    uint32_t t12{};
    uint32_t node_18{};
    uint32_t t13{};
    uint32_t node_19{};
    uint32_t t14{};
    uint32_t node_20{};
    uint32_t t15{};
    uint32_t node_21{};
    uint32_t t16{};
    uint32_t node_22{};
    uint32_t node_23{};
    uint32_t node_24{};
    uint32_t t17{};
    uint32_t node_25{};
    uint32_t t18{};
    uint32_t node_26{};
    uint32_t t19{};
    uint32_t node_27{};
    uint32_t t20{};
    uint32_t node_28{};
    uint32_t t21{};
    uint32_t node_29{};
    uint32_t t22{};
    uint32_t node_30{};
    uint32_t low{};
    uint32_t node_31{};
    uint32_t node_32{};
    uint32_t node_33{};
    uint32_t node_34{};
    uint32_t t23{};
    uint32_t node_35{};
    uint32_t t24{};
    uint32_t node_36{};
    uint32_t low_2{};
    uint32_t node_37{};
    uint32_t node_38{};
    uint32_t node_39{};
    uint32_t node_40{};
    uint32_t t25{};
    uint32_t node_41{};
    uint32_t t26{};
    uint32_t node_42{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    p = sp;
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
    c.putF((sp + 0x40u), c.f32((self + 0x114u)));
    c.put16((sp + 0x70u), 0);
    c.put16((sp + 0x72u), 0);
    c.put8((sp + 0x74u), 0u);
    c.put32((sp + 0x78u), 0);
    switch (c.s32((self + 0x564u)))
    {
        case 523:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        goto done;
    }
    node = c.u32((self + 0x1550u));
    {
        if (node != 0x0u)
        {
            c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
        }
    }
    node_2 = c.u32((self + 0x1554u));
    {
        if (node_2 != 0x0u)
        {
            c.put32((node_2 + 0x380u), c.u32((node_2 + 0x380u)) | 1u);
        }
    }
    node_3 = c.u32((self + 0x1558u));
    {
        if (node_3 != 0x0u)
        {
            c.put32((node_3 + 0x380u), c.u32((node_3 + 0x380u)) | 1u);
        }
    }
    node_4 = c.u32((self + 0x1560u));
    {
        if (node_4 != 0x0u)
        {
            c.put32((node_4 + 0x380u), c.u32((node_4 + 0x380u)) | 1u);
        }
    }
    node_5 = c.u32((self + 0x1564u));
    {
        if (node_5 != 0x0u)
        {
            c.put32((node_5 + 0x380u), c.u32((node_5 + 0x380u)) | 1u);
        }
    }
    node_6 = c.u32((self + 0x1568u));
    {
        if (node_6 != 0x0u)
        {
            c.put32((node_6 + 0x380u), c.u32((node_6 + 0x380u)) | 1u);
        }
    }
    switch (c.s32((self + 0x564u)))
    {
        case 630:;
        c.call(0x14B730u, 0x28D980u, {I(self), I(0x44A2B0u)}); // cModel_getMeshPtr_14B730
        t1 = static_cast<uint32_t>(c.v0());
        mesh = t1;
        node_7 = mesh;
        {
            if (node_7 != 0x0u)
            {
                c.put32((node_7 + 0x380u), c.u32((node_7 + 0x380u)) | 1u);
            }
        }
        case 629:;
        c.call(0x14B730u, 0x28D9A8u, {I(self), I(0x44A2B8u)}); // cModel_getMeshPtr_14B730
        t2 = static_cast<uint32_t>(c.v0());
        mesh = t2;
        node_8 = mesh;
        {
            if (node_8 != 0x0u)
            {
                c.put32((node_8 + 0x380u), c.u32((node_8 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28D9CCu, {I(self), I(0x44A2C0u)}); // cModel_getMeshPtr_14B730
        t3 = static_cast<uint32_t>(c.v0());
        mesh = t3;
        node_9 = mesh;
        {
            if (node_9 != 0x0u)
            {
                c.put32((node_9 + 0x380u), c.u32((node_9 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28D9F0u, {I(self), I(0x44A2C8u)}); // cModel_getMeshPtr_14B730
        t4 = static_cast<uint32_t>(c.v0());
        mesh = t4;
        node_10 = mesh;
        {
            if (node_10 != 0x0u)
            {
                c.put32((node_10 + 0x380u), c.u32((node_10 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DA14u, {I(self), I(0x44A2D0u)}); // cModel_getMeshPtr_14B730
        t5 = static_cast<uint32_t>(c.v0());
        mesh = t5;
        node_11 = mesh;
        {
            if (node_11 != 0x0u)
            {
                c.put32((node_11 + 0x380u), c.u32((node_11 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DA38u, {I(self), I(0x44A2D8u)}); // cModel_getMeshPtr_14B730
        t6 = static_cast<uint32_t>(c.v0());
        mesh = t6;
        node_12 = mesh;
        {
            if (node_12 != 0x0u)
            {
                c.put32((node_12 + 0x380u), c.u32((node_12 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DA5Cu, {I(self), I(0x44A2E0u)}); // cModel_getMeshPtr_14B730
        t7 = static_cast<uint32_t>(c.v0());
        mesh = t7;
        node_13 = mesh;
        {
            if (node_13 != 0x0u)
            {
                c.put32((node_13 + 0x380u), c.u32((node_13 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DA80u, {I(self), I(0x44A2E8u)}); // cModel_getMeshPtr_14B730
        t8 = static_cast<uint32_t>(c.v0());
        mesh = t8;
        node_14 = mesh;
        {
            if (node_14 != 0x0u)
            {
                c.put32((node_14 + 0x380u), c.u32((node_14 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DAACu, {I(self), I(0x44A2F0u)}); // cModel_getMeshPtr_14B730
        t9 = static_cast<uint32_t>(c.v0());
        mesh = t9;
        node_15 = mesh;
        {
            if (node_15 != 0x0u)
            {
                c.put32((node_15 + 0x380u), c.u32((node_15 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DAD8u, {I(self), I(0x44A2F8u)}); // cModel_getMeshPtr_14B730
        t10 = static_cast<uint32_t>(c.v0());
        mesh = t10;
        node_16 = mesh;
        {
            if (node_16 != 0x0u)
            {
                c.put32((node_16 + 0x380u), c.u32((node_16 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DB04u, {I(self), I(0x44A300u)}); // cModel_getMeshPtr_14B730
        t11 = static_cast<uint32_t>(c.v0());
        mesh = t11;
        node_17 = mesh;
        {
            if (node_17 != 0x0u)
            {
                c.put32((node_17 + 0x380u), c.u32((node_17 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DB30u, {I(self), I(0x44A308u)}); // cModel_getMeshPtr_14B730
        t12 = static_cast<uint32_t>(c.v0());
        mesh = t12;
        node_18 = mesh;
        {
            if (node_18 != 0x0u)
            {
                c.put32((node_18 + 0x380u), c.u32((node_18 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DB54u, {I(self), I(0x44A2F0u)}); // cModel_getMeshPtr_14B730
        t13 = static_cast<uint32_t>(c.v0());
        mesh = t13;
        node_19 = mesh;
        {
            if (node_19 != 0x0u)
            {
                c.put32((node_19 + 0x380u), c.u32((node_19 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x28DB80u, {I(self), I(0x44A2F8u)}); // cModel_getMeshPtr_14B730
        t14 = static_cast<uint32_t>(c.v0());
        mesh = t14;
        node_20 = mesh;
        {
            if (node_20 != 0x0u)
            {
                c.put32((node_20 + 0x380u), c.u32((node_20 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x28DBACu, {I(self), I(0x44A300u)}); // cModel_getMeshPtr_14B730
        t15 = static_cast<uint32_t>(c.v0());
        mesh = t15;
        node_21 = mesh;
        {
            if (node_21 != 0x0u)
            {
                c.put32((node_21 + 0x380u), c.u32((node_21 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x28DBD8u, {I(self), I(0x44A308u)}); // cModel_getMeshPtr_14B730
        t16 = static_cast<uint32_t>(c.v0());
        mesh = t16;
        node_22 = mesh;
        {
            if (node_22 != 0x0u)
            {
                c.put32((node_22 + 0x380u), c.u32((node_22 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 578:;
        case 579:;
        case 580:;
        node_23 = c.u32((self + 0x1554u));
        {
            if (node_23 != 0x0u)
            {
                c.put32((node_23 + 0x380u), c.u32((node_23 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        node_24 = c.u32((self + 0x1564u));
        {
            if (node_24 != 0x0u)
            {
                c.put32((node_24 + 0x380u), c.u32((node_24 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        goto done;
        case 594:;
        c.call(0x14B730u, 0x28DC34u, {I(self), I(0x44A310u)}); // cModel_getMeshPtr_14B730
        t17 = static_cast<uint32_t>(c.v0());
        mesh = t17;
        node_25 = mesh;
        {
            if (node_25 != 0x0u)
            {
                c.put32((node_25 + 0x380u), c.u32((node_25 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DC58u, {I(self), I(0x44A318u)}); // cModel_getMeshPtr_14B730
        t18 = static_cast<uint32_t>(c.v0());
        mesh = t18;
        node_26 = mesh;
        {
            if (node_26 != 0x0u)
            {
                c.put32((node_26 + 0x380u), c.u32((node_26 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DC7Cu, {I(self), I(0x44A320u)}); // cModel_getMeshPtr_14B730
        t19 = static_cast<uint32_t>(c.v0());
        mesh = t19;
        node_27 = mesh;
        {
            if (node_27 != 0x0u)
            {
                c.put32((node_27 + 0x380u), c.u32((node_27 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DCD8u, {I(self), I(0x44A328u)}); // cModel_getMeshPtr_14B730
        t20 = static_cast<uint32_t>(c.v0());
        mesh = t20;
        node_28 = mesh;
        {
            if (node_28 != 0x0u)
            {
                c.put32((node_28 + 0x380u), c.u32((node_28 + 0x380u)) | 1u);
            }
        }
        break;
        case 598:;
        c.call(0x14B730u, 0x28DCB0u, {I(self), I(0x448F50u)}); // cModel_getMeshPtr_14B730
        t21 = static_cast<uint32_t>(c.v0());
        mesh = t21;
        node_29 = mesh;
        {
            if (node_29 != 0x0u)
            {
                c.put32((node_29 + 0x380u), c.u32((node_29 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x28DCD8u, {I(self), I(0x448F70u)}); // cModel_getMeshPtr_14B730
        t22 = static_cast<uint32_t>(c.v0());
        mesh = t22;
        node_30 = mesh;
        {
            if (node_30 != 0x0u)
            {
                c.put32((node_30 + 0x380u), c.u32((node_30 + 0x380u)) | 1u);
            }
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
    low = 1u;
    if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
    {
        if (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0))
        {
            low = 0u;
        }
        n = low;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)
        {
            n = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)))
        {
            n = 3u;
        }
    }
    else
    {
        if (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0))
        {
            low = 0u;
        }
        n = low;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)
        {
            n = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)))
        {
            n = 3u;
        }
    }
    switch (n)
    {
        case 0u:;
        default:;
        node_31 = c.u32((self + 0x1550u));
        {
            if (node_31 != 0x0u)
            {
                c.put32((node_31 + 0x380u), c.u32((node_31 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 1u:;
        node_32 = c.u32((self + 0x1554u));
        {
            if (node_32 != 0x0u)
            {
                c.put32((node_32 + 0x380u), c.u32((node_32 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 2u:;
        node_33 = c.u32((self + 0x1558u));
        {
            if (node_33 != 0x0u)
            {
                c.put32((node_33 + 0x380u), c.u32((node_33 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 3u:;
        node_34 = c.u32((self + 0x155Cu));
        {
            if (node_34 != 0x0u)
            {
                c.put32((node_34 + 0x380u), c.u32((node_34 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
    }
    if (c.s32((self + 0x564u)) == 594)
    {
        switch (n)
        {
            case 0u:;
            default:;
            c.call(0x14B730u, 0x28DE64u, {I(self), I(0x44A310u)}); // cModel_getMeshPtr_14B730
            t23 = static_cast<uint32_t>(c.v0());
            mesh = t23;
            node_35 = mesh;
            {
                if (node_35 != 0x0u)
                {
                    c.put32((node_35 + 0x380u), c.u32((node_35 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            break;
            case 1u:;
            c.call(0x14B730u, 0x28DE64u, {I(self), I(0x44A318u)}); // cModel_getMeshPtr_14B730
            t24 = static_cast<uint32_t>(c.v0());
            mesh = t24;
            node_36 = mesh;
            {
                if (node_36 != 0x0u)
                {
                    c.put32((node_36 + 0x380u), c.u32((node_36 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            break;
            case 2u:;
            case 3u:;
            break;
        }
    }
    low_2 = 1u;
    if ((static_cast<int32_t>(c.u16((self + 0x434u))) & 2) != 0)
    {
        if (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0))
        {
            low_2 = 0u;
        }
        n = low_2;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)
        {
            n = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 64) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x4000) != 0)))
        {
            n = 3u;
        }
    }
    else
    {
        if (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0))
        {
            low_2 = 0u;
        }
        n = low_2;
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)
        {
            n = 2u;
        }
        if ((((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 128) != 0) && ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 0x8000) != 0)))
        {
            n = 3u;
        }
    }
    switch (n)
    {
        case 0u:;
        default:;
        node_37 = c.u32((self + 0x1560u));
        {
            if (node_37 != 0x0u)
            {
                c.put32((node_37 + 0x380u), c.u32((node_37 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 1u:;
        node_38 = c.u32((self + 0x1564u));
        {
            if (node_38 != 0x0u)
            {
                c.put32((node_38 + 0x380u), c.u32((node_38 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 2u:;
        node_39 = c.u32((self + 0x1568u));
        {
            if (node_39 != 0x0u)
            {
                c.put32((node_39 + 0x380u), c.u32((node_39 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 3u:;
        node_40 = c.u32((self + 0x156Cu));
        {
            if (node_40 != 0x0u)
            {
                c.put32((node_40 + 0x380u), c.u32((node_40 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
    }
    if (c.s32((self + 0x564u)) == 594)
    {
        switch (n)
        {
            case 0u:;
            default:;
            c.call(0x14B730u, 0x28DF88u, {I(self), I(0x44A320u)}); // cModel_getMeshPtr_14B730
            t25 = static_cast<uint32_t>(c.v0());
            mesh = t25;
            node_41 = mesh;
            {
                if (node_41 != 0x0u)
                {
                    c.put32((node_41 + 0x380u), c.u32((node_41 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            break;
            case 1u:;
            c.call(0x14B730u, 0x28DF88u, {I(self), I(0x44A328u)}); // cModel_getMeshPtr_14B730
            t26 = static_cast<uint32_t>(c.v0());
            mesh = t26;
            node_42 = mesh;
            {
                if (node_42 != 0x0u)
                {
                    c.put32((node_42 + 0x380u), c.u32((node_42 + 0x380u)) & 0xFFFFFFFEu);
                }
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

// ---- src/cod/0028e0.c

// cEm00_construct_ad
template <class Env>
bool f28E018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t flags{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x28EB00u, 0x28E02Cu, {I(self)}); // func_0028EB00
    flags = (self + 0x1510u);
    c.put32((self + 0x214u), 0x44A528u);
    c.putQuad((self + 0x1520u), vf0);
    c.put8((flags + 0x31u), 0xFFu);
    c.put32((self + 0x4ACu), 0x44A510u);
    result = self;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00129ba0.c

// EffObj_teardown
template <class Env>
bool f28E068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t flag{};
    self = static_cast<uint32_t>(c.arg(0));
    flag = static_cast<int32_t>(c.arg(1));
    c.put32((self + 0x214u), 0x44A528u);
    c.call(0x2A84A8u, 0x28E090u, {I(self)}); // func_002A84A8
    c.call(0x305778u, 0x28E0A0u, {I(0x7419A0u), I(215)}); // espSys_effDataRelease
    if (c.s32((self + 0x1550u)) != 0)
    {
        c.call(0x2CBBA0u, 0x28E0B4u, {I(0x5FEE00u), I(c.s32((self + 0x1550u)))}); // cSnd_SeStop
    }
    c.call(0x28E418u, 0x28E0BCu, {I(self)}); // NoOp_28E418
    c.call(0x28EB88u, 0x28E0C8u, {I(self), I(flag)}); // func_0028EB88
done:
    return c.leave();
}

// ---- src/cod/0028e0e0.c

// cEma6_setupFromRoomEntry
template <class Env>
bool f28E0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    int32_t arg{};
    uint32_t copy{};
    uint32_t m{};
    int64_t t{};
    uint32_t d{};
    uint32_t s{};
    int32_t result{};
    uint64_t byte{};
    int64_t set_{};
    uint64_t word_{};
    uint64_t bit{};
    int64_t set__2{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    copy = (self + 0x1510u);
    c.put32(copy, c.s32(data));
    d = (copy + 0x10u);
    s = (data + 0x10u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((copy + 0x20u), c.f32((data + 0x20u)));
    c.put32((copy + 0x24u), c.u32((data + 0x24u)));
    c.put32((copy + 0x28u), c.s32((data + 0x28u)));
    c.put32((copy + 0x2Cu), c.s32((data + 0x2Cu)));
    c.put8((copy + 0x30u), c.u8((data + 0x30u)));
    c.put8((copy + 0x31u), c.u8((data + 0x31u)));
    m = c.u32((self + 0x304u));
    c.put32((self + 0x564u), c.s32((data + 0x28u)));
    c.call(0x305758u, 0x28E184u, {I(0x7419A0u), I(215), I(static_cast<uint32_t>((add(c.s32((m + 0x10u)), static_cast<int32_t>(m)))))}); // espSys_effDataRegist
    switch (static_cast<int32_t>(c.u16(0x747A50u)))
    {
        case 261:;
        if ((c.s32((c.u32(0x569B70u) + 0x14u)) & 0x4000) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 258:;
        if ((c.s32((c.u32(0x569B70u) + 0x14u)) & 0x2000) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 516:;
        if ((c.s32((c.u32(0x569B70u) + 0x14u)) & 0x1000) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 768:;
        if ((c.s32((c.u32(0x569B70u) + 0x14u)) & 2048) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1028:;
        if ((c.s32((c.u32(0x569B70u) + 0x14u)) & 1024) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1283:;
        if ((c.s32((c.u32(0x569B70u) + 0x14u)) & 512) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 1543:;
        byte = static_cast<uint64_t>(c.u8((c.u32(0x569B70u) + 0x15u)));
        set_ = static_cast<int64_t>((byte & UINT64_C(0x1)));
        if (set_ == INT64_C(0))
        {
            break;
        }
        result = 0;
        goto done;
        case 1793:;
        if (((static_cast<uint64_t>(c.s32((c.u32(0x569B70u) + 0x14u))) >> 7) & UINT64_C(0x1)) != 0)
        {
            result = 0;
            goto done;
        }
        break;
        case 2050:;
        word_ = static_cast<uint64_t>(c.s32((c.u32(0x569B70u) + 0x14u)));
        bit = (word_ >> 6);
        set__2 = static_cast<int64_t>((bit & UINT64_C(0x1)));
        if (set__2 == INT64_C(0))
        {
            c.loop();
            break;
        }
        result = 0;
        c.loop();
        goto done;
        default:;
        break;
    }
    c.call(0x28EA38u, 0x28E328u, {I(self)}); // cModel_setupFromPack
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x28EBF0u, 0x28E33Cu, {I(self), I(data), I(static_cast<uint32_t>(arg))}); // func_0028EBF0
    m = c.u32((self + 0x304u));
    c.putF((self + 0x118u), 0.5f);
    c.putF((self + 0x114u), 0.5f);
    c.putF((self + 0x110u), 0.5f);
    c.call(0x2A8578u, 0x28E378u, {I(self), I(static_cast<int32_t>(static_cast<uint32_t>((add(c.s32((m + 0xCu)), static_cast<int32_t>(m)))))), I(0), I(0), I(0), I(0)}, {0.0f}); // func_002A8578
    c.call(0x157C18u, 0x28E380u, {I(self)}); // moveMotion
    c.call(0x149EB8u, 0x28E388u, {I(self)}); // cModel_calcParts
    c.call(0x152A20u, 0x28E394u, {I((self + 0x448u)), I(self)}); // IK_InverseKinematics
    c.call(0x14A038u, 0x28E39Cu, {I(self)}); // cModel_calcWorldParts
    c.put32((self + 0x258u), c.u32((self + 0x258u)) | 0x80000000u);
    c.call(0x150128u, 0x28E3B8u, {I(self), I(4)}); // cParts_setRotationOrder
    c.put8((self + 0x531u), 0);
    c.call(0x14EF50u, 0x28E3D0u, {I(self), I((self + 0x670u)), I(0x3C3F68u)}); // cObjBase_KageInit
    c.call(0x306528u, 0x28E3F0u, {I(215), I(1), I(self), I(0x0u), I((-1)), I(0xFFFFFFFFu)}); // SetEffect
    c.put32((self + 0x1550u), 0);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00288da0.c

// NoOp_28E418
template <class Env>
bool f28E418(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0028e580.c

// cEmBase_setTalkButton
template <class Env>
bool f28E580(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t one{};
    int32_t t1{};
    uint32_t pl{};
    uint32_t t2{};
    uint32_t a_{};
    uint32_t t3{};
    uint32_t b_{};
    uint32_t t4{};
    uint32_t pl_2{};
    uint32_t t5{};
    uint32_t a{};
    uint32_t t6{};
    uint32_t b{};
    uint32_t t7{};
    float dy{};
    float t8{};
    uint32_t pl_3{};
    uint32_t t9{};
    uint32_t from{};
    uint32_t t10{};
    uint32_t pl2{};
    uint32_t t11{};
    uint32_t rot{};
    uint32_t t12{};
    uint32_t to{};
    uint32_t t13{};
    int32_t t14{};
    uint32_t pl_4{};
    uint32_t t15{};
    uint32_t a_2{};
    uint32_t t16{};
    uint32_t b_2{};
    uint32_t t17{};
    int32_t t18{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    one = 1;
    if (static_cast<int32_t>(c.u8((c.u32(0x3C2F84u) + 0x14u))) == one)
    {
        goto done;
    }
    c.call(0x28FB38u, 0x28E5B8u, {I(self)}); // cEmBase_checkDeadFlag
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == one)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x28E5C8u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    pl = t2;
    c.callAt(c.u32((c.u32((pl + 0x214u)) + 0x84u)), 0x28E5DCu, {I((pl + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl + 0x214u)) + 0x80u))))))});
    t3 = static_cast<uint32_t>(c.v0());
    a_ = t3;
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x28E5F4u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t4 = static_cast<uint32_t>(c.v0());
    b_ = t4;
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    c.putQuad((sp + 0x30u), vf4);
    c.call(0x2DB6B0u, 0x28E61Cu, {}); // Getplayer
    t5 = static_cast<uint32_t>(c.v0());
    pl_2 = t5;
    c.callAt(c.u32((c.u32((pl_2 + 0x214u)) + 0x84u)), 0x28E630u, {I((pl_2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl_2 + 0x214u)) + 0x80u))))))});
    t6 = static_cast<uint32_t>(c.v0());
    a = t6;
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x28E648u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t7 = static_cast<uint32_t>(c.v0());
    b = t7;
    dy = fabsF((fsub(c.f32((a + 0x4u)), c.f32((b + 0x4u)))));
    for (;;)
    {
        {
        }
        break;
    }
    if (!flt(dy, 2.0f))
    {
        goto done;
    }
    c.call(0x1F7E28u, 0x28E67Cu, {I((sp + 0x30u))}); // capVu0LengthSq
    t8 = c.f0();
    if (!flt(t8, 9.0f))
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x28E6A0u, {}); // Getplayer
    t9 = static_cast<uint32_t>(c.v0());
    pl_3 = t9;
    c.callAt(c.u32((c.u32((pl_3 + 0x214u)) + 0x84u)), 0x28E6B4u, {I((pl_3 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl_3 + 0x214u)) + 0x80u))))))});
    t10 = static_cast<uint32_t>(c.v0());
    from = t10;
    c.call(0x2DB6B0u, 0x28E6BCu, {}); // Getplayer
    t11 = static_cast<uint32_t>(c.v0());
    pl2 = t11;
    c.callAt(c.u32((c.u32((pl2 + 0x214u)) + 0x8Cu)), 0x28E6D0u, {I((pl2 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl2 + 0x214u)) + 0x88u))))))});
    t12 = static_cast<uint32_t>(c.v0());
    rot = t12;
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x28E6E8u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t13 = static_cast<uint32_t>(c.v0());
    to = t13;
    c.call(0x2DA2D0u, 0x28E704u, {I(from), I(to)}, {c.f32((rot + 0x4u)), 1.9198622f}); // Dest_ck
    t14 = static_cast<int32_t>(c.v0());
    if (t14 == 0)
    {
        goto done;
    }
    c.call(0x2DB6B0u, 0x28E714u, {}); // Getplayer
    t15 = static_cast<uint32_t>(c.v0());
    pl_4 = t15;
    c.callAt(c.u32((c.u32((pl_4 + 0x214u)) + 0x84u)), 0x28E728u, {I((pl_4 + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((pl_4 + 0x214u)) + 0x80u))))))});
    t16 = static_cast<uint32_t>(c.v0());
    a_2 = t16;
    c.callAt(c.u32((c.u32((self + 0x214u)) + 0x84u)), 0x28E740u, {I((self + static_cast<uint32_t>(static_cast<int32_t>(c.s16((c.u32((self + 0x214u)) + 0x80u))))))});
    t17 = static_cast<uint32_t>(c.v0());
    b_2 = t17;
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), one);
    c.call(0x131E10u, 0x28E778u, {I(a_2), I(b_2), I(0x0u), I(0), I(7), I(0), I(0), I(0)}, {}, 5); // ChkLine
    t18 = static_cast<int32_t>(c.v0());
    if (t18 != 0)
    {
        goto done;
    }
    c.call(0x1F7858u, 0x28E7A8u, {I(0x568288u), I(4), I(14), I(0), I(static_cast<int32_t>(0x28E7C8u)), I(static_cast<int32_t>(self)), I(0)}); // cActionButton_set
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001efff8.c

// cScenario_startSoftTask
template <class Env>
bool f28E7C8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t works{};
    int32_t t1{};
    uint32_t e{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x2C39B0u, 0x28E7ECu, {I(c.u32(0x3C2F84u)), I(2)}); // cScenario_startSoftEvent
    c.put32(0x747A84u, c.u32(0x747A84u) & 0xFFFEFFFFu);
    c.call(0x2C3920u, 0x28E81Cu, {I(c.u32(0x3C2F84u)), I(0x28E858u), I(self), I(1)}); // cScenario_taskExec
    t1 = static_cast<int32_t>(c.v0());
    no = t1;
    works = c.u32((c.u32(0x3C2F84u) + 0x1Cu));
    if (no >= 0)
    {
        e = static_cast<uint32_t>((add((mul(no, 88)), static_cast<int32_t>(c.u32((c.u32(0x3C2F84u) + 0x1Cu))))));
        c.put8((e + 0x50u), static_cast<uint8_t>((static_cast<int32_t>(c.u8((e + 0x50u))) | 1)));
    }
done:
    return c.leave();
}

// ---- src/cod/0028abf0.c

// cEmad_isClip
template <class Env>
bool f28E9D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t v{};
    int32_t result{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = 0x747A80u;
    if ((c.s32(0x747A80u) & 0x40000000) != 0)
    {
        result = 1;
        goto done;
    }
    c.call(0x2A7448u, 0x28E9FCu, {I(a0)}); // cGameObj_isClip
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        result = 1;
        goto done;
    }
    v = (c.s32((s0 - 0x54u)) & 0x400000);
    result = static_cast<int32_t>(v != 0);
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00288da0.c

// NoOp_28EA30
template <class Env>
bool f28EA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/00159fc8.c

// cModel_setupFromPack
template <class Env>
bool f28EA38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t first{};
    uint32_t t1{};
    uint32_t second{};
    uint32_t t2{};
    int32_t result{};
    int32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x31CCF0u, 0x28EA60u, {I(c.u32((self + 0x304u))), I(0x44A518u), I(0)}); // SearchData
    t1 = static_cast<uint32_t>(c.v0());
    first = t1;
    c.call(0x31CCF0u, 0x28EA78u, {I(c.u32((self + 0x304u))), I(0x44A520u), I(0)}); // SearchData
    t2 = static_cast<uint32_t>(c.v0());
    second = t2;
    if (second != 0x0u)
    {
        c.call(0x149738u, 0x28EA9Cu, {I(self), I(first), I(second), I(0), I(0)}); // cModel_setupModel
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

// ---- src/cod/00134650.c

// cEmBase__ctor
template <class Env>
bool f28EB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t p{};
    int32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t result{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    c.call(0x2A7338u, 0x28EB14u, {I(a0)}); // cGameObj
    c.put32((a0 + 0x214u), 0x44A660u);
    p = (a0 + 0x5C0u);
    i = 1;
    once0 = 0u;
    for (;;)
    {
        if (!(i != (-1))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.putQuad(p, vf0);
            p = p + static_cast<uint32_t>(16);
        }
        i = sub(i, 1);
    }
    c.put32((a0 + 0x610u), 0);
    c.putQuad((a0 + 0x650u), vf0);
    c.put32((a0 + 0x4ACu), 0x44A630u);
    c.put16((a0 + 0x2AEu), 600);
    c.put32((a0 + 0x610u), 0);
    c.put16((a0 + 0x62Eu), 0);
    c.put32((a0 + 0x644u), 0);
    result = a0;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00126770.c

// cEmBase__dtor
template <class Env>
bool f28EB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    int32_t a1{};
    a0 = static_cast<int32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    c.put32((static_cast<uint32_t>(a0) + 0x214u), 0x44A660u);
    c.call(0x1FE370u, 0x28EBBCu, {I(0x574380u), I(static_cast<uint32_t>(a0))}); // func_001FE370
    c.call(0x1347E8u, 0x28EBCCu, {I(0x462FC0u), I(static_cast<uint32_t>(a0))}); // cCollisionSolidManage_ReleaseUnit
    c.call(0x2A73C8u, 0x28EBD8u, {I(static_cast<uint32_t>(a0)), I(a1)}); // cGameObj__dtor
done:
    return c.leave();
}

// ---- src/cod/0028ebf0.c

// func_0028EBF0
template <class Env>
bool f28EBF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t data{};
    uint32_t parent{};
    uint32_t em{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t obj{};
    int32_t lo{};
    int32_t hi{};
    int64_t t1{};
    int32_t id{};
    int64_t in{};
    int32_t below{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    data = static_cast<uint32_t>(c.arg(1));
    parent = static_cast<uint32_t>(c.arg(2));
    em = self;
    d = c.u32((em + 0xF0u));
    s = (data + 0x10u);
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (em + 0x490u);
    s_2 = c.u32((em + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((em + 0x104u), c.f32((data + 0x20u)));
    c.put32((em + 0x628u), parent);
    c.put8((em + 0x531u), 3);
    c.put32((em + 0x610u), 0);
    c.put8((em + 0x614u), 0u);
    c.put8((em + 0x615u), 0u);
    c.put8((em + 0x616u), 0u);
    c.put8((em + 0x623u), 0u);
    c.put16((em + 0x62Cu), 0u);
    c.put8((em + 0x617u), 0u);
    c.put8((em + 0x622u), 0u);
    c.putF((em + 0x630u), 1.0f);
    c.putF((em + 0x644u), 1.0f);
    obj = self;
    lo = 672;
    hi = 768;
    {
        id = static_cast<int32_t>(c.u16((obj + 0x2FEu)));
        in = INT64_C(0);
        if (id >= lo)
        {
            below = static_cast<int32_t>(id < hi);
            in = static_cast<int64_t>(below);
        }
        t1 = in;
        goto end3;
    }
end3:;
    if ((t1 & INT64_C(255)) != 0)
    {
        c.put32((em + 0x660u), (c.u32(0x3BD6E8u) + 0xE50u));
    }
    else
    {
        c.put32((em + 0x660u), (c.u32(0x3BD6E8u) + 0xE00u));
    }
    c.call(0x2ABBE8u, 0x28ECD8u, {I(c.u32((em + 0x660u)))}); // cIDBase_restartAnim
    c.put32((em + 0x254u), c.s32((em + 0x254u)) | 0x8000000);
    c.put16((em + 0x570u), (-1));
    c.put32((em + 0x574u), 2);
    c.putF((em + 0x3A8u), 1.0f);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/28ED28.c

// func_0028ED28
template <class Env>
bool f28ED28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t d{};
    uint32_t p{};
    int32_t t1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    d = static_cast<int32_t>(c.arg(1));
    p = a0;
    c.put32((p + 0x5B4u), add(c.s32((p + 0x5B4u)), d));
    if (c.s32((p + 0x5B4u)) < 0)
    {
        c.put32((p + 0x5B4u), 0);
    }
    t1 = km_dizzy_at_once(c);
    if (((t1 != 0) && (d > 0)))
    {
        c.put32((p + 0x5B4u), 0x186A0);
    }
    if (c.s32((p + 0x5B4u)) > 0x186A0)
    {
        c.put32((p + 0x5B4u), 0x186A0);
    }
    if (d > 0)
    {
        c.putF((p + 0x5B8u), 9e+01f);
    }
done:
    return c.leave();
}

// ---- src/cod/00178980.c

// func_0028ED78
template <class Env>
bool f28ED78(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    int32_t a0{};
    float diff{};
    a0 = static_cast<int32_t>(c.arg(0));
    if (c.s32((static_cast<uint32_t>(a0) + 0x5B4u)) > 0)
    {
        diff = (fsub(c.f32((static_cast<uint32_t>(a0) + 0x5B8u)), c.f32((static_cast<uint32_t>(a0) + 0x5A8u))));
        c.putF((static_cast<uint32_t>(a0) + 0x5B8u), diff);
        if (fle(diff, 0.0f))
        {
            c.put32((static_cast<uint32_t>(a0) + 0x5B4u), (sub(c.s32((static_cast<uint32_t>(a0) + 0x5B4u)), 30)));
            c.putF((static_cast<uint32_t>(a0) + 0x5B8u), 9e+01f);
        }
        if (c.s32((static_cast<uint32_t>(a0) + 0x5B4u)) < 0)
        {
            c.put32((static_cast<uint32_t>(a0) + 0x5B4u), 0);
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

// ---- src/cod/0028fb08.c

// func_0028FB08
template <class Env>
bool f28FB08(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint16_t id{};
    self = static_cast<uint32_t>(c.arg(0));
    id = c.u16((self + 0x640u));
    if (static_cast<int32_t>(id) != 255)
    {
        c.call(0x2BEFE8u, 0x28FB2Cu, {I(0x5E8658u), I(static_cast<int32_t>(id))}); // cRoomSave_setEmDeadFlag
    }
done:
    return c.leave();
}

// ---- src/cod/001344a0.c

// cEmBase_checkDeadFlag
template <class Env>
bool f28FB38(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t entryNo{};
    uint32_t entry_{};
    int32_t dead{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    entryNo = static_cast<int32_t>(c.u16((self + 0x640u)));
    if (entryNo == 255)
    {
        result = 0;
        goto done;
    }
    c.call(0x2BEF60u, 0x28FB60u, {I(0x5E8658u), I(entryNo)}); // cRoomSave_findEm
    t1 = static_cast<int32_t>(c.v0());
    entry_ = static_cast<uint32_t>(t1);
    if (entry_ == 0x0u)
    {
        dead = 1;
    }
    else
    {
        dead = static_cast<int32_t>(static_cast<int32_t>(c.u8((entry_ + 0x14u))) == 1);
    }
    result = dead;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- edits/28FB88.c

// func_0028FB88
template <class Env>
bool f28FB88(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t t0_{};
    uint32_t s1{};
    uint32_t s2{};
    uint32_t g{};
    float f{};
    int32_t n{};
    int16_t r{};
    int32_t ri{};
    uint32_t t1{};
    int32_t t2{};
    int32_t t3{};
    uint32_t o{};
    int32_t t{};
    int16_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = static_cast<uint32_t>(c.arg(3));
    t0_ = static_cast<int32_t>(c.arg(4));
    s1 = a0;
    s2 = a2;
    c.call(0x2DB6B0u, 0x28FBC0u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    g = t1;
    f = 1.0f;
    if (a3 != 0x0u)
    {
        switch (static_cast<int32_t>(c.u8(0x747A51u)))
        {
            case 1:;
            break;
            case 2:;
            f = fmul(f, 1.3f);
            break;
            case 3:;
            f = fmul(f, 1.6f);
            break;
            case 4:;
            f = fadd(f, f);
            break;
            case 5:;
            f = fmul(f, 2.3f);
            break;
            case 6:;
            f = fmul(f, 2.6f);
            break;
            case 7:;
            f = fmul(f, 3.0f);
            break;
            case 8:;
            f = fmul(f, 3.3f);
            break;
        }
    }
    if (((s2 != 0x0u) && (static_cast<int32_t>(c.u16((s2 + 0x2FEu))) == 256)))
    {
        c.call(0x12C748u, 0x28FC98u, {I(g)}); // Obj0000_Get_Field_5FC_NE_Zero_12C748
        t2 = static_cast<int32_t>(c.v0());
        if (t2 != 0)
        {
            f = fmul(f, 1.5f);
        }
        if (((t0_ == 0) && (static_cast<int32_t>(c.u8(0x5CB010u)) != 0)))
        {
            switch (static_cast<int32_t>(c.u8((s1 + 0x622u))))
            {
                case 0:;
                default:;
                f = fadd(f, f);
                break;
                case 1:;
                f = fmul(f, 1.5f);
                break;
            }
        }
    }
    n = toInt((fadd((fmul(toFloat(a1), f)), 0.5f)));
    if (n > 0x7D00)
    {
        n = 0x7D00;
    }
    ri = (sub(static_cast<int32_t>(c.u16((s1 + 0x54Au))), n));
    c.put16((s1 + 0x54Au), static_cast<int16_t>(ri));
    if ((shl(ri, 16)) <= 0)
    {
        c.put16((s1 + 0x54Au), 0);
    }
    t3 = km_enemy_hp(c, s1, static_cast<int32_t>(c.s16((s1 + 0x54Au))));
    c.put16((s1 + 0x54Au), static_cast<int16_t>(t3));
    if (((c.s32((s1 + 0x564u)) == 543) && (static_cast<int32_t>(c.u8((s1 + 0x615u))) == 0)))
    {
        o = c.u32(0x586A80u);
        if (o != 0x0u)
        {
            t = (sub(static_cast<int32_t>(c.u16((o + 0x54Au))), (quotient(n, 2))));
            c.put16((o + 0x54Au), static_cast<int16_t>(t));
            if (static_cast<int32_t>(static_cast<int16_t>(t)) < 2)
            {
                c.put16((o + 0x54Au), 1);
            }
        }
    }
    if (c.s32((s1 + 0x564u)) == 571)
    {
        c.put16((s1 + 0x54Au), static_cast<int16_t>(c.u16((s1 + 0x548u))));
    }
    result = c.s16((s1 + 0x54Au));
    goto done;
    c.noResult();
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

// ---- src/cod/00288da0.c

// ReturnZero_28FE20
template <class Env>
bool f28FE20(Env &env, R5900Context *ctx)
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

// ---- src/cod/0028fe28.c

// func_0028FE28
template <class Env>
bool f28FE28(Env &env, R5900Context *ctx)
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

// func_0028FE30
template <class Env>
bool f28FE30(Env &env, R5900Context *ctx)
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

// func_0028FE38
template <class Env>
bool f28FE38(Env &env, R5900Context *ctx)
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

// func_0028FE40
template <class Env>
bool f28FE40(Env &env, R5900Context *ctx)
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

// func_0028FE48
template <class Env>
bool f28FE48(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// func_0028FE50
template <class Env>
bool f28FE50(Env &env, R5900Context *ctx)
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

// ---- src/cod/0028fe58.c

// cDataManager_countReady
template <class Env>
bool f28FE58(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t count{};
    int32_t i{};
    uint32_t base{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    count = 0;
    base = c.u32((self + 0x8u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF238u, 0x28FE9Cu, {I((base + static_cast<uint32_t>(i) * 92u))}); // UpdateStateReady_1FF238
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                count = add(count, 1);
            }
        }
        i = add(i, 1);
    }
    result = count;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// cDataManager_getReadyKind
template <class Env>
bool f28FED8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t count{};
    int32_t i{};
    uint32_t base{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    n = static_cast<int32_t>(c.arg(1));
    count = 0;
    base = c.u32((self + 0x8u));
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < c.s32((self + 0x4u)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x1FF238u, 0x28FF28u, {I((base + static_cast<uint32_t>(i) * 92u))}); // UpdateStateReady_1FF238
            t1 = static_cast<int32_t>(c.v0());
            if (t1 == 1)
            {
                if (count == n)
                {
                    result = c.s32(((base + static_cast<uint32_t>(i) * 92u) + 0x20u));
                    goto done;
                }
                count = add(count, 1);
            }
        }
        i = add(i, 1);
    }
    result = 0xFFFF;
    goto done;
    c.noResult();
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
    {"NoOp_280A08", 0x280A08u, &leafEntry<&f280A08<kamite::native::RealEnv>>, &g_held<&f280A08<kamite::native::RealEnv>>},
    {"NoOp_280AE8", 0x280AE8u, &leafEntry<&f280AE8<kamite::native::RealEnv>>, &g_held<&f280AE8<kamite::native::RealEnv>>},
    {"NoOp_280AF0", 0x280AF0u, &leafEntry<&f280AF0<kamite::native::RealEnv>>, &g_held<&f280AF0<kamite::native::RealEnv>>},
    {"cEm6b_isClip", 0x280AF8u, &callEntry<&f280AF8<kamite::native::RealEnv>>, &g_held<&f280AF8<kamite::native::RealEnv>>},
    {"NoOp_280B58", 0x280B58u, &leafEntry<&f280B58<kamite::native::RealEnv>>, &g_held<&f280B58<kamite::native::RealEnv>>},
    {"func_00280B60", 0x280B60u, &callEntry<&f280B60<kamite::native::RealEnv>>, &g_held<&f280B60<kamite::native::RealEnv>>},
    {"func_00280BE0", 0x280BE0u, &callEntry<&f280BE0<kamite::native::RealEnv>>, &g_held<&f280BE0<kamite::native::RealEnv>>},
    {"func_00280DB8", 0x280DB8u, &callEntry<&f280DB8<kamite::native::RealEnv>>, &g_held<&f280DB8<kamite::native::RealEnv>>},
    {"func_00280EB8", 0x280EB8u, &callEntry<&f280EB8<kamite::native::RealEnv>>, &g_held<&f280EB8<kamite::native::RealEnv>>},
    {"func_00281260", 0x281260u, &leafEntry<&f281260<kamite::native::RealEnv>>, &g_held<&f281260<kamite::native::RealEnv>>},
    {"Obj2810_SetState_1_a1", 0x281278u, &leafEntry<&f281278<kamite::native::RealEnv>>, &g_held<&f281278<kamite::native::RealEnv>>},
    {"Obj2810_SetState_2_a1", 0x281290u, &leafEntry<&f281290<kamite::native::RealEnv>>, &g_held<&f281290<kamite::native::RealEnv>>},
    {"cGameObj_startPhase3", 0x2812A8u, &loopEntry<&f2812A8<kamite::native::RealEnv>>, &g_held<&f2812A8<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_4", 0x281320u, &leafEntry<&f281320<kamite::native::RealEnv>>, &g_held<&f281320<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_5", 0x281338u, &leafEntry<&f281338<kamite::native::RealEnv>>, &g_held<&f281338<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_6", 0x281350u, &leafEntry<&f281350<kamite::native::RealEnv>>, &g_held<&f281350<kamite::native::RealEnv>>},
    {"func_00281368", 0x281368u, &leafEntry<&f281368<kamite::native::RealEnv>>, &g_held<&f281368<kamite::native::RealEnv>>},
    {"Obj2810_SetState_8_a1", 0x2813C0u, &leafEntry<&f2813C0<kamite::native::RealEnv>>, &g_held<&f2813C0<kamite::native::RealEnv>>},
    {"Obj2810_SetState_9_a1", 0x2813D8u, &leafEntry<&f2813D8<kamite::native::RealEnv>>, &g_held<&f2813D8<kamite::native::RealEnv>>},
    {"func_002813F0", 0x2813F0u, &leafEntry<&f2813F0<kamite::native::RealEnv>>, &g_held<&f2813F0<kamite::native::RealEnv>>},
    {"Obj2810_SetState_E_a1", 0x281458u, &leafEntry<&f281458<kamite::native::RealEnv>>, &g_held<&f281458<kamite::native::RealEnv>>},
    {"func_00281470", 0x281470u, &leafEntry<&f281470<kamite::native::RealEnv>>, &g_held<&f281470<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_B", 0x2814B8u, &leafEntry<&f2814B8<kamite::native::RealEnv>>, &g_held<&f2814B8<kamite::native::RealEnv>>},
    {"Obj2810_ClearState_C", 0x2814D0u, &leafEntry<&f2814D0<kamite::native::RealEnv>>, &g_held<&f2814D0<kamite::native::RealEnv>>},
    {"Obj2810_SetState_D_a1", 0x2814E8u, &leafEntry<&f2814E8<kamite::native::RealEnv>>, &g_held<&f2814E8<kamite::native::RealEnv>>},
    {"func_00281500", 0x281500u, &leafEntry<&f281500<kamite::native::RealEnv>>, &g_held<&f281500<kamite::native::RealEnv>>},
    {"func_00281560", 0x281560u, &leafEntry<&f281560<kamite::native::RealEnv>>, &g_held<&f281560<kamite::native::RealEnv>>},
    {"Obj2810_GetField1560_Bit0", 0x2815C0u, &leafEntry<&f2815C0<kamite::native::RealEnv>>, &g_held<&f2815C0<kamite::native::RealEnv>>},
    {"func_002815D0", 0x2815D0u, &leafEntry<&f2815D0<kamite::native::RealEnv>>, &g_held<&f2815D0<kamite::native::RealEnv>>},
    {"GetClassDescB_2815E8", 0x2815E8u, &callEntry<&f2815E8<kamite::native::RealEnv>>, &g_held<&f2815E8<kamite::native::RealEnv>>},
    {"Em_construct281638", 0x281638u, &callEntry<&f281638<kamite::native::RealEnv>>, &g_held<&f281638<kamite::native::RealEnv>>},
    {"cEm6c__dtor", 0x281690u, &callEntry<&f281690<kamite::native::RealEnv>>, &g_held<&f281690<kamite::native::RealEnv>>},
    {"cEm6c_Initialize", 0x2816E0u, &callEntry<&f2816E0<kamite::native::RealEnv>>, &g_held<&f2816E0<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_281940", 0x281940u, &callEntry<&f281940<kamite::native::RealEnv>>, &g_held<&f281940<kamite::native::RealEnv>>},
    {"func_00281B40", 0x281B40u, &callEntry<&f281B40<kamite::native::RealEnv>>, &g_held<&f281B40<kamite::native::RealEnv>>},
    {"NoOp_282D68", 0x282D68u, &leafEntry<&f282D68<kamite::native::RealEnv>>, &g_held<&f282D68<kamite::native::RealEnv>>},
    {"NoOp_282E48", 0x282E48u, &leafEntry<&f282E48<kamite::native::RealEnv>>, &g_held<&f282E48<kamite::native::RealEnv>>},
    {"NoOp_282E50", 0x282E50u, &leafEntry<&f282E50<kamite::native::RealEnv>>, &g_held<&f282E50<kamite::native::RealEnv>>},
    {"cEm6c_isClip", 0x282E58u, &callEntry<&f282E58<kamite::native::RealEnv>>, &g_held<&f282E58<kamite::native::RealEnv>>},
    {"NoOp_282EB8", 0x282EB8u, &leafEntry<&f282EB8<kamite::native::RealEnv>>, &g_held<&f282EB8<kamite::native::RealEnv>>},
    {"func_00282EC0", 0x282EC0u, &callEntry<&f282EC0<kamite::native::RealEnv>>, &g_held<&f282EC0<kamite::native::RealEnv>>},
    {"func_00282F40", 0x282F40u, &leafEntry<&f282F40<kamite::native::RealEnv>>, &g_held<&f282F40<kamite::native::RealEnv>>},
    {"func_00283070", 0x283070u, &callEntry<&f283070<kamite::native::RealEnv>>, &g_held<&f283070<kamite::native::RealEnv>>},
    {"ClearBytes2F4To2F7_283170", 0x283170u, &leafEntry<&f283170<kamite::native::RealEnv>>, &g_held<&f283170<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode1_283188", 0x283188u, &leafEntry<&f283188<kamite::native::RealEnv>>, &g_held<&f283188<kamite::native::RealEnv>>},
    {"func_002831A0", 0x2831A0u, &leafEntry<&f2831A0<kamite::native::RealEnv>>, &g_held<&f2831A0<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode2_2831B0", 0x2831B0u, &leafEntry<&f2831B0<kamite::native::RealEnv>>, &g_held<&f2831B0<kamite::native::RealEnv>>},
    {"func_002831C8", 0x2831C8u, &loopEntry<&f2831C8<kamite::native::RealEnv>>, &g_held<&f2831C8<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode4_283240", 0x283240u, &leafEntry<&f283240<kamite::native::RealEnv>>, &g_held<&f283240<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode5_283258", 0x283258u, &leafEntry<&f283258<kamite::native::RealEnv>>, &g_held<&f283258<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode7_283270", 0x283270u, &leafEntry<&f283270<kamite::native::RealEnv>>, &g_held<&f283270<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode8_283288", 0x283288u, &leafEntry<&f283288<kamite::native::RealEnv>>, &g_held<&f283288<kamite::native::RealEnv>>},
    {"func_002832A0", 0x2832A0u, &leafEntry<&f2832A0<kamite::native::RealEnv>>, &g_held<&f2832A0<kamite::native::RealEnv>>},
    {"func_002832F8", 0x2832F8u, &leafEntry<&f2832F8<kamite::native::RealEnv>>, &g_held<&f2832F8<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode11_283360", 0x283360u, &leafEntry<&f283360<kamite::native::RealEnv>>, &g_held<&f283360<kamite::native::RealEnv>>},
    {"func_00283378", 0x283378u, &leafEntry<&f283378<kamite::native::RealEnv>>, &g_held<&f283378<kamite::native::RealEnv>>},
    {"SetBytes2F4Mode10_2833C0", 0x2833C0u, &leafEntry<&f2833C0<kamite::native::RealEnv>>, &g_held<&f2833C0<kamite::native::RealEnv>>},
    {"func_002833D8", 0x2833D8u, &leafEntry<&f2833D8<kamite::native::RealEnv>>, &g_held<&f2833D8<kamite::native::RealEnv>>},
    {"func_00283438", 0x283438u, &leafEntry<&f283438<kamite::native::RealEnv>>, &g_held<&f283438<kamite::native::RealEnv>>},
    {"cEm6c__tf", 0x283498u, &callEntry<&f283498<kamite::native::RealEnv>>, &g_held<&f283498<kamite::native::RealEnv>>},
    {"cEm7a_Initialize", 0x2834E8u, &callEntry<&f2834E8<kamite::native::RealEnv>>, &g_held<&f2834E8<kamite::native::RealEnv>>},
    {"cEm7a_isClip", 0x283620u, &callEntry<&f283620<kamite::native::RealEnv>>, &g_held<&f283620<kamite::native::RealEnv>>},
    {"cEm7a__dtor", 0x283660u, &callEntry<&f283660<kamite::native::RealEnv>>, &g_held<&f283660<kamite::native::RealEnv>>},
    {"cEmLinked_followLink", 0x283688u, &callEntry<&f283688<kamite::native::RealEnv>>, &g_held<&f283688<kamite::native::RealEnv>>},
    {"func_00283968", 0x283968u, &callEntry<&f283968<kamite::native::RealEnv>>, &g_held<&f283968<kamite::native::RealEnv>>},
    {"func_00283AA8", 0x283AA8u, &callEntry<&f283AA8<kamite::native::RealEnv>>, &g_held<&f283AA8<kamite::native::RealEnv>>},
    {"func_00283BE8", 0x283BE8u, &leafEntry<&f283BE8<kamite::native::RealEnv>>, &g_held<&f283BE8<kamite::native::RealEnv>>},
    {"func_00283C70", 0x283C70u, &callEntry<&f283C70<kamite::native::RealEnv>>, &g_held<&f283C70<kamite::native::RealEnv>>},
    {"cEm7a__tf", 0x283E58u, &callEntry<&f283E58<kamite::native::RealEnv>>, &g_held<&f283E58<kamite::native::RealEnv>>},
    {"func_00283EA8", 0x283EA8u, &callEntry<&f283EA8<kamite::native::RealEnv>>, &g_held<&f283EA8<kamite::native::RealEnv>>},
    {"cEm7f_Initialize", 0x283EC8u, &callEntry<&f283EC8<kamite::native::RealEnv>>, &g_held<&f283EC8<kamite::native::RealEnv>>},
    {"cEm7f_isClip", 0x284000u, &callEntry<&f284000<kamite::native::RealEnv>>, &g_held<&f284000<kamite::native::RealEnv>>},
    {"cEm7f__dtor", 0x284040u, &callEntry<&f284040<kamite::native::RealEnv>>, &g_held<&f284040<kamite::native::RealEnv>>},
    {"func_00284068", 0x284068u, &callEntry<&f284068<kamite::native::RealEnv>>, &g_held<&f284068<kamite::native::RealEnv>>},
    {"func_00284350", 0x284350u, &callEntry<&f284350<kamite::native::RealEnv>>, &g_held<&f284350<kamite::native::RealEnv>>},
    {"func_002844A0", 0x2844A0u, &callEntry<&f2844A0<kamite::native::RealEnv>>, &g_held<&f2844A0<kamite::native::RealEnv>>},
    {"func_002844C0", 0x2844C0u, &leafEntry<&f2844C0<kamite::native::RealEnv>>, &g_held<&f2844C0<kamite::native::RealEnv>>},
    {"func_00284548", 0x284548u, &callEntry<&f284548<kamite::native::RealEnv>>, &g_held<&f284548<kamite::native::RealEnv>>},
    {"cEm7f__tf", 0x2849B8u, &callEntry<&f2849B8<kamite::native::RealEnv>>, &g_held<&f2849B8<kamite::native::RealEnv>>},
    {"func_00284A08", 0x284A08u, &callEntry<&f284A08<kamite::native::RealEnv>>, &g_held<&f284A08<kamite::native::RealEnv>>},
    {"EnemyBase_constructAimQuad5", 0x284A28u, &callEntry<&f284A28<kamite::native::RealEnv>>, &g_held<&f284A28<kamite::native::RealEnv>>},
    {"ResetStateVtable_284A90", 0x284A90u, &callEntry<&f284A90<kamite::native::RealEnv>>, &g_held<&f284A90<kamite::native::RealEnv>>},
    {"func_00284AF8", 0x284AF8u, &callEntry<&f284AF8<kamite::native::RealEnv>>, &g_held<&f284AF8<kamite::native::RealEnv>>},
    {"ChildOwner_releaseChild", 0x285678u, &callEntry<&f285678<kamite::native::RealEnv>>, &g_held<&f285678<kamite::native::RealEnv>>},
    {"func_00285C58", 0x285C58u, &callEntry<&f285C58<kamite::native::RealEnv>>, &g_held<&f285C58<kamite::native::RealEnv>>},
    {"cEma2_isClip", 0x288D40u, &callEntry<&f288D40<kamite::native::RealEnv>>, &g_held<&f288D40<kamite::native::RealEnv>>},
    {"NoOp_288DA0", 0x288DA0u, &leafEntry<&f288DA0<kamite::native::RealEnv>>, &g_held<&f288DA0<kamite::native::RealEnv>>},
    {"func_00288DA8", 0x288DA8u, &callEntry<&f288DA8<kamite::native::RealEnv>>, &g_held<&f288DA8<kamite::native::RealEnv>>},
    {"cEma2_setDamage", 0x288F00u, &callEntry<&f288F00<kamite::native::RealEnv>>, &g_held<&f288F00<kamite::native::RealEnv>>},
    {"func_00289028", 0x289028u, &leafEntry<&f289028<kamite::native::RealEnv>>, &g_held<&f289028<kamite::native::RealEnv>>},
    {"cEma2_SetEscPos", 0x289038u, &leafEntry<&f289038<kamite::native::RealEnv>>, &g_held<&f289038<kamite::native::RealEnv>>},
    {"cEma2_SetPoison", 0x289068u, &leafEntry<&f289068<kamite::native::RealEnv>>, &g_held<&f289068<kamite::native::RealEnv>>},
    {"cEma2_SetPoisonDie", 0x289080u, &leafEntry<&f289080<kamite::native::RealEnv>>, &g_held<&f289080<kamite::native::RealEnv>>},
    {"cEma2_ckLineToPlayer", 0x289328u, &callEntry<&f289328<kamite::native::RealEnv>>, &g_held<&f289328<kamite::native::RealEnv>>},
    {"IsAnyActorActive_289418", 0x289418u, &callEntry<&f289418<kamite::native::RealEnv>>, &g_held<&f289418<kamite::native::RealEnv>>},
    {"cEma2_gotoSwitch", 0x289480u, &leafEntry<&f289480<kamite::native::RealEnv>>, &g_held<&f289480<kamite::native::RealEnv>>},
    {"cEma2_startHitCooldown", 0x2894B8u, &callEntry<&f2894B8<kamite::native::RealEnv>>, &g_held<&f2894B8<kamite::native::RealEnv>>},
    {"cEma2_startPlayerMotion", 0x289610u, &callEntry<&f289610<kamite::native::RealEnv>>, &g_held<&f289610<kamite::native::RealEnv>>},
    {"cEma2_ckKiss", 0x2896A0u, &leafEntry<&f2896A0<kamite::native::RealEnv>>, &g_held<&f2896A0<kamite::native::RealEnv>>},
    {"func_002896B0", 0x2896B0u, &leafEntry<&f2896B0<kamite::native::RealEnv>>, &g_held<&f2896B0<kamite::native::RealEnv>>},
    {"cEma2__tf", 0x2896D8u, &callEntry<&f2896D8<kamite::native::RealEnv>>, &g_held<&f2896D8<kamite::native::RealEnv>>},
    {"EnemyBase_constructAimQuad", 0x289728u, &callEntry<&f289728<kamite::native::RealEnv>>, &g_held<&f289728<kamite::native::RealEnv>>},
    {"ResetAltStateVtable_289788", 0x289788u, &callEntry<&f289788<kamite::native::RealEnv>>, &g_held<&f289788<kamite::native::RealEnv>>},
    {"func_002897F0", 0x2897F0u, &callEntry<&f2897F0<kamite::native::RealEnv>>, &g_held<&f2897F0<kamite::native::RealEnv>>},
    {"cCollisionSolidManage_ReleaseUnit_289E10", 0x289E10u, &callEntry<&f289E10<kamite::native::RealEnv>>, &g_held<&f289E10<kamite::native::RealEnv>>},
    {"func_0028A2E8", 0x28A2E8u, &callEntry<&f28A2E8<kamite::native::RealEnv>>, &g_held<&f28A2E8<kamite::native::RealEnv>>},
    {"cEma5_isClip", 0x28ABF0u, &callEntry<&f28ABF0<kamite::native::RealEnv>>, &g_held<&f28ABF0<kamite::native::RealEnv>>},
    {"NoOp_28AC50", 0x28AC50u, &leafEntry<&f28AC50<kamite::native::RealEnv>>, &g_held<&f28AC50<kamite::native::RealEnv>>},
    {"func_0028AC58", 0x28AC58u, &callEntry<&f28AC58<kamite::native::RealEnv>>, &g_held<&f28AC58<kamite::native::RealEnv>>},
    {"cEma5__tf", 0x28B0A0u, &callEntry<&f28B0A0<kamite::native::RealEnv>>, &g_held<&f28B0A0<kamite::native::RealEnv>>},
    {"cEma6_construct", 0x28B0F0u, &callEntry<&f28B0F0<kamite::native::RealEnv>>, &g_held<&f28B0F0<kamite::native::RealEnv>>},
    {"cEma6__dtor", 0x28B148u, &callEntry<&f28B148<kamite::native::RealEnv>>, &g_held<&f28B148<kamite::native::RealEnv>>},
    {"func_0028B190", 0x28B190u, &callEntry<&f28B190<kamite::native::RealEnv>>, &g_held<&f28B190<kamite::native::RealEnv>>},
    {"cEma6_Release", 0x28BEA8u, &callEntry<&f28BEA8<kamite::native::RealEnv>>, &g_held<&f28BEA8<kamite::native::RealEnv>>},
    {"cEma6_isClip", 0x28C398u, &callEntry<&f28C398<kamite::native::RealEnv>>, &g_held<&f28C398<kamite::native::RealEnv>>},
    {"NoOp_28C3F8", 0x28C3F8u, &leafEntry<&f28C3F8<kamite::native::RealEnv>>, &g_held<&f28C3F8<kamite::native::RealEnv>>},
    {"func_0028C400", 0x28C400u, &callEntry<&f28C400<kamite::native::RealEnv>>, &g_held<&f28C400<kamite::native::RealEnv>>},
    {"func_0028CDD0", 0x28CDD0u, &callEntry<&f28CDD0<kamite::native::RealEnv>>, &g_held<&f28CDD0<kamite::native::RealEnv>>},
    {"func_0028CE70", 0x28CE70u, &callEntry<&f28CE70<kamite::native::RealEnv>>, &g_held<&f28CE70<kamite::native::RealEnv>>},
    {"func_0028CEA8", 0x28CEA8u, &callEntry<&f28CEA8<kamite::native::RealEnv>>, &g_held<&f28CEA8<kamite::native::RealEnv>>},
    {"func_0028CED8", 0x28CED8u, &callEntry<&f28CED8<kamite::native::RealEnv>>, &g_held<&f28CED8<kamite::native::RealEnv>>},
    {"func_0028D048", 0x28D048u, &callEntry<&f28D048<kamite::native::RealEnv>>, &g_held<&f28D048<kamite::native::RealEnv>>},
    {"func_0028D138", 0x28D138u, &callEntry<&f28D138<kamite::native::RealEnv>>, &g_held<&f28D138<kamite::native::RealEnv>>},
    {"cOmBase_attachWeaponGrip", 0x28D3D8u, &callEntry<&f28D3D8<kamite::native::RealEnv>>, &g_held<&f28D3D8<kamite::native::RealEnv>>},
    {"cOmWeapon_loadEffectParamsByType", 0x28D500u, &callEntry<&f28D500<kamite::native::RealEnv>>, &g_held<&f28D500<kamite::native::RealEnv>>},
    {"func_0028D7E8", 0x28D7E8u, &callEntry<&f28D7E8<kamite::native::RealEnv>>, &g_held<&f28D7E8<kamite::native::RealEnv>>},
    {"cEma6__tf", 0x28DFC8u, &callEntry<&f28DFC8<kamite::native::RealEnv>>, &g_held<&f28DFC8<kamite::native::RealEnv>>},
    {"cEm00_construct_ad", 0x28E018u, &callEntry<&f28E018<kamite::native::RealEnv>>, &g_held<&f28E018<kamite::native::RealEnv>>},
    {"EffObj_teardown", 0x28E068u, &callEntry<&f28E068<kamite::native::RealEnv>>, &g_held<&f28E068<kamite::native::RealEnv>>},
    {"cEma6_setupFromRoomEntry", 0x28E0E0u, &callEntry<&f28E0E0<kamite::native::RealEnv>>, &g_held<&f28E0E0<kamite::native::RealEnv>>},
    {"NoOp_28E418", 0x28E418u, &leafEntry<&f28E418<kamite::native::RealEnv>>, &g_held<&f28E418<kamite::native::RealEnv>>},
    {"cEmBase_setTalkButton", 0x28E580u, &callEntry<&f28E580<kamite::native::RealEnv>>, &g_held<&f28E580<kamite::native::RealEnv>>},
    {"cScenario_startSoftTask", 0x28E7C8u, &callEntry<&f28E7C8<kamite::native::RealEnv>>, &g_held<&f28E7C8<kamite::native::RealEnv>>},
    {"cEmad_isClip", 0x28E9D0u, &callEntry<&f28E9D0<kamite::native::RealEnv>>, &g_held<&f28E9D0<kamite::native::RealEnv>>},
    {"NoOp_28EA30", 0x28EA30u, &leafEntry<&f28EA30<kamite::native::RealEnv>>, &g_held<&f28EA30<kamite::native::RealEnv>>},
    {"cModel_setupFromPack", 0x28EA38u, &callEntry<&f28EA38<kamite::native::RealEnv>>, &g_held<&f28EA38<kamite::native::RealEnv>>},
    {"cEmad__tf", 0x28EAB0u, &callEntry<&f28EAB0<kamite::native::RealEnv>>, &g_held<&f28EAB0<kamite::native::RealEnv>>},
    {"cEmBase__ctor", 0x28EB00u, &callEntry<&f28EB00<kamite::native::RealEnv>>, &g_held<&f28EB00<kamite::native::RealEnv>>},
    {"cEmBase__dtor", 0x28EB88u, &callEntry<&f28EB88<kamite::native::RealEnv>>, &g_held<&f28EB88<kamite::native::RealEnv>>},
    {"func_0028EBF0", 0x28EBF0u, &callEntry<&f28EBF0<kamite::native::RealEnv>>, &g_held<&f28EBF0<kamite::native::RealEnv>>},
    {"func_0028ED28", 0x28ED28u, &leafEntry<&f28ED28<kamite::native::RealEnv>>, &g_held<&f28ED28<kamite::native::RealEnv>>},
    {"func_0028ED78", 0x28ED78u, &leafEntry<&f28ED78<kamite::native::RealEnv>>, &g_held<&f28ED78<kamite::native::RealEnv>>},
    {"cEmBase_Trans_Extra", 0x28EDD0u, &callEntry<&f28EDD0<kamite::native::RealEnv>>, &g_held<&f28EDD0<kamite::native::RealEnv>>},
    {"func_0028FB08", 0x28FB08u, &callEntry<&f28FB08<kamite::native::RealEnv>>, &g_held<&f28FB08<kamite::native::RealEnv>>},
    {"cEmBase_checkDeadFlag", 0x28FB38u, &callEntry<&f28FB38<kamite::native::RealEnv>>, &g_held<&f28FB38<kamite::native::RealEnv>>},
    {"func_0028FB88", 0x28FB88u, &callEntry<&f28FB88<kamite::native::RealEnv>>, &g_held<&f28FB88<kamite::native::RealEnv>>},
    {"cEmBase__tf", 0x28FDD0u, &callEntry<&f28FDD0<kamite::native::RealEnv>>, &g_held<&f28FDD0<kamite::native::RealEnv>>},
    {"ReturnZero_28FE20", 0x28FE20u, &leafEntry<&f28FE20<kamite::native::RealEnv>>, &g_held<&f28FE20<kamite::native::RealEnv>>},
    {"func_0028FE28", 0x28FE28u, &leafEntry<&f28FE28<kamite::native::RealEnv>>, &g_held<&f28FE28<kamite::native::RealEnv>>},
    {"func_0028FE30", 0x28FE30u, &leafEntry<&f28FE30<kamite::native::RealEnv>>, &g_held<&f28FE30<kamite::native::RealEnv>>},
    {"func_0028FE38", 0x28FE38u, &leafEntry<&f28FE38<kamite::native::RealEnv>>, &g_held<&f28FE38<kamite::native::RealEnv>>},
    {"func_0028FE40", 0x28FE40u, &leafEntry<&f28FE40<kamite::native::RealEnv>>, &g_held<&f28FE40<kamite::native::RealEnv>>},
    {"func_0028FE48", 0x28FE48u, &leafEntry<&f28FE48<kamite::native::RealEnv>>, &g_held<&f28FE48<kamite::native::RealEnv>>},
    {"func_0028FE50", 0x28FE50u, &leafEntry<&f28FE50<kamite::native::RealEnv>>, &g_held<&f28FE50<kamite::native::RealEnv>>},
    {"cDataManager_countReady", 0x28FE58u, &callEntry<&f28FE58<kamite::native::RealEnv>>, &g_held<&f28FE58<kamite::native::RealEnv>>},
    {"cDataManager_getReadyKind", 0x28FED8u, &callEntry<&f28FED8<kamite::native::RealEnv>>, &g_held<&f28FED8<kamite::native::RealEnv>>},
    {"func_0028FF80", 0x28FF80u, &callEntry<&f28FF80<kamite::native::RealEnv>>, &g_held<&f28FF80<kamite::native::RealEnv>>},
    {"func_0028FFE0", 0x28FFE0u, &callEntry<&f28FFE0<kamite::native::RealEnv>>, &g_held<&f28FFE0<kamite::native::RealEnv>>},
};
}
