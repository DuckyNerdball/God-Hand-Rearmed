// Written by tools/decomp (decomp.h): the decomp's C at 0x260000 to 0x26FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- src/cod/001ca040.c

// func_00260278
template <class Env>
bool f260278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    uint32_t e{};
    uint32_t o{};
    int32_t lim{};
    int32_t b{};
    int32_t obj{};
    uint8_t ok{};
    uint32_t i{};
    int32_t id{};
    float tmp{};
    int32_t t1{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t2{};
    int32_t t3{};
    uint32_t r{};
    uint32_t t4{};
    uint32_t three{};
    __m128 vf0 = c.vf(0);
    this_ = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((this_ + 0x564u)) ^ 618) != 0)
    {
        goto done;
    }
    o = c.u32((this_ + 0x748u));
    if (o == 0x0u)
    {
        goto done;
    }
    lim = 10;
    t1 = static_cast<int32_t>(c.u8((o + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    ok = static_cast<uint8_t>(static_cast<int32_t>(lim < b));
    if (ok != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((o + 0x278u)), 40))));
    }
    else
    {
        obj = 0;
    }
    if (obj == 0)
    {
        goto done;
    }
    c.putQuad((sp + 0x10u), vf0);
    c.putF((sp + 0x14u), 0.1f);
    c.putF((sp + 0x18u), 0.05f);
    id = 0xFFFF;
    c.put32((sp + 0x10u), 0);
    c.call(0x30A2B0u, 0x260320u, {I((sp + 0x10u)), I(static_cast<uint32_t>((add(obj, 128)))), I((sp + 0x10u))}); // sceVu0ApplyMatrix
    c.putF((sp + 0x14u), (fsub(c.f32((sp + 0x14u)), 1.0f)));
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x28FE58u, 0x26034Cu, {I(0x5864E0u)}); // cDataManager_countReady
        t2 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t2))) break;
        {
            c.call(0x28FED8u, 0x260360u, {I(0x5864E0u), I(i)}); // cDataManager_getReadyKind
            t3 = static_cast<int32_t>(c.v0());
            id = t3;
            if (id == 544)
            {
                break;
            }
        }
        i = i + 1u;
        c.loop();
    }
    c.putQuad((sp + 0x30u), vf0);
    e = (sp + 0x20u);
    c.put8((e + 0x31u), 0xFFu);
    if (id == 544)
    {
        c.put8((sp + 0x51u), 0xFFu);
        c.putF((sp + 0x30u), c.f32((sp + 0x10u)));
        c.putF((sp + 0x34u), c.f32((sp + 0x14u)));
        c.putF((sp + 0x38u), c.f32((sp + 0x18u)));
        tmp = c.f32((this_ + 0x104u));
        c.putF((sp + 0x40u), tmp);
        c.put8((sp + 0x50u), 0x21u);
        c.put32((sp + 0x20u), id);
        c.put32((sp + 0x44u), 0u);
        c.put32((sp + 0x4Cu), 0);
        c.call(0x31CFE0u, 0x2603C0u, {}); // irand
        t4 = static_cast<uint32_t>(c.v0());
        r = t4;
        three = 3u;
        r = (remainder(r, three));
        switch (r)
        {
            case 0u:;
            default:;
            c.put32((sp + 0x48u), id);
            break;
            case 1u:;
            c.put32((sp + 0x48u), 545);
            break;
            case 2u:;
            c.put32((sp + 0x48u), 546);
            break;
        }
        c.call(0x2905D0u, 0x260414u, {I(0x5864F0u), I(e), I(0), I(this_)}); // cEmManage_EntryEm
    }
done:
    return c.leave();
}

// ---- src/cod/00260438.c

// func_00260438
template <class Env>
bool f260438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float ang{};
    int32_t t1{};
    uint32_t v{};
    uint32_t m{};
    uint32_t t2{};
    float t3{};
    float t4{};
    uint32_t a{};
    uint32_t t{};
    uint32_t b{};
    float t5{};
    uint32_t d{};
    float t6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 632) != 0)
    {
        goto done;
    }
    c.putF((self + 0x1728u), 1.8e+03f);
    c.call(0x2919C0u, 0x26048Cu, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(527)}); // func_002919C0
    t1 = static_cast<int32_t>(c.v0());
    if (t1 != 0)
    {
        goto done;
    }
    c.putQuad((sp + 0x40u), vf0);
    switch (static_cast<int32_t>(c.u16(0x747A50u)))
    {
        default:;
        c.call(0x147988u, 0x2604C0u, {I(sp)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        c.putF((sp + 0x40u), 0.0f);
        c.putF((sp + 0x44u), 5.0f);
        c.putF((sp + 0x48u), 1e+01f);
        v = (sp + 0x40u);
        m = sp;
        {
            c.call(0x30A2B0u, 0x2604ECu, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
        }
        t2 = c.u32((self + 0xF0u));
        vf4 = c.quad((sp + 0x40u));
        vf5 = c.quad(t2);
        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
        c.putQuad((sp + 0x40u), vf4);
        break;
        case 64:;
        c.call(0x31D020u, 0x260518u, {}); // fRand1_1
        t3 = c.f0();
        c.putF((sp + 0x40u), (fmul(t3, 5.0f)));
        c.putF((sp + 0x44u), 6.0f);
        c.call(0x31D020u, 0x260530u, {}); // fRand1_1
        t4 = c.f0();
        c.putF((sp + 0x48u), (fmul(t4, 5.0f)));
        break;
        case 771:;
        c.putF((sp + 0x40u), 9e+01f);
        c.putF((sp + 0x44u), 1e+01f);
        c.putF((sp + 0x48u), (-21.0f));
        break;
    }
    c.putQuad((sp + 0x50u), vf0);
    a = c.u32((self + 0xF0u));
    t = (sp + 0x70u);
    b = (sp + 0x40u);
    c.putQuad(t, vf0);
    vf4 = c.quad(a);
    vf5 = c.quad(b);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad(t, vf4);
    vf4 = c.quad(t);
    c.putQuad((sp + 0x60u), vf4);
    c.putF((sp + 0x50u), c.f32((sp + 0x60u)));
    c.putF((sp + 0x54u), c.f32((sp + 0x64u)));
    c.putF((sp + 0x58u), c.f32((sp + 0x68u)));
    c.call(0x1F8180u, 0x2605B0u, {}, {c.f32((sp + 0x50u)), c.f32((sp + 0x58u))}); // capVu0Atan2
    t5 = c.f0();
    ang = t5;
    d = (sp + 0x80u);
    {
        c.putQuad((d + 0x10u), vf0);
        c.put8((d + 0x31u), 0xFFu);
    }
    c.put32((sp + 0x80u), static_cast<int32_t>(c.u16((self + 0x2FEu))));
    c.putF((sp + 0x90u), c.f32((sp + 0x40u)));
    c.putF((sp + 0x98u), c.f32((sp + 0x48u)));
    c.putF((sp + 0x94u), (fadd(c.f32((sp + 0x44u)), 5.0f)));
    c.putF((sp + 0xA0u), ang);
    c.call(0x1F7D48u, 0x2605F8u, {}, {c.f32((sp + 0xA0u))}); // Adjust_theta
    t6 = c.f0();
    c.putF((sp + 0xA0u), t6);
    c.put32((sp + 0xA4u), 0x4000000u);
    c.put8((sp + 0xB0u), 0xDu);
    c.put32((sp + 0xA8u), 527);
    c.put32((sp + 0xACu), 0);
    c.put8((sp + 0xB1u), 0xFFu);
    c.call(0x2905D0u, 0x260630u, {I(0x5864F0u), I((sp + 0x80u)), I(0), I(self)}); // cEmManage_EntryEm
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/001fcae8.c

// cOmBase_countGroupsInAction211
template <class Env>
bool f260650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t n{};
    int32_t result{};
    int32_t t1{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 529) != 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x2919C0u, 0x260690u, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(512)}); // func_002919C0
    t1 = static_cast<int32_t>(c.v0());
    n = t1;
    c.call(0x2919C0u, 0x2606A4u, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(515)}); // func_002919C0
    t2 = static_cast<int32_t>(c.v0());
    n = add(n, t2);
    c.call(0x2919C0u, 0x2606B8u, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(551)}); // func_002919C0
    t3 = static_cast<int32_t>(c.v0());
    n = add(n, t3);
    c.call(0x2919C0u, 0x2606CCu, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(554)}); // func_002919C0
    t4 = static_cast<int32_t>(c.v0());
    n = add(n, t4);
    result = n;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0012e670.c

// func_002606E8
template <class Env>
bool f2606E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    int32_t kind{};
    uint32_t e{};
    float tmp{};
    int32_t h{};
    int32_t t1{};
    uint32_t d{};
    uint32_t s{};
    int32_t t2{};
    uint32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    p = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    if ((c.s32((p + 0x564u)) ^ 529) != 0)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.call(0x260650u, 0x260720u, {I(p)}); // cOmBase_countGroupsInAction211
    t1 = static_cast<int32_t>(c.v0());
    if (t1 >= 2)
    {
        goto done;
    }
    switch (kind)
    {
        default:;
        case 512:;
        c.putF(sp, (-12.02f));
        c.putF((sp + 0x4u), 5.862f);
        c.putF((sp + 0x8u), (-24.78f));
        tmp = 1.3089969f;
        break;
        case 515:;
        c.putF(sp, 10.1f);
        c.putF((sp + 0x4u), 6.46f);
        c.putF((sp + 0x8u), (-20.94f));
        tmp = (-1.2566371f);
        break;
    }
    e = (sp + 0x10u);
    c.putQuad((sp + 0x20u), vf0);
    h = static_cast<int32_t>(c.u16((p + 0x2FEu)));
    c.put8((e + 0x31u), 0xFFu);
    c.put32((sp + 0x10u), h);
    d = (sp + 0x20u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), tmp);
    c.put32((sp + 0x34u), 0x4080000u);
    c.put32((sp + 0x38u), kind);
    c.put8((sp + 0x41u), 0xFFu);
    c.put8((sp + 0x40u), 0u);
    c.put32((sp + 0x3Cu), 0);
    c.call(0x1FA010u, 0x260820u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    if (t2 >= 2)
    {
        c.call(0x31CFE0u, 0x260834u, {}); // irand
        t3 = static_cast<uint32_t>(c.v0());
        if ((t3 & 3u) == 0u)
        {
            c.put32((sp + 0x3Cu), 1);
        }
        c.call(0x1FA010u, 0x26084Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
        t4 = static_cast<int32_t>(c.v0());
        if (t4 >= 5)
        {
            c.put32((sp + 0x3Cu), 1);
        }
    }
    c.call(0x2905D0u, 0x260874u, {I(0x5864F0u), I((sp + 0x10u)), I(0), I(p)}); // cEmManage_EntryEm
done:
    return c.leave();
}

// ---- src/cod/00260890.c

// func_00260890
template <class Env>
bool f260890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t kind{};
    uint32_t e{};
    float tmp{};
    int32_t h{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<int32_t>(c.arg(1));
    if ((c.s32((self + 0x564u)) ^ 543) != 0)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    d = sp;
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    e = (sp + 0x10u);
    tmp = c.f32((self + 0x104u));
    c.putQuad((sp + 0x20u), vf0);
    h = static_cast<int32_t>(c.u16((self + 0x2FEu)));
    c.put8((e + 0x31u), 0xFFu);
    c.put32((sp + 0x10u), h);
    d_2 = (sp + 0x20u);
    s_2 = sp;
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((sp + 0x30u), tmp);
    c.put32((sp + 0x34u), 0x40C0000u);
    c.put32((sp + 0x38u), c.s32((self + 0x564u)));
    c.put8((sp + 0x41u), 0xFFu);
    c.put32((sp + 0x3Cu), 0);
    switch (kind)
    {
        default:;
        case 0:;
        c.put8((sp + 0x40u), 0x12u);
        break;
        case 1:;
        c.put8((sp + 0x40u), 0x13u);
        break;
        case 2:;
        c.put8((sp + 0x40u), 0x14u);
        break;
        case 3:;
        c.put8((sp + 0x40u), 0x15u);
        break;
        case 4:;
        c.put8((sp + 0x40u), 0x16u);
        break;
    }
    c.call(0x2905D0u, 0x260990u, {I(0x5864F0u), I((sp + 0x10u)), I(0), I(self)}); // cEmManage_EntryEm
done:
    return c.leave();
}

// ---- src/cod/00138528.c

// StoreMotionParamsBoth_2609A8
template <class Env>
bool f2609A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    int32_t kind{};
    int32_t dmgKind{};
    int32_t unk0C{};
    int16_t unk10{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    dmgKind = static_cast<int32_t>(c.arg(3));
    unk0C = static_cast<int32_t>(c.arg(4));
    unk10 = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1874u), time);
    c.put32((self + 0x1870u), kind);
    c.put32((self + 0x1878u), dmgKind);
    c.put32((self + 0x187Cu), unk0C);
    c.put16((self + 0x1880u), unk10);
    c.put32((self + 0x1888u), time);
    c.put32((self + 0x1884u), kind);
    c.put32((self + 0x188Cu), dmgKind);
    c.put32((self + 0x1890u), unk0C);
    c.put16((self + 0x1894u), unk10);
done:
    return c.leave();
}

// StoreMotionParams_2609E0
template <class Env>
bool f2609E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    int32_t kind{};
    int32_t dmgKind{};
    int32_t unk0C{};
    int16_t unk10{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    dmgKind = static_cast<int32_t>(c.arg(3));
    unk0C = static_cast<int32_t>(c.arg(4));
    unk10 = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1874u), time);
    c.put32((self + 0x1870u), kind);
    c.put32((self + 0x1878u), dmgKind);
    c.put32((self + 0x187Cu), unk0C);
    c.put16((self + 0x1880u), unk10);
done:
    return c.leave();
}

// Set_Fields_1884_1894_2609F8
template <class Env>
bool f2609F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t time{};
    int32_t kind{};
    int32_t dmgKind{};
    int32_t unk0C{};
    int16_t unk10{};
    self = static_cast<uint32_t>(c.arg(0));
    time = static_cast<int32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    dmgKind = static_cast<int32_t>(c.arg(3));
    unk0C = static_cast<int32_t>(c.arg(4));
    unk10 = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1888u), time);
    c.put32((self + 0x1884u), kind);
    c.put32((self + 0x188Cu), dmgKind);
    c.put32((self + 0x1890u), unk0C);
    c.put16((self + 0x1894u), unk10);
done:
    return c.leave();
}

// ---- src/cod/00100378.c

// func_00260A10
template <class Env>
bool f260A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t this_{};
    int32_t idx{};
    uint32_t dst{};
    uint32_t m{};
    uint32_t inv{};
    uint32_t tmp{};
    int32_t b{};
    int32_t obj{};
    uint8_t ok{};
    uint32_t s{};
    int32_t t1{};
    uint32_t t2{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    this_ = static_cast<uint32_t>(c.arg(0));
    idx = static_cast<int32_t>(c.arg(1));
    dst = static_cast<uint32_t>(c.arg(2));
    s = c.u32((this_ + 0xF0u));
    if (dst != s)
    {
        c.putF(dst, c.f32(s));
        c.putF((dst + 0x4u), c.f32((s + 0x4u)));
        c.putF((dst + 0x8u), c.f32((s + 0x8u)));
    }
    t1 = static_cast<int32_t>(c.u8((this_ + 0x2B4u)));
    b = t1;
    c.put32(sp, t1);
    ok = static_cast<uint8_t>(static_cast<int32_t>(((idx >= 0) && (idx < b))));
    if (ok != 0)
    {
        obj = c.s32(static_cast<uint32_t>((add(c.s32((this_ + 0x278u)), (mul(idx, 4))))));
    }
    else
    {
        obj = 0;
    }
    if (obj == 0)
    {
        goto done;
    }
    c.putQuad((sp + 0x90u), vf0);
    m = (sp + 0x10u);
    c.call(0x147988u, 0x260AA4u, {I(m)}, {c.f32((this_ + 0x104u))}); // MtxInitRotY
    c.call(0x147C40u, 0x260AB0u, {I(m), I(c.u32((this_ + 0xF0u)))}); // CopyVec3ToField30_147C40
    inv = (sp + 0x50u);
    c.call(0x147568u, 0x260AC0u, {I(inv), I(m)}); // MtxInverse
    tmp = (sp + 0xB0u);
    t2 = c.u32(static_cast<uint32_t>((add(obj, 240))));
    vf4 = c.quad(t2);
    c.putQuad((sp + 0xB0u), vf4);
    c.call(0x30A2B0u, 0x260AE0u, {I(tmp), I(inv), I(tmp)}); // sceVu0ApplyMatrix
    vf4 = c.quad(tmp);
    c.putQuad((sp + 0xA0u), vf4);
    c.putF((sp + 0x90u), c.f32((sp + 0xA0u)));
    c.putF((sp + 0x94u), c.f32((sp + 0xA4u)));
    c.putF((sp + 0x98u), c.f32((sp + 0xA8u)));
    if (dst != (sp + 0x90u))
    {
        c.putF(dst, c.f32((sp + 0x90u)));
        c.putF((dst + 0x4u), c.f32((sp + 0x94u)));
        c.putF((dst + 0x8u), c.f32((sp + 0x98u)));
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// ---- ours/260B30.c

// func_00260B30
template <class Env>
bool f260B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t hit{};
    uint32_t part{};
    int32_t volume{};
    int32_t power{};
    int32_t dmgKind{};
    int32_t unk0C{};
    int32_t i{};
    int16_t unk10{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t ofs{};
    float x{};
    float y{};
    float z{};
    uint32_t self_3{};
    int32_t no_2{};
    uint32_t ofs_2{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t self_4{};
    int32_t no_3{};
    uint32_t ofs_3{};
    float x_3{};
    float y_3{};
    float z_3{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t self_5{};
    int32_t no_4{};
    uint32_t ofs_4{};
    float x_4{};
    float y_4{};
    float z_4{};
    uint32_t self_6{};
    int32_t dmgKind_2{};
    int32_t power_2{};
    uint32_t scale{};
    float x_5{};
    float y_5{};
    float z_5{};
    uint32_t self_7{};
    int32_t dmgKind_3{};
    int32_t power_3{};
    uint32_t self_8{};
    uint32_t scale_2{};
    float x_6{};
    float y_6{};
    float z_6{};
    uint32_t self_9{};
    int32_t dmgKind_4{};
    int32_t power_4{};
    uint32_t scale_3{};
    float x_7{};
    float y_7{};
    float z_7{};
    uint32_t self_10{};
    int32_t dmgKind_5{};
    int32_t power_5{};
    uint32_t self_11{};
    uint32_t scale_4{};
    float x_8{};
    float y_8{};
    float z_8{};
    uint32_t self_12{};
    int32_t dmgKind_6{};
    int32_t power_6{};
    uint32_t scale_5{};
    float x_9{};
    float y_9{};
    float z_9{};
    uint32_t self_13{};
    int32_t dmgKind_7{};
    int32_t power_7{};
    uint32_t self_14{};
    uint32_t scale_6{};
    float x_10{};
    float y_10{};
    float z_10{};
    uint32_t self_15{};
    int32_t dmgKind_8{};
    int32_t power_8{};
    uint32_t scale_7{};
    float x_11{};
    float y_11{};
    float z_11{};
    uint32_t self_16{};
    int32_t dmgKind_9{};
    int32_t power_9{};
    uint32_t self_17{};
    uint32_t scale_8{};
    float x_12{};
    float y_12{};
    float z_12{};
    uint32_t self_18{};
    int32_t dmgKind_10{};
    int32_t power_10{};
    uint32_t scale_9{};
    float x_13{};
    float y_13{};
    float z_13{};
    uint32_t self_19{};
    int32_t dmgKind_11{};
    int32_t power_11{};
    uint32_t self_20{};
    uint32_t scale_10{};
    float x_14{};
    float y_14{};
    float z_14{};
    uint32_t self_21{};
    int32_t dmgKind_12{};
    int32_t power_12{};
    uint32_t scale_11{};
    float x_15{};
    float y_15{};
    float z_15{};
    uint32_t self_22{};
    int32_t dmgKind_13{};
    int32_t power_13{};
    uint32_t self_23{};
    uint32_t scale_12{};
    float x_16{};
    float y_16{};
    float z_16{};
    uint32_t self_24{};
    int32_t no_5{};
    uint32_t ofs_5{};
    float x_17{};
    float y_17{};
    float z_17{};
    uint32_t self_25{};
    int32_t dmgKind_14{};
    int32_t power_14{};
    uint32_t scale_13{};
    float x_18{};
    float y_18{};
    float z_18{};
    uint32_t self_26{};
    int32_t dmgKind_15{};
    int32_t power_15{};
    uint32_t self_27{};
    uint32_t scale_14{};
    float x_19{};
    float y_19{};
    float z_19{};
    uint32_t self_28{};
    int32_t no_6{};
    uint32_t ofs_6{};
    float x_20{};
    float y_20{};
    float z_20{};
    uint32_t self_29{};
    int32_t dmgKind_16{};
    int32_t power_16{};
    uint32_t scale_15{};
    float x_21{};
    float y_21{};
    float z_21{};
    uint32_t self_30{};
    int32_t dmgKind_17{};
    int32_t power_17{};
    uint32_t self_31{};
    uint32_t scale_16{};
    float x_22{};
    float y_22{};
    float z_22{};
    uint32_t self_32{};
    int32_t no_7{};
    uint32_t ofs_7{};
    float x_23{};
    float y_23{};
    float z_23{};
    uint32_t self_33{};
    int32_t dmgKind_18{};
    int32_t power_18{};
    uint32_t scale_17{};
    float x_24{};
    float y_24{};
    float z_24{};
    uint32_t self_34{};
    int32_t dmgKind_19{};
    int32_t power_19{};
    uint32_t self_35{};
    uint32_t scale_18{};
    float x_25{};
    float y_25{};
    float z_25{};
    uint32_t self_36{};
    int32_t dmgKind_20{};
    int32_t power_20{};
    uint32_t scale_19{};
    float x_26{};
    float y_26{};
    float z_26{};
    uint32_t self_37{};
    int32_t dmgKind_21{};
    int32_t power_21{};
    uint32_t self_38{};
    uint32_t scale_20{};
    float x_27{};
    float y_27{};
    float z_27{};
    uint32_t self_39{};
    int32_t dmgKind_22{};
    int32_t power_22{};
    uint32_t scale_21{};
    float x_28{};
    float y_28{};
    float z_28{};
    uint32_t self_40{};
    int32_t dmgKind_23{};
    int32_t power_23{};
    uint32_t self_41{};
    uint32_t scale_22{};
    float x_29{};
    float y_29{};
    float z_29{};
    uint32_t self_42{};
    int32_t no_8{};
    uint32_t ofs_8{};
    float x_30{};
    float y_30{};
    float z_30{};
    uint32_t self_43{};
    int32_t dmgKind_24{};
    int32_t power_24{};
    uint32_t self_44{};
    uint32_t dir{};
    float angle{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t1{};
    float t2{};
    uint32_t self_45{};
    uint32_t scale_23{};
    float x_31{};
    float y_31{};
    float z_31{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    uint32_t self_46{};
    int32_t dmgKind_25{};
    int32_t power_25{};
    uint32_t self_47{};
    uint32_t dir_2{};
    float angle_2{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t t5{};
    float t6{};
    uint32_t self_48{};
    uint32_t scale_24{};
    float x_32{};
    float y_32{};
    float z_32{};
    uint32_t self_49{};
    int32_t no_9{};
    uint32_t ofs_9{};
    float x_33{};
    float y_33{};
    float z_33{};
    uint32_t self_50{};
    int32_t dmgKind_26{};
    int32_t power_26{};
    uint32_t scale_25{};
    float x_34{};
    float y_34{};
    float z_34{};
    uint32_t self_51{};
    int32_t dmgKind_27{};
    int32_t power_27{};
    uint32_t self_52{};
    uint32_t scale_26{};
    float x_35{};
    float y_35{};
    float z_35{};
    uint32_t self_53{};
    int32_t no_10{};
    uint32_t ofs_10{};
    float x_36{};
    float y_36{};
    float z_36{};
    uint32_t self_54{};
    int32_t no_11{};
    int32_t dmgKind_28{};
    int32_t power_28{};
    float radius{};
    uint32_t self_55{};
    int32_t no_12{};
    uint32_t ofs_11{};
    float x_37{};
    float y_37{};
    float z_37{};
    uint32_t self_56{};
    int32_t no_13{};
    int32_t dmgKind_29{};
    int32_t power_29{};
    float radius_2{};
    uint32_t self_57{};
    int32_t no_14{};
    uint32_t ofs_12{};
    float x_38{};
    float y_38{};
    float z_38{};
    uint32_t self_58{};
    int32_t dmgKind_30{};
    int32_t power_30{};
    uint32_t scale_27{};
    float x_39{};
    float y_39{};
    float z_39{};
    uint32_t self_59{};
    int32_t dmgKind_31{};
    int32_t power_31{};
    uint32_t self_60{};
    uint32_t scale_28{};
    float x_40{};
    float y_40{};
    float z_40{};
    uint32_t self_61{};
    int32_t no_15{};
    uint32_t ofs_13{};
    float x_41{};
    float y_41{};
    float z_41{};
    uint32_t self_62{};
    int32_t dmgKind_32{};
    int32_t power_32{};
    uint32_t scale_29{};
    float x_42{};
    float y_42{};
    float z_42{};
    uint32_t self_63{};
    int32_t dmgKind_33{};
    int32_t power_33{};
    uint32_t self_64{};
    uint32_t scale_30{};
    float x_43{};
    float y_43{};
    float z_43{};
    uint32_t self_65{};
    int32_t no_16{};
    uint32_t ofs_14{};
    float x_44{};
    float y_44{};
    float z_44{};
    uint32_t self_66{};
    int32_t dmgKind_34{};
    int32_t power_34{};
    uint32_t scale_31{};
    float x_45{};
    float y_45{};
    float z_45{};
    uint32_t self_67{};
    int32_t dmgKind_35{};
    int32_t power_35{};
    uint32_t self_68{};
    uint32_t scale_32{};
    float x_46{};
    float y_46{};
    float z_46{};
    uint32_t self_69{};
    int32_t no_17{};
    uint32_t ofs_15{};
    float x_47{};
    float y_47{};
    float z_47{};
    uint32_t self_70{};
    int32_t dmgKind_36{};
    int32_t power_36{};
    uint32_t scale_33{};
    float x_48{};
    float y_48{};
    float z_48{};
    uint32_t self_71{};
    int32_t dmgKind_37{};
    int32_t power_37{};
    uint32_t self_72{};
    uint32_t scale_34{};
    float x_49{};
    float y_49{};
    float z_49{};
    uint32_t self_73{};
    int32_t no_18{};
    uint32_t ofs_16{};
    float x_50{};
    float y_50{};
    float z_50{};
    uint32_t self_74{};
    int32_t no_19{};
    int32_t dmgKind_38{};
    int32_t power_38{};
    float radius_3{};
    uint32_t self_75{};
    int32_t no_20{};
    uint32_t ofs_17{};
    float x_51{};
    float y_51{};
    float z_51{};
    uint32_t self_76{};
    int32_t dmgKind_39{};
    int32_t power_39{};
    uint32_t scale_35{};
    float x_52{};
    float y_52{};
    float z_52{};
    uint32_t self_77{};
    int32_t dmgKind_40{};
    int32_t power_40{};
    uint32_t self_78{};
    uint32_t scale_36{};
    float x_53{};
    float y_53{};
    float z_53{};
    uint32_t self_79{};
    int32_t no_21{};
    uint32_t ofs_18{};
    float x_54{};
    float y_54{};
    float z_54{};
    uint32_t self_80{};
    int32_t dmgKind_41{};
    int32_t power_41{};
    uint32_t scale_37{};
    float x_55{};
    float y_55{};
    float z_55{};
    uint32_t self_81{};
    int32_t dmgKind_42{};
    int32_t power_42{};
    uint32_t self_82{};
    uint32_t scale_38{};
    float x_56{};
    float y_56{};
    float z_56{};
    uint32_t self_83{};
    int32_t no_22{};
    uint32_t ofs_19{};
    float x_57{};
    float y_57{};
    float z_57{};
    uint32_t self_84{};
    int32_t dmgKind_43{};
    int32_t power_43{};
    uint32_t scale_39{};
    float x_58{};
    float y_58{};
    float z_58{};
    uint32_t self_85{};
    int32_t dmgKind_44{};
    int32_t power_44{};
    uint32_t self_86{};
    uint32_t scale_40{};
    float x_59{};
    float y_59{};
    float z_59{};
    uint32_t self_87{};
    int32_t no_23{};
    uint32_t ofs_20{};
    float x_60{};
    float y_60{};
    float z_60{};
    uint32_t self_88{};
    int32_t dmgKind_45{};
    int32_t power_45{};
    uint32_t scale_41{};
    float x_61{};
    float y_61{};
    float z_61{};
    uint32_t self_89{};
    int32_t dmgKind_46{};
    int32_t power_46{};
    uint32_t self_90{};
    uint32_t scale_42{};
    float x_62{};
    float y_62{};
    float z_62{};
    uint32_t self_91{};
    int32_t no_24{};
    uint32_t ofs_21{};
    float x_63{};
    float y_63{};
    float z_63{};
    uint32_t self_92{};
    int32_t dmgKind_47{};
    int32_t power_47{};
    uint32_t scale_43{};
    float x_64{};
    float y_64{};
    float z_64{};
    uint32_t self_93{};
    int32_t dmgKind_48{};
    int32_t power_48{};
    uint32_t self_94{};
    uint32_t scale_44{};
    float x_65{};
    float y_65{};
    float z_65{};
    uint32_t self_95{};
    int32_t no_25{};
    uint32_t ofs_22{};
    float x_66{};
    float y_66{};
    float z_66{};
    uint32_t self_96{};
    int32_t dmgKind_49{};
    int32_t power_49{};
    uint32_t scale_45{};
    float x_67{};
    float y_67{};
    float z_67{};
    uint32_t self_97{};
    int32_t dmgKind_50{};
    int32_t power_50{};
    uint32_t self_98{};
    uint32_t scale_46{};
    float x_68{};
    float y_68{};
    float z_68{};
    uint32_t self_99{};
    int32_t no_26{};
    uint32_t ofs_23{};
    float x_69{};
    float y_69{};
    float z_69{};
    uint32_t self_100{};
    int32_t dmgKind_51{};
    int32_t power_51{};
    uint32_t scale_47{};
    float x_70{};
    float y_70{};
    float z_70{};
    uint32_t self_101{};
    int32_t dmgKind_52{};
    int32_t power_52{};
    uint32_t self_102{};
    uint32_t scale_48{};
    float x_71{};
    float y_71{};
    float z_71{};
    uint32_t self_103{};
    int32_t no_27{};
    uint32_t ofs_24{};
    float x_72{};
    float y_72{};
    float z_72{};
    uint32_t self_104{};
    int32_t dmgKind_53{};
    int32_t power_53{};
    uint32_t scale_49{};
    float x_73{};
    float y_73{};
    float z_73{};
    uint32_t self_105{};
    int32_t dmgKind_54{};
    int32_t power_54{};
    uint32_t self_106{};
    uint32_t scale_50{};
    float x_74{};
    float y_74{};
    float z_74{};
    uint32_t self_107{};
    int32_t no_28{};
    uint32_t ofs_25{};
    float x_75{};
    float y_75{};
    float z_75{};
    uint32_t self_108{};
    int32_t dmgKind_55{};
    int32_t power_55{};
    uint32_t scale_51{};
    float x_76{};
    float y_76{};
    float z_76{};
    uint32_t self_109{};
    int32_t dmgKind_56{};
    int32_t power_56{};
    uint32_t self_110{};
    uint32_t scale_52{};
    float x_77{};
    float y_77{};
    float z_77{};
    uint32_t self_111{};
    int32_t dmgKind_57{};
    int32_t power_57{};
    float radius_4{};
    uint32_t self_112{};
    int32_t no_29{};
    int32_t dmgKind_58{};
    int32_t power_58{};
    float radius_5{};
    uint32_t self_113{};
    int32_t dmgKind_59{};
    int32_t power_59{};
    float radius_6{};
    uint32_t self_114{};
    int32_t no_30{};
    int32_t dmgKind_60{};
    int32_t power_60{};
    float radius_7{};
    uint32_t self_115{};
    int32_t dmgKind_61{};
    int32_t power_61{};
    float radius_8{};
    uint32_t self_116{};
    int32_t no_31{};
    int32_t dmgKind_62{};
    int32_t power_62{};
    float radius_9{};
    uint32_t self_117{};
    int32_t dmgKind_63{};
    int32_t power_63{};
    float radius_10{};
    uint32_t self_118{};
    int32_t no_32{};
    int32_t dmgKind_64{};
    int32_t power_64{};
    float radius_11{};
    uint32_t self_119{};
    int32_t no_33{};
    uint32_t ofs_26{};
    float x_78{};
    float y_78{};
    float z_78{};
    uint32_t self_120{};
    int32_t dmgKind_65{};
    int32_t power_65{};
    uint32_t scale_53{};
    float x_79{};
    float y_79{};
    float z_79{};
    uint32_t self_121{};
    int32_t dmgKind_66{};
    int32_t power_66{};
    uint32_t self_122{};
    uint32_t scale_54{};
    float x_80{};
    float y_80{};
    float z_80{};
    uint32_t self_123{};
    int32_t no_34{};
    uint32_t ofs_27{};
    float x_81{};
    float y_81{};
    float z_81{};
    uint32_t self_124{};
    int32_t no_35{};
    int32_t dmgKind_67{};
    int32_t power_67{};
    float radius_12{};
    uint32_t self_125{};
    int32_t no_36{};
    uint32_t ofs_28{};
    float x_82{};
    float y_82{};
    float z_82{};
    uint32_t self_126{};
    int32_t dmgKind_68{};
    int32_t power_68{};
    uint32_t scale_55{};
    float x_83{};
    float y_83{};
    float z_83{};
    uint32_t self_127{};
    int32_t dmgKind_69{};
    int32_t power_69{};
    uint32_t self_128{};
    uint32_t scale_56{};
    float x_84{};
    float y_84{};
    float z_84{};
    uint32_t self_129{};
    int32_t no_37{};
    uint32_t ofs_29{};
    float x_85{};
    float y_85{};
    float z_85{};
    uint32_t self_130{};
    int32_t dmgKind_70{};
    int32_t power_70{};
    uint32_t scale_57{};
    float x_86{};
    float y_86{};
    float z_86{};
    uint32_t self_131{};
    int32_t dmgKind_71{};
    int32_t power_71{};
    uint32_t self_132{};
    uint32_t scale_58{};
    float x_87{};
    float y_87{};
    float z_87{};
    uint32_t self_133{};
    int32_t no_38{};
    uint32_t ofs_30{};
    float x_88{};
    float y_88{};
    float z_88{};
    uint32_t self_134{};
    int32_t dmgKind_72{};
    int32_t power_72{};
    uint32_t scale_59{};
    float x_89{};
    float y_89{};
    float z_89{};
    uint32_t self_135{};
    int32_t dmgKind_73{};
    int32_t power_73{};
    uint32_t self_136{};
    uint32_t scale_60{};
    float x_90{};
    float y_90{};
    float z_90{};
    uint32_t self_137{};
    int32_t no_39{};
    uint32_t ofs_31{};
    float x_91{};
    float y_91{};
    float z_91{};
    uint32_t self_138{};
    int32_t dmgKind_74{};
    int32_t power_74{};
    uint32_t scale_61{};
    float x_92{};
    float y_92{};
    float z_92{};
    uint32_t self_139{};
    int32_t dmgKind_75{};
    int32_t power_75{};
    uint32_t self_140{};
    uint32_t scale_62{};
    float x_93{};
    float y_93{};
    float z_93{};
    uint32_t self_141{};
    int32_t no_40{};
    uint32_t ofs_32{};
    float x_94{};
    float y_94{};
    float z_94{};
    uint32_t self_142{};
    int32_t dmgKind_76{};
    int32_t power_76{};
    uint32_t scale_63{};
    float x_95{};
    float y_95{};
    float z_95{};
    uint32_t self_143{};
    int32_t dmgKind_77{};
    int32_t power_77{};
    uint32_t self_144{};
    uint32_t scale_64{};
    float x_96{};
    float y_96{};
    float z_96{};
    uint32_t self_145{};
    int32_t no_41{};
    uint32_t ofs_33{};
    float x_97{};
    float y_97{};
    float z_97{};
    uint32_t self_146{};
    int32_t dmgKind_78{};
    int32_t power_78{};
    uint32_t scale_65{};
    float x_98{};
    float y_98{};
    float z_98{};
    uint32_t self_147{};
    int32_t dmgKind_79{};
    int32_t power_79{};
    uint32_t self_148{};
    uint32_t scale_66{};
    float x_99{};
    float y_99{};
    float z_99{};
    uint32_t self_149{};
    int32_t no_42{};
    uint32_t ofs_34{};
    float x_100{};
    float y_100{};
    float z_100{};
    uint32_t self_150{};
    int32_t dmgKind_80{};
    int32_t power_80{};
    uint32_t scale_67{};
    float x_101{};
    float y_101{};
    float z_101{};
    uint32_t self_151{};
    int32_t dmgKind_81{};
    int32_t power_81{};
    uint32_t self_152{};
    uint32_t scale_68{};
    float x_102{};
    float y_102{};
    float z_102{};
    uint32_t self_153{};
    int32_t no_43{};
    uint32_t ofs_35{};
    float x_103{};
    float y_103{};
    float z_103{};
    uint32_t self_154{};
    int32_t dmgKind_82{};
    int32_t power_82{};
    uint32_t scale_69{};
    float x_104{};
    float y_104{};
    float z_104{};
    uint32_t self_155{};
    int32_t dmgKind_83{};
    int32_t power_83{};
    uint32_t self_156{};
    uint32_t scale_70{};
    float x_105{};
    float y_105{};
    float z_105{};
    uint32_t self_157{};
    int32_t no_44{};
    uint32_t ofs_36{};
    float x_106{};
    float y_106{};
    float z_106{};
    uint32_t self_158{};
    int32_t dmgKind_84{};
    int32_t power_84{};
    uint32_t scale_71{};
    float x_107{};
    float y_107{};
    float z_107{};
    uint32_t self_159{};
    int32_t dmgKind_85{};
    int32_t power_85{};
    uint32_t self_160{};
    uint32_t scale_72{};
    float x_108{};
    float y_108{};
    float z_108{};
    uint32_t self_161{};
    int32_t no_45{};
    uint32_t ofs_37{};
    float x_109{};
    float y_109{};
    float z_109{};
    uint32_t self_162{};
    int32_t dmgKind_86{};
    int32_t power_86{};
    uint32_t scale_73{};
    float x_110{};
    float y_110{};
    float z_110{};
    uint32_t self_163{};
    int32_t dmgKind_87{};
    int32_t power_87{};
    uint32_t self_164{};
    uint32_t scale_74{};
    float x_111{};
    float y_111{};
    float z_111{};
    uint32_t self_165{};
    int32_t no_46{};
    uint32_t ofs_38{};
    float x_112{};
    float y_112{};
    float z_112{};
    uint32_t self_166{};
    int32_t dmgKind_88{};
    int32_t power_88{};
    uint32_t scale_75{};
    float x_113{};
    float y_113{};
    float z_113{};
    uint32_t self_167{};
    int32_t dmgKind_89{};
    int32_t power_89{};
    uint32_t self_168{};
    uint32_t scale_76{};
    float x_114{};
    float y_114{};
    float z_114{};
    uint32_t self_169{};
    int32_t no_47{};
    uint32_t ofs_39{};
    float x_115{};
    float y_115{};
    float z_115{};
    uint32_t self_170{};
    int32_t dmgKind_90{};
    int32_t power_90{};
    uint32_t scale_77{};
    float x_116{};
    float y_116{};
    float z_116{};
    uint32_t self_171{};
    int32_t dmgKind_91{};
    int32_t power_91{};
    uint32_t self_172{};
    uint32_t scale_78{};
    float x_117{};
    float y_117{};
    float z_117{};
    uint32_t self_173{};
    int32_t no_48{};
    uint32_t ofs_40{};
    float x_118{};
    float y_118{};
    float z_118{};
    uint32_t self_174{};
    int32_t dmgKind_92{};
    int32_t power_92{};
    uint32_t scale_79{};
    float x_119{};
    float y_119{};
    float z_119{};
    uint32_t self_175{};
    int32_t dmgKind_93{};
    int32_t power_93{};
    uint32_t self_176{};
    uint32_t scale_80{};
    float x_120{};
    float y_120{};
    float z_120{};
    uint32_t self_177{};
    uint32_t dir_3{};
    float angle_3{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t t7{};
    float t8{};
    uint32_t self_178{};
    int32_t no_49{};
    uint32_t ofs_41{};
    float x_121{};
    float y_121{};
    float z_121{};
    uint32_t self_179{};
    int32_t dmgKind_94{};
    int32_t power_94{};
    uint32_t self_180{};
    uint32_t scale_81{};
    float x_122{};
    float y_122{};
    float z_122{};
    uint32_t self_181{};
    int32_t dmgKind_95{};
    int32_t power_95{};
    uint32_t scale_82{};
    float x_123{};
    float y_123{};
    float z_123{};
    uint32_t self_182{};
    int32_t dmgKind_96{};
    int32_t power_96{};
    uint32_t self_183{};
    uint32_t scale_83{};
    float x_124{};
    float y_124{};
    float z_124{};
    uint32_t self_184{};
    int32_t dmgKind_97{};
    int32_t power_97{};
    uint32_t scale_84{};
    float x_125{};
    float y_125{};
    float z_125{};
    uint32_t self_185{};
    int32_t dmgKind_98{};
    int32_t power_98{};
    uint32_t self_186{};
    uint32_t scale_85{};
    float x_126{};
    float y_126{};
    float z_126{};
    uint32_t self_187{};
    int32_t no_50{};
    uint32_t ofs_42{};
    float x_127{};
    float y_127{};
    float z_127{};
    uint32_t self_188{};
    int32_t dmgKind_99{};
    int32_t power_99{};
    uint32_t scale_86{};
    float x_128{};
    float y_128{};
    float z_128{};
    uint32_t self_189{};
    int32_t dmgKind_100{};
    int32_t power_100{};
    uint32_t self_190{};
    uint32_t scale_87{};
    float x_129{};
    float y_129{};
    float z_129{};
    uint32_t self_191{};
    int32_t no_51{};
    uint32_t ofs_43{};
    float x_130{};
    float y_130{};
    float z_130{};
    uint32_t self_192{};
    int32_t dmgKind_101{};
    int32_t power_101{};
    uint32_t scale_88{};
    float x_131{};
    float y_131{};
    float z_131{};
    uint32_t self_193{};
    int32_t dmgKind_102{};
    int32_t power_102{};
    uint32_t self_194{};
    uint32_t scale_89{};
    float x_132{};
    float y_132{};
    float z_132{};
    uint32_t self_195{};
    int32_t no_52{};
    uint32_t ofs_44{};
    float x_133{};
    float y_133{};
    float z_133{};
    uint32_t self_196{};
    int32_t dmgKind_103{};
    int32_t power_103{};
    uint32_t scale_90{};
    float x_134{};
    float y_134{};
    float z_134{};
    uint32_t self_197{};
    int32_t dmgKind_104{};
    int32_t power_104{};
    uint32_t self_198{};
    uint32_t scale_91{};
    float x_135{};
    float y_135{};
    float z_135{};
    uint32_t self_199{};
    int32_t no_53{};
    uint32_t ofs_45{};
    float x_136{};
    float y_136{};
    float z_136{};
    uint32_t self_200{};
    int32_t dmgKind_105{};
    int32_t power_105{};
    uint32_t scale_92{};
    float x_137{};
    float y_137{};
    float z_137{};
    uint32_t self_201{};
    int32_t dmgKind_106{};
    int32_t power_106{};
    uint32_t self_202{};
    uint32_t scale_93{};
    float x_138{};
    float y_138{};
    float z_138{};
    uint32_t self_203{};
    int32_t dmgKind_107{};
    int32_t power_107{};
    float radius_13{};
    uint32_t self_204{};
    int32_t no_54{};
    int32_t dmgKind_108{};
    int32_t power_108{};
    float radius_14{};
    float t9{};
    __m128i g10{};
    uint32_t self_205{};
    int32_t dmgKind_109{};
    int32_t power_109{};
    uint32_t scale_94{};
    float x_139{};
    float y_139{};
    float z_139{};
    uint32_t self_206{};
    int32_t dmgKind_110{};
    int32_t power_110{};
    uint32_t self_207{};
    uint32_t scale_95{};
    float x_140{};
    float y_140{};
    float z_140{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if (!((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 3) != 0))
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    hit = ((self + static_cast<uint32_t>(((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0 ? 1 : 0)) * 20u) + 0x1870u);
    volume = c.s32(hit);
    power = c.s32((hit + 0x4u));
    dmgKind = c.s32((hit + 0x8u));
    unk0C = c.s32((hit + 0xCu));
    unk10 = c.s16((hit + 0x10u));
    if (c.s32((self + 0x564u)) == 571)
    {
        power = 0;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 598:;
        case 638:;
        if ((c.u32((self + 0x16D4u)) & 0x4000000u) != 0)
        {
            power = add(power, (quotient(power, 2)));
        }
        break;
        case 592:;
        case 593:;
        if ((c.u32((self + 0x16D4u)) & 0x10u) != 0)
        {
            power = add(power, (quotient(power, 2)));
        }
        break;
    }
    if (c.s32((self + 0x16ECu)) != 0)
    {
        power = add(power, (quotient(power, 2)));
    }
    power = toInt((fmul(toFloat(power), c.f32((self + 0x76Cu)))));
    if ((c.s32(0x747A34u) & 2048) != 0)
    {
        power = toInt((fmul(toFloat(power), 0.8f)));
    }
    self_2 = self;
    no = 3;
    ofs = sp;
    x = 0.0f;
    y = 1.3f;
    z = 0.0f;
    {
        c.putF(ofs, x);
        c.putF((ofs + 0x4u), y);
        c.putF((ofs + 0x8u), z);
        c.call(0x1FD888u, 0x260CB0u, {I(c.u32(((self_2 + static_cast<uint32_t>(no) * 8u) + 0x670u))), I(ofs)}); // cDamageUnit_SetDamageCollOffset
    }
    self_3 = self;
    no_2 = 0;
    ofs_2 = sp;
    x_2 = 0.0f;
    y_2 = 1.3f;
    z_2 = 0.75f;
    {
        c.putF(ofs_2, x_2);
        c.putF((ofs_2 + 0x4u), y_2);
        c.putF((ofs_2 + 0x8u), z_2);
        c.call(0x1FD888u, 0x260CD0u, {I(c.u32(((self_3 + static_cast<uint32_t>(no_2) * 8u) + 0x670u))), I(ofs_2)}); // cDamageUnit_SetDamageCollOffset
    }
    self_4 = self;
    no_3 = 1;
    ofs_3 = sp;
    x_3 = 0.0f;
    y_3 = 1.3f;
    z_3 = 0.75f;
    {
        c.putF(ofs_3, x_3);
        c.putF((ofs_3 + 0x4u), y_3);
        c.putF((ofs_3 + 0x8u), z_3);
        c.call(0x1FD888u, 0x260CE8u, {I(c.u32(((self_4 + static_cast<uint32_t>(no_3) * 8u) + 0x670u))), I(ofs_3)}); // cDamageUnit_SetDamageCollOffset
    }
    c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x100000);
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 4)) break;
        {
            c.put16((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x670u)) + 0x44u), unk10);
            c.put32((c.u32(((self + static_cast<uint32_t>(i) * 8u) + 0x670u)) + 0x40u), unk0C);
        }
        i = add(i, 1);
    }
    switch (volume)
    {
        case 4:;
        if (c.u8((self + 0x17C3u)) != 0)
        {
            volume = 5;
        }
        break;
        case 5:;
        if (c.u8((self + 0x17C3u)) != 0)
        {
            volume = 4;
        }
        break;
        case 8:;
        if (c.u8((self + 0x17C3u)) != 0)
        {
            volume = 9;
        }
        break;
        case 9:;
        if (c.u8((self + 0x17C3u)) != 0)
        {
            volume = 8;
        }
        break;
        case 7:;
        if (c.u8((self + 0x17C3u)) != 0)
        {
            volume = 6;
        }
        break;
        case 6:;
        if (c.u8((self + 0x17C3u)) != 0)
        {
            volume = 7;
        }
        break;
    }
    switch (volume)
    {
        case 0:;
        case 14:;
        default:;
        self_5 = self;
        no_4 = 3;
        ofs_4 = sp;
        x_4 = 0.0f;
        y_4 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_4 = 0.75f;
        {
            c.putF(ofs_4, x_4);
            c.putF((ofs_4 + 0x4u), y_4);
            c.putF((ofs_4 + 0x8u), z_4);
            c.call(0x1FD888u, 0x260DF4u, {I(c.u32(((self_5 + static_cast<uint32_t>(no_4) * 8u) + 0x670u))), I(ofs_4)}); // cDamageUnit_SetDamageCollOffset
        }
        self_6 = self;
        dmgKind_2 = dmgKind;
        power_2 = power;
        scale = (sp + 0x10u);
        x_5 = 0.7f;
        y_5 = 1.0f;
        z_5 = 1.0f;
        {
            self_7 = self_6;
            dmgKind_3 = dmgKind_2;
            power_3 = power_2;
            {
                c.put16((c.u32((self_7 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_3));
                c.put32((c.u32((self_7 + 0x688u)) + 0x4Cu), power_3);
                c.call(0x1FD668u, 0x260E10u, {I(c.u32((self_7 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x260E1Cu, {I(c.u32((self_6 + 0x688u))), I((self_6 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_8 = self_6;
            scale_2 = scale;
            x_6 = x_5;
            y_6 = y_5;
            z_6 = z_5;
            {
                c.putF(scale_2, x_6);
                c.putF((scale_2 + 0x4u), y_6);
                c.putF((scale_2 + 0x8u), z_6);
                c.call(0x1FD820u, 0x262648u, {I(c.u32((self_8 + 0x688u))), I(scale_2)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 4:;
        c.call(0x260A10u, 0x260E48u, {I(self), I(14), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
        c.call(0x1FD888u, 0x260E68u, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_9 = self;
        dmgKind_4 = dmgKind;
        power_4 = power;
        scale_3 = (sp + 0x10u);
        x_7 = 1.5f;
        y_7 = 1.0f;
        z_7 = 1.5f;
        {
            self_10 = self_9;
            dmgKind_5 = dmgKind_4;
            power_5 = power_4;
            {
                c.put16((c.u32((self_10 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_5));
                c.put32((c.u32((self_10 + 0x688u)) + 0x4Cu), power_5);
                c.call(0x1FD668u, 0x260E84u, {I(c.u32((self_10 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x260E90u, {I(c.u32((self_9 + 0x688u))), I((self_9 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_11 = self_9;
            scale_4 = scale_3;
            x_8 = x_7;
            y_8 = y_7;
            z_8 = z_7;
            {
                c.putF(scale_4, x_8);
                c.putF((scale_4 + 0x4u), y_8);
                c.putF((scale_4 + 0x8u), z_8);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_11 + 0x688u))), I(scale_4)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 5:;
        c.call(0x260A10u, 0x260EB8u, {I(self), I(8), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
        c.call(0x1FD888u, 0x260ED8u, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_12 = self;
        dmgKind_6 = dmgKind;
        power_6 = power;
        scale_5 = (sp + 0x10u);
        x_9 = 1.5f;
        y_9 = 1.0f;
        z_9 = 1.5f;
        {
            self_13 = self_12;
            dmgKind_7 = dmgKind_6;
            power_7 = power_6;
            {
                c.put16((c.u32((self_13 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_7));
                c.put32((c.u32((self_13 + 0x688u)) + 0x4Cu), power_7);
                c.call(0x1FD668u, 0x260EF4u, {I(c.u32((self_13 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x260F00u, {I(c.u32((self_12 + 0x688u))), I((self_12 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_14 = self_12;
            scale_6 = scale_5;
            x_10 = x_9;
            y_10 = y_9;
            z_10 = z_9;
            {
                c.putF(scale_6, x_10);
                c.putF((scale_6 + 0x4u), y_10);
                c.putF((scale_6 + 0x8u), z_10);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_14 + 0x688u))), I(scale_6)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 8:;
        c.call(0x260A10u, 0x260F28u, {I(self), I(24), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
        c.call(0x1FD888u, 0x260F48u, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_15 = self;
        dmgKind_8 = dmgKind;
        power_8 = power;
        scale_7 = (sp + 0x10u);
        x_11 = 1.5f;
        y_11 = 1.0f;
        z_11 = 1.5f;
        {
            self_16 = self_15;
            dmgKind_9 = dmgKind_8;
            power_9 = power_8;
            {
                c.put16((c.u32((self_16 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_9));
                c.put32((c.u32((self_16 + 0x688u)) + 0x4Cu), power_9);
                c.call(0x1FD668u, 0x260F64u, {I(c.u32((self_16 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x260F70u, {I(c.u32((self_15 + 0x688u))), I((self_15 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_17 = self_15;
            scale_8 = scale_7;
            x_12 = x_11;
            y_12 = y_11;
            z_12 = z_11;
            {
                c.putF(scale_8, x_12);
                c.putF((scale_8 + 0x4u), y_12);
                c.putF((scale_8 + 0x8u), z_12);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_17 + 0x688u))), I(scale_8)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 9:;
        c.call(0x260A10u, 0x260F98u, {I(self), I(20), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
        c.call(0x1FD888u, 0x260FB8u, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_18 = self;
        dmgKind_10 = dmgKind;
        power_10 = power;
        scale_9 = (sp + 0x10u);
        x_13 = 1.5f;
        y_13 = 1.0f;
        z_13 = 1.5f;
        {
            self_19 = self_18;
            dmgKind_11 = dmgKind_10;
            power_11 = power_10;
            {
                c.put16((c.u32((self_19 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_11));
                c.put32((c.u32((self_19 + 0x688u)) + 0x4Cu), power_11);
                c.call(0x1FD668u, 0x260FD4u, {I(c.u32((self_19 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x260FE0u, {I(c.u32((self_18 + 0x688u))), I((self_18 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_20 = self_18;
            scale_10 = scale_9;
            x_14 = x_13;
            y_14 = y_13;
            z_14 = z_13;
            {
                c.putF(scale_10, x_14);
                c.putF((scale_10 + 0x4u), y_14);
                c.putF((scale_10 + 0x8u), z_14);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_20 + 0x688u))), I(scale_10)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 1:;
        self_21 = self;
        dmgKind_12 = dmgKind;
        power_12 = power;
        scale_11 = (sp + 0x10u);
        x_15 = 1.0f;
        y_15 = 0.5f;
        z_15 = 1.0f;
        {
            self_22 = self_21;
            dmgKind_13 = dmgKind_12;
            power_13 = power_12;
            {
                c.put16((c.u32((self_22 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_13));
                c.put32((c.u32((self_22 + 0x688u)) + 0x4Cu), power_13);
                c.call(0x1FD668u, 0x26100Cu, {I(c.u32((self_22 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x26101Cu, {I(c.u32((self_21 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_23 = self_21;
            scale_12 = scale_11;
            x_16 = x_15;
            y_16 = y_15;
            z_16 = z_15;
            {
                c.putF(scale_12, x_16);
                c.putF((scale_12 + 0x4u), y_16);
                c.putF((scale_12 + 0x8u), z_16);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_23 + 0x688u))), I(scale_12)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 12:;
        self_24 = self;
        no_5 = 3;
        ofs_5 = sp;
        x_17 = 0.0f;
        y_17 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.6f));
        z_17 = 0.0f;
        {
            c.putF(ofs_5, x_17);
            c.putF((ofs_5 + 0x4u), y_17);
            c.putF((ofs_5 + 0x8u), z_17);
            c.call(0x1FD888u, 0x26106Cu, {I(c.u32(((self_24 + static_cast<uint32_t>(no_5) * 8u) + 0x670u))), I(ofs_5)}); // cDamageUnit_SetDamageCollOffset
        }
        self_25 = self;
        dmgKind_14 = dmgKind;
        power_14 = power;
        scale_13 = (sp + 0x10u);
        x_18 = 1.0f;
        y_18 = 0.5f;
        z_18 = 1.0f;
        {
            self_26 = self_25;
            dmgKind_15 = dmgKind_14;
            power_15 = power_14;
            {
                c.put16((c.u32((self_26 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_15));
                c.put32((c.u32((self_26 + 0x688u)) + 0x4Cu), power_15);
                c.call(0x1FD668u, 0x261088u, {I(c.u32((self_26 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261098u, {I(c.u32((self_25 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_27 = self_25;
            scale_14 = scale_13;
            x_19 = x_18;
            y_19 = y_18;
            z_19 = z_18;
            {
                c.putF(scale_14, x_19);
                c.putF((scale_14 + 0x4u), y_19);
                c.putF((scale_14 + 0x8u), z_19);
                c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self_27 + 0x688u))), I(scale_14)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 2:;
        self_28 = self;
        no_6 = 3;
        ofs_6 = sp;
        x_20 = 0.0f;
        y_20 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.7f));
        z_20 = 0.75f;
        {
            c.putF(ofs_6, x_20);
            c.putF((ofs_6 + 0x4u), y_20);
            c.putF((ofs_6 + 0x8u), z_20);
            c.call(0x1FD888u, 0x2610F4u, {I(c.u32(((self_28 + static_cast<uint32_t>(no_6) * 8u) + 0x670u))), I(ofs_6)}); // cDamageUnit_SetDamageCollOffset
        }
        self_29 = self;
        dmgKind_16 = dmgKind;
        power_16 = power;
        scale_15 = (sp + 0x10u);
        x_21 = 0.7f;
        y_21 = 1.0f;
        z_21 = 1.0f;
        {
            self_30 = self_29;
            dmgKind_17 = dmgKind_16;
            power_17 = power_16;
            {
                c.put16((c.u32((self_30 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_17));
                c.put32((c.u32((self_30 + 0x688u)) + 0x4Cu), power_17);
                c.call(0x1FD668u, 0x261110u, {I(c.u32((self_30 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x26111Cu, {I(c.u32((self_29 + 0x688u))), I((self_29 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_31 = self_29;
            scale_16 = scale_15;
            x_22 = x_21;
            y_22 = y_21;
            z_22 = z_21;
            {
                c.putF(scale_16, x_22);
                c.putF((scale_16 + 0x4u), y_22);
                c.putF((scale_16 + 0x8u), z_22);
                c.call(0x1FD820u, 0x262648u, {I(c.u32((self_31 + 0x688u))), I(scale_16)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 3:;
        self_32 = self;
        no_7 = 3;
        ofs_7 = sp;
        x_23 = 0.0f;
        y_23 = 0.0f;
        z_23 = 0.75f;
        {
            c.putF(ofs_7, x_23);
            c.putF((ofs_7 + 0x4u), y_23);
            c.putF((ofs_7 + 0x8u), z_23);
            c.call(0x1FD888u, 0x26114Cu, {I(c.u32(((self_32 + static_cast<uint32_t>(no_7) * 8u) + 0x670u))), I(ofs_7)}); // cDamageUnit_SetDamageCollOffset
        }
        self_33 = self;
        dmgKind_18 = dmgKind;
        power_18 = power;
        scale_17 = (sp + 0x10u);
        x_24 = 0.5f;
        y_24 = 1.0f;
        z_24 = 1.0f;
        {
            self_34 = self_33;
            dmgKind_19 = dmgKind_18;
            power_19 = power_18;
            {
                c.put16((c.u32((self_34 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_19));
                c.put32((c.u32((self_34 + 0x688u)) + 0x4Cu), power_19);
                c.call(0x1FD668u, 0x261168u, {I(c.u32((self_34 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261174u, {I(c.u32((self_33 + 0x688u))), I((self_33 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_35 = self_33;
            scale_18 = scale_17;
            x_25 = x_24;
            y_25 = y_24;
            z_25 = z_24;
            {
                c.putF(scale_18, x_25);
                c.putF((scale_18 + 0x4u), y_25);
                c.putF((scale_18 + 0x8u), z_25);
                c.call(0x1FD820u, 0x2623A8u, {I(c.u32((self_35 + 0x688u))), I(scale_18)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 7:;
        c.call(0x260A10u, 0x26119Cu, {I(self), I(20), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), 0.0f);
        c.call(0x1FD888u, 0x2611ACu, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_36 = self;
        dmgKind_20 = dmgKind;
        power_20 = power;
        scale_19 = (sp + 0x10u);
        x_26 = 1.5f;
        y_26 = 1.0f;
        z_26 = 1.5f;
        {
            self_37 = self_36;
            dmgKind_21 = dmgKind_20;
            power_21 = power_20;
            {
                c.put16((c.u32((self_37 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_21));
                c.put32((c.u32((self_37 + 0x688u)) + 0x4Cu), power_21);
                c.call(0x1FD668u, 0x2611C8u, {I(c.u32((self_37 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2611D4u, {I(c.u32((self_36 + 0x688u))), I((self_36 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_38 = self_36;
            scale_20 = scale_19;
            x_27 = x_26;
            y_27 = y_26;
            z_27 = z_26;
            {
                c.putF(scale_20, x_27);
                c.putF((scale_20 + 0x4u), y_27);
                c.putF((scale_20 + 0x8u), z_27);
                c.call(0x1FD820u, 0x2611FCu, {I(c.u32((self_38 + 0x688u))), I(scale_20)}); // ForwardEventToList_1FD820
            }
        }
        case 6:;
        c.call(0x260A10u, 0x26120Cu, {I(self), I(24), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), 0.0f);
        c.call(0x1FD888u, 0x26121Cu, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_39 = self;
        dmgKind_22 = dmgKind;
        power_22 = power;
        scale_21 = (sp + 0x10u);
        x_28 = 1.5f;
        y_28 = 1.0f;
        z_28 = 1.5f;
        {
            self_40 = self_39;
            dmgKind_23 = dmgKind_22;
            power_23 = power_22;
            {
                c.put16((c.u32((self_40 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_23));
                c.put32((c.u32((self_40 + 0x688u)) + 0x4Cu), power_23);
                c.call(0x1FD668u, 0x261238u, {I(c.u32((self_40 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261244u, {I(c.u32((self_39 + 0x688u))), I((self_39 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_41 = self_39;
            scale_22 = scale_21;
            x_29 = x_28;
            y_29 = y_28;
            z_29 = z_28;
            {
                c.putF(scale_22, x_29);
                c.putF((scale_22 + 0x4u), y_29);
                c.putF((scale_22 + 0x8u), z_29);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_41 + 0x688u))), I(scale_22)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 10:;
        self_42 = self;
        no_8 = 3;
        ofs_8 = sp;
        x_30 = 0.0f;
        y_30 = 0.0f;
        z_30 = 0.75f;
        {
            c.putF(ofs_8, x_30);
            c.putF((ofs_8 + 0x4u), y_30);
            c.putF((ofs_8 + 0x8u), z_30);
            c.call(0x1FD888u, 0x26127Cu, {I(c.u32(((self_42 + static_cast<uint32_t>(no_8) * 8u) + 0x670u))), I(ofs_8)}); // cDamageUnit_SetDamageCollOffset
        }
        self_43 = self;
        dmgKind_24 = dmgKind;
        power_24 = power;
        {
            c.put16((c.u32((self_43 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_24));
            c.put32((c.u32((self_43 + 0x688u)) + 0x4Cu), power_24);
            c.call(0x1FD668u, 0x261298u, {I(c.u32((self_43 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        self_44 = self;
        dir = (sp + 0x20u);
        angle = 0.2617994f;
        {
            d = dir;
            s = (self_44 + 0x100u);
            {
                if (d != s)
                {
                    c.putF(d, c.f32(s));
                    c.putF((d + 0x4u), c.f32((s + 0x4u)));
                    c.putF((d + 0x8u), c.f32((s + 0x8u)));
                }
            }
            c.call(0x31CFE0u, 0x2612C8u, {}); // irand
            t1 = static_cast<uint32_t>(c.v0());
            if ((t1 & 1u) != 0)
            {
                c.putF((dir + 0x4u), (fadd(c.f32((dir + 0x4u)), angle)));
            }
            else
            {
                c.putF((dir + 0x4u), (fsub(c.f32((dir + 0x4u)), angle)));
            }
            c.call(0x1F7D48u, 0x261308u, {}, {c.f32((dir + 0x4u))}); // Adjust_theta
            t2 = c.f0();
            c.putF((dir + 0x4u), t2);
        }
        c.call(0x1FD338u, 0x261318u, {I(c.u32((self + 0x688u))), I((sp + 0x20u))}); // cDamageGive_SetDmgGiveHitVecDir
        self_45 = self;
        scale_23 = (sp + 0x10u);
        x_31 = 0.7f;
        y_31 = 2.0f;
        z_31 = 1.0f;
        {
            c.putF(scale_23, x_31);
            c.putF((scale_23 + 0x4u), y_31);
            c.putF((scale_23 + 0x8u), z_31);
            c.call(0x1FD820u, 0x26134Cu, {I(c.u32((self_45 + 0x688u))), I(scale_23)}); // ForwardEventToList_1FD820
        }
        break;
        case 11:;
        c.putF(sp, 0.75f);
        if (c.u8((self + 0x17C3u)) != 0)
        {
            c.putF(sp, (-0.75f));
        }
        c.putF((sp + 0x4u), 1.0f);
        c.putF((sp + 0x8u), 0.0f);
        b = self;
        frame = (sp + 0x30u);
        idx = 0;
        {
            t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t4;
            c.put32(frame, t4);
            if (idx < n)
            {
                t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end47;
            }
            t3 = 0x0u;
            goto end47;
        }
    end47:;
        part = t3;
        if (part != 0x0u)
        {
            c.putF((sp + 0x4u), (fsub((fsub(c.f32((c.u32((part + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u)))), 1.0f)));
        }
        c.call(0x1FD888u, 0x2613DCu, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_46 = self;
        dmgKind_25 = dmgKind;
        power_25 = power;
        {
            c.put16((c.u32((self_46 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_25));
            c.put32((c.u32((self_46 + 0x688u)) + 0x4Cu), power_25);
            c.call(0x1FD668u, 0x2613F8u, {I(c.u32((self_46 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        self_47 = self;
        dir_2 = (sp + 0x20u);
        angle_2 = 0.2617994f;
        {
            d_2 = dir_2;
            s_2 = (self_47 + 0x100u);
            {
                if (d_2 != s_2)
                {
                    c.putF(d_2, c.f32(s_2));
                    c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                    c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                }
            }
            c.call(0x31CFE0u, 0x261428u, {}); // irand
            t5 = static_cast<uint32_t>(c.v0());
            if ((t5 & 1u) != 0)
            {
                c.putF((dir_2 + 0x4u), (fadd(c.f32((dir_2 + 0x4u)), angle_2)));
            }
            else
            {
                c.putF((dir_2 + 0x4u), (fsub(c.f32((dir_2 + 0x4u)), angle_2)));
            }
            c.call(0x1F7D48u, 0x261468u, {}, {c.f32((dir_2 + 0x4u))}); // Adjust_theta
            t6 = c.f0();
            c.putF((dir_2 + 0x4u), t6);
        }
        c.call(0x1FD338u, 0x261478u, {I(c.u32((self + 0x688u))), I((sp + 0x20u))}); // cDamageGive_SetDmgGiveHitVecDir
        self_48 = self;
        scale_24 = (sp + 0x10u);
        x_32 = 1.0f;
        y_32 = 1.0f;
        z_32 = 1.0f;
        {
            c.putF(scale_24, x_32);
            c.putF((scale_24 + 0x4u), y_32);
            c.putF((scale_24 + 0x8u), z_32);
            c.call(0x1FD820u, 0x262468u, {I(c.u32((self_48 + 0x688u))), I(scale_24)}); // ForwardEventToList_1FD820
        }
        break;
        case 13:;
        self_49 = self;
        no_9 = 3;
        ofs_9 = sp;
        x_33 = 0.0f;
        y_33 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_33 = 2.0f;
        {
            c.putF(ofs_9, x_33);
            c.putF((ofs_9 + 0x4u), y_33);
            c.putF((ofs_9 + 0x8u), z_33);
            c.call(0x1FD888u, 0x2614C0u, {I(c.u32(((self_49 + static_cast<uint32_t>(no_9) * 8u) + 0x670u))), I(ofs_9)}); // cDamageUnit_SetDamageCollOffset
        }
        self_50 = self;
        dmgKind_26 = dmgKind;
        power_26 = power;
        scale_25 = (sp + 0x10u);
        x_34 = 0.5f;
        y_34 = 1.0f;
        z_34 = 2.0f;
        {
            self_51 = self_50;
            dmgKind_27 = dmgKind_26;
            power_27 = power_26;
            {
                c.put16((c.u32((self_51 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_27));
                c.put32((c.u32((self_51 + 0x688u)) + 0x4Cu), power_27);
                c.call(0x1FD668u, 0x2614DCu, {I(c.u32((self_51 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2614E8u, {I(c.u32((self_50 + 0x688u))), I((self_50 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_52 = self_50;
            scale_26 = scale_25;
            x_35 = x_34;
            y_35 = y_34;
            z_35 = z_34;
            {
                c.putF(scale_26, x_35);
                c.putF((scale_26 + 0x4u), y_35);
                c.putF((scale_26 + 0x8u), z_35);
                c.call(0x1FD820u, 0x261DE0u, {I(c.u32((self_52 + 0x688u))), I(scale_26)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 15:;
        self_53 = self;
        no_10 = 1;
        ofs_10 = sp;
        x_36 = 0.0f;
        y_36 = 0.3f;
        z_36 = 0.75f;
        {
            c.putF(ofs_10, x_36);
            c.putF((ofs_10 + 0x4u), y_36);
            c.putF((ofs_10 + 0x8u), z_36);
            c.call(0x1FD888u, 0x261530u, {I(c.u32(((self_53 + static_cast<uint32_t>(no_10) * 8u) + 0x670u))), I(ofs_10)}); // cDamageUnit_SetDamageCollOffset
        }
        self_54 = self;
        no_11 = 1;
        dmgKind_28 = dmgKind;
        power_28 = 0;
        radius = 0.7f;
        {
            c.put16((c.u32(((self_54 + static_cast<uint32_t>(no_11) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_28));
            c.call(0x1FD7B0u, 0x261550u, {I(c.u32(((self_54 + static_cast<uint32_t>(no_11) * 8u) + 0x670u))), I(c.s32(((self_54 + static_cast<uint32_t>(no_11) * 8u) + 0x674u)))}, {radius}); // cDamageUnit_SetDamageCollRadius
            c.put32((c.u32(((self_54 + static_cast<uint32_t>(no_11) * 8u) + 0x670u)) + 0x4Cu), power_28);
            c.call(0x1FD668u, 0x261564u, {I(c.u32(((self_54 + static_cast<uint32_t>(no_11) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x678u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 16:;
        self_55 = self;
        no_12 = 1;
        ofs_11 = sp;
        x_37 = 0.0f;
        y_37 = 0.3f;
        z_37 = 0.75f;
        {
            c.putF(ofs_11, x_37);
            c.putF((ofs_11 + 0x4u), y_37);
            c.putF((ofs_11 + 0x8u), z_37);
            c.call(0x1FD888u, 0x261598u, {I(c.u32(((self_55 + static_cast<uint32_t>(no_12) * 8u) + 0x670u))), I(ofs_11)}); // cDamageUnit_SetDamageCollOffset
        }
        self_56 = self;
        no_13 = 1;
        dmgKind_29 = dmgKind;
        power_29 = 0;
        radius_2 = 1.0f;
        {
            c.put16((c.u32(((self_56 + static_cast<uint32_t>(no_13) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_29));
            c.call(0x1FD7B0u, 0x2615B4u, {I(c.u32(((self_56 + static_cast<uint32_t>(no_13) * 8u) + 0x670u))), I(c.s32(((self_56 + static_cast<uint32_t>(no_13) * 8u) + 0x674u)))}, {radius_2}); // cDamageUnit_SetDamageCollRadius
            c.put32((c.u32(((self_56 + static_cast<uint32_t>(no_13) * 8u) + 0x670u)) + 0x4Cu), power_29);
            c.call(0x1FD668u, 0x2615C8u, {I(c.u32(((self_56 + static_cast<uint32_t>(no_13) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x678u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 30:;
        self_57 = self;
        no_14 = 3;
        ofs_12 = sp;
        x_38 = 0.0f;
        y_38 = 0.0f;
        z_38 = 1.5f;
        {
            c.putF(ofs_12, x_38);
            c.putF((ofs_12 + 0x4u), y_38);
            c.putF((ofs_12 + 0x8u), z_38);
            c.call(0x1FD888u, 0x2615F0u, {I(c.u32(((self_57 + static_cast<uint32_t>(no_14) * 8u) + 0x670u))), I(ofs_12)}); // cDamageUnit_SetDamageCollOffset
        }
        self_58 = self;
        dmgKind_30 = dmgKind;
        power_30 = power;
        scale_27 = (sp + 0x10u);
        x_39 = 2.0f;
        y_39 = 2.0f;
        z_39 = 3.0f;
        {
            self_59 = self_58;
            dmgKind_31 = dmgKind_30;
            power_31 = power_30;
            {
                c.put16((c.u32((self_59 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_31));
                c.put32((c.u32((self_59 + 0x688u)) + 0x4Cu), power_31);
                c.call(0x1FD668u, 0x26160Cu, {I(c.u32((self_59 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261618u, {I(c.u32((self_58 + 0x688u))), I((self_58 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_60 = self_58;
            scale_28 = scale_27;
            x_40 = x_39;
            y_40 = y_39;
            z_40 = z_39;
            {
                c.putF(scale_28, x_40);
                c.putF((scale_28 + 0x4u), y_40);
                c.putF((scale_28 + 0x8u), z_40);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_60 + 0x688u))), I(scale_28)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 31:;
        self_61 = self;
        no_15 = 3;
        ofs_13 = sp;
        x_41 = 0.0f;
        y_41 = 0.0f;
        z_41 = 0.9f;
        {
            c.putF(ofs_13, x_41);
            c.putF((ofs_13 + 0x4u), y_41);
            c.putF((ofs_13 + 0x8u), z_41);
            c.call(0x1FD888u, 0x261660u, {I(c.u32(((self_61 + static_cast<uint32_t>(no_15) * 8u) + 0x670u))), I(ofs_13)}); // cDamageUnit_SetDamageCollOffset
        }
        self_62 = self;
        dmgKind_32 = dmgKind;
        power_32 = power;
        scale_29 = (sp + 0x10u);
        x_42 = 2.0f;
        y_42 = 2.0f;
        z_42 = 0.9f;
        {
            self_63 = self_62;
            dmgKind_33 = dmgKind_32;
            power_33 = power_32;
            {
                c.put16((c.u32((self_63 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_33));
                c.put32((c.u32((self_63 + 0x688u)) + 0x4Cu), power_33);
                c.call(0x1FD668u, 0x26167Cu, {I(c.u32((self_63 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261688u, {I(c.u32((self_62 + 0x688u))), I((self_62 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_64 = self_62;
            scale_30 = scale_29;
            x_43 = x_42;
            y_43 = y_42;
            z_43 = z_42;
            {
                c.putF(scale_30, x_43);
                c.putF((scale_30 + 0x4u), y_43);
                c.putF((scale_30 + 0x8u), z_43);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_64 + 0x688u))), I(scale_30)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 32:;
        self_65 = self;
        no_16 = 3;
        ofs_14 = sp;
        x_44 = 0.0f;
        y_44 = 0.0f;
        z_44 = 1.3f;
        {
            c.putF(ofs_14, x_44);
            c.putF((ofs_14 + 0x4u), y_44);
            c.putF((ofs_14 + 0x8u), z_44);
            c.call(0x1FD888u, 0x2616C8u, {I(c.u32(((self_65 + static_cast<uint32_t>(no_16) * 8u) + 0x670u))), I(ofs_14)}); // cDamageUnit_SetDamageCollOffset
        }
        self_66 = self;
        dmgKind_34 = dmgKind;
        power_34 = power;
        scale_31 = (sp + 0x10u);
        x_45 = 2.0f;
        y_45 = 2.0f;
        z_45 = 1.3f;
        {
            self_67 = self_66;
            dmgKind_35 = dmgKind_34;
            power_35 = power_34;
            {
                c.put16((c.u32((self_67 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_35));
                c.put32((c.u32((self_67 + 0x688u)) + 0x4Cu), power_35);
                c.call(0x1FD668u, 0x2616E4u, {I(c.u32((self_67 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2616F0u, {I(c.u32((self_66 + 0x688u))), I((self_66 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_68 = self_66;
            scale_32 = scale_31;
            x_46 = x_45;
            y_46 = y_45;
            z_46 = z_45;
            {
                c.putF(scale_32, x_46);
                c.putF((scale_32 + 0x4u), y_46);
                c.putF((scale_32 + 0x8u), z_46);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_68 + 0x688u))), I(scale_32)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 33:;
        self_69 = self;
        no_17 = 3;
        ofs_15 = sp;
        x_47 = 0.0f;
        y_47 = 0.0f;
        z_47 = 4.0f;
        {
            c.putF(ofs_15, x_47);
            c.putF((ofs_15 + 0x4u), y_47);
            c.putF((ofs_15 + 0x8u), z_47);
            c.call(0x1FD888u, 0x26172Cu, {I(c.u32(((self_69 + static_cast<uint32_t>(no_17) * 8u) + 0x670u))), I(ofs_15)}); // cDamageUnit_SetDamageCollOffset
        }
        self_70 = self;
        dmgKind_36 = dmgKind;
        power_36 = power;
        scale_33 = (sp + 0x10u);
        x_48 = 4.0f;
        y_48 = 2.0f;
        z_48 = 4.0f;
        {
            self_71 = self_70;
            dmgKind_37 = dmgKind_36;
            power_37 = power_36;
            {
                c.put16((c.u32((self_71 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_37));
                c.put32((c.u32((self_71 + 0x688u)) + 0x4Cu), power_37);
                c.call(0x1FD668u, 0x261748u, {I(c.u32((self_71 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261754u, {I(c.u32((self_70 + 0x688u))), I((self_70 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_72 = self_70;
            scale_34 = scale_33;
            x_49 = x_48;
            y_49 = y_48;
            z_49 = z_48;
            {
                c.putF(scale_34, x_49);
                c.putF((scale_34 + 0x4u), y_49);
                c.putF((scale_34 + 0x8u), z_49);
                c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self_72 + 0x688u))), I(scale_34)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 17:;
        self_73 = self;
        no_18 = 0;
        ofs_16 = sp;
        x_50 = 0.0f;
        y_50 = 0.3f;
        z_50 = 0.75f;
        {
            c.putF(ofs_16, x_50);
            c.putF((ofs_16 + 0x4u), y_50);
            c.putF((ofs_16 + 0x8u), z_50);
            c.call(0x1FD888u, 0x26179Cu, {I(c.u32(((self_73 + static_cast<uint32_t>(no_18) * 8u) + 0x670u))), I(ofs_16)}); // cDamageUnit_SetDamageCollOffset
        }
        self_74 = self;
        no_19 = 0;
        dmgKind_38 = dmgKind;
        power_38 = power;
        radius_3 = 0.5f;
        {
            c.put16((c.u32(((self_74 + static_cast<uint32_t>(no_19) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_38));
            c.call(0x1FD7B0u, 0x261CD0u, {I(c.u32(((self_74 + static_cast<uint32_t>(no_19) * 8u) + 0x670u))), I(c.s32(((self_74 + static_cast<uint32_t>(no_19) * 8u) + 0x674u)))}, {radius_3}); // cDamageUnit_SetDamageCollRadius
            c.put32((c.u32(((self_74 + static_cast<uint32_t>(no_19) * 8u) + 0x670u)) + 0x4Cu), power_38);
            c.call(0x1FD668u, 0x261CE4u, {I(c.u32(((self_74 + static_cast<uint32_t>(no_19) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x670u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 18:;
        self_75 = self;
        no_20 = 3;
        ofs_17 = sp;
        x_51 = 0.0f;
        y_51 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.5f));
        z_51 = 0.75f;
        {
            c.putF(ofs_17, x_51);
            c.putF((ofs_17 + 0x4u), y_51);
            c.putF((ofs_17 + 0x8u), z_51);
            c.call(0x1FD888u, 0x2617E8u, {I(c.u32(((self_75 + static_cast<uint32_t>(no_20) * 8u) + 0x670u))), I(ofs_17)}); // cDamageUnit_SetDamageCollOffset
        }
        self_76 = self;
        dmgKind_39 = dmgKind;
        power_39 = power;
        scale_35 = (sp + 0x10u);
        x_52 = 0.3f;
        y_52 = 1.0f;
        z_52 = 2.0f;
        {
            self_77 = self_76;
            dmgKind_40 = dmgKind_39;
            power_40 = power_39;
            {
                c.put16((c.u32((self_77 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_40));
                c.put32((c.u32((self_77 + 0x688u)) + 0x4Cu), power_40);
                c.call(0x1FD668u, 0x261804u, {I(c.u32((self_77 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261810u, {I(c.u32((self_76 + 0x688u))), I((self_76 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_78 = self_76;
            scale_36 = scale_35;
            x_53 = x_52;
            y_53 = y_52;
            z_53 = z_52;
            {
                c.putF(scale_36, x_53);
                c.putF((scale_36 + 0x4u), y_53);
                c.putF((scale_36 + 0x8u), z_53);
                c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self_78 + 0x688u))), I(scale_36)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 19:;
        self_79 = self;
        no_21 = 3;
        ofs_18 = sp;
        x_54 = 0.0f;
        y_54 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_54 = 0.75f;
        {
            c.putF(ofs_18, x_54);
            c.putF((ofs_18 + 0x4u), y_54);
            c.putF((ofs_18 + 0x8u), z_54);
            c.call(0x1FD888u, 0x26185Cu, {I(c.u32(((self_79 + static_cast<uint32_t>(no_21) * 8u) + 0x670u))), I(ofs_18)}); // cDamageUnit_SetDamageCollOffset
        }
        self_80 = self;
        dmgKind_41 = dmgKind;
        power_41 = power;
        scale_37 = (sp + 0x10u);
        x_55 = 2.0f;
        y_55 = 0.3f;
        z_55 = 2.0f;
        {
            self_81 = self_80;
            dmgKind_42 = dmgKind_41;
            power_42 = power_41;
            {
                c.put16((c.u32((self_81 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_42));
                c.put32((c.u32((self_81 + 0x688u)) + 0x4Cu), power_42);
                c.call(0x1FD668u, 0x261878u, {I(c.u32((self_81 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261884u, {I(c.u32((self_80 + 0x688u))), I((self_80 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_82 = self_80;
            scale_38 = scale_37;
            x_56 = x_55;
            y_56 = y_55;
            z_56 = z_55;
            {
                c.putF(scale_38, x_56);
                c.putF((scale_38 + 0x4u), y_56);
                c.putF((scale_38 + 0x8u), z_56);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_82 + 0x688u))), I(scale_38)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 20:;
        self_83 = self;
        no_22 = 3;
        ofs_19 = sp;
        x_57 = 0.0f;
        y_57 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.0f));
        z_57 = 1.5f;
        {
            c.putF(ofs_19, x_57);
            c.putF((ofs_19 + 0x4u), y_57);
            c.putF((ofs_19 + 0x8u), z_57);
            c.call(0x1FD888u, 0x2618E0u, {I(c.u32(((self_83 + static_cast<uint32_t>(no_22) * 8u) + 0x670u))), I(ofs_19)}); // cDamageUnit_SetDamageCollOffset
        }
        self_84 = self;
        dmgKind_43 = dmgKind;
        power_43 = power;
        scale_39 = (sp + 0x10u);
        x_58 = 0.5f;
        y_58 = 2.0f;
        z_58 = 2.0f;
        {
            self_85 = self_84;
            dmgKind_44 = dmgKind_43;
            power_44 = power_43;
            {
                c.put16((c.u32((self_85 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_44));
                c.put32((c.u32((self_85 + 0x688u)) + 0x4Cu), power_44);
                c.call(0x1FD668u, 0x2618FCu, {I(c.u32((self_85 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261908u, {I(c.u32((self_84 + 0x688u))), I((self_84 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_86 = self_84;
            scale_40 = scale_39;
            x_59 = x_58;
            y_59 = y_58;
            z_59 = z_58;
            {
                c.putF(scale_40, x_59);
                c.putF((scale_40 + 0x4u), y_59);
                c.putF((scale_40 + 0x8u), z_59);
                c.call(0x1FD820u, 0x2623A8u, {I(c.u32((self_86 + 0x688u))), I(scale_40)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 21:;
        self_87 = self;
        no_23 = 3;
        ofs_20 = sp;
        x_60 = 0.0f;
        y_60 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.5f));
        z_60 = 2.0f;
        {
            c.putF(ofs_20, x_60);
            c.putF((ofs_20 + 0x4u), y_60);
            c.putF((ofs_20 + 0x8u), z_60);
            c.call(0x1FD888u, 0x26195Cu, {I(c.u32(((self_87 + static_cast<uint32_t>(no_23) * 8u) + 0x670u))), I(ofs_20)}); // cDamageUnit_SetDamageCollOffset
        }
        self_88 = self;
        dmgKind_45 = dmgKind;
        power_45 = power;
        scale_41 = (sp + 0x10u);
        x_61 = 2.5f;
        y_61 = 0.5f;
        z_61 = 2.5f;
        {
            self_89 = self_88;
            dmgKind_46 = dmgKind_45;
            power_46 = power_45;
            {
                c.put16((c.u32((self_89 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_46));
                c.put32((c.u32((self_89 + 0x688u)) + 0x4Cu), power_46);
                c.call(0x1FD668u, 0x261978u, {I(c.u32((self_89 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261984u, {I(c.u32((self_88 + 0x688u))), I((self_88 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_90 = self_88;
            scale_42 = scale_41;
            x_62 = x_61;
            y_62 = y_61;
            z_62 = z_61;
            {
                c.putF(scale_42, x_62);
                c.putF((scale_42 + 0x4u), y_62);
                c.putF((scale_42 + 0x8u), z_62);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_90 + 0x688u))), I(scale_42)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 22:;
        self_91 = self;
        no_24 = 3;
        ofs_21 = sp;
        x_63 = 0.0f;
        y_63 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_63 = 1.5f;
        {
            c.putF(ofs_21, x_63);
            c.putF((ofs_21 + 0x4u), y_63);
            c.putF((ofs_21 + 0x8u), z_63);
            c.call(0x1FD888u, 0x2619CCu, {I(c.u32(((self_91 + static_cast<uint32_t>(no_24) * 8u) + 0x670u))), I(ofs_21)}); // cDamageUnit_SetDamageCollOffset
        }
        self_92 = self;
        dmgKind_47 = dmgKind;
        power_47 = power;
        scale_43 = (sp + 0x10u);
        x_64 = 2.0f;
        y_64 = 1.0f;
        z_64 = 2.5f;
        {
            self_93 = self_92;
            dmgKind_48 = dmgKind_47;
            power_48 = power_47;
            {
                c.put16((c.u32((self_93 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_48));
                c.put32((c.u32((self_93 + 0x688u)) + 0x4Cu), power_48);
                c.call(0x1FD668u, 0x2619E8u, {I(c.u32((self_93 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2619F4u, {I(c.u32((self_92 + 0x688u))), I((self_92 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_94 = self_92;
            scale_44 = scale_43;
            x_65 = x_64;
            y_65 = y_64;
            z_65 = z_64;
            {
                c.putF(scale_44, x_65);
                c.putF((scale_44 + 0x4u), y_65);
                c.putF((scale_44 + 0x8u), z_65);
                c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self_94 + 0x688u))), I(scale_44)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 23:;
        self_95 = self;
        no_25 = 3;
        ofs_22 = sp;
        x_66 = 0.0f;
        y_66 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.5f));
        z_66 = 1.5f;
        {
            c.putF(ofs_22, x_66);
            c.putF((ofs_22 + 0x4u), y_66);
            c.putF((ofs_22 + 0x8u), z_66);
            c.call(0x1FD888u, 0x261A48u, {I(c.u32(((self_95 + static_cast<uint32_t>(no_25) * 8u) + 0x670u))), I(ofs_22)}); // cDamageUnit_SetDamageCollOffset
        }
        self_96 = self;
        dmgKind_49 = dmgKind;
        power_49 = power;
        scale_45 = (sp + 0x10u);
        x_67 = 2.0f;
        y_67 = 1.0f;
        z_67 = 2.5f;
        {
            self_97 = self_96;
            dmgKind_50 = dmgKind_49;
            power_50 = power_49;
            {
                c.put16((c.u32((self_97 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_50));
                c.put32((c.u32((self_97 + 0x688u)) + 0x4Cu), power_50);
                c.call(0x1FD668u, 0x261A64u, {I(c.u32((self_97 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261A70u, {I(c.u32((self_96 + 0x688u))), I((self_96 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_98 = self_96;
            scale_46 = scale_45;
            x_68 = x_67;
            y_68 = y_67;
            z_68 = z_67;
            {
                c.putF(scale_46, x_68);
                c.putF((scale_46 + 0x4u), y_68);
                c.putF((scale_46 + 0x8u), z_68);
                c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self_98 + 0x688u))), I(scale_46)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 24:;
        self_99 = self;
        no_26 = 3;
        ofs_23 = sp;
        x_69 = 0.0f;
        y_69 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_69 = 2.0f;
        {
            c.putF(ofs_23, x_69);
            c.putF((ofs_23 + 0x4u), y_69);
            c.putF((ofs_23 + 0x8u), z_69);
            c.call(0x1FD888u, 0x261AC0u, {I(c.u32(((self_99 + static_cast<uint32_t>(no_26) * 8u) + 0x670u))), I(ofs_23)}); // cDamageUnit_SetDamageCollOffset
        }
        self_100 = self;
        dmgKind_51 = dmgKind;
        power_51 = power;
        scale_47 = (sp + 0x10u);
        x_70 = 0.5f;
        y_70 = 1.0f;
        z_70 = 4.0f;
        {
            self_101 = self_100;
            dmgKind_52 = dmgKind_51;
            power_52 = power_51;
            {
                c.put16((c.u32((self_101 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_52));
                c.put32((c.u32((self_101 + 0x688u)) + 0x4Cu), power_52);
                c.call(0x1FD668u, 0x261ADCu, {I(c.u32((self_101 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261AE8u, {I(c.u32((self_100 + 0x688u))), I((self_100 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_102 = self_100;
            scale_48 = scale_47;
            x_71 = x_70;
            y_71 = y_70;
            z_71 = z_70;
            {
                c.putF(scale_48, x_71);
                c.putF((scale_48 + 0x4u), y_71);
                c.putF((scale_48 + 0x8u), z_71);
                c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self_102 + 0x688u))), I(scale_48)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 25:;
        self_103 = self;
        no_27 = 3;
        ofs_24 = sp;
        x_72 = 0.0f;
        y_72 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_72 = 0.0f;
        {
            c.putF(ofs_24, x_72);
            c.putF((ofs_24 + 0x4u), y_72);
            c.putF((ofs_24 + 0x8u), z_72);
            c.call(0x1FD888u, 0x261B30u, {I(c.u32(((self_103 + static_cast<uint32_t>(no_27) * 8u) + 0x670u))), I(ofs_24)}); // cDamageUnit_SetDamageCollOffset
        }
        self_104 = self;
        dmgKind_53 = dmgKind;
        power_53 = power;
        scale_49 = (sp + 0x10u);
        x_73 = 3.5f;
        y_73 = 1.0f;
        z_73 = 3.5f;
        {
            self_105 = self_104;
            dmgKind_54 = dmgKind_53;
            power_54 = power_53;
            {
                c.put16((c.u32((self_105 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_54));
                c.put32((c.u32((self_105 + 0x688u)) + 0x4Cu), power_54);
                c.call(0x1FD668u, 0x261B4Cu, {I(c.u32((self_105 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261B58u, {I(c.u32((self_104 + 0x688u))), I((self_104 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_106 = self_104;
            scale_50 = scale_49;
            x_74 = x_73;
            y_74 = y_73;
            z_74 = z_73;
            {
                c.putF(scale_50, x_74);
                c.putF((scale_50 + 0x4u), y_74);
                c.putF((scale_50 + 0x8u), z_74);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_106 + 0x688u))), I(scale_50)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 26:;
        self_107 = self;
        no_28 = 3;
        ofs_25 = sp;
        x_75 = 0.0f;
        y_75 = 0.0f;
        z_75 = 1.5f;
        {
            c.putF(ofs_25, x_75);
            c.putF((ofs_25 + 0x4u), y_75);
            c.putF((ofs_25 + 0x8u), z_75);
            c.call(0x1FD888u, 0x261B88u, {I(c.u32(((self_107 + static_cast<uint32_t>(no_28) * 8u) + 0x670u))), I(ofs_25)}); // cDamageUnit_SetDamageCollOffset
        }
        self_108 = self;
        dmgKind_55 = dmgKind;
        power_55 = power;
        scale_51 = (sp + 0x10u);
        x_76 = 0.5f;
        y_76 = 2.0f;
        z_76 = 2.5f;
        {
            self_109 = self_108;
            dmgKind_56 = dmgKind_55;
            power_56 = power_55;
            {
                c.put16((c.u32((self_109 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_56));
                c.put32((c.u32((self_109 + 0x688u)) + 0x4Cu), power_56);
                c.call(0x1FD668u, 0x261BA4u, {I(c.u32((self_109 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261BB0u, {I(c.u32((self_108 + 0x688u))), I((self_108 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_110 = self_108;
            scale_52 = scale_51;
            x_77 = x_76;
            y_77 = y_76;
            z_77 = z_76;
            {
                c.putF(scale_52, x_77);
                c.putF((scale_52 + 0x4u), y_77);
                c.putF((scale_52 + 0x8u), z_77);
                c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self_110 + 0x688u))), I(scale_52)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 27:;
        self_111 = self;
        dmgKind_57 = dmgKind;
        power_57 = power;
        radius_4 = 2.0f;
        {
            self_112 = self_111;
            no_29 = 2;
            dmgKind_58 = dmgKind_57;
            power_58 = power_57;
            radius_5 = radius_4;
            {
                c.put16((c.u32(((self_112 + static_cast<uint32_t>(no_29) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_58));
                c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32(((self_112 + static_cast<uint32_t>(no_29) * 8u) + 0x670u))), I(c.s32(((self_112 + static_cast<uint32_t>(no_29) * 8u) + 0x674u)))}, {radius_5}); // cDamageUnit_SetDamageCollRadius
                c.put32((c.u32(((self_112 + static_cast<uint32_t>(no_29) * 8u) + 0x670u)) + 0x4Cu), power_58);
                c.call(0x1FD668u, 0x262680u, {I(c.u32(((self_112 + static_cast<uint32_t>(no_29) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self_111 + 0x680u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        }
        break;
        case 28:;
        self_113 = self;
        dmgKind_59 = dmgKind;
        power_59 = power;
        radius_6 = 1.5f;
        {
            self_114 = self_113;
            no_30 = 2;
            dmgKind_60 = dmgKind_59;
            power_60 = power_59;
            radius_7 = radius_6;
            {
                c.put16((c.u32(((self_114 + static_cast<uint32_t>(no_30) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_60));
                c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32(((self_114 + static_cast<uint32_t>(no_30) * 8u) + 0x670u))), I(c.s32(((self_114 + static_cast<uint32_t>(no_30) * 8u) + 0x674u)))}, {radius_7}); // cDamageUnit_SetDamageCollRadius
                c.put32((c.u32(((self_114 + static_cast<uint32_t>(no_30) * 8u) + 0x670u)) + 0x4Cu), power_60);
                c.call(0x1FD668u, 0x262680u, {I(c.u32(((self_114 + static_cast<uint32_t>(no_30) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self_113 + 0x680u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        }
        break;
        case 29:;
        self_115 = self;
        dmgKind_61 = dmgKind;
        power_61 = power;
        radius_8 = 3.0f;
        {
            self_116 = self_115;
            no_31 = 2;
            dmgKind_62 = dmgKind_61;
            power_62 = power_61;
            radius_9 = radius_8;
            {
                c.put16((c.u32(((self_116 + static_cast<uint32_t>(no_31) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_62));
                c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32(((self_116 + static_cast<uint32_t>(no_31) * 8u) + 0x670u))), I(c.s32(((self_116 + static_cast<uint32_t>(no_31) * 8u) + 0x674u)))}, {radius_9}); // cDamageUnit_SetDamageCollRadius
                c.put32((c.u32(((self_116 + static_cast<uint32_t>(no_31) * 8u) + 0x670u)) + 0x4Cu), power_62);
                c.call(0x1FD668u, 0x262680u, {I(c.u32(((self_116 + static_cast<uint32_t>(no_31) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self_115 + 0x680u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        }
        break;
        case 34:;
        self_117 = self;
        dmgKind_63 = dmgKind;
        power_63 = power;
        radius_10 = 1.5f;
        {
            self_118 = self_117;
            no_32 = 2;
            dmgKind_64 = dmgKind_63;
            power_64 = power_63;
            radius_11 = radius_10;
            {
                c.put16((c.u32(((self_118 + static_cast<uint32_t>(no_32) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_64));
                c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32(((self_118 + static_cast<uint32_t>(no_32) * 8u) + 0x670u))), I(c.s32(((self_118 + static_cast<uint32_t>(no_32) * 8u) + 0x674u)))}, {radius_11}); // cDamageUnit_SetDamageCollRadius
                c.put32((c.u32(((self_118 + static_cast<uint32_t>(no_32) * 8u) + 0x670u)) + 0x4Cu), power_64);
                c.call(0x1FD668u, 0x262680u, {I(c.u32(((self_118 + static_cast<uint32_t>(no_32) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self_117 + 0x680u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        }
        break;
        case 35:;
        self_119 = self;
        no_33 = 3;
        ofs_26 = sp;
        x_78 = 0.0f;
        y_78 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_78 = 0.0f;
        {
            c.putF(ofs_26, x_78);
            c.putF((ofs_26 + 0x4u), y_78);
            c.putF((ofs_26 + 0x8u), z_78);
            c.call(0x1FD888u, 0x261C4Cu, {I(c.u32(((self_119 + static_cast<uint32_t>(no_33) * 8u) + 0x670u))), I(ofs_26)}); // cDamageUnit_SetDamageCollOffset
        }
        self_120 = self;
        dmgKind_65 = dmgKind;
        power_65 = power;
        scale_53 = (sp + 0x10u);
        x_79 = 2.0f;
        y_79 = 1.0f;
        z_79 = 2.0f;
        {
            self_121 = self_120;
            dmgKind_66 = dmgKind_65;
            power_66 = power_65;
            {
                c.put16((c.u32((self_121 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_66));
                c.put32((c.u32((self_121 + 0x688u)) + 0x4Cu), power_66);
                c.call(0x1FD668u, 0x261C68u, {I(c.u32((self_121 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261C78u, {I(c.u32((self_120 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_122 = self_120;
            scale_54 = scale_53;
            x_80 = x_79;
            y_80 = y_79;
            z_80 = z_79;
            {
                c.putF(scale_54, x_80);
                c.putF((scale_54 + 0x4u), y_80);
                c.putF((scale_54 + 0x8u), z_80);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_122 + 0x688u))), I(scale_54)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 36:;
        self_123 = self;
        no_34 = 0;
        ofs_27 = sp;
        x_81 = 0.0f;
        y_81 = 0.5f;
        z_81 = (-1.0f);
        {
            c.putF(ofs_27, x_81);
            c.putF((ofs_27 + 0x4u), y_81);
            c.putF((ofs_27 + 0x8u), z_81);
            c.call(0x1FD888u, 0x261CB0u, {I(c.u32(((self_123 + static_cast<uint32_t>(no_34) * 8u) + 0x670u))), I(ofs_27)}); // cDamageUnit_SetDamageCollOffset
        }
        self_124 = self;
        no_35 = 0;
        dmgKind_67 = dmgKind;
        power_67 = power;
        radius_12 = 0.7f;
        {
            c.put16((c.u32(((self_124 + static_cast<uint32_t>(no_35) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_67));
            c.call(0x1FD7B0u, 0x261CD0u, {I(c.u32(((self_124 + static_cast<uint32_t>(no_35) * 8u) + 0x670u))), I(c.s32(((self_124 + static_cast<uint32_t>(no_35) * 8u) + 0x674u)))}, {radius_12}); // cDamageUnit_SetDamageCollRadius
            c.put32((c.u32(((self_124 + static_cast<uint32_t>(no_35) * 8u) + 0x670u)) + 0x4Cu), power_67);
            c.call(0x1FD668u, 0x261CE4u, {I(c.u32(((self_124 + static_cast<uint32_t>(no_35) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x670u))), I((self + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
        break;
        case 37:;
        self_125 = self;
        no_36 = 3;
        ofs_28 = sp;
        x_82 = 0.0f;
        y_82 = (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.8f));
        z_82 = 0.0f;
        {
            c.putF(ofs_28, x_82);
            c.putF((ofs_28 + 0x4u), y_82);
            c.putF((ofs_28 + 0x8u), z_82);
            c.call(0x1FD888u, 0x261D30u, {I(c.u32(((self_125 + static_cast<uint32_t>(no_36) * 8u) + 0x670u))), I(ofs_28)}); // cDamageUnit_SetDamageCollOffset
        }
        self_126 = self;
        dmgKind_68 = dmgKind;
        power_68 = power;
        scale_55 = (sp + 0x10u);
        x_83 = 1.5f;
        y_83 = 0.8f;
        z_83 = 1.5f;
        {
            self_127 = self_126;
            dmgKind_69 = dmgKind_68;
            power_69 = power_68;
            {
                c.put16((c.u32((self_127 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_69));
                c.put32((c.u32((self_127 + 0x688u)) + 0x4Cu), power_69);
                c.call(0x1FD668u, 0x261D4Cu, {I(c.u32((self_127 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261D5Cu, {I(c.u32((self_126 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_128 = self_126;
            scale_56 = scale_55;
            x_84 = x_83;
            y_84 = y_83;
            z_84 = z_83;
            {
                c.putF(scale_56, x_84);
                c.putF((scale_56 + 0x4u), y_84);
                c.putF((scale_56 + 0x8u), z_84);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_128 + 0x688u))), I(scale_56)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 38:;
        self_129 = self;
        no_37 = 3;
        ofs_29 = sp;
        x_85 = 0.5f;
        y_85 = 0.0f;
        z_85 = 1.0f;
        {
            c.putF(ofs_29, x_85);
            c.putF((ofs_29 + 0x4u), y_85);
            c.putF((ofs_29 + 0x8u), z_85);
            c.call(0x1FD888u, 0x261D94u, {I(c.u32(((self_129 + static_cast<uint32_t>(no_37) * 8u) + 0x670u))), I(ofs_29)}); // cDamageUnit_SetDamageCollOffset
        }
        self_130 = self;
        dmgKind_70 = dmgKind;
        power_70 = power;
        scale_57 = (sp + 0x10u);
        x_86 = 0.5f;
        y_86 = 2.0f;
        z_86 = 1.0f;
        {
            self_131 = self_130;
            dmgKind_71 = dmgKind_70;
            power_71 = power_70;
            {
                c.put16((c.u32((self_131 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_71));
                c.put32((c.u32((self_131 + 0x688u)) + 0x4Cu), power_71);
                c.call(0x1FD668u, 0x261DB0u, {I(c.u32((self_131 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261DC0u, {I(c.u32((self_130 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_132 = self_130;
            scale_58 = scale_57;
            x_87 = x_86;
            y_87 = y_86;
            z_87 = z_86;
            {
                c.putF(scale_58, x_87);
                c.putF((scale_58 + 0x4u), y_87);
                c.putF((scale_58 + 0x8u), z_87);
                c.call(0x1FD820u, 0x261DE0u, {I(c.u32((self_132 + 0x688u))), I(scale_58)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 39:;
        self_133 = self;
        no_38 = 3;
        ofs_30 = sp;
        x_88 = (-0.5f);
        y_88 = 0.0f;
        z_88 = 1.0f;
        {
            c.putF(ofs_30, x_88);
            c.putF((ofs_30 + 0x4u), y_88);
            c.putF((ofs_30 + 0x8u), z_88);
            c.call(0x1FD888u, 0x261E10u, {I(c.u32(((self_133 + static_cast<uint32_t>(no_38) * 8u) + 0x670u))), I(ofs_30)}); // cDamageUnit_SetDamageCollOffset
        }
        self_134 = self;
        dmgKind_72 = dmgKind;
        power_72 = power;
        scale_59 = (sp + 0x10u);
        x_89 = 0.5f;
        y_89 = 2.0f;
        z_89 = 1.0f;
        {
            self_135 = self_134;
            dmgKind_73 = dmgKind_72;
            power_73 = power_72;
            {
                c.put16((c.u32((self_135 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_73));
                c.put32((c.u32((self_135 + 0x688u)) + 0x4Cu), power_73);
                c.call(0x1FD668u, 0x261E2Cu, {I(c.u32((self_135 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261E3Cu, {I(c.u32((self_134 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_136 = self_134;
            scale_60 = scale_59;
            x_90 = x_89;
            y_90 = y_89;
            z_90 = z_89;
            {
                c.putF(scale_60, x_90);
                c.putF((scale_60 + 0x4u), y_90);
                c.putF((scale_60 + 0x8u), z_90);
                c.call(0x1FD820u, 0x261E64u, {I(c.u32((self_136 + 0x688u))), I(scale_60)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 40:;
        self_137 = self;
        no_39 = 3;
        ofs_31 = sp;
        x_91 = 0.0f;
        y_91 = 0.0f;
        z_91 = 1.0f;
        {
            c.putF(ofs_31, x_91);
            c.putF((ofs_31 + 0x4u), y_91);
            c.putF((ofs_31 + 0x8u), z_91);
            c.call(0x1FD888u, 0x261E8Cu, {I(c.u32(((self_137 + static_cast<uint32_t>(no_39) * 8u) + 0x670u))), I(ofs_31)}); // cDamageUnit_SetDamageCollOffset
        }
        self_138 = self;
        dmgKind_74 = dmgKind;
        power_74 = power;
        scale_61 = (sp + 0x10u);
        x_92 = 1.0f;
        y_92 = 2.0f;
        z_92 = 1.0f;
        {
            self_139 = self_138;
            dmgKind_75 = dmgKind_74;
            power_75 = power_74;
            {
                c.put16((c.u32((self_139 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_75));
                c.put32((c.u32((self_139 + 0x688u)) + 0x4Cu), power_75);
                c.call(0x1FD668u, 0x261EA8u, {I(c.u32((self_139 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261EB8u, {I(c.u32((self_138 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_140 = self_138;
            scale_62 = scale_61;
            x_93 = x_92;
            y_93 = y_92;
            z_93 = z_92;
            {
                c.putF(scale_62, x_93);
                c.putF((scale_62 + 0x4u), y_93);
                c.putF((scale_62 + 0x8u), z_93);
                c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self_140 + 0x688u))), I(scale_62)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 41:;
        self_141 = self;
        no_40 = 3;
        ofs_32 = sp;
        x_94 = 0.0f;
        y_94 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_94 = 0.0f;
        {
            c.putF(ofs_32, x_94);
            c.putF((ofs_32 + 0x4u), y_94);
            c.putF((ofs_32 + 0x8u), z_94);
            c.call(0x1FD888u, 0x261F04u, {I(c.u32(((self_141 + static_cast<uint32_t>(no_40) * 8u) + 0x670u))), I(ofs_32)}); // cDamageUnit_SetDamageCollOffset
        }
        self_142 = self;
        dmgKind_76 = dmgKind;
        power_76 = power;
        scale_63 = (sp + 0x10u);
        x_95 = 2.2f;
        y_95 = 1.0f;
        z_95 = 2.2f;
        {
            self_143 = self_142;
            dmgKind_77 = dmgKind_76;
            power_77 = power_76;
            {
                c.put16((c.u32((self_143 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_77));
                c.put32((c.u32((self_143 + 0x688u)) + 0x4Cu), power_77);
                c.call(0x1FD668u, 0x261F20u, {I(c.u32((self_143 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261F30u, {I(c.u32((self_142 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_144 = self_142;
            scale_64 = scale_63;
            x_96 = x_95;
            y_96 = y_95;
            z_96 = z_95;
            {
                c.putF(scale_64, x_96);
                c.putF((scale_64 + 0x4u), y_96);
                c.putF((scale_64 + 0x8u), z_96);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_144 + 0x688u))), I(scale_64)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 42:;
        self_145 = self;
        no_41 = 3;
        ofs_33 = sp;
        x_97 = 0.0f;
        y_97 = 0.0f;
        z_97 = 0.0f;
        {
            c.putF(ofs_33, x_97);
            c.putF((ofs_33 + 0x4u), y_97);
            c.putF((ofs_33 + 0x8u), z_97);
            c.call(0x1FD888u, 0x261F5Cu, {I(c.u32(((self_145 + static_cast<uint32_t>(no_41) * 8u) + 0x670u))), I(ofs_33)}); // cDamageUnit_SetDamageCollOffset
        }
        self_146 = self;
        dmgKind_78 = dmgKind;
        power_78 = power;
        scale_65 = (sp + 0x10u);
        x_98 = 2.2f;
        y_98 = 2.0f;
        z_98 = 2.2f;
        {
            self_147 = self_146;
            dmgKind_79 = dmgKind_78;
            power_79 = power_78;
            {
                c.put16((c.u32((self_147 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_79));
                c.put32((c.u32((self_147 + 0x688u)) + 0x4Cu), power_79);
                c.call(0x1FD668u, 0x261F78u, {I(c.u32((self_147 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x261F88u, {I(c.u32((self_146 + 0x688u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
            self_148 = self_146;
            scale_66 = scale_65;
            x_99 = x_98;
            y_99 = y_98;
            z_99 = z_98;
            {
                c.putF(scale_66, x_99);
                c.putF((scale_66 + 0x4u), y_99);
                c.putF((scale_66 + 0x8u), z_99);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_148 + 0x688u))), I(scale_66)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 43:;
        self_149 = self;
        no_42 = 3;
        ofs_34 = sp;
        x_100 = 0.0f;
        y_100 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_100 = 1.5f;
        {
            c.putF(ofs_34, x_100);
            c.putF((ofs_34 + 0x4u), y_100);
            c.putF((ofs_34 + 0x8u), z_100);
            c.call(0x1FD888u, 0x261FD4u, {I(c.u32(((self_149 + static_cast<uint32_t>(no_42) * 8u) + 0x670u))), I(ofs_34)}); // cDamageUnit_SetDamageCollOffset
        }
        self_150 = self;
        dmgKind_80 = dmgKind;
        power_80 = power;
        scale_67 = (sp + 0x10u);
        x_101 = 1.0f;
        y_101 = 1.0f;
        z_101 = 3.0f;
        {
            self_151 = self_150;
            dmgKind_81 = dmgKind_80;
            power_81 = power_80;
            {
                c.put16((c.u32((self_151 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_81));
                c.put32((c.u32((self_151 + 0x688u)) + 0x4Cu), power_81);
                c.call(0x1FD668u, 0x261FF0u, {I(c.u32((self_151 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x261FFCu, {I(c.u32((self_150 + 0x688u))), I((self_150 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_152 = self_150;
            scale_68 = scale_67;
            x_102 = x_101;
            y_102 = y_101;
            z_102 = z_101;
            {
                c.putF(scale_68, x_102);
                c.putF((scale_68 + 0x4u), y_102);
                c.putF((scale_68 + 0x8u), z_102);
                c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self_152 + 0x688u))), I(scale_68)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 44:;
        self_153 = self;
        no_43 = 3;
        ofs_35 = sp;
        x_103 = 0.0f;
        y_103 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_103 = 2.5f;
        {
            c.putF(ofs_35, x_103);
            c.putF((ofs_35 + 0x4u), y_103);
            c.putF((ofs_35 + 0x8u), z_103);
            c.call(0x1FD888u, 0x262044u, {I(c.u32(((self_153 + static_cast<uint32_t>(no_43) * 8u) + 0x670u))), I(ofs_35)}); // cDamageUnit_SetDamageCollOffset
        }
        self_154 = self;
        dmgKind_82 = dmgKind;
        power_82 = power;
        scale_69 = (sp + 0x10u);
        x_104 = 1.0f;
        y_104 = 1.0f;
        z_104 = 4.5f;
        {
            self_155 = self_154;
            dmgKind_83 = dmgKind_82;
            power_83 = power_82;
            {
                c.put16((c.u32((self_155 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_83));
                c.put32((c.u32((self_155 + 0x688u)) + 0x4Cu), power_83);
                c.call(0x1FD668u, 0x262060u, {I(c.u32((self_155 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x26206Cu, {I(c.u32((self_154 + 0x688u))), I((self_154 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_156 = self_154;
            scale_70 = scale_69;
            x_105 = x_104;
            y_105 = y_104;
            z_105 = z_104;
            {
                c.putF(scale_70, x_105);
                c.putF((scale_70 + 0x4u), y_105);
                c.putF((scale_70 + 0x8u), z_105);
                c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self_156 + 0x688u))), I(scale_70)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 45:;
        self_157 = self;
        no_44 = 3;
        ofs_36 = sp;
        x_106 = 0.0f;
        y_106 = 0.0f;
        z_106 = 2.5f;
        {
            c.putF(ofs_36, x_106);
            c.putF((ofs_36 + 0x4u), y_106);
            c.putF((ofs_36 + 0x8u), z_106);
            c.call(0x1FD888u, 0x2620B4u, {I(c.u32(((self_157 + static_cast<uint32_t>(no_44) * 8u) + 0x670u))), I(ofs_36)}); // cDamageUnit_SetDamageCollOffset
        }
        self_158 = self;
        dmgKind_84 = dmgKind;
        power_84 = power;
        scale_71 = (sp + 0x10u);
        x_107 = 1.0f;
        y_107 = 1.0f;
        z_107 = 4.5f;
        {
            self_159 = self_158;
            dmgKind_85 = dmgKind_84;
            power_85 = power_84;
            {
                c.put16((c.u32((self_159 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_85));
                c.put32((c.u32((self_159 + 0x688u)) + 0x4Cu), power_85);
                c.call(0x1FD668u, 0x2620D0u, {I(c.u32((self_159 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2620DCu, {I(c.u32((self_158 + 0x688u))), I((self_158 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_160 = self_158;
            scale_72 = scale_71;
            x_108 = x_107;
            y_108 = y_107;
            z_108 = z_107;
            {
                c.putF(scale_72, x_108);
                c.putF((scale_72 + 0x4u), y_108);
                c.putF((scale_72 + 0x8u), z_108);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_160 + 0x688u))), I(scale_72)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 46:;
        self_161 = self;
        no_45 = 3;
        ofs_37 = sp;
        x_109 = 0.0f;
        y_109 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_109 = 0.75f;
        {
            c.putF(ofs_37, x_109);
            c.putF((ofs_37 + 0x4u), y_109);
            c.putF((ofs_37 + 0x8u), z_109);
            c.call(0x1FD888u, 0x262138u, {I(c.u32(((self_161 + static_cast<uint32_t>(no_45) * 8u) + 0x670u))), I(ofs_37)}); // cDamageUnit_SetDamageCollOffset
        }
        self_162 = self;
        dmgKind_86 = dmgKind;
        power_86 = power;
        scale_73 = (sp + 0x10u);
        x_110 = 3.0f;
        y_110 = 0.3f;
        z_110 = 3.0f;
        {
            self_163 = self_162;
            dmgKind_87 = dmgKind_86;
            power_87 = power_86;
            {
                c.put16((c.u32((self_163 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_87));
                c.put32((c.u32((self_163 + 0x688u)) + 0x4Cu), power_87);
                c.call(0x1FD668u, 0x262154u, {I(c.u32((self_163 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262160u, {I(c.u32((self_162 + 0x688u))), I((self_162 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_164 = self_162;
            scale_74 = scale_73;
            x_111 = x_110;
            y_111 = y_110;
            z_111 = z_110;
            {
                c.putF(scale_74, x_111);
                c.putF((scale_74 + 0x4u), y_111);
                c.putF((scale_74 + 0x8u), z_111);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_164 + 0x688u))), I(scale_74)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 47:;
        self_165 = self;
        no_46 = 3;
        ofs_38 = sp;
        x_112 = 0.0f;
        y_112 = 0.0f;
        z_112 = 1.0f;
        {
            c.putF(ofs_38, x_112);
            c.putF((ofs_38 + 0x4u), y_112);
            c.putF((ofs_38 + 0x8u), z_112);
            c.call(0x1FD888u, 0x26219Cu, {I(c.u32(((self_165 + static_cast<uint32_t>(no_46) * 8u) + 0x670u))), I(ofs_38)}); // cDamageUnit_SetDamageCollOffset
        }
        self_166 = self;
        dmgKind_88 = dmgKind;
        power_88 = power;
        scale_75 = (sp + 0x10u);
        x_113 = 1.5f;
        y_113 = 1.0f;
        z_113 = 2.0f;
        {
            self_167 = self_166;
            dmgKind_89 = dmgKind_88;
            power_89 = power_88;
            {
                c.put16((c.u32((self_167 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_89));
                c.put32((c.u32((self_167 + 0x688u)) + 0x4Cu), power_89);
                c.call(0x1FD668u, 0x2621B8u, {I(c.u32((self_167 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2621C4u, {I(c.u32((self_166 + 0x688u))), I((self_166 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_168 = self_166;
            scale_76 = scale_75;
            x_114 = x_113;
            y_114 = y_113;
            z_114 = z_113;
            {
                c.putF(scale_76, x_114);
                c.putF((scale_76 + 0x4u), y_114);
                c.putF((scale_76 + 0x8u), z_114);
                c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self_168 + 0x688u))), I(scale_76)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 48:;
        self_169 = self;
        no_47 = 3;
        ofs_39 = sp;
        x_115 = 0.0f;
        y_115 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_115 = 0.75f;
        {
            c.putF(ofs_39, x_115);
            c.putF((ofs_39 + 0x4u), y_115);
            c.putF((ofs_39 + 0x8u), z_115);
            c.call(0x1FD888u, 0x26222Cu, {I(c.u32(((self_169 + static_cast<uint32_t>(no_47) * 8u) + 0x670u))), I(ofs_39)}); // cDamageUnit_SetDamageCollOffset
        }
        self_170 = self;
        dmgKind_90 = dmgKind;
        power_90 = power;
        scale_77 = (sp + 0x10u);
        x_116 = 1.5f;
        y_116 = 1.0f;
        z_116 = 1.5f;
        {
            self_171 = self_170;
            dmgKind_91 = dmgKind_90;
            power_91 = power_90;
            {
                c.put16((c.u32((self_171 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_91));
                c.put32((c.u32((self_171 + 0x688u)) + 0x4Cu), power_91);
                c.call(0x1FD668u, 0x262248u, {I(c.u32((self_171 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262254u, {I(c.u32((self_170 + 0x688u))), I((self_170 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_172 = self_170;
            scale_78 = scale_77;
            x_117 = x_116;
            y_117 = y_116;
            z_117 = z_116;
            {
                c.putF(scale_78, x_117);
                c.putF((scale_78 + 0x4u), y_117);
                c.putF((scale_78 + 0x8u), z_117);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_172 + 0x688u))), I(scale_78)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 49:;
        self_173 = self;
        no_48 = 3;
        ofs_40 = sp;
        x_118 = 0.0f;
        y_118 = 0.0f;
        z_118 = 0.75f;
        {
            c.putF(ofs_40, x_118);
            c.putF((ofs_40 + 0x4u), y_118);
            c.putF((ofs_40 + 0x8u), z_118);
            c.call(0x1FD888u, 0x262284u, {I(c.u32(((self_173 + static_cast<uint32_t>(no_48) * 8u) + 0x670u))), I(ofs_40)}); // cDamageUnit_SetDamageCollOffset
        }
        self_174 = self;
        dmgKind_92 = dmgKind;
        power_92 = power;
        scale_79 = (sp + 0x10u);
        x_119 = 1.5f;
        y_119 = 1.0f;
        z_119 = 1.5f;
        {
            self_175 = self_174;
            dmgKind_93 = dmgKind_92;
            power_93 = power_92;
            {
                c.put16((c.u32((self_175 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_93));
                c.put32((c.u32((self_175 + 0x688u)) + 0x4Cu), power_93);
                c.call(0x1FD668u, 0x2622A0u, {I(c.u32((self_175 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2622ACu, {I(c.u32((self_174 + 0x688u))), I((self_174 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_176 = self_174;
            scale_80 = scale_79;
            x_120 = x_119;
            y_120 = y_119;
            z_120 = z_119;
            {
                c.putF(scale_80, x_120);
                c.putF((scale_80 + 0x4u), y_120);
                c.putF((scale_80 + 0x8u), z_120);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_176 + 0x688u))), I(scale_80)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 50:;
        self_177 = self;
        dir_3 = (sp + 0x20u);
        angle_3 = 0.5235988f;
        {
            d_3 = dir_3;
            s_3 = (self_177 + 0x100u);
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            c.call(0x31CFE0u, 0x2622F4u, {}); // irand
            t7 = static_cast<uint32_t>(c.v0());
            if ((t7 & 1u) != 0)
            {
                c.putF((dir_3 + 0x4u), (fadd(c.f32((dir_3 + 0x4u)), angle_3)));
            }
            else
            {
                c.putF((dir_3 + 0x4u), (fsub(c.f32((dir_3 + 0x4u)), angle_3)));
            }
            c.call(0x1F7D48u, 0x262334u, {}, {c.f32((dir_3 + 0x4u))}); // Adjust_theta
            t8 = c.f0();
            c.putF((dir_3 + 0x4u), t8);
        }
        self_178 = self;
        no_49 = 3;
        ofs_41 = sp;
        x_121 = 0.0f;
        y_121 = 0.0f;
        z_121 = 0.75f;
        {
            c.putF(ofs_41, x_121);
            c.putF((ofs_41 + 0x4u), y_121);
            c.putF((ofs_41 + 0x8u), z_121);
            c.call(0x1FD888u, 0x262358u, {I(c.u32(((self_178 + static_cast<uint32_t>(no_49) * 8u) + 0x670u))), I(ofs_41)}); // cDamageUnit_SetDamageCollOffset
        }
        self_179 = self;
        dmgKind_94 = dmgKind;
        power_94 = power;
        {
            c.put16((c.u32((self_179 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_94));
            c.put32((c.u32((self_179 + 0x688u)) + 0x4Cu), power_94);
            c.call(0x1FD668u, 0x262374u, {I(c.u32((self_179 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
        }
        c.call(0x1FD338u, 0x262380u, {I(c.u32((self + 0x688u))), I((sp + 0x20u))}); // cDamageGive_SetDmgGiveHitVecDir
        self_180 = self;
        scale_81 = (sp + 0x10u);
        x_122 = 1.5f;
        y_122 = 1.0f;
        z_122 = 1.0f;
        {
            c.putF(scale_81, x_122);
            c.putF((scale_81 + 0x4u), y_122);
            c.putF((scale_81 + 0x8u), z_122);
            c.call(0x1FD820u, 0x2623A8u, {I(c.u32((self_180 + 0x688u))), I(scale_81)}); // ForwardEventToList_1FD820
        }
        break;
        case 52:;
        c.call(0x260A10u, 0x2623C0u, {I(self), I(5), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
        c.call(0x1FD888u, 0x2623E8u, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_181 = self;
        dmgKind_95 = dmgKind;
        power_95 = power;
        scale_82 = (sp + 0x10u);
        x_123 = 2.0f;
        y_123 = 2.0f;
        z_123 = 2.0f;
        {
            self_182 = self_181;
            dmgKind_96 = dmgKind_95;
            power_96 = power_95;
            {
                c.put16((c.u32((self_182 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_96));
                c.put32((c.u32((self_182 + 0x688u)) + 0x4Cu), power_96);
                c.call(0x1FD668u, 0x26243Cu, {I(c.u32((self_182 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262448u, {I(c.u32((self_181 + 0x688u))), I((self_181 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_183 = self_181;
            scale_83 = scale_82;
            x_124 = x_123;
            y_124 = y_123;
            z_124 = z_123;
            {
                c.putF(scale_83, x_124);
                c.putF((scale_83 + 0x4u), y_124);
                c.putF((scale_83 + 0x8u), z_124);
                c.call(0x1FD820u, 0x262468u, {I(c.u32((self_183 + 0x688u))), I(scale_83)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 53:;
        c.call(0x260A10u, 0x262410u, {I(self), I(5), I(sp)}); // func_00260A10
        c.putF((sp + 0x4u), 0.0f);
        c.call(0x1FD888u, 0x262420u, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_184 = self;
        dmgKind_97 = dmgKind;
        power_97 = power;
        scale_84 = (sp + 0x10u);
        x_125 = 2.0f;
        y_125 = 2.0f;
        z_125 = 2.0f;
        {
            self_185 = self_184;
            dmgKind_98 = dmgKind_97;
            power_98 = power_97;
            {
                c.put16((c.u32((self_185 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_98));
                c.put32((c.u32((self_185 + 0x688u)) + 0x4Cu), power_98);
                c.call(0x1FD668u, 0x26243Cu, {I(c.u32((self_185 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262448u, {I(c.u32((self_184 + 0x688u))), I((self_184 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_186 = self_184;
            scale_85 = scale_84;
            x_126 = x_125;
            y_126 = y_125;
            z_126 = z_125;
            {
                c.putF(scale_85, x_126);
                c.putF((scale_85 + 0x4u), y_126);
                c.putF((scale_85 + 0x8u), z_126);
                c.call(0x1FD820u, 0x262468u, {I(c.u32((self_186 + 0x688u))), I(scale_85)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 54:;
        self_187 = self;
        no_50 = 3;
        ofs_42 = sp;
        x_127 = 1.0f;
        y_127 = 0.0f;
        z_127 = 1.0f;
        {
            c.putF(ofs_42, x_127);
            c.putF((ofs_42 + 0x4u), y_127);
            c.putF((ofs_42 + 0x8u), z_127);
            c.call(0x1FD888u, 0x262490u, {I(c.u32(((self_187 + static_cast<uint32_t>(no_50) * 8u) + 0x670u))), I(ofs_42)}); // cDamageUnit_SetDamageCollOffset
        }
        self_188 = self;
        dmgKind_99 = dmgKind;
        power_99 = power;
        scale_86 = (sp + 0x10u);
        x_128 = 1.0f;
        y_128 = 2.0f;
        z_128 = 1.5f;
        {
            self_189 = self_188;
            dmgKind_100 = dmgKind_99;
            power_100 = power_99;
            {
                c.put16((c.u32((self_189 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_100));
                c.put32((c.u32((self_189 + 0x688u)) + 0x4Cu), power_100);
                c.call(0x1FD668u, 0x2624ACu, {I(c.u32((self_189 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2624B8u, {I(c.u32((self_188 + 0x688u))), I((self_188 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_190 = self_188;
            scale_87 = scale_86;
            x_129 = x_128;
            y_129 = y_128;
            z_129 = z_128;
            {
                c.putF(scale_87, x_129);
                c.putF((scale_87 + 0x4u), y_129);
                c.putF((scale_87 + 0x8u), z_129);
                c.call(0x1FD820u, 0x2624E0u, {I(c.u32((self_190 + 0x688u))), I(scale_87)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 55:;
        self_191 = self;
        no_51 = 3;
        ofs_43 = sp;
        x_130 = 0.0f;
        y_130 = 0.0f;
        z_130 = 0.0f;
        {
            c.putF(ofs_43, x_130);
            c.putF((ofs_43 + 0x4u), y_130);
            c.putF((ofs_43 + 0x8u), z_130);
            c.call(0x1FD888u, 0x262500u, {I(c.u32(((self_191 + static_cast<uint32_t>(no_51) * 8u) + 0x670u))), I(ofs_43)}); // cDamageUnit_SetDamageCollOffset
        }
        self_192 = self;
        dmgKind_101 = dmgKind;
        power_101 = power;
        scale_88 = (sp + 0x10u);
        x_131 = 3.0f;
        y_131 = 2.0f;
        z_131 = 3.0f;
        {
            self_193 = self_192;
            dmgKind_102 = dmgKind_101;
            power_102 = power_101;
            {
                c.put16((c.u32((self_193 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_102));
                c.put32((c.u32((self_193 + 0x688u)) + 0x4Cu), power_102);
                c.call(0x1FD668u, 0x26251Cu, {I(c.u32((self_193 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262528u, {I(c.u32((self_192 + 0x688u))), I((self_192 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_194 = self_192;
            scale_89 = scale_88;
            x_132 = x_131;
            y_132 = y_131;
            z_132 = z_131;
            {
                c.putF(scale_89, x_132);
                c.putF((scale_89 + 0x4u), y_132);
                c.putF((scale_89 + 0x8u), z_132);
                c.call(0x1FD820u, 0x262550u, {I(c.u32((self_194 + 0x688u))), I(scale_89)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 51:;
        case 56:;
        self_195 = self;
        no_52 = 3;
        ofs_44 = sp;
        x_133 = 0.0f;
        y_133 = 0.0f;
        z_133 = 2.0f;
        {
            c.putF(ofs_44, x_133);
            c.putF((ofs_44 + 0x4u), y_133);
            c.putF((ofs_44 + 0x8u), z_133);
            c.call(0x1FD888u, 0x262578u, {I(c.u32(((self_195 + static_cast<uint32_t>(no_52) * 8u) + 0x670u))), I(ofs_44)}); // cDamageUnit_SetDamageCollOffset
        }
        self_196 = self;
        dmgKind_103 = dmgKind;
        power_103 = power;
        scale_90 = (sp + 0x10u);
        x_134 = 1.0f;
        y_134 = 2.0f;
        z_134 = 1.0f;
        {
            self_197 = self_196;
            dmgKind_104 = dmgKind_103;
            power_104 = power_103;
            {
                c.put16((c.u32((self_197 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_104));
                c.put32((c.u32((self_197 + 0x688u)) + 0x4Cu), power_104);
                c.call(0x1FD668u, 0x262594u, {I(c.u32((self_197 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x2625A0u, {I(c.u32((self_196 + 0x688u))), I((self_196 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_198 = self_196;
            scale_91 = scale_90;
            x_135 = x_134;
            y_135 = y_134;
            z_135 = z_134;
            {
                c.putF(scale_91, x_135);
                c.putF((scale_91 + 0x4u), y_135);
                c.putF((scale_91 + 0x8u), z_135);
                c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self_198 + 0x688u))), I(scale_91)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 57:;
        self_199 = self;
        no_53 = 3;
        ofs_45 = sp;
        x_136 = 0.0f;
        y_136 = (fdiv(1.0f, c.f32((self + 0x114u))));
        z_136 = 2.0f;
        {
            c.putF(ofs_45, x_136);
            c.putF((ofs_45 + 0x4u), y_136);
            c.putF((ofs_45 + 0x8u), z_136);
            c.call(0x1FD888u, 0x262600u, {I(c.u32(((self_199 + static_cast<uint32_t>(no_53) * 8u) + 0x670u))), I(ofs_45)}); // cDamageUnit_SetDamageCollOffset
        }
        self_200 = self;
        dmgKind_105 = dmgKind;
        power_105 = power;
        scale_92 = (sp + 0x10u);
        x_137 = 4.0f;
        y_137 = 2.0f;
        z_137 = 2.0f;
        {
            self_201 = self_200;
            dmgKind_106 = dmgKind_105;
            power_106 = power_105;
            {
                c.put16((c.u32((self_201 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_106));
                c.put32((c.u32((self_201 + 0x688u)) + 0x4Cu), power_106);
                c.call(0x1FD668u, 0x26261Cu, {I(c.u32((self_201 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262628u, {I(c.u32((self_200 + 0x688u))), I((self_200 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_202 = self_200;
            scale_93 = scale_92;
            x_138 = x_137;
            y_138 = y_137;
            z_138 = z_137;
            {
                c.putF(scale_93, x_138);
                c.putF((scale_93 + 0x4u), y_138);
                c.putF((scale_93 + 0x8u), z_138);
                c.call(0x1FD820u, 0x262648u, {I(c.u32((self_202 + 0x688u))), I(scale_93)}); // ForwardEventToList_1FD820
            }
        }
        break;
        case 58:;
        self_203 = self;
        dmgKind_107 = dmgKind;
        power_107 = power;
        radius_13 = 3.5f;
        {
            self_204 = self_203;
            no_54 = 2;
            dmgKind_108 = dmgKind_107;
            power_108 = power_107;
            radius_14 = radius_13;
            {
                c.put16((c.u32(((self_204 + static_cast<uint32_t>(no_54) * 8u) + 0x670u)) + 0x46u), static_cast<int16_t>(dmgKind_108));
                c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32(((self_204 + static_cast<uint32_t>(no_54) * 8u) + 0x670u))), I(c.s32(((self_204 + static_cast<uint32_t>(no_54) * 8u) + 0x674u)))}, {radius_14}); // cDamageUnit_SetDamageCollRadius
                c.put32((c.u32(((self_204 + static_cast<uint32_t>(no_54) * 8u) + 0x670u)) + 0x4Cu), power_108);
                c.call(0x1FD668u, 0x262680u, {I(c.u32(((self_204 + static_cast<uint32_t>(no_54) * 8u) + 0x670u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self_203 + 0x680u))), I(0x747B00u)}); // cDamageGive_SetDmgGiveHitVec
        }
        break;
        case 59:;
        c.call(0x260A10u, 0x2626A8u, {I(self), I(16), I(sp)}); // func_00260A10
        t9 = (fdiv(1.0f, c.f32((self + 0x114u))));
        vf4 = c.quad(sp);
        g10 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t9)));
        vf5 = hold(_mm_castsi128_ps(g10));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad(sp, vf4);
        c.call(0x1FD888u, 0x2626DCu, {I(c.u32((self + 0x688u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
        self_205 = self;
        dmgKind_109 = dmgKind;
        power_109 = power;
        scale_94 = (sp + 0x10u);
        x_139 = 2.0f;
        y_139 = 2.0f;
        z_139 = 2.0f;
        {
            self_206 = self_205;
            dmgKind_110 = dmgKind_109;
            power_110 = power_109;
            {
                c.put16((c.u32((self_206 + 0x688u)) + 0x46u), static_cast<int16_t>(dmgKind_110));
                c.put32((c.u32((self_206 + 0x688u)) + 0x4Cu), power_110);
                c.call(0x1FD668u, 0x2626F8u, {I(c.u32((self_206 + 0x688u))), I(1)}); // cDamageUnit_SetDamageCollActive
            }
            c.call(0x1FD338u, 0x262704u, {I(c.u32((self_205 + 0x688u))), I((self_205 + 0x100u))}); // cDamageGive_SetDmgGiveHitVecDir
            self_207 = self_205;
            scale_95 = scale_94;
            x_140 = x_139;
            y_140 = y_139;
            z_140 = z_139;
            {
                c.putF(scale_95, x_140);
                c.putF((scale_95 + 0x4u), y_140);
                c.putF((scale_95 + 0x8u), z_140);
                c.call(0x1FD820u, 0x262724u, {I(c.u32((self_207 + 0x688u))), I(scale_95)}); // ForwardEventToList_1FD820
            }
        }
        break;
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00262750.c

// cEm00_armAttackGive
template <class Env>
bool f262750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t kind{};
    uint32_t give{};
    uint32_t a_{};
    uint32_t b_{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    kind = static_cast<uint32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putF(sp, 0.0f);
    c.putF((sp + 0x4u), 0.0f);
    c.putF((sp + 0x8u), 0.0f);
    c.putF((sp + 0x10u), 1.0f);
    c.putF((sp + 0x14u), 1.0f);
    c.putF((sp + 0x18u), 1.0f);
    switch (kind)
    {
        case 0u:;
        default:;
        c.put16((c.u32((self + 0x690u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x2627D0u, {I(c.u32((self + 0x690u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0x10u), 2.0f);
        c.putF((sp + 0x14u), 2.0f);
        c.putF((sp + 0x18u), 2.0f);
        break;
        case 1u:;
        c.put16((c.u32((self + 0x690u)) + 0x46u), 47);
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x262804u, {I(c.u32((self + 0x690u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0x10u), 2.0f);
        c.putF((sp + 0x14u), 2.0f);
        c.putF((sp + 0x18u), 2.0f);
        break;
        case 2u:;
        c.put16((c.u32((self + 0x690u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 1);
        c.call(0x1FD668u, 0x262838u, {I(c.u32((self + 0x690u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), (-2.0f));
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0x10u), 0.3f);
        c.putF((sp + 0x14u), 1.0f);
        c.putF((sp + 0x18u), 0.3f);
        break;
        case 3u:;
        c.put16((c.u32((self + 0x690u)) + 0x46u), 47);
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x262880u, {I(c.u32((self + 0x690u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0x10u), 2.5f);
        c.putF((sp + 0x14u), 2.5f);
        c.putF((sp + 0x18u), 2.5f);
        break;
        case 4u:;
        c.put16((c.u32((self + 0x690u)) + 0x46u), 46);
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 1);
        c.call(0x1FD668u, 0x2628C8u, {I(c.u32((self + 0x690u))), I(1)}); // cDamageUnit_SetDamageCollActive
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), (-0.5f));
        c.putF((sp + 0x8u), 0.0f);
        c.putF((sp + 0x10u), 1.0f);
        c.putF((sp + 0x14u), 1.5f);
        c.putF((sp + 0x18u), 1.0f);
        break;
    }
    c.call(0x1FD888u, 0x262904u, {I(c.u32((self + 0x690u))), I(sp)}); // cDamageUnit_SetDamageCollOffset
    c.call(0x1FD820u, 0x262910u, {I(c.u32((self + 0x690u))), I((sp + 0x10u))}); // ForwardEventToList_1FD820
    c.putQuad((sp + 0x20u), vf0);
    a_ = c.u32((self + 0xF0u));
    b_ = (self + 0x490u);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    c.putQuad((sp + 0x30u), vf4);
    c.putF((sp + 0x20u), c.f32((sp + 0x30u)));
    c.putF((sp + 0x24u), c.f32((sp + 0x34u)));
    c.putF((sp + 0x28u), c.f32((sp + 0x38u)));
    c.call(0x1FD308u, 0x262960u, {I(c.u32((self + 0x690u))), I((sp + 0x20u))}); // cDamageGive_SetDmgGiveHitVec
    give = c.u32((self + 0x690u));
    c.put32((give + 0x40u), (-1));
    c.put16((give + 0x44u), 0);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00170050.c

// cEm00_armAttackVolume
template <class Env>
bool f262980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float radius{};
    uint32_t rec{};
    uint32_t dir{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) != 608)
    {
        c.put16((c.u32((self + 0x680u)) + 0x46u), 73);
        radius = 2.0f;
    }
    else
    {
        c.put16((c.u32((self + 0x680u)) + 0x46u), 73);
        radius = 3.0f;
    }
    c.call(0x1FD7B0u, 0x2629CCu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {radius}); // cDamageUnit_SetDamageCollRadius
    c.put32((c.u32((self + 0x680u)) + 0x4Cu), 0);
    c.call(0x1FD668u, 0x2629E0u, {I(c.u32((self + 0x680u))), I(1)}); // cDamageUnit_SetDamageCollActive
    dir = 0x747B00u;
    c.call(0x1FD308u, 0x2629F0u, {I(c.u32((self + 0x680u))), I(dir)}); // cDamageGive_SetDmgGiveHitVec
    rec = c.u32((self + 0x680u));
    c.put32((rec + 0x40u), (-1));
    for (;;)
    {
        {
        }
        break;
    }
    c.put16((rec + 0x44u), 0);
done:
    return c.leave();
}

// ---- ours/268068.c

// func_00268068
template <class Env>
bool f268068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t force{};
    int32_t counter{};
    float limit{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t self_2{};
    int32_t mode{};
    int32_t phase{};
    int32_t stepArg{};
    uint32_t t4{};
    uint32_t self_3{};
    int32_t mode_2{};
    int32_t phase_2{};
    int32_t stepArg_2{};
    uint32_t t5{};
    int32_t t6{};
    uint32_t self_4{};
    int32_t mode_3{};
    int32_t phase_3{};
    int32_t stepArg_3{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    int32_t t10{};
    uint32_t self_5{};
    int32_t mode_4{};
    int32_t phase_4{};
    int32_t stepArg_4{};
    uint32_t self_6{};
    int32_t mode_5{};
    int32_t phase_5{};
    int32_t stepArg_5{};
    uint32_t self_7{};
    int32_t mode_6{};
    int32_t phase_6{};
    int32_t stepArg_6{};
    self = static_cast<uint32_t>(c.arg(0));
    force = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x564u)) == 618)
    {
        result = 0;
        goto done;
    }
    if (((force == 0) && flt(c.f32((self + 0x760u)), 1.3089969f)))
    {
        result = 0;
        goto done;
    }
    if (!((c.s32((self + 0x16D0u)) & 0x200000) != 0))
    {
        result = 0;
        goto done;
    }
    if (!((c.u32((self + 0x16D4u)) & 0x8000000u) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1FA010u, 0x2680E4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    if (t1 < 5)
    {
        switch (c.s32((self + 0x564u)))
        {
            default:;
            t3 = flt(1.3089969f, c.f32((self + 0x760u)));
            if (t3 != 0)
            {
                c.call(0x31CFE0u, 0x268154u, {}); // irand
                t2 = static_cast<uint32_t>(c.v0());
                t3 = (t2 & 1u) != 0;
            }
            if ((t3 != 0))
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 1u);
                self_2 = self;
                mode = 0;
                phase = 8;
                stepArg = 1;
                {
                    c.put8((self_2 + 0x2F4u), static_cast<uint8_t>(mode));
                    c.put8((self_2 + 0x2F5u), static_cast<uint8_t>(phase));
                    c.put8((self_2 + 0x2F6u), 0u);
                    c.put8((self_2 + 0x2F7u), static_cast<uint8_t>(stepArg));
                }
                result = 1;
                goto done;
            }
            break;
            case 544:;
            case 545:;
            case 546:;
            c.call(0x31CFE0u, 0x268188u, {}); // irand
            t4 = static_cast<uint32_t>(c.v0());
            if ((t4 & 1u) != 0)
            {
                result = 0;
                goto done;
            }
            break;
            case 612:;
            if ((flt(1.3089969f, c.f32((self + 0x760u))) && flt(49.0f, c.f32((self + 0x618u)))))
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 1u);
                self_3 = self;
                mode_2 = 0;
                phase_2 = 8;
                stepArg_2 = 1;
                {
                    c.put8((self_3 + 0x2F4u), static_cast<uint8_t>(mode_2));
                    c.put8((self_3 + 0x2F5u), static_cast<uint8_t>(phase_2));
                    c.put8((self_3 + 0x2F6u), 0u);
                    c.put8((self_3 + 0x2F7u), static_cast<uint8_t>(stepArg_2));
                }
                result = 1;
                goto done;
            }
            break;
            case 613:;
            if ((c.u32((self + 0x16D4u)) & 0x20000000u) != 0)
            {
                result = 0;
                goto done;
            }
            t6 = flt(1.3089969f, c.f32((self + 0x760u)));
            if (t6 != 0)
            {
                c.call(0x31CFE0u, 0x26823Cu, {}); // irand
                t5 = static_cast<uint32_t>(c.v0());
                t6 = (t5 & 1u) != 0;
            }
            if ((t6 != 0))
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 1u);
                self_4 = self;
                mode_3 = 0;
                phase_3 = 8;
                stepArg_3 = 1;
                {
                    c.put8((self_4 + 0x2F4u), static_cast<uint8_t>(mode_3));
                    c.put8((self_4 + 0x2F5u), static_cast<uint8_t>(phase_3));
                    c.put8((self_4 + 0x2F6u), 0u);
                    c.put8((self_4 + 0x2F7u), static_cast<uint8_t>(stepArg_3));
                }
                result = 1;
                goto done;
            }
            break;
        }
    }
    switch (static_cast<int32_t>(c.u8((self + 0x17B9u))))
    {
        case 2:;
        case 3:;
        if (flt(c.f32((self + 0x618u)), 6.25f))
        {
            counter = 0;
            c.call(0x31CFE0u, 0x2682A8u, {}); // irand
            t7 = static_cast<uint32_t>(c.v0());
            if ((t7 & 3u) == 1u)
            {
                counter = 1;
            }
            switch (c.s32((self + 0x564u)))
            {
                case 594:;
                case 598:;
                case 638:;
                c.call(0x31CFE0u, 0x2682F0u, {}); // irand
                t8 = static_cast<uint32_t>(c.v0());
                if ((t8 & 3u) == 1u)
                {
                    counter = 1;
                }
                break;
            }
            t10 = counter != 0;
            if (t10 != 0)
            {
                c.call(0x273C38u, 0x268310u, {I(self)}); // func_00273C38
                t9 = static_cast<int32_t>(c.v0());
                t10 = t9 != 0;
            }
            if ((t10 != 0))
            {
                self_5 = self;
                mode_4 = 0;
                phase_4 = 10;
                stepArg_4 = 1;
                {
                    c.put8((self_5 + 0x2F4u), static_cast<uint8_t>(mode_4));
                    c.put8((self_5 + 0x2F5u), static_cast<uint8_t>(phase_4));
                    c.put8((self_5 + 0x2F6u), 0u);
                    c.put8((self_5 + 0x2F7u), static_cast<uint8_t>(stepArg_4));
                }
                result = 1;
                goto done;
            }
        }
        break;
    }
    if (c.s32((self + 0x564u)) != 612)
    {
        limit = 4.0f;
        L5_check_distance:;
        if (flt(limit, c.f32((self + 0x618u))))
        {
            result = 0;
            goto done;
        }
    }
    else
    {
        limit = 49.0f;
        c.loop();
        goto L5_check_distance;
    }
    if ((c.u32((self + 0x16D4u)) & 0x10380u) != 0)
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 521:;
        case 522:;
        case 523:;
        case 524:;
        case 525:;
        case 536:;
        case 546:;
        case 547:;
        case 581:;
        case 582:;
        case 583:;
        case 591:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 629:;
        case 630:;
        case 632:;
        case 633:;
        case 638:;
        self_6 = self;
        mode_5 = 0;
        phase_5 = 69;
        stepArg_5 = 0;
        {
            c.put8((self_6 + 0x2F4u), static_cast<uint8_t>(mode_5));
            c.put8((self_6 + 0x2F5u), static_cast<uint8_t>(phase_5));
            c.put8((self_6 + 0x2F6u), 0u);
            c.put8((self_6 + 0x2F7u), static_cast<uint8_t>(stepArg_5));
        }
        result = 1;
        goto done;
        case 526:;
        c.put8(0x586A31u, (-106));
        self_7 = self;
        mode_6 = 0;
        phase_6 = 39;
        stepArg_6 = 0;
        {
            c.put8((self_7 + 0x2F4u), static_cast<uint8_t>(mode_6));
            c.put8((self_7 + 0x2F5u), static_cast<uint8_t>(phase_6));
            c.put8((self_7 + 0x2F6u), 0u);
            c.put8((self_7 + 0x2F7u), static_cast<uint8_t>(stepArg_6));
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

// ---- src/cod/001d0090.c

// func_00268408
template <class Env>
bool f268408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t st{};
    int32_t a{};
    int32_t result{};
    o = static_cast<uint32_t>(c.arg(0));
    st = c.s32((o + 0x564u));
    if (st < 527)
    {
        result = 0;
        goto done;
    }
    if (!(st < 529))
    {
        if (st != 550)
        {
            result = 0;
            goto done;
        }
    }
    a = c.s32((o + 0x474u));
    if (((a != 1) && (a != 9)))
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1792)
    {
        result = 0;
        c.loop();
        goto done;
    }
    if (flt(0.0f, c.f32((o + 0x1744u))))
    {
        result = 0;
        goto done;
    }
    c.put8((o + 0x2F7u), 0u);
    c.put8((o + 0x2F4u), 0u);
    c.put8((o + 0x2F6u), 0u);
    c.put8((o + 0x2F5u), 0x86u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ae8b0.c

// cEm00_isClip
template <class Env>
bool f2684A0(Env &env, R5900Context *ctx)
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
    c.call(0x2A7448u, 0x2684CCu, {I(a0)}); // cGameObj_isClip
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

// ---- src/cod/000000.c

// NoOp_268500
template <class Env>
bool f268500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
done:
    return c.leave();
}

// ---- src/cod/0011a820.c

// ChargeObj_updateAuraEffect
template <class Env>
bool f268508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x17CCu))))
    {
        if ((c.u32((self + 0x16D0u)) & 0x80u) == 0u)
        {
            c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x80u);
            if (c.s32((self + 0x564u)) != 547)
            {
                c.call(0x306900u, 0x268590u, {I(0), I(4), I(self), I(4), I(3)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
            }
            else
            {
                c.call(0x306900u, 0x268590u, {I(0), I(4), I(self), I(6), I(3)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
            }
        }
    }
    else
    {
        if ((c.u32((self + 0x16D0u)) & 0x80u) != 0u)
        {
            c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xFFFFFF7Fu);
            c.call(0x306200u, 0x2685C0u, {I(self), I(3), I(2)}); // KillEffect
        }
    }
done:
    return c.leave();
}

// ---- src/cod/002685d0.c

// func_002685D0
template <class Env>
bool f2685D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t s1{};
    uint32_t q_{};
    int32_t t1{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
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
    c.putF((sp + 0x40u), c.f32((s0 + 0x114u)));
    c.put16((sp + 0x72u), 0);
    c.put8((sp + 0x74u), 0u);
    c.put32((sp + 0x78u), 0);
    s1 = 0;
    if (c.s32((s0 + 0x564u)) < 534)
    {
        s1 = static_cast<int32_t>(c.s32((s0 + 0x564u)) >= 532);
    }
    c.call(0x291FC0u, 0x268680u, {I(0x5864F0u)}); // cEmManage_DarkWorldCk
    t1 = static_cast<int32_t>(c.v0());
    if (((t1 != 0) || (s1 != 0)))
    {
        if ((c.s32((s0 + 0x16D0u)) & 256) == 0)
        {
            c.put32((s0 + 0x16D0u), (c.s32((s0 + 0x16D0u)) | 256));
            switch (c.s32((s0 + 0x564u)))
            {
                case 512:;
                default:;
                c.call(0x306528u, 0x268740u, {I(88), I(11), I(a0), I(sp), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 517:;
                case 518:;
                case 519:;
                case 548:;
                case 577:;
                c.call(0x306528u, 0x268740u, {I(88), I(13), I(a0), I(sp), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 527:;
                case 528:;
                case 550:;
                c.call(0x306528u, 0x268740u, {I(88), I(14), I(a0), I(sp), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 522:;
                case 524:;
                case 525:;
                case 581:;
                case 583:;
                case 591:;
                c.call(0x306528u, 0x268740u, {I(88), I(12), I(a0), I(sp), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 538:;
                case 539:;
                case 541:;
                case 542:;
                case 549:;
                case 556:;
                case 557:;
                case 558:;
                case 559:;
                case 584:;
                case 585:;
                case 588:;
                case 589:;
                case 590:;
                case 602:;
                c.call(0x306528u, 0x268740u, {I(88), I(109), I(a0), I(sp), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 520:;
                case 521:;
                case 523:;
                case 526:;
                case 529:;
                case 531:;
                case 532:;
                case 533:;
                case 535:;
                case 540:;
                case 543:;
                case 544:;
                case 545:;
                case 546:;
                case 547:;
                case 571:;
                case 592:;
                case 593:;
                case 594:;
                case 598:;
                case 608:;
                case 612:;
                case 613:;
                case 618:;
                case 624:;
                case 625:;
                case 626:;
                case 627:;
                case 628:;
                case 629:;
                case 630:;
                case 632:;
                case 633:;
                case 638:;
                break;
            }
        }
    }
    else
    {
        if ((c.s32((s0 + 0x16D0u)) & 256) != 0)
        {
            c.put32((s0 + 0x16D0u), static_cast<int32_t>((static_cast<uint32_t>(c.s32((s0 + 0x16D0u))) & 0xFFFFFEFFu)));
            c.call(0x306200u, 0x268770u, {I(s0), I(4), I(2)}); // KillEffect
        }
    }
done:
    return c.leave();
}

// ---- ours/268DC8.c

// func_00268DC8
template <class Env>
bool f268DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t n{};
    int32_t i{};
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
    uint32_t self_2{};
    int32_t slot{};
    int32_t kind{};
    int32_t id{};
    uint32_t param{};
    uint32_t self_3{};
    int32_t slot_2{};
    int32_t kind_2{};
    int32_t id_2{};
    uint32_t param_2{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t node{};
    uint32_t t1{};
    uint32_t node_2{};
    uint32_t t2{};
    uint32_t node_3{};
    uint32_t t3{};
    uint32_t node_4{};
    uint32_t t4{};
    uint32_t node_5{};
    uint32_t t5{};
    uint32_t node_6{};
    uint32_t t6{};
    uint32_t node_7{};
    uint32_t t7{};
    uint32_t node_8{};
    uint32_t t8{};
    uint32_t node_9{};
    uint32_t t9{};
    uint32_t node_10{};
    uint32_t t10{};
    uint32_t node_11{};
    uint32_t t11{};
    uint32_t node_12{};
    uint32_t t12{};
    uint32_t node_13{};
    uint32_t t13{};
    uint32_t node_14{};
    uint32_t t14{};
    uint32_t node_15{};
    uint32_t t15{};
    uint32_t node_16{};
    uint32_t t16{};
    uint32_t node_17{};
    uint32_t t17{};
    uint32_t node_18{};
    uint32_t t18{};
    uint32_t node_19{};
    uint32_t t19{};
    uint32_t node_20{};
    uint32_t t20{};
    uint32_t node_21{};
    uint32_t t21{};
    uint32_t node_22{};
    uint32_t t22{};
    uint32_t node_23{};
    uint32_t t23{};
    uint32_t node_24{};
    uint32_t t24{};
    uint32_t node_25{};
    uint32_t t25{};
    uint32_t node_26{};
    uint32_t t26{};
    uint32_t node_27{};
    uint32_t t27{};
    uint32_t node_28{};
    uint32_t t28{};
    uint32_t node_29{};
    uint32_t t29{};
    uint32_t node_30{};
    uint32_t t30{};
    uint32_t node_31{};
    uint32_t t31{};
    uint32_t node_32{};
    uint32_t t32{};
    uint32_t node_33{};
    uint32_t t33{};
    uint32_t node_34{};
    uint32_t t34{};
    uint32_t node_35{};
    uint32_t node_36{};
    uint32_t node_37{};
    uint32_t t35{};
    uint32_t node_38{};
    uint32_t t36{};
    uint32_t node_39{};
    uint32_t t37{};
    uint32_t node_40{};
    uint32_t t38{};
    uint32_t node_41{};
    uint32_t t39{};
    uint32_t node_42{};
    uint32_t t40{};
    uint32_t node_43{};
    uint32_t self_4{};
    int32_t a{};
    int32_t b{};
    uint32_t t41{};
    uint32_t self_5{};
    int32_t a_2{};
    int32_t b_2{};
    uint32_t t42{};
    uint32_t t43{};
    uint32_t t44{};
    uint32_t t45{};
    uint32_t node_44{};
    uint32_t t46{};
    uint32_t node_45{};
    uint32_t t47{};
    uint32_t node_46{};
    uint32_t self_6{};
    int32_t a_3{};
    int32_t b_3{};
    uint32_t t48{};
    uint32_t self_7{};
    int32_t a_4{};
    int32_t b_4{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t node_47{};
    uint32_t t53{};
    uint32_t node_48{};
    uint32_t t54{};
    uint32_t node_49{};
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
        case 598:;
        self_2 = self;
        slot = 132;
        kind = 174;
        id = 1;
        param = sp;
        {
            if ((c.u32((self_2 + 0x16D4u)) & 0x4400000u) != 0)
            {
                c.put32((self_2 + 0x254u), c.s32((self_2 + 0x254u)) | 0x10000000);
                c.call(0x149AD8u, 0x268EFCu, {I(self_2), I(c.s32((self_2 + 0x284u))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self_2 + 0x304u))), slot)))), static_cast<int32_t>(c.u32((self_2 + 0x304u)))))), I(0)}); // cModel_setTextureExchange
                if (!((c.u32((self_2 + 0x16D4u)) & 0x800000u) != 0))
                {
                    c.put32((self_2 + 0x16D4u), c.u32((self_2 + 0x16D4u)) | 0x800000u);
                    c.call(0x306528u, 0x268FE4u, {I(kind), I(id), I(self_2), I(param), I(1), I(0xFFFFFFFFu)}); // SetEffect
                }
            }
            else
            {
                c.put32((self_2 + 0x254u), c.s32((self_2 + 0x254u)) & (-268435457));
                if ((c.u32((self_2 + 0x16D4u)) & 0x800000u) != 0)
                {
                    c.put32((self_2 + 0x16D4u), c.u32((self_2 + 0x16D4u)) & 0xFF7FFFFFu);
                    c.call(0x306200u, 0x268F68u, {I(self_2), I(1), I(2)}); // KillEffect
                }
            }
        }
        break;
        case 638:;
        self_3 = self;
        slot_2 = 144;
        kind_2 = 0;
        id_2 = 114;
        param_2 = sp;
        {
            if ((c.u32((self_3 + 0x16D4u)) & 0x4400000u) != 0)
            {
                c.put32((self_3 + 0x254u), c.s32((self_3 + 0x254u)) | 0x10000000);
                c.call(0x149AD8u, 0x268FA8u, {I(self_3), I(c.s32((self_3 + 0x284u))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self_3 + 0x304u))), slot_2)))), static_cast<int32_t>(c.u32((self_3 + 0x304u)))))), I(0)}); // cModel_setTextureExchange
                if (!((c.u32((self_3 + 0x16D4u)) & 0x800000u) != 0))
                {
                    c.put32((self_3 + 0x16D4u), c.u32((self_3 + 0x16D4u)) | 0x800000u);
                    c.call(0x306528u, 0x268FE4u, {I(kind_2), I(id_2), I(self_3), I(param_2), I(1), I(0xFFFFFFFFu)}); // SetEffect
                }
            }
            else
            {
                c.put32((self_3 + 0x254u), c.s32((self_3 + 0x254u)) & (-268435457));
                if ((c.u32((self_3 + 0x16D4u)) & 0x800000u) != 0)
                {
                    c.put32((self_3 + 0x16D4u), c.u32((self_3 + 0x16D4u)) & 0xFF7FFFFFu);
                    c.call(0x306200u, 0x26902Cu, {I(self_3), I(1), I(2)}); // KillEffect
                }
            }
        }
        break;
    }
    i = 0;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 6)) break;
        {
            node = c.u32(((self + static_cast<uint32_t>(i) * 4u) + 0x1774u));
            {
                if (node != 0x0u)
                {
                    c.put32((node + 0x380u), c.u32((node + 0x380u)) | 1u);
                }
            }
        }
        i = add(i, 1);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 630:;
        c.call(0x14B730u, 0x269150u, {I(self), I(0x445228u)}); // cModel_getMeshPtr_14B730
        t1 = static_cast<uint32_t>(c.v0());
        node_2 = t1;
        {
            if (node_2 != 0x0u)
            {
                c.put32((node_2 + 0x380u), c.u32((node_2 + 0x380u)) | 1u);
            }
        }
        case 629:;
        c.call(0x14B730u, 0x269178u, {I(self), I(0x445230u)}); // cModel_getMeshPtr_14B730
        t2 = static_cast<uint32_t>(c.v0());
        node_3 = t2;
        {
            if (node_3 != 0x0u)
            {
                c.put32((node_3 + 0x380u), c.u32((node_3 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x26919Cu, {I(self), I(0x445238u)}); // cModel_getMeshPtr_14B730
        t3 = static_cast<uint32_t>(c.v0());
        node_4 = t3;
        {
            if (node_4 != 0x0u)
            {
                c.put32((node_4 + 0x380u), c.u32((node_4 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2691C0u, {I(self), I(0x445240u)}); // cModel_getMeshPtr_14B730
        t4 = static_cast<uint32_t>(c.v0());
        node_5 = t4;
        {
            if (node_5 != 0x0u)
            {
                c.put32((node_5 + 0x380u), c.u32((node_5 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2691E4u, {I(self), I(0x445248u)}); // cModel_getMeshPtr_14B730
        t5 = static_cast<uint32_t>(c.v0());
        node_6 = t5;
        {
            if (node_6 != 0x0u)
            {
                c.put32((node_6 + 0x380u), c.u32((node_6 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269208u, {I(self), I(0x445250u)}); // cModel_getMeshPtr_14B730
        t6 = static_cast<uint32_t>(c.v0());
        node_7 = t6;
        {
            if (node_7 != 0x0u)
            {
                c.put32((node_7 + 0x380u), c.u32((node_7 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269230u, {I(self), I(0x445258u)}); // cModel_getMeshPtr_14B730
        t7 = static_cast<uint32_t>(c.v0());
        node_8 = t7;
        {
            if (node_8 != 0x0u)
            {
                c.put32((node_8 + 0x380u), c.u32((node_8 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269258u, {I(self), I(0x445260u)}); // cModel_getMeshPtr_14B730
        t8 = static_cast<uint32_t>(c.v0());
        node_9 = t8;
        {
            if (node_9 != 0x0u)
            {
                c.put32((node_9 + 0x380u), c.u32((node_9 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269288u, {I(self), I(0x445268u)}); // cModel_getMeshPtr_14B730
        t9 = static_cast<uint32_t>(c.v0());
        node_10 = t9;
        {
            if (node_10 != 0x0u)
            {
                c.put32((node_10 + 0x380u), c.u32((node_10 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2692B8u, {I(self), I(0x445270u)}); // cModel_getMeshPtr_14B730
        t10 = static_cast<uint32_t>(c.v0());
        node_11 = t10;
        {
            if (node_11 != 0x0u)
            {
                c.put32((node_11 + 0x380u), c.u32((node_11 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2692E0u, {I(self), I(0x445278u)}); // cModel_getMeshPtr_14B730
        t11 = static_cast<uint32_t>(c.v0());
        node_12 = t11;
        {
            if (node_12 != 0x0u)
            {
                c.put32((node_12 + 0x380u), c.u32((node_12 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269308u, {I(self), I(0x445280u)}); // cModel_getMeshPtr_14B730
        t12 = static_cast<uint32_t>(c.v0());
        node_13 = t12;
        {
            if (node_13 != 0x0u)
            {
                c.put32((node_13 + 0x380u), c.u32((node_13 + 0x380u)) | 1u);
            }
        }
        if ((c.u32((self + 0x16D4u)) & 0x200u) != 0)
        {
            c.call(0x14B730u, 0x26933Cu, {I(self), I(0x445228u)}); // cModel_getMeshPtr_14B730
            t13 = static_cast<uint32_t>(c.v0());
            node_14 = t13;
            {
                if (node_14 != 0x0u)
                {
                    c.put32((node_14 + 0x380u), c.u32((node_14 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            c.call(0x14B730u, 0x269368u, {I(self), I(0x445268u)}); // cModel_getMeshPtr_14B730
            t14 = static_cast<uint32_t>(c.v0());
            node_15 = t14;
            {
                if (node_15 != 0x0u)
                {
                    c.put32((node_15 + 0x380u), c.u32((node_15 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            c.call(0x14B730u, 0x269394u, {I(self), I(0x445270u)}); // cModel_getMeshPtr_14B730
            t15 = static_cast<uint32_t>(c.v0());
            node_16 = t15;
            {
                if (node_16 != 0x0u)
                {
                    c.put32((node_16 + 0x380u), c.u32((node_16 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
        }
        if ((c.u32((self + 0x16D4u)) & 0x80u) != 0)
        {
            c.call(0x14B730u, 0x2693CCu, {I(self), I(0x445258u)}); // cModel_getMeshPtr_14B730
            t16 = static_cast<uint32_t>(c.v0());
            node_17 = t16;
            {
                if (node_17 != 0x0u)
                {
                    c.put32((node_17 + 0x380u), c.u32((node_17 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            c.call(0x14B730u, 0x26954Cu, {I(self), I(0x445260u)}); // cModel_getMeshPtr_14B730
            t17 = static_cast<uint32_t>(c.v0());
            node_18 = t17;
            {
                if (node_18 != 0x0u)
                {
                    c.put32((node_18 + 0x380u), c.u32((node_18 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
        }
        else
        {
            if ((c.u32((self + 0x16D4u)) & 0x100u) != 0)
            {
                c.call(0x14B730u, 0x269410u, {I(self), I(0x445230u)}); // cModel_getMeshPtr_14B730
                t18 = static_cast<uint32_t>(c.v0());
                node_19 = t18;
                {
                    if (node_19 != 0x0u)
                    {
                        c.put32((node_19 + 0x380u), c.u32((node_19 + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) > 0)
                {
                    c.call(0x14B730u, 0x269448u, {I(self), I(0x445238u)}); // cModel_getMeshPtr_14B730
                    t19 = static_cast<uint32_t>(c.v0());
                    node_20 = t19;
                    {
                        if (node_20 != 0x0u)
                        {
                            c.put32((node_20 + 0x380u), c.u32((node_20 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) >= 2)
                {
                    c.call(0x14B730u, 0x269488u, {I(self), I(0x445240u)}); // cModel_getMeshPtr_14B730
                    t20 = static_cast<uint32_t>(c.v0());
                    node_21 = t20;
                    {
                        if (node_21 != 0x0u)
                        {
                            c.put32((node_21 + 0x380u), c.u32((node_21 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) >= 3)
                {
                    c.call(0x14B730u, 0x2694C8u, {I(self), I(0x445248u)}); // cModel_getMeshPtr_14B730
                    t21 = static_cast<uint32_t>(c.v0());
                    node_22 = t21;
                    {
                        if (node_22 != 0x0u)
                        {
                            c.put32((node_22 + 0x380u), c.u32((node_22 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) >= 4)
                {
                    c.call(0x14B730u, 0x26954Cu, {I(self), I(0x445250u)}); // cModel_getMeshPtr_14B730
                    t22 = static_cast<uint32_t>(c.v0());
                    node_23 = t22;
                    {
                        if (node_23 != 0x0u)
                        {
                            c.put32((node_23 + 0x380u), c.u32((node_23 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                }
            }
            else
            {
                if (!((c.u32((self + 0x16D4u)) & 0x10000u) != 0))
                {
                    c.call(0x14B730u, 0x26951Cu, {I(self), I(0x445268u)}); // cModel_getMeshPtr_14B730
                    t23 = static_cast<uint32_t>(c.v0());
                    node_24 = t23;
                    {
                        if (node_24 != 0x0u)
                        {
                            c.put32((node_24 + 0x380u), c.u32((node_24 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                    c.call(0x14B730u, 0x26954Cu, {I(self), I(0x445270u)}); // cModel_getMeshPtr_14B730
                    t24 = static_cast<uint32_t>(c.v0());
                    node_25 = t24;
                    {
                        if (node_25 != 0x0u)
                        {
                            c.put32((node_25 + 0x380u), c.u32((node_25 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                }
            }
        }
        c.call(0x14B730u, 0x269578u, {I(self), I(0x445278u)}); // cModel_getMeshPtr_14B730
        t25 = static_cast<uint32_t>(c.v0());
        node_26 = t25;
        {
            if (node_26 != 0x0u)
            {
                c.put32((node_26 + 0x380u), c.u32((node_26 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x2695A4u, {I(self), I(0x445280u)}); // cModel_getMeshPtr_14B730
        t26 = static_cast<uint32_t>(c.v0());
        node_27 = t26;
        {
            if (node_27 != 0x0u)
            {
                c.put32((node_27 + 0x380u), c.u32((node_27 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        break;
        case 547:;
        c.call(0x14B730u, 0x2695D8u, {I(self), I(0x445288u)}); // cModel_getMeshPtr_14B730
        t27 = static_cast<uint32_t>(c.v0());
        node_28 = t27;
        {
            if (node_28 != 0x0u)
            {
                c.put32((node_28 + 0x380u), c.u32((node_28 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x269604u, {I(self), I(0x445290u)}); // cModel_getMeshPtr_14B730
        t28 = static_cast<uint32_t>(c.v0());
        node_29 = t28;
        {
            if (node_29 != 0x0u)
            {
                c.put32((node_29 + 0x380u), c.u32((node_29 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269628u, {I(self), I(0x445298u)}); // cModel_getMeshPtr_14B730
        t29 = static_cast<uint32_t>(c.v0());
        node_30 = t29;
        {
            if (node_30 != 0x0u)
            {
                c.put32((node_30 + 0x380u), c.u32((node_30 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x269654u, {I(self), I(0x4452A0u)}); // cModel_getMeshPtr_14B730
        t30 = static_cast<uint32_t>(c.v0());
        node_31 = t30;
        {
            if (node_31 != 0x0u)
            {
                c.put32((node_31 + 0x380u), c.u32((node_31 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269678u, {I(self), I(0x4452A8u)}); // cModel_getMeshPtr_14B730
        t31 = static_cast<uint32_t>(c.v0());
        node_32 = t31;
        {
            if (node_32 != 0x0u)
            {
                c.put32((node_32 + 0x380u), c.u32((node_32 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x2696A4u, {I(self), I(0x4452B0u)}); // cModel_getMeshPtr_14B730
        t32 = static_cast<uint32_t>(c.v0());
        node_33 = t32;
        {
            if (node_33 != 0x0u)
            {
                c.put32((node_33 + 0x380u), c.u32((node_33 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2696C8u, {I(self), I(0x4452B8u)}); // cModel_getMeshPtr_14B730
        t33 = static_cast<uint32_t>(c.v0());
        node_34 = t33;
        {
            if (node_34 != 0x0u)
            {
                c.put32((node_34 + 0x380u), c.u32((node_34 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        c.call(0x14B730u, 0x2696F4u, {I(self), I(0x4452C0u)}); // cModel_getMeshPtr_14B730
        t34 = static_cast<uint32_t>(c.v0());
        node_35 = t34;
        {
            if (node_35 != 0x0u)
            {
                c.put32((node_35 + 0x380u), c.u32((node_35 + 0x380u)) | 1u);
            }
        }
        goto done;
        case 578:;
        case 579:;
        case 580:;
        node_36 = c.u32((self + 0x1778u));
        {
            if (node_36 != 0x0u)
            {
                c.put32((node_36 + 0x380u), c.u32((node_36 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        node_37 = c.u32((self + 0x1784u));
        {
            if (node_37 != 0x0u)
            {
                c.put32((node_37 + 0x380u), c.u32((node_37 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        goto done;
        case 594:;
        c.call(0x14B730u, 0x269744u, {I(self), I(0x445208u)}); // cModel_getMeshPtr_14B730
        t35 = static_cast<uint32_t>(c.v0());
        node_38 = t35;
        {
            if (node_38 != 0x0u)
            {
                c.put32((node_38 + 0x380u), c.u32((node_38 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x269768u, {I(self), I(0x445210u)}); // cModel_getMeshPtr_14B730
        t36 = static_cast<uint32_t>(c.v0());
        node_39 = t36;
        {
            if (node_39 != 0x0u)
            {
                c.put32((node_39 + 0x380u), c.u32((node_39 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x26978Cu, {I(self), I(0x445218u)}); // cModel_getMeshPtr_14B730
        t37 = static_cast<uint32_t>(c.v0());
        node_40 = t37;
        {
            if (node_40 != 0x0u)
            {
                c.put32((node_40 + 0x380u), c.u32((node_40 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2697E4u, {I(self), I(0x445220u)}); // cModel_getMeshPtr_14B730
        t38 = static_cast<uint32_t>(c.v0());
        node_41 = t38;
        {
            if (node_41 != 0x0u)
            {
                c.put32((node_41 + 0x380u), c.u32((node_41 + 0x380u)) | 1u);
            }
        }
        break;
        case 598:;
        case 638:;
        c.call(0x14B730u, 0x2697BCu, {I(self), I(0x4452C8u)}); // cModel_getMeshPtr_14B730
        t39 = static_cast<uint32_t>(c.v0());
        node_42 = t39;
        {
            if (node_42 != 0x0u)
            {
                c.put32((node_42 + 0x380u), c.u32((node_42 + 0x380u)) | 1u);
            }
        }
        c.call(0x14B730u, 0x2697E4u, {I(self), I(0x4452D0u)}); // cModel_getMeshPtr_14B730
        t40 = static_cast<uint32_t>(c.v0());
        node_43 = t40;
        {
            if (node_43 != 0x0u)
            {
                c.put32((node_43 + 0x380u), c.u32((node_43 + 0x380u)) | 1u);
            }
        }
        break;
    }
    if (!((c.u32((self + 0x16D4u)) & 0x10180u) != 0))
    {
        if (static_cast<int32_t>(c.u8((self + 0x17C3u))) != 0)
        {
            self_4 = self;
            a = 128;
            b = 0x8000;
            {
                t41 = static_cast<uint32_t>((add(((static_cast<int32_t>(c.u16((self_4 + 0x3ACu))) & a) != 0 ? 1 : 0), ((static_cast<int32_t>(c.u16((self_4 + 0x3ACu))) & b) != 0 ? 2 : 0))));
                goto end53;
            }
        end53:;
            t43 = t41;
        }
        else
        {
            self_5 = self;
            a_2 = 64;
            b_2 = 0x4000;
            {
                t42 = static_cast<uint32_t>((add(((static_cast<int32_t>(c.u16((self_5 + 0x3ACu))) & a_2) != 0 ? 1 : 0), ((static_cast<int32_t>(c.u16((self_5 + 0x3ACu))) & b_2) != 0 ? 2 : 0))));
                goto end54;
            }
        end54:;
            t43 = t42;
        }
        n = t43;
        if (n == 3u)
        {
            c.call(0x14B730u, 0x2698C8u, {I(self), I(0x4452C8u)}); // cModel_getMeshPtr_14B730
            t44 = static_cast<uint32_t>(c.v0());
            t45 = t44;
        }
        else
        {
            t45 = c.u32(((self + n * 4u) + 0x1774u));
        }
        node_44 = t45;
        {
            if (node_44 != 0x0u)
            {
                c.put32((node_44 + 0x380u), c.u32((node_44 + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        if (c.s32((self + 0x564u)) == 594)
        {
            if (n == 1u)
            {
                c.call(0x14B730u, 0x269934u, {I(self), I(0x445210u)}); // cModel_getMeshPtr_14B730
                t46 = static_cast<uint32_t>(c.v0());
                node_45 = t46;
                {
                    if (node_45 != 0x0u)
                    {
                        c.put32((node_45 + 0x380u), c.u32((node_45 + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
            }
            else
            {
                if (n == 0u)
                {
                    c.call(0x14B730u, 0x269934u, {I(self), I(0x445208u)}); // cModel_getMeshPtr_14B730
                    t47 = static_cast<uint32_t>(c.v0());
                    node_46 = t47;
                    {
                        if (node_46 != 0x0u)
                        {
                            c.put32((node_46 + 0x380u), c.u32((node_46 + 0x380u)) & 0xFFFFFFFEu);
                        }
                    }
                }
            }
        }
    }
    if ((c.u32((self + 0x16D4u)) & 0x200u) != 0)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((self + 0x17C3u))) != 0)
    {
        self_6 = self;
        a_3 = 64;
        b_3 = 0x4000;
        {
            t48 = static_cast<uint32_t>((add(((static_cast<int32_t>(c.u16((self_6 + 0x3ACu))) & a_3) != 0 ? 1 : 0), ((static_cast<int32_t>(c.u16((self_6 + 0x3ACu))) & b_3) != 0 ? 2 : 0))));
            goto end58;
        }
    end58:;
        t50 = t48;
    }
    else
    {
        self_7 = self;
        a_4 = 128;
        b_4 = 0x8000;
        {
            t49 = static_cast<uint32_t>((add(((static_cast<int32_t>(c.u16((self_7 + 0x3ACu))) & a_4) != 0 ? 1 : 0), ((static_cast<int32_t>(c.u16((self_7 + 0x3ACu))) & b_4) != 0 ? 2 : 0))));
            goto end59;
        }
    end59:;
        t50 = t49;
    }
    n = t50;
    if (n == 3u)
    {
        c.call(0x14B730u, 0x269A04u, {I(self), I(0x4452D0u)}); // cModel_getMeshPtr_14B730
        t51 = static_cast<uint32_t>(c.v0());
        t52 = t51;
    }
    else
    {
        t52 = c.u32(((self + (3u + n) * 4u) + 0x1774u));
    }
    node_47 = t52;
    {
        if (node_47 != 0x0u)
        {
            c.put32((node_47 + 0x380u), c.u32((node_47 + 0x380u)) & 0xFFFFFFFEu);
        }
    }
    if (c.s32((self + 0x564u)) == 594)
    {
        if (n == 1u)
        {
            c.call(0x14B730u, 0x269A70u, {I(self), I(0x445220u)}); // cModel_getMeshPtr_14B730
            t53 = static_cast<uint32_t>(c.v0());
            node_48 = t53;
            {
                if (node_48 != 0x0u)
                {
                    c.put32((node_48 + 0x380u), c.u32((node_48 + 0x380u)) & 0xFFFFFFFEu);
                }
            }
        }
        else
        {
            if (n != 2u)
            {
                c.call(0x14B730u, 0x269A70u, {I(self), I(0x445218u)}); // cModel_getMeshPtr_14B730
                t54 = static_cast<uint32_t>(c.v0());
                node_49 = t54;
                {
                    if (node_49 != 0x0u)
                    {
                        c.put32((node_49 + 0x380u), c.u32((node_49 + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/00140c88.c

// cEm00_setMeshHookDisplay
template <class Env>
bool f269AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t mesh{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x179Cu)) != 0x0u)
    {
        c.call(0x14B730u, 0x269AE4u, {I(self), I(0x42CAB8u)}); // cModel_getMeshPtr_14B730
        t1 = static_cast<uint32_t>(c.v0());
        mesh = t1;
        if ((c.s32((self + 0x16D0u)) & 0x400000) != 0)
        {
            t2 = c.u32((self + 0x179Cu));
            c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
            if (mesh != 0x0u)
            {
                c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        else
        {
            t3 = c.u32((self + 0x179Cu));
            c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
            if (mesh != 0x0u)
            {
                c.put32((mesh + 0x380u), c.u32((mesh + 0x380u)) | 1u);
            }
        }
    }
done:
    return c.leave();
}

// ---- ours/269B50.c

// func_00269B50
template <class Env>
bool f269B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float rate{};
    float d{};
    uint32_t child{};
    uint32_t s_{};
    uint32_t self_2{};
    int32_t i{};
    uint32_t frame{};
    uint32_t t1{};
    uint32_t b{};
    uint32_t frame_2{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    uint32_t s__2{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t self_3{};
    int32_t i_2{};
    uint32_t frame_3{};
    uint32_t t8{};
    uint32_t b_2{};
    uint32_t frame_4{};
    int32_t idx_2{};
    uint32_t t9{};
    int32_t n_2{};
    int32_t t10{};
    uint32_t self_4{};
    int32_t i_3{};
    uint32_t frame_5{};
    uint32_t t11{};
    uint32_t b_3{};
    uint32_t frame_6{};
    int32_t idx_3{};
    uint32_t t12{};
    int32_t n_3{};
    int32_t t13{};
    uint32_t self_5{};
    int32_t i_4{};
    uint32_t frame_7{};
    uint32_t t14{};
    uint32_t b_4{};
    uint32_t frame_8{};
    int32_t idx_4{};
    uint32_t t15{};
    int32_t n_4{};
    int32_t t16{};
    uint32_t self_6{};
    int32_t i_5{};
    uint32_t frame_9{};
    uint32_t t17{};
    uint32_t b_5{};
    uint32_t frame_10{};
    int32_t idx_5{};
    uint32_t t18{};
    int32_t n_5{};
    int32_t t19{};
    uint32_t self_7{};
    int32_t i_6{};
    uint32_t frame_11{};
    uint32_t t20{};
    uint32_t b_6{};
    uint32_t frame_12{};
    int32_t idx_6{};
    uint32_t t21{};
    int32_t n_6{};
    int32_t t22{};
    uint32_t self_8{};
    int32_t i_7{};
    uint32_t frame_13{};
    uint32_t t23{};
    uint32_t b_7{};
    uint32_t frame_14{};
    int32_t idx_7{};
    uint32_t t24{};
    int32_t n_7{};
    int32_t t25{};
    uint32_t self_9{};
    int32_t i_8{};
    uint32_t frame_15{};
    uint32_t t26{};
    uint32_t b_8{};
    uint32_t frame_16{};
    int32_t idx_8{};
    uint32_t t27{};
    int32_t n_8{};
    int32_t t28{};
    uint32_t self_10{};
    int32_t i_9{};
    uint32_t frame_17{};
    uint32_t t29{};
    uint32_t b_9{};
    uint32_t frame_18{};
    int32_t idx_9{};
    uint32_t t30{};
    int32_t n_9{};
    int32_t t31{};
    uint32_t self_11{};
    int32_t i_10{};
    uint32_t frame_19{};
    uint32_t t32{};
    uint32_t b_10{};
    uint32_t frame_20{};
    int32_t idx_10{};
    uint32_t t33{};
    int32_t n_10{};
    int32_t t34{};
    uint32_t self_12{};
    int32_t i_11{};
    uint32_t frame_21{};
    uint32_t t35{};
    uint32_t b_11{};
    uint32_t frame_22{};
    int32_t idx_11{};
    uint32_t t36{};
    int32_t n_11{};
    int32_t t37{};
    uint32_t self_13{};
    int32_t i_12{};
    uint32_t frame_23{};
    uint32_t t38{};
    uint32_t b_12{};
    uint32_t frame_24{};
    int32_t idx_12{};
    uint32_t t39{};
    int32_t n_12{};
    int32_t t40{};
    uint32_t self_14{};
    int32_t i_13{};
    uint32_t frame_25{};
    uint32_t t41{};
    uint32_t b_13{};
    uint32_t frame_26{};
    int32_t idx_13{};
    uint32_t t42{};
    int32_t n_13{};
    int32_t t43{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.putQuad(sp, vf0);
    switch (c.s32((self + 0x564u)))
    {
        case 612:;
        case 613:;
        goto done;
    }
    s_ = c.u32((self + 0xF0u));
    if (sp != s_)
    {
        c.putF(sp, c.f32(s_));
        c.putF((sp + 0x4u), c.f32((s_ + 0x4u)));
        c.putF((sp + 0x8u), c.f32((s_ + 0x8u)));
    }
    rate = 0.19634955f;
    if (c.s32((self + 0x564u)) == 618)
    {
        self_2 = self;
        i = 16;
        frame = (sp + 0x10u);
        {
            b = self_2;
            frame_2 = frame;
            idx = i;
            {
                t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t3;
                c.put32(frame_2, t3);
                if (idx < n)
                {
                    t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end2;
                }
                t2 = 0x0u;
                goto end2;
            }
        end2:;
            t1 = t2;
            goto end1;
        }
    end1:;
        child = t1;
        if (child != 0x0u)
        {
            s__2 = c.u32((child + 0xF0u));
            if (sp != s__2)
            {
                c.putF(sp, c.f32(s__2));
                c.putF((sp + 0x4u), c.f32((s__2 + 0x4u)));
                c.putF((sp + 0x8u), c.f32((s__2 + 0x8u)));
            }
        }
        rate = 0.012271847f;
    }
    if ((c.s32((self + 0x16D0u)) & 1024) != 0)
    {
        c.call(0x2DB6B0u, 0x269C38u, {}); // Getplayer
        t4 = static_cast<uint32_t>(c.v0());
        c.call(0x2DA038u, 0x269C54u, {I(sp), I(c.u32((t4 + 0xF0u)))}, {c.f32((self + 0x104u)), 1.0471976f}); // Turn_dest
        t5 = c.f0();
        d = t5;
    }
    else
    {
        d = 0.0f;
    }
    c.call(0x2DA1F8u, 0x269C74u, {}, {c.f32((self + 0x16F4u)), d, (fmul(rate, c.f32((self + 0x5A8u))))}); // Turn_dest_dir
    t6 = c.f0();
    c.putF((self + 0x16F4u), fadd(c.f32((self + 0x16F4u)), t6));
    c.call(0x1F7D48u, 0x269C88u, {}, {c.f32((self + 0x16F4u))}); // Adjust_theta
    t7 = c.f0();
    c.putF((self + 0x16F4u), t7);
    if ((c.u32((self + 0x16D4u)) & 0x80000000u) != 0)
    {
        c.putF((self + 0x16F4u), 0.0f);
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        self_3 = self;
        i_2 = 3;
        frame_3 = (sp + 0x10u);
        {
            b_2 = self_3;
            frame_4 = frame_3;
            idx_2 = i_2;
            {
                t10 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
                n_2 = t10;
                c.put32(frame_4, t10);
                if (idx_2 < n_2)
                {
                    t9 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                    goto end4;
                }
                t9 = 0x0u;
                goto end4;
            }
        end4:;
            t8 = t9;
            goto end3;
        }
    end3:;
        child = t8;
        if (child != 0x0u)
        {
            c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            c.putF((child + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        self_4 = self;
        i_3 = 4;
        frame_5 = (sp + 0x10u);
        {
            b_3 = self_4;
            frame_6 = frame_5;
            idx_3 = i_3;
            {
                t13 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                n_3 = t13;
                c.put32(frame_6, t13);
                if (idx_3 < n_3)
                {
                    t12 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                    goto end6;
                }
                t12 = 0x0u;
                goto end6;
            }
        end6:;
            t11 = t12;
            goto end5;
        }
    end5:;
        child = t11;
        if (child != 0x0u)
        {
            c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            c.putF((child + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        self_5 = self;
        i_4 = 26;
        frame_7 = (sp + 0x10u);
        {
            b_4 = self_5;
            frame_8 = frame_7;
            idx_4 = i_4;
            {
                t16 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t16;
                c.put32(frame_8, t16);
                if (idx_4 < n_4)
                {
                    t15 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end8;
                }
                t15 = 0x0u;
                goto end8;
            }
        end8:;
            t14 = t15;
            goto end7;
        }
    end7:;
        child = t14;
        if (child != 0x0u)
        {
            c.putF((child + 0x150u), 0.0f);
            c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
        }
        if (((c.s32((self + 0x564u)) == 598) || (c.s32((self + 0x564u)) == 638)))
        {
            self_6 = self;
            i_5 = 29;
            frame_9 = (sp + 0x10u);
            {
                b_5 = self_6;
                frame_10 = frame_9;
                idx_5 = i_5;
                {
                    t19 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                    n_5 = t19;
                    c.put32(frame_10, t19);
                    if (idx_5 < n_5)
                    {
                        t18 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                        goto end10;
                    }
                    t18 = 0x0u;
                    goto end10;
                }
            end10:;
                t17 = t18;
                goto end9;
            }
        end9:;
            child = t17;
            if (child != 0x0u)
            {
                c.putF((child + 0x150u), 0.0f);
                c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            }
            self_7 = self;
            i_6 = 30;
            frame_11 = (sp + 0x10u);
            {
                b_6 = self_7;
                frame_12 = frame_11;
                idx_6 = i_6;
                {
                    t22 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                    n_6 = t22;
                    c.put32(frame_12, t22);
                    if (idx_6 < n_6)
                    {
                        t21 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                        goto end12;
                    }
                    t21 = 0x0u;
                    goto end12;
                }
            end12:;
                t20 = t21;
                goto end11;
            }
        end11:;
            child = t20;
            if (child != 0x0u)
            {
                c.putF((child + 0x150u), 0.0f);
                c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            }
            self_8 = self;
            i_7 = 31;
            frame_13 = (sp + 0x10u);
            {
                b_7 = self_8;
                frame_14 = frame_13;
                idx_7 = i_7;
                {
                    t25 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
                    n_7 = t25;
                    c.put32(frame_14, t25);
                    if (idx_7 < n_7)
                    {
                        t24 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                        goto end14;
                    }
                    t24 = 0x0u;
                    goto end14;
                }
            end14:;
                t23 = t24;
                goto end13;
            }
        end13:;
            child = t23;
            if (child != 0x0u)
            {
                c.putF((child + 0x150u), 0.0f);
                c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            }
            self_9 = self;
            i_8 = 32;
            frame_15 = (sp + 0x10u);
            {
                b_8 = self_9;
                frame_16 = frame_15;
                idx_8 = i_8;
                {
                    t28 = static_cast<int32_t>(c.u8((b_8 + 0x2B4u)));
                    n_8 = t28;
                    c.put32(frame_16, t28);
                    if (idx_8 < n_8)
                    {
                        t27 = c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
                        goto end16;
                    }
                    t27 = 0x0u;
                    goto end16;
                }
            end16:;
                t26 = t27;
                goto end15;
            }
        end15:;
            child = t26;
            if (child != 0x0u)
            {
                c.putF((child + 0x150u), 0.0f);
                c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            }
            self_10 = self;
            i_9 = 33;
            frame_17 = (sp + 0x10u);
            {
                b_9 = self_10;
                frame_18 = frame_17;
                idx_9 = i_9;
                {
                    t31 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
                    n_9 = t31;
                    c.put32(frame_18, t31);
                    if (idx_9 < n_9)
                    {
                        t30 = c.u32((c.u32((b_9 + 0x278u)) + static_cast<uint32_t>(idx_9) * 4u));
                        goto end18;
                    }
                    t30 = 0x0u;
                    goto end18;
                }
            end18:;
                t29 = t30;
                goto end17;
            }
        end17:;
            child = t29;
            if (child != 0x0u)
            {
                c.putF((child + 0x150u), 0.0f);
                c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            }
            self_11 = self;
            i_10 = 34;
            frame_19 = (sp + 0x10u);
            {
                b_10 = self_11;
                frame_20 = frame_19;
                idx_10 = i_10;
                {
                    t34 = static_cast<int32_t>(c.u8((b_10 + 0x2B4u)));
                    n_10 = t34;
                    c.put32(frame_20, t34);
                    if (idx_10 < n_10)
                    {
                        t33 = c.u32((c.u32((b_10 + 0x278u)) + static_cast<uint32_t>(idx_10) * 4u));
                        goto end20;
                    }
                    t33 = 0x0u;
                    goto end20;
                }
            end20:;
                t32 = t33;
                goto end19;
            }
        end19:;
            child = t32;
            if (child != 0x0u)
            {
                c.putF((child + 0x150u), 0.0f);
                c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            }
        }
        break;
        case 547:;
        self_12 = self;
        i_11 = 5;
        frame_21 = (sp + 0x10u);
        {
            b_11 = self_12;
            frame_22 = frame_21;
            idx_11 = i_11;
            {
                t37 = static_cast<int32_t>(c.u8((b_11 + 0x2B4u)));
                n_11 = t37;
                c.put32(frame_22, t37);
                if (idx_11 < n_11)
                {
                    t36 = c.u32((c.u32((b_11 + 0x278u)) + static_cast<uint32_t>(idx_11) * 4u));
                    goto end22;
                }
                t36 = 0x0u;
                goto end22;
            }
        end22:;
            t35 = t36;
            goto end21;
        }
    end21:;
        child = t35;
        if (child != 0x0u)
        {
            c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            c.putF((child + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        self_13 = self;
        i_12 = 6;
        frame_23 = (sp + 0x10u);
        {
            b_12 = self_13;
            frame_24 = frame_23;
            idx_12 = i_12;
            {
                t40 = static_cast<int32_t>(c.u8((b_12 + 0x2B4u)));
                n_12 = t40;
                c.put32(frame_24, t40);
                if (idx_12 < n_12)
                {
                    t39 = c.u32((c.u32((b_12 + 0x278u)) + static_cast<uint32_t>(idx_12) * 4u));
                    goto end24;
                }
                t39 = 0x0u;
                goto end24;
            }
        end24:;
            t38 = t39;
            goto end23;
        }
    end23:;
        child = t38;
        if (child != 0x0u)
        {
            c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            c.putF((child + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        break;
        case 618:;
        self_14 = self;
        i_13 = 16;
        frame_25 = (sp + 0x10u);
        {
            b_13 = self_14;
            frame_26 = frame_25;
            idx_13 = i_13;
            {
                t43 = static_cast<int32_t>(c.u8((b_13 + 0x2B4u)));
                n_13 = t43;
                c.put32(frame_26, t43);
                if (idx_13 < n_13)
                {
                    t42 = c.u32((c.u32((b_13 + 0x278u)) + static_cast<uint32_t>(idx_13) * 4u));
                    goto end26;
                }
                t42 = 0x0u;
                goto end26;
            }
        end26:;
            t41 = t42;
            goto end25;
        }
    end25:;
        child = t41;
        if (child != 0x0u)
        {
            c.put32((child + 0x154u), c.s32((child + 0x154u)) | 2048);
            c.putF((child + 0x150u), c.f32((self + 0x16F4u)));
        }
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/0026a018.c

// cEm00_turnHeadToPlayer
template <class Env>
bool f26A018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pl{};
    uint32_t t1{};
    uint32_t head{};
    float yaw{};
    float len{};
    uint32_t s_{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t2{};
    int32_t n{};
    int32_t t3{};
    float t4{};
    uint32_t b_{};
    float t5{};
    float t6{};
    float t7{};
    float t8{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 612) == 0)
    {
        c.call(0x2DB6B0u, 0x26A050u, {}); // Getplayer
        t1 = static_cast<uint32_t>(c.v0());
        pl = t1;
        c.putQuad(sp, vf0);
        c.putQuad((sp + 0x10u), vf0);
        c.putQuad((sp + 0x20u), vf0);
        s_ = c.u32((pl + 0xF0u));
        if (sp != s_)
        {
            c.putF(sp, c.f32(s_));
            c.putF((sp + 0x4u), c.f32((s_ + 0x4u)));
            c.putF((sp + 0x8u), c.f32((s_ + 0x8u)));
        }
        c.putF((sp + 0x4u), fadd(c.f32((sp + 0x4u)), 1.7f));
        b = self;
        frame = (sp + 0x30u);
        idx = 37;
        {
            t3 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t3;
            c.put32(frame, t3);
            if (idx < n)
            {
                t2 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end1;
            }
            t2 = 0x0u;
            goto end1;
        }
    end1:;
        head = t2;
        if (head != 0x0u)
        {
            c.call(0x1F7D48u, 0x26A0DCu, {}, {(fadd(c.f32((self + 0x104u)), 3.1415927f))}); // Adjust_theta
            t4 = c.f0();
            yaw = t4;
            b_ = c.u32((head + 0xF0u));
            c.putQuad((sp + 0x50u), vf0);
            vf4 = c.quad(sp);
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            c.putQuad((sp + 0x40u), vf4);
            c.putF((sp + 0x10u), c.f32((sp + 0x40u)));
            c.putF((sp + 0x14u), c.f32((sp + 0x44u)));
            c.putF((sp + 0x18u), c.f32((sp + 0x48u)));
            t6 = (fadd((fmul(c.f32((sp + 0x10u)), c.f32((sp + 0x10u)))), (fmul(c.f32((sp + 0x18u)), c.f32((sp + 0x18u))))));
            t5 = fsqrt(t6);
            len = t5;
            c.call(0x1F8180u, 0x26A13Cu, {}, {c.f32((sp + 0x14u)), len}); // capVu0Atan2
            t7 = c.f0();
            c.putF((sp + 0x20u), fneg(t7));
            c.call(0x1F8180u, 0x26A168u, {}, {c.f32((sp + 0x10u)), c.f32((sp + 0x18u))}); // capVu0Atan2
            t8 = c.f0();
            c.putF((sp + 0x24u), t8);
            c.call(0x2DA1F8u, 0x26A17Cu, {}, {c.f32((sp + 0x20u)), 0.0f, 0.7853982f}); // Turn_dest_dir
            t9 = c.f0();
            c.putF((sp + 0x20u), t9);
            c.call(0x2DA1F8u, 0x26A190u, {}, {yaw, c.f32((sp + 0x24u)), 0.7853982f}); // Turn_dest_dir
            t10 = c.f0();
            c.putF((sp + 0x24u), t10);
            c.call(0x2DA1F8u, 0x26A1A8u, {}, {c.f32((head + 0x100u)), c.f32((sp + 0x20u)), (fmul(c.f32((self + 0x5A8u)), 0.05235988f))}); // Turn_dest_dir
            t11 = c.f0();
            c.putF((head + 0x100u), fadd(c.f32((head + 0x100u)), t11));
            c.call(0x2DA1F8u, 0x26A1C8u, {}, {c.f32((head + 0x150u)), c.f32((sp + 0x24u)), (fmul(c.f32((self + 0x5A8u)), 0.05235988f))}); // Turn_dest_dir
            t12 = c.f0();
            c.putF((head + 0x150u), fadd(c.f32((head + 0x150u)), t12));
            c.put32((head + 0x154u), c.s32((head + 0x154u)) | 2048);
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/00146978.c

// func_0026A338
template <class Env>
bool f26A338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t o{};
    int32_t st{};
    o = static_cast<uint32_t>(c.arg(0));
    st = c.s32((o + 0x564u));
    if (st == 547)
    {
        goto L1_B;
    }
    if (st < 547)
    {
        goto L2_A;
    }
    if (!(st < 631))
    {
        goto L2_A;
    }
    if (!(st < 629))
    {
        goto L1_B;
    }
    L2_A:;
    if ((static_cast<int32_t>(c.u8((o + 0x1700u))) & 1) != 0)
    {
        c.putF((o + 0x16FCu), 0.2617994f);
    }
    else
    {
        c.putF((o + 0x16FCu), (-0.2617994f));
    }
    goto L3_done;
    L1_B:;
    if ((static_cast<int32_t>(c.u8((o + 0x1700u))) & 1) != 0)
    {
        c.putF((o + 0x16FCu), 0.12217305f);
    }
    else
    {
        c.putF((o + 0x16FCu), (-0.12217305f));
    }
    L3_done:;
    c.put8((o + 0x1700u), static_cast<int8_t>((add(static_cast<int32_t>(c.u8((o + 0x1700u))), 1))));
done:
    return c.leave();
}

// ---- src/cod/001946e0.c

// TexObj_updateTexExchange
template <class Env>
bool f26A558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t half{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 593) != 0)
    {
        goto done;
    }
    if ((c.u32((self + 0x16D4u)) & 0x10u) != 0)
    {
        goto done;
    }
    half = (quotient(static_cast<int32_t>(c.s16((self + 0x548u))), 2));
    if (!(half < static_cast<int32_t>(c.s16((self + 0x54Au)))))
    {
        c.call(0x273F08u, 0x26A5B8u, {I(self)}); // cEm00_swapTextureAndShowMesh
        goto done;
    }
    c.call(0x149AD8u, 0x26A5D8u, {I(self), I(c.s32((self + 0x284u))), I((add(c.s32(static_cast<uint32_t>((add(static_cast<int32_t>(c.u32((self + 0x304u))), 96)))), static_cast<int32_t>(c.u32((self + 0x304u)))))), I(0)}); // cModel_setTextureExchange
    if (((static_cast<int32_t>(c.u8((self + 0x17B0u))) != 0) && (((static_cast<int32_t>(c.u8((self + 0x17B0u))) & 1) != 0) || (static_cast<int32_t>(c.u8((self + 0x17B0u))) >= 8))))
    {
        c.put32((self + 0x254u), c.s32((self + 0x254u)) | 0x10000000);
    }
    else
    {
        c.put32((self + 0x254u), c.s32((self + 0x254u)) & (-268435457));
    }
done:
    return c.leave();
}

// ---- ours/26A638.c

// func_0026A638
template <class Env>
bool f26A638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t hand{};
    uint32_t obj{};
    float side{};
    int32_t part{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    if (((no >= 2) || (c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x6E4u)) != 0x0u)))
    {
        goto done;
    }
    switch (no)
    {
        default:;
        case 0:;
        side = (-0.1f);
        part = 10;
        break;
        case 1:;
        side = 0.1f;
        part = 16;
        break;
    }
    c.putF(sp, side);
    c.putF((sp + 0x4u), (-0.2f));
    c.putF((sp + 0x8u), (-0.05f));
    b = self;
    frame = (sp + 0x20u);
    idx = part;
    {
        in = INT64_C(0);
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx >= 0)
        {
            below = static_cast<int32_t>(idx < n);
            in = static_cast<int64_t>(below);
        }
        if ((in & INT64_C(255)) != 0)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    hand = t1;
    if (hand == 0x0u)
    {
        goto done;
    }
    c.call(0x30FA98u, 0x26A734u, {I(868), I(0xFFFF)}); // CreateObj
    t3 = static_cast<uint32_t>(c.v0());
    obj = t3;
    c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x6E4u), obj);
    if (obj == 0x0u)
    {
        goto done;
    }
    self_2 = obj;
    {
        t4 = c.u32((self_2 + 0x214u));
        goto end2;
    }
end2:;
    self_3 = obj;
    {
        t5 = c.u32((self_3 + 0x214u));
        goto end3;
    }
end3:;
    c.callAt(c.u32((t4 + 0x44u)), 0x26A75Cu, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t5 + 0x40u))))))});
    d = c.u32((obj + 0xF0u));
    s = c.u32((hand + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = (obj + 0x490u);
    s_2 = c.u32((obj + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.putF((obj + 0x100u), 0.0f);
    c.putF((obj + 0x104u), 0.0f);
    c.putF((obj + 0x108u), 0.0f);
    c.call(0x1595F0u, 0x26A7C4u, {I(self)}); // GetSeqSEBase
    t6 = static_cast<int32_t>(c.v0());
    c.call(0x1B1928u, 0x26A7DCu, {I(obj), I(1), I16(static_cast<int16_t>((add(t6, 17))))}); // SetEntryParams_1B1928
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    c.call(0x1B15C8u, 0x26A800u, {I(obj), I(self), I(part), I(sp), I((sp + 0x10u))}); // func_001B15C8
    c.putF((self + 0x1714u), 1.5e+02f);
done:
    return c.leave();
}

// ---- src/cod/0026a838.c

// func_0026A838
template <class Env>
bool f26A838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    uint32_t obj{};
    float side{};
    float up{};
    float fwd{};
    float dist{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    c.putQuad(sp, vf0);
    obj = c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x6E4u));
    if (obj != 0x0u)
    {
        c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x6E4u), 0x0u);
        t2 = c.f32((self + 0x618u));
        t1 = fsqrt(t2);
        dist = t1;
        fwd = (fmul((fsub(dist, 3.0f)), 0.02f));
        if (flt(fwd, 0.05f))
        {
            fwd = 0.05f;
        }
        c.call(0x31D020u, 0x26A8C4u, {}); // fRand1_1
        t3 = c.f0();
        side = (fmul(t3, 0.02f));
        c.call(0x31D020u, 0x26A8CCu, {}); // fRand1_1
        t4 = c.f0();
        up = (fadd((fmul(t4, 0.01f)), 0.3f));
        c.putF(sp, side);
        c.putF((sp + 0x4u), up);
        c.putF((sp + 0x8u), fwd);
        c.call(0x1F8350u, 0x26A908u, {I(sp), I((self + 0x80u)), I(sp)}); // capVu0ApplyMatrixXYZ
        c.call(0x1B1760u, 0x26A91Cu, {I(obj), I(sp)}, {1.5e+02f}); // cOm60_setThrow
    }
done:
    return c.leave();
}

// ---- src/cod/001a6098.c

// EmThrower_throwHeld
template <class Env>
bool f26A938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t no{};
    int32_t keepTime{};
    uint32_t obj{};
    float side{};
    float up{};
    float depth{};
    float t1{};
    float t2{};
    float t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    keepTime = static_cast<int32_t>(c.arg(2));
    c.putQuad(sp, vf0);
    obj = c.u32(((self + static_cast<uint32_t>(no) * 4u) + 0x6E4u));
    if (obj == 0x0u)
    {
        goto done;
    }
    c.put32(((self + static_cast<uint32_t>(no) * 4u) + 0x6E4u), 0x0u);
    c.call(0x31D020u, 0x26A990u, {}); // fRand1_1
    t1 = c.f0();
    side = (fmul(t1, 0.02f));
    c.call(0x31D020u, 0x26A998u, {}); // fRand1_1
    t2 = c.f0();
    up = (fadd((fmul(t2, 0.01f)), 0.2f));
    c.call(0x31D020u, 0x26A9BCu, {}); // fRand1_1
    t3 = c.f0();
    depth = (fmul(t3, 0.02f));
    c.putF(sp, side);
    c.putF((sp + 0x4u), up);
    c.putF((sp + 0x8u), depth);
    c.call(0x1F8350u, 0x26A9DCu, {I(sp), I((self + 0x80u)), I(sp)}); // capVu0ApplyMatrixXYZ
    if (keepTime != 0)
    {
        c.call(0x1B1760u, 0x26A9F0u, {I(obj), I(sp)}, {0.0f}); // cOm60_setThrow
    }
    else
    {
        c.call(0x1B1760u, 0x26AA08u, {I(obj), I(sp)}, {1.5e+02f}); // cOm60_setThrow
    }
done:
    return c.leave();
}

// ---- src/cod/0026aa30.c

// func_0026AA30
template <class Env>
bool f26AA30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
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
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s1 = self;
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
        c.call(0x30FA98u, 0x26AA78u, {I(a1), I(0xFFFF)}); // CreateObj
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
        c.callAt(fn, 0x26AA98u, {I((s0 + static_cast<uint32_t>(static_cast<int32_t>(off))))});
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

// ---- src/cod/0026ab20.c

// func_0026AB20
template <class Env>
bool f26AB20(Env &env, R5900Context *ctx)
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
    if (static_cast<int32_t>(c.u8((self + 0x17C3u))) != 0)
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
    c.call(0x1CF160u, 0x26AD80u, {I(weapon), I(self), I(static_cast<uint32_t>(hand)), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
    switch (kind)
    {
        default:;
        c.put32((self + 0x6ECu), weapon);
        break;
        case 870:;
        c.call(0x1D04D0u, 0x26ADB8u, {I(weapon)}); // Obj1D00_ClearState_6
        c.put32((self + 0x6F0u), weapon);
        break;
        case 873:;
        c.call(0x1D0798u, 0x26ADC8u, {I(weapon)}); // Obj1D00_ClearState_8
        c.put32((self + 0x734u), weapon);
        break;
        case 877:;
        c.put32((self + 0x6F4u), weapon);
        break;
        case 885:;
        case 887:;
        case 888:;
        c.put32((self + 0x704u), weapon);
        break;
    }
done:
    return c.leave();
}

// ---- src/cod/001867e8.c

// cOmBase_attachWeaponGripB
template <class Env>
bool f26ADF8(Env &env, R5900Context *ctx)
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
    c.call(0x1CF160u, 0x26AF10u, {I(weapon), I(self), I(static_cast<uint32_t>(idx)), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
done:
    return c.leave();
}

// ---- src/cod/0026af20.c

// SetOrientByType_26AF20
template <class Env>
bool f26AF20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t a2{};
    uint32_t a3{};
    int32_t count{};
    float f0{};
    float f1{};
    float f2{};
    float f3{};
    float f4{};
    __m128 vf0 = c.vf(0);
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<uint32_t>(c.arg(2));
    a3 = a0;
    if (a1 == 0)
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
        f3 = 0.71f;
        f0 = (-0.044f);
        f1 = (-0.054f);
        f2 = (-0.5235988f);
        count = 16;
        c.putF(sp, f3);
        c.putF((sp + 0x4u), f0);
        c.putF((sp + 0x8u), f1);
        c.putF((sp + 0x14u), f2);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 2u:;
        f1 = 0.0975f;
        f0 = 0.019f;
        c.putF((sp + 0x4u), f1);
        c.putF((sp + 0x8u), f0);
        c.put32(sp, 0);
        count = 4;
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x14u), 0);
        c.put32((sp + 0x18u), 0);
        break;
        case 3u:;
        f4 = (-0.2f);
        f0 = (-0.1f);
        f1 = 0.08f;
        f2 = 2.7052603f;
        f3 = 0.6981317f;
        count = 10;
        c.putF(sp, f4);
        c.putF((sp + 0x4u), f0);
        c.putF((sp + 0x8u), f1);
        c.putF((sp + 0x14u), f2);
        c.putF((sp + 0x18u), f3);
        c.put32((sp + 0x10u), 0);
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
        f4 = 0.01f;
        count = 2;
        f0 = 0.15f;
        f1 = (-0.17f);
        f2 = 1.5707964f;
        f3 = 0.61086524f;
        c.putF(sp, f4);
        c.putF((sp + 0x4u), f0);
        c.putF((sp + 0x8u), f1);
        c.putF((sp + 0x10u), f2);
        c.putF((sp + 0x18u), f3);
        c.put32((sp + 0x14u), 0);
        break;
        case 9u:;
        f4 = 0.435f;
        count = 16;
        f0 = (-0.037f);
        f1 = 0.297f;
        f2 = (-0.7853982f);
        f3 = (-3.1415927f);
        c.putF(sp, f4);
        c.putF((sp + 0x4u), f0);
        c.putF((sp + 0x8u), f1);
        c.putF((sp + 0x14u), f2);
        c.putF((sp + 0x18u), f3);
        c.put32((sp + 0x10u), 0);
        break;
        case 0xAu:;
        f3 = 0.1f;
        count = 16;
        f0 = (-0.027f);
        f1 = 0.01f;
        f2 = 1.5707964f;
        c.putF(sp, f3);
        c.putF((sp + 0x4u), f0);
        c.putF((sp + 0x8u), f1);
        c.putF((sp + 0x14u), f2);
        c.put32((sp + 0x10u), 0);
        c.put32((sp + 0x18u), 0);
        break;
    }
    c.call(0x1CF160u, 0x26B1D8u, {I(static_cast<uint32_t>(a1)), I(a3), I(static_cast<uint32_t>(count)), I(sp), I((sp + 0x10u))}); // cOmWeapon_setParent
done:
    return c.leave();
}

// ---- src/cod/001b6f38.c

// ReleaseField6ECByTag564_26B1E8
template <class Env>
bool f26B1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.s32((a0 + 0x6ECu));
    if (x != 0)
    {
        if (c.s32((a0 + 0x564u)) == 633)
        {
            c.call(0x1D0818u, 0x26B218u, {I(x)}); // cOmWeapon_SetBreak
            c.put32((a0 + 0x6ECu), 0);
        }
        else
        {
            c.call(0x1CF4A8u, 0x26B228u, {I(x)}); // cOmWeapon_setFall
            c.put32((a0 + 0x6ECu), 0);
        }
    }
done:
    return c.leave();
}

// ---- ours/26B240.c

// func_0026B240
template <class Env>
bool f26B240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    int32_t id{};
    int32_t part{};
    uint32_t weapon{};
    uint32_t hand{};
    float speed{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int64_t in{};
    int32_t t2{};
    int32_t below{};
    uint32_t t3{};
    uint32_t d{};
    uint32_t s{};
    float t4{};
    float t5{};
    float t6{};
    uint32_t a_{};
    uint32_t b_{};
    uint32_t r_{};
    uint32_t a__2{};
    uint32_t r__2{};
    uint32_t out{};
    uint32_t v{};
    float len{};
    float inv{};
    float t7{};
    int32_t t8{};
    __m128i g9{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    obj = static_cast<uint32_t>(c.arg(1));
    id = static_cast<int32_t>(c.arg(2));
    part = static_cast<int32_t>(c.arg(3));
    weapon = obj;
    if (weapon == 0x0u)
    {
        goto done;
    }
    b = self;
    frame = sp;
    idx = part;
    {
        in = INT64_C(0);
        t2 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
        n = t2;
        c.put32(frame, t2);
        if (idx >= 0)
        {
            below = static_cast<int32_t>(idx < n);
            in = static_cast<int64_t>(below);
        }
        if ((in & INT64_C(255)) != 0)
        {
            t1 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
            goto end1;
        }
        t1 = 0x0u;
        goto end1;
    }
end1:;
    hand = t1;
    if (hand == 0x0u)
    {
        goto done;
    }
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.call(0x2DB6B0u, 0x26B2B8u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    d = (sp + 0x10u);
    s = c.u32((t3 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.call(0x31D020u, 0x26B2F4u, {}); // fRand1_1
    t4 = c.f0();
    c.putF((sp + 0x10u), fadd(c.f32((sp + 0x10u)), (fmul(t4, 0.2f))));
    c.call(0x31D020u, 0x26B308u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x14u), fadd(c.f32((sp + 0x14u)), (fadd((fmul(t5, 0.2f)), 1.5f))));
    c.call(0x31D020u, 0x26B328u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((sp + 0x18u), fadd(c.f32((sp + 0x18u)), (fmul(t6, 0.2f))));
    a_ = (sp + 0x10u);
    b_ = c.u32((hand + 0xF0u));
    r_ = (sp + 0x30u);
    c.putQuad((sp + 0x40u), vf0);
    vf4 = c.quad(a_);
    vf5 = c.quad(b_);
    vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    c.putQuad((sp + 0x30u), vf4);
    if ((sp + 0x20u) != r_)
    {
        c.putF((sp + 0x20u), c.f32((sp + 0x30u)));
        c.putF((sp + 0x24u), c.f32((sp + 0x34u)));
        c.putF((sp + 0x28u), c.f32((sp + 0x38u)));
    }
    a__2 = (sp + 0x20u);
    r__2 = (sp + 0x30u);
    out = (sp + 0x40u);
    v = a__2;
    {
        c.putQuad(out, vf0);
        c.call(0x101E28u, 0x26B380u, {I(v)}); // Tramp_001F7DF8_00101E28
        t7 = c.f0();
        len = t7;
        if (flt(0.0f, len))
        {
            inv = (fdiv(1.0f, len));
            c.putF(out, (fmul(c.f32(v), inv)));
            c.putF((out + 0x4u), (fmul(c.f32((v + 0x4u)), inv)));
            c.putF((out + 0x8u), (fmul(c.f32((v + 0x8u)), inv)));
            c.putF((out + 0xCu), c.f32((v + 0xCu)));
        }
    }
    vf4 = c.quad((sp + 0x40u));
    c.putQuad((sp + 0x30u), vf4);
    if ((sp + 0x20u) != r__2)
    {
        c.putF((sp + 0x20u), c.f32((sp + 0x30u)));
        c.putF((sp + 0x24u), c.f32((sp + 0x34u)));
        c.putF((sp + 0x28u), c.f32((sp + 0x38u)));
    }
    speed = 0.6f;
    c.call(0x1FA010u, 0x26B404u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t8 = static_cast<int32_t>(c.v0());
    if (t8 == 5)
    {
        speed = 0.9f;
    }
    vf4 = c.quad((sp + 0x20u));
    g9 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(speed)));
    vf5 = hold(_mm_castsi128_ps(g9));
    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
    c.putQuad((sp + 0x20u), vf4);
    c.call(0x2CBA48u, 0x26B464u, {I(0x5FEE00u), I(1), I16(30), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    d_2 = c.u32((weapon + 0xF0u));
    s_2 = c.u32((hand + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (weapon + 0x490u);
    s_3 = c.u32((hand + 0xF0u));
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x1CFA20u, 0x26B4C0u, {I(weapon), I((sp + 0x20u)), I(self)}); // cOmWeapon_setThrow
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0026b4e8.c

// func_0026B4E8
template <class Env>
bool f26B4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t held{};
    uint32_t from{};
    uint32_t to{};
    uint32_t t1{};
    float turn{};
    float t2{};
    float t3{};
    uint32_t v{};
    uint32_t m{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t4{};
    uint32_t d_2{};
    uint32_t s_2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    held = c.u32((self + 0x700u));
    if (held == 0x0u)
    {
        goto done;
    }
    c.putQuad((sp + 0x40u), vf0);
    from = c.u32((self + 0xF0u));
    c.call(0x2DB6B0u, 0x26B518u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    to = c.u32((t1 + 0xF0u));
    c.call(0x2DA038u, 0x26B534u, {I(from), I(to)}, {c.f32((self + 0x104u)), 1.0471976f}); // Turn_dest
    t2 = c.f0();
    turn = t2;
    c.call(0x1F7D48u, 0x26B540u, {}, {(fadd(turn, c.f32((self + 0x104u))))}); // Adjust_theta
    t3 = c.f0();
    c.call(0x147988u, 0x26B54Cu, {I(sp)}, {t3}); // MtxInitRotY
    c.putF((sp + 0x40u), 0.0f);
    c.putF((sp + 0x44u), 0.0f);
    c.putF((sp + 0x48u), 0.3f);
    v = (sp + 0x40u);
    m = sp;
    {
        c.call(0x30A2B0u, 0x26B574u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
    }
    d = c.u32((held + 0xF0u));
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    t4 = c.u32((held + 0xF0u));
    c.putF((t4 + 0x4u), fadd(c.f32((t4 + 0x4u)), 1.5f));
    d_2 = (held + 0x490u);
    s_2 = c.u32((self + 0xF0u));
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    c.call(0x1CFB28u, 0x26B5E8u, {I(held), I((sp + 0x40u)), I(self)}); // func_001CFB28
done:
    return c.leave();
}

// ---- src/cod/0026b600.c

// func_0026B600
template <class Env>
bool f26B600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    int32_t kind{};
    uint32_t rock{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t d{};
    uint32_t s{};
    float t5{};
    uint32_t t6{};
    float t7{};
    uint32_t t8{};
    float t9{};
    uint32_t t10{};
    float t11{};
    uint32_t t12{};
    float t13{};
    uint32_t t14{};
    float t15{};
    uint32_t t16{};
    float t17{};
    uint32_t t18{};
    float t19{};
    uint32_t t20{};
    float t21{};
    uint32_t t22{};
    float t23{};
    uint32_t t24{};
    float t25{};
    uint32_t t26{};
    float t27{};
    uint32_t t28{};
    float t29{};
    uint32_t t30{};
    float t31{};
    uint32_t t32{};
    float t33{};
    uint32_t t34{};
    float t35{};
    uint32_t t36{};
    uint32_t t37{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 529) == 0)
    {
        c.call(0x2CBA48u, 0x26B65Cu, {I(0x5FEE00u), I(0), I16(263), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x31CFE0u, 0x26B668u, {}); // irand
                t1 = static_cast<uint32_t>(c.v0());
                switch ((remainder(t1, 3u)))
                {
                    default:;
                    case 0u:;
                    kind = 952;
                    break;
                    case 1u:;
                    kind = 953;
                    break;
                    case 2u:;
                    kind = 954;
                    break;
                }
                c.call(0x30FA98u, 0x26B6A4u, {I(kind), I(0xFFFF)}); // CreateObj
                t2 = static_cast<uint32_t>(c.v0());
                rock = t2;
                if (rock == 0x0u)
                {
                    goto done;
                }
                self_2 = rock;
                {
                    t3 = c.u32((self_2 + 0x214u));
                    goto end2;
                }
            end2:;
                self_3 = rock;
                {
                    t4 = c.u32((self_3 + 0x214u));
                    goto end3;
                }
            end3:;
                c.callAt(c.u32((t3 + 0x44u)), 0x26B6C4u, {I((rock + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t4 + 0x40u))))))});
                d = c.u32((rock + 0xF0u));
                s = c.u32((self + 0xF0u));
                {
                    if (d != s)
                    {
                        c.putF(d, c.f32(s));
                        c.putF((d + 0x4u), c.f32((s + 0x4u)));
                        c.putF((d + 0x8u), c.f32((s + 0x8u)));
                    }
                }
                switch ((i & 7u))
                {
                    default:;
                    case 0u:;
                    c.call(0x31D020u, 0x26B724u, {}); // fRand1_1
                    t5 = c.f0();
                    t6 = c.u32((rock + 0xF0u));
                    c.putF(t6, fadd(c.f32(t6), (fadd((fmul(t5, 0.5f)), 0.0f))));
                    c.call(0x31D020u, 0x26B744u, {}); // fRand1_1
                    t7 = c.f0();
                    t8 = c.u32((rock + 0xF0u));
                    c.putF((t8 + 0x8u), fadd(c.f32((t8 + 0x8u)), (fadd((fmul(t7, 0.5f)), 5.0f))));
                    break;
                    case 1u:;
                    c.call(0x31D020u, 0x26B770u, {}); // fRand1_1
                    t9 = c.f0();
                    t10 = c.u32((rock + 0xF0u));
                    c.putF(t10, fadd(c.f32(t10), (fadd((fmul(t9, 0.5f)), 5.0f))));
                    c.call(0x31D020u, 0x26B794u, {}); // fRand1_1
                    t11 = c.f0();
                    t12 = c.u32((rock + 0xF0u));
                    c.putF((t12 + 0x8u), fadd(c.f32((t12 + 0x8u)), (fadd((fmul(t11, 0.5f)), 0.0f))));
                    break;
                    case 2u:;
                    c.call(0x31D020u, 0x26B7BCu, {}); // fRand1_1
                    t13 = c.f0();
                    t14 = c.u32((rock + 0xF0u));
                    c.putF(t14, fadd(c.f32(t14), (fadd((fmul(t13, 0.5f)), (-5.0f)))));
                    c.call(0x31D020u, 0x26B7E0u, {}); // fRand1_1
                    t15 = c.f0();
                    t16 = c.u32((rock + 0xF0u));
                    c.putF((t16 + 0x8u), fadd(c.f32((t16 + 0x8u)), (fadd((fmul(t15, 0.5f)), 0.0f))));
                    break;
                    case 3u:;
                    c.call(0x31D020u, 0x26B808u, {}); // fRand1_1
                    t17 = c.f0();
                    t18 = c.u32((rock + 0xF0u));
                    c.putF(t18, fadd(c.f32(t18), (fadd((fmul(t17, 0.5f)), 0.0f))));
                    c.call(0x31D020u, 0x26B828u, {}); // fRand1_1
                    t19 = c.f0();
                    t20 = c.u32((rock + 0xF0u));
                    c.putF((t20 + 0x8u), fadd(c.f32((t20 + 0x8u)), (fadd((fmul(t19, 0.5f)), (-5.0f)))));
                    break;
                    case 4u:;
                    c.call(0x31D020u, 0x26B854u, {}); // fRand1_1
                    t21 = c.f0();
                    t22 = c.u32((rock + 0xF0u));
                    c.putF(t22, fadd(c.f32(t22), (fadd((fmul(t21, 0.5f)), 3.5f))));
                    c.call(0x31D020u, 0x26B938u, {}); // fRand1_1
                    t23 = c.f0();
                    t24 = c.u32((rock + 0xF0u));
                    c.putF((t24 + 0x8u), fadd(c.f32((t24 + 0x8u)), (fadd((fmul(t23, 0.5f)), 3.5f))));
                    break;
                    case 5u:;
                    c.call(0x31D020u, 0x26B874u, {}); // fRand1_1
                    t25 = c.f0();
                    t26 = c.u32((rock + 0xF0u));
                    c.putF(t26, fadd(c.f32(t26), (fadd((fmul(t25, 0.5f)), (-3.5f)))));
                    c.call(0x31D020u, 0x26B898u, {}); // fRand1_1
                    t27 = c.f0();
                    t28 = c.u32((rock + 0xF0u));
                    c.putF((t28 + 0x8u), fadd(c.f32((t28 + 0x8u)), (fadd((fmul(t27, 0.5f)), 3.5f))));
                    break;
                    case 6u:;
                    c.call(0x31D020u, 0x26B8C4u, {}); // fRand1_1
                    t29 = c.f0();
                    t30 = c.u32((rock + 0xF0u));
                    c.putF(t30, fadd(c.f32(t30), (fadd((fmul(t29, 0.5f)), 3.5f))));
                    c.call(0x31D020u, 0x26B8E8u, {}); // fRand1_1
                    t31 = c.f0();
                    t32 = c.u32((rock + 0xF0u));
                    c.putF((t32 + 0x8u), fadd(c.f32((t32 + 0x8u)), (fadd((fmul(t31, 0.5f)), (-3.5f)))));
                    break;
                    case 7u:;
                    c.call(0x31D020u, 0x26B914u, {}); // fRand1_1
                    t33 = c.f0();
                    t34 = c.u32((rock + 0xF0u));
                    c.putF(t34, fadd(c.f32(t34), (fadd((fmul(t33, 0.5f)), (-3.5f)))));
                    c.call(0x31D020u, 0x26B938u, {}); // fRand1_1
                    t35 = c.f0();
                    t36 = c.u32((rock + 0xF0u));
                    c.putF((t36 + 0x8u), fadd(c.f32((t36 + 0x8u)), (fadd((fmul(t35, 0.5f)), (-3.5f)))));
                    break;
                }
                t37 = c.u32((rock + 0xF0u));
                c.putF((t37 + 0x4u), fsub(c.f32((t37 + 0x4u)), 6.0f));
                d_2 = (rock + 0x490u);
                s_2 = c.u32((rock + 0xF0u));
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
                v = (rock + 0x100u);
                x = 0.0f;
                y = 0.0f;
                z = 0.0f;
                {
                    c.putF(v, x);
                    c.putF((v + 0x4u), y);
                    c.putF((v + 0x8u), z);
                }
                c.call(0x1CFD60u, 0x26B9ACu, {I(rock), I(self)}); // func_001CFD60
                c.put32(((self + i * 4u) + 0x710u), rock);
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0026b9e8.c

// Spawner_spawnChild
template <class Env>
bool f26B9E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t obj{};
    uint32_t dst{};
    uint32_t src{};
    uint32_t copy{};
    uint32_t linked{};
    uint32_t p100{};
    uint32_t t1{};
    uint32_t vt{};
    uint32_t fn{};
    int16_t off{};
    uint32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 529) != 0)
    {
        goto done;
    }
    c.call(0x30FA98u, 0x26BA18u, {I(952), I(0xFFFF)}); // CreateObj
    t1 = static_cast<uint32_t>(c.v0());
    obj = t1;
    if (obj == 0x0u)
    {
        goto done;
    }
    vt = c.u32((obj + 0x214u));
    fn = c.u32((vt + 0x44u));
    off = c.s16((vt + 0x40u));
    c.callAt(fn, 0x26BA38u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(off))))});
    copy = c.u32((obj + 0xF0u));
    dst = copy;
    src = c.u32((self + 0xF0u));
    if (dst != src)
    {
        c.putF(dst, c.f32(src));
        c.putF((dst + 0x4u), c.f32((src + 0x4u)));
        c.putF((dst + 0x8u), c.f32((src + 0x8u)));
    }
    dst = c.u32((obj + 0xF0u));
    c.putF((dst + 0x4u), (fsub(c.f32((dst + 0x4u)), 0.6f)));
    copy = (obj + 0x490u);
    dst = c.u32((obj + 0xF0u));
    if (copy != dst)
    {
        c.putF(copy, c.f32(dst));
        c.putF((copy + 0x4u), c.f32((dst + 0x4u)));
        c.putF((copy + 0x8u), c.f32((dst + 0x8u)));
    }
    src = (obj + 0x100u);
    p100 = src;
    c.put32(p100, 0);
    c.put32((p100 + 0x4u), 0);
    c.put32((p100 + 0x8u), 0);
    c.call(0x1D0090u, 0x26BAC0u, {I(obj), I(self)}); // func_001D0090
    t2 = obj;
    linked = t2;
    c.put32((self + 0x730u), t2);
done:
    return c.leave();
}

// ---- src/cod/001169d8.c

// EmWeaponHolder_dropWeapons
template <class Env>
bool f26BAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t count{};
    int32_t arg{};
    uint32_t i{};
    uint32_t dropped{};
    self = static_cast<uint32_t>(c.arg(0));
    count = static_cast<uint32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    if ((c.s32((self + 0x564u)) ^ 529) == 0)
    {
        i = 0u;
        dropped = 0u;
        if (count != 0u)
        {
            for (;;)
            {
                {
                    if (c.u32(((self + i * 4u) + 0x710u)) != 0x0u)
                    {
                        dropped = dropped + 1u;
                        c.call(0x1CFE88u, 0x26BB30u, {I(c.u32(((self + i * 4u) + 0x710u))), I(arg)}); // func_001CFE88
                        c.put32(((self + i * 4u) + 0x710u), 0x0u);
                    }
                    i = i + 1u;
                }
                if (!((i < 8u) && (dropped < count))) break;
                c.loop();
            }
        }
    }
done:
    return c.leave();
}

// ---- src/cod/001b1860.c

// cEm_breakHeldWeapons
template <class Env>
bool f26BB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x564u)) ^ 529) == 0)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 8u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                if (c.u32(((self + i * 4u) + 0x710u)) != 0x0u)
                {
                    c.call(0x1D0818u, 0x26BBACu, {I(c.u32(((self + i * 4u) + 0x710u)))}); // cOmWeapon_SetBreak
                    c.put32(((self + i * 4u) + 0x710u), 0x0u);
                }
            }
            i = i + 1u;
        }
    }
done:
    return c.leave();
}

// ---- src/cod/0026bdd0.c

// func_0026BDD0
template <class Env>
bool f26BDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t weapon{};
    uint32_t child{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t1{};
    int32_t n{};
    int32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t d_3{};
    uint32_t s_3{};
    uint32_t v{};
    uint32_t m{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    weapon = static_cast<uint32_t>(c.arg(1));
    if (weapon == 0x0u)
    {
        goto done;
    }
    b = self;
    frame = sp;
    idx = 10;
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
    if (child == 0x0u)
    {
        goto done;
    }
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    d = (sp + 0x50u);
    s = c.u32((child + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    d_2 = c.u32((weapon + 0xF0u));
    s_2 = (sp + 0x50u);
    {
        if (d_2 != s_2)
        {
            c.putF(d_2, c.f32(s_2));
            c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
            c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
        }
    }
    d_3 = (weapon + 0x490u);
    s_3 = (sp + 0x50u);
    {
        if (d_3 != s_3)
        {
            c.putF(d_3, c.f32(s_3));
            c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
            c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
        }
    }
    c.call(0x147988u, 0x26BE9Cu, {I((sp + 0x10u))}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.putF((sp + 0x60u), 0.0f);
    c.putF((sp + 0x64u), 0.0f);
    c.putF((sp + 0x68u), 0.1f);
    v = (sp + 0x60u);
    m = (sp + 0x10u);
    {
        c.call(0x30A2B0u, 0x26BEC4u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
    }
    c.call(0x1D0240u, 0x26BED4u, {I(weapon), I((sp + 0x60u)), I(self)}); // func_001D0240
done:
    return c.leave();
}

// ---- ours/26BEF0.c

// func_0026BEF0
template <class Env>
bool f26BEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t attack{};
    int32_t arg{};
    uint32_t player{};
    uint32_t obj{};
    uint32_t part{};
    uint32_t part2{};
    int32_t throwType{};
    int32_t partNo{};
    float yaw{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t d{};
    uint32_t s{};
    float speed{};
    float atHighest{};
    float t4{};
    int32_t t5{};
    uint32_t v{};
    uint32_t mtx{};
    float yaw_2{};
    uint32_t v_2{};
    uint32_t m{};
    uint32_t pos{};
    float x{};
    float y{};
    float z{};
    uint32_t m_2{};
    uint32_t v_3{};
    float x_2{};
    float y_2{};
    float z_2{};
    uint32_t v_4{};
    uint32_t m_3{};
    uint32_t v_5{};
    uint32_t mtx_2{};
    float yaw_3{};
    uint32_t v_6{};
    uint32_t m_4{};
    uint32_t pos_2{};
    float x_3{};
    float y_3{};
    float z_3{};
    uint32_t m_5{};
    uint32_t v_7{};
    float x_4{};
    float y_4{};
    float z_4{};
    uint32_t v_8{};
    uint32_t m_6{};
    float speed_2{};
    float atHighest_2{};
    float t6{};
    int32_t t7{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t8{};
    int32_t n{};
    int64_t in{};
    int32_t t9{};
    int32_t below{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t pos_3{};
    float x_5{};
    float y_5{};
    float z_5{};
    uint32_t m_7{};
    uint32_t v_9{};
    float x_6{};
    float y_6{};
    float z_6{};
    uint32_t v_10{};
    uint32_t m_8{};
    uint32_t t10{};
    uint32_t d_3{};
    uint32_t a{};
    uint32_t b_2{};
    uint32_t ret{};
    uint32_t tmp{};
    uint32_t v_11{};
    float x_7{};
    float y_7{};
    float z_7{};
    uint32_t self_2{};
    uint32_t dir{};
    float t11{};
    float yaw_4{};
    float t12{};
    float t13{};
    float t14{};
    uint32_t v_12{};
    uint32_t mtx_3{};
    float yaw_5{};
    uint32_t v_13{};
    uint32_t m_9{};
    float speed_3{};
    float atHighest_3{};
    float t15{};
    int32_t t16{};
    uint32_t v_14{};
    uint32_t mtx_4{};
    float yaw_6{};
    uint32_t v_15{};
    uint32_t m_10{};
    uint32_t pos_4{};
    float x_8{};
    float y_8{};
    float z_8{};
    uint32_t m_11{};
    uint32_t v_16{};
    float x_9{};
    float y_9{};
    float z_9{};
    uint32_t v_17{};
    uint32_t m_12{};
    float speed_4{};
    float atHighest_4{};
    float t17{};
    int32_t t18{};
    uint32_t b_3{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t19{};
    int32_t n_2{};
    int64_t in_2{};
    int32_t t20{};
    int32_t below_2{};
    uint32_t d_4{};
    uint32_t s_3{};
    uint32_t pos_5{};
    float x_10{};
    float y_10{};
    float z_10{};
    uint32_t m_13{};
    uint32_t v_18{};
    float x_11{};
    float y_11{};
    float z_11{};
    uint32_t v_19{};
    uint32_t m_14{};
    uint32_t t21{};
    uint32_t d_5{};
    uint32_t a_2{};
    uint32_t b_4{};
    uint32_t ret_2{};
    uint32_t tmp_2{};
    uint32_t v_20{};
    float x_12{};
    float y_12{};
    float z_12{};
    uint32_t self_3{};
    uint32_t dir_2{};
    float t22{};
    float yaw_7{};
    float t23{};
    float t24{};
    float t25{};
    uint32_t v_21{};
    uint32_t mtx_5{};
    float yaw_8{};
    uint32_t v_22{};
    uint32_t m_15{};
    int32_t emNo{};
    int32_t t26{};
    float speed_5{};
    float atHighest_5{};
    float t27{};
    int32_t t28{};
    uint32_t b_5{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t29{};
    int32_t n_3{};
    int32_t t30{};
    uint32_t d_6{};
    uint32_t s_4{};
    uint32_t pos_6{};
    float x_13{};
    float y_13{};
    float z_13{};
    uint32_t m_16{};
    uint32_t v_23{};
    float x_14{};
    float y_14{};
    float z_14{};
    uint32_t v_24{};
    uint32_t m_17{};
    uint32_t v_25{};
    uint32_t mtx_6{};
    float yaw_9{};
    uint32_t v_26{};
    uint32_t m_18{};
    int32_t emNo_2{};
    int32_t t31{};
    uint32_t pos_7{};
    float x_15{};
    float y_15{};
    float z_15{};
    uint32_t m_19{};
    uint32_t v_27{};
    float x_16{};
    float y_16{};
    float z_16{};
    uint32_t v_28{};
    uint32_t m_20{};
    uint32_t b_6{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t32{};
    int32_t n_4{};
    int32_t t33{};
    uint32_t pos_8{};
    float x_17{};
    float y_17{};
    float z_17{};
    uint32_t m_21{};
    uint32_t v_29{};
    float x_18{};
    float y_18{};
    float z_18{};
    uint32_t v_30{};
    uint32_t m_22{};
    float speed_6{};
    float atHighest_6{};
    float t34{};
    int32_t t35{};
    uint32_t v_31{};
    uint32_t mtx_7{};
    float yaw_10{};
    uint32_t v_32{};
    uint32_t m_23{};
    float speed_7{};
    float atHighest_7{};
    float t36{};
    int32_t t37{};
    uint32_t b_7{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t38{};
    int32_t n_5{};
    int32_t t39{};
    uint32_t d_7{};
    uint32_t s_5{};
    uint32_t pos_9{};
    float x_19{};
    float y_19{};
    float z_19{};
    uint32_t m_24{};
    uint32_t v_33{};
    float x_20{};
    float y_20{};
    float z_20{};
    uint32_t v_34{};
    uint32_t m_25{};
    uint32_t t40{};
    uint32_t d_8{};
    uint32_t a_3{};
    uint32_t b_8{};
    uint32_t ret_3{};
    uint32_t tmp_3{};
    uint32_t v_35{};
    float x_21{};
    float y_21{};
    float z_21{};
    uint32_t self_4{};
    uint32_t dir_3{};
    float t41{};
    float yaw_11{};
    float t42{};
    float t43{};
    float t44{};
    uint32_t v_36{};
    uint32_t mtx_8{};
    float yaw_12{};
    uint32_t v_37{};
    uint32_t m_26{};
    uint32_t b_9{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t45{};
    int32_t n_6{};
    int32_t t46{};
    uint32_t d_9{};
    uint32_t s_6{};
    uint32_t pos_10{};
    float x_22{};
    float y_22{};
    float z_22{};
    uint32_t m_27{};
    uint32_t v_38{};
    float x_23{};
    float y_23{};
    float z_23{};
    uint32_t v_39{};
    uint32_t m_28{};
    uint32_t t47{};
    uint32_t d_10{};
    uint32_t s_7{};
    uint32_t d_11{};
    uint32_t a_4{};
    uint32_t b_10{};
    uint32_t ret_4{};
    uint32_t tmp_4{};
    uint32_t v_40{};
    float x_24{};
    float y_24{};
    float z_24{};
    uint32_t d_12{};
    uint32_t v_41{};
    uint32_t ret_5{};
    uint32_t tmp_5{};
    uint32_t out{};
    uint32_t v_42{};
    float len{};
    float inv{};
    float t48{};
    uint32_t v_43{};
    float x_25{};
    float y_25{};
    float z_25{};
    float speed_8{};
    float atHighest_8{};
    float t49{};
    int32_t t50{};
    __m128i g51{};
    float speed_9{};
    float atHighest_9{};
    float t52{};
    int32_t t53{};
    uint32_t v_44{};
    uint32_t mtx_9{};
    float yaw_13{};
    uint32_t v_45{};
    uint32_t m_29{};
    uint32_t pos_11{};
    float x_26{};
    float y_26{};
    float z_26{};
    uint32_t m_30{};
    uint32_t v_46{};
    float x_27{};
    float y_27{};
    float z_27{};
    uint32_t v_47{};
    uint32_t m_31{};
    float speed_10{};
    float atHighest_10{};
    float t54{};
    int32_t t55{};
    uint32_t v_48{};
    uint32_t mtx_10{};
    float yaw_14{};
    uint32_t v_49{};
    uint32_t m_32{};
    uint32_t pos_12{};
    float x_28{};
    float y_28{};
    float z_28{};
    uint32_t m_33{};
    uint32_t v_50{};
    float x_29{};
    float y_29{};
    float z_29{};
    uint32_t v_51{};
    uint32_t m_34{};
    float speed_11{};
    float atHighest_11{};
    float t56{};
    int32_t t57{};
    float t58{};
    uint32_t t59{};
    float t60{};
    float t61{};
    uint32_t v_52{};
    uint32_t mtx_11{};
    float yaw_15{};
    uint32_t v_53{};
    uint32_t m_35{};
    uint32_t pos_13{};
    float x_30{};
    float y_30{};
    float z_30{};
    uint32_t m_36{};
    uint32_t v_54{};
    float x_31{};
    float y_31{};
    float z_31{};
    uint32_t v_55{};
    uint32_t m_37{};
    float speed_12{};
    float atHighest_12{};
    float t62{};
    int32_t t63{};
    float t64{};
    float t65{};
    uint32_t v_56{};
    uint32_t mtx_12{};
    float yaw_16{};
    uint32_t v_57{};
    uint32_t m_38{};
    uint32_t pos_14{};
    float x_32{};
    float y_32{};
    float z_32{};
    uint32_t m_39{};
    uint32_t v_58{};
    float x_33{};
    float y_33{};
    float z_33{};
    uint32_t v_59{};
    uint32_t m_40{};
    float speed_13{};
    float atHighest_13{};
    float t66{};
    int32_t t67{};
    uint32_t v_60{};
    uint32_t mtx_13{};
    float yaw_17{};
    uint32_t v_61{};
    uint32_t m_41{};
    uint32_t v_62{};
    float x_34{};
    float y_34{};
    float z_34{};
    uint32_t v_63{};
    uint32_t m_42{};
    float speed_14{};
    float atHighest_14{};
    float t68{};
    int32_t t69{};
    uint32_t v_64{};
    uint32_t mtx_14{};
    float yaw_18{};
    uint32_t v_65{};
    uint32_t m_43{};
    uint32_t pos_15{};
    float x_35{};
    float y_35{};
    float z_35{};
    uint32_t m_44{};
    uint32_t v_66{};
    float x_36{};
    float y_36{};
    float z_36{};
    uint32_t v_67{};
    uint32_t m_45{};
    uint32_t pos_16{};
    float x_37{};
    float y_37{};
    float z_37{};
    uint32_t m_46{};
    uint32_t v_68{};
    float x_38{};
    float y_38{};
    float z_38{};
    uint32_t v_69{};
    uint32_t m_47{};
    uint32_t b_11{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t70{};
    int32_t n_7{};
    int32_t t71{};
    uint32_t pos_17{};
    float x_39{};
    float y_39{};
    float z_39{};
    uint32_t m_48{};
    uint32_t v_70{};
    float x_40{};
    float y_40{};
    float z_40{};
    uint32_t v_71{};
    uint32_t m_49{};
    float t72{};
    float t73{};
    float t74{};
    uint32_t d_13{};
    uint32_t a_5{};
    uint32_t b_12{};
    uint32_t ret_6{};
    uint32_t tmp_6{};
    uint32_t v_72{};
    float x_41{};
    float y_41{};
    float z_41{};
    uint32_t d_14{};
    uint32_t v_73{};
    uint32_t ret_7{};
    uint32_t tmp_7{};
    uint32_t out_2{};
    uint32_t v_74{};
    float len_2{};
    float inv_2{};
    float t75{};
    uint32_t v_75{};
    float x_42{};
    float y_42{};
    float z_42{};
    float speed_15{};
    float atHighest_15{};
    float t76{};
    int32_t t77{};
    __m128i g78{};
    uint32_t pos_18{};
    float x_43{};
    float y_43{};
    float z_43{};
    uint32_t m_50{};
    uint32_t v_76{};
    float x_44{};
    float y_44{};
    float z_44{};
    uint32_t v_77{};
    uint32_t m_51{};
    uint32_t d_15{};
    uint32_t a_6{};
    uint32_t b_13{};
    uint32_t ret_8{};
    uint32_t tmp_8{};
    uint32_t v_78{};
    float x_45{};
    float y_45{};
    float z_45{};
    uint32_t self_5{};
    uint32_t dir_4{};
    float t79{};
    float yaw_19{};
    float t80{};
    float t81{};
    float t82{};
    uint32_t v_79{};
    uint32_t mtx_15{};
    float yaw_20{};
    uint32_t v_80{};
    uint32_t m_52{};
    float speed_16{};
    float atHighest_16{};
    float t83{};
    int32_t t84{};
    float t85{};
    float t86{};
    uint32_t v_81{};
    uint32_t mtx_16{};
    float yaw_21{};
    uint32_t v_82{};
    uint32_t m_53{};
    uint32_t pos_19{};
    float x_46{};
    float y_46{};
    float z_46{};
    uint32_t m_54{};
    uint32_t v_83{};
    float x_47{};
    float y_47{};
    float z_47{};
    uint32_t v_84{};
    uint32_t m_55{};
    float speed_17{};
    float atHighest_17{};
    float t87{};
    int32_t t88{};
    float t89{};
    uint32_t v_85{};
    uint32_t mtx_17{};
    float yaw_22{};
    uint32_t v_86{};
    uint32_t m_56{};
    uint32_t pos_20{};
    float x_48{};
    float y_48{};
    float z_48{};
    uint32_t m_57{};
    uint32_t v_87{};
    float x_49{};
    float y_49{};
    float z_49{};
    uint32_t v_88{};
    uint32_t m_58{};
    float speed_18{};
    float atHighest_18{};
    float t90{};
    int32_t t91{};
    uint32_t v_89{};
    uint32_t mtx_18{};
    float yaw_23{};
    uint32_t v_90{};
    uint32_t m_59{};
    uint32_t d_16{};
    uint32_t s_8{};
    float t92{};
    uint32_t v_91{};
    uint32_t m_60{};
    uint32_t b_14{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint32_t t93{};
    int32_t n_8{};
    int32_t t94{};
    uint32_t d_17{};
    uint32_t s_9{};
    uint32_t d_18{};
    uint32_t s_10{};
    float speed_19{};
    float atHighest_19{};
    float t95{};
    int32_t t96{};
    uint32_t v_92{};
    uint32_t mtx_19{};
    float yaw_24{};
    uint32_t v_93{};
    uint32_t m_61{};
    uint32_t pos_21{};
    float x_50{};
    float y_50{};
    float z_50{};
    uint32_t m_62{};
    uint32_t v_94{};
    float x_51{};
    float y_51{};
    float z_51{};
    uint32_t v_95{};
    uint32_t m_63{};
    uint32_t v_96{};
    uint32_t mtx_20{};
    float yaw_25{};
    uint32_t v_97{};
    uint32_t m_64{};
    uint32_t pos_22{};
    float x_52{};
    float y_52{};
    float z_52{};
    uint32_t m_65{};
    uint32_t v_98{};
    float x_53{};
    float y_53{};
    float z_53{};
    uint32_t v_99{};
    uint32_t m_66{};
    float speed_20{};
    float atHighest_20{};
    float t97{};
    int32_t t98{};
    uint32_t v_100{};
    uint32_t mtx_21{};
    float yaw_26{};
    uint32_t v_101{};
    uint32_t m_67{};
    uint32_t pos_23{};
    float x_54{};
    float y_54{};
    float z_54{};
    uint32_t m_68{};
    uint32_t v_102{};
    float x_55{};
    float y_55{};
    float z_55{};
    uint32_t v_103{};
    uint32_t m_69{};
    float speed_21{};
    float atHighest_21{};
    float t99{};
    int32_t t100{};
    uint32_t d_19{};
    uint32_t s_11{};
    uint32_t b_15{};
    uint32_t frame_9{};
    int32_t idx_9{};
    uint32_t t101{};
    int32_t n_9{};
    int32_t t102{};
    uint32_t b_16{};
    uint32_t frame_10{};
    int32_t idx_10{};
    uint32_t t103{};
    int32_t n_10{};
    int32_t t104{};
    uint32_t d_20{};
    uint32_t a_7{};
    uint32_t b_17{};
    uint32_t ret_9{};
    uint32_t sum{};
    uint32_t tmp_9{};
    __m128i g105{};
    uint32_t v_104{};
    float x_56{};
    float y_56{};
    float z_56{};
    uint32_t d_21{};
    uint32_t a_8{};
    uint32_t b_18{};
    uint32_t ret_10{};
    uint32_t tmp_10{};
    uint32_t v_105{};
    float x_57{};
    float y_57{};
    float z_57{};
    float t106{};
    uint32_t v_106{};
    uint32_t mtx_22{};
    float yaw_27{};
    uint32_t v_107{};
    uint32_t m_70{};
    float speed_22{};
    float atHighest_22{};
    float t107{};
    int32_t t108{};
    uint32_t d_22{};
    uint32_t s_12{};
    uint32_t b_19{};
    uint32_t frame_11{};
    int32_t idx_11{};
    uint32_t t109{};
    int32_t n_11{};
    int32_t t110{};
    uint32_t b_20{};
    uint32_t frame_12{};
    int32_t idx_12{};
    uint32_t t111{};
    int32_t n_12{};
    int32_t t112{};
    uint32_t d_23{};
    uint32_t a_9{};
    uint32_t b_21{};
    uint32_t ret_11{};
    uint32_t sum_2{};
    uint32_t tmp_11{};
    __m128i g113{};
    uint32_t v_108{};
    float x_58{};
    float y_58{};
    float z_58{};
    uint32_t d_24{};
    uint32_t a_10{};
    uint32_t b_22{};
    uint32_t ret_12{};
    uint32_t tmp_12{};
    uint32_t v_109{};
    float x_59{};
    float y_59{};
    float z_59{};
    float t114{};
    float t115{};
    uint32_t v_110{};
    uint32_t mtx_23{};
    float yaw_28{};
    uint32_t v_111{};
    uint32_t m_71{};
    float t116{};
    uint32_t v_112{};
    uint32_t mtx_24{};
    float yaw_29{};
    uint32_t v_113{};
    uint32_t m_72{};
    uint32_t pos_24{};
    float x_60{};
    float y_60{};
    float z_60{};
    uint32_t m_73{};
    uint32_t v_114{};
    float x_61{};
    float y_61{};
    float z_61{};
    uint32_t v_115{};
    uint32_t m_74{};
    uint32_t self_6{};
    uint32_t t117{};
    uint32_t self_7{};
    uint32_t t118{};
    uint32_t d_25{};
    uint32_t s_13{};
    uint32_t d_26{};
    uint32_t s_14{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    attack = static_cast<int32_t>(c.arg(1));
    arg = static_cast<int32_t>(c.arg(2));
    c.call(0x2DB6B0u, 0x26BF28u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    c.call(0x30FA98u, 0x26BF38u, {I(958), I(0xFFFF)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    obj = t2;
    if (obj == 0x0u)
    {
        goto done;
    }
    c.putQuad((sp + 0x40u), vf0);
    c.putQuad((sp + 0x50u), vf0);
    c.putQuad((sp + 0x60u), vf0);
    c.putQuad((sp + 0x70u), vf0);
    c.putQuad((sp + 0x80u), vf0);
    c.call(0x2DB6B0u, 0x26BF60u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    d = (sp + 0x70u);
    s = c.u32((t3 + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((sp + 0x74u), fadd(c.f32((sp + 0x74u)), 1.3f));
    c.putF((sp + 0x50u), 0.0f);
    c.putF((sp + 0x54u), 0.0f);
    switch (attack)
    {
        case 0:;
        default:;
        speed = 0.8f;
        atHighest = 1.2f;
        {
            c.call(0x1FA010u, 0x26BFE8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t5 = static_cast<int32_t>(c.v0());
            t4 = (t5 == 5 ? atHighest : speed);
            goto end2;
        }
    end2:;
        c.putF((sp + 0x58u), t4);
        v = (sp + 0x50u);
        mtx = sp;
        yaw_2 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D478u, {I(mtx)}, {yaw_2}); // MtxInitRotY
            v_2 = v;
            m = mtx;
            {
                c.call(0x30A2B0u, 0x26D488u, {I(v_2), I(m), I(v_2)}); // sceVu0ApplyMatrix
            }
        }
        pos = (sp + 0x40u);
        x = 0.0f;
        y = 1.3f;
        z = 0.3f;
        m_2 = (self + 0x80u);
        {
            v_3 = pos;
            x_2 = x;
            y_2 = y;
            z_2 = z;
            {
                c.putF(v_3, x_2);
                c.putF((v_3 + 0x4u), y_2);
                c.putF((v_3 + 0x8u), z_2);
            }
            v_4 = pos;
            m_3 = m_2;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_4), I(m_3), I(v_4)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 0;
        break;
        case 1:;
        c.putF((sp + 0x58u), 0.1f);
        v_5 = (sp + 0x50u);
        mtx_2 = sp;
        yaw_3 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26C038u, {I(mtx_2)}, {yaw_3}); // MtxInitRotY
            v_6 = v_5;
            m_4 = mtx_2;
            {
                c.call(0x30A2B0u, 0x26C048u, {I(v_6), I(m_4), I(v_6)}); // sceVu0ApplyMatrix
            }
        }
        pos_2 = (sp + 0x40u);
        x_3 = 0.0f;
        y_3 = 1.3f;
        z_3 = 1.2f;
        m_5 = (self + 0x80u);
        {
            v_7 = pos_2;
            x_4 = x_3;
            y_4 = y_3;
            z_4 = z_3;
            {
                c.putF(v_7, x_4);
                c.putF((v_7 + 0x4u), y_4);
                c.putF((v_7 + 0x8u), z_4);
            }
            v_8 = pos_2;
            m_6 = m_5;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_8), I(m_6), I(v_8)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 1;
        break;
        case 2:;
        case 3:;
        speed_2 = 0.5f;
        atHighest_2 = 0.8f;
        {
            c.call(0x1FA010u, 0x26C080u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t7 = static_cast<int32_t>(c.v0());
            t6 = (t7 == 5 ? atHighest_2 : speed_2);
            goto end13;
        }
    end13:;
        c.putF((sp + 0x58u), t6);
        partNo = (attack == 3 ? 16 : 10);
        if (c.u8((self + 0x17C3u)) != 0)
        {
            partNo = (attack == 3 ? 10 : 16);
        }
        b = self;
        frame = (sp + 0x90u);
        idx = partNo;
        {
            in = INT64_C(0);
            t9 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
            n = t9;
            c.put32(frame, t9);
            if (idx >= 0)
            {
                below = static_cast<int32_t>(idx < n);
                in = static_cast<int64_t>(below);
            }
            if ((in & INT64_C(255)) != 0)
            {
                t8 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                goto end14;
            }
            t8 = 0x0u;
            goto end14;
        }
    end14:;
        part = t8;
        if (part != 0x0u)
        {
            d_2 = (sp + 0x40u);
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
        else
        {
            pos_3 = (sp + 0x40u);
            x_5 = 0.0f;
            y_5 = 1.3f;
            z_5 = 1.2f;
            m_7 = (self + 0x80u);
            {
                v_9 = pos_3;
                x_6 = x_5;
                y_6 = y_5;
                z_6 = z_5;
                {
                    c.putF(v_9, x_6);
                    c.putF((v_9 + 0x4u), y_6);
                    c.putF((v_9 + 0x8u), z_6);
                }
                v_10 = pos_3;
                m_8 = m_7;
                {
                    c.call(0x30A2B0u, 0x26C164u, {I(v_10), I(m_8), I(v_10)}); // sceVu0ApplyMatrix
                }
            }
        }
        c.call(0x2DB6B0u, 0x26C170u, {}); // Getplayer
        t10 = static_cast<uint32_t>(c.v0());
        d_3 = (sp + 0x60u);
        a = c.u32((t10 + 0xF0u));
        b_2 = (sp + 0x40u);
        ret = (sp + 0xA0u);
        tmp = (sp + 0xB0u);
        {
            c.putQuad(tmp, vf0);
            vf4 = c.quad(a);
            vf5 = c.quad(b_2);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp, vf4);
            vf4 = c.quad(tmp);
            c.putQuad(ret, vf4);
            v_11 = d_3;
            x_7 = c.f32(ret);
            y_7 = c.f32((ret + 0x4u));
            z_7 = c.f32((ret + 0x8u));
            {
                c.putF(v_11, x_7);
                c.putF((v_11 + 0x4u), y_7);
                c.putF((v_11 + 0x8u), z_7);
            }
        }
        self_2 = self;
        dir = (sp + 0x60u);
        {
            c.call(0x1F8180u, 0x26C1BCu, {}, {c.f32(dir), c.f32((dir + 0x8u))}); // capVu0Atan2
            t12 = c.f0();
            yaw_4 = t12;
            c.call(0x2DA1F8u, 0x26C1D4u, {}, {c.f32((self_2 + 0x104u)), yaw_4, 0.7853982f}); // Turn_dest_dir
            t13 = c.f0();
            yaw_4 = t13;
            c.call(0x1F7D48u, 0x26C1E0u, {}, {(fadd(yaw_4, c.f32((self_2 + 0x104u))))}); // Adjust_theta
            t14 = c.f0();
            t11 = t14;
            goto end21;
        }
    end21:;
        v_12 = (sp + 0x50u);
        mtx_3 = sp;
        yaw_5 = t11;
        {
            c.call(0x147988u, 0x26D984u, {I(mtx_3)}, {yaw_5}); // MtxInitRotY
            v_13 = v_12;
            m_9 = mtx_3;
            {
                c.call(0x30A2B0u, 0x26D994u, {I(v_13), I(m_9), I(v_13)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 3;
        break;
        case 4:;
        speed_3 = 0.5f;
        atHighest_3 = 0.8f;
        {
            c.call(0x1FA010u, 0x26C200u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t16 = static_cast<int32_t>(c.v0());
            t15 = (t16 == 5 ? atHighest_3 : speed_3);
            goto end24;
        }
    end24:;
        c.putF((sp + 0x58u), t15);
        v_14 = (sp + 0x50u);
        mtx_4 = sp;
        yaw_6 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26C230u, {I(mtx_4)}, {yaw_6}); // MtxInitRotY
            v_15 = v_14;
            m_10 = mtx_4;
            {
                c.call(0x30A2B0u, 0x26C240u, {I(v_15), I(m_10), I(v_15)}); // sceVu0ApplyMatrix
            }
        }
        pos_4 = (sp + 0x40u);
        x_8 = 0.0f;
        y_8 = 0.3f;
        z_8 = 0.3f;
        m_11 = (self + 0x80u);
        {
            v_16 = pos_4;
            x_9 = x_8;
            y_9 = y_8;
            z_9 = z_8;
            {
                c.putF(v_16, x_9);
                c.putF((v_16 + 0x4u), y_9);
                c.putF((v_16 + 0x8u), z_9);
            }
            v_17 = pos_4;
            m_12 = m_11;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_17), I(m_12), I(v_17)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 4;
        break;
        case 5:;
        speed_4 = 0.8f;
        atHighest_4 = 1.0f;
        {
            c.call(0x1FA010u, 0x26C284u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t18 = static_cast<int32_t>(c.v0());
            t17 = (t18 == 5 ? atHighest_4 : speed_4);
            goto end30;
        }
    end30:;
        c.putF((sp + 0x58u), t17);
        b_3 = self;
        frame_2 = (sp + 0x90u);
        idx_2 = (static_cast<int32_t>(c.u8((self + 0x17C3u))) != 0 ? 16 : 10);
        {
            in_2 = INT64_C(0);
            t20 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
            n_2 = t20;
            c.put32(frame_2, t20);
            if (idx_2 >= 0)
            {
                below_2 = static_cast<int32_t>(idx_2 < n_2);
                in_2 = static_cast<int64_t>(below_2);
            }
            if ((in_2 & INT64_C(255)) != 0)
            {
                t19 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end31;
            }
            t19 = 0x0u;
            goto end31;
        }
    end31:;
        part = t19;
        if (part != 0x0u)
        {
            d_4 = (sp + 0x40u);
            s_3 = c.u32((part + 0xF0u));
            {
                if (d_4 != s_3)
                {
                    c.putF(d_4, c.f32(s_3));
                    c.putF((d_4 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_4 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
        }
        else
        {
            pos_5 = (sp + 0x40u);
            x_10 = 0.0f;
            y_10 = 1.3f;
            z_10 = 1.2f;
            m_13 = (self + 0x80u);
            {
                v_18 = pos_5;
                x_11 = x_10;
                y_11 = y_10;
                z_11 = z_10;
                {
                    c.putF(v_18, x_11);
                    c.putF((v_18 + 0x4u), y_11);
                    c.putF((v_18 + 0x8u), z_11);
                }
                v_19 = pos_5;
                m_14 = m_13;
                {
                    c.call(0x30A2B0u, 0x26C350u, {I(v_19), I(m_14), I(v_19)}); // sceVu0ApplyMatrix
                }
            }
        }
        c.call(0x2DB6B0u, 0x26C35Cu, {}); // Getplayer
        t21 = static_cast<uint32_t>(c.v0());
        d_5 = (sp + 0x60u);
        a_2 = c.u32((t21 + 0xF0u));
        b_4 = (sp + 0x40u);
        ret_2 = (sp + 0x90u);
        tmp_2 = (sp + 0xA0u);
        {
            c.putQuad(tmp_2, vf0);
            vf4 = c.quad(a_2);
            vf5 = c.quad(b_4);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_2, vf4);
            vf4 = c.quad(tmp_2);
            c.putQuad(ret_2, vf4);
            v_20 = d_5;
            x_12 = c.f32(ret_2);
            y_12 = c.f32((ret_2 + 0x4u));
            z_12 = c.f32((ret_2 + 0x8u));
            {
                c.putF(v_20, x_12);
                c.putF((v_20 + 0x4u), y_12);
                c.putF((v_20 + 0x8u), z_12);
            }
        }
        self_3 = self;
        dir_2 = (sp + 0x60u);
        {
            c.call(0x1F8180u, 0x26C3A4u, {}, {c.f32(dir_2), c.f32((dir_2 + 0x8u))}); // capVu0Atan2
            t23 = c.f0();
            yaw_7 = t23;
            c.call(0x2DA1F8u, 0x26C3BCu, {}, {c.f32((self_3 + 0x104u)), yaw_7, 0.7853982f}); // Turn_dest_dir
            t24 = c.f0();
            yaw_7 = t24;
            c.call(0x1F7D48u, 0x26C3C8u, {}, {(fadd(yaw_7, c.f32((self_3 + 0x104u))))}); // Adjust_theta
            t25 = c.f0();
            t22 = t25;
            goto end38;
        }
    end38:;
        v_21 = (sp + 0x50u);
        mtx_5 = sp;
        yaw_8 = t22;
        {
            c.call(0x147988u, 0x26C3D4u, {I(mtx_5)}, {yaw_8}); // MtxInitRotY
            v_22 = v_21;
            m_15 = mtx_5;
            {
                c.call(0x30A2B0u, 0x26C3E4u, {I(v_22), I(m_15), I(v_22)}); // sceVu0ApplyMatrix
            }
        }
        emNo = c.s32((self + 0x564u));
        {
            switch (emNo)
            {
                case 624:;
                default:;
                t26 = 6;
                goto end41;
                case 625:;
                t26 = 7;
                goto end41;
                case 626:;
                t26 = 8;
                goto end41;
                case 627:;
                t26 = 9;
                goto end41;
                case 628:;
                t26 = 10;
                goto end41;
            }
        }
    end41:;
        throwType = t26;
        break;
        case 6:;
        speed_5 = 0.8f;
        atHighest_5 = 1.0f;
        {
            c.call(0x1FA010u, 0x26C42Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t28 = static_cast<int32_t>(c.v0());
            t27 = (t28 == 5 ? atHighest_5 : speed_5);
            goto end42;
        }
    end42:;
        c.putF((sp + 0x58u), t27);
        b_5 = self;
        frame_3 = (sp + 0x90u);
        idx_3 = 4;
        {
            t30 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
            n_3 = t30;
            c.put32(frame_3, t30);
            if (idx_3 < n_3)
            {
                t29 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                goto end43;
            }
            t29 = 0x0u;
            goto end43;
        }
    end43:;
        part = t29;
        if (part != 0x0u)
        {
            d_6 = (sp + 0x40u);
            s_4 = c.u32((part + 0xF0u));
            {
                if (d_6 != s_4)
                {
                    c.putF(d_6, c.f32(s_4));
                    c.putF((d_6 + 0x4u), c.f32((s_4 + 0x4u)));
                    c.putF((d_6 + 0x8u), c.f32((s_4 + 0x8u)));
                }
            }
        }
        else
        {
            pos_6 = (sp + 0x40u);
            x_13 = 0.0f;
            y_13 = 1.3f;
            z_13 = 1.2f;
            m_16 = (self + 0x80u);
            {
                v_23 = pos_6;
                x_14 = x_13;
                y_14 = y_13;
                z_14 = z_13;
                {
                    c.putF(v_23, x_14);
                    c.putF((v_23 + 0x4u), y_14);
                    c.putF((v_23 + 0x8u), z_14);
                }
                v_24 = pos_6;
                m_17 = m_16;
                {
                    c.call(0x30A2B0u, 0x26C4D0u, {I(v_24), I(m_17), I(v_24)}); // sceVu0ApplyMatrix
                }
            }
        }
        v_25 = (sp + 0x50u);
        mtx_6 = sp;
        yaw_9 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26C4E0u, {I(mtx_6)}, {yaw_9}); // MtxInitRotY
            v_26 = v_25;
            m_18 = mtx_6;
            {
                c.call(0x30A2B0u, 0x26C4F0u, {I(v_26), I(m_18), I(v_26)}); // sceVu0ApplyMatrix
            }
        }
        emNo_2 = c.s32((self + 0x564u));
        {
            switch (emNo_2)
            {
                case 624:;
                default:;
                t31 = 6;
                goto end50;
                case 625:;
                t31 = 7;
                goto end50;
                case 626:;
                t31 = 8;
                goto end50;
                case 627:;
                t31 = 9;
                goto end50;
                case 628:;
                t31 = 10;
                goto end50;
            }
        }
    end50:;
        throwType = t31;
        break;
        case 7:;
        pos_7 = (sp + 0x40u);
        x_15 = 0.0f;
        y_15 = 1.3f;
        z_15 = 0.3f;
        m_19 = (self + 0x80u);
        {
            v_27 = pos_7;
            x_16 = x_15;
            y_16 = y_15;
            z_16 = z_15;
            {
                c.putF(v_27, x_16);
                c.putF((v_27 + 0x4u), y_16);
                c.putF((v_27 + 0x8u), z_16);
            }
            v_28 = pos_7;
            m_20 = m_19;
            {
                c.call(0x30A2B0u, 0x26C578u, {I(v_28), I(m_20), I(v_28)}); // sceVu0ApplyMatrix
            }
        }
        if (c.u32((self + 0x734u)) != 0x0u)
        {
            b_6 = c.u32((self + 0x734u));
            frame_4 = (sp + 0x90u);
            idx_4 = 0;
            {
                t33 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                n_4 = t33;
                c.put32(frame_4, t33);
                if (idx_4 < n_4)
                {
                    t32 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end54;
                }
                t32 = 0x0u;
                goto end54;
            }
        end54:;
            part = t32;
            if (part != 0x0u)
            {
                pos_8 = (sp + 0x40u);
                x_17 = 0.0f;
                y_17 = 0.0f;
                z_17 = 0.8f;
                m_21 = (part + 0x80u);
                {
                    v_29 = pos_8;
                    x_18 = x_17;
                    y_18 = y_17;
                    z_18 = z_17;
                    {
                        c.putF(v_29, x_18);
                        c.putF((v_29 + 0x4u), y_18);
                        c.putF((v_29 + 0x8u), z_18);
                    }
                    v_30 = pos_8;
                    m_22 = m_21;
                    {
                        c.call(0x30A2B0u, 0x26C5CCu, {I(v_30), I(m_22), I(v_30)}); // sceVu0ApplyMatrix
                    }
                }
            }
        }
        speed_6 = 0.8f;
        atHighest_6 = 1.0f;
        {
            c.call(0x1FA010u, 0x26C5D8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t35 = static_cast<int32_t>(c.v0());
            t34 = (t35 == 5 ? atHighest_6 : speed_6);
            goto end58;
        }
    end58:;
        c.putF((sp + 0x58u), t34);
        switch (arg)
        {
            case 0:;
            default:;
            c.putF((sp + 0x50u), 0.0f);
            break;
            case 1:;
            c.putF((sp + 0x50u), 0.1f);
            break;
            case 2:;
            c.putF((sp + 0x50u), 0.2f);
            break;
            case 3:;
            c.putF((sp + 0x50u), (-0.1f));
            break;
            case 4:;
            c.putF((sp + 0x50u), (-0.2f));
            break;
        }
        v_31 = (sp + 0x50u);
        mtx_7 = sp;
        yaw_10 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26C684u, {I(mtx_7)}, {yaw_10}); // MtxInitRotY
            v_32 = v_31;
            m_23 = mtx_7;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_32), I(m_23), I(v_32)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 13;
        break;
        case 8:;
        speed_7 = 0.8f;
        atHighest_7 = 1.0f;
        {
            c.call(0x1FA010u, 0x26C6B0u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t37 = static_cast<int32_t>(c.v0());
            t36 = (t37 == 5 ? atHighest_7 : speed_7);
            goto end61;
        }
    end61:;
        c.putF((sp + 0x58u), t36);
        b_7 = self;
        frame_5 = (sp + 0x90u);
        idx_5 = 4;
        {
            t39 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
            n_5 = t39;
            c.put32(frame_5, t39);
            if (idx_5 < n_5)
            {
                t38 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                goto end62;
            }
            t38 = 0x0u;
            goto end62;
        }
    end62:;
        part = t38;
        if (part != 0x0u)
        {
            d_7 = (sp + 0x40u);
            s_5 = c.u32((part + 0xF0u));
            {
                if (d_7 != s_5)
                {
                    c.putF(d_7, c.f32(s_5));
                    c.putF((d_7 + 0x4u), c.f32((s_5 + 0x4u)));
                    c.putF((d_7 + 0x8u), c.f32((s_5 + 0x8u)));
                }
            }
        }
        else
        {
            pos_9 = (sp + 0x40u);
            x_19 = 0.0f;
            y_19 = 1.7f;
            z_19 = 0.0f;
            m_24 = (self + 0x80u);
            {
                v_33 = pos_9;
                x_20 = x_19;
                y_20 = y_19;
                z_20 = z_19;
                {
                    c.putF(v_33, x_20);
                    c.putF((v_33 + 0x4u), y_20);
                    c.putF((v_33 + 0x8u), z_20);
                }
                v_34 = pos_9;
                m_25 = m_24;
                {
                    c.call(0x30A2B0u, 0x26C748u, {I(v_34), I(m_25), I(v_34)}); // sceVu0ApplyMatrix
                }
            }
        }
        c.call(0x2DB6B0u, 0x26C754u, {}); // Getplayer
        t40 = static_cast<uint32_t>(c.v0());
        d_8 = (sp + 0x60u);
        a_3 = c.u32((t40 + 0xF0u));
        b_8 = (sp + 0x40u);
        ret_3 = (sp + 0x90u);
        tmp_3 = (sp + 0xA0u);
        {
            c.putQuad(tmp_3, vf0);
            vf4 = c.quad(a_3);
            vf5 = c.quad(b_8);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_3, vf4);
            vf4 = c.quad(tmp_3);
            c.putQuad(ret_3, vf4);
            v_35 = d_8;
            x_21 = c.f32(ret_3);
            y_21 = c.f32((ret_3 + 0x4u));
            z_21 = c.f32((ret_3 + 0x8u));
            {
                c.putF(v_35, x_21);
                c.putF((v_35 + 0x4u), y_21);
                c.putF((v_35 + 0x8u), z_21);
            }
        }
        self_4 = self;
        dir_3 = (sp + 0x60u);
        {
            c.call(0x1F8180u, 0x26C7A0u, {}, {c.f32(dir_3), c.f32((dir_3 + 0x8u))}); // capVu0Atan2
            t42 = c.f0();
            yaw_11 = t42;
            c.call(0x2DA1F8u, 0x26C7B8u, {}, {c.f32((self_4 + 0x104u)), yaw_11, 0.7853982f}); // Turn_dest_dir
            t43 = c.f0();
            yaw_11 = t43;
            c.call(0x1F7D48u, 0x26C7C4u, {}, {(fadd(yaw_11, c.f32((self_4 + 0x104u))))}); // Adjust_theta
            t44 = c.f0();
            t41 = t44;
            goto end69;
        }
    end69:;
        v_36 = (sp + 0x50u);
        mtx_8 = sp;
        yaw_12 = t41;
        {
            c.call(0x147988u, 0x26D984u, {I(mtx_8)}, {yaw_12}); // MtxInitRotY
            v_37 = v_36;
            m_26 = mtx_8;
            {
                c.call(0x30A2B0u, 0x26D994u, {I(v_37), I(m_26), I(v_37)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 18;
        break;
        case 9:;
        b_9 = self;
        frame_6 = (sp + 0x90u);
        idx_6 = 31;
        {
            t46 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
            n_6 = t46;
            c.put32(frame_6, t46);
            if (idx_6 < n_6)
            {
                t45 = c.u32((c.u32((b_9 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                goto end72;
            }
            t45 = 0x0u;
            goto end72;
        }
    end72:;
        part = t45;
        if (part != 0x0u)
        {
            d_9 = (sp + 0x40u);
            s_6 = c.u32((part + 0xF0u));
            {
                if (d_9 != s_6)
                {
                    c.putF(d_9, c.f32(s_6));
                    c.putF((d_9 + 0x4u), c.f32((s_6 + 0x4u)));
                    c.putF((d_9 + 0x8u), c.f32((s_6 + 0x8u)));
                }
            }
        }
        else
        {
            pos_10 = (sp + 0x40u);
            x_22 = 0.0f;
            y_22 = 0.5f;
            z_22 = 0.0f;
            m_27 = (self + 0x80u);
            {
                v_38 = pos_10;
                x_23 = x_22;
                y_23 = y_22;
                z_23 = z_22;
                {
                    c.putF(v_38, x_23);
                    c.putF((v_38 + 0x4u), y_23);
                    c.putF((v_38 + 0x8u), z_23);
                }
                v_39 = pos_10;
                m_28 = m_27;
                {
                    c.call(0x30A2B0u, 0x26C844u, {I(v_39), I(m_28), I(v_39)}); // sceVu0ApplyMatrix
                }
            }
        }
        c.call(0x2DB6B0u, 0x26C850u, {}); // Getplayer
        t47 = static_cast<uint32_t>(c.v0());
        d_10 = (sp + 0x60u);
        s_7 = c.u32((t47 + 0xF0u));
        {
            if (d_10 != s_7)
            {
                c.putF(d_10, c.f32(s_7));
                c.putF((d_10 + 0x4u), c.f32((s_7 + 0x4u)));
                c.putF((d_10 + 0x8u), c.f32((s_7 + 0x8u)));
            }
        }
        c.putF((sp + 0x64u), fadd(c.f32((sp + 0x64u)), 1.6f));
        d_11 = (sp + 0x60u);
        a_4 = (sp + 0x60u);
        b_10 = (sp + 0x40u);
        ret_4 = (sp + 0x90u);
        tmp_4 = (sp + 0xA0u);
        {
            c.putQuad(tmp_4, vf0);
            vf4 = c.quad(a_4);
            vf5 = c.quad(b_10);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_4, vf4);
            vf4 = c.quad(tmp_4);
            c.putQuad(ret_4, vf4);
            v_40 = d_11;
            x_24 = c.f32(ret_4);
            y_24 = c.f32((ret_4 + 0x4u));
            z_24 = c.f32((ret_4 + 0x8u));
            {
                c.putF(v_40, x_24);
                c.putF((v_40 + 0x4u), y_24);
                c.putF((v_40 + 0x8u), z_24);
            }
        }
        d_12 = (sp + 0x50u);
        v_41 = (sp + 0x60u);
        ret_5 = (sp + 0x90u);
        tmp_5 = (sp + 0xA0u);
        {
            out = tmp_5;
            v_42 = v_41;
            {
                c.putQuad(out, vf0);
                c.call(0x101E28u, 0x26C8D8u, {I(v_42)}); // Tramp_001F7DF8_00101E28
                t48 = c.f0();
                len = t48;
                if (flt(0.0f, len))
                {
                    inv = (fdiv(1.0f, len));
                    c.putF(out, (fmul(c.f32(v_42), inv)));
                    c.putF((out + 0x4u), (fmul(c.f32((v_42 + 0x4u)), inv)));
                    c.putF((out + 0x8u), (fmul(c.f32((v_42 + 0x8u)), inv)));
                    c.putF((out + 0xCu), c.f32((v_42 + 0xCu)));
                }
            }
            vf4 = c.quad(tmp_5);
            c.putQuad(ret_5, vf4);
            v_43 = d_12;
            x_25 = c.f32(ret_5);
            y_25 = c.f32((ret_5 + 0x4u));
            z_25 = c.f32((ret_5 + 0x8u));
            {
                c.putF(v_43, x_25);
                c.putF((v_43 + 0x4u), y_25);
                c.putF((v_43 + 0x8u), z_25);
            }
        }
        speed_8 = 0.5f;
        atHighest_8 = 0.8f;
        {
            c.call(0x1FA010u, 0x26C95Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t50 = static_cast<int32_t>(c.v0());
            t49 = (t50 == 5 ? atHighest_8 : speed_8);
            goto end83;
        }
    end83:;
        vf4 = c.quad((sp + 0x50u));
        g51 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t49)));
        vf5 = hold(_mm_castsi128_ps(g51));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x50u), vf4);
        throwType = 19;
        break;
        case 10:;
        speed_9 = 0.5f;
        atHighest_9 = 0.8f;
        {
            c.call(0x1FA010u, 0x26C9B0u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t53 = static_cast<int32_t>(c.v0());
            t52 = (t53 == 5 ? atHighest_9 : speed_9);
            goto end84;
        }
    end84:;
        c.putF((sp + 0x58u), t52);
        v_44 = (sp + 0x50u);
        mtx_9 = sp;
        yaw_13 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D478u, {I(mtx_9)}, {yaw_13}); // MtxInitRotY
            v_45 = v_44;
            m_29 = mtx_9;
            {
                c.call(0x30A2B0u, 0x26D488u, {I(v_45), I(m_29), I(v_45)}); // sceVu0ApplyMatrix
            }
        }
        pos_11 = (sp + 0x40u);
        x_26 = 0.0f;
        y_26 = 1.3f;
        z_26 = 0.3f;
        m_30 = (self + 0x80u);
        {
            v_46 = pos_11;
            x_27 = x_26;
            y_27 = y_26;
            z_27 = z_26;
            {
                c.putF(v_46, x_27);
                c.putF((v_46 + 0x4u), y_27);
                c.putF((v_46 + 0x8u), z_27);
            }
            v_47 = pos_11;
            m_31 = m_30;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_47), I(m_31), I(v_47)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 20;
        break;
        case 11:;
        speed_10 = 0.5f;
        atHighest_10 = 0.8f;
        {
            c.call(0x1FA010u, 0x26C9F8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t55 = static_cast<int32_t>(c.v0());
            t54 = (t55 == 5 ? atHighest_10 : speed_10);
            goto end90;
        }
    end90:;
        c.putF((sp + 0x58u), t54);
        v_48 = (sp + 0x50u);
        mtx_10 = sp;
        yaw_14 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D478u, {I(mtx_10)}, {yaw_14}); // MtxInitRotY
            v_49 = v_48;
            m_32 = mtx_10;
            {
                c.call(0x30A2B0u, 0x26D488u, {I(v_49), I(m_32), I(v_49)}); // sceVu0ApplyMatrix
            }
        }
        pos_12 = (sp + 0x40u);
        x_28 = 0.0f;
        y_28 = 1.3f;
        z_28 = 0.3f;
        m_33 = (self + 0x80u);
        {
            v_50 = pos_12;
            x_29 = x_28;
            y_29 = y_28;
            z_29 = z_28;
            {
                c.putF(v_50, x_29);
                c.putF((v_50 + 0x4u), y_29);
                c.putF((v_50 + 0x8u), z_29);
            }
            v_51 = pos_12;
            m_34 = m_33;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_51), I(m_34), I(v_51)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 21;
        break;
        case 12:;
        speed_11 = 0.5f;
        atHighest_11 = 0.8f;
        {
            c.call(0x1FA010u, 0x26CA40u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t57 = static_cast<int32_t>(c.v0());
            t56 = (t57 == 5 ? atHighest_11 : speed_11);
            goto end96;
        }
    end96:;
        c.putF((sp + 0x58u), t56);
        c.call(0x31D020u, 0x26CA68u, {}); // fRand1_1
        t58 = c.f0();
        c.putF((sp + 0x58u), fadd(c.f32((sp + 0x58u)), (fmul(t58, 0.1f))));
        c.call(0x31CFE0u, 0x26CA88u, {}); // irand
        t59 = static_cast<uint32_t>(c.v0());
        if ((t59 & 3u) != 0)
        {
            c.call(0x31D020u, 0x26CA9Cu, {}); // fRand1_1
            t60 = c.f0();
            c.putF((sp + 0x50u), (fmul(t60, 0.3f)));
            c.call(0x31D020u, 0x26CAB8u, {}); // fRand1_1
            t61 = c.f0();
            c.putF((sp + 0x54u), (fmul(t61, 0.01f)));
        }
        v_52 = (sp + 0x50u);
        mtx_11 = sp;
        yaw_15 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D478u, {I(mtx_11)}, {yaw_15}); // MtxInitRotY
            v_53 = v_52;
            m_35 = mtx_11;
            {
                c.call(0x30A2B0u, 0x26D488u, {I(v_53), I(m_35), I(v_53)}); // sceVu0ApplyMatrix
            }
        }
        pos_13 = (sp + 0x40u);
        x_30 = 0.0f;
        y_30 = 1.3f;
        z_30 = 0.3f;
        m_36 = (self + 0x80u);
        {
            v_54 = pos_13;
            x_31 = x_30;
            y_31 = y_30;
            z_31 = z_30;
            {
                c.putF(v_54, x_31);
                c.putF((v_54 + 0x4u), y_31);
                c.putF((v_54 + 0x8u), z_31);
            }
            v_55 = pos_13;
            m_37 = m_36;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_55), I(m_37), I(v_55)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 22;
        break;
        case 13:;
        speed_12 = 0.5f;
        atHighest_12 = 0.8f;
        {
            c.call(0x1FA010u, 0x26CAF8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t63 = static_cast<int32_t>(c.v0());
            t62 = (t63 == 5 ? atHighest_12 : speed_12);
            goto end102;
        }
    end102:;
        c.putF((sp + 0x58u), t62);
        c.call(0x31D020u, 0x26CB2Cu, {}); // fRand1_1
        t64 = c.f0();
        c.putF((sp + 0x58u), fadd(c.f32((sp + 0x58u)), (fmul(t64, 0.1f))));
        c.call(0x31D020u, 0x26CB40u, {}); // fRand1_1
        t65 = c.f0();
        c.putF((sp + 0x50u), (fmul(t65, 0.1f)));
        v_56 = (sp + 0x50u);
        mtx_12 = sp;
        yaw_16 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26CB54u, {I(mtx_12)}, {yaw_16}); // MtxInitRotY
            v_57 = v_56;
            m_38 = mtx_12;
            {
                c.call(0x30A2B0u, 0x26CB64u, {I(v_57), I(m_38), I(v_57)}); // sceVu0ApplyMatrix
            }
        }
        pos_14 = (sp + 0x40u);
        x_32 = 0.0f;
        y_32 = 0.0f;
        z_32 = 0.3f;
        m_39 = (self + 0x80u);
        {
            v_58 = pos_14;
            x_33 = x_32;
            y_33 = y_32;
            z_33 = z_32;
            {
                c.putF(v_58, x_33);
                c.putF((v_58 + 0x4u), y_33);
                c.putF((v_58 + 0x8u), z_33);
            }
            v_59 = pos_14;
            m_40 = m_39;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_59), I(m_40), I(v_59)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 23;
        break;
        case 14:;
        speed_13 = 0.8f;
        atHighest_13 = 1.0f;
        {
            c.call(0x1FA010u, 0x26CBA8u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t67 = static_cast<int32_t>(c.v0());
            t66 = (t67 == 5 ? atHighest_13 : speed_13);
            goto end108;
        }
    end108:;
        c.putF((sp + 0x58u), t66);
        v_60 = (sp + 0x50u);
        mtx_13 = sp;
        yaw_17 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26CBD0u, {I(mtx_13)}, {yaw_17}); // MtxInitRotY
            v_61 = v_60;
            m_41 = mtx_13;
            {
                c.call(0x30A2B0u, 0x26CBE0u, {I(v_61), I(m_41), I(v_61)}); // sceVu0ApplyMatrix
            }
        }
        v_62 = (sp + 0x40u);
        x_34 = 0.0f;
        y_34 = 0.3f;
        z_34 = 0.3f;
        {
            c.putF(v_62, x_34);
            c.putF((v_62 + 0x4u), y_34);
            c.putF((v_62 + 0x8u), z_34);
        }
        switch (arg)
        {
            case 0:;
            default:;
            c.putF((sp + 0x40u), 0.0f);
            break;
            case 1:;
            c.putF((sp + 0x40u), 1.0f);
            break;
            case 2:;
            c.putF((sp + 0x40u), (-1.0f));
            break;
        }
        v_63 = (sp + 0x40u);
        m_42 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x26D4C0u, {I(v_63), I(m_42), I(v_63)}); // sceVu0ApplyMatrix
        }
        throwType = 24;
        break;
        case 15:;
        speed_14 = 0.8f;
        atHighest_14 = 1.0f;
        {
            c.call(0x1FA010u, 0x26CC68u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t69 = static_cast<int32_t>(c.v0());
            t68 = (t69 == 5 ? atHighest_14 : speed_14);
            goto end113;
        }
    end113:;
        c.putF((sp + 0x58u), t68);
        v_64 = (sp + 0x50u);
        mtx_14 = sp;
        yaw_18 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D478u, {I(mtx_14)}, {yaw_18}); // MtxInitRotY
            v_65 = v_64;
            m_43 = mtx_14;
            {
                c.call(0x30A2B0u, 0x26D488u, {I(v_65), I(m_43), I(v_65)}); // sceVu0ApplyMatrix
            }
        }
        pos_15 = (sp + 0x40u);
        x_35 = 0.0f;
        y_35 = 1.3f;
        z_35 = 0.3f;
        m_44 = (self + 0x80u);
        {
            v_66 = pos_15;
            x_36 = x_35;
            y_36 = y_35;
            z_36 = z_35;
            {
                c.putF(v_66, x_36);
                c.putF((v_66 + 0x4u), y_36);
                c.putF((v_66 + 0x8u), z_36);
            }
            v_67 = pos_15;
            m_45 = m_44;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_67), I(m_45), I(v_67)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 25;
        break;
        case 16:;
        pos_16 = (sp + 0x40u);
        x_37 = 0.0f;
        y_37 = 1.3f;
        z_37 = 0.3f;
        m_46 = (self + 0x80u);
        {
            v_68 = pos_16;
            x_38 = x_37;
            y_38 = y_37;
            z_38 = z_37;
            {
                c.putF(v_68, x_38);
                c.putF((v_68 + 0x4u), y_38);
                c.putF((v_68 + 0x8u), z_38);
            }
            v_69 = pos_16;
            m_47 = m_46;
            {
                c.call(0x30A2B0u, 0x26CCC8u, {I(v_69), I(m_47), I(v_69)}); // sceVu0ApplyMatrix
            }
        }
        if (c.u32((self + 0x734u)) != 0x0u)
        {
            b_11 = c.u32((self + 0x734u));
            frame_7 = (sp + 0x90u);
            idx_7 = 0;
            {
                t71 = static_cast<int32_t>(c.u8((b_11 + 0x2B4u)));
                n_7 = t71;
                c.put32(frame_7, t71);
                if (idx_7 < n_7)
                {
                    t70 = c.u32((c.u32((b_11 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                    goto end122;
                }
                t70 = 0x0u;
                goto end122;
            }
        end122:;
            part = t70;
            if (part != 0x0u)
            {
                pos_17 = (sp + 0x40u);
                x_39 = 0.0f;
                y_39 = 0.0f;
                z_39 = 0.8f;
                m_48 = (part + 0x80u);
                {
                    v_70 = pos_17;
                    x_40 = x_39;
                    y_40 = y_39;
                    z_40 = z_39;
                    {
                        c.putF(v_70, x_40);
                        c.putF((v_70 + 0x4u), y_40);
                        c.putF((v_70 + 0x8u), z_40);
                    }
                    v_71 = pos_17;
                    m_49 = m_48;
                    {
                        c.call(0x30A2B0u, 0x26CD1Cu, {I(v_71), I(m_49), I(v_71)}); // sceVu0ApplyMatrix
                    }
                }
            }
        }
        c.call(0x31D020u, 0x26CD24u, {}); // fRand1_1
        t72 = c.f0();
        c.putF((sp + 0x70u), fadd(c.f32((sp + 0x70u)), t72));
        c.call(0x31D020u, 0x26CD34u, {}); // fRand1_1
        t73 = c.f0();
        c.putF((sp + 0x74u), fadd(c.f32((sp + 0x74u)), t73));
        c.call(0x31D020u, 0x26CD44u, {}); // fRand1_1
        t74 = c.f0();
        c.putF((sp + 0x78u), fadd(c.f32((sp + 0x78u)), t74));
        d_13 = (sp + 0x60u);
        a_5 = (sp + 0x70u);
        b_12 = (sp + 0x40u);
        ret_6 = (sp + 0x90u);
        tmp_6 = (sp + 0xA0u);
        {
            c.putQuad(tmp_6, vf0);
            vf4 = c.quad(a_5);
            vf5 = c.quad(b_12);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_6, vf4);
            vf4 = c.quad(tmp_6);
            c.putQuad(ret_6, vf4);
            v_72 = d_13;
            x_41 = c.f32(ret_6);
            y_41 = c.f32((ret_6 + 0x4u));
            z_41 = c.f32((ret_6 + 0x8u));
            {
                c.putF(v_72, x_41);
                c.putF((v_72 + 0x4u), y_41);
                c.putF((v_72 + 0x8u), z_41);
            }
        }
        d_14 = (sp + 0x50u);
        v_73 = (sp + 0x60u);
        ret_7 = (sp + 0x90u);
        tmp_7 = (sp + 0xA0u);
        {
            out_2 = tmp_7;
            v_74 = v_73;
            {
                c.putQuad(out_2, vf0);
                c.call(0x101E28u, 0x26CD9Cu, {I(v_74)}); // Tramp_001F7DF8_00101E28
                t75 = c.f0();
                len_2 = t75;
                if (flt(0.0f, len_2))
                {
                    inv_2 = (fdiv(1.0f, len_2));
                    c.putF(out_2, (fmul(c.f32(v_74), inv_2)));
                    c.putF((out_2 + 0x4u), (fmul(c.f32((v_74 + 0x4u)), inv_2)));
                    c.putF((out_2 + 0x8u), (fmul(c.f32((v_74 + 0x8u)), inv_2)));
                    c.putF((out_2 + 0xCu), c.f32((v_74 + 0xCu)));
                }
            }
            vf4 = c.quad(tmp_7);
            c.putQuad(ret_7, vf4);
            v_75 = d_14;
            x_42 = c.f32(ret_7);
            y_42 = c.f32((ret_7 + 0x4u));
            z_42 = c.f32((ret_7 + 0x8u));
            {
                c.putF(v_75, x_42);
                c.putF((v_75 + 0x4u), y_42);
                c.putF((v_75 + 0x8u), z_42);
            }
        }
        speed_15 = 0.3f;
        atHighest_15 = 0.5f;
        {
            c.call(0x1FA010u, 0x26CE20u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t77 = static_cast<int32_t>(c.v0());
            t76 = (t77 == 5 ? atHighest_15 : speed_15);
            goto end131;
        }
    end131:;
        vf4 = c.quad((sp + 0x50u));
        g78 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(t76)));
        vf5 = hold(_mm_castsi128_ps(g78));
        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
        c.putQuad((sp + 0x50u), vf4);
        throwType = 12;
        break;
        case 17:;
        c.putF((sp + 0x58u), 0.2f);
        switch (arg)
        {
            case 1:;
            c.putF((sp + 0x50u), 0.1f);
            break;
            case 0:;
            break;
            case 2:;
            c.putF((sp + 0x50u), (-0.1f));
            break;
        }
        pos_18 = (sp + 0x40u);
        x_43 = 0.0f;
        y_43 = 1.3f;
        z_43 = 0.3f;
        m_50 = (self + 0x80u);
        {
            v_76 = pos_18;
            x_44 = x_43;
            y_44 = y_43;
            z_44 = z_43;
            {
                c.putF(v_76, x_44);
                c.putF((v_76 + 0x4u), y_44);
                c.putF((v_76 + 0x8u), z_44);
            }
            v_77 = pos_18;
            m_51 = m_50;
            {
                c.call(0x30A2B0u, 0x26CEE8u, {I(v_77), I(m_51), I(v_77)}); // sceVu0ApplyMatrix
            }
        }
        d_15 = (sp + 0x60u);
        a_6 = (sp + 0x70u);
        b_13 = (sp + 0x40u);
        ret_8 = (sp + 0x90u);
        tmp_8 = (sp + 0xA0u);
        {
            c.putQuad(tmp_8, vf0);
            vf4 = c.quad(a_6);
            vf5 = c.quad(b_13);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_8, vf4);
            vf4 = c.quad(tmp_8);
            c.putQuad(ret_8, vf4);
            v_78 = d_15;
            x_45 = c.f32(ret_8);
            y_45 = c.f32((ret_8 + 0x4u));
            z_45 = c.f32((ret_8 + 0x8u));
            {
                c.putF(v_78, x_45);
                c.putF((v_78 + 0x4u), y_45);
                c.putF((v_78 + 0x8u), z_45);
            }
        }
        self_5 = self;
        dir_4 = (sp + 0x60u);
        {
            c.call(0x1F8180u, 0x26CF38u, {}, {c.f32(dir_4), c.f32((dir_4 + 0x8u))}); // capVu0Atan2
            t80 = c.f0();
            yaw_19 = t80;
            c.call(0x2DA1F8u, 0x26CF50u, {}, {c.f32((self_5 + 0x104u)), yaw_19, 0.7853982f}); // Turn_dest_dir
            t81 = c.f0();
            yaw_19 = t81;
            c.call(0x1F7D48u, 0x26CF5Cu, {}, {(fadd(yaw_19, c.f32((self_5 + 0x104u))))}); // Adjust_theta
            t82 = c.f0();
            t79 = t82;
            goto end137;
        }
    end137:;
        v_79 = (sp + 0x50u);
        mtx_15 = sp;
        yaw_20 = t79;
        {
            c.call(0x147988u, 0x26D984u, {I(mtx_15)}, {yaw_20}); // MtxInitRotY
            v_80 = v_79;
            m_52 = mtx_15;
            {
                c.call(0x30A2B0u, 0x26D994u, {I(v_80), I(m_52), I(v_80)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 11;
        break;
        case 18:;
        speed_16 = 0.5f;
        atHighest_16 = 0.8f;
        {
            c.call(0x1FA010u, 0x26CF7Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t84 = static_cast<int32_t>(c.v0());
            t83 = (t84 == 5 ? atHighest_16 : speed_16);
            goto end140;
        }
    end140:;
        c.putF((sp + 0x58u), t83);
        c.call(0x31D020u, 0x26CFA4u, {}); // fRand1_1
        t85 = c.f0();
        c.putF((sp + 0x58u), fadd(c.f32((sp + 0x58u)), (fmul(t85, 0.1f))));
        c.call(0x31D020u, 0x26CFD0u, {}); // fRand1_1
        t86 = c.f0();
        c.putF((sp + 0x50u), (fmul(t86, 0.3f)));
        c.call(0x31D020u, 0x26CFDCu, {}); // fRand1_1
        v_81 = (sp + 0x50u);
        mtx_16 = sp;
        yaw_21 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26CFE8u, {I(mtx_16)}, {yaw_21}); // MtxInitRotY
            v_82 = v_81;
            m_53 = mtx_16;
            {
                c.call(0x30A2B0u, 0x26CFF8u, {I(v_82), I(m_53), I(v_82)}); // sceVu0ApplyMatrix
            }
        }
        pos_19 = (sp + 0x40u);
        x_46 = 0.0f;
        y_46 = 0.0f;
        z_46 = 0.3f;
        m_54 = (self + 0x80u);
        {
            v_83 = pos_19;
            x_47 = x_46;
            y_47 = y_46;
            z_47 = z_46;
            {
                c.putF(v_83, x_47);
                c.putF((v_83 + 0x4u), y_47);
                c.putF((v_83 + 0x8u), z_47);
            }
            v_84 = pos_19;
            m_55 = m_54;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_84), I(m_55), I(v_84)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 23;
        break;
        case 19:;
        speed_17 = 0.5f;
        atHighest_17 = 0.8f;
        {
            c.call(0x1FA010u, 0x26D02Cu, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t88 = static_cast<int32_t>(c.v0());
            t87 = (t88 == 5 ? atHighest_17 : speed_17);
            goto end146;
        }
    end146:;
        c.putF((sp + 0x58u), t87);
        c.call(0x31D020u, 0x26D054u, {}); // fRand1_1
        t89 = c.f0();
        c.putF((sp + 0x58u), fadd(c.f32((sp + 0x58u)), (fmul(t89, 0.1f))));
        switch (arg)
        {
            case 0:;
            break;
            case 1:;
            c.putF((sp + 0x50u), 0.3f);
            break;
            case 2:;
            c.putF((sp + 0x50u), (-0.3f));
            break;
            case 3:;
            c.putF((sp + 0x50u), 0.15f);
            break;
            case 4:;
            c.putF((sp + 0x50u), (-0.15f));
            break;
        }
        v_85 = (sp + 0x50u);
        mtx_17 = sp;
        yaw_22 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D0F4u, {I(mtx_17)}, {yaw_22}); // MtxInitRotY
            v_86 = v_85;
            m_56 = mtx_17;
            {
                c.call(0x30A2B0u, 0x26D104u, {I(v_86), I(m_56), I(v_86)}); // sceVu0ApplyMatrix
            }
        }
        pos_20 = (sp + 0x40u);
        x_48 = 0.0f;
        y_48 = 0.0f;
        z_48 = 0.3f;
        m_57 = (self + 0x80u);
        {
            v_87 = pos_20;
            x_49 = x_48;
            y_49 = y_48;
            z_49 = z_48;
            {
                c.putF(v_87, x_49);
                c.putF((v_87 + 0x4u), y_49);
                c.putF((v_87 + 0x8u), z_49);
            }
            v_88 = pos_20;
            m_58 = m_57;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_88), I(m_58), I(v_88)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 23;
        break;
        case 20:;
        speed_18 = 0.8f;
        atHighest_18 = 1.0f;
        {
            c.call(0x1FA010u, 0x26D148u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t91 = static_cast<int32_t>(c.v0());
            t90 = (t91 == 5 ? atHighest_18 : speed_18);
            goto end152;
        }
    end152:;
        c.putF((sp + 0x58u), t90);
        v_89 = (sp + 0x50u);
        mtx_18 = sp;
        yaw_23 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D170u, {I(mtx_18)}, {yaw_23}); // MtxInitRotY
            v_90 = v_89;
            m_59 = mtx_18;
            {
                c.call(0x30A2B0u, 0x26D180u, {I(v_90), I(m_59), I(v_90)}); // sceVu0ApplyMatrix
            }
        }
        d_16 = (sp + 0x40u);
        s_8 = c.u32((self + 0xF0u));
        {
            if (d_16 != s_8)
            {
                c.putF(d_16, c.f32(s_8));
                c.putF((d_16 + 0x4u), c.f32((s_8 + 0x4u)));
                c.putF((d_16 + 0x8u), c.f32((s_8 + 0x8u)));
            }
        }
        c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.5f));
        throwType = 2;
        break;
        case 21:;
        c.putF((sp + 0x80u), 0.43633232f);
        c.putF((sp + 0x88u), 0.0f);
        switch (arg)
        {
            case 0:;
            default:;
            c.putF((sp + 0x84u), (-0.7853982f));
            break;
            case 1:;
            c.putF((sp + 0x84u), (-0.47123888f));
            break;
            case 2:;
            c.putF((sp + 0x84u), (-0.15707964f));
            break;
            case 3:;
            c.putF((sp + 0x84u), 0.15707964f);
            break;
            case 4:;
            c.putF((sp + 0x84u), 0.47123888f);
            break;
            case 5:;
            c.putF((sp + 0x84u), 0.7853982f);
            break;
        }
        c.putF((sp + 0x84u), (fadd(c.f32((sp + 0x84u)), c.f32((self + 0x104u)))));
        c.call(0x1F7D48u, 0x26D290u, {}, {c.f32((sp + 0x84u))}); // Adjust_theta
        t92 = c.f0();
        c.putF((sp + 0x84u), t92);
        c.call(0x147728u, 0x26D2A4u, {I(sp), I((sp + 0x80u)), I8(0u)}); // MtxInitRotVec
        c.putF((sp + 0x58u), 0.5f);
        v_91 = (sp + 0x50u);
        m_60 = sp;
        {
            c.call(0x30A2B0u, 0x26D2C0u, {I(v_91), I(m_60), I(v_91)}); // sceVu0ApplyMatrix
        }
        b_14 = self;
        frame_8 = (sp + 0x90u);
        idx_8 = 6;
        {
            t94 = static_cast<int32_t>(c.u8((b_14 + 0x2B4u)));
            n_8 = t94;
            c.put32(frame_8, t94);
            if (idx_8 < n_8)
            {
                t93 = c.u32((c.u32((b_14 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
                goto end157;
            }
            t93 = 0x0u;
            goto end157;
        }
    end157:;
        part = t93;
        if (part != 0x0u)
        {
            d_17 = (sp + 0x40u);
            s_9 = c.u32((part + 0xF0u));
            {
                if (d_17 != s_9)
                {
                    c.putF(d_17, c.f32(s_9));
                    c.putF((d_17 + 0x4u), c.f32((s_9 + 0x4u)));
                    c.putF((d_17 + 0x8u), c.f32((s_9 + 0x8u)));
                }
            }
        }
        else
        {
            d_18 = (sp + 0x40u);
            s_10 = c.u32((self + 0xF0u));
            {
                if (d_18 != s_10)
                {
                    c.putF(d_18, c.f32(s_10));
                    c.putF((d_18 + 0x4u), c.f32((s_10 + 0x4u)));
                    c.putF((d_18 + 0x8u), c.f32((s_10 + 0x8u)));
                }
            }
            c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 2.0f));
        }
        throwType = 29;
        break;
        case 22:;
        speed_19 = 0.5f;
        atHighest_19 = 0.8f;
        {
            c.call(0x1FA010u, 0x26D370u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t96 = static_cast<int32_t>(c.v0());
            t95 = (t96 == 5 ? atHighest_19 : speed_19);
            goto end160;
        }
    end160:;
        c.putF((sp + 0x58u), t95);
        v_92 = (sp + 0x50u);
        mtx_19 = sp;
        yaw_24 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D3A0u, {I(mtx_19)}, {yaw_24}); // MtxInitRotY
            v_93 = v_92;
            m_61 = mtx_19;
            {
                c.call(0x30A2B0u, 0x26D3B0u, {I(v_93), I(m_61), I(v_93)}); // sceVu0ApplyMatrix
            }
        }
        pos_21 = (sp + 0x40u);
        x_50 = 0.0f;
        y_50 = 0.3f;
        z_50 = 0.3f;
        m_62 = (self + 0x80u);
        {
            v_94 = pos_21;
            x_51 = x_50;
            y_51 = y_50;
            z_51 = z_50;
            {
                c.putF(v_94, x_51);
                c.putF((v_94 + 0x4u), y_51);
                c.putF((v_94 + 0x8u), z_51);
            }
            v_95 = pos_21;
            m_63 = m_62;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_95), I(m_63), I(v_95)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 16;
        break;
        case 23:;
        c.putF((sp + 0x58u), 0.3f);
        v_96 = (sp + 0x50u);
        mtx_20 = sp;
        yaw_25 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D3F8u, {I(mtx_20)}, {yaw_25}); // MtxInitRotY
            v_97 = v_96;
            m_64 = mtx_20;
            {
                c.call(0x30A2B0u, 0x26D408u, {I(v_97), I(m_64), I(v_97)}); // sceVu0ApplyMatrix
            }
        }
        pos_22 = (sp + 0x40u);
        x_52 = 0.0f;
        y_52 = 1.3f;
        z_52 = 0.3f;
        m_65 = (self + 0x80u);
        {
            v_98 = pos_22;
            x_53 = x_52;
            y_53 = y_52;
            z_53 = z_52;
            {
                c.putF(v_98, x_53);
                c.putF((v_98 + 0x4u), y_53);
                c.putF((v_98 + 0x8u), z_53);
            }
            v_99 = pos_22;
            m_66 = m_65;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_99), I(m_66), I(v_99)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 26;
        break;
        case 24:;
        speed_20 = 0.5f;
        atHighest_20 = 0.8f;
        {
            c.call(0x1FA010u, 0x26D444u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t98 = static_cast<int32_t>(c.v0());
            t97 = (t98 == 5 ? atHighest_20 : speed_20);
            goto end171;
        }
    end171:;
        c.putF((sp + 0x58u), t97);
        v_100 = (sp + 0x50u);
        mtx_21 = sp;
        yaw_26 = c.f32((self + 0x104u));
        {
            c.call(0x147988u, 0x26D478u, {I(mtx_21)}, {yaw_26}); // MtxInitRotY
            v_101 = v_100;
            m_67 = mtx_21;
            {
                c.call(0x30A2B0u, 0x26D488u, {I(v_101), I(m_67), I(v_101)}); // sceVu0ApplyMatrix
            }
        }
        pos_23 = (sp + 0x40u);
        x_54 = 0.0f;
        y_54 = 1.3f;
        z_54 = 0.3f;
        m_68 = (self + 0x80u);
        {
            v_102 = pos_23;
            x_55 = x_54;
            y_55 = y_54;
            z_55 = z_54;
            {
                c.putF(v_102, x_55);
                c.putF((v_102 + 0x4u), y_55);
                c.putF((v_102 + 0x8u), z_55);
            }
            v_103 = pos_23;
            m_69 = m_68;
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(v_103), I(m_69), I(v_103)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 17;
        break;
        case 25:;
        speed_21 = 1.2f;
        atHighest_21 = 1.5f;
        {
            c.call(0x1FA010u, 0x26D4E4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t100 = static_cast<int32_t>(c.v0());
            t99 = (t100 == 5 ? atHighest_21 : speed_21);
            goto end177;
        }
    end177:;
        c.putF((sp + 0x58u), t99);
        d_19 = (sp + 0x40u);
        s_11 = c.u32((self + 0xF0u));
        {
            if (d_19 != s_11)
            {
                c.putF(d_19, c.f32(s_11));
                c.putF((d_19 + 0x4u), c.f32((s_11 + 0x4u)));
                c.putF((d_19 + 0x8u), c.f32((s_11 + 0x8u)));
            }
        }
        c.putF((sp + 0x44u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        b_15 = self;
        frame_9 = (sp + 0x90u);
        idx_9 = 9;
        {
            t102 = static_cast<int32_t>(c.u8((b_15 + 0x2B4u)));
            n_9 = t102;
            c.put32(frame_9, t102);
            if (idx_9 < n_9)
            {
                t101 = c.u32((c.u32((b_15 + 0x278u)) + static_cast<uint32_t>(idx_9) * 4u));
                goto end179;
            }
            t101 = 0x0u;
            goto end179;
        }
    end179:;
        part = t101;
        b_16 = self;
        frame_10 = (sp + 0x90u);
        idx_10 = 14;
        {
            t104 = static_cast<int32_t>(c.u8((b_16 + 0x2B4u)));
            n_10 = t104;
            c.put32(frame_10, t104);
            if (idx_10 < n_10)
            {
                t103 = c.u32((c.u32((b_16 + 0x278u)) + static_cast<uint32_t>(idx_10) * 4u));
                goto end180;
            }
            t103 = 0x0u;
            goto end180;
        }
    end180:;
        part2 = t103;
        if (((part != 0x0u) && (part2 != 0x0u)))
        {
            d_20 = (sp + 0x40u);
            a_7 = c.u32((part + 0xF0u));
            b_17 = c.u32((part2 + 0xF0u));
            ret_9 = (sp + 0x90u);
            sum = (sp + 0xA0u);
            tmp_9 = (sp + 0xC0u);
            {
                vf4 = c.quad(a_7);
                c.putQuad(tmp_9, vf4);
                vf4 = c.quad(tmp_9);
                vf5 = c.quad(b_17);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(tmp_9, vf4);
                vf4 = c.quad(tmp_9);
                c.putQuad(sum, vf4);
                vf4 = c.quad(sum);
                c.putQuad(tmp_9, vf4);
                vf4 = c.quad(tmp_9);
                g105 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
                vf5 = hold(_mm_castsi128_ps(g105));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(tmp_9, vf4);
                vf4 = c.quad(tmp_9);
                c.putQuad(ret_9, vf4);
                v_104 = d_20;
                x_56 = c.f32(ret_9);
                y_56 = c.f32((ret_9 + 0x4u));
                z_56 = c.f32((ret_9 + 0x8u));
                {
                    c.putF(v_104, x_56);
                    c.putF((v_104 + 0x4u), y_56);
                    c.putF((v_104 + 0x8u), z_56);
                }
            }
            c.putF((sp + 0x44u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        }
        c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 0.3f));
        d_21 = (sp + 0x60u);
        a_8 = (sp + 0x70u);
        b_18 = (sp + 0x40u);
        ret_10 = (sp + 0x90u);
        tmp_10 = (sp + 0xA0u);
        {
            c.putQuad(tmp_10, vf0);
            vf4 = c.quad(a_8);
            vf5 = c.quad(b_18);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_10, vf4);
            vf4 = c.quad(tmp_10);
            c.putQuad(ret_10, vf4);
            v_105 = d_21;
            x_57 = c.f32(ret_10);
            y_57 = c.f32((ret_10 + 0x4u));
            z_57 = c.f32((ret_10 + 0x8u));
            {
                c.putF(v_105, x_57);
                c.putF((v_105 + 0x4u), y_57);
                c.putF((v_105 + 0x8u), z_57);
            }
        }
        c.call(0x1F8180u, 0x26D660u, {}, {c.f32((sp + 0x60u)), c.f32((sp + 0x68u))}); // capVu0Atan2
        t106 = c.f0();
        yaw = t106;
        switch (arg)
        {
            case 0:;
            default:;
            yaw = fadd(yaw, 0.0f);
            break;
            case 1:;
            yaw = fadd(yaw, 0.08726646f);
            break;
            case 2:;
            yaw = fadd(yaw, 0.17453292f);
            break;
            case 3:;
            yaw = fadd(yaw, 0.2617994f);
            break;
            case 4:;
            yaw = fadd(yaw, 0.0f);
            break;
            case 5:;
            yaw = fadd(yaw, (-0.08726646f));
            break;
            case 6:;
            yaw = fadd(yaw, (-0.17453292f));
            break;
            case 7:;
            yaw = fadd(yaw, (-0.2617994f));
            break;
        }
        v_106 = (sp + 0x50u);
        mtx_22 = sp;
        yaw_27 = yaw;
        {
            c.call(0x147988u, 0x26D984u, {I(mtx_22)}, {yaw_27}); // MtxInitRotY
            v_107 = v_106;
            m_70 = mtx_22;
            {
                c.call(0x30A2B0u, 0x26D994u, {I(v_107), I(m_70), I(v_107)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 31;
        break;
        case 26:;
        speed_22 = 0.8f;
        atHighest_22 = 1.0f;
        {
            c.call(0x1FA010u, 0x26D740u, {I(0x569B70u)}); // cCoreSave_getGameLevel
            t108 = static_cast<int32_t>(c.v0());
            t107 = (t108 == 5 ? atHighest_22 : speed_22);
            goto end187;
        }
    end187:;
        c.putF((sp + 0x58u), t107);
        d_22 = (sp + 0x40u);
        s_12 = c.u32((self + 0xF0u));
        {
            if (d_22 != s_12)
            {
                c.putF(d_22, c.f32(s_12));
                c.putF((d_22 + 0x4u), c.f32((s_12 + 0x4u)));
                c.putF((d_22 + 0x8u), c.f32((s_12 + 0x8u)));
            }
        }
        c.putF((sp + 0x44u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        b_19 = self;
        frame_11 = (sp + 0x90u);
        idx_11 = 9;
        {
            t110 = static_cast<int32_t>(c.u8((b_19 + 0x2B4u)));
            n_11 = t110;
            c.put32(frame_11, t110);
            if (idx_11 < n_11)
            {
                t109 = c.u32((c.u32((b_19 + 0x278u)) + static_cast<uint32_t>(idx_11) * 4u));
                goto end189;
            }
            t109 = 0x0u;
            goto end189;
        }
    end189:;
        part = t109;
        b_20 = self;
        frame_12 = (sp + 0x90u);
        idx_12 = 14;
        {
            t112 = static_cast<int32_t>(c.u8((b_20 + 0x2B4u)));
            n_12 = t112;
            c.put32(frame_12, t112);
            if (idx_12 < n_12)
            {
                t111 = c.u32((c.u32((b_20 + 0x278u)) + static_cast<uint32_t>(idx_12) * 4u));
                goto end190;
            }
            t111 = 0x0u;
            goto end190;
        }
    end190:;
        part2 = t111;
        if (((part != 0x0u) && (part2 != 0x0u)))
        {
            d_23 = (sp + 0x40u);
            a_9 = c.u32((part + 0xF0u));
            b_21 = c.u32((part2 + 0xF0u));
            ret_11 = (sp + 0x90u);
            sum_2 = (sp + 0xA0u);
            tmp_11 = (sp + 0xB0u);
            {
                vf4 = c.quad(a_9);
                c.putQuad(tmp_11, vf4);
                vf4 = c.quad(tmp_11);
                vf5 = c.quad(b_21);
                vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                c.putQuad(tmp_11, vf4);
                vf4 = c.quad(tmp_11);
                c.putQuad(sum_2, vf4);
                vf4 = c.quad(sum_2);
                c.putQuad(tmp_11, vf4);
                vf4 = c.quad(tmp_11);
                g113 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(0.5f)));
                vf5 = hold(_mm_castsi128_ps(g113));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(tmp_11, vf4);
                vf4 = c.quad(tmp_11);
                c.putQuad(ret_11, vf4);
                v_108 = d_23;
                x_58 = c.f32(ret_11);
                y_58 = c.f32((ret_11 + 0x4u));
                z_58 = c.f32((ret_11 + 0x8u));
                {
                    c.putF(v_108, x_58);
                    c.putF((v_108 + 0x4u), y_58);
                    c.putF((v_108 + 0x8u), z_58);
                }
            }
            c.putF((sp + 0x44u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        }
        c.putF((sp + 0x44u), fadd(c.f32((sp + 0x44u)), 1.5f));
        d_24 = (sp + 0x60u);
        a_10 = (sp + 0x70u);
        b_22 = (sp + 0x40u);
        ret_12 = (sp + 0x90u);
        tmp_12 = (sp + 0xA0u);
        {
            c.putQuad(tmp_12, vf0);
            vf4 = c.quad(a_10);
            vf5 = c.quad(b_22);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(tmp_12, vf4);
            vf4 = c.quad(tmp_12);
            c.putQuad(ret_12, vf4);
            v_109 = d_24;
            x_59 = c.f32(ret_12);
            y_59 = c.f32((ret_12 + 0x4u));
            z_59 = c.f32((ret_12 + 0x8u));
            {
                c.putF(v_109, x_59);
                c.putF((v_109 + 0x4u), y_59);
                c.putF((v_109 + 0x8u), z_59);
            }
        }
        c.call(0x1F8180u, 0x26D8B8u, {}, {c.f32((sp + 0x60u)), c.f32((sp + 0x68u))}); // capVu0Atan2
        t114 = c.f0();
        yaw = t114;
        switch (arg)
        {
            case 0:;
            default:;
            yaw = fadd(yaw, 0.0f);
            break;
            case 1:;
            yaw = fadd(yaw, 0.17453292f);
            break;
            case 2:;
            yaw = fadd(yaw, 0.34906584f);
            break;
            case 3:;
            yaw = fadd(yaw, 0.5235988f);
            break;
            case 4:;
            yaw = fadd(yaw, 0.0f);
            break;
            case 5:;
            yaw = fadd(yaw, (-0.17453292f));
            break;
            case 6:;
            yaw = fadd(yaw, (-0.34906584f));
            break;
            case 7:;
            yaw = fadd(yaw, (-0.5235988f));
            break;
        }
        c.call(0x1F7D48u, 0x26D970u, {}, {yaw}); // Adjust_theta
        t115 = c.f0();
        v_110 = (sp + 0x50u);
        mtx_23 = sp;
        yaw_28 = t115;
        {
            c.call(0x147988u, 0x26D984u, {I(mtx_23)}, {yaw_28}); // MtxInitRotY
            v_111 = v_110;
            m_71 = mtx_23;
            {
                c.call(0x30A2B0u, 0x26D994u, {I(v_111), I(m_71), I(v_111)}); // sceVu0ApplyMatrix
            }
        }
        throwType = 32;
        break;
        case 27:;
        c.call(0x1F7D48u, 0x26D9E0u, {}, {(arg != 0 ? (fadd(c.f32((self + 0x104u)), 0.17453292f)) : (fsub(c.f32((self + 0x104u)), 0.17453292f)))}); // Adjust_theta
        t116 = c.f0();
        yaw = t116;
        c.putF((sp + 0x58u), 0.3f);
        v_112 = (sp + 0x50u);
        mtx_24 = sp;
        yaw_29 = yaw;
        {
            c.call(0x147988u, 0x26D9F0u, {I(mtx_24)}, {yaw_29}); // MtxInitRotY
            v_113 = v_112;
            m_72 = mtx_24;
            {
                c.call(0x30A2B0u, 0x26DA00u, {I(v_113), I(m_72), I(v_113)}); // sceVu0ApplyMatrix
            }
        }
        pos_24 = (sp + 0x40u);
        x_60 = (arg != 0 ? 1.0f : (-1.0f));
        y_60 = 1.3f;
        z_60 = 0.3f;
        m_73 = (self + 0x80u);
        {
            v_114 = pos_24;
            x_61 = x_60;
            y_61 = y_60;
            z_61 = z_60;
            {
                c.putF(v_114, x_61);
                c.putF((v_114 + 0x4u), y_61);
                c.putF((v_114 + 0x8u), z_61);
            }
            v_115 = pos_24;
            m_74 = m_73;
            {
                c.call(0x30A2B0u, 0x26DA48u, {I(v_115), I(m_74), I(v_115)}); // sceVu0ApplyMatrix
            }
        }
        throwType = (arg != 0 ? 27 : 28);
        break;
    }
    self_6 = obj;
    {
        t117 = c.u32((self_6 + 0x214u));
        goto end202;
    }
end202:;
    self_7 = obj;
    {
        t118 = c.u32((self_7 + 0x214u));
        goto end203;
    }
end203:;
    c.callAt(c.u32((t117 + 0x44u)), 0x26DA68u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t118 + 0x40u))))))});
    d_25 = c.u32((obj + 0xF0u));
    s_13 = (sp + 0x40u);
    {
        if (d_25 != s_13)
        {
            c.putF(d_25, c.f32(s_13));
            c.putF((d_25 + 0x4u), c.f32((s_13 + 0x4u)));
            c.putF((d_25 + 0x8u), c.f32((s_13 + 0x8u)));
        }
    }
    d_26 = (obj + 0x490u);
    s_14 = c.u32((obj + 0xF0u));
    {
        if (d_26 != s_14)
        {
            c.putF(d_26, c.f32(s_14));
            c.putF((d_26 + 0x4u), c.f32((s_14 + 0x4u)));
            c.putF((d_26 + 0x8u), c.f32((s_14 + 0x8u)));
        }
    }
    c.putF((obj + 0x100u), 0.0f);
    c.putF((obj + 0x104u), 0.0f);
    c.putF((obj + 0x108u), 0.0f);
    c.call(0x1BB548u, 0x26DAD4u, {I(obj), I(self), I((sp + 0x50u)), I(throwType)}); // cOmbe_SetSpeed
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- ours/26DB00.c

// func_0026DB00
template <class Env>
bool f26DB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t type{};
    int32_t side{};
    uint32_t player{};
    uint32_t obj{};
    uint32_t part{};
    float yaw{};
    int32_t throwType{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t b{};
    uint32_t frame{};
    int32_t idx{};
    uint32_t t3{};
    int32_t n{};
    int32_t t4{};
    uint32_t d_2{};
    uint32_t s_2{};
    uint32_t b_2{};
    uint32_t frame_2{};
    int32_t idx_2{};
    uint32_t t5{};
    int32_t n_2{};
    int32_t t6{};
    uint32_t d_3{};
    uint32_t s_3{};
    float t7{};
    uint32_t b_3{};
    uint32_t frame_3{};
    int32_t idx_3{};
    uint32_t t8{};
    int32_t n_3{};
    int32_t t9{};
    uint32_t d_4{};
    uint32_t s_4{};
    uint32_t b_4{};
    uint32_t frame_4{};
    int32_t idx_4{};
    uint32_t t10{};
    int32_t n_4{};
    int32_t t11{};
    uint32_t a_{};
    uint32_t m_{};
    uint32_t t_{};
    uint32_t r_{};
    uint32_t b_5{};
    uint32_t frame_5{};
    int32_t idx_5{};
    uint32_t t12{};
    int32_t n_5{};
    int32_t t13{};
    uint32_t a__2{};
    uint32_t m__2{};
    uint32_t t__2{};
    uint32_t r__2{};
    uint32_t b_6{};
    uint32_t frame_6{};
    int32_t idx_6{};
    uint32_t t14{};
    int32_t n_6{};
    int32_t t15{};
    uint32_t d_5{};
    uint32_t s_5{};
    uint32_t b_7{};
    uint32_t frame_7{};
    int32_t idx_7{};
    uint32_t t16{};
    int32_t n_7{};
    int32_t t17{};
    uint32_t d_6{};
    uint32_t s_6{};
    uint32_t b_8{};
    uint32_t frame_8{};
    int32_t idx_8{};
    uint32_t t18{};
    int32_t n_8{};
    int32_t t19{};
    float s_{};
    uint32_t t__3{};
    uint32_t a__3{};
    __m128i g20{};
    float s__2{};
    uint32_t t__4{};
    uint32_t a__4{};
    __m128i g21{};
    uint32_t a__5{};
    uint32_t b_{};
    uint32_t t__5{};
    uint32_t d_{};
    uint32_t part2{};
    uint32_t b_9{};
    uint32_t frame_9{};
    int32_t idx_9{};
    uint32_t t22{};
    int32_t n_9{};
    int32_t t23{};
    uint32_t d_7{};
    uint32_t s_7{};
    uint32_t b_10{};
    uint32_t frame_10{};
    int32_t idx_10{};
    uint32_t t24{};
    int32_t n_10{};
    int32_t t25{};
    float s__3{};
    uint32_t t__6{};
    uint32_t a__6{};
    __m128i g26{};
    float s__4{};
    uint32_t t__7{};
    uint32_t a__7{};
    __m128i g27{};
    uint32_t a__8{};
    uint32_t b__2{};
    uint32_t t__8{};
    uint32_t d__2{};
    uint32_t self_2{};
    uint32_t t28{};
    uint32_t self_3{};
    uint32_t t29{};
    uint32_t d_8{};
    uint32_t s_8{};
    uint32_t d_9{};
    uint32_t s_9{};
    uint32_t v{};
    float x{};
    float y{};
    float z{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    side = static_cast<int32_t>(c.arg(2));
    c.call(0x2DB6B0u, 0x26DB30u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    player = t1;
    c.call(0x30FA98u, 0x26DB40u, {I(958), I(0xFFFF)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    obj = t2;
    if (obj == 0x0u)
    {
        goto done;
    }
    c.putQuad(sp, vf0);
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    c.putF((sp + 0x10u), 0.0f);
    c.putF((sp + 0x14u), 0.0f);
    c.putF((sp + 0x18u), 0.0f);
    yaw = c.f32((self + 0x104u));
    d = sp;
    s = c.u32((self + 0xF0u));
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    switch (type)
    {
        case 0:;
        default:;
        if (c.s32((self + 0x74Cu)) != 0)
        {
            b = static_cast<uint32_t>(c.s32((self + 0x74Cu)));
            frame = (sp + 0x30u);
            idx = 14;
            {
                t4 = static_cast<int32_t>(c.u8((b + 0x2B4u)));
                n = t4;
                c.put32(frame, t4);
                if (idx < n)
                {
                    t3 = c.u32((c.u32((b + 0x278u)) + static_cast<uint32_t>(idx) * 4u));
                    goto end2;
                }
                t3 = 0x0u;
                goto end2;
            }
        end2:;
            part = t3;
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
            c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        }
        c.call(0x2CB968u, 0x26DC34u, {I(0x5FEE00u), I(2), I16(284), I(sp), I(0u), I(0)}); // cSnd_SeCall
        throwType = 35;
        c.call(0x2CB968u, 0x26DE9Cu, {I(0x5FEE00u), I(2), I16(291), I(sp), I(0u), I(0)}); // cSnd_SeCall
        break;
        case 1:;
        b_2 = self;
        frame_2 = (sp + 0x30u);
        idx_2 = 16;
        {
            t6 = static_cast<int32_t>(c.u8((b_2 + 0x2B4u)));
            n_2 = t6;
            c.put32(frame_2, t6);
            if (idx_2 < n_2)
            {
                t5 = c.u32((c.u32((b_2 + 0x278u)) + static_cast<uint32_t>(idx_2) * 4u));
                goto end4;
            }
            t5 = 0x0u;
            goto end4;
        }
    end4:;
        part = t5;
        if (part != 0x0u)
        {
            d_3 = sp;
            s_3 = c.u32((part + 0xF0u));
            {
                if (d_3 != s_3)
                {
                    c.putF(d_3, c.f32(s_3));
                    c.putF((d_3 + 0x4u), c.f32((s_3 + 0x4u)));
                    c.putF((d_3 + 0x8u), c.f32((s_3 + 0x8u)));
                }
            }
            c.call(0x1F7D48u, 0x26DC98u, {}, {(fadd(yaw, c.f32((self + 0x16F4u))))}); // Adjust_theta
            t7 = c.f0();
            yaw = t7;
        }
        c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        throwType = 33;
        if (side != 0)
        {
            throwType = 34;
        }
        break;
        case 2:;
        if (c.s32((self + 0x74Cu)) != 0)
        {
            b_3 = static_cast<uint32_t>(c.s32((self + 0x74Cu)));
            frame_3 = (sp + 0x30u);
            idx_3 = 14;
            {
                t9 = static_cast<int32_t>(c.u8((b_3 + 0x2B4u)));
                n_3 = t9;
                c.put32(frame_3, t9);
                if (idx_3 < n_3)
                {
                    t8 = c.u32((c.u32((b_3 + 0x278u)) + static_cast<uint32_t>(idx_3) * 4u));
                    goto end6;
                }
                t8 = 0x0u;
                goto end6;
            }
        end6:;
            part = t8;
            if (part != 0x0u)
            {
                d_4 = sp;
                s_4 = c.u32((part + 0xF0u));
                {
                    if (d_4 != s_4)
                    {
                        c.putF(d_4, c.f32(s_4));
                        c.putF((d_4 + 0x4u), c.f32((s_4 + 0x4u)));
                        c.putF((d_4 + 0x8u), c.f32((s_4 + 0x8u)));
                    }
                }
            }
            c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        }
        c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        throwType = 36;
        break;
        case 3:;
        if (side != 0)
        {
            b_4 = self;
            frame_4 = (sp + 0x30u);
            idx_4 = 28;
            {
                t11 = static_cast<int32_t>(c.u8((b_4 + 0x2B4u)));
                n_4 = t11;
                c.put32(frame_4, t11);
                if (idx_4 < n_4)
                {
                    t10 = c.u32((c.u32((b_4 + 0x278u)) + static_cast<uint32_t>(idx_4) * 4u));
                    goto end8;
                }
                t10 = 0x0u;
                goto end8;
            }
        end8:;
            part = t10;
            if (part != 0x0u)
            {
                c.putF((sp + 0x20u), 0.0f);
                c.putF((sp + 0x24u), 0.3f);
                c.putF((sp + 0x28u), (-0.4f));
                a_ = (sp + 0x20u);
                m_ = (part + 0x80u);
                t_ = (sp + 0x50u);
                vf4 = c.quad(a_);
                c.putQuad((sp + 0x50u), vf4);
                c.call(0x30A2B0u, 0x26DD98u, {I(t_), I(m_), I(t_)}); // sceVu0ApplyMatrix
                vf4 = c.quad(t_);
                c.putQuad((sp + 0x40u), vf4);
                r_ = (sp + 0x40u);
                if (sp != r_)
                {
                    c.putF(sp, c.f32((sp + 0x40u)));
                    c.putF((sp + 0x4u), c.f32((sp + 0x44u)));
                    c.putF((sp + 0x8u), c.f32((sp + 0x48u)));
                }
            }
        }
        else
        {
            b_5 = self;
            frame_5 = (sp + 0x30u);
            idx_5 = 22;
            {
                t13 = static_cast<int32_t>(c.u8((b_5 + 0x2B4u)));
                n_5 = t13;
                c.put32(frame_5, t13);
                if (idx_5 < n_5)
                {
                    t12 = c.u32((c.u32((b_5 + 0x278u)) + static_cast<uint32_t>(idx_5) * 4u));
                    goto end9;
                }
                t12 = 0x0u;
                goto end9;
            }
        end9:;
            part = t12;
            if (part != 0x0u)
            {
                c.putF((sp + 0x20u), 0.0f);
                c.putF((sp + 0x24u), 0.3f);
                c.putF((sp + 0x28u), (-0.4f));
                a__2 = (sp + 0x20u);
                m__2 = (part + 0x80u);
                t__2 = (sp + 0x40u);
                vf4 = c.quad(a__2);
                c.putQuad((sp + 0x40u), vf4);
                c.call(0x30A2B0u, 0x26DE24u, {I(t__2), I(m__2), I(t__2)}); // sceVu0ApplyMatrix
                vf4 = c.quad(t__2);
                c.putQuad((sp + 0x30u), vf4);
                r__2 = (sp + 0x30u);
                if (sp != r__2)
                {
                    c.putF(sp, c.f32((sp + 0x30u)));
                    c.putF((sp + 0x4u), c.f32((sp + 0x34u)));
                    c.putF((sp + 0x8u), c.f32((sp + 0x38u)));
                }
            }
        }
        c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        c.call(0x2CB968u, 0x26DE80u, {I(0x5FEE00u), I(2), I16(284), I(sp), I(0u), I(0)}); // cSnd_SeCall
        throwType = 37;
        c.call(0x2CB968u, 0x26DE9Cu, {I(0x5FEE00u), I(2), I16(291), I(sp), I(0u), I(0)}); // cSnd_SeCall
        break;
        case 4:;
        if (c.s32((self + 0x74Cu)) != 0)
        {
            b_6 = static_cast<uint32_t>(c.s32((self + 0x74Cu)));
            frame_6 = (sp + 0x30u);
            idx_6 = 8;
            {
                t15 = static_cast<int32_t>(c.u8((b_6 + 0x2B4u)));
                n_6 = t15;
                c.put32(frame_6, t15);
                if (idx_6 < n_6)
                {
                    t14 = c.u32((c.u32((b_6 + 0x278u)) + static_cast<uint32_t>(idx_6) * 4u));
                    goto end10;
                }
                t14 = 0x0u;
                goto end10;
            }
        end10:;
            part = t14;
            if (part != 0x0u)
            {
                d_5 = sp;
                s_5 = c.u32((part + 0xF0u));
                {
                    if (d_5 != s_5)
                    {
                        c.putF(d_5, c.f32(s_5));
                        c.putF((d_5 + 0x4u), c.f32((s_5 + 0x4u)));
                        c.putF((d_5 + 0x8u), c.f32((s_5 + 0x8u)));
                    }
                }
            }
            c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        }
        c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        throwType = 38;
        break;
        case 5:;
        b_7 = self;
        frame_7 = (sp + 0x30u);
        idx_7 = 9;
        {
            t17 = static_cast<int32_t>(c.u8((b_7 + 0x2B4u)));
            n_7 = t17;
            c.put32(frame_7, t17);
            if (idx_7 < n_7)
            {
                t16 = c.u32((c.u32((b_7 + 0x278u)) + static_cast<uint32_t>(idx_7) * 4u));
                goto end12;
            }
            t16 = 0x0u;
            goto end12;
        }
    end12:;
        part = t16;
        if (part != 0x0u)
        {
            d_6 = sp;
            s_6 = c.u32((part + 0xF0u));
            {
                if (d_6 != s_6)
                {
                    c.putF(d_6, c.f32(s_6));
                    c.putF((d_6 + 0x4u), c.f32((s_6 + 0x4u)));
                    c.putF((d_6 + 0x8u), c.f32((s_6 + 0x8u)));
                }
            }
        }
        b_8 = self;
        frame_8 = (sp + 0x30u);
        idx_8 = 14;
        {
            t19 = static_cast<int32_t>(c.u8((b_8 + 0x2B4u)));
            n_8 = t19;
            c.put32(frame_8, t19);
            if (idx_8 < n_8)
            {
                t18 = c.u32((c.u32((b_8 + 0x278u)) + static_cast<uint32_t>(idx_8) * 4u));
                goto end14;
            }
            t18 = 0x0u;
            goto end14;
        }
    end14:;
        part = t18;
        if (part != 0x0u)
        {
            s_ = 0.5f;
            t__3 = (sp + 0x60u);
            a__3 = sp;
            vf4 = c.quad(a__3);
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad((sp + 0x60u));
            g20 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_)));
            vf5 = hold(_mm_castsi128_ps(g20));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad(t__3);
            c.putQuad((sp + 0x40u), vf4);
            s__2 = 0.5f;
            t__4 = (sp + 0x70u);
            a__4 = c.u32((part + 0xF0u));
            vf4 = c.quad(a__4);
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad((sp + 0x70u));
            g21 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__2)));
            vf5 = hold(_mm_castsi128_ps(g21));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad(t__4);
            c.putQuad((sp + 0x60u), vf4);
            a__5 = (sp + 0x40u);
            b_ = (sp + 0x60u);
            t__5 = (sp + 0x70u);
            vf4 = c.quad(a__5);
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad((sp + 0x70u));
            vf5 = c.quad(b_);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x70u), vf4);
            vf4 = c.quad(t__5);
            c.putQuad((sp + 0x30u), vf4);
            d_ = sp;
            if (d_ != (sp + 0x30u))
            {
                c.putF(d_, c.f32((sp + 0x30u)));
                c.putF((d_ + 0x4u), c.f32((sp + 0x34u)));
                c.putF((d_ + 0x8u), c.f32((sp + 0x38u)));
            }
        }
        c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        throwType = 39;
        break;
        case 6:;
        b_9 = self;
        frame_9 = (sp + 0x30u);
        idx_9 = 9;
        {
            t23 = static_cast<int32_t>(c.u8((b_9 + 0x2B4u)));
            n_9 = t23;
            c.put32(frame_9, t23);
            if (idx_9 < n_9)
            {
                t22 = c.u32((c.u32((b_9 + 0x278u)) + static_cast<uint32_t>(idx_9) * 4u));
                goto end15;
            }
            t22 = 0x0u;
            goto end15;
        }
    end15:;
        part = t22;
        if (part != 0x0u)
        {
            d_7 = sp;
            s_7 = c.u32((part + 0xF0u));
            {
                if (d_7 != s_7)
                {
                    c.putF(d_7, c.f32(s_7));
                    c.putF((d_7 + 0x4u), c.f32((s_7 + 0x4u)));
                    c.putF((d_7 + 0x8u), c.f32((s_7 + 0x8u)));
                }
            }
        }
        b_10 = self;
        frame_10 = (sp + 0x30u);
        idx_10 = 14;
        {
            t25 = static_cast<int32_t>(c.u8((b_10 + 0x2B4u)));
            n_10 = t25;
            c.put32(frame_10, t25);
            if (idx_10 < n_10)
            {
                t24 = c.u32((c.u32((b_10 + 0x278u)) + static_cast<uint32_t>(idx_10) * 4u));
                goto end17;
            }
            t24 = 0x0u;
            goto end17;
        }
    end17:;
        part2 = t24;
        if (part2 != 0x0u)
        {
            s__3 = 0.5f;
            t__6 = (sp + 0x50u);
            a__6 = sp;
            vf4 = c.quad(a__6);
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad((sp + 0x50u));
            g26 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__3)));
            vf5 = hold(_mm_castsi128_ps(g26));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x50u), vf4);
            vf4 = c.quad(t__6);
            c.putQuad((sp + 0x40u), vf4);
            s__4 = 0.5f;
            t__7 = (sp + 0x60u);
            a__7 = c.u32((part2 + 0xF0u));
            vf4 = c.quad(a__7);
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad((sp + 0x60u));
            g27 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s__4)));
            vf5 = hold(_mm_castsi128_ps(g27));
            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad(t__7);
            c.putQuad((sp + 0x50u), vf4);
            a__8 = (sp + 0x40u);
            b__2 = (sp + 0x50u);
            t__8 = (sp + 0x60u);
            vf4 = c.quad(a__8);
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad((sp + 0x60u));
            vf5 = c.quad(b__2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad((sp + 0x60u), vf4);
            vf4 = c.quad(t__8);
            c.putQuad((sp + 0x30u), vf4);
            d__2 = sp;
            if (d__2 != (sp + 0x30u))
            {
                c.putF(d__2, c.f32((sp + 0x30u)));
                c.putF((d__2 + 0x4u), c.f32((sp + 0x34u)));
                c.putF((d__2 + 0x8u), c.f32((sp + 0x38u)));
            }
        }
        c.putF((sp + 0x4u), c.f32((c.u32((player + 0xF0u)) + 0x4u)));
        c.call(0x2CB968u, 0x26E194u, {I(0x5FEE00u), I(2), I16(284), I(sp), I(0u), I(0)}); // cSnd_SeCall
        throwType = 40;
        c.call(0x2CB968u, 0x26E1B0u, {I(0x5FEE00u), I(2), I16(291), I(sp), I(0u), I(0)}); // cSnd_SeCall
        break;
    }
    self_2 = obj;
    {
        t28 = c.u32((self_2 + 0x214u));
        goto end18;
    }
end18:;
    self_3 = obj;
    {
        t29 = c.u32((self_3 + 0x214u));
        goto end19;
    }
end19:;
    c.callAt(c.u32((t28 + 0x44u)), 0x26E1C4u, {I((obj + static_cast<uint32_t>(static_cast<int32_t>(c.s16((t29 + 0x40u))))))});
    d_8 = c.u32((obj + 0xF0u));
    s_8 = sp;
    {
        if (d_8 != s_8)
        {
            c.putF(d_8, c.f32(s_8));
            c.putF((d_8 + 0x4u), c.f32((s_8 + 0x4u)));
            c.putF((d_8 + 0x8u), c.f32((s_8 + 0x8u)));
        }
    }
    d_9 = (obj + 0x490u);
    s_9 = c.u32((obj + 0xF0u));
    {
        if (d_9 != s_9)
        {
            c.putF(d_9, c.f32(s_9));
            c.putF((d_9 + 0x4u), c.f32((s_9 + 0x4u)));
            c.putF((d_9 + 0x8u), c.f32((s_9 + 0x8u)));
        }
    }
    v = (obj + 0x100u);
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
    {
        c.putF(v, x);
        c.putF((v + 0x4u), y);
        c.putF((v + 0x8u), z);
    }
    c.call(0x1BB548u, 0x26E230u, {I(obj), I(self), I((sp + 0x10u)), I(throwType)}); // cOmbe_SetSpeed
    c.putF((obj + 0x104u), yaw);
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// ---- src/cod/0026e258.c

// cEm00_startIdleApproach
template <class Env>
bool f26E258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t g{};
    float mag{};
    float scale{};
    uint32_t pt{};
    int32_t t1{};
    int32_t result{};
    uint32_t s_{};
    float t2{};
    uint32_t a_{};
    uint32_t b_{};
    float t3{};
    uint32_t a__2{};
    uint32_t b__2{};
    uint32_t s__2{};
    uint32_t s__3{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x291FD8u, 0x26E27Cu, {I(0x5864F0u)}); // func_00291FD8
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x16C0u))))
    {
        result = 0;
        goto done;
    }
    g = 0x586A10u;
    s_ = g;
    vf4 = c.quad(s_);
    c.putQuad(sp, vf4);
    c.call(0x1F7EB0u, 0x26E2B8u, {I(sp), I(c.u32((self + 0xF0u)))}); // capVu0MagnitudeSqXZ
    t2 = c.f0();
    mag = t2;
    if (flt(25.0f, mag))
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
    {
        case 522:;
        case 523:;
        case 524:;
        case 525:;
        case 526:;
        case 536:;
        case 581:;
        case 582:;
        case 583:;
        case 591:;
        case 592:;
        case 593:;
        case 632:;
        case 633:;
        c.put8((self + 0x2F7u), 0u);
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F5u), 0x6Du);
        result = 1;
        goto done;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        case 618:;
        result = 0;
        goto done;
        default:;
        break;
    }
    c.putQuad((sp + 0x10u), vf0);
    c.putQuad((sp + 0x20u), vf0);
    if (feq(mag, 0.0f))
    {
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), 1.0f);
        mag = 1.0f;
        pt = (sp + 0x40u);
    }
    else
    {
        a_ = c.u32((self + 0xF0u));
        b_ = sp;
        c.putQuad((sp + 0x40u), vf0);
        vf4 = c.quad(a_);
        vf5 = c.quad(b_);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad((sp + 0x40u), vf4);
        vf4 = c.quad((sp + 0x40u));
        c.putQuad((sp + 0x30u), vf4);
        c.putF((sp + 0x10u), c.f32((sp + 0x30u)));
        c.putF((sp + 0x18u), c.f32((sp + 0x38u)));
        c.putF((sp + 0x14u), 0.0f);
        t3 = fsqrt(mag);
        mag = t3;
        pt = (sp + 0x40u);
    }
    scale = (fdiv(1e+01f, mag));
    c.putF((sp + 0x10u), (fmul(c.f32((sp + 0x10u)), scale)));
    c.putF((sp + 0x18u), (fmul(c.f32((sp + 0x18u)), scale)));
    a__2 = (sp + 0x10u);
    b__2 = c.u32((self + 0xF0u));
    s__2 = a__2;
    vf4 = c.quad(s__2);
    c.putQuad((sp + 0x40u), vf4);
    vf4 = c.quad((sp + 0x40u));
    vf5 = c.quad(b__2);
    vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
    c.putQuad((sp + 0x40u), vf4);
    s__3 = pt;
    vf4 = c.quad(s__3);
    c.putQuad((sp + 0x30u), vf4);
    c.putF((sp + 0x20u), c.f32((sp + 0x30u)));
    c.putF((sp + 0x24u), c.f32((sp + 0x34u)));
    c.putF((sp + 0x28u), c.f32((sp + 0x38u)));
    c.call(0x26E988u, 0x26E424u, {I(self), I((sp + 0x20u)), I(7), I(0u)}, {6e+01f}); // cEm00_setGoto
    c.put8((self + 0x2F7u), 1u);
    c.put8((self + 0x2F5u), 0x13u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F4u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0026e458.c

// cEm00_startGotoToFire
template <class Env>
bool f26E458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t bomb{};
    uint32_t i{};
    int32_t result{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t d{};
    uint32_t s{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 516)
    {
        result = 0;
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2948C8u, 0x26E4A0u, {I(0x5864F0u), I(i)}); // func_002948C8
            t1 = static_cast<uint32_t>(c.v0());
            bomb = t1;
            if (bomb != 0x0u)
            {
                if (c.u32((self + 0x6ECu)) != 0x0u)
                {
                    if ((static_cast<int32_t>(c.u16((c.u32((self + 0x6ECu)) + 0x2FEu))) ^ 951) == 0)
                    {
                        c.call(0x1B8640u, 0x26E4D0u, {I(bomb)}); // cOmbb_ckFire
                        t2 = static_cast<uint8_t>(c.v0());
                        if (static_cast<int32_t>(t2) == 0)
                        {
                            c.call(0x1B8648u, 0x26E4E0u, {I(bomb)}); // cOmbb_ckCountdown
                            t3 = static_cast<int32_t>(c.v0());
                            if (t3 == 0)
                            {
                                c.putQuad(sp, vf0);
                                c.call(0x1B8720u, 0x26E4F4u, {I(bomb)}); // func_001B8720
                                t4 = static_cast<uint32_t>(c.v0());
                                d = sp;
                                s = t4;
                                {
                                    if (d != s)
                                    {
                                        c.putF(d, c.f32(s));
                                        c.putF((d + 0x4u), c.f32((s + 0x4u)));
                                        c.putF((d + 0x8u), c.f32((s + 0x8u)));
                                    }
                                }
                                c.call(0x26E988u, 0x26E530u, {I(self), I(sp), I(13), I(0u)}, {3e+02f}); // cEm00_setGoto
                                c.put8((self + 0x17B1u), static_cast<uint8_t>(i));
                                c.put8((self + 0x2F5u), 0x13u);
                                c.put8((self + 0x2F6u), 0u);
                                c.put8((self + 0x2F7u), 0u);
                                c.put8((self + 0x2F4u), 0u);
                                c.call(0x1B8670u, 0x26E54Cu, {I(bomb)}); // cOmbb_initCountdown
                                result = 1;
                                goto done;
                            }
                        }
                    }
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

// ---- src/cod/0026e588.c

// func_0026E588
template <class Env>
bool f26E588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    int32_t result{};
    uint32_t vec{};
    uint32_t r{};
    uint32_t t1{};
    float mag{};
    float t2{};
    float sq{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    if (flt(0.0f, c.f32((s0 + 0x16C0u))))
    {
        result = 0;
        goto done;
    }
    if ((c.s32((s0 + 0x1644u)) & 0x40000000) != 0)
    {
        result = 0;
        goto done;
    }
    switch (c.s32((s0 + 0x564u)))
    {
        case 520:;
        case 521:;
        case 523:;
        case 526:;
        case 529:;
        case 531:;
        case 532:;
        case 533:;
        case 535:;
        case 540:;
        case 543:;
        case 544:;
        case 545:;
        case 546:;
        case 547:;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        case 624:;
        case 625:;
        case 626:;
        case 627:;
        case 628:;
        case 629:;
        case 630:;
        case 632:;
        case 633:;
        case 638:;
        result = 0;
        goto done;
    }
    if (flt(c.f32((s0 + 0x618u)), 16.0f))
    {
        result = 0;
        goto done;
    }
    if (c.s32((s0 + 0x16ECu)) > 0)
    {
        result = 0;
        goto done;
    }
    vec = (s0 + 0x1660u);
    c.call(0x2DB6B0u, 0x26E628u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    r = t1;
    c.call(0x1F7EB0u, 0x26E634u, {I(vec), I(c.u32((r + 0xF0u)))}); // capVu0MagnitudeSqXZ
    t2 = c.f0();
    mag = t2;
    sq = c.f32((s0 + 0x16C8u));
    if (flt(mag, (fmul(sq, sq))))
    {
        result = 0;
        goto done;
    }
    c.put32((s0 + 0x16D0u), static_cast<int32_t>(static_cast<uint32_t>(c.s32((s0 + 0x16D0u))) & 0xFFFFFFFDu));
    c.call(0x26E988u, 0x26E67Cu, {I(s0), I(vec), I(6), I(0u)}, {4.5e+02f}); // cEm00_setGoto
    c.put8((s0 + 0x2F7u), 0);
    c.put8((s0 + 0x2F4u), 0);
    c.put8((s0 + 0x2F6u), 0);
    c.put8((s0 + 0x2F5u), 19);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001ddf08.c

// cEm00_startGotoToNearEma2
template <class Env>
bool f26E6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t target{};
    int32_t result{};
    uint32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) != 1281)
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x16C0u))))
    {
        result = 0;
        goto done;
    }
    if (c.u32((self + 0x16D8u)) == 0u)
    {
        result = 0;
        goto done;
    }
    if ((c.s32((self + 0x1644u)) & 0x10000) == 0)
    {
        result = 0;
        goto done;
    }
    c.call(0x292DC8u, 0x26E728u, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}, {1e+01f}); // cEmManage_findEma2Near
    t1 = static_cast<uint32_t>(c.v0());
    target = t1;
    if (target == 0x0u)
    {
        result = 0;
        goto done;
    }
    c.call(0x294A68u, 0x26E73Cu, {I(0x5864F0u)}); // func_00294A68
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        result = 0;
        goto done;
    }
    c.put8(0x586A30u, 10);
    c.call(0x26E988u, 0x26E768u, {I(self), I(c.u32((target + 0xF0u))), I(16), I(0u)}, {3e+02f}); // cEm00_setGoto
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F5u), 0x13u);
    c.put8((self + 0x2F7u), 0u);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0026e7a0.c

// func_0026E7A0
template <class Env>
bool f26E7A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    float x{};
    a0 = static_cast<uint32_t>(c.arg(0));
    x = c.argF(0);
    c.putF((a0 + 0x16C8u), x);
done:
    return c.leave();
}

// ---- src/cod/001faa18.c

// func_0026E7A8
template <class Env>
bool f26E7A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    d = (self + 0x1660u);
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
done:
    return c.leave();
}

// ---- ours/26E7D8.c

// func_0026E7D8
template <class Env>
bool f26E7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float farthest{};
    float dist{};
    uint32_t i{};
    int32_t result{};
    uint32_t v_{};
    uint32_t v__2{};
    uint32_t d{};
    uint32_t s{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t t1{};
    uint32_t a{};
    uint32_t b{};
    float t2{};
    float t3{};
    uint32_t d_2{};
    uint32_t s_2{};
    float t4{};
    float t5{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if ((((c.s32((self + 0x564u)) != 529) || flt(16.0f, c.f32((self + 0x618u)))) || ((c.u32((self + 0x16D4u)) & 0x20u) != 0)))
    {
        result = 0;
        goto done;
    }
    v_ = sp;
    c.putF(v_, (-0.5f));
    c.putF((v_ + 0x4u), 0.0f);
    c.putF((v_ + 0x8u), (-11.0f));
    c.putF((v_ + 0xCu), 1.0f);
    v__2 = (sp + 0x10u);
    c.putF(v__2, (-1.8f));
    c.putF((v__2 + 0x4u), 0.0f);
    c.putF((v__2 + 0x8u), (-32.0f));
    c.putF((v__2 + 0xCu), 1.0f);
    c.putQuad((sp + 0x20u), vf0);
    d = (sp + 0x20u);
    s = sp;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    farthest = 0.0f;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2DB6B0u, 0x26E8C8u, {}); // Getplayer
            t1 = static_cast<uint32_t>(c.v0());
            a = c.u32((t1 + 0xF0u));
            b = (sp + i * 16u);
            {
                c.call(0x1F7EB0u, 0x26E8D4u, {I(a), I(b)}); // capVu0MagnitudeSqXZ
                t3 = c.f0();
                t2 = t3;
                goto end3;
            }
        end3:;
            dist = t2;
            if (!flt(dist, farthest))
            {
                farthest = dist;
                d_2 = (sp + 0x20u);
                s_2 = (sp + i * 16u);
                {
                    if (d_2 != s_2)
                    {
                        c.putF(d_2, c.f32(s_2));
                        c.putF((d_2 + 0x4u), c.f32((s_2 + 0x4u)));
                        c.putF((d_2 + 0x8u), c.f32((s_2 + 0x8u)));
                    }
                }
            }
        }
        i = i + 1u;
    }
    c.call(0x31D020u, 0x26E924u, {}); // fRand1_1
    t4 = c.f0();
    c.putF((sp + 0x20u), fadd(c.f32((sp + 0x20u)), (fmul(t4, 6.0f))));
    c.call(0x31D020u, 0x26E938u, {}); // fRand1_1
    t5 = c.f0();
    c.putF((sp + 0x28u), fadd(c.f32((sp + 0x28u)), (fmul(t5, 6.0f))));
    c.call(0x26E988u, 0x26E964u, {I(self), I((sp + 0x20u)), I(14), I(1u)}, {1.2e+02f}); // cEm00_setGoto
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0026e988.c

// cEm00_setGoto
template <class Env>
bool f26E988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    int32_t kind{};
    uint32_t reset{};
    float time{};
    uint32_t d{};
    uint32_t s{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    kind = static_cast<int32_t>(c.arg(2));
    reset = static_cast<uint32_t>(c.arg(3));
    time = c.argF(0);
    d = (self + 0x16B0u);
    s = pos;
    {
        if (d != s)
        {
            c.putF(d, c.f32(s));
            c.putF((d + 0x4u), c.f32((s + 0x4u)));
            c.putF((d + 0x8u), c.f32((s + 0x8u)));
        }
    }
    c.putF((self + 0x16C0u), time);
    c.put32((self + 0x16C4u), kind);
    if (reset != 0u)
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x13u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    if (kind == 15)
    {
        c.call(0x273D28u, 0x26E9F0u, {I(self), I8(0)}); // cEm00_setAlphaMode
        c.put16((self + 0x548u), 1);
        c.put16((self + 0x54Au), 1);
    }
    if (c.u32((self + 0x738u)) != 0x0u)
    {
        c.call(0x1D0408u, 0x26EA10u, {I(c.u32((self + 0x738u)))}); // func_001D0408
        c.put32((self + 0x738u), 0x0u);
    }
done:
    return c.leave();
}

// ---- src/cod/0026ea28.c

// func_0026EA28
template <class Env>
bool f26EA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(fle(c.f32((a0 + 0x16C0u)), 0.0f));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/00150738.c

// func_0026EB00
template <class Env>
bool f26EB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    p = static_cast<uint32_t>(c.arg(0));
    c.put32((p + 0x24Cu), 0);
    c.putF((p + 0x1704u), 1.0f);
    c.put32((p + 0x250u), c.s32((p + 0x250u)) | 16);
done:
    return c.leave();
}

// ---- src/cod/0026eb20.c

// func_0026EB20
template <class Env>
bool f26EB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float slope{};
    float p{};
    float a{};
    float dy{};
    uint32_t v{};
    uint32_t m{};
    float t1{};
    uint32_t v_2{};
    uint32_t m_2{};
    float t2{};
    float t3{};
    float t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) != 0)
    {
        c.putQuad(sp, vf0);
        c.putQuad((sp + 0x10u), vf0);
        c.putF(sp, 0.0f);
        c.putF((sp + 0x4u), 0.0f);
        c.putF((sp + 0x8u), 0.25f);
        v = sp;
        m = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x26EB78u, {I(v), I(m), I(v)}); // sceVu0ApplyMatrix
        }
        c.call(0x2DB6D0u, 0x26EB80u, {I(sp)}); // Pos_probeGroundBelow
        t1 = c.f0();
        c.putF((sp + 0x4u), t1);
        c.putF((sp + 0x10u), 0.0f);
        c.putF((sp + 0x14u), 0.0f);
        c.putF((sp + 0x18u), (-0.25f));
        v_2 = (sp + 0x10u);
        m_2 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x26EBA8u, {I(v_2), I(m_2), I(v_2)}); // sceVu0ApplyMatrix
        }
        c.call(0x2DB6D0u, 0x26EBB4u, {I((sp + 0x10u))}); // Pos_probeGroundBelow
        t2 = c.f0();
        c.putF((sp + 0x14u), t2);
        dy = (fsub(c.f32((sp + 0x4u)), c.f32((sp + 0x14u))));
        c.call(0x1F7E80u, 0x26EBCCu, {I(sp), I((sp + 0x10u))}); // capVu0MagnitudeXZ
        t3 = c.f0();
        c.call(0x1F8180u, 0x26EBD8u, {}, {dy, t3}); // capVu0Atan2
        t4 = c.f0();
        slope = fneg(t4);
    }
    else
    {
        slope = 0.0f;
    }
    p = (fmul((fmul(c.f32((self + 0x1708u)), 0.9f)), (fmul(slope, 0.1f))));
    c.putF((self + 0x1708u), p);
    a = (flt(p, 0.0f) ? fneg(p) : p);
    if (flt(a, 0.01f))
    {
        c.putF((self + 0x1708u), 0.0f);
    }
    else
    {
        c.putF((self + 0x100u), p);
    }
done:
    return c.leave();
}

// ---- src/cod/0026ec60.c

// func_0026EC60
template <class Env>
bool f26EC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    uint32_t s0{};
    uint32_t a1{};
    a0 = static_cast<uint32_t>(c.arg(0));
    s0 = a0;
    a1 = c.u32((s0 + 0x17A0u));
    if (a1 == 0x0u)
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u16((a1 + 0x2FEu))) != static_cast<int32_t>(c.u16((s0 + 0x2FEu))))
    {
        goto done;
    }
    if (static_cast<int32_t>(c.u8((a1 + 0x2F4u))) != 0)
    {
        goto done;
    }
    if (flt(0.0f, c.f32((a1 + 0x54Cu))))
    {
        goto done;
    }
    c.put8((a1 + 0x2F4u), 0u);
    c.put8((a1 + 0x2F5u), 0x65u);
    c.put8((a1 + 0x2F6u), 0u);
    c.put8((a1 + 0x2F7u), 0u);
done:
    return c.leave();
}

// ---- src/cod/000000.c

// Obj0000_IsSet_Field_16D0_Bit_1_26ECC0
template <class Env>
bool f26ECC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x16D0u)) & 2) != 0)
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

// ---- src/cod/0026ecd0.c

// func_0026ECD0
template <class Env>
bool f26ECD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t a1{};
    uint32_t s1{};
    uint32_t p{};
    int32_t t{};
    int32_t v{};
    int32_t n{};
    int32_t t1{};
    int32_t t2{};
    a0 = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    s1 = a0;
    switch (c.s32((s1 + 0x564u)))
    {
        default:;
        t = 200;
        break;
        case 592:;
        case 593:;
        case 594:;
        case 598:;
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        case 638:;
        t = 150;
        break;
    }
    v = c.s32((s1 + 0x564u));
    if (v == 598)
    {
        if (static_cast<int32_t>(c.u16(0x747A50u)) == 1030)
        {
            goto done;
        }
    }
    if (((t >= c.s32((s1 + 0x16E8u))) && (a1 == 0)))
    {
        goto done;
    }
    if (v < 548)
    {
        if (v >= 544)
        {
            goto L1_lvl;
        }
    }
    p = 0x5FEE00u;
    c.call(0x2CBA48u, 0x26ED94u, {I(p), I(0), I16(247), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.call(0x1595F0u, 0x26ED9Cu, {I(s1)}); // GetSeqSEBase
    t1 = static_cast<int32_t>(c.v0());
    c.call(0x2CBA48u, 0x26EDC8u, {I(p), I(1), I16(static_cast<int16_t>((add(t1, 20)))), I(a0), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    L1_lvl:;
    c.call(0x1FA010u, 0x26EDD4u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 1:;
        default:;
        c.put32((s1 + 0x16ECu), 150);
        break;
        case 2:;
        c.put32((s1 + 0x16ECu), 150);
        break;
        case 3:;
        c.put32((s1 + 0x16ECu), 300);
        break;
        case 4:;
        c.put32((s1 + 0x16ECu), 300);
        break;
        case 5:;
        c.put32((s1 + 0x16ECu), 300);
        break;
    }
    c.put32((s1 + 0x16E8u), 0);
    c.call(0x26EE40u, 0x26EE28u, {I(s1), I(0), I(0)}); // func_0026EE40
done:
    return c.leave();
}

// ---- src/cod/0026ee40.c

// func_0026EE40
template <class Env>
bool f26EE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t a1{};
    int32_t a2{};
    int32_t lv{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    a1 = static_cast<int32_t>(c.arg(1));
    a2 = static_cast<int32_t>(c.arg(2));
    c.call(0x1FA010u, 0x26EE70u, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    lv = t1;
    switch (lv)
    {
        case 1:;
        case 2:;
        default:;
        a1 = (quotient(a1, 2));
        break;
        case 3:;
        case 4:;
        a1 = (quotient(a1, 4));
        break;
        case 5:;
        a1 = 0;
        break;
    }
    if (a1 < 0)
    {
        a1 = 0;
    }
    c.put32((self + 0x16DCu), a1);
    c.call(0x1FA010u, 0x26EEDCu, {I(0x569B70u)}); // cCoreSave_getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    lv = t2;
    switch (lv)
    {
        case 1:;
        case 2:;
        default:;
        a2 = (quotient(a2, 2));
        break;
        case 3:;
        case 4:;
        a2 = (quotient(a2, 4));
        break;
        case 5:;
        a2 = 0;
        break;
    }
    if (a2 > 0)
    {
        c.call(0x292018u, 0x26EF44u, {I(0x5864F0u), I(a2)}); // func_00292018
    }
done:
    return c.leave();
}

// ---- src/cod/0026f0e0.c

// cEm00_ckDown
template <class Env>
bool f26F0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint64_t value{};
    int32_t result_{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) == 0)
    {
        result = 0;
        goto done;
    }
    result_ = 1;
    value = c.u64((self + 0x2F0u));
    if ((value & UINT64_C(0xFFFF00000000)) == UINT64_C(0x20200000000))
    {
        result_ = 0;
    }
    result = result_;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0026f120.c

// func_0026F120
template <class Env>
bool f26F120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x5B4u)) < 200)
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x5B4u), 0);
    c.putF((self + 0x17CCu), 1.5e+02f);
    c.call(0x2CBA48u, 0x26F178u, {I(0x5FEE00u), I(0), I16(140), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd_SeCall_2CBA48
    c.put8((self + 0x621u), 0);
    switch (c.s32((self + 0x564u)))
    {
        case 551:;
        case 552:;
        case 553:;
        case 554:;
        case 555:;
        case 570:;
        case 579:;
        case 586:;
        case 587:;
        c.call(0x31CFE0u, 0x26F1B0u, {}); // irand
        t1 = static_cast<uint32_t>(c.v0());
        if ((t1 & 1u) != 0)
        {
            c.put8((self + 0x621u), 1);
        }
        break;
        default:;
        break;
    }
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0026f1d8.c

// func_0026F1D8
template <class Env>
bool f26F1D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t a0{};
    int32_t result{};
    a0 = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(flt(0.0f, c.f32((a0 + 0x17CCu))));
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/001468b0.c

// cEm00_tryReact
template <class Env>
bool f26F200(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x16C0u))))
    {
        result = 0;
        goto done;
    }
    c.call(0x26F328u, 0x26F230u, {I(self)}); // func_0026F328
    t1 = static_cast<int32_t>(c.v0());
    if (t1 == 0)
    {
        result = 0;
        goto done;
    }
    if ((c.s32((self + 0x16D0u)) & 0x40000) != 0)
    {
        result = 0;
        goto done;
    }
    if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= 0)
    {
        result = 0;
        c.loop();
        goto done;
    }
    if (((c.s32((self + 0x564u)) == 598) && (static_cast<int32_t>(c.u16(0x747A50u)) == 1030)))
    {
        result = 0;
        goto done;
    }
    if (((c.s32((self + 0x564u)) == 536) && (static_cast<int32_t>(c.u16(0x747A50u)) == 1)))
    {
        result = 0;
        c.loop();
        goto done;
    }
    c.call(0x26ECD0u, 0x26F2A4u, {I(self), I(1)}); // func_0026ECD0
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}

// ---- src/cod/0026f2b8.c

// func_0026F2B8
template <class Env>
bool f26F2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t p{};
    uint8_t mode{};
    int32_t result{};
    p = static_cast<uint32_t>(c.arg(0));
    mode = c.u8((p + 0x2F4u));
    if (static_cast<int32_t>(mode) == 1)
    {
        result = 1;
        goto done;
    }
    if (((static_cast<int32_t>(mode) == 2) && (static_cast<int32_t>(c.u8((p + 0x2F5u))) != static_cast<int32_t>(mode))))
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

// ---- src/cod/000000.c

// Obj0000_IsSet_Field_16D0_Bit_100000_26F2F0
template <class Env>
bool f26F2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.s32((self + 0x16D0u)) & 0x100000) != 0)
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

// Obj0000_IsSet_Field_16D4_Bit_4_26F308
template <class Env>
bool f26F308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t obj{};
    uint32_t self{};
    int32_t result{};
    obj = static_cast<uint32_t>(c.arg(0));
    self = obj;
    if ((c.u32((self + 0x16D4u)) & 4u) != 0)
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

// Obj0000_IsSet_Short_3AC_Bit_4_26F318
template <class Env>
bool f26F318(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 4) != 0)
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

// ---- src/cod/0026f328.c

// func_0026F328
template <class Env>
bool f26F328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t v{};
    uint32_t v_2{};
    uint32_t d{};
    uint32_t s{};
    uint32_t t1{};
    uint32_t d_2{};
    uint32_t s_2{};
    int32_t t2{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x200000);
        result = 1;
        goto done;
    }
    v = (sp + 0x30u);
    {
        c.putQuad(v, vf0);
    }
    v_2 = (sp + 0x40u);
    {
        c.putQuad(v_2, vf0);
    }
    d = (sp + 0x30u);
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
    c.call(0x2DB6B0u, 0x26F3B8u, {}); // Getplayer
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
    c.put32(sp, 0);
    c.put32((sp + 0x8u), 0);
    c.put32((sp + 0x10u), 0);
    c.put32((sp + 0x18u), 0);
    c.put32((sp + 0x20u), 1);
    c.call(0x131E10u, 0x26F424u, {I((sp + 0x30u)), I((sp + 0x40u)), I(0x0u), I(0), I(1), I(16), I(0), I(0)}, {}, 5); // ChkLine
    t2 = static_cast<int32_t>(c.v0());
    if (t2 == 1)
    {
        c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) & (-2097153));
        result = 0;
        goto done;
    }
    c.put32((self + 0x16D0u), c.s32((self + 0x16D0u)) | 0x200000);
    result = 1;
    goto done;
    c.noResult();
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode26[65] = {
    {"func_00260278", 0x260278u, &callEntry<&f260278<kamite::native::RealEnv>>, &g_held<&f260278<kamite::native::RealEnv>>},
    {"func_00260438", 0x260438u, &callEntry<&f260438<kamite::native::RealEnv>>, &g_held<&f260438<kamite::native::RealEnv>>},
    {"cOmBase_countGroupsInAction211", 0x260650u, &callEntry<&f260650<kamite::native::RealEnv>>, &g_held<&f260650<kamite::native::RealEnv>>},
    {"func_002606E8", 0x2606E8u, &callEntry<&f2606E8<kamite::native::RealEnv>>, &g_held<&f2606E8<kamite::native::RealEnv>>},
    {"func_00260890", 0x260890u, &callEntry<&f260890<kamite::native::RealEnv>>, &g_held<&f260890<kamite::native::RealEnv>>},
    {"StoreMotionParamsBoth_2609A8", 0x2609A8u, &leafEntry<&f2609A8<kamite::native::RealEnv>>, &g_held<&f2609A8<kamite::native::RealEnv>>},
    {"StoreMotionParams_2609E0", 0x2609E0u, &leafEntry<&f2609E0<kamite::native::RealEnv>>, &g_held<&f2609E0<kamite::native::RealEnv>>},
    {"Set_Fields_1884_1894_2609F8", 0x2609F8u, &leafEntry<&f2609F8<kamite::native::RealEnv>>, &g_held<&f2609F8<kamite::native::RealEnv>>},
    {"func_00260A10", 0x260A10u, &callEntry<&f260A10<kamite::native::RealEnv>>, &g_held<&f260A10<kamite::native::RealEnv>>},
    {"func_00260B30", 0x260B30u, &callEntry<&f260B30<kamite::native::RealEnv>>, &g_held<&f260B30<kamite::native::RealEnv>>},
    {"cEm00_armAttackGive", 0x262750u, &callEntry<&f262750<kamite::native::RealEnv>>, &g_held<&f262750<kamite::native::RealEnv>>},
    {"cEm00_armAttackVolume", 0x262980u, &callEntry<&f262980<kamite::native::RealEnv>>, &g_held<&f262980<kamite::native::RealEnv>>},
    {"func_00268068", 0x268068u, &callEntry<&f268068<kamite::native::RealEnv>>, &g_held<&f268068<kamite::native::RealEnv>>},
    {"func_00268408", 0x268408u, &loopEntry<&f268408<kamite::native::RealEnv>>, &g_held<&f268408<kamite::native::RealEnv>>},
    {"cEm00_isClip", 0x2684A0u, &callEntry<&f2684A0<kamite::native::RealEnv>>, &g_held<&f2684A0<kamite::native::RealEnv>>},
    {"NoOp_268500", 0x268500u, &leafEntry<&f268500<kamite::native::RealEnv>>, &g_held<&f268500<kamite::native::RealEnv>>},
    {"ChargeObj_updateAuraEffect", 0x268508u, &callEntry<&f268508<kamite::native::RealEnv>>, &g_held<&f268508<kamite::native::RealEnv>>},
    {"func_002685D0", 0x2685D0u, &callEntry<&f2685D0<kamite::native::RealEnv>>, &g_held<&f2685D0<kamite::native::RealEnv>>},
    {"func_00268DC8", 0x268DC8u, &callEntry<&f268DC8<kamite::native::RealEnv>>, &g_held<&f268DC8<kamite::native::RealEnv>>},
    {"cEm00_setMeshHookDisplay", 0x269AC0u, &callEntry<&f269AC0<kamite::native::RealEnv>>, &g_held<&f269AC0<kamite::native::RealEnv>>},
    {"func_00269B50", 0x269B50u, &callEntry<&f269B50<kamite::native::RealEnv>>, &g_held<&f269B50<kamite::native::RealEnv>>},
    {"cEm00_turnHeadToPlayer", 0x26A018u, &callEntry<&f26A018<kamite::native::RealEnv>>, &g_held<&f26A018<kamite::native::RealEnv>>},
    {"func_0026A338", 0x26A338u, &leafEntry<&f26A338<kamite::native::RealEnv>>, &g_held<&f26A338<kamite::native::RealEnv>>},
    {"TexObj_updateTexExchange", 0x26A558u, &callEntry<&f26A558<kamite::native::RealEnv>>, &g_held<&f26A558<kamite::native::RealEnv>>},
    {"func_0026A638", 0x26A638u, &callEntry<&f26A638<kamite::native::RealEnv>>, &g_held<&f26A638<kamite::native::RealEnv>>},
    {"func_0026A838", 0x26A838u, &callEntry<&f26A838<kamite::native::RealEnv>>, &g_held<&f26A838<kamite::native::RealEnv>>},
    {"EmThrower_throwHeld", 0x26A938u, &callEntry<&f26A938<kamite::native::RealEnv>>, &g_held<&f26A938<kamite::native::RealEnv>>},
    {"func_0026AA30", 0x26AA30u, &callEntry<&f26AA30<kamite::native::RealEnv>>, &g_held<&f26AA30<kamite::native::RealEnv>>},
    {"func_0026AB20", 0x26AB20u, &callEntry<&f26AB20<kamite::native::RealEnv>>, &g_held<&f26AB20<kamite::native::RealEnv>>},
    {"cOmBase_attachWeaponGripB", 0x26ADF8u, &callEntry<&f26ADF8<kamite::native::RealEnv>>, &g_held<&f26ADF8<kamite::native::RealEnv>>},
    {"SetOrientByType_26AF20", 0x26AF20u, &callEntry<&f26AF20<kamite::native::RealEnv>>, &g_held<&f26AF20<kamite::native::RealEnv>>},
    {"ReleaseField6ECByTag564_26B1E8", 0x26B1E8u, &callEntry<&f26B1E8<kamite::native::RealEnv>>, &g_held<&f26B1E8<kamite::native::RealEnv>>},
    {"func_0026B240", 0x26B240u, &callEntry<&f26B240<kamite::native::RealEnv>>, &g_held<&f26B240<kamite::native::RealEnv>>},
    {"func_0026B4E8", 0x26B4E8u, &callEntry<&f26B4E8<kamite::native::RealEnv>>, &g_held<&f26B4E8<kamite::native::RealEnv>>},
    {"func_0026B600", 0x26B600u, &callEntry<&f26B600<kamite::native::RealEnv>>, &g_held<&f26B600<kamite::native::RealEnv>>},
    {"Spawner_spawnChild", 0x26B9E8u, &callEntry<&f26B9E8<kamite::native::RealEnv>>, &g_held<&f26B9E8<kamite::native::RealEnv>>},
    {"EmWeaponHolder_dropWeapons", 0x26BAD8u, &callEntry<&f26BAD8<kamite::native::RealEnv>>, &g_held<&f26BAD8<kamite::native::RealEnv>>},
    {"cEm_breakHeldWeapons", 0x26BB70u, &callEntry<&f26BB70<kamite::native::RealEnv>>, &g_held<&f26BB70<kamite::native::RealEnv>>},
    {"func_0026BDD0", 0x26BDD0u, &callEntry<&f26BDD0<kamite::native::RealEnv>>, &g_held<&f26BDD0<kamite::native::RealEnv>>},
    {"func_0026BEF0", 0x26BEF0u, &callEntry<&f26BEF0<kamite::native::RealEnv>>, &g_held<&f26BEF0<kamite::native::RealEnv>>},
    {"func_0026DB00", 0x26DB00u, &callEntry<&f26DB00<kamite::native::RealEnv>>, &g_held<&f26DB00<kamite::native::RealEnv>>},
    {"cEm00_startIdleApproach", 0x26E258u, &callEntry<&f26E258<kamite::native::RealEnv>>, &g_held<&f26E258<kamite::native::RealEnv>>},
    {"cEm00_startGotoToFire", 0x26E458u, &callEntry<&f26E458<kamite::native::RealEnv>>, &g_held<&f26E458<kamite::native::RealEnv>>},
    {"func_0026E588", 0x26E588u, &callEntry<&f26E588<kamite::native::RealEnv>>, &g_held<&f26E588<kamite::native::RealEnv>>},
    {"cEm00_startGotoToNearEma2", 0x26E6B0u, &callEntry<&f26E6B0<kamite::native::RealEnv>>, &g_held<&f26E6B0<kamite::native::RealEnv>>},
    {"func_0026E7A0", 0x26E7A0u, &leafEntry<&f26E7A0<kamite::native::RealEnv>>, &g_held<&f26E7A0<kamite::native::RealEnv>>},
    {"func_0026E7A8", 0x26E7A8u, &leafEntry<&f26E7A8<kamite::native::RealEnv>>, &g_held<&f26E7A8<kamite::native::RealEnv>>},
    {"func_0026E7D8", 0x26E7D8u, &callEntry<&f26E7D8<kamite::native::RealEnv>>, &g_held<&f26E7D8<kamite::native::RealEnv>>},
    {"cEm00_setGoto", 0x26E988u, &callEntry<&f26E988<kamite::native::RealEnv>>, &g_held<&f26E988<kamite::native::RealEnv>>},
    {"func_0026EA28", 0x26EA28u, &leafEntry<&f26EA28<kamite::native::RealEnv>>, &g_held<&f26EA28<kamite::native::RealEnv>>},
    {"func_0026EB00", 0x26EB00u, &leafEntry<&f26EB00<kamite::native::RealEnv>>, &g_held<&f26EB00<kamite::native::RealEnv>>},
    {"func_0026EB20", 0x26EB20u, &callEntry<&f26EB20<kamite::native::RealEnv>>, &g_held<&f26EB20<kamite::native::RealEnv>>},
    {"func_0026EC60", 0x26EC60u, &leafEntry<&f26EC60<kamite::native::RealEnv>>, &g_held<&f26EC60<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_16D0_Bit_1_26ECC0", 0x26ECC0u, &leafEntry<&f26ECC0<kamite::native::RealEnv>>, &g_held<&f26ECC0<kamite::native::RealEnv>>},
    {"func_0026ECD0", 0x26ECD0u, &callEntry<&f26ECD0<kamite::native::RealEnv>>, &g_held<&f26ECD0<kamite::native::RealEnv>>},
    {"func_0026EE40", 0x26EE40u, &callEntry<&f26EE40<kamite::native::RealEnv>>, &g_held<&f26EE40<kamite::native::RealEnv>>},
    {"cEm00_ckDown", 0x26F0E0u, &leafEntry<&f26F0E0<kamite::native::RealEnv>>, &g_held<&f26F0E0<kamite::native::RealEnv>>},
    {"func_0026F120", 0x26F120u, &callEntry<&f26F120<kamite::native::RealEnv>>, &g_held<&f26F120<kamite::native::RealEnv>>},
    {"func_0026F1D8", 0x26F1D8u, &leafEntry<&f26F1D8<kamite::native::RealEnv>>, &g_held<&f26F1D8<kamite::native::RealEnv>>},
    {"cEm00_tryReact", 0x26F200u, &callEntry<&f26F200<kamite::native::RealEnv>>, &g_held<&f26F200<kamite::native::RealEnv>>},
    {"func_0026F2B8", 0x26F2B8u, &leafEntry<&f26F2B8<kamite::native::RealEnv>>, &g_held<&f26F2B8<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_16D0_Bit_100000_26F2F0", 0x26F2F0u, &leafEntry<&f26F2F0<kamite::native::RealEnv>>, &g_held<&f26F2F0<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_16D4_Bit_4_26F308", 0x26F308u, &leafEntry<&f26F308<kamite::native::RealEnv>>, &g_held<&f26F308<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Short_3AC_Bit_4_26F318", 0x26F318u, &leafEntry<&f26F318<kamite::native::RealEnv>>, &g_held<&f26F318<kamite::native::RealEnv>>},
    {"func_0026F328", 0x26F328u, &callEntry<&f26F328<kamite::native::RealEnv>>, &g_held<&f26F328<kamite::native::RealEnv>>},
};
}
