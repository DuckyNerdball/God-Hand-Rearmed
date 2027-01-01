// Written by tools/decomp (decomp.h): the decomp's C at 0x260000 to 0x26FFFF, at a971489d77. Not edited by hand.
// god-hand-decomp, its authors' work, MIT: LICENSE beside this file.
// What stands under a file ntb/src/...: no-thanks-bro's decomp, at e3f2f86de5 (NOTICE beside this file).
#include "kamite/decomp/code.h"
#include "kamite/decomp/functions.h"

namespace kamite::decomp
{
namespace
{

// ---- ntb/src/cEm00.cpp

// cEm00::createEm20 (func_00260278)
template <class Env>
bool f260278(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xD0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // data
    uint32_t self{};
    int32_t t1{};
    uint32_t pParts{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t m{};
    uint32_t t4{};
    int32_t id{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    int32_t t5{};
    int32_t t6{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x26Au)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    if (c.u32((self + 0x748u)) == 0x0u)
    {
        goto done;
    }
    self_2 = c.u32((self + 0x748u));
    no = 10;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(c.s32(o0) < c.s32(o2));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end2;
        }
        t2 = 0x0u;
    }
end2:;
    pParts = t2;
    if (pParts == 0x0u)
    {
        goto done;
    }
    {
        c.putQuad(o3, vf0);
    }
    c.putF(o3, 0.0f);
    c.putF((o3 + 0x4u), 0.1f);
    c.putF((o3 + 0x8u), 0.05f);
    m = (pParts + 0x80u);
    {
        c.call(0x30A2B0u, 0x260320u, {I(o3), I(m), I(o3)}); // sceVu0ApplyMatrix
        t4 = o3;
    }
    c.putF((o3 + 0x4u), fsub(c.f32((o3 + 0x4u)), 1.0f));
    id = 0xFFFF;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        c.call(0x28FE58u, 0x26034Cu, {I(0x5864E0u)}); // getLoadedNum
        t5 = static_cast<int32_t>(c.v0());
        if (!(i < static_cast<uint32_t>(t5))) break;
        {
            c.call(0x28FED8u, 0x260360u, {I(0x5864E0u), I(i)}); // getLoadedId
            t6 = static_cast<int32_t>(c.v0());
            id = t6;
            if (id == 544)
            {
                break;
            }
        }
        i = i + 1u;
        c.loop();
    }
    c.unset(o4, 0x40u);
    {
        self_3 = (o4 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put8((o4 + 0x31u), 0xFFu);
    }
    if (id == 544)
    {
        c.put32(o4, static_cast<uint32_t>(id));
        self_4 = (o4 + 0x10u);
        {
            if (self_4 != o3)
            {
                c.putF(self_4, c.f32(o3));
                c.putF((self_4 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((self_4 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t7 = self_4;
        }
        c.putF((o4 + 0x20u), c.f32((self + 0x104u)));
        c.put32((o4 + 0x24u), 0u);
        c.put32((o4 + 0x2Cu), 0);
        c.put8((o4 + 0x30u), 0x21u);
        c.put8((o4 + 0x31u), 0xFFu);
        c.call(0x31CFE0u, 0x2603C0u, {}); // irand
        t8 = static_cast<uint32_t>(c.v0());
        switch ((remainder(t8, 3u)))
        {
            case 0u:;
            default:;
            c.put32((o4 + 0x28u), id);
            break;
            case 1u:;
            c.put32((o4 + 0x28u), 545);
            break;
            case 2u:;
            c.put32((o4 + 0x28u), 546);
            break;
        }
        c.call(0x2905D0u, 0x260414u, {I(0x5864F0u), I(o4), I(0), I(self)}); // cEmManage::EntryEm
    }
done:
    return c.leave();
}

// cEm00::createEm0F (func_00260438)
template <class Env>
bool f260438(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x0u; // dir
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // data
    uint32_t self{};
    int32_t t1{};
    int32_t t2{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    float t5{};
    float t6{};
    uint32_t self_2{};
    uint32_t t7{};
    float ang{};
    float t8{};
    uint32_t self_3{};
    float t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x278u)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    c.putF((self + 0x1728u), 1.8e+03f);
    c.call(0x2919C0u, 0x26048Cu, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(527)}); // cEmManage::getKindEmNum
    t2 = static_cast<int32_t>(c.v0());
    if (t2 != 0)
    {
        goto done;
    }
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    switch (static_cast<int32_t>(c.u16(0x747A50u)))
    {
        default:;
        c.call(0x147988u, 0x2604C0u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 5.0f);
        c.putF((o1 + 0x8u), 1e+01f);
        {
            c.call(0x30A2B0u, 0x2604ECu, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
            t3 = o1;
        }
        o = c.u32((self + 0xF0u));
        {
            vf4 = c.quad(o1);
            vf5 = c.quad(o);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o1, vf4);
            t4 = o1;
        }
        break;
        case 64:;
        c.call(0x31D020u, 0x260518u, {}); // fRand1_1
        t5 = c.f0();
        c.putF(o1, (fmul(t5, 5.0f)));
        c.putF((o1 + 0x4u), 6.0f);
        c.call(0x31D020u, 0x260530u, {}); // fRand1_1
        t6 = c.f0();
        c.putF((o1 + 0x8u), (fmul(t6, 5.0f)));
        break;
        case 771:;
        c.putF(o1, 9e+01f);
        c.putF((o1 + 0x4u), 1e+01f);
        c.putF((o1 + 0x8u), (-21.0f));
        break;
    }
    {
        c.putQuad(o2, vf0);
    }
    self_2 = c.u32((self + 0xF0u));
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(self_2);
        vf5 = c.quad(o1);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    {
        if (o2 != o3)
        {
            c.putF(o2, c.f32(o3));
            c.putF((o2 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t7 = o2;
    }
    c.call(0x1F8180u, 0x2605B0u, {}, {c.f32(o2), c.f32((o2 + 0x8u))}); // capVu0Atan2
    t8 = c.f0();
    ang = t8;
    c.unset(o5, 0x40u);
    {
        self_3 = (o5 + 0x10u);
        {
            c.putQuad(self_3, vf0);
        }
        c.put8((o5 + 0x31u), 0xFFu);
    }
    c.put32(o5, static_cast<uint32_t>(c.u16((self + 0x2FEu))));
    c.putF((o5 + 0x10u), c.f32(o1));
    c.putF((o5 + 0x18u), c.f32((o1 + 0x8u)));
    c.putF((o5 + 0x14u), (fadd(c.f32((o1 + 0x4u)), 5.0f)));
    c.putF((o5 + 0x20u), ang);
    c.call(0x1F7D48u, 0x2605F8u, {}, {c.f32((o5 + 0x20u))}); // Adjust_theta
    t9 = c.f0();
    c.putF((o5 + 0x20u), t9);
    c.put32((o5 + 0x24u), 0x4000000u);
    c.put8((o5 + 0x30u), 0xDu);
    c.put32((o5 + 0x28u), 527);
    c.put8((o5 + 0x31u), 0xFFu);
    c.put32((o5 + 0x2Cu), 0);
    c.call(0x2905D0u, 0x260630u, {I(0x5864F0u), I(o5), I(0), I(self)}); // cEmManage::EntryEm
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::getChildNum (cOmBase_countGroupsInAction211)
template <class Env>
bool f260650(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    int32_t num{};
    int32_t t2{};
    int32_t t3{};
    int32_t t4{};
    int32_t t5{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x2919C0u, 0x260690u, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(512)}); // cEmManage::getKindEmNum
    t2 = static_cast<int32_t>(c.v0());
    num = t2;
    c.call(0x2919C0u, 0x2606A4u, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(515)}); // cEmManage::getKindEmNum
    t3 = static_cast<int32_t>(c.v0());
    num = add(num, t3);
    c.call(0x2919C0u, 0x2606B8u, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(551)}); // cEmManage::getKindEmNum
    t4 = static_cast<int32_t>(c.v0());
    num = add(num, t4);
    c.call(0x2919C0u, 0x2606CCu, {I(0x5864F0u), I(static_cast<int32_t>(c.u16((self + 0x2FEu)))), I(554)}); // cEmManage::getKindEmNum
    t5 = static_cast<int32_t>(c.v0());
    num = add(num, t5);
    result = num;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::createChild (func_002606E8)
template <class Env>
bool f2606E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // data
    uint32_t self{};
    uint32_t id{};
    int32_t t1{};
    int32_t t2{};
    float ang{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t3{};
    int32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    id = static_cast<uint32_t>(c.arg(1));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    c.call(0x260650u, 0x260720u, {I(self)}); // cEm00::getChildNum
    t2 = static_cast<int32_t>(c.v0());
    if (t2 >= 2)
    {
        goto done;
    }
    switch (static_cast<int32_t>(id))
    {
        case 512:;
        default:;
        c.putF(o0, (-12.02f));
        c.putF((o0 + 0x4u), 5.862f);
        c.putF((o0 + 0x8u), (-24.78f));
        ang = 1.3089969f;
        break;
        case 515:;
        c.putF(o0, 10.1f);
        c.putF((o0 + 0x4u), 6.46f);
        c.putF((o0 + 0x8u), (-20.94f));
        ang = (-1.2566371f);
        break;
    }
    c.unset(o1, 0x40u);
    {
        self_2 = (o1 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o1 + 0x31u), 0xFFu);
    }
    c.put32(o1, static_cast<uint32_t>(c.u16((self + 0x2FEu))));
    self_3 = (o1 + 0x10u);
    {
        if (self_3 != o0)
        {
            c.putF(self_3, c.f32(o0));
            c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_3;
    }
    c.putF((o1 + 0x20u), ang);
    c.put32((o1 + 0x24u), 0x4080000u);
    c.put32((o1 + 0x28u), static_cast<int32_t>(id));
    c.put8((o1 + 0x30u), 0u);
    c.put8((o1 + 0x31u), 0xFFu);
    c.put32((o1 + 0x2Cu), 0);
    c.call(0x1FA010u, 0x260820u, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t4 = static_cast<int32_t>(c.v0());
    if (t4 >= 2)
    {
        c.call(0x31CFE0u, 0x260834u, {}); // irand
        t5 = static_cast<uint32_t>(c.v0());
        if ((remainder(t5, 4u)) == 0u)
        {
            c.put32((o1 + 0x2Cu), 1);
        }
        c.call(0x1FA010u, 0x26084Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t6 = static_cast<int32_t>(c.v0());
        if (t6 >= 5)
        {
            c.put32((o1 + 0x2Cu), 1);
        }
    }
    c.call(0x2905D0u, 0x260874u, {I(0x5864F0u), I(o1), I(0), I(self)}); // cEmManage::EntryEm
done:
    return c.leave();
}

// cEm00::createEm1F (func_00260890)
template <class Env>
bool f260890(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // data
    uint32_t self{};
    int32_t no{};
    int32_t t1{};
    uint32_t o{};
    uint32_t t2{};
    float ang{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t t3{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    no = static_cast<int32_t>(c.arg(1));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x21Fu)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    {
        c.putQuad(o0, vf0);
    }
    o = c.u32((self + 0xF0u));
    {
        if (o0 != o)
        {
            c.putF(o0, c.f32(o));
            c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
        }
        t2 = o0;
    }
    ang = c.f32((self + 0x104u));
    c.unset(o1, 0x40u);
    {
        self_2 = (o1 + 0x10u);
        {
            c.putQuad(self_2, vf0);
        }
        c.put8((o1 + 0x31u), 0xFFu);
    }
    c.put32(o1, static_cast<uint32_t>(c.u16((self + 0x2FEu))));
    self_3 = (o1 + 0x10u);
    {
        if (self_3 != o0)
        {
            c.putF(self_3, c.f32(o0));
            c.putF((self_3 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t3 = self_3;
    }
    c.putF((o1 + 0x20u), ang);
    c.put32((o1 + 0x24u), 0x40C0000u);
    c.put32((o1 + 0x28u), c.s32((self + 0x564u)));
    c.put32((o1 + 0x2Cu), 0);
    c.put8((o1 + 0x31u), 0xFFu);
    switch (no)
    {
        case 0:;
        default:;
        c.put8((o1 + 0x30u), 0x12u);
        break;
        case 1:;
        c.put8((o1 + 0x30u), 0x13u);
        break;
        case 2:;
        c.put8((o1 + 0x30u), 0x14u);
        break;
        case 3:;
        c.put8((o1 + 0x30u), 0x15u);
        break;
        case 4:;
        c.put8((o1 + 0x30u), 0x16u);
        break;
    }
    c.call(0x2905D0u, 0x260990u, {I(0x5864F0u), I(o1), I(0), I(self)}); // cEmManage::EntryEm
done:
    return c.leave();
}

// cEm00::setAttack (StoreMotionParamsBoth_2609A8)
template <class Env>
bool f2609A8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t part{};
    int32_t type{};
    int32_t seBlk{};
    int16_t seNo{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    seBlk = static_cast<int32_t>(c.arg(4));
    seNo = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1874u), damage);
    c.put32((self + 0x1870u), part);
    c.put32((self + 0x1878u), type);
    c.put32((self + 0x187Cu), seBlk);
    c.put16((self + 0x1880u), seNo);
    c.put32((self + 0x1888u), damage);
    c.put32((self + 0x1884u), part);
    c.put32((self + 0x188Cu), type);
    c.put32((self + 0x1890u), seBlk);
    c.put16((self + 0x1894u), seNo);
done:
    return c.leave();
}

// cEm00::setAttack1 (StoreMotionParams_2609E0)
template <class Env>
bool f2609E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t part{};
    int32_t type{};
    int32_t seBlk{};
    int16_t seNo{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    seBlk = static_cast<int32_t>(c.arg(4));
    seNo = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1874u), damage);
    c.put32((self + 0x1870u), part);
    c.put32((self + 0x1878u), type);
    c.put32((self + 0x187Cu), seBlk);
    c.put16((self + 0x1880u), seNo);
done:
    return c.leave();
}

// cEm00::setAttack2 (Set_Fields_1884_1894_2609F8)
template <class Env>
bool f2609F8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t damage{};
    int32_t part{};
    int32_t type{};
    int32_t seBlk{};
    int16_t seNo{};
    self = static_cast<uint32_t>(c.arg(0));
    damage = static_cast<int32_t>(c.arg(1));
    part = static_cast<int32_t>(c.arg(2));
    type = static_cast<int32_t>(c.arg(3));
    seBlk = static_cast<int32_t>(c.arg(4));
    seNo = static_cast<int16_t>(c.arg(5));
    c.put32((self + 0x1888u), damage);
    c.put32((self + 0x1884u), part);
    c.put32((self + 0x188Cu), type);
    c.put32((self + 0x1890u), seBlk);
    c.put16((self + 0x1894u), seNo);
done:
    return c.leave();
}

// cEm00::getPartsLocalPos (func_00260A10)
template <class Env>
bool f260A10(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x110u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o4 = sp + 0x50u; // inv
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o6 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0xB0u; // a temporary
    uint32_t self{};
    int32_t parts{};
    uint32_t pOut{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t v{};
    uint32_t o_2{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    self = static_cast<uint32_t>(c.arg(0));
    parts = static_cast<int32_t>(c.arg(1));
    pOut = static_cast<uint32_t>(c.arg(2));
    self_2 = pOut;
    o = c.u32((self + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t1 = self_2;
    }
    no = parts;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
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
        c.unset(o3, 0x40u);
        c.unset(o4, 0x40u);
        {
            c.putQuad(o5, vf0);
        }
        c.call(0x147988u, 0x260AA4u, {I(o3)}, {c.f32((self + 0x104u))}); // MtxInitRotY
        c.call(0x147C40u, 0x260AB0u, {I(o3), I(c.u32((self + 0xF0u)))}); // MtxSetTrans
        c.call(0x147568u, 0x260AC0u, {I(o4), I(o3)}); // MtxInverse
        c.unset(o6, 0x10u);
        v = c.u32((pParts + 0xF0u));
        {
            o_2 = v;
            {
                vf4 = c.quad(o_2);
                c.putQuad(o7, vf4);
            }
            {
                c.call(0x30A2B0u, 0x260AE0u, {I(o7), I(o4), I(o7)}); // sceVu0ApplyMatrix
                t4 = o7;
            }
            {
                vf4 = c.quad(t4);
                c.putQuad(o6, vf4);
            }
        }
        {
            if (o5 != o6)
            {
                c.putF(o5, c.f32(o6));
                c.putF((o5 + 0x4u), c.f32((o6 + 0x4u)));
                c.putF((o5 + 0x8u), c.f32((o6 + 0x8u)));
            }
            t5 = o5;
        }
        self_3 = pOut;
        {
            if (self_3 != o5)
            {
                c.putF(self_3, c.f32(o5));
                c.putF((self_3 + 0x4u), c.f32((o5 + 0x4u)));
                c.putF((self_3 + 0x8u), c.f32((o5 + 0x8u)));
            }
            t6 = self_3;
        }
    }
done:
    c.setVf(4, vf4);
    return c.leave();
}

// cEm00::moveAttack (func_00260B30)
template <class Env>
bool f260B30(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // size
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x34u; // a temporary
    uint32_t self{};
    int32_t part{};
    int32_t damage{};
    int32_t type{};
    int32_t seBlk{};
    int16_t seNo{};
    uint32_t pParts{};
    int32_t t1{};
    uint8_t t2{};
    uint32_t self_2{};
    int32_t blk{};
    int16_t no{};
    uint32_t self_3{};
    int32_t blk_2{};
    int16_t no_2{};
    uint32_t self_4{};
    int32_t blk_3{};
    int16_t no_3{};
    uint32_t self_5{};
    int32_t blk_4{};
    int16_t no_4{};
    uint32_t self_6{};
    int32_t no_5{};
    uint32_t self_7{};
    int32_t no_6{};
    uint32_t self_8{};
    int32_t no_7{};
    uint32_t self_9{};
    int32_t no_8{};
    uint32_t self_10{};
    int32_t no_9{};
    uint32_t self_11{};
    int32_t no_10{};
    uint32_t self_12{};
    int32_t no_11{};
    uint32_t self_13{};
    int32_t no_12{};
    uint32_t self_14{};
    int32_t no_13{};
    uint32_t self_15{};
    int32_t no_14{};
    uint32_t self_16{};
    int32_t no_15{};
    uint32_t self_17{};
    int32_t no_16{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t t4{};
    float t5{};
    int32_t no_17{};
    uint32_t t6{};
    uint8_t t7{};
    uint32_t self_18{};
    int32_t no_18{};
    uint32_t o_2{};
    uint32_t t8{};
    uint32_t t9{};
    float t10{};
    uint32_t self_19{};
    int32_t no_19{};
    uint32_t self_20{};
    int32_t no_20{};
    uint32_t self_21{};
    int32_t no_21{};
    uint32_t self_22{};
    int32_t no_22{};
    uint32_t self_23{};
    int32_t no_23{};
    uint32_t self_24{};
    int32_t no_24{};
    uint32_t self_25{};
    int32_t no_25{};
    uint32_t self_26{};
    int32_t no_26{};
    uint32_t self_27{};
    int32_t no_27{};
    uint32_t self_28{};
    int32_t no_28{};
    uint32_t self_29{};
    int32_t no_29{};
    uint32_t self_30{};
    int32_t no_30{};
    uint32_t self_31{};
    int32_t no_31{};
    uint32_t self_32{};
    int32_t no_32{};
    uint32_t self_33{};
    int32_t no_33{};
    uint32_t self_34{};
    int32_t no_34{};
    uint32_t self_35{};
    int32_t no_35{};
    uint32_t self_36{};
    int32_t no_36{};
    uint32_t self_37{};
    int32_t no_37{};
    uint32_t self_38{};
    int32_t no_38{};
    uint32_t self_39{};
    int32_t no_39{};
    uint32_t self_40{};
    int32_t no_40{};
    uint32_t self_41{};
    int32_t no_41{};
    uint32_t self_42{};
    int32_t no_42{};
    uint32_t self_43{};
    int32_t no_43{};
    uint32_t self_44{};
    int32_t no_44{};
    uint32_t self_45{};
    int32_t no_45{};
    uint32_t self_46{};
    int32_t no_46{};
    uint32_t self_47{};
    int32_t no_47{};
    uint32_t self_48{};
    int32_t no_48{};
    uint32_t self_49{};
    int32_t no_49{};
    uint32_t self_50{};
    int32_t no_50{};
    uint32_t self_51{};
    int32_t no_51{};
    uint32_t self_52{};
    int32_t no_52{};
    uint32_t self_53{};
    int32_t no_53{};
    uint32_t self_54{};
    int32_t no_54{};
    uint32_t o_3{};
    uint32_t t11{};
    uint32_t t12{};
    float t13{};
    uint32_t self_55{};
    int32_t no_55{};
    uint32_t self_56{};
    int32_t no_56{};
    uint32_t self_57{};
    int32_t no_57{};
    uint32_t self_58{};
    int32_t no_58{};
    uint32_t self_59{};
    int32_t no_59{};
    uint32_t self_60{};
    int32_t no_60{};
    uint32_t self_61{};
    int32_t no_61{};
    uint32_t self_62{};
    int32_t no_62{};
    float s{};
    uint32_t t14{};
    float s_2{};
    __m128i g15{};
    uint32_t self_63{};
    int32_t no_63{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 3) != 0)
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
        if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 2) != 0)
        {
            part = c.s32((self + 0x1884u));
            damage = c.s32((self + 0x1888u));
            type = c.s32((self + 0x188Cu));
            seBlk = c.s32((self + 0x1890u));
            seNo = c.s16((self + 0x1894u));
        }
        else
        {
            part = c.s32((self + 0x1870u));
            damage = c.s32((self + 0x1874u));
            type = c.s32((self + 0x1878u));
            seBlk = c.s32((self + 0x187Cu));
            seNo = c.s16((self + 0x1880u));
        }
        {
            t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x23Bu)));
        }
        if (t1 != 0)
        {
            damage = 0;
        }
        switch (c.s32((self + 0x564u)))
        {
            case 592:;
            case 593:;
            if ((c.u32((self + 0x16D4u)) & 0x10u) != 0)
            {
                damage = add(damage, (quotient(damage, 2)));
            }
            break;
            case 598:;
            case 638:;
            if ((c.u32((self + 0x16D4u)) & 0x4000000u) != 0)
            {
                damage = add(damage, (quotient(damage, 2)));
            }
            break;
        }
        if (c.s32((self + 0x16ECu)) != 0)
        {
            damage = add(damage, (quotient(damage, 2)));
        }
        damage = toInt((fmul(toFloat(damage), c.f32((self + 0x76Cu)))));
        {
            t2 = static_cast<uint8_t>((c.u32((0x747A2Cu + (0x54u >> 5) * 4u)) & (0x80000000u >> ((0x54u & 0x1Fu) & 31u))) != 0u);
        }
        if (t2 != 0)
        {
            damage = toInt((fmul(toFloat(damage), 0.8f)));
        }
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 1.3f);
        c.putF((o0 + 0x8u), 0.0f);
        c.call(0x1FD888u, 0x260CB0u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 1.3f);
        c.putF((o0 + 0x8u), 0.75f);
        c.call(0x1FD888u, 0x260CD0u, {I(c.u32((self + 0x670u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 1.3f);
        c.putF((o0 + 0x8u), 0.75f);
        c.call(0x1FD888u, 0x260CE8u, {I(c.u32((self + 0x678u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
        c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x100000u);
        self_2 = c.u32((self + 0x670u));
        blk = seBlk;
        no = seNo;
        {
            c.put32((self_2 + 0x40u), blk);
            c.put16((self_2 + 0x44u), no);
        }
        self_3 = c.u32((self + 0x678u));
        blk_2 = seBlk;
        no_2 = seNo;
        {
            c.put32((self_3 + 0x40u), blk_2);
            c.put16((self_3 + 0x44u), no_2);
        }
        self_4 = c.u32((self + 0x680u));
        blk_3 = seBlk;
        no_3 = seNo;
        {
            c.put32((self_4 + 0x40u), blk_3);
            c.put16((self_4 + 0x44u), no_3);
        }
        self_5 = c.u32((self + 0x688u));
        blk_4 = seBlk;
        no_4 = seNo;
        {
            c.put32((self_5 + 0x40u), blk_4);
            c.put16((self_5 + 0x44u), no_4);
        }
        switch (part)
        {
            case 4:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                part = 5;
            }
            break;
            case 5:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                part = 4;
            }
            break;
            case 8:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                part = 9;
            }
            break;
            case 9:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                part = 8;
            }
            break;
            case 7:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                part = 6;
            }
            break;
            case 6:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                part = 7;
            }
            break;
        }
        switch (part)
        {
            case 0:;
            default:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x260DF4u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_6 = c.u32((self + 0x688u));
            no_5 = type;
            {
                c.put16((self_6 + 0x46u), static_cast<int16_t>(no_5));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x260E10u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x260E1Cu, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.7f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x262648u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 4:;
            c.call(0x260A10u, 0x260E48u, {I(self), I(14), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.call(0x1FD888u, 0x260E68u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_7 = c.u32((self + 0x688u));
            no_6 = type;
            {
                c.put16((self_7 + 0x46u), static_cast<int16_t>(no_6));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x260E84u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x260E90u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 5:;
            c.call(0x260A10u, 0x260EB8u, {I(self), I(8), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.call(0x1FD888u, 0x260ED8u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_8 = c.u32((self + 0x688u));
            no_7 = type;
            {
                c.put16((self_8 + 0x46u), static_cast<int16_t>(no_7));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x260EF4u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x260F00u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 8:;
            c.call(0x260A10u, 0x260F28u, {I(self), I(24), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.call(0x1FD888u, 0x260F48u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_9 = c.u32((self + 0x688u));
            no_8 = type;
            {
                c.put16((self_9 + 0x46u), static_cast<int16_t>(no_8));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x260F64u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x260F70u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 9:;
            c.call(0x260A10u, 0x260F98u, {I(self), I(20), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.call(0x1FD888u, 0x260FB8u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_10 = c.u32((self + 0x688u));
            no_9 = type;
            {
                c.put16((self_10 + 0x46u), static_cast<int16_t>(no_9));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x260FD4u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x260FE0u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 1:;
            self_11 = c.u32((self + 0x688u));
            no_10 = type;
            {
                c.put16((self_11 + 0x46u), static_cast<int16_t>(no_10));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26100Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x26101Cu, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 0.5f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 12:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.6f)));
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x26106Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_12 = c.u32((self + 0x688u));
            no_11 = type;
            {
                c.put16((self_12 + 0x46u), static_cast<int16_t>(no_11));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261088u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261098u, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 0.5f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 2:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.7f)));
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x2610F4u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_13 = c.u32((self + 0x688u));
            no_12 = type;
            {
                c.put16((self_13 + 0x46u), static_cast<int16_t>(no_12));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261110u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x26111Cu, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.7f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x262648u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 3:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x26114Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_14 = c.u32((self + 0x688u));
            no_13 = type;
            {
                c.put16((self_14 + 0x46u), static_cast<int16_t>(no_13));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261168u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261174u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x2623A8u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 7:;
            c.call(0x260A10u, 0x26119Cu, {I(self), I(20), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), 0.0f);
            c.call(0x1FD888u, 0x2611ACu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_15 = c.u32((self + 0x688u));
            no_14 = type;
            {
                c.put16((self_15 + 0x46u), static_cast<int16_t>(no_14));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2611C8u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2611D4u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2611FCu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            case 6:;
            c.call(0x260A10u, 0x26120Cu, {I(self), I(24), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), 0.0f);
            c.call(0x1FD888u, 0x26121Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_16 = c.u32((self + 0x688u));
            no_15 = type;
            {
                c.put16((self_16 + 0x46u), static_cast<int16_t>(no_15));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261238u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261244u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 10:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x26127Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_17 = c.u32((self + 0x688u));
            no_16 = type;
            {
                c.put16((self_17 + 0x46u), static_cast<int16_t>(no_16));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261298u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            o = (self + 0x100u);
            {
                if (o2 != o)
                {
                    c.putF(o2, c.f32(o));
                    c.putF((o2 + 0x4u), c.f32((o + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o + 0x8u)));
                }
                t3 = o2;
            }
            c.call(0x31CFE0u, 0x2612C8u, {}); // irand
            t4 = static_cast<uint32_t>(c.v0());
            if ((t4 & 1u) != 0)
            {
                c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.2617994f));
            }
            else
            {
                c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 0.2617994f));
            }
            c.call(0x1F7D48u, 0x261308u, {}, {c.f32((o2 + 0x4u))}); // Adjust_theta
            t5 = c.f0();
            c.putF((o2 + 0x4u), t5);
            c.call(0x1FD338u, 0x261318u, {I(c.u32((self + 0x688u))), I(o2)}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.7f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x26134Cu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 11:;
            if (c.u8((self + 0x17C3u)) != 0)
            {
                c.putF(o0, (-0.75f));
            }
            else
            {
                c.putF(o0, 0.75f);
            }
            c.putF((o0 + 0x4u), 1.0f);
            c.putF((o0 + 0x8u), 0.0f);
            no_17 = 0;
            c.put32(o3, no_17);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t7 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
                }
                if (t7 != 0)
                {
                    t6 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end23;
                }
                t6 = 0x0u;
            }
        end23:;
            pParts = t6;
            if (pParts != 0)
            {
                c.putF((o0 + 0x4u), (fsub((fsub(c.f32((c.u32((pParts + 0xF0u)) + 0x4u)), c.f32((c.u32((self + 0xF0u)) + 0x4u)))), 1.0f)));
            }
            c.call(0x1FD888u, 0x2613DCu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_18 = c.u32((self + 0x688u));
            no_18 = type;
            {
                c.put16((self_18 + 0x46u), static_cast<int16_t>(no_18));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2613F8u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            o_2 = (self + 0x100u);
            {
                if (o2 != o_2)
                {
                    c.putF(o2, c.f32(o_2));
                    c.putF((o2 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t8 = o2;
            }
            c.call(0x31CFE0u, 0x261428u, {}); // irand
            t9 = static_cast<uint32_t>(c.v0());
            if ((t9 & 1u) != 0)
            {
                c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.2617994f));
            }
            else
            {
                c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 0.2617994f));
            }
            c.call(0x1F7D48u, 0x261468u, {}, {c.f32((o2 + 0x4u))}); // Adjust_theta
            t10 = c.f0();
            c.putF((o2 + 0x4u), t10);
            c.call(0x1FD338u, 0x261478u, {I(c.u32((self + 0x688u))), I(o2)}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x262468u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 13:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 2.0f);
            c.call(0x1FD888u, 0x2614C0u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_19 = c.u32((self + 0x688u));
            no_19 = type;
            {
                c.put16((self_19 + 0x46u), static_cast<int16_t>(no_19));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2614DCu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2614E8u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x261DE0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 15:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.3f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x261530u, {I(c.u32((self + 0x678u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_20 = c.u32((self + 0x678u));
            no_20 = type;
            {
                c.put16((self_20 + 0x46u), static_cast<int16_t>(no_20));
            }
            c.call(0x1FD7B0u, 0x261550u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x67Cu)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x678u)) + 0x4Cu), 0);
            c.call(0x1FD668u, 0x261564u, {I(c.u32((self + 0x678u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x678u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 16:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.3f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x261598u, {I(c.u32((self + 0x678u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_21 = c.u32((self + 0x678u));
            no_21 = type;
            {
                c.put16((self_21 + 0x46u), static_cast<int16_t>(no_21));
            }
            c.call(0x1FD7B0u, 0x2615B4u, {I(c.u32((self + 0x678u))), I(c.s32((self + 0x67Cu)))}, {1.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x678u)) + 0x4Cu), 0);
            c.call(0x1FD668u, 0x2615C8u, {I(c.u32((self + 0x678u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x678u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 30:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x2615F0u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_22 = c.u32((self + 0x688u));
            no_22 = type;
            {
                c.put16((self_22 + 0x46u), static_cast<int16_t>(no_22));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26160Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261618u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 3.0f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 31:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.9f);
            c.call(0x1FD888u, 0x261660u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_23 = c.u32((self + 0x688u));
            no_23 = type;
            {
                c.put16((self_23 + 0x46u), static_cast<int16_t>(no_23));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26167Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261688u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 0.9f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 32:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.3f);
            c.call(0x1FD888u, 0x2616C8u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_24 = c.u32((self + 0x688u));
            no_24 = type;
            {
                c.put16((self_24 + 0x46u), static_cast<int16_t>(no_24));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2616E4u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2616F0u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.3f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 33:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 4.0f);
            c.call(0x1FD888u, 0x26172Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_25 = c.u32((self + 0x688u));
            no_25 = type;
            {
                c.put16((self_25 + 0x46u), static_cast<int16_t>(no_25));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261748u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261754u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 4.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 4.0f);
            c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 17:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.3f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x26179Cu, {I(c.u32((self + 0x670u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_26 = c.u32((self + 0x670u));
            no_26 = type;
            {
                c.put16((self_26 + 0x46u), static_cast<int16_t>(no_26));
            }
            c.call(0x1FD7B0u, 0x261CD0u, {I(c.u32((self + 0x670u))), I(c.s32((self + 0x674u)))}, {0.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x670u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261CE4u, {I(c.u32((self + 0x670u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x670u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 18:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.5f)));
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x2617E8u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_27 = c.u32((self + 0x688u));
            no_27 = type;
            {
                c.put16((self_27 + 0x46u), static_cast<int16_t>(no_27));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261804u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261810u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.3f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 19:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x26185Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_28 = c.u32((self + 0x688u));
            no_28 = type;
            {
                c.put16((self_28 + 0x46u), static_cast<int16_t>(no_28));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261878u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261884u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 20:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.0f)));
            c.putF((o0 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x2618E0u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_29 = c.u32((self + 0x688u));
            no_29 = type;
            {
                c.put16((self_29 + 0x46u), static_cast<int16_t>(no_29));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2618FCu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261908u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x2623A8u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 21:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.5f)));
            c.putF((o0 + 0x8u), 2.0f);
            c.call(0x1FD888u, 0x26195Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_30 = c.u32((self + 0x688u));
            no_30 = type;
            {
                c.put16((self_30 + 0x46u), static_cast<int16_t>(no_30));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261978u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261984u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.5f);
            c.putF((o1 + 0x4u), 0.5f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 22:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x2619CCu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_31 = c.u32((self + 0x688u));
            no_31 = type;
            {
                c.put16((self_31 + 0x46u), static_cast<int16_t>(no_31));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2619E8u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2619F4u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 23:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.5f)));
            c.putF((o0 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x261A48u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_32 = c.u32((self + 0x688u));
            no_32 = type;
            {
                c.put16((self_32 + 0x46u), static_cast<int16_t>(no_32));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261A64u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261A70u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 24:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 2.0f);
            c.call(0x1FD888u, 0x261AC0u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_33 = c.u32((self + 0x688u));
            no_33 = type;
            {
                c.put16((self_33 + 0x46u), static_cast<int16_t>(no_33));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261ADCu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261AE8u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 4.0f);
            c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 25:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x261B30u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_34 = c.u32((self + 0x688u));
            no_34 = type;
            {
                c.put16((self_34 + 0x46u), static_cast<int16_t>(no_34));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261B4Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261B58u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 3.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 3.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 26:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x261B88u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_35 = c.u32((self + 0x688u));
            no_35 = type;
            {
                c.put16((self_35 + 0x46u), static_cast<int16_t>(no_35));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261BA4u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261BB0u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.5f);
            c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 27:;
            self_36 = c.u32((self + 0x680u));
            no_36 = type;
            {
                c.put16((self_36 + 0x46u), static_cast<int16_t>(no_36));
            }
            c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {2.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262680u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            break;
            case 28:;
            self_37 = c.u32((self + 0x680u));
            no_37 = type;
            {
                c.put16((self_37 + 0x46u), static_cast<int16_t>(no_37));
            }
            c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {1.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262680u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            break;
            case 29:;
            self_38 = c.u32((self + 0x680u));
            no_38 = type;
            {
                c.put16((self_38 + 0x46u), static_cast<int16_t>(no_38));
            }
            c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {3.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262680u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            break;
            case 34:;
            self_39 = c.u32((self + 0x680u));
            no_39 = type;
            {
                c.put16((self_39 + 0x46u), static_cast<int16_t>(no_39));
            }
            c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {1.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262680u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            break;
            case 35:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x261C4Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_40 = c.u32((self + 0x688u));
            no_40 = type;
            {
                c.put16((self_40 + 0x46u), static_cast<int16_t>(no_40));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261C68u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261C78u, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 36:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.5f);
            c.putF((o0 + 0x8u), (-1.0f));
            c.call(0x1FD888u, 0x261CB0u, {I(c.u32((self + 0x670u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_41 = c.u32((self + 0x670u));
            no_41 = type;
            {
                c.put16((self_41 + 0x46u), static_cast<int16_t>(no_41));
            }
            c.call(0x1FD7B0u, 0x261CD0u, {I(c.u32((self + 0x670u))), I(c.s32((self + 0x674u)))}, {0.7f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x670u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261CE4u, {I(c.u32((self + 0x670u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261CF0u, {I(c.u32((self + 0x670u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            break;
            case 37:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fmul((fdiv(1.0f, c.f32((self + 0x114u)))), 0.8f)));
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x261D30u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_42 = c.u32((self + 0x688u));
            no_42 = type;
            {
                c.put16((self_42 + 0x46u), static_cast<int16_t>(no_42));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261D4Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261D5Cu, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 0.8f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 38:;
            c.putF(o0, 0.5f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x261D94u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_43 = c.u32((self + 0x688u));
            no_43 = type;
            {
                c.put16((self_43 + 0x46u), static_cast<int16_t>(no_43));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261DB0u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261DC0u, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x261DE0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 39:;
            c.putF(o0, (-0.5f));
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x261E10u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_44 = c.u32((self + 0x688u));
            no_44 = type;
            {
                c.put16((self_44 + 0x46u), static_cast<int16_t>(no_44));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261E2Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261E3Cu, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 0.5f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x261E64u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 40:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x261E8Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_45 = c.u32((self + 0x688u));
            no_45 = type;
            {
                c.put16((self_45 + 0x46u), static_cast<int16_t>(no_45));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261EA8u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261EB8u, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 41:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x261F04u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_46 = c.u32((self + 0x688u));
            no_46 = type;
            {
                c.put16((self_46 + 0x46u), static_cast<int16_t>(no_46));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261F20u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261F30u, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 2.2f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.2f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 42:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x261F5Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_47 = c.u32((self + 0x688u));
            no_47 = type;
            {
                c.put16((self_47 + 0x46u), static_cast<int16_t>(no_47));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261F78u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x261F88u, {I(c.u32((self + 0x688u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            c.putF(o1, 2.2f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.2f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 43:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 1.5f);
            c.call(0x1FD888u, 0x261FD4u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_48 = c.u32((self + 0x688u));
            no_48 = type;
            {
                c.put16((self_48 + 0x46u), static_cast<int16_t>(no_48));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x261FF0u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x261FFCu, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 3.0f);
            c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 44:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 2.5f);
            c.call(0x1FD888u, 0x262044u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_49 = c.u32((self + 0x688u));
            no_49 = type;
            {
                c.put16((self_49 + 0x46u), static_cast<int16_t>(no_49));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262060u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x26206Cu, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 4.5f);
            c.call(0x1FD820u, 0x26208Cu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 45:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 2.5f);
            c.call(0x1FD888u, 0x2620B4u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_50 = c.u32((self + 0x688u));
            no_50 = type;
            {
                c.put16((self_50 + 0x46u), static_cast<int16_t>(no_50));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2620D0u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2620DCu, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 4.5f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 46:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x262138u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_51 = c.u32((self + 0x688u));
            no_51 = type;
            {
                c.put16((self_51 + 0x46u), static_cast<int16_t>(no_51));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262154u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262160u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 3.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 3.0f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 47:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x26219Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_52 = c.u32((self + 0x688u));
            no_52 = type;
            {
                c.put16((self_52 + 0x46u), static_cast<int16_t>(no_52));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2621B8u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2621C4u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x2621ECu, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 48:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x26222Cu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_53 = c.u32((self + 0x688u));
            no_53 = type;
            {
                c.put16((self_53 + 0x46u), static_cast<int16_t>(no_53));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262248u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262254u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 49:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x262284u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_54 = c.u32((self + 0x688u));
            no_54 = type;
            {
                c.put16((self_54 + 0x46u), static_cast<int16_t>(no_54));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2622A0u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2622ACu, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 50:;
            o_3 = (self + 0x100u);
            {
                if (o2 != o_3)
                {
                    c.putF(o2, c.f32(o_3));
                    c.putF((o2 + 0x4u), c.f32((o_3 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o_3 + 0x8u)));
                }
                t11 = o2;
            }
            c.call(0x31CFE0u, 0x2622F4u, {}); // irand
            t12 = static_cast<uint32_t>(c.v0());
            if ((t12 & 1u) != 0)
            {
                c.putF((o2 + 0x4u), fadd(c.f32((o2 + 0x4u)), 0.5235988f));
            }
            else
            {
                c.putF((o2 + 0x4u), fsub(c.f32((o2 + 0x4u)), 0.5235988f));
            }
            c.call(0x1F7D48u, 0x262334u, {}, {c.f32((o2 + 0x4u))}); // Adjust_theta
            t13 = c.f0();
            c.putF((o2 + 0x4u), t13);
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.75f);
            c.call(0x1FD888u, 0x262358u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_55 = c.u32((self + 0x688u));
            no_55 = type;
            {
                c.put16((self_55 + 0x46u), static_cast<int16_t>(no_55));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262374u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262380u, {I(c.u32((self + 0x688u))), I(o2)}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.5f);
            c.putF((o1 + 0x4u), 1.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x2623A8u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 52:;
            c.call(0x260A10u, 0x2623C0u, {I(self), I(5), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.call(0x1FD888u, 0x2623E8u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_56 = c.u32((self + 0x688u));
            no_56 = type;
            {
                c.put16((self_56 + 0x46u), static_cast<int16_t>(no_56));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26243Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262448u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x262468u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 53:;
            c.call(0x260A10u, 0x262410u, {I(self), I(5), I(o0)}); // cEm00::getPartsLocalPos
            c.putF((o0 + 0x4u), 0.0f);
            c.call(0x1FD888u, 0x262420u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_57 = c.u32((self + 0x688u));
            no_57 = type;
            {
                c.put16((self_57 + 0x46u), static_cast<int16_t>(no_57));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26243Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262448u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x262468u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 54:;
            c.putF(o0, 1.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 1.0f);
            c.call(0x1FD888u, 0x262490u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_58 = c.u32((self + 0x688u));
            no_58 = type;
            {
                c.put16((self_58 + 0x46u), static_cast<int16_t>(no_58));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2624ACu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2624B8u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.5f);
            c.call(0x1FD820u, 0x2624E0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 55:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
            c.call(0x1FD888u, 0x262500u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_59 = c.u32((self + 0x688u));
            no_59 = type;
            {
                c.put16((self_59 + 0x46u), static_cast<int16_t>(no_59));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26251Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262528u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 3.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 3.0f);
            c.call(0x1FD820u, 0x262550u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 51:;
            case 56:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 2.0f);
            c.call(0x1FD888u, 0x262578u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_60 = c.u32((self + 0x688u));
            no_60 = type;
            {
                c.put16((self_60 + 0x46u), static_cast<int16_t>(no_60));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262594u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x2625A0u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 1.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 1.0f);
            c.call(0x1FD820u, 0x2625C0u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 57:;
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), (fdiv(1.0f, c.f32((self + 0x114u)))));
            c.putF((o0 + 0x8u), 2.0f);
            c.call(0x1FD888u, 0x262600u, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_61 = c.u32((self + 0x688u));
            no_61 = type;
            {
                c.put16((self_61 + 0x46u), static_cast<int16_t>(no_61));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x26261Cu, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262628u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 4.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x262648u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
            case 58:;
            self_62 = c.u32((self + 0x680u));
            no_62 = type;
            {
                c.put16((self_62 + 0x46u), static_cast<int16_t>(no_62));
            }
            c.call(0x1FD7B0u, 0x26266Cu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {3.5f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x262680u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x262690u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            break;
            case 59:;
            c.call(0x260A10u, 0x2626A8u, {I(self), I(16), I(o0)}); // cEm00::getPartsLocalPos
            s = (fdiv(1.0f, c.f32((self + 0x114u))));
            {
                s_2 = s;
                {
                    vf4 = c.quad(o0);
                    g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                    vf5 = hold(_mm_castsi128_ps(g15));
                    vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                    c.putQuad(o0, vf4);
                }
                t14 = o0;
            }
            c.call(0x1FD888u, 0x2626DCu, {I(c.u32((self + 0x688u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
            self_63 = c.u32((self + 0x688u));
            no_63 = type;
            {
                c.put16((self_63 + 0x46u), static_cast<int16_t>(no_63));
            }
            c.put32((c.u32((self + 0x688u)) + 0x4Cu), damage);
            c.call(0x1FD668u, 0x2626F8u, {I(c.u32((self + 0x688u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD338u, 0x262704u, {I(c.u32((self + 0x688u))), I((self + 0x100u))}); // cDamageGive::SetDmgGiveHitVecDir
            c.putF(o1, 2.0f);
            c.putF((o1 + 0x4u), 2.0f);
            c.putF((o1 + 0x8u), 2.0f);
            c.call(0x1FD820u, 0x262724u, {I(c.u32((self + 0x688u))), I(o1)}); // cDamageUnit::SetDamageCollSize
            break;
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::setAreaBlow (cEm00_armAttackGive)
template <class Env>
bool f262750(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // size
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // vec
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t type{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    float vy{};
    uint32_t self_5{};
    uint32_t self_6{};
    float vy_2{};
    uint32_t self_7{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t self_8{};
    int32_t blk{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<uint32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.0f);
    }
    c.putF(o1, 1.0f);
    c.putF((o1 + 0x4u), 1.0f);
    c.putF((o1 + 0x8u), 1.0f);
    switch (type)
    {
        case 0u:;
        default:;
        self_2 = c.u32((self + 0x690u));
        {
            c.put16((self_2 + 0x46u), static_cast<int16_t>(46));
        }
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 10);
        c.call(0x1FD668u, 0x2627D0u, {I(c.u32((self + 0x690u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 2.0f);
        c.putF((o1 + 0x4u), 2.0f);
        c.putF((o1 + 0x8u), 2.0f);
        break;
        case 1u:;
        self_3 = c.u32((self + 0x690u));
        {
            c.put16((self_3 + 0x46u), static_cast<int16_t>(47));
        }
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x262804u, {I(c.u32((self + 0x690u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 2.0f);
        c.putF((o1 + 0x4u), 2.0f);
        c.putF((o1 + 0x8u), 2.0f);
        break;
        case 2u:;
        self_4 = c.u32((self + 0x690u));
        {
            c.put16((self_4 + 0x46u), static_cast<int16_t>(46));
        }
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 1);
        c.call(0x1FD668u, 0x262838u, {I(c.u32((self + 0x690u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        vy = (-2.0f);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 0.3f);
        c.putF((o1 + 0x4u), 1.0f);
        c.putF((o1 + 0x8u), 0.3f);
        break;
        case 3u:;
        self_5 = c.u32((self + 0x690u));
        {
            c.put16((self_5 + 0x46u), static_cast<int16_t>(47));
        }
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 20);
        c.call(0x1FD668u, 0x262880u, {I(c.u32((self + 0x690u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), 0.0f);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 2.5f);
        c.putF((o1 + 0x4u), 2.5f);
        c.putF((o1 + 0x8u), 2.5f);
        break;
        case 4u:;
        self_6 = c.u32((self + 0x690u));
        {
            c.put16((self_6 + 0x46u), static_cast<int16_t>(46));
        }
        c.put32((c.u32((self + 0x690u)) + 0x4Cu), 1);
        c.call(0x1FD668u, 0x2628C8u, {I(c.u32((self + 0x690u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
        vy_2 = (-0.5f);
        {
            c.putF(o0, 0.0f);
            c.putF((o0 + 0x4u), vy_2);
            c.putF((o0 + 0x8u), 0.0f);
        }
        c.putF(o1, 1.0f);
        c.putF((o1 + 0x4u), 1.5f);
        c.putF((o1 + 0x8u), 1.0f);
        break;
    }
    c.call(0x1FD888u, 0x262904u, {I(c.u32((self + 0x690u))), I(o0)}); // cDamageUnit::SetDamageCollOffset
    c.call(0x1FD820u, 0x262910u, {I(c.u32((self + 0x690u))), I(o1)}); // cDamageUnit::SetDamageCollSize
    {
        c.putQuad(o2, vf0);
    }
    self_7 = c.u32((self + 0xF0u));
    o = (self + 0x490u);
    {
        {
            c.putQuad(o4, vf0);
        }
        vf4 = c.quad(self_7);
        vf5 = c.quad(o);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o4, vf4);
        {
            vf4 = c.quad(o4);
            c.putQuad(o3, vf4);
        }
    }
    {
        if (o2 != o3)
        {
            c.putF(o2, c.f32(o3));
            c.putF((o2 + 0x4u), c.f32((o3 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o3 + 0x8u)));
        }
        t1 = o2;
    }
    c.call(0x1FD308u, 0x262960u, {I(c.u32((self + 0x690u))), I(o2)}); // cDamageGive::SetDmgGiveHitVec
    self_8 = c.u32((self + 0x690u));
    blk = (-1);
    {
        c.put32((self_8 + 0x40u), blk);
        c.put16((self_8 + 0x44u), 0);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::setCounterBlow (cEm00_armAttackVolume)
template <class Env>
bool f262980(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    int32_t blk{};
    uint32_t self_4{};
    uint32_t self_5{};
    int32_t blk_2{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x564u)) != 608)
    {
        {
            self_2 = c.u32((self + 0x680u));
            {
                c.put16((self_2 + 0x46u), static_cast<int16_t>(73));
            }
            c.call(0x1FD7B0u, 0x2629CCu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {2.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), 0);
            c.call(0x1FD668u, 0x2629E0u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x2629F0u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            self_3 = c.u32((self + 0x680u));
            blk = (-1);
            {
                c.put32((self_3 + 0x40u), blk);
                c.put16((self_3 + 0x44u), 0);
            }
        }
    }
    else
    {
        {
            self_4 = c.u32((self + 0x680u));
            {
                c.put16((self_4 + 0x46u), static_cast<int16_t>(73));
            }
            c.call(0x1FD7B0u, 0x2629CCu, {I(c.u32((self + 0x680u))), I(c.s32((self + 0x684u)))}, {3.0f}); // cDamageUnit::SetDamageCollRadius
            c.put32((c.u32((self + 0x680u)) + 0x4Cu), 0);
            c.call(0x1FD668u, 0x2629E0u, {I(c.u32((self + 0x680u))), I8(1u)}); // cDamageUnit::SetDamageCollActive
            c.call(0x1FD308u, 0x2629F0u, {I(c.u32((self + 0x680u))), I(0x747B00u)}); // cDamageGive::SetDmgGiveHitVec
            self_5 = c.u32((self + 0x680u));
            blk_2 = (-1);
            {
                c.put32((self_5 + 0x40u), blk_2);
                c.put16((self_5 + 0x44u), 0);
            }
        }
    }
done:
    return c.leave();
}

// cEm00::ckTurnOrBlow (func_00268068)
template <class Env>
bool f268068(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t isFrontOk{};
    int32_t result{};
    int32_t t1{};
    uint32_t t2{};
    int32_t t3{};
    uint32_t t4{};
    uint32_t t5{};
    int32_t t6{};
    int32_t isOk{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t t9{};
    int32_t t10{};
    self = static_cast<uint32_t>(c.arg(0));
    isFrontOk = static_cast<int32_t>(c.arg(1));
    if (c.s32((self + 0x564u)) == 618)
    {
        result = 0;
        goto done;
    }
    if (((isFrontOk == 0) && flt(c.f32((self + 0x760u)), 1.3089969f)))
    {
        result = 0;
        goto done;
    }
    if (!((c.u32((self + 0x16D0u)) & 0x200000u) != 0))
    {
        result = 0;
        goto done;
    }
    if (!((c.u32((self + 0x16D4u)) & 0x8000000u) != 0))
    {
        result = 0;
        goto done;
    }
    c.call(0x1FA010u, 0x2680E4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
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
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 8u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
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
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 8u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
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
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 8u);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
                }
                result = 1;
                goto done;
            }
            break;
        }
    }
    switch (static_cast<int32_t>(c.u8((self + 0x17B9u))))
    {
        default:;
        break;
        case 2:;
        case 3:;
        if (flt(c.f32((self + 0x618u)), 6.25f))
        {
            isOk = 0;
            c.call(0x31CFE0u, 0x2682A8u, {}); // irand
            t7 = static_cast<uint32_t>(c.v0());
            if ((t7 & 3u) == 1u)
            {
                isOk = 1;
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
                    isOk = 1;
                }
                break;
            }
            t10 = isOk != 0;
            if (t10 != 0)
            {
                c.call(0x273C38u, 0x268310u, {I(self)}); // cEm00::isBackFree
                t9 = static_cast<int32_t>(c.v0());
                t10 = t9 != 0;
            }
            if ((t10 != 0))
            {
                {
                    c.put8((self + 0x2F4u), 0u);
                    c.put8((self + 0x2F5u), 0xAu);
                    c.put8((self + 0x2F6u), 0u);
                    c.put8((self + 0x2F7u), 1u);
                }
                result = 1;
                goto done;
            }
        }
        break;
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        if (flt(4.0f, c.f32((self + 0x618u))))
        {
            result = 0;
            goto done;
        }
        break;
        case 612:;
        if (flt(49.0f, c.f32((self + 0x618u))))
        {
            result = 0;
            c.loop();
            goto done;
        }
        c.loop();
        break;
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
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x45u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        result = 1;
        goto done;
        case 526:;
        c.put8(0x586A31u, (-106));
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x27u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::ckR700FloorAction (func_00268408)
template <class Env>
bool f268408(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 527:;
        case 528:;
        case 550:;
        break;
        default:;
        result = 0;
        goto done;
    }
    if (((c.s32((self + 0x474u)) != 1) && (c.s32((self + 0x474u)) != 9)))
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
    if (flt(0.0f, c.f32((self + 0x1744u))))
    {
        result = 0;
        goto done;
    }
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x86u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isClip (cEm00_isClip)
template <class Env>
bool f2684A0(Env &env, R5900Context *ctx)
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
    c.call(0x2A7448u, 0x2684CCu, {I(self)}); // cGameObj::isClip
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

// cEm00::vfunc_20 (NoOp_268500)
template <class Env>
bool f268500(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
done:
    return c.leave();
}

// cEm00::moveDizzyEffect (ChargeObj_updateAuraEffect)
template <class Env>
bool f268508(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x10u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x17CCu))))
    {
        if (!((c.u32((self + 0x16D0u)) & 0x80u) != 0))
        {
            c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x80u);
            if (c.s32((self + 0x564u)) != 547)
            {
                c.call(0x306900u, 0x268590u, {I(0u), I(4u), I(self), I(4), I(3)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
            }
            else
            {
                c.call(0x306900u, 0x268590u, {I(0u), I(4u), I(self), I(6), I(3)}, {0.0f, 0.0f, 0.0f, 1.0f}); // SetEffectParts
            }
        }
    }
    else
    {
        if ((c.u32((self + 0x16D0u)) & 0x80u) != 0)
        {
            c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xFFFFFF7Fu);
            c.call(0x306200u, 0x2685C0u, {I(self), I(3), I(2u)}); // KillEffect
        }
    }
done:
    return c.leave();
}

// cEm00::moveDarkEffect (func_002685D0)
template <class Env>
bool f2685D0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint8_t always{};
    uint8_t t1{};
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
    always = 0u;
    switch (c.s32((self + 0x564u)))
    {
        case 532:;
        case 533:;
        always = 1u;
        break;
    }
    c.call(0x291FC0u, 0x268680u, {I(0x5864F0u)}); // cEmManage::DarkWorldCk
    t1 = static_cast<uint8_t>(c.v0());
    if (((t1 != 0) || (always != 0)))
    {
        if (!((c.u32((self + 0x16D0u)) & 0x100u) != 0))
        {
            c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x100u);
            switch (c.s32((self + 0x564u)))
            {
                case 512:;
                default:;
                c.call(0x306528u, 0x268740u, {I(0x58u), I(0xBu), I(self), I(o0), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 517:;
                case 518:;
                case 519:;
                case 548:;
                case 577:;
                c.call(0x306528u, 0x268740u, {I(0x58u), I(0xDu), I(self), I(o0), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 527:;
                case 528:;
                case 550:;
                c.call(0x306528u, 0x268740u, {I(0x58u), I(0xEu), I(self), I(o0), I(4), I(0xFFFFFFFFu)}); // SetEffect
                break;
                case 522:;
                case 524:;
                case 525:;
                case 581:;
                case 583:;
                case 591:;
                c.call(0x306528u, 0x268740u, {I(0x58u), I(0xCu), I(self), I(o0), I(4), I(0xFFFFFFFFu)}); // SetEffect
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
                c.call(0x306528u, 0x268740u, {I(0x58u), I(0x6Du), I(self), I(o0), I(4), I(0xFFFFFFFFu)}); // SetEffect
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
        if ((c.u32((self + 0x16D0u)) & 0x100u) != 0)
        {
            c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xFFFFFEFFu);
            c.call(0x306200u, 0x268770u, {I(self), I(4), I(2u)}); // KillEffect
        }
    }
done:
    return c.leave();
}

// cEm00::dispHands (func_00268DC8)
template <class Env>
bool f268DC8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x120u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // param
    uint32_t self{};
    uint32_t self_2{};
    uint32_t self_3{};
    uint32_t self_4{};
    uint32_t self_5{};
    uint32_t pMesh{};
    uint32_t no{};
    int32_t isDisp{};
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
    uint32_t t48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t t54{};
    uint32_t t55{};
    uint32_t t56{};
    uint32_t t57{};
    uint32_t t58{};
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
    switch (c.s32((self + 0x564u)))
    {
        case 598:;
        if ((c.u32((self + 0x16D4u)) & 0x4400000u) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x268EFCu, {I(self), I(c.u32((self + 0x284u))), I((c.u32((c.u32((self + 0x304u)) + 0x84u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            if (!((c.u32((self + 0x16D4u)) & 0x800000u) != 0))
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800000u);
                c.call(0x306528u, 0x268FE4u, {I(0xAEu), I(1u), I(self), I(o0), I(1), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) & 0xEFFFFFFFu);
            if ((c.u32((self + 0x16D4u)) & 0x800000u) != 0)
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) & 0xFF7FFFFFu);
                c.call(0x306200u, 0x268F68u, {I(self), I(1), I(2u)}); // KillEffect
            }
        }
        break;
        case 638:;
        if ((c.u32((self + 0x16D4u)) & 0x4400000u) != 0)
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
            c.call(0x149AD8u, 0x268FA8u, {I(self), I(c.u32((self + 0x284u))), I((c.u32((c.u32((self + 0x304u)) + 0x90u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
            if (!((c.u32((self + 0x16D4u)) & 0x800000u) != 0))
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) | 0x800000u);
                c.call(0x306528u, 0x268FE4u, {I(0u), I(0x72u), I(self), I(o0), I(1), I(0xFFFFFFFFu)}); // SetEffect
            }
        }
        else
        {
            c.put32((self + 0x254u), c.u32((self + 0x254u)) & 0xEFFFFFFFu);
            if ((c.u32((self + 0x16D4u)) & 0x800000u) != 0)
            {
                c.put32((self + 0x16D4u), c.u32((self + 0x16D4u)) & 0xFF7FFFFFu);
                c.call(0x306200u, 0x26902Cu, {I(self), I(1), I(2u)}); // KillEffect
            }
        }
        break;
    }
    if (c.u32((self + 0x1774u)) != 0)
    {
        t1 = c.u32((self + 0x1774u));
        c.put32((t1 + 0x380u), c.u32((t1 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1778u)) != 0)
    {
        t2 = c.u32((self + 0x1778u));
        c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x177Cu)) != 0)
    {
        t3 = c.u32((self + 0x177Cu));
        c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1780u)) != 0)
    {
        t4 = c.u32((self + 0x1780u));
        c.put32((t4 + 0x380u), c.u32((t4 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1784u)) != 0)
    {
        t5 = c.u32((self + 0x1784u));
        c.put32((t5 + 0x380u), c.u32((t5 + 0x380u)) | 1u);
    }
    if (c.u32((self + 0x1788u)) != 0)
    {
        t6 = c.u32((self + 0x1788u));
        c.put32((t6 + 0x380u), c.u32((t6 + 0x380u)) | 1u);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 630:;
        c.call(0x14B730u, 0x269150u, {I(self), I(0x445228u)}); // cModel::getMeshPtr
        t7 = static_cast<uint32_t>(c.v0());
        pMesh = t7;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        case 629:;
        c.call(0x14B730u, 0x269178u, {I(self), I(0x445230u)}); // cModel::getMeshPtr
        t8 = static_cast<uint32_t>(c.v0());
        pMesh = t8;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x26919Cu, {I(self), I(0x445238u)}); // cModel::getMeshPtr
        t9 = static_cast<uint32_t>(c.v0());
        pMesh = t9;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2691C0u, {I(self), I(0x445240u)}); // cModel::getMeshPtr
        t10 = static_cast<uint32_t>(c.v0());
        pMesh = t10;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2691E4u, {I(self), I(0x445248u)}); // cModel::getMeshPtr
        t11 = static_cast<uint32_t>(c.v0());
        pMesh = t11;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269208u, {I(self), I(0x445250u)}); // cModel::getMeshPtr
        t12 = static_cast<uint32_t>(c.v0());
        pMesh = t12;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269230u, {I(self), I(0x445258u)}); // cModel::getMeshPtr
        t13 = static_cast<uint32_t>(c.v0());
        pMesh = t13;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269258u, {I(self), I(0x445260u)}); // cModel::getMeshPtr
        t14 = static_cast<uint32_t>(c.v0());
        pMesh = t14;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269288u, {I(self), I(0x445268u)}); // cModel::getMeshPtr
        t15 = static_cast<uint32_t>(c.v0());
        pMesh = t15;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2692B8u, {I(self), I(0x445270u)}); // cModel::getMeshPtr
        t16 = static_cast<uint32_t>(c.v0());
        pMesh = t16;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2692E0u, {I(self), I(0x445278u)}); // cModel::getMeshPtr
        t17 = static_cast<uint32_t>(c.v0());
        pMesh = t17;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269308u, {I(self), I(0x445280u)}); // cModel::getMeshPtr
        t18 = static_cast<uint32_t>(c.v0());
        pMesh = t18;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        if ((c.u32((self + 0x16D4u)) & 0x200u) != 0)
        {
            c.call(0x14B730u, 0x26933Cu, {I(self), I(0x445228u)}); // cModel::getMeshPtr
            t19 = static_cast<uint32_t>(c.v0());
            pMesh = t19;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            c.call(0x14B730u, 0x269368u, {I(self), I(0x445268u)}); // cModel::getMeshPtr
            t20 = static_cast<uint32_t>(c.v0());
            pMesh = t20;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            c.call(0x14B730u, 0x269394u, {I(self), I(0x445270u)}); // cModel::getMeshPtr
            t21 = static_cast<uint32_t>(c.v0());
            pMesh = t21;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        if ((c.u32((self + 0x16D4u)) & 0x80u) != 0)
        {
            c.call(0x14B730u, 0x2693CCu, {I(self), I(0x445258u)}); // cModel::getMeshPtr
            t22 = static_cast<uint32_t>(c.v0());
            pMesh = t22;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            c.call(0x14B730u, 0x26954Cu, {I(self), I(0x445260u)}); // cModel::getMeshPtr
            t23 = static_cast<uint32_t>(c.v0());
            pMesh = t23;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            c.call(0x14B730u, 0x269578u, {I(self), I(0x445278u)}); // cModel::getMeshPtr
            t24 = static_cast<uint32_t>(c.v0());
            pMesh = t24;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
            c.call(0x14B730u, 0x2695A4u, {I(self), I(0x445280u)}); // cModel::getMeshPtr
            t25 = static_cast<uint32_t>(c.v0());
            pMesh = t25;
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        else
        {
            if ((c.u32((self + 0x16D4u)) & 0x100u) != 0)
            {
                c.call(0x14B730u, 0x269410u, {I(self), I(0x445230u)}); // cModel::getMeshPtr
                t26 = static_cast<uint32_t>(c.v0());
                pMesh = t26;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) > 0)
                {
                    c.call(0x14B730u, 0x269448u, {I(self), I(0x445238u)}); // cModel::getMeshPtr
                    t27 = static_cast<uint32_t>(c.v0());
                    pMesh = t27;
                    if (pMesh != 0)
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) > 1)
                {
                    c.call(0x14B730u, 0x269488u, {I(self), I(0x445240u)}); // cModel::getMeshPtr
                    t28 = static_cast<uint32_t>(c.v0());
                    pMesh = t28;
                    if (pMesh != 0)
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) > 2)
                {
                    c.call(0x14B730u, 0x2694C8u, {I(self), I(0x445248u)}); // cModel::getMeshPtr
                    t29 = static_cast<uint32_t>(c.v0());
                    pMesh = t29;
                    if (pMesh != 0)
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
                if (static_cast<int32_t>(c.s8((self + 0x1869u))) > 3)
                {
                    c.call(0x14B730u, 0x26954Cu, {I(self), I(0x445250u)}); // cModel::getMeshPtr
                    t30 = static_cast<uint32_t>(c.v0());
                    pMesh = t30;
                    if (pMesh != 0)
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
                c.call(0x14B730u, 0x269578u, {I(self), I(0x445278u)}); // cModel::getMeshPtr
                t31 = static_cast<uint32_t>(c.v0());
                pMesh = t31;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                c.call(0x14B730u, 0x2695A4u, {I(self), I(0x445280u)}); // cModel::getMeshPtr
                t32 = static_cast<uint32_t>(c.v0());
                pMesh = t32;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
            }
            else
            {
                if (!((c.u32((self + 0x16D4u)) & 0x10000u) != 0))
                {
                    c.call(0x14B730u, 0x26951Cu, {I(self), I(0x445268u)}); // cModel::getMeshPtr
                    t33 = static_cast<uint32_t>(c.v0());
                    pMesh = t33;
                    if (pMesh != 0)
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                    c.call(0x14B730u, 0x26954Cu, {I(self), I(0x445270u)}); // cModel::getMeshPtr
                    t34 = static_cast<uint32_t>(c.v0());
                    pMesh = t34;
                    if (pMesh != 0)
                    {
                        c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                    }
                }
                c.call(0x14B730u, 0x269578u, {I(self), I(0x445278u)}); // cModel::getMeshPtr
                t35 = static_cast<uint32_t>(c.v0());
                pMesh = t35;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                c.call(0x14B730u, 0x2695A4u, {I(self), I(0x445280u)}); // cModel::getMeshPtr
                t36 = static_cast<uint32_t>(c.v0());
                pMesh = t36;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
            }
        }
        break;
        case 547:;
        c.call(0x14B730u, 0x2695D8u, {I(self), I(0x445288u)}); // cModel::getMeshPtr
        t37 = static_cast<uint32_t>(c.v0());
        pMesh = t37;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x269604u, {I(self), I(0x445290u)}); // cModel::getMeshPtr
        t38 = static_cast<uint32_t>(c.v0());
        pMesh = t38;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269628u, {I(self), I(0x445298u)}); // cModel::getMeshPtr
        t39 = static_cast<uint32_t>(c.v0());
        pMesh = t39;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x269654u, {I(self), I(0x4452A0u)}); // cModel::getMeshPtr
        t40 = static_cast<uint32_t>(c.v0());
        pMesh = t40;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269678u, {I(self), I(0x4452A8u)}); // cModel::getMeshPtr
        t41 = static_cast<uint32_t>(c.v0());
        pMesh = t41;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x2696A4u, {I(self), I(0x4452B0u)}); // cModel::getMeshPtr
        t42 = static_cast<uint32_t>(c.v0());
        pMesh = t42;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2696C8u, {I(self), I(0x4452B8u)}); // cModel::getMeshPtr
        t43 = static_cast<uint32_t>(c.v0());
        pMesh = t43;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        c.call(0x14B730u, 0x2696F4u, {I(self), I(0x4452C0u)}); // cModel::getMeshPtr
        t44 = static_cast<uint32_t>(c.v0());
        pMesh = t44;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        goto done;
        case 578:;
        case 579:;
        case 580:;
        if (c.u32((self + 0x1778u)) != 0)
        {
            t45 = c.u32((self + 0x1778u));
            c.put32((t45 + 0x380u), c.u32((t45 + 0x380u)) & 0xFFFFFFFEu);
        }
        if (c.u32((self + 0x1784u)) != 0)
        {
            t46 = c.u32((self + 0x1784u));
            c.put32((t46 + 0x380u), c.u32((t46 + 0x380u)) & 0xFFFFFFFEu);
        }
        goto done;
        case 594:;
        c.call(0x14B730u, 0x269744u, {I(self), I(0x445208u)}); // cModel::getMeshPtr
        t47 = static_cast<uint32_t>(c.v0());
        pMesh = t47;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x269768u, {I(self), I(0x445210u)}); // cModel::getMeshPtr
        t48 = static_cast<uint32_t>(c.v0());
        pMesh = t48;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x26978Cu, {I(self), I(0x445218u)}); // cModel::getMeshPtr
        t49 = static_cast<uint32_t>(c.v0());
        pMesh = t49;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2697E4u, {I(self), I(0x445220u)}); // cModel::getMeshPtr
        t50 = static_cast<uint32_t>(c.v0());
        pMesh = t50;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
        case 598:;
        case 638:;
        c.call(0x14B730u, 0x2697BCu, {I(self), I(0x4452C8u)}); // cModel::getMeshPtr
        t51 = static_cast<uint32_t>(c.v0());
        pMesh = t51;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        c.call(0x14B730u, 0x2697E4u, {I(self), I(0x4452D0u)}); // cModel::getMeshPtr
        t52 = static_cast<uint32_t>(c.v0());
        pMesh = t52;
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
        }
        break;
    }
    isDisp = 1;
    if ((c.u32((self + 0x16D4u)) & 0x80u) != 0)
    {
        isDisp = 0;
    }
    if ((c.u32((self + 0x16D4u)) & 0x100u) != 0)
    {
        isDisp = 0;
    }
    if ((c.u32((self + 0x16D4u)) & 0x10000u) != 0)
    {
        isDisp = 0;
    }
    if (isDisp != 0)
    {
        if (c.u8((self + 0x17C3u)) != 0)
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
            pMesh = c.u32((self + 0x1774u));
            break;
            case 1u:;
            pMesh = c.u32((self + 0x1778u));
            break;
            case 2u:;
            pMesh = c.u32((self + 0x177Cu));
            break;
            case 3u:;
            c.call(0x14B730u, 0x2698C8u, {I(self), I(0x4452C8u)}); // cModel::getMeshPtr
            t53 = static_cast<uint32_t>(c.v0());
            pMesh = t53;
            break;
        }
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        if (c.s32((self + 0x564u)) == 594)
        {
            switch (no)
            {
                case 0u:;
                default:;
                c.call(0x14B730u, 0x269934u, {I(self), I(0x445208u)}); // cModel::getMeshPtr
                t54 = static_cast<uint32_t>(c.v0());
                pMesh = t54;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                break;
                case 1u:;
                c.call(0x14B730u, 0x269934u, {I(self), I(0x445210u)}); // cModel::getMeshPtr
                t55 = static_cast<uint32_t>(c.v0());
                pMesh = t55;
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
    }
    isDisp = 1;
    if ((c.u32((self + 0x16D4u)) & 0x200u) != 0)
    {
        isDisp = 0;
    }
    if (isDisp != 0)
    {
        if (c.u8((self + 0x17C3u)) != 0)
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
            pMesh = c.u32((self + 0x1780u));
            break;
            case 1u:;
            pMesh = c.u32((self + 0x1784u));
            break;
            case 2u:;
            pMesh = c.u32((self + 0x1788u));
            break;
            case 3u:;
            c.call(0x14B730u, 0x269A04u, {I(self), I(0x4452D0u)}); // cModel::getMeshPtr
            t56 = static_cast<uint32_t>(c.v0());
            pMesh = t56;
            break;
        }
        if (pMesh != 0)
        {
            c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
        }
        if (c.s32((self + 0x564u)) == 594)
        {
            switch (no)
            {
                case 0u:;
                default:;
                c.call(0x14B730u, 0x269A70u, {I(self), I(0x445218u)}); // cModel::getMeshPtr
                t57 = static_cast<uint32_t>(c.v0());
                pMesh = t57;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                break;
                case 1u:;
                c.call(0x14B730u, 0x269A70u, {I(self), I(0x445220u)}); // cModel::getMeshPtr
                t58 = static_cast<uint32_t>(c.v0());
                pMesh = t58;
                if (pMesh != 0)
                {
                    c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
                }
                break;
                case 2u:;
                break;
            }
        }
    }
done:
    return c.leave();
}

// cEm00::dispNose (cEm00_setMeshHookDisplay)
template <class Env>
bool f269AC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pMesh{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t t3{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x179Cu)) != 0)
    {
        c.call(0x14B730u, 0x269AE4u, {I(self), I(0x42CAB8u)}); // cModel::getMeshPtr
        t1 = static_cast<uint32_t>(c.v0());
        pMesh = t1;
        if ((c.u32((self + 0x16D0u)) & 0x400000u) != 0)
        {
            t2 = c.u32((self + 0x179Cu));
            c.put32((t2 + 0x380u), c.u32((t2 + 0x380u)) & 0xFFFFFFFEu);
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) & 0xFFFFFFFEu);
            }
        }
        else
        {
            t3 = c.u32((self + 0x179Cu));
            c.put32((t3 + 0x380u), c.u32((t3 + 0x380u)) | 1u);
            if (pMesh != 0)
            {
                c.put32((pMesh + 0x380u), c.u32((pMesh + 0x380u)) | 1u);
            }
        }
    }
done:
    return c.leave();
}

// cEm00::moveNeck (func_00269B50)
template <class Env>
bool f269B50(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // no
    [[maybe_unused]] const uint32_t o2 = sp + 0x14u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x14u; // a temporary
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
    [[maybe_unused]] const uint32_t o16 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint32_t o{};
    uint32_t t1{};
    float speed{};
    uint32_t pParts{};
    uint32_t t2{};
    int32_t no{};
    uint32_t t3{};
    uint8_t t4{};
    uint32_t o_2{};
    uint32_t t5{};
    float ang{};
    uint32_t t6{};
    float t7{};
    float t8{};
    float t9{};
    uint32_t t10{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t flag{};
    uint32_t t13{};
    int32_t no_3{};
    uint32_t t14{};
    uint8_t t15{};
    uint32_t flag_2{};
    uint32_t t16{};
    int32_t no_4{};
    uint32_t t17{};
    uint8_t t18{};
    uint32_t flag_3{};
    uint32_t t19{};
    int32_t no_5{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t flag_4{};
    uint32_t t22{};
    int32_t no_6{};
    uint32_t t23{};
    uint8_t t24{};
    uint32_t flag_5{};
    uint32_t t25{};
    int32_t no_7{};
    uint32_t t26{};
    uint8_t t27{};
    uint32_t flag_6{};
    uint32_t t28{};
    int32_t no_8{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t flag_7{};
    uint32_t t31{};
    int32_t no_9{};
    uint32_t t32{};
    uint8_t t33{};
    uint32_t flag_8{};
    uint32_t t34{};
    int32_t no_10{};
    uint32_t t35{};
    uint8_t t36{};
    uint32_t flag_9{};
    uint32_t t37{};
    int32_t no_11{};
    uint32_t t38{};
    uint8_t t39{};
    uint32_t flag_10{};
    uint32_t t40{};
    int32_t no_12{};
    uint32_t t41{};
    uint8_t t42{};
    uint32_t flag_11{};
    uint32_t t43{};
    int32_t no_13{};
    uint32_t t44{};
    uint8_t t45{};
    uint32_t flag_12{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        c.putQuad(o0, vf0);
    }
    switch (c.s32((self + 0x564u)))
    {
        case 612:;
        case 613:;
        goto done;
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
    speed = 0.19634955f;
    if (c.s32((self + 0x564u)) == 618)
    {
        {
            no = 16;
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
                    goto end4;
                }
                t3 = 0x0u;
            }
        end4:;
        }
        pParts = t3;
        if (pParts != 0)
        {
            o_2 = c.u32((pParts + 0xF0u));
            {
                if (o0 != o_2)
                {
                    c.putF(o0, c.f32(o_2));
                    c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t5 = o0;
            }
        }
        speed = 0.012271847f;
    }
    if ((c.u32((self + 0x16D0u)) & 0x400u) != 0)
    {
        c.call(0x2DB6B0u, 0x269C38u, {}); // Getplayer
        t6 = static_cast<uint32_t>(c.v0());
        c.call(0x2DA038u, 0x269C54u, {I(o0), I(c.u32((t6 + 0xF0u)))}, {c.f32((self + 0x104u)), 1.0471976f}); // Turn_dest
        t7 = c.f0();
        ang = t7;
    }
    else
    {
        ang = 0.0f;
    }
    c.call(0x2DA1F8u, 0x269C74u, {}, {c.f32((self + 0x16F4u)), ang, (fmul(speed, c.f32((self + 0x5A8u))))}); // Turn_dest_dir
    t8 = c.f0();
    c.putF((self + 0x16F4u), fadd(c.f32((self + 0x16F4u)), t8));
    c.call(0x1F7D48u, 0x269C88u, {}, {c.f32((self + 0x16F4u))}); // Adjust_theta
    t9 = c.f0();
    c.putF((self + 0x16F4u), t9);
    if ((c.u32((self + 0x16D4u)) & 0x80000000u) != 0)
    {
        c.putF((self + 0x16F4u), 0.0f);
    }
    switch (c.s32((self + 0x564u)))
    {
        default:;
        {
            no_2 = 3;
            c.put32(o1, no_2);
            {
                c.put32(o4, 0);
                c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(c.s32(o1) < c.s32(o5));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end8;
                }
                t11 = 0x0u;
            }
        end8:;
        }
        pParts = t11;
        if (pParts != 0)
        {
            flag = (pParts + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 11))));
            }
            c.putF((pParts + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        {
            no_3 = 4;
            c.put32(o1, no_3);
            {
                c.put32(o6, 0);
                c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t15 = static_cast<uint8_t>(c.s32(o1) < c.s32(o7));
                }
                if (t15 != 0)
                {
                    t14 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end12;
                }
                t14 = 0x0u;
            }
        end12:;
        }
        pParts = t14;
        if (pParts != 0)
        {
            flag_2 = (pParts + 0x154u);
            {
                c.put32(flag_2, c.u32(flag_2) | static_cast<uint32_t>((shl(1, 11))));
            }
            c.putF((pParts + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        {
            no_4 = 26;
            c.put32(o1, no_4);
            {
                c.put32(o8, 0);
                c.put32(o9, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t18 = static_cast<uint8_t>(c.s32(o1) < c.s32(o9));
                }
                if (t18 != 0)
                {
                    t17 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end16;
                }
                t17 = 0x0u;
            }
        end16:;
        }
        pParts = t17;
        if (pParts != 0)
        {
            flag_3 = (pParts + 0x154u);
            {
                c.put32(flag_3, c.u32(flag_3) | static_cast<uint32_t>((shl(1, 11))));
            }
            c.putF((pParts + 0x150u), 0.0f);
        }
        if (((c.s32((self + 0x564u)) == 598) || (c.s32((self + 0x564u)) == 638)))
        {
            {
                no_5 = 29;
                c.put32(o1, no_5);
                {
                    c.put32(o10, 0);
                    c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t21 = static_cast<uint8_t>(c.s32(o1) < c.s32(o11));
                    }
                    if (t21 != 0)
                    {
                        t20 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end20;
                    }
                    t20 = 0x0u;
                }
            end20:;
            }
            pParts = t20;
            if (pParts != 0)
            {
                flag_4 = (pParts + 0x154u);
                {
                    c.put32(flag_4, c.u32(flag_4) | static_cast<uint32_t>((shl(1, 11))));
                }
                c.putF((pParts + 0x150u), 0.0f);
            }
            {
                no_6 = 30;
                c.put32(o1, no_6);
                {
                    c.put32(o12, 0);
                    c.put32(o13, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t24 = static_cast<uint8_t>(c.s32(o1) < c.s32(o13));
                    }
                    if (t24 != 0)
                    {
                        t23 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end24;
                    }
                    t23 = 0x0u;
                }
            end24:;
            }
            pParts = t23;
            if (pParts != 0)
            {
                flag_5 = (pParts + 0x154u);
                {
                    c.put32(flag_5, c.u32(flag_5) | static_cast<uint32_t>((shl(1, 11))));
                }
                c.putF((pParts + 0x150u), 0.0f);
            }
            {
                no_7 = 31;
                c.put32(o1, no_7);
                {
                    c.put32(o14, 0);
                    c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t27 = static_cast<uint8_t>(c.s32(o1) < c.s32(o15));
                    }
                    if (t27 != 0)
                    {
                        t26 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end28;
                    }
                    t26 = 0x0u;
                }
            end28:;
            }
            pParts = t26;
            if (pParts != 0)
            {
                flag_6 = (pParts + 0x154u);
                {
                    c.put32(flag_6, c.u32(flag_6) | static_cast<uint32_t>((shl(1, 11))));
                }
                c.putF((pParts + 0x150u), 0.0f);
            }
            {
                no_8 = 32;
                c.put32(o1, no_8);
                {
                    c.put32(o16, 0);
                    c.put32(o17, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t30 = static_cast<uint8_t>(c.s32(o1) < c.s32(o17));
                    }
                    if (t30 != 0)
                    {
                        t29 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end32;
                    }
                    t29 = 0x0u;
                }
            end32:;
            }
            pParts = t29;
            if (pParts != 0)
            {
                flag_7 = (pParts + 0x154u);
                {
                    c.put32(flag_7, c.u32(flag_7) | static_cast<uint32_t>((shl(1, 11))));
                }
                c.putF((pParts + 0x150u), 0.0f);
            }
            {
                no_9 = 33;
                c.put32(o1, no_9);
                {
                    c.put32(o18, 0);
                    c.put32(o19, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t33 = static_cast<uint8_t>(c.s32(o1) < c.s32(o19));
                    }
                    if (t33 != 0)
                    {
                        t32 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end36;
                    }
                    t32 = 0x0u;
                }
            end36:;
            }
            pParts = t32;
            if (pParts != 0)
            {
                flag_8 = (pParts + 0x154u);
                {
                    c.put32(flag_8, c.u32(flag_8) | static_cast<uint32_t>((shl(1, 11))));
                }
                c.putF((pParts + 0x150u), 0.0f);
            }
            {
                no_10 = 34;
                c.put32(o1, no_10);
                {
                    c.put32(o20, 0);
                    c.put32(o21, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t36 = static_cast<uint8_t>(c.s32(o1) < c.s32(o21));
                    }
                    if (t36 != 0)
                    {
                        t35 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                        goto end40;
                    }
                    t35 = 0x0u;
                }
            end40:;
            }
            pParts = t35;
            if (pParts != 0)
            {
                flag_9 = (pParts + 0x154u);
                {
                    c.put32(flag_9, c.u32(flag_9) | static_cast<uint32_t>((shl(1, 11))));
                }
                c.putF((pParts + 0x150u), 0.0f);
            }
        }
        break;
        case 547:;
        {
            no_11 = 5;
            c.put32(o1, no_11);
            {
                c.put32(o22, 0);
                c.put32(o23, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t39 = static_cast<uint8_t>(c.s32(o1) < c.s32(o23));
                }
                if (t39 != 0)
                {
                    t38 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end44;
                }
                t38 = 0x0u;
            }
        end44:;
        }
        pParts = t38;
        if (pParts != 0)
        {
            flag_10 = (pParts + 0x154u);
            {
                c.put32(flag_10, c.u32(flag_10) | static_cast<uint32_t>((shl(1, 11))));
            }
            c.putF((pParts + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        {
            no_12 = 6;
            c.put32(o1, no_12);
            {
                c.put32(o24, 0);
                c.put32(o25, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t42 = static_cast<uint8_t>(c.s32(o1) < c.s32(o25));
                }
                if (t42 != 0)
                {
                    t41 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end48;
                }
                t41 = 0x0u;
            }
        end48:;
        }
        pParts = t41;
        if (pParts != 0)
        {
            flag_11 = (pParts + 0x154u);
            {
                c.put32(flag_11, c.u32(flag_11) | static_cast<uint32_t>((shl(1, 11))));
            }
            c.putF((pParts + 0x150u), (fmul(c.f32((self + 0x16F4u)), 0.5f)));
        }
        break;
        case 618:;
        {
            no_13 = 16;
            c.put32(o1, no_13);
            {
                c.put32(o26, 0);
                c.put32(o27, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t45 = static_cast<uint8_t>(c.s32(o1) < c.s32(o27));
                }
                if (t45 != 0)
                {
                    t44 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o1)) * 4u));
                    goto end52;
                }
                t44 = 0x0u;
            }
        end52:;
        }
        pParts = t44;
        if (pParts != 0)
        {
            flag_12 = (pParts + 0x154u);
            {
                c.put32(flag_12, c.u32(flag_12) | static_cast<uint32_t>((shl(1, 11))));
            }
            c.putF((pParts + 0x150u), c.f32((self + 0x16F4u)));
        }
        break;
    }
done:
    return c.leave();
}

// cEm00::moveEm64Look (cEm00_turnHeadToPlayer)
template <class Env>
bool f26A018(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // ang
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x40u; // r
    uint32_t self{};
    int32_t t1{};
    uint32_t pPl{};
    uint32_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t4{};
    uint8_t t5{};
    float back{};
    float t6{};
    uint32_t o_2{};
    uint32_t t7{};
    float x{};
    float t8{};
    float r{};
    float t9{};
    float t10{};
    float t11{};
    float t12{};
    float t13{};
    float t14{};
    float t15{};
    uint32_t flag{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x264u)));
    }
    if (t1 != 0)
    {
        c.call(0x2DB6B0u, 0x26A050u, {}); // Getplayer
        t2 = static_cast<uint32_t>(c.v0());
        pPl = t2;
        {
            c.putQuad(o0, vf0);
        }
        {
            c.putQuad(o1, vf0);
        }
        {
            c.putQuad(o2, vf0);
        }
        o = c.u32((pPl + 0xF0u));
        {
            if (o0 != o)
            {
                c.putF(o0, c.f32(o));
                c.putF((o0 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o0 + 0x8u), c.f32((o + 0x8u)));
            }
            t3 = o0;
        }
        c.putF((o0 + 0x4u), fadd(c.f32((o0 + 0x4u)), 1.7f));
        no = 37;
        c.put32(o3, no);
        {
            c.put32(o4, 0);
            c.put32(o5, static_cast<int32_t>(c.u8((self + 0x2B4u))));
            {
                t5 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
            }
            if (t5 != 0)
            {
                t4 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                goto end6;
            }
            t4 = 0x0u;
        }
    end6:;
        pParts = t4;
        if (pParts != 0)
        {
            c.call(0x1F7D48u, 0x26A0DCu, {}, {(fadd(c.f32((self + 0x104u)), 3.1415927f))}); // Adjust_theta
            t6 = c.f0();
            back = t6;
            o_2 = c.u32((pParts + 0xF0u));
            {
                {
                    c.putQuad(o7, vf0);
                }
                vf4 = c.quad(o0);
                vf5 = c.quad(o_2);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o7, vf4);
                {
                    vf4 = c.quad(o7);
                    c.putQuad(o6, vf4);
                }
            }
            {
                if (o1 != o6)
                {
                    c.putF(o1, c.f32(o6));
                    c.putF((o1 + 0x4u), c.f32((o6 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o6 + 0x8u)));
                }
                t7 = o1;
            }
            x = (fadd((fmul(c.f32(o1), c.f32(o1))), (fmul(c.f32((o1 + 0x8u)), c.f32((o1 + 0x8u))))));
            {
                t9 = fsqrt(x);
                r = t9;
                t8 = r;
            }
            c.call(0x1F8180u, 0x26A13Cu, {}, {c.f32((o1 + 0x4u)), t8}); // capVu0Atan2
            t10 = c.f0();
            c.putF(o2, fneg(t10));
            c.call(0x1F8180u, 0x26A168u, {}, {c.f32(o1), c.f32((o1 + 0x8u))}); // capVu0Atan2
            t11 = c.f0();
            c.putF((o2 + 0x4u), t11);
            c.call(0x2DA1F8u, 0x26A17Cu, {}, {c.f32(o2), 0.0f, 0.7853982f}); // Turn_dest_dir
            t12 = c.f0();
            c.putF(o2, t12);
            c.call(0x2DA1F8u, 0x26A190u, {}, {back, c.f32((o2 + 0x4u)), 0.7853982f}); // Turn_dest_dir
            t13 = c.f0();
            c.putF((o2 + 0x4u), t13);
            c.call(0x2DA1F8u, 0x26A1A8u, {}, {c.f32((pParts + 0x100u)), c.f32(o2), (fmul(c.f32((self + 0x5A8u)), 0.05235988f))}); // Turn_dest_dir
            t14 = c.f0();
            c.putF((pParts + 0x100u), fadd(c.f32((pParts + 0x100u)), t14));
            c.call(0x2DA1F8u, 0x26A1C8u, {}, {c.f32((pParts + 0x150u)), c.f32((o2 + 0x4u)), (fmul(c.f32((self + 0x5A8u)), 0.05235988f))}); // Turn_dest_dir
            t15 = c.f0();
            c.putF((pParts + 0x150u), fadd(c.f32((pParts + 0x150u)), t15));
            flag = (pParts + 0x154u);
            {
                c.put32(flag, c.u32(flag) | static_cast<uint32_t>((shl(1, 11))));
            }
        }
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::startShake (func_0026A338)
template <class Env>
bool f26A338(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        default:;
        if ((static_cast<int32_t>(c.u8((self + 0x1700u))) & 1) != 0)
        {
            c.putF((self + 0x16FCu), 0.2617994f);
        }
        else
        {
            c.putF((self + 0x16FCu), (-0.2617994f));
        }
        break;
        case 547:;
        case 629:;
        case 630:;
        if ((static_cast<int32_t>(c.u8((self + 0x1700u))) & 1) != 0)
        {
            c.putF((self + 0x16FCu), 0.12217305f);
        }
        else
        {
            c.putF((self + 0x16FCu), (-0.12217305f));
        }
        break;
    }
    c.put8((self + 0x1700u), static_cast<uint8_t>(c.u8((self + 0x1700u)) + 1));
done:
    return c.leave();
}

// cEm00::moveEm51Texture (TexObj_updateTexExchange)
template <class Env>
bool f26A558(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x251u)));
    }
    if (t1 != 0)
    {
        if (!((c.u32((self + 0x16D4u)) & 0x10u) != 0))
        {
            if (static_cast<int32_t>(c.s16((self + 0x54Au))) <= (quotient(static_cast<int32_t>(c.s16((self + 0x548u))), 2)))
            {
                c.call(0x273F08u, 0x26A5B8u, {I(self)}); // cEm00::setEyeOff
            }
            else
            {
                c.call(0x149AD8u, 0x26A5D8u, {I(self), I(c.u32((self + 0x284u))), I((c.u32((c.u32((self + 0x304u)) + 0x60u)) + c.u32((self + 0x304u)))), I(0)}); // cModel::setTextureExchange
                if (((c.u8((self + 0x17B0u)) != 0) && (((static_cast<int32_t>(c.u8((self + 0x17B0u))) & 1) != 0) || (static_cast<int32_t>(c.u8((self + 0x17B0u))) >= 8))))
                {
                    c.put32((self + 0x254u), c.u32((self + 0x254u)) | 0x10000000u);
                }
                else
                {
                    c.put32((self + 0x254u), c.u32((self + 0x254u)) & 0xEFFFFFFFu);
                }
            }
        }
    }
done:
    return c.leave();
}

// cEm00::createBomb (func_0026A638)
template <class Env>
bool f26A638(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x20u; // hand
    [[maybe_unused]] const uint32_t o1 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x10u; // rot
    [[maybe_unused]] const uint32_t o3 = sp + 0x24u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x24u; // no
    [[maybe_unused]] const uint32_t o5 = sp + 0x28u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x2Cu; // a temporary
    uint32_t self{};
    int32_t parts{};
    uint8_t t1{};
    float vx{};
    float vy{};
    float vz{};
    float vy_2{};
    float vz_2{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t2{};
    uint8_t t3{};
    uint32_t pBomb{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t6{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t7{};
    uint32_t self_4{};
    int32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    c.put32(o0, static_cast<int32_t>(c.arg(1)));
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    c.put32(o3, 2);
    {
        t1 = static_cast<uint8_t>(c.s32(o0) >= c.s32(o3));
    }
    if (t1 != 0)
    {
        goto done;
    }
    if (c.u32(((self + static_cast<uint32_t>(c.s32(o0)) * 4u) + 0x6E4u)) != 0)
    {
        goto done;
    }
    switch (c.s32(o0))
    {
        case 0:;
        default:;
        parts = 10;
        vx = (-0.1f);
        vy = (-0.2f);
        vz = (-0.05f);
        {
            c.putF(o1, vx);
            c.putF((o1 + 0x4u), vy);
            c.putF((o1 + 0x8u), vz);
        }
        break;
        case 1:;
        parts = 16;
        vy_2 = (-0.2f);
        vz_2 = (-0.05f);
        {
            c.putF(o1, 0.1f);
            c.putF((o1 + 0x4u), vy_2);
            c.putF((o1 + 0x8u), vz_2);
        }
        break;
    }
    no = parts;
    c.put32(o4, no);
    {
        c.put32(o5, 0);
        c.put32(o6, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t3 = static_cast<uint8_t>(((c.s32(o4) >= c.s32(o5)) && (c.s32(o4) < c.s32(o6))));
        }
        if (t3 != 0)
        {
            t2 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o4)) * 4u));
            goto end6;
        }
        t2 = 0x0u;
    }
end6:;
    pParts = t2;
    if (pParts == 0x0u)
    {
        goto done;
    }
    c.call(0x30FA98u, 0x26A734u, {I(0x364u), I(0xFFFFu)}); // CreateObj
    t4 = static_cast<uint32_t>(c.v0());
    pBomb = t4;
    c.put32(((self + static_cast<uint32_t>(c.s32(o0)) * 4u) + 0x6E4u), pBomb);
    if (pBomb == 0x0u)
    {
        goto done;
    }
    t5 = c.u32((pBomb + 0x214u)); // the table of cOm60
    c.callAt(c.u32((t5 + 0x44u)), 0x26A75Cu, {I(pBomb + static_cast<uint32_t>(c.s16((t5 + 0x40u))))}); // Initialize__5cOm60
    self_2 = c.u32((pBomb + 0xF0u));
    o = c.u32((pParts + 0xF0u));
    {
        if (self_2 != o)
        {
            c.putF(self_2, c.f32(o));
            c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
        }
        t6 = self_2;
    }
    self_3 = (pBomb + 0x490u);
    o_2 = c.u32((pBomb + 0xF0u));
    {
        if (self_3 != o_2)
        {
            c.putF(self_3, c.f32(o_2));
            c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t7 = self_3;
    }
    self_4 = (pBomb + 0x100u);
    {
        c.putF(self_4, 0.0f);
        c.putF((self_4 + 0x4u), 0.0f);
        c.putF((self_4 + 0x8u), 0.0f);
    }
    c.call(0x1595F0u, 0x26A7C4u, {I(self)}); // GetSeqSEBase
    t8 = static_cast<int32_t>(c.v0());
    c.call(0x1B1928u, 0x26A7DCu, {I(pBomb), I(1u), I16(static_cast<int16_t>((add(t8, 17))))}); // cOm60::setBounceSe
    {
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        c.putF((o2 + 0x8u), 0.0f);
    }
    c.call(0x1B15C8u, 0x26A800u, {I(pBomb), I(self), I(parts), I(o1), I(o2)}); // cOm60::setParent
    c.putF((self + 0x1714u), 1.5e+02f);
done:
    return c.leave();
}

// cEm00::throwBomb (func_0026A838)
template <class Env>
bool f26A838(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    uint32_t self{};
    int32_t hand{};
    uint32_t pBomb{};
    float z{};
    float x{};
    float t1{};
    float r{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float vy{};
    float vz{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<int32_t>(c.arg(1));
    {
        c.putQuad(o0, vf0);
    }
    pBomb = c.u32(((self + static_cast<uint32_t>(hand) * 4u) + 0x6E4u));
    if (pBomb != 0)
    {
        c.put32(((self + static_cast<uint32_t>(hand) * 4u) + 0x6E4u), 0x0u);
        x = c.f32((self + 0x618u));
        {
            t2 = fsqrt(x);
            r = t2;
            t1 = r;
        }
        z = (fmul((fsub(t1, 3.0f)), 0.02f));
        if (flt(z, 0.05f))
        {
            z = 0.05f;
        }
        c.call(0x31D020u, 0x26A8C4u, {}); // fRand1_1
        t3 = c.f0();
        t5 = (fmul(t3, 0.02f));
        c.call(0x31D020u, 0x26A8CCu, {}); // fRand1_1
        t4 = c.f0();
        vy = (fadd((fmul(t4, 0.01f)), 0.3f));
        vz = z;
        {
            c.putF(o0, t5);
            c.putF((o0 + 0x4u), vy);
            c.putF((o0 + 0x8u), vz);
        }
        self_2 = (self + 0x80u);
        c.call(0x1F8350u, 0x26A908u, {I(o0), I(self_2), I(o0)}); // capVu0ApplyMatrixXYZ
        c.call(0x1B1760u, 0x26A91Cu, {I(pBomb), I(o0)}, {1.5e+02f}); // cOm60::setThrow
    }
done:
    return c.leave();
}

// cEm00::dropBomb (EmThrower_throwHeld)
template <class Env>
bool f26A938(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // speed
    uint32_t self{};
    int32_t hand{};
    int32_t now{};
    uint32_t pBomb{};
    float t1{};
    float t2{};
    float t3{};
    float t4{};
    float t5{};
    float vz{};
    uint32_t t6{};
    uint32_t self_2{};
    uint32_t t7{};
    uint32_t t8{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    hand = static_cast<int32_t>(c.arg(1));
    now = static_cast<int32_t>(c.arg(2));
    {
        c.putQuad(o0, vf0);
    }
    pBomb = c.u32(((self + static_cast<uint32_t>(hand) * 4u) + 0x6E4u));
    if (pBomb != 0)
    {
        c.put32(((self + static_cast<uint32_t>(hand) * 4u) + 0x6E4u), 0x0u);
        c.call(0x31D020u, 0x26A990u, {}); // fRand1_1
        t1 = c.f0();
        t5 = (fmul(t1, 0.02f));
        c.call(0x31D020u, 0x26A998u, {}); // fRand1_1
        t2 = c.f0();
        t4 = (fadd((fmul(t2, 0.01f)), 0.2f));
        c.call(0x31D020u, 0x26A9BCu, {}); // fRand1_1
        t3 = c.f0();
        vz = (fmul(t3, 0.02f));
        {
            c.putF(o0, t5);
            c.putF((o0 + 0x4u), t4);
            c.putF((o0 + 0x8u), vz);
        }
        self_2 = (self + 0x80u);
        c.call(0x1F8350u, 0x26A9DCu, {I(o0), I(self_2), I(o0)}); // capVu0ApplyMatrixXYZ
        if (now != 0)
        {
            c.call(0x1B1760u, 0x26A9F0u, {I(pBomb), I(o0)}, {0.0f}); // cOm60::setThrow
        }
        else
        {
            c.call(0x1B1760u, 0x26AA08u, {I(pBomb), I(o0)}, {1.5e+02f}); // cOm60::setThrow
        }
    }
done:
    return c.leave();
}

// cEm00::createWeapon (func_0026AA30)
template <class Env>
bool f26AA30(Env &env, R5900Context *ctx)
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
        c.call(0x30FA98u, 0x26AA78u, {I(id), I(0xFFFFu)}); // CreateObj
        t1 = static_cast<uint32_t>(c.v0());
        pObj = t1;
        t4 = pObj != 0;
        if (t4 != 0)
        {
            t2 = c.u32((pObj + 0x214u)); // the table of cGameObj
            c.callAt(c.u32((t2 + 0x44u)), 0x26AA98u, {I(pObj + static_cast<uint32_t>(c.s16((t2 + 0x40u))))}); // Initialize__8cGameObj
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

// cEm00::setWeapon (func_0026AB20)
template <class Env>
bool f26AB20(Env &env, R5900Context *ctx)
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
    int32_t t1{};
    float vx{};
    float vy_3{};
    float vy_4{};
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
        {
            t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x223u)));
        }
        if (!(t1 != 0))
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
    if (c.u8((self + 0x17C3u)) != 0)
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
    c.call(0x1CF160u, 0x26AD80u, {I(pWeapon), I(self), I(static_cast<uint32_t>(parts)), I(o0), I(o1)}); // cOmWeapon::setParent
    switch (static_cast<int32_t>(id))
    {
        default:;
        c.put32((self + 0x6ECu), pWeapon);
        break;
        case 870:;
        c.call(0x1D04D0u, 0x26ADB8u, {I(pWeapon)}); // cOmWeapon::setActA0
        c.put32((self + 0x6F0u), pWeapon);
        break;
        case 873:;
        c.call(0x1D0798u, 0x26ADC8u, {I(pWeapon)}); // cOmWeapon::setLoop
        c.put32((self + 0x734u), pWeapon);
        break;
        case 877:;
        c.put32((self + 0x6F4u), pWeapon);
        break;
        case 885:;
        case 887:;
        case 888:;
        c.put32((self + 0x704u), pWeapon);
        break;
    }
done:
    return c.leave();
}

// cEm00::holdWeapon (cOmBase_attachWeaponGripB)
template <class Env>
bool f26ADF8(Env &env, R5900Context *ctx)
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
    c.call(0x1CF160u, 0x26AF10u, {I(pWeapon), I(self), I(static_cast<uint32_t>(parts)), I(o0), I(o1)}); // cOmWeapon::setParent
done:
    return c.leave();
}

// cEm00::attachWeapon (SetOrientByType_26AF20)
template <class Env>
bool f26AF20(Env &env, R5900Context *ctx)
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
    float vx_2{};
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
        parts = 10;
        vx_2 = (-0.2f);
        vy_2 = (-0.1f);
        {
            c.putF(o0, vx_2);
            c.putF((o0 + 0x4u), vy_2);
            c.putF((o0 + 0x8u), 0.08f);
        }
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 2.7052603f);
        c.putF((o1 + 0x8u), 0.6981317f);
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
    c.call(0x1CF160u, 0x26B1D8u, {I(pWeapon), I(self), I(static_cast<uint32_t>(parts)), I(o0), I(o1)}); // cOmWeapon::setParent
done:
    return c.leave();
}

// cEm00::dropWeapon (ReleaseField6ECByTag564_26B1E8)
template <class Env>
bool f26B1E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.u32((self + 0x6ECu)) != 0)
    {
        if (c.s32((self + 0x564u)) == 633)
        {
            c.call(0x1D0818u, 0x26B218u, {I(c.u32((self + 0x6ECu)))}); // cOmWeapon::SetBreak
            c.put32((self + 0x6ECu), 0x0u);
        }
        else
        {
            c.call(0x1CF4A8u, 0x26B228u, {I(c.u32((self + 0x6ECu)))}); // cOmWeapon::setFall
            c.put32((self + 0x6ECu), 0x0u);
        }
    }
done:
    return c.leave();
}

// cEm00::throwWeapon (func_0026B240)
template <class Env>
bool f26B240(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xC0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x8u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o4 = sp + 0x20u; // speed
    [[maybe_unused]] const uint32_t o5 = sp + 0x10u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x30u; // r
    [[maybe_unused]] const uint32_t o7 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x10u; // r
    uint32_t self{};
    uint32_t pWeapon{};
    uint32_t id{};
    int32_t parts{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    float t5{};
    float t6{};
    float t7{};
    uint32_t o_2{};
    uint32_t t8{};
    float length{};
    float t9{};
    float rate{};
    uint32_t t10{};
    int32_t t11{};
    uint32_t t12{};
    float s{};
    __m128i g13{};
    uint32_t t14{};
    float s_2{};
    __m128i g15{};
    uint32_t self_2{};
    uint32_t o_3{};
    uint32_t t16{};
    uint32_t self_3{};
    uint32_t o_4{};
    uint32_t t17{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = static_cast<uint32_t>(c.arg(1));
    id = static_cast<uint32_t>(c.arg(2));
    parts = static_cast<int32_t>(c.arg(3));
    if (pWeapon == 0x0u)
    {
        goto done;
    }
    no = parts;
    c.put32(o0, no);
    {
        c.put32(o1, 0);
        c.put32(o2, static_cast<int32_t>(c.u8((self + 0x2B4u))));
        {
            t2 = static_cast<uint8_t>(((c.s32(o0) >= c.s32(o1)) && (c.s32(o0) < c.s32(o2))));
        }
        if (t2 != 0)
        {
            t1 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o0)) * 4u));
            goto end1;
        }
        t1 = 0x0u;
    }
end1:;
    pParts = t1;
    if (pParts == 0x0u)
    {
        goto done;
    }
    {
        c.putQuad(o3, vf0);
    }
    {
        c.putQuad(o4, vf0);
    }
    c.call(0x2DB6B0u, 0x26B2B8u, {}); // Getplayer
    t3 = static_cast<uint32_t>(c.v0());
    o = c.u32((t3 + 0xF0u));
    {
        if (o3 != o)
        {
            c.putF(o3, c.f32(o));
            c.putF((o3 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o3 + 0x8u), c.f32((o + 0x8u)));
        }
        t4 = o3;
    }
    c.call(0x31D020u, 0x26B2F4u, {}); // fRand1_1
    t5 = c.f0();
    c.putF(o3, fadd(c.f32(o3), (fmul(t5, 0.2f))));
    c.call(0x31D020u, 0x26B308u, {}); // fRand1_1
    t6 = c.f0();
    c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), (fadd((fmul(t6, 0.2f)), 1.5f))));
    c.call(0x31D020u, 0x26B328u, {}); // fRand1_1
    t7 = c.f0();
    c.putF((o3 + 0x8u), fadd(c.f32((o3 + 0x8u)), (fmul(t7, 0.2f))));
    o_2 = c.u32((pParts + 0xF0u));
    {
        {
            c.putQuad(o6, vf0);
        }
        vf4 = c.quad(o3);
        vf5 = c.quad(o_2);
        vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
        c.putQuad(o6, vf4);
        {
            vf4 = c.quad(o6);
            c.putQuad(o5, vf4);
        }
    }
    {
        if (o4 != o5)
        {
            c.putF(o4, c.f32(o5));
            c.putF((o4 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t8 = o4;
    }
    c.unset(o7, 0x10u);
    {
        {
            c.putQuad(o8, vf0);
        }
        c.call(0x101E28u, 0x26B380u, {I(o4)}); // cVec::magnitude
        t9 = c.f0();
        length = t9;
        if (flt(0.0f, length))
        {
            rate = (fdiv(1.0f, length));
            c.putF(o8, (fmul(c.f32(o4), rate)));
            c.putF((o8 + 0x4u), (fmul(c.f32((o4 + 0x4u)), rate)));
            c.putF((o8 + 0x8u), (fmul(c.f32((o4 + 0x8u)), rate)));
            c.putF((o8 + 0xCu), c.f32((o4 + 0xCu)));
        }
        {
            vf4 = c.quad(o8);
            c.putQuad(o7, vf4);
        }
    }
    {
        if (o4 != o7)
        {
            c.putF(o4, c.f32(o7));
            c.putF((o4 + 0x4u), c.f32((o7 + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o7 + 0x8u)));
        }
        t10 = o4;
    }
    c.call(0x1FA010u, 0x26B404u, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t11 = static_cast<int32_t>(c.v0());
    if (t11 == 5)
    {
        {
            s = 0.9f;
            {
                vf4 = c.quad(o4);
                g13 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                vf5 = hold(_mm_castsi128_ps(g13));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o4, vf4);
            }
            t12 = o4;
        }
    }
    else
    {
        {
            s_2 = 0.6f;
            {
                vf4 = c.quad(o4);
                g15 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                vf5 = hold(_mm_castsi128_ps(g15));
                vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                c.putQuad(o4, vf4);
            }
            t14 = o4;
        }
    }
    c.call(0x2CBA48u, 0x26B464u, {I(0x5FEE00u), I(1u), I16(30), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    self_2 = c.u32((pWeapon + 0xF0u));
    o_3 = c.u32((pParts + 0xF0u));
    {
        if (self_2 != o_3)
        {
            c.putF(self_2, c.f32(o_3));
            c.putF((self_2 + 0x4u), c.f32((o_3 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o_3 + 0x8u)));
        }
        t16 = self_2;
    }
    self_3 = (pWeapon + 0x490u);
    o_4 = c.u32((pParts + 0xF0u));
    {
        if (self_3 != o_4)
        {
            c.putF(self_3, c.f32(o_4));
            c.putF((self_3 + 0x4u), c.f32((o_4 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o_4 + 0x8u)));
        }
        t17 = self_3;
    }
    c.call(0x1CFA20u, 0x26B4C0u, {I(pWeapon), I(o4), I(self)}); // cOmWeapon::setThrow
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::throwBoomerang (func_0026B4E8)
template <class Env>
bool f26B4E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // speed
    uint32_t self{};
    uint32_t pWeapon{};
    float ang{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    float t5{};
    uint32_t t6{};
    uint32_t self_4{};
    uint32_t o{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t self_5{};
    uint32_t o_2{};
    uint32_t t9{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = c.u32((self + 0x700u));
    if (pWeapon == 0x0u)
    {
        goto done;
    }
    c.unset(o0, 0x40u);
    {
        c.putQuad(o1, vf0);
    }
    self_2 = c.u32((self + 0xF0u));
    c.call(0x2DB6B0u, 0x26B518u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    self_3 = c.u32((t2 + 0xF0u));
    c.call(0x2DA038u, 0x26B534u, {I(self_2), I(self_3)}, {c.f32((self + 0x104u)), 1.0471976f}); // Turn_dest
    t4 = c.f0();
    ang = t4;
    c.call(0x1F7D48u, 0x26B540u, {}, {(fadd(ang, c.f32((self + 0x104u))))}); // Adjust_theta
    t5 = c.f0();
    c.call(0x147988u, 0x26B54Cu, {I(o0)}, {t5}); // MtxInitRotY
    c.putF(o1, 0.0f);
    c.putF((o1 + 0x4u), 0.0f);
    c.putF((o1 + 0x8u), 0.3f);
    {
        c.call(0x30A2B0u, 0x26B574u, {I(o1), I(o0), I(o1)}); // sceVu0ApplyMatrix
        t6 = o1;
    }
    self_4 = c.u32((pWeapon + 0xF0u));
    o = c.u32((self + 0xF0u));
    {
        if (self_4 != o)
        {
            c.putF(self_4, c.f32(o));
            c.putF((self_4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((self_4 + 0x8u), c.f32((o + 0x8u)));
        }
        t7 = self_4;
    }
    t8 = c.u32((pWeapon + 0xF0u));
    c.putF((t8 + 0x4u), fadd(c.f32((t8 + 0x4u)), 1.5f));
    self_5 = (pWeapon + 0x490u);
    o_2 = c.u32((self + 0xF0u));
    {
        if (self_5 != o_2)
        {
            c.putF(self_5, c.f32(o_2));
            c.putF((self_5 + 0x4u), c.f32((o_2 + 0x4u)));
            c.putF((self_5 + 0x8u), c.f32((o_2 + 0x8u)));
        }
        t9 = self_5;
    }
    c.call(0x1CFB28u, 0x26B5E8u, {I(pWeapon), I(o1), I(self)}); // cOmWeapon::setBoomerang
done:
    return c.leave();
}

// cEm00::createBalls (func_0026B600)
template <class Env>
bool f26B600(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t id{};
    uint32_t t2{};
    uint32_t pObj{};
    uint32_t t3{};
    uint32_t t4{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t5{};
    float t6{};
    uint32_t t7{};
    float t8{};
    uint32_t t9{};
    float t10{};
    uint32_t t11{};
    float t12{};
    uint32_t t13{};
    float t14{};
    uint32_t t15{};
    float t16{};
    uint32_t t17{};
    float t18{};
    uint32_t t19{};
    float t20{};
    uint32_t t21{};
    float t22{};
    uint32_t t23{};
    float t24{};
    uint32_t t25{};
    float t26{};
    uint32_t t27{};
    float t28{};
    uint32_t t29{};
    float t30{};
    uint32_t t31{};
    float t32{};
    uint32_t t33{};
    float t34{};
    uint32_t t35{};
    float t36{};
    uint32_t t37{};
    uint32_t t38{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t39{};
    uint32_t self_4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x2CBA48u, 0x26B65Cu, {I(0x5FEE00u), I(0u), I16(263), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x31CFE0u, 0x26B668u, {}); // irand
            t2 = static_cast<uint32_t>(c.v0());
            switch ((remainder(t2, 3u)))
            {
                case 0u:;
                default:;
                id = 0x3B8u;
                break;
                case 1u:;
                id = 0x3B9u;
                break;
                case 2u:;
                id = 0x3BAu;
                break;
            }
            c.call(0x30FA98u, 0x26B6A4u, {I(id), I(0xFFFFu)}); // CreateObj
            t3 = static_cast<uint32_t>(c.v0());
            pObj = t3;
            if (pObj == 0x0u)
            {
                goto done;
            }
            t4 = c.u32((pObj + 0x214u)); // the table of cOmWeapon
            c.callAt(c.u32((t4 + 0x44u)), 0x26B6C4u, {I(pObj + static_cast<uint32_t>(c.s16((t4 + 0x40u))))}); // Initialize__9cOmWeapon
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
            switch ((i & 7u))
            {
                case 0u:;
                default:;
                c.call(0x31D020u, 0x26B724u, {}); // fRand1_1
                t6 = c.f0();
                t7 = c.u32((pObj + 0xF0u));
                c.putF(t7, fadd(c.f32(t7), (fadd((fmul(t6, 0.5f)), 0.0f))));
                c.call(0x31D020u, 0x26B744u, {}); // fRand1_1
                t8 = c.f0();
                t9 = c.u32((pObj + 0xF0u));
                c.putF((t9 + 0x8u), fadd(c.f32((t9 + 0x8u)), (fadd((fmul(t8, 0.5f)), 5.0f))));
                break;
                case 1u:;
                c.call(0x31D020u, 0x26B770u, {}); // fRand1_1
                t10 = c.f0();
                t11 = c.u32((pObj + 0xF0u));
                c.putF(t11, fadd(c.f32(t11), (fadd((fmul(t10, 0.5f)), 5.0f))));
                c.call(0x31D020u, 0x26B794u, {}); // fRand1_1
                t12 = c.f0();
                t13 = c.u32((pObj + 0xF0u));
                c.putF((t13 + 0x8u), fadd(c.f32((t13 + 0x8u)), (fadd((fmul(t12, 0.5f)), 0.0f))));
                break;
                case 2u:;
                c.call(0x31D020u, 0x26B7BCu, {}); // fRand1_1
                t14 = c.f0();
                t15 = c.u32((pObj + 0xF0u));
                c.putF(t15, fadd(c.f32(t15), (fadd((fmul(t14, 0.5f)), (-5.0f)))));
                c.call(0x31D020u, 0x26B7E0u, {}); // fRand1_1
                t16 = c.f0();
                t17 = c.u32((pObj + 0xF0u));
                c.putF((t17 + 0x8u), fadd(c.f32((t17 + 0x8u)), (fadd((fmul(t16, 0.5f)), 0.0f))));
                break;
                case 3u:;
                c.call(0x31D020u, 0x26B808u, {}); // fRand1_1
                t18 = c.f0();
                t19 = c.u32((pObj + 0xF0u));
                c.putF(t19, fadd(c.f32(t19), (fadd((fmul(t18, 0.5f)), 0.0f))));
                c.call(0x31D020u, 0x26B828u, {}); // fRand1_1
                t20 = c.f0();
                t21 = c.u32((pObj + 0xF0u));
                c.putF((t21 + 0x8u), fadd(c.f32((t21 + 0x8u)), (fadd((fmul(t20, 0.5f)), (-5.0f)))));
                break;
                case 4u:;
                c.call(0x31D020u, 0x26B854u, {}); // fRand1_1
                t22 = c.f0();
                t23 = c.u32((pObj + 0xF0u));
                c.putF(t23, fadd(c.f32(t23), (fadd((fmul(t22, 0.5f)), 3.5f))));
                c.call(0x31D020u, 0x26B938u, {}); // fRand1_1
                t24 = c.f0();
                t25 = c.u32((pObj + 0xF0u));
                c.putF((t25 + 0x8u), fadd(c.f32((t25 + 0x8u)), (fadd((fmul(t24, 0.5f)), 3.5f))));
                break;
                case 5u:;
                c.call(0x31D020u, 0x26B874u, {}); // fRand1_1
                t26 = c.f0();
                t27 = c.u32((pObj + 0xF0u));
                c.putF(t27, fadd(c.f32(t27), (fadd((fmul(t26, 0.5f)), (-3.5f)))));
                c.call(0x31D020u, 0x26B898u, {}); // fRand1_1
                t28 = c.f0();
                t29 = c.u32((pObj + 0xF0u));
                c.putF((t29 + 0x8u), fadd(c.f32((t29 + 0x8u)), (fadd((fmul(t28, 0.5f)), 3.5f))));
                break;
                case 6u:;
                c.call(0x31D020u, 0x26B8C4u, {}); // fRand1_1
                t30 = c.f0();
                t31 = c.u32((pObj + 0xF0u));
                c.putF(t31, fadd(c.f32(t31), (fadd((fmul(t30, 0.5f)), 3.5f))));
                c.call(0x31D020u, 0x26B8E8u, {}); // fRand1_1
                t32 = c.f0();
                t33 = c.u32((pObj + 0xF0u));
                c.putF((t33 + 0x8u), fadd(c.f32((t33 + 0x8u)), (fadd((fmul(t32, 0.5f)), (-3.5f)))));
                break;
                case 7u:;
                c.call(0x31D020u, 0x26B914u, {}); // fRand1_1
                t34 = c.f0();
                t35 = c.u32((pObj + 0xF0u));
                c.putF(t35, fadd(c.f32(t35), (fadd((fmul(t34, 0.5f)), (-3.5f)))));
                c.call(0x31D020u, 0x26B938u, {}); // fRand1_1
                t36 = c.f0();
                t37 = c.u32((pObj + 0xF0u));
                c.putF((t37 + 0x8u), fadd(c.f32((t37 + 0x8u)), (fadd((fmul(t36, 0.5f)), (-3.5f)))));
                break;
            }
            t38 = c.u32((pObj + 0xF0u));
            c.putF((t38 + 0x4u), fsub(c.f32((t38 + 0x4u)), 6.0f));
            self_3 = (pObj + 0x490u);
            o_2 = c.u32((pObj + 0xF0u));
            {
                if (self_3 != o_2)
                {
                    c.putF(self_3, c.f32(o_2));
                    c.putF((self_3 + 0x4u), c.f32((o_2 + 0x4u)));
                    c.putF((self_3 + 0x8u), c.f32((o_2 + 0x8u)));
                }
                t39 = self_3;
            }
            self_4 = (pObj + 0x100u);
            {
                c.putF(self_4, 0.0f);
                c.putF((self_4 + 0x4u), 0.0f);
                c.putF((self_4 + 0x8u), 0.0f);
            }
            c.call(0x1CFD60u, 0x26B9ACu, {I(pObj), I(self)}); // cOmWeapon::setOrbit
            c.put32(((self + i * 4u) + 0x710u), pObj);
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cEm00::createFollowBall (Spawner_spawnChild)
template <class Env>
bool f26B9E8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t pObj{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t4{};
    uint32_t t5{};
    uint32_t self_3{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t self_4{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    c.call(0x30FA98u, 0x26BA18u, {I(0x3B8u), I(0xFFFFu)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    pObj = t2;
    if (pObj != 0)
    {
        t3 = c.u32((pObj + 0x214u)); // the table of cOmWeapon
        c.callAt(c.u32((t3 + 0x44u)), 0x26BA38u, {I(pObj + static_cast<uint32_t>(c.s16((t3 + 0x40u))))}); // Initialize__9cOmWeapon
        self_2 = c.u32((pObj + 0xF0u));
        o = c.u32((self + 0xF0u));
        {
            if (self_2 != o)
            {
                c.putF(self_2, c.f32(o));
                c.putF((self_2 + 0x4u), c.f32((o + 0x4u)));
                c.putF((self_2 + 0x8u), c.f32((o + 0x8u)));
            }
            t4 = self_2;
        }
        t5 = c.u32((pObj + 0xF0u));
        c.putF((t5 + 0x4u), fsub(c.f32((t5 + 0x4u)), 0.6f));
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
        c.call(0x1D0090u, 0x26BAC0u, {I(pObj), I(self)}); // cOmWeapon::setFollow
        c.put32((self + 0x730u), pObj);
    }
done:
    return c.leave();
}

// cEm00::shootBalls (EmWeaponHolder_dropWeapons)
template <class Env>
bool f26BAD8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t num{};
    int32_t isAbove{};
    int32_t t1{};
    uint32_t count{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    num = static_cast<uint32_t>(c.arg(1));
    isAbove = static_cast<int32_t>(c.arg(2));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    count = 0u;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(((i < 8u) && (count < num)))) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x710u)) != 0)
            {
                c.call(0x1CFE88u, 0x26BB30u, {I(c.u32(((self + i * 4u) + 0x710u))), I(isAbove)}); // cOmWeapon::setShot
                c.put32(((self + i * 4u) + 0x710u), 0x0u);
                count = count + 1u;
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cEm00::breakBalls (cEm_breakHeldWeapons)
template <class Env>
bool f26BB70(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t t1{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        goto done;
    }
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 8u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            if (c.u32(((self + i * 4u) + 0x710u)) != 0)
            {
                c.call(0x1D0818u, 0x26BBACu, {I(c.u32(((self + i * 4u) + 0x710u)))}); // cOmWeapon::SetBreak
                c.put32(((self + i * 4u) + 0x710u), 0x0u);
            }
        }
        i = i + 1u;
    }
done:
    return c.leave();
}

// cEm00::shootHoming2 (func_0026BDD0)
template <class Env>
bool f26BDD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xB0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // no
    [[maybe_unused]] const uint32_t o1 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o2 = sp + 0x4u; // a temporary
    [[maybe_unused]] const uint32_t o3 = sp + 0x10u; // mtx
    [[maybe_unused]] const uint32_t o4 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o5 = sp + 0x60u; // speed
    uint32_t self{};
    uint32_t pWeapon{};
    uint32_t pParts{};
    int32_t no{};
    uint32_t t1{};
    uint8_t t2{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_2{};
    uint32_t t4{};
    uint32_t self_3{};
    uint32_t t5{};
    uint32_t t6{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    pWeapon = static_cast<uint32_t>(c.arg(1));
    if (pWeapon == 0x0u)
    {
        goto done;
    }
    no = 10;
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
    pParts = t1;
    if (pParts == 0x0u)
    {
        goto done;
    }
    c.unset(o3, 0x40u);
    {
        c.putQuad(o4, vf0);
    }
    {
        c.putQuad(o5, vf0);
    }
    o = c.u32((pParts + 0xF0u));
    {
        if (o4 != o)
        {
            c.putF(o4, c.f32(o));
            c.putF((o4 + 0x4u), c.f32((o + 0x4u)));
            c.putF((o4 + 0x8u), c.f32((o + 0x8u)));
        }
        t3 = o4;
    }
    self_2 = c.u32((pWeapon + 0xF0u));
    {
        if (self_2 != o4)
        {
            c.putF(self_2, c.f32(o4));
            c.putF((self_2 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((self_2 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t4 = self_2;
    }
    self_3 = (pWeapon + 0x490u);
    {
        if (self_3 != o4)
        {
            c.putF(self_3, c.f32(o4));
            c.putF((self_3 + 0x4u), c.f32((o4 + 0x4u)));
            c.putF((self_3 + 0x8u), c.f32((o4 + 0x8u)));
        }
        t5 = self_3;
    }
    c.call(0x147988u, 0x26BE9Cu, {I(o3)}, {c.f32((self + 0x104u))}); // MtxInitRotY
    c.putF(o5, 0.0f);
    c.putF((o5 + 0x4u), 0.0f);
    c.putF((o5 + 0x8u), 0.1f);
    {
        c.call(0x30A2B0u, 0x26BEC4u, {I(o5), I(o3), I(o5)}); // sceVu0ApplyMatrix
        t6 = o5;
    }
    c.call(0x1D0240u, 0x26BED4u, {I(pWeapon), I(o5), I(self)}); // cOmWeapon::setHoming2
done:
    return c.leave();
}

// cEm00::shoot (func_0026BEF0)
template <class Env>
bool f26BEF0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x160u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // mtx
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // pos
    [[maybe_unused]] const uint32_t o2 = sp + 0x50u; // speed
    [[maybe_unused]] const uint32_t o3 = sp + 0x60u; // vec
    [[maybe_unused]] const uint32_t o4 = sp + 0x70u; // target
    [[maybe_unused]] const uint32_t o5 = sp + 0x80u; // rot
    [[maybe_unused]] const uint32_t o6 = sp + 0x90u; // no
    [[maybe_unused]] const uint32_t o7 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x98u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o11 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x98u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o15 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x98u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x98u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o23 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o27 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o29 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o33 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o35 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o37 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o40 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o41 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o42 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o43 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o44 = sp + 0xB0u; // a temporary
    [[maybe_unused]] const uint32_t o45 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o46 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o47 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o48 = sp + 0xB0u; // r
    [[maybe_unused]] const uint32_t o49 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o50 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o51 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o52 = sp + 0x94u; // a temporary
    [[maybe_unused]] const uint32_t o53 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o54 = sp + 0xA0u; // a temporary
    [[maybe_unused]] const uint32_t o55 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o56 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o57 = sp + 0x90u; // a temporary
    [[maybe_unused]] const uint32_t o58 = sp + 0xA0u; // r
    uint32_t self{};
    int32_t type{};
    uint32_t no{};
    uint32_t shot{};
    int32_t parts{};
    float ang{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t pObj{};
    uint32_t t2{};
    uint32_t t3{};
    uint32_t o{};
    uint32_t t4{};
    int32_t t5{};
    uint32_t t6{};
    uint32_t m{};
    uint32_t t7{};
    uint32_t t8{};
    uint32_t m_2{};
    uint32_t t9{};
    int32_t t10{};
    uint32_t pParts{};
    int32_t no_2{};
    uint32_t t11{};
    uint8_t t12{};
    uint32_t o_2{};
    uint32_t t13{};
    uint32_t m_3{};
    uint32_t t14{};
    uint32_t t15{};
    uint32_t self_2{};
    uint32_t t16{};
    float t17{};
    float t18{};
    float t19{};
    uint32_t t20{};
    int32_t t21{};
    uint32_t t22{};
    uint32_t m_4{};
    uint32_t t23{};
    int32_t t24{};
    uint32_t pParts_2{};
    int32_t no_3{};
    uint32_t t25{};
    uint8_t t26{};
    uint32_t o_3{};
    uint32_t t27{};
    uint32_t m_5{};
    uint32_t t28{};
    uint32_t t29{};
    uint32_t self_3{};
    uint32_t t30{};
    float t31{};
    float t32{};
    float t33{};
    uint32_t t34{};
    int32_t t35{};
    uint32_t pParts_3{};
    int32_t no_4{};
    uint32_t t36{};
    uint8_t t37{};
    uint32_t o_4{};
    uint32_t t38{};
    uint32_t m_6{};
    uint32_t t39{};
    uint32_t t40{};
    uint32_t m_7{};
    uint32_t t41{};
    uint32_t pParts_4{};
    uint32_t self_4{};
    int32_t no_5{};
    uint32_t t42{};
    uint8_t t43{};
    uint32_t m_8{};
    uint32_t t44{};
    int32_t t45{};
    uint32_t t46{};
    int32_t t47{};
    uint32_t pParts_5{};
    int32_t no_6{};
    uint32_t t48{};
    uint8_t t49{};
    uint32_t o_5{};
    uint32_t t50{};
    uint32_t m_9{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t self_5{};
    uint32_t t53{};
    float t54{};
    float t55{};
    float t56{};
    uint32_t t57{};
    uint32_t pParts_6{};
    int32_t no_7{};
    uint32_t t58{};
    uint8_t t59{};
    uint32_t o_6{};
    uint32_t t60{};
    uint32_t m_10{};
    uint32_t t61{};
    uint32_t t62{};
    uint32_t o_7{};
    uint32_t t63{};
    uint32_t t64{};
    float length{};
    float t65{};
    float rate{};
    uint32_t t66{};
    int32_t t67{};
    uint32_t t68{};
    float s{};
    __m128i g69{};
    uint32_t t70{};
    float s_2{};
    __m128i g71{};
    int32_t t72{};
    uint32_t t73{};
    uint32_t m_11{};
    uint32_t t74{};
    int32_t t75{};
    uint32_t t76{};
    uint32_t m_12{};
    uint32_t t77{};
    int32_t t78{};
    float t79{};
    uint32_t t80{};
    float t81{};
    float t82{};
    uint32_t t83{};
    uint32_t m_13{};
    uint32_t t84{};
    int32_t t85{};
    float t86{};
    float t87{};
    uint32_t t88{};
    uint32_t m_14{};
    uint32_t t89{};
    int32_t t90{};
    uint32_t t91{};
    uint32_t m_15{};
    uint32_t t92{};
    int32_t t93{};
    uint32_t t94{};
    uint32_t m_16{};
    uint32_t t95{};
    uint32_t m_17{};
    uint32_t t96{};
    uint32_t pParts_7{};
    uint32_t self_6{};
    int32_t no_8{};
    uint32_t t97{};
    uint8_t t98{};
    uint32_t m_18{};
    uint32_t t99{};
    float t100{};
    float t101{};
    float t102{};
    uint32_t t103{};
    float length_2{};
    float t104{};
    float rate_2{};
    uint32_t t105{};
    int32_t t106{};
    uint32_t t107{};
    float s_3{};
    __m128i g108{};
    uint32_t t109{};
    float s_4{};
    __m128i g110{};
    uint32_t m_19{};
    uint32_t t111{};
    uint32_t t112{};
    float t113{};
    float t114{};
    float t115{};
    uint32_t t116{};
    int32_t t117{};
    float t118{};
    float t119{};
    uint32_t t120{};
    uint32_t m_20{};
    uint32_t t121{};
    int32_t t122{};
    float t123{};
    uint32_t t124{};
    uint32_t m_21{};
    uint32_t t125{};
    int32_t t126{};
    uint32_t t127{};
    uint32_t o_8{};
    uint32_t t128{};
    float t129{};
    uint32_t t130{};
    uint32_t pParts_8{};
    int32_t no_9{};
    uint32_t t131{};
    uint8_t t132{};
    uint32_t o_9{};
    uint32_t t133{};
    uint32_t o_10{};
    uint32_t t134{};
    int32_t t135{};
    uint32_t t136{};
    uint32_t m_22{};
    uint32_t t137{};
    uint32_t t138{};
    uint32_t m_23{};
    uint32_t t139{};
    int32_t t140{};
    uint32_t t141{};
    uint32_t m_24{};
    uint32_t t142{};
    int32_t t143{};
    uint32_t o_11{};
    uint32_t t144{};
    uint32_t pParts_9{};
    int32_t no_10{};
    uint32_t t145{};
    uint8_t t146{};
    uint32_t pPartsB{};
    int32_t no_11{};
    uint32_t t147{};
    uint8_t t148{};
    uint32_t self_7{};
    uint32_t o_12{};
    uint32_t o_13{};
    uint32_t t149{};
    float s_5{};
    uint32_t t150{};
    float s_6{};
    __m128i g151{};
    uint32_t t152{};
    uint32_t t153{};
    float t154{};
    uint32_t t155{};
    int32_t t156{};
    uint32_t o_14{};
    uint32_t t157{};
    uint32_t pParts_10{};
    int32_t no_12{};
    uint32_t t158{};
    uint8_t t159{};
    uint32_t pPartsB_2{};
    int32_t no_13{};
    uint32_t t160{};
    uint8_t t161{};
    uint32_t self_8{};
    uint32_t o_15{};
    uint32_t o_16{};
    uint32_t t162{};
    float s_7{};
    uint32_t t163{};
    float s_8{};
    __m128i g164{};
    uint32_t t165{};
    uint32_t t166{};
    float t167{};
    float t168{};
    uint32_t t169{};
    float t170{};
    uint32_t t171{};
    uint32_t m_25{};
    uint32_t t172{};
    uint32_t t173{};
    uint32_t self_9{};
    uint32_t t174{};
    uint32_t self_10{};
    uint32_t o_17{};
    uint32_t t175{};
    uint32_t self_11{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    type = static_cast<int32_t>(c.arg(1));
    no = static_cast<uint32_t>(c.arg(2));
    c.call(0x2DB6B0u, 0x26BF28u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    c.call(0x30FA98u, 0x26BF38u, {I(0x3BEu), I(0xFFFFu)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    pObj = t2;
    if (pObj != 0)
    {
        c.unset(o0, 0x40u);
        {
            c.putQuad(o1, vf0);
        }
        {
            c.putQuad(o2, vf0);
        }
        {
            c.putQuad(o3, vf0);
        }
        {
            c.putQuad(o4, vf0);
        }
        {
            c.putQuad(o5, vf0);
        }
        c.call(0x2DB6B0u, 0x26BF60u, {}); // Getplayer
        t3 = static_cast<uint32_t>(c.v0());
        o = c.u32((t3 + 0xF0u));
        {
            if (o4 != o)
            {
                c.putF(o4, c.f32(o));
                c.putF((o4 + 0x4u), c.f32((o + 0x4u)));
                c.putF((o4 + 0x8u), c.f32((o + 0x8u)));
            }
            t4 = o4;
        }
        c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), 1.3f));
        c.putF(o2, 0.0f);
        c.putF((o2 + 0x4u), 0.0f);
        switch (type)
        {
            case 0:;
            default:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26BFE8u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t5 = static_cast<int32_t>(c.v0());
            if (t5 == 5)
            {
                c.putF((o2 + 0x8u), 1.2f);
            }
            c.call(0x147988u, 0x26D478u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D488u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t6 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m), I(o1)}); // sceVu0ApplyMatrix
                t7 = o1;
            }
            shot = 0u;
            break;
            case 1:;
            c.putF((o2 + 0x8u), 0.1f);
            c.call(0x147988u, 0x26C038u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26C048u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t8 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 1.2f);
            m_2 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_2), I(o1)}); // sceVu0ApplyMatrix
                t9 = o1;
            }
            shot = 1u;
            break;
            case 2:;
            case 3:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26C080u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t10 = static_cast<int32_t>(c.v0());
            if (t10 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            parts = 10;
            if (type == 2)
            {
                parts = 10;
            }
            if (type == 3)
            {
                parts = 16;
            }
            if (c.u8((self + 0x17C3u)) != 0)
            {
                if (type == 2)
                {
                    parts = 16;
                }
                if (type == 3)
                {
                    parts = 10;
                }
            }
            no_2 = parts;
            c.put32(o6, no_2);
            {
                c.put32(o7, 0);
                c.put32(o8, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t12 = static_cast<uint8_t>(((c.s32(o6) >= c.s32(o7)) && (c.s32(o6) < c.s32(o8))));
                }
                if (t12 != 0)
                {
                    t11 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end12;
                }
                t11 = 0x0u;
            }
        end12:;
            pParts = t11;
            if (pParts != 0)
            {
                o_2 = c.u32((pParts + 0xF0u));
                {
                    if (o1 != o_2)
                    {
                        c.putF(o1, c.f32(o_2));
                        c.putF((o1 + 0x4u), c.f32((o_2 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_2 + 0x8u)));
                    }
                    t13 = o1;
                }
            }
            else
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 1.3f);
                c.putF((o1 + 0x8u), 1.2f);
                m_3 = (self + 0x80u);
                {
                    c.call(0x30A2B0u, 0x26C164u, {I(o1), I(m_3), I(o1)}); // sceVu0ApplyMatrix
                    t14 = o1;
                }
            }
            c.unset(o9, 0x10u);
            c.call(0x2DB6B0u, 0x26C170u, {}); // Getplayer
            t15 = static_cast<uint32_t>(c.v0());
            self_2 = c.u32((t15 + 0xF0u));
            {
                {
                    c.putQuad(o10, vf0);
                }
                vf4 = c.quad(self_2);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o10, vf4);
                {
                    vf4 = c.quad(o10);
                    c.putQuad(o9, vf4);
                }
            }
            {
                if (o3 != o9)
                {
                    c.putF(o3, c.f32(o9));
                    c.putF((o3 + 0x4u), c.f32((o9 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o9 + 0x8u)));
                }
                t16 = o3;
            }
            c.call(0x1F8180u, 0x26C1BCu, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t17 = c.f0();
            ang = t17;
            c.call(0x2DA1F8u, 0x26C1D4u, {}, {c.f32((self + 0x104u)), ang, 0.7853982f}); // Turn_dest_dir
            t18 = c.f0();
            ang = t18;
            c.call(0x1F7D48u, 0x26C1E0u, {}, {(fadd(ang, c.f32((self + 0x104u))))}); // Adjust_theta
            t19 = c.f0();
            ang = t19;
            c.call(0x147988u, 0x26D984u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D994u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t20 = o2;
            }
            shot = 3u;
            break;
            case 4:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26C200u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t21 = static_cast<int32_t>(c.v0());
            if (t21 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x147988u, 0x26C230u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26C240u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t22 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_4 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_4), I(o1)}); // sceVu0ApplyMatrix
                t23 = o1;
            }
            shot = 4u;
            break;
            case 5:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26C284u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t24 = static_cast<int32_t>(c.v0());
            if (t24 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            parts = static_cast<int32_t>(((c.u8((self + 0x17C3u)) != 0) ? 0x10u : 0xAu));
            no_3 = parts;
            c.put32(o6, no_3);
            {
                c.put32(o11, 0);
                c.put32(o12, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t26 = static_cast<uint8_t>(((c.s32(o6) >= c.s32(o11)) && (c.s32(o6) < c.s32(o12))));
                }
                if (t26 != 0)
                {
                    t25 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end23;
                }
                t25 = 0x0u;
            }
        end23:;
            pParts_2 = t25;
            if (pParts_2 != 0)
            {
                o_3 = c.u32((pParts_2 + 0xF0u));
                {
                    if (o1 != o_3)
                    {
                        c.putF(o1, c.f32(o_3));
                        c.putF((o1 + 0x4u), c.f32((o_3 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_3 + 0x8u)));
                    }
                    t27 = o1;
                }
            }
            else
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 1.3f);
                c.putF((o1 + 0x8u), 1.2f);
                m_5 = (self + 0x80u);
                {
                    c.call(0x30A2B0u, 0x26C350u, {I(o1), I(m_5), I(o1)}); // sceVu0ApplyMatrix
                    t28 = o1;
                }
            }
            c.unset(o13, 0x10u);
            c.call(0x2DB6B0u, 0x26C35Cu, {}); // Getplayer
            t29 = static_cast<uint32_t>(c.v0());
            self_3 = c.u32((t29 + 0xF0u));
            {
                {
                    c.putQuad(o14, vf0);
                }
                vf4 = c.quad(self_3);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o14, vf4);
                {
                    vf4 = c.quad(o14);
                    c.putQuad(o13, vf4);
                }
            }
            {
                if (o3 != o13)
                {
                    c.putF(o3, c.f32(o13));
                    c.putF((o3 + 0x4u), c.f32((o13 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o13 + 0x8u)));
                }
                t30 = o3;
            }
            c.call(0x1F8180u, 0x26C3A4u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t31 = c.f0();
            ang = t31;
            c.call(0x2DA1F8u, 0x26C3BCu, {}, {c.f32((self + 0x104u)), ang, 0.7853982f}); // Turn_dest_dir
            t32 = c.f0();
            ang = t32;
            c.call(0x1F7D48u, 0x26C3C8u, {}, {(fadd(ang, c.f32((self + 0x104u))))}); // Adjust_theta
            t33 = c.f0();
            ang = t33;
            c.call(0x147988u, 0x26C3D4u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26C3E4u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t34 = o2;
            }
            switch (c.s32((self + 0x564u)))
            {
                case 624:;
                default:;
                shot = 6u;
                break;
                case 625:;
                shot = 7u;
                break;
                case 626:;
                shot = 8u;
                break;
                case 627:;
                shot = 9u;
                break;
                case 628:;
                shot = 0xAu;
                break;
            }
            break;
            case 6:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26C42Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t35 = static_cast<int32_t>(c.v0());
            if (t35 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            parts = 4;
            no_4 = parts;
            c.put32(o6, no_4);
            {
                c.put32(o15, 0);
                c.put32(o16, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t37 = static_cast<uint8_t>(((c.s32(o6) >= c.s32(o15)) && (c.s32(o6) < c.s32(o16))));
                }
                if (t37 != 0)
                {
                    t36 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end32;
                }
                t36 = 0x0u;
            }
        end32:;
            pParts_3 = t36;
            if (pParts_3 != 0)
            {
                o_4 = c.u32((pParts_3 + 0xF0u));
                {
                    if (o1 != o_4)
                    {
                        c.putF(o1, c.f32(o_4));
                        c.putF((o1 + 0x4u), c.f32((o_4 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_4 + 0x8u)));
                    }
                    t38 = o1;
                }
            }
            else
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 1.3f);
                c.putF((o1 + 0x8u), 1.2f);
                m_6 = (self + 0x80u);
                {
                    c.call(0x30A2B0u, 0x26C4D0u, {I(o1), I(m_6), I(o1)}); // sceVu0ApplyMatrix
                    t39 = o1;
                }
            }
            c.call(0x147988u, 0x26C4E0u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26C4F0u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t40 = o2;
            }
            switch (c.s32((self + 0x564u)))
            {
                case 624:;
                default:;
                shot = 6u;
                break;
                case 625:;
                shot = 7u;
                break;
                case 626:;
                shot = 8u;
                break;
                case 627:;
                shot = 9u;
                break;
                case 628:;
                shot = 0xAu;
                break;
            }
            break;
            case 7:;
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_7 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26C578u, {I(o1), I(m_7), I(o1)}); // sceVu0ApplyMatrix
                t41 = o1;
            }
            if (c.u32((self + 0x734u)) != 0)
            {
                self_4 = c.u32((self + 0x734u));
                no_5 = 0;
                c.put32(o6, no_5);
                {
                    c.put32(o17, 0);
                    c.put32(o18, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
                    {
                        t43 = static_cast<uint8_t>(c.s32(o6) < c.s32(o18));
                    }
                    if (t43 != 0)
                    {
                        t42 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                        goto end38;
                    }
                    t42 = 0x0u;
                }
            end38:;
                pParts_4 = t42;
                if (pParts_4 != 0)
                {
                    c.putF(o1, 0.0f);
                    c.putF((o1 + 0x4u), 0.0f);
                    c.putF((o1 + 0x8u), 0.8f);
                    m_8 = (pParts_4 + 0x80u);
                    {
                        c.call(0x30A2B0u, 0x26C5CCu, {I(o1), I(m_8), I(o1)}); // sceVu0ApplyMatrix
                        t44 = o1;
                    }
                }
            }
            c.call(0x1FA010u, 0x26C5D8u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t45 = static_cast<int32_t>(c.v0());
            c.putF((o2 + 0x8u), ((t45 == 5) ? 1.0f : 0.8f));
            switch (no)
            {
                case 0u:;
                default:;
                c.putF(o2, 0.0f);
                break;
                case 1u:;
                c.putF(o2, 0.1f);
                break;
                case 2u:;
                c.putF(o2, 0.2f);
                break;
                case 3u:;
                c.putF(o2, (-0.1f));
                break;
                case 4u:;
                c.putF(o2, (-0.2f));
                break;
            }
            c.call(0x147988u, 0x26C684u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t46 = o2;
            }
            shot = 0xDu;
            break;
            case 8:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26C6B0u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t47 = static_cast<int32_t>(c.v0());
            if (t47 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            parts = 4;
            no_6 = parts;
            c.put32(o6, no_6);
            {
                c.put32(o19, 0);
                c.put32(o20, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t49 = static_cast<uint8_t>(((c.s32(o6) >= c.s32(o19)) && (c.s32(o6) < c.s32(o20))));
                }
                if (t49 != 0)
                {
                    t48 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end42;
                }
                t48 = 0x0u;
            }
        end42:;
            pParts_5 = t48;
            if (pParts_5 != 0)
            {
                o_5 = c.u32((pParts_5 + 0xF0u));
                {
                    if (o1 != o_5)
                    {
                        c.putF(o1, c.f32(o_5));
                        c.putF((o1 + 0x4u), c.f32((o_5 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_5 + 0x8u)));
                    }
                    t50 = o1;
                }
            }
            else
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 1.7f);
                c.putF((o1 + 0x8u), 0.0f);
                m_9 = (self + 0x80u);
                {
                    c.call(0x30A2B0u, 0x26C748u, {I(o1), I(m_9), I(o1)}); // sceVu0ApplyMatrix
                    t51 = o1;
                }
            }
            c.unset(o21, 0x10u);
            c.call(0x2DB6B0u, 0x26C754u, {}); // Getplayer
            t52 = static_cast<uint32_t>(c.v0());
            self_5 = c.u32((t52 + 0xF0u));
            {
                {
                    c.putQuad(o22, vf0);
                }
                vf4 = c.quad(self_5);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o22, vf4);
                {
                    vf4 = c.quad(o22);
                    c.putQuad(o21, vf4);
                }
            }
            {
                if (o3 != o21)
                {
                    c.putF(o3, c.f32(o21));
                    c.putF((o3 + 0x4u), c.f32((o21 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o21 + 0x8u)));
                }
                t53 = o3;
            }
            c.call(0x1F8180u, 0x26C7A0u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t54 = c.f0();
            ang = t54;
            c.call(0x2DA1F8u, 0x26C7B8u, {}, {c.f32((self + 0x104u)), ang, 0.7853982f}); // Turn_dest_dir
            t55 = c.f0();
            ang = t55;
            c.call(0x1F7D48u, 0x26C7C4u, {}, {(fadd(ang, c.f32((self + 0x104u))))}); // Adjust_theta
            t56 = c.f0();
            ang = t56;
            c.call(0x147988u, 0x26D984u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D994u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t57 = o2;
            }
            shot = 0x12u;
            break;
            case 9:;
            no_7 = 31;
            c.put32(o6, no_7);
            {
                c.put32(o23, 0);
                c.put32(o24, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t59 = static_cast<uint8_t>(c.s32(o6) < c.s32(o24));
                }
                if (t59 != 0)
                {
                    t58 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end51;
                }
                t58 = 0x0u;
            }
        end51:;
            pParts_6 = t58;
            if (pParts_6 != 0)
            {
                o_6 = c.u32((pParts_6 + 0xF0u));
                {
                    if (o1 != o_6)
                    {
                        c.putF(o1, c.f32(o_6));
                        c.putF((o1 + 0x4u), c.f32((o_6 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_6 + 0x8u)));
                    }
                    t60 = o1;
                }
            }
            else
            {
                c.putF(o1, 0.0f);
                c.putF((o1 + 0x4u), 0.5f);
                c.putF((o1 + 0x8u), 0.0f);
                m_10 = (self + 0x80u);
                {
                    c.call(0x30A2B0u, 0x26C844u, {I(o1), I(m_10), I(o1)}); // sceVu0ApplyMatrix
                    t61 = o1;
                }
            }
            c.call(0x2DB6B0u, 0x26C850u, {}); // Getplayer
            t62 = static_cast<uint32_t>(c.v0());
            o_7 = c.u32((t62 + 0xF0u));
            {
                if (o3 != o_7)
                {
                    c.putF(o3, c.f32(o_7));
                    c.putF((o3 + 0x4u), c.f32((o_7 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o_7 + 0x8u)));
                }
                t63 = o3;
            }
            c.putF((o3 + 0x4u), fadd(c.f32((o3 + 0x4u)), 1.6f));
            {
                {
                    c.putQuad(o26, vf0);
                }
                vf4 = c.quad(o3);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o26, vf4);
                {
                    vf4 = c.quad(o26);
                    c.putQuad(o25, vf4);
                }
            }
            {
                if (o3 != o25)
                {
                    c.putF(o3, c.f32(o25));
                    c.putF((o3 + 0x4u), c.f32((o25 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o25 + 0x8u)));
                }
                t64 = o3;
            }
            c.unset(o27, 0x10u);
            {
                {
                    c.putQuad(o28, vf0);
                }
                c.call(0x101E28u, 0x26C8D8u, {I(o3)}); // cVec::magnitude
                t65 = c.f0();
                length = t65;
                if (flt(0.0f, length))
                {
                    rate = (fdiv(1.0f, length));
                    c.putF(o28, (fmul(c.f32(o3), rate)));
                    c.putF((o28 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate)));
                    c.putF((o28 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate)));
                    c.putF((o28 + 0xCu), c.f32((o3 + 0xCu)));
                }
                {
                    vf4 = c.quad(o28);
                    c.putQuad(o27, vf4);
                }
            }
            {
                if (o2 != o27)
                {
                    c.putF(o2, c.f32(o27));
                    c.putF((o2 + 0x4u), c.f32((o27 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o27 + 0x8u)));
                }
                t66 = o2;
            }
            c.call(0x1FA010u, 0x26C95Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t67 = static_cast<int32_t>(c.v0());
            if (t67 == 5)
            {
                {
                    s = 0.8f;
                    {
                        vf4 = c.quad(o2);
                        g69 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s)));
                        vf5 = hold(_mm_castsi128_ps(g69));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o2, vf4);
                    }
                    t68 = o2;
                }
            }
            else
            {
                {
                    s_2 = 0.5f;
                    {
                        vf4 = c.quad(o2);
                        g71 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                        vf5 = hold(_mm_castsi128_ps(g71));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o2, vf4);
                    }
                    t70 = o2;
                }
            }
            shot = 0x13u;
            break;
            case 10:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26C9B0u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t72 = static_cast<int32_t>(c.v0());
            if (t72 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x147988u, 0x26D478u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D488u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t73 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_11 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_11), I(o1)}); // sceVu0ApplyMatrix
                t74 = o1;
            }
            shot = 0x14u;
            break;
            case 11:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26C9F8u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t75 = static_cast<int32_t>(c.v0());
            if (t75 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x147988u, 0x26D478u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D488u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t76 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_12 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_12), I(o1)}); // sceVu0ApplyMatrix
                t77 = o1;
            }
            shot = 0x15u;
            break;
            case 12:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26CA40u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t78 = static_cast<int32_t>(c.v0());
            if (t78 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x31D020u, 0x26CA68u, {}); // fRand1_1
            t79 = c.f0();
            c.putF((o2 + 0x8u), fadd(c.f32((o2 + 0x8u)), (fmul(t79, 0.1f))));
            c.call(0x31CFE0u, 0x26CA88u, {}); // irand
            t80 = static_cast<uint32_t>(c.v0());
            if ((t80 & 3u) != 0)
            {
                c.call(0x31D020u, 0x26CA9Cu, {}); // fRand1_1
                t81 = c.f0();
                c.putF(o2, (fmul(t81, 0.3f)));
                c.call(0x31D020u, 0x26CAB8u, {}); // fRand1_1
                t82 = c.f0();
                c.putF((o2 + 0x4u), (fmul(t82, 0.01f)));
            }
            c.call(0x147988u, 0x26D478u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D488u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t83 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_13 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_13), I(o1)}); // sceVu0ApplyMatrix
                t84 = o1;
            }
            shot = 0x16u;
            break;
            case 13:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26CAF8u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t85 = static_cast<int32_t>(c.v0());
            if (t85 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x31D020u, 0x26CB2Cu, {}); // fRand1_1
            t86 = c.f0();
            c.putF((o2 + 0x8u), fadd(c.f32((o2 + 0x8u)), (fmul(t86, 0.1f))));
            c.call(0x31D020u, 0x26CB40u, {}); // fRand1_1
            t87 = c.f0();
            c.putF(o2, (fmul(t87, 0.1f)));
            c.call(0x147988u, 0x26CB54u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26CB64u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t88 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.3f);
            m_14 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_14), I(o1)}); // sceVu0ApplyMatrix
                t89 = o1;
            }
            shot = 0x17u;
            break;
            case 14:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26CBA8u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t90 = static_cast<int32_t>(c.v0());
            if (t90 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            c.call(0x147988u, 0x26CBD0u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26CBE0u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t91 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 0.3f);
            switch (no)
            {
                case 0u:;
                default:;
                c.putF(o1, 0.0f);
                break;
                case 1u:;
                c.putF(o1, 1.0f);
                break;
                case 2u:;
                c.putF(o1, (-1.0f));
                break;
            }
            m_15 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_15), I(o1)}); // sceVu0ApplyMatrix
                t92 = o1;
            }
            shot = 0x18u;
            break;
            case 15:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26CC68u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t93 = static_cast<int32_t>(c.v0());
            if (t93 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            c.call(0x147988u, 0x26D478u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D488u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t94 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_16 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_16), I(o1)}); // sceVu0ApplyMatrix
                t95 = o1;
            }
            shot = 0x19u;
            break;
            case 16:;
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_17 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26CCC8u, {I(o1), I(m_17), I(o1)}); // sceVu0ApplyMatrix
                t96 = o1;
            }
            if (c.u32((self + 0x734u)) != 0)
            {
                self_6 = c.u32((self + 0x734u));
                no_8 = 0;
                c.put32(o6, no_8);
                {
                    c.put32(o29, 0);
                    c.put32(o30, static_cast<int32_t>(c.u8((self_6 + 0x2B4u))));
                    {
                        t98 = static_cast<uint8_t>(c.s32(o6) < c.s32(o30));
                    }
                    if (t98 != 0)
                    {
                        t97 = c.u32((c.u32((self_6 + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                        goto end81;
                    }
                    t97 = 0x0u;
                }
            end81:;
                pParts_7 = t97;
                if (pParts_7 != 0)
                {
                    c.putF(o1, 0.0f);
                    c.putF((o1 + 0x4u), 0.0f);
                    c.putF((o1 + 0x8u), 0.8f);
                    m_18 = (pParts_7 + 0x80u);
                    {
                        c.call(0x30A2B0u, 0x26CD1Cu, {I(o1), I(m_18), I(o1)}); // sceVu0ApplyMatrix
                        t99 = o1;
                    }
                }
            }
            c.call(0x31D020u, 0x26CD24u, {}); // fRand1_1
            t100 = c.f0();
            c.putF(o4, fadd(c.f32(o4), t100));
            c.call(0x31D020u, 0x26CD34u, {}); // fRand1_1
            t101 = c.f0();
            c.putF((o4 + 0x4u), fadd(c.f32((o4 + 0x4u)), t101));
            c.call(0x31D020u, 0x26CD44u, {}); // fRand1_1
            t102 = c.f0();
            c.putF((o4 + 0x8u), fadd(c.f32((o4 + 0x8u)), t102));
            {
                {
                    c.putQuad(o32, vf0);
                }
                vf4 = c.quad(o4);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o32, vf4);
                {
                    vf4 = c.quad(o32);
                    c.putQuad(o31, vf4);
                }
            }
            {
                if (o3 != o31)
                {
                    c.putF(o3, c.f32(o31));
                    c.putF((o3 + 0x4u), c.f32((o31 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o31 + 0x8u)));
                }
                t103 = o3;
            }
            c.unset(o33, 0x10u);
            {
                {
                    c.putQuad(o34, vf0);
                }
                c.call(0x101E28u, 0x26CD9Cu, {I(o3)}); // cVec::magnitude
                t104 = c.f0();
                length_2 = t104;
                if (flt(0.0f, length_2))
                {
                    rate_2 = (fdiv(1.0f, length_2));
                    c.putF(o34, (fmul(c.f32(o3), rate_2)));
                    c.putF((o34 + 0x4u), (fmul(c.f32((o3 + 0x4u)), rate_2)));
                    c.putF((o34 + 0x8u), (fmul(c.f32((o3 + 0x8u)), rate_2)));
                    c.putF((o34 + 0xCu), c.f32((o3 + 0xCu)));
                }
                {
                    vf4 = c.quad(o34);
                    c.putQuad(o33, vf4);
                }
            }
            {
                if (o2 != o33)
                {
                    c.putF(o2, c.f32(o33));
                    c.putF((o2 + 0x4u), c.f32((o33 + 0x4u)));
                    c.putF((o2 + 0x8u), c.f32((o33 + 0x8u)));
                }
                t105 = o2;
            }
            c.call(0x1FA010u, 0x26CE20u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t106 = static_cast<int32_t>(c.v0());
            if (t106 == 5)
            {
                {
                    s_3 = 0.5f;
                    {
                        vf4 = c.quad(o2);
                        g108 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_3)));
                        vf5 = hold(_mm_castsi128_ps(g108));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o2, vf4);
                    }
                    t107 = o2;
                }
            }
            else
            {
                {
                    s_4 = 0.3f;
                    {
                        vf4 = c.quad(o2);
                        g110 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                        vf5 = hold(_mm_castsi128_ps(g110));
                        vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                        c.putQuad(o2, vf4);
                    }
                    t109 = o2;
                }
            }
            shot = 0xCu;
            break;
            case 17:;
            c.putF((o2 + 0x8u), 0.2f);
            switch (no)
            {
                case 0u:;
                break;
                case 1u:;
                c.putF(o2, 0.1f);
                break;
                case 2u:;
                c.putF(o2, (-0.1f));
                break;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_19 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26CEE8u, {I(o1), I(m_19), I(o1)}); // sceVu0ApplyMatrix
                t111 = o1;
            }
            {
                {
                    c.putQuad(o36, vf0);
                }
                vf4 = c.quad(o4);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o36, vf4);
                {
                    vf4 = c.quad(o36);
                    c.putQuad(o35, vf4);
                }
            }
            {
                if (o3 != o35)
                {
                    c.putF(o3, c.f32(o35));
                    c.putF((o3 + 0x4u), c.f32((o35 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o35 + 0x8u)));
                }
                t112 = o3;
            }
            c.call(0x1F8180u, 0x26CF38u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t113 = c.f0();
            ang = t113;
            c.call(0x2DA1F8u, 0x26CF50u, {}, {c.f32((self + 0x104u)), ang, 0.7853982f}); // Turn_dest_dir
            t114 = c.f0();
            ang = t114;
            c.call(0x1F7D48u, 0x26CF5Cu, {}, {(fadd(ang, c.f32((self + 0x104u))))}); // Adjust_theta
            t115 = c.f0();
            ang = t115;
            c.call(0x147988u, 0x26D984u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D994u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t116 = o2;
            }
            shot = 0xBu;
            break;
            case 18:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26CF7Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t117 = static_cast<int32_t>(c.v0());
            if (t117 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x31D020u, 0x26CFA4u, {}); // fRand1_1
            t118 = c.f0();
            c.putF((o2 + 0x8u), fadd(c.f32((o2 + 0x8u)), (fmul(t118, 0.1f))));
            c.call(0x31D020u, 0x26CFD0u, {}); // fRand1_1
            t119 = c.f0();
            c.putF(o2, (fmul(t119, 0.3f)));
            c.call(0x31D020u, 0x26CFDCu, {}); // fRand1_1
            c.call(0x147988u, 0x26CFE8u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26CFF8u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t120 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.3f);
            m_20 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_20), I(o1)}); // sceVu0ApplyMatrix
                t121 = o1;
            }
            shot = 0x17u;
            break;
            case 19:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26D02Cu, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t122 = static_cast<int32_t>(c.v0());
            if (t122 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x31D020u, 0x26D054u, {}); // fRand1_1
            t123 = c.f0();
            c.putF((o2 + 0x8u), fadd(c.f32((o2 + 0x8u)), (fmul(t123, 0.1f))));
            switch (no)
            {
                case 0u:;
                break;
                case 1u:;
                c.putF(o2, 0.3f);
                break;
                case 2u:;
                c.putF(o2, (-0.3f));
                break;
                case 3u:;
                c.putF(o2, 0.15f);
                break;
                case 4u:;
                c.putF(o2, (-0.15f));
                break;
            }
            c.call(0x147988u, 0x26D0F4u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D104u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t124 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.0f);
            c.putF((o1 + 0x8u), 0.3f);
            m_21 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_21), I(o1)}); // sceVu0ApplyMatrix
                t125 = o1;
            }
            shot = 0x17u;
            break;
            case 20:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26D148u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t126 = static_cast<int32_t>(c.v0());
            if (t126 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            c.call(0x147988u, 0x26D170u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D180u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t127 = o2;
            }
            o_8 = c.u32((self + 0xF0u));
            {
                if (o1 != o_8)
                {
                    c.putF(o1, c.f32(o_8));
                    c.putF((o1 + 0x4u), c.f32((o_8 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o_8 + 0x8u)));
                }
                t128 = o1;
            }
            c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.5f));
            shot = 2u;
            break;
            case 21:;
            c.putF(o5, 0.43633232f);
            c.putF((o5 + 0x8u), 0.0f);
            switch (no)
            {
                case 0u:;
                default:;
                c.putF((o5 + 0x4u), (-0.7853982f));
                break;
                case 1u:;
                c.putF((o5 + 0x4u), (-0.47123888f));
                break;
                case 2u:;
                c.putF((o5 + 0x4u), (-0.15707964f));
                break;
                case 3u:;
                c.putF((o5 + 0x4u), 0.15707964f);
                break;
                case 4u:;
                c.putF((o5 + 0x4u), 0.47123888f);
                break;
                case 5u:;
                c.putF((o5 + 0x4u), 0.7853982f);
                break;
            }
            c.putF((o5 + 0x4u), fadd(c.f32((o5 + 0x4u)), c.f32((self + 0x104u))));
            c.call(0x1F7D48u, 0x26D290u, {}, {c.f32((o5 + 0x4u))}); // Adjust_theta
            t129 = c.f0();
            c.putF((o5 + 0x4u), t129);
            c.call(0x147728u, 0x26D2A4u, {I(o0), I(o5), I8(0u)}); // MtxInitRotVec
            c.putF((o2 + 0x8u), 0.5f);
            {
                c.call(0x30A2B0u, 0x26D2C0u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t130 = o2;
            }
            no_9 = 6;
            c.put32(o6, no_9);
            {
                c.put32(o37, 0);
                c.put32(o38, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t132 = static_cast<uint8_t>(c.s32(o6) < c.s32(o38));
                }
                if (t132 != 0)
                {
                    t131 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end109;
                }
                t131 = 0x0u;
            }
        end109:;
            pParts_8 = t131;
            if (pParts_8 != 0)
            {
                o_9 = c.u32((pParts_8 + 0xF0u));
                {
                    if (o1 != o_9)
                    {
                        c.putF(o1, c.f32(o_9));
                        c.putF((o1 + 0x4u), c.f32((o_9 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_9 + 0x8u)));
                    }
                    t133 = o1;
                }
            }
            else
            {
                o_10 = c.u32((self + 0xF0u));
                {
                    if (o1 != o_10)
                    {
                        c.putF(o1, c.f32(o_10));
                        c.putF((o1 + 0x4u), c.f32((o_10 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o_10 + 0x8u)));
                    }
                    t134 = o1;
                }
                c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 2.0f));
            }
            shot = 0x1Du;
            break;
            case 22:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26D370u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t135 = static_cast<int32_t>(c.v0());
            if (t135 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x147988u, 0x26D3A0u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D3B0u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t136 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 0.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_22 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_22), I(o1)}); // sceVu0ApplyMatrix
                t137 = o1;
            }
            shot = 0x10u;
            break;
            case 23:;
            c.putF((o2 + 0x8u), 0.3f);
            c.call(0x147988u, 0x26D3F8u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D408u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t138 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_23 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_23), I(o1)}); // sceVu0ApplyMatrix
                t139 = o1;
            }
            shot = 0x1Au;
            break;
            case 24:;
            c.putF((o2 + 0x8u), 0.5f);
            c.call(0x1FA010u, 0x26D444u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t140 = static_cast<int32_t>(c.v0());
            if (t140 == 5)
            {
                c.putF((o2 + 0x8u), 0.8f);
            }
            c.call(0x147988u, 0x26D478u, {I(o0)}, {c.f32((self + 0x104u))}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D488u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t141 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            m_24 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26D4C0u, {I(o1), I(m_24), I(o1)}); // sceVu0ApplyMatrix
                t142 = o1;
            }
            shot = 0x11u;
            break;
            case 25:;
            c.putF((o2 + 0x8u), 1.2f);
            c.call(0x1FA010u, 0x26D4E4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t143 = static_cast<int32_t>(c.v0());
            if (t143 == 5)
            {
                c.putF((o2 + 0x8u), 1.5f);
            }
            o_11 = c.u32((self + 0xF0u));
            {
                if (o1 != o_11)
                {
                    c.putF(o1, c.f32(o_11));
                    c.putF((o1 + 0x4u), c.f32((o_11 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o_11 + 0x8u)));
                }
                t144 = o1;
            }
            c.putF((o1 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            no_10 = 9;
            c.put32(o6, no_10);
            {
                c.put32(o39, 0);
                c.put32(o40, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t146 = static_cast<uint8_t>(c.s32(o6) < c.s32(o40));
                }
                if (t146 != 0)
                {
                    t145 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end120;
                }
                t145 = 0x0u;
            }
        end120:;
            pParts_9 = t145;
            no_11 = 14;
            c.put32(o6, no_11);
            {
                c.put32(o41, 0);
                c.put32(o42, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t148 = static_cast<uint8_t>(c.s32(o6) < c.s32(o42));
                }
                if (t148 != 0)
                {
                    t147 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end122;
                }
                t147 = 0x0u;
            }
        end122:;
            pPartsB = t147;
            if (((pParts_9 != 0) && (pPartsB != 0)))
            {
                self_7 = c.u32((pParts_9 + 0xF0u));
                o_12 = c.u32((pPartsB + 0xF0u));
                {
                    {
                        vf4 = c.quad(self_7);
                        c.putQuad(o45, vf4);
                    }
                    o_13 = o_12;
                    {
                        vf4 = c.quad(o45);
                        vf5 = c.quad(o_13);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o45, vf4);
                        t149 = o45;
                    }
                    {
                        vf4 = c.quad(t149);
                        c.putQuad(o44, vf4);
                    }
                }
                {
                    {
                        vf4 = c.quad(o44);
                        c.putQuad(o46, vf4);
                    }
                    s_5 = 0.5f;
                    {
                        s_6 = s_5;
                        {
                            vf4 = c.quad(o46);
                            g151 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                            vf5 = hold(_mm_castsi128_ps(g151));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o46, vf4);
                        }
                        t150 = o46;
                    }
                    {
                        vf4 = c.quad(t150);
                        c.putQuad(o43, vf4);
                    }
                }
                {
                    if (o1 != o43)
                    {
                        c.putF(o1, c.f32(o43));
                        c.putF((o1 + 0x4u), c.f32((o43 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o43 + 0x8u)));
                    }
                    t152 = o1;
                }
                c.putF((o1 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            }
            c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 0.3f));
            {
                {
                    c.putQuad(o48, vf0);
                }
                vf4 = c.quad(o4);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o48, vf4);
                {
                    vf4 = c.quad(o48);
                    c.putQuad(o47, vf4);
                }
            }
            {
                if (o3 != o47)
                {
                    c.putF(o3, c.f32(o47));
                    c.putF((o3 + 0x4u), c.f32((o47 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o47 + 0x8u)));
                }
                t153 = o3;
            }
            c.call(0x1F8180u, 0x26D660u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t154 = c.f0();
            ang = t154;
            switch (no)
            {
                case 0u:;
                default:;
                ang = fadd(ang, 0.0f);
                break;
                case 1u:;
                ang = fadd(ang, 0.08726646f);
                break;
                case 2u:;
                ang = fadd(ang, 0.17453292f);
                break;
                case 3u:;
                ang = fadd(ang, 0.2617994f);
                break;
                case 4u:;
                ang = fadd(ang, 0.0f);
                break;
                case 5u:;
                ang = fadd(ang, (-0.08726646f));
                break;
                case 6u:;
                ang = fadd(ang, (-0.17453292f));
                break;
                case 7u:;
                ang = fadd(ang, (-0.2617994f));
                break;
            }
            c.call(0x147988u, 0x26D984u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D994u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t155 = o2;
            }
            shot = 0x1Fu;
            break;
            case 26:;
            c.putF((o2 + 0x8u), 0.8f);
            c.call(0x1FA010u, 0x26D740u, {I(0x569B70u)}); // cCoreSave::getGameLevel
            t156 = static_cast<int32_t>(c.v0());
            if (t156 == 5)
            {
                c.putF((o2 + 0x8u), 1.0f);
            }
            o_14 = c.u32((self + 0xF0u));
            {
                if (o1 != o_14)
                {
                    c.putF(o1, c.f32(o_14));
                    c.putF((o1 + 0x4u), c.f32((o_14 + 0x4u)));
                    c.putF((o1 + 0x8u), c.f32((o_14 + 0x8u)));
                }
                t157 = o1;
            }
            c.putF((o1 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            no_12 = 9;
            c.put32(o6, no_12);
            {
                c.put32(o49, 0);
                c.put32(o50, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t159 = static_cast<uint8_t>(c.s32(o6) < c.s32(o50));
                }
                if (t159 != 0)
                {
                    t158 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end140;
                }
                t158 = 0x0u;
            }
        end140:;
            pParts_10 = t158;
            no_13 = 14;
            c.put32(o6, no_13);
            {
                c.put32(o51, 0);
                c.put32(o52, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t161 = static_cast<uint8_t>(c.s32(o6) < c.s32(o52));
                }
                if (t161 != 0)
                {
                    t160 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o6)) * 4u));
                    goto end142;
                }
                t160 = 0x0u;
            }
        end142:;
            pPartsB_2 = t160;
            if (((pParts_10 != 0) && (pPartsB_2 != 0)))
            {
                self_8 = c.u32((pParts_10 + 0xF0u));
                o_15 = c.u32((pPartsB_2 + 0xF0u));
                {
                    {
                        vf4 = c.quad(self_8);
                        c.putQuad(o55, vf4);
                    }
                    o_16 = o_15;
                    {
                        vf4 = c.quad(o55);
                        vf5 = c.quad(o_16);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o55, vf4);
                        t162 = o55;
                    }
                    {
                        vf4 = c.quad(t162);
                        c.putQuad(o54, vf4);
                    }
                }
                {
                    {
                        vf4 = c.quad(o54);
                        c.putQuad(o56, vf4);
                    }
                    s_7 = 0.5f;
                    {
                        s_8 = s_7;
                        {
                            vf4 = c.quad(o56);
                            g164 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_8)));
                            vf5 = hold(_mm_castsi128_ps(g164));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o56, vf4);
                        }
                        t163 = o56;
                    }
                    {
                        vf4 = c.quad(t163);
                        c.putQuad(o53, vf4);
                    }
                }
                {
                    if (o1 != o53)
                    {
                        c.putF(o1, c.f32(o53));
                        c.putF((o1 + 0x4u), c.f32((o53 + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o53 + 0x8u)));
                    }
                    t165 = o1;
                }
                c.putF((o1 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            }
            c.putF((o1 + 0x4u), fadd(c.f32((o1 + 0x4u)), 1.5f));
            {
                {
                    c.putQuad(o58, vf0);
                }
                vf4 = c.quad(o4);
                vf5 = c.quad(o1);
                vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
                c.putQuad(o58, vf4);
                {
                    vf4 = c.quad(o58);
                    c.putQuad(o57, vf4);
                }
            }
            {
                if (o3 != o57)
                {
                    c.putF(o3, c.f32(o57));
                    c.putF((o3 + 0x4u), c.f32((o57 + 0x4u)));
                    c.putF((o3 + 0x8u), c.f32((o57 + 0x8u)));
                }
                t166 = o3;
            }
            c.call(0x1F8180u, 0x26D8B8u, {}, {c.f32(o3), c.f32((o3 + 0x8u))}); // capVu0Atan2
            t167 = c.f0();
            ang = t167;
            switch (no)
            {
                case 0u:;
                default:;
                ang = fadd(ang, 0.0f);
                break;
                case 1u:;
                ang = fadd(ang, 0.17453292f);
                break;
                case 2u:;
                ang = fadd(ang, 0.34906584f);
                break;
                case 3u:;
                ang = fadd(ang, 0.5235988f);
                break;
                case 4u:;
                ang = fadd(ang, 0.0f);
                break;
                case 5u:;
                ang = fadd(ang, (-0.17453292f));
                break;
                case 6u:;
                ang = fadd(ang, (-0.34906584f));
                break;
                case 7u:;
                ang = fadd(ang, (-0.5235988f));
                break;
            }
            c.call(0x1F7D48u, 0x26D970u, {}, {ang}); // Adjust_theta
            t168 = c.f0();
            ang = t168;
            c.call(0x147988u, 0x26D984u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26D994u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t169 = o2;
            }
            shot = 0x20u;
            break;
            case 27:;
            ang = c.f32((self + 0x104u));
            if (no != 0)
            {
                ang = fadd(ang, 0.17453292f);
            }
            else
            {
                ang = fsub(ang, 0.17453292f);
            }
            c.call(0x1F7D48u, 0x26D9E0u, {}, {ang}); // Adjust_theta
            t170 = c.f0();
            ang = t170;
            c.putF((o2 + 0x8u), 0.3f);
            c.call(0x147988u, 0x26D9F0u, {I(o0)}, {ang}); // MtxInitRotY
            {
                c.call(0x30A2B0u, 0x26DA00u, {I(o2), I(o0), I(o2)}); // sceVu0ApplyMatrix
                t171 = o2;
            }
            c.putF(o1, 0.0f);
            c.putF((o1 + 0x4u), 1.3f);
            c.putF((o1 + 0x8u), 0.3f);
            c.putF(o1, ((no != 0) ? 1.0f : (-1.0f)));
            m_25 = (self + 0x80u);
            {
                c.call(0x30A2B0u, 0x26DA48u, {I(o1), I(m_25), I(o1)}); // sceVu0ApplyMatrix
                t172 = o1;
            }
            shot = ((no != 0) ? 0x1Bu : 0x1Cu);
            break;
        }
        t173 = c.u32((pObj + 0x214u)); // the table of cOmbe
        c.callAt(c.u32((t173 + 0x44u)), 0x26DA68u, {I(pObj + static_cast<uint32_t>(c.s16((t173 + 0x40u))))}); // Initialize__5cOmbe
        self_9 = c.u32((pObj + 0xF0u));
        {
            if (self_9 != o1)
            {
                c.putF(self_9, c.f32(o1));
                c.putF((self_9 + 0x4u), c.f32((o1 + 0x4u)));
                c.putF((self_9 + 0x8u), c.f32((o1 + 0x8u)));
            }
            t174 = self_9;
        }
        self_10 = (pObj + 0x490u);
        o_17 = c.u32((pObj + 0xF0u));
        {
            if (self_10 != o_17)
            {
                c.putF(self_10, c.f32(o_17));
                c.putF((self_10 + 0x4u), c.f32((o_17 + 0x4u)));
                c.putF((self_10 + 0x8u), c.f32((o_17 + 0x8u)));
            }
            t175 = self_10;
        }
        self_11 = (pObj + 0x100u);
        {
            c.putF(self_11, 0.0f);
            c.putF((self_11 + 0x4u), 0.0f);
            c.putF((self_11 + 0x8u), 0.0f);
        }
        c.call(0x1BB548u, 0x26DAD4u, {I(pObj), I(self), I(o2), I(shot)}); // cOmbe::SetSpeed
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::createGroundBlow (func_0026DB00)
template <class Env>
bool f26DB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xF0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // speed
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // place
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // no
    [[maybe_unused]] const uint32_t o4 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o5 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o7 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o8 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o9 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o10 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o11 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o12 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o13 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o14 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o15 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o16 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o17 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o18 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o19 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o20 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o21 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o22 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o23 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o24 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o25 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o26 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o27 = sp + 0x60u; // a temporary
    [[maybe_unused]] const uint32_t o28 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o29 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o30 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o31 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o32 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o33 = sp + 0x34u; // a temporary
    [[maybe_unused]] const uint32_t o34 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o35 = sp + 0x40u; // a temporary
    [[maybe_unused]] const uint32_t o36 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o37 = sp + 0x50u; // a temporary
    [[maybe_unused]] const uint32_t o38 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o39 = sp + 0x30u; // a temporary
    uint32_t self{};
    int32_t part{};
    int32_t isOther{};
    uint32_t pPl{};
    uint32_t t1{};
    uint32_t type{};
    uint32_t pParts{};
    uint32_t pObj{};
    uint32_t t2{};
    float ang{};
    uint32_t o{};
    uint32_t t3{};
    uint32_t self_2{};
    int32_t no{};
    uint32_t t4{};
    uint8_t t5{};
    uint32_t o_2{};
    uint32_t t6{};
    uint32_t t7{};
    uint32_t t8{};
    int32_t no_2{};
    uint32_t t9{};
    uint8_t t10{};
    uint32_t o_3{};
    uint32_t t11{};
    float t12{};
    uint32_t self_3{};
    int32_t no_3{};
    uint32_t t13{};
    uint8_t t14{};
    uint32_t o_4{};
    uint32_t t15{};
    int32_t no_4{};
    uint32_t t16{};
    uint8_t t17{};
    uint32_t m{};
    uint32_t m_2{};
    uint32_t t18{};
    uint32_t t19{};
    int32_t no_5{};
    uint32_t t20{};
    uint8_t t21{};
    uint32_t m_3{};
    uint32_t m_4{};
    uint32_t t22{};
    uint32_t t23{};
    uint32_t t24{};
    uint32_t t25{};
    uint32_t self_4{};
    int32_t no_6{};
    uint32_t t26{};
    uint8_t t27{};
    uint32_t o_5{};
    uint32_t t28{};
    int32_t no_7{};
    uint32_t t29{};
    uint8_t t30{};
    uint32_t o_6{};
    uint32_t t31{};
    int32_t no_8{};
    uint32_t t32{};
    uint8_t t33{};
    float s{};
    uint32_t t34{};
    float s_2{};
    __m128i g35{};
    uint32_t self_5{};
    float s_3{};
    uint32_t t36{};
    float s_4{};
    __m128i g37{};
    uint32_t t38{};
    uint32_t t39{};
    int32_t no_9{};
    uint32_t t40{};
    uint8_t t41{};
    uint32_t o_7{};
    uint32_t t42{};
    uint32_t pParts2{};
    int32_t no_10{};
    uint32_t t43{};
    uint8_t t44{};
    float s_5{};
    uint32_t t45{};
    float s_6{};
    __m128i g46{};
    uint32_t self_6{};
    float s_7{};
    uint32_t t47{};
    float s_8{};
    __m128i g48{};
    uint32_t t49{};
    uint32_t t50{};
    uint32_t t51{};
    uint32_t t52{};
    uint32_t t53{};
    uint32_t self_7{};
    uint32_t t54{};
    uint32_t self_8{};
    uint32_t o_8{};
    uint32_t t55{};
    uint32_t self_9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    part = static_cast<int32_t>(c.arg(1));
    isOther = static_cast<int32_t>(c.arg(2));
    c.call(0x2DB6B0u, 0x26DB30u, {}); // Getplayer
    t1 = static_cast<uint32_t>(c.v0());
    pPl = t1;
    c.call(0x30FA98u, 0x26DB40u, {I(0x3BEu), I(0xFFFFu)}); // CreateObj
    t2 = static_cast<uint32_t>(c.v0());
    pObj = t2;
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
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 0.0f);
        ang = c.f32((self + 0x104u));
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
        switch (part)
        {
            case 0:;
            default:;
            if (c.u32((self + 0x74Cu)) != 0)
            {
                self_2 = c.u32((self + 0x74Cu));
                no = 14;
                c.put32(o3, no);
                {
                    c.put32(o4, 0);
                    c.put32(o5, static_cast<int32_t>(c.u8((self_2 + 0x2B4u))));
                    {
                        t5 = static_cast<uint8_t>(c.s32(o3) < c.s32(o5));
                    }
                    if (t5 != 0)
                    {
                        t4 = c.u32((c.u32((self_2 + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end5;
                    }
                    t4 = 0x0u;
                }
            end5:;
                pParts = t4;
                if (pParts != 0)
                {
                    o_2 = c.u32((pParts + 0xF0u));
                    {
                        if (o0 != o_2)
                        {
                            c.putF(o0, c.f32(o_2));
                            c.putF((o0 + 0x4u), c.f32((o_2 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o_2 + 0x8u)));
                        }
                        t6 = o0;
                    }
                }
                c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            }
            type = 0x23u;
            c.call(0x2CB968u, 0x26DC34u, {I(0x5FEE00u), I(2u), I16(284), I(o0), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CB968u, 0x26DE9Cu, {I(0x5FEE00u), I(2u), I16(291), I(o0), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 1:;
            no_2 = 16;
            c.put32(o3, no_2);
            {
                c.put32(o6, 0);
                c.put32(o7, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t10 = static_cast<uint8_t>(c.s32(o3) < c.s32(o7));
                }
                if (t10 != 0)
                {
                    t9 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end10;
                }
                t9 = 0x0u;
            }
        end10:;
            pParts = t9;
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
                    t11 = o0;
                }
                c.call(0x1F7D48u, 0x26DC98u, {}, {(fadd(ang, c.f32((self + 0x16F4u))))}); // Adjust_theta
                t12 = c.f0();
                ang = t12;
            }
            if (isOther != 0)
            {
                type = 0x22u;
            }
            else
            {
                type = 0x21u;
            }
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            break;
            case 2:;
            if (c.u32((self + 0x74Cu)) != 0)
            {
                self_3 = c.u32((self + 0x74Cu));
                no_3 = 14;
                c.put32(o3, no_3);
                {
                    c.put32(o8, 0);
                    c.put32(o9, static_cast<int32_t>(c.u8((self_3 + 0x2B4u))));
                    {
                        t14 = static_cast<uint8_t>(c.s32(o3) < c.s32(o9));
                    }
                    if (t14 != 0)
                    {
                        t13 = c.u32((c.u32((self_3 + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end13;
                    }
                    t13 = 0x0u;
                }
            end13:;
                pParts = t13;
                if (pParts != 0)
                {
                    o_4 = c.u32((pParts + 0xF0u));
                    {
                        if (o0 != o_4)
                        {
                            c.putF(o0, c.f32(o_4));
                            c.putF((o0 + 0x4u), c.f32((o_4 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o_4 + 0x8u)));
                        }
                        t15 = o0;
                    }
                }
                c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            }
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            type = 0x24u;
            break;
            case 3:;
            if (isOther != 0)
            {
                no_4 = 28;
                c.put32(o3, no_4);
                {
                    c.put32(o10, 0);
                    c.put32(o11, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t17 = static_cast<uint8_t>(c.s32(o3) < c.s32(o11));
                    }
                    if (t17 != 0)
                    {
                        t16 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end16;
                    }
                    t16 = 0x0u;
                }
            end16:;
                pParts = t16;
                if (pParts != 0)
                {
                    c.putF(o2, 0.0f);
                    c.putF((o2 + 0x4u), 0.3f);
                    c.putF((o2 + 0x8u), (-0.4f));
                    c.unset(o12, 0x10u);
                    m = (pParts + 0x80u);
                    {
                        {
                            vf4 = c.quad(o2);
                            c.putQuad(o13, vf4);
                        }
                        m_2 = m;
                        {
                            c.call(0x30A2B0u, 0x26DD98u, {I(o13), I(m_2), I(o13)}); // sceVu0ApplyMatrix
                            t18 = o13;
                        }
                        {
                            vf4 = c.quad(t18);
                            c.putQuad(o12, vf4);
                        }
                    }
                    {
                        if (o0 != o12)
                        {
                            c.putF(o0, c.f32(o12));
                            c.putF((o0 + 0x4u), c.f32((o12 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o12 + 0x8u)));
                        }
                        t19 = o0;
                    }
                }
            }
            else
            {
                no_5 = 22;
                c.put32(o3, no_5);
                {
                    c.put32(o14, 0);
                    c.put32(o15, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                    {
                        t21 = static_cast<uint8_t>(c.s32(o3) < c.s32(o15));
                    }
                    if (t21 != 0)
                    {
                        t20 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end23;
                    }
                    t20 = 0x0u;
                }
            end23:;
                pParts = t20;
                if (pParts != 0)
                {
                    c.putF(o2, 0.0f);
                    c.putF((o2 + 0x4u), 0.3f);
                    c.putF((o2 + 0x8u), (-0.4f));
                    c.unset(o16, 0x10u);
                    m_3 = (pParts + 0x80u);
                    {
                        {
                            vf4 = c.quad(o2);
                            c.putQuad(o17, vf4);
                        }
                        m_4 = m_3;
                        {
                            c.call(0x30A2B0u, 0x26DE24u, {I(o17), I(m_4), I(o17)}); // sceVu0ApplyMatrix
                            t22 = o17;
                        }
                        {
                            vf4 = c.quad(t22);
                            c.putQuad(o16, vf4);
                        }
                    }
                    {
                        if (o0 != o16)
                        {
                            c.putF(o0, c.f32(o16));
                            c.putF((o0 + 0x4u), c.f32((o16 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o16 + 0x8u)));
                        }
                        t23 = o0;
                    }
                }
            }
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            type = 0x25u;
            c.call(0x2CB968u, 0x26DE80u, {I(0x5FEE00u), I(2u), I16(284), I(o0), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CB968u, 0x26DE9Cu, {I(0x5FEE00u), I(2u), I16(291), I(o0), I(0u), I(0)}); // cSnd::SeCall
            break;
            case 4:;
            if (c.u32((self + 0x74Cu)) != 0)
            {
                self_4 = c.u32((self + 0x74Cu));
                no_6 = 8;
                c.put32(o3, no_6);
                {
                    c.put32(o18, 0);
                    c.put32(o19, static_cast<int32_t>(c.u8((self_4 + 0x2B4u))));
                    {
                        t27 = static_cast<uint8_t>(c.s32(o3) < c.s32(o19));
                    }
                    if (t27 != 0)
                    {
                        t26 = c.u32((c.u32((self_4 + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                        goto end32;
                    }
                    t26 = 0x0u;
                }
            end32:;
                pParts = t26;
                if (pParts != 0)
                {
                    o_5 = c.u32((pParts + 0xF0u));
                    {
                        if (o0 != o_5)
                        {
                            c.putF(o0, c.f32(o_5));
                            c.putF((o0 + 0x4u), c.f32((o_5 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((o_5 + 0x8u)));
                        }
                        t28 = o0;
                    }
                }
                c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            }
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            type = 0x26u;
            break;
            case 5:;
            no_7 = 9;
            c.put32(o3, no_7);
            {
                c.put32(o20, 0);
                c.put32(o21, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t30 = static_cast<uint8_t>(c.s32(o3) < c.s32(o21));
                }
                if (t30 != 0)
                {
                    t29 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end35;
                }
                t29 = 0x0u;
            }
        end35:;
            pParts = t29;
            if (pParts != 0)
            {
                o_6 = c.u32((pParts + 0xF0u));
                {
                    if (o0 != o_6)
                    {
                        c.putF(o0, c.f32(o_6));
                        c.putF((o0 + 0x4u), c.f32((o_6 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o_6 + 0x8u)));
                    }
                    t31 = o0;
                }
            }
            no_8 = 14;
            c.put32(o3, no_8);
            {
                c.put32(o22, 0);
                c.put32(o23, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t33 = static_cast<uint8_t>(c.s32(o3) < c.s32(o23));
                }
                if (t33 != 0)
                {
                    t32 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end38;
                }
                t32 = 0x0u;
            }
        end38:;
            pParts = t32;
            if (pParts != 0)
            {
                {
                    {
                        vf4 = c.quad(o0);
                        c.putQuad(o26, vf4);
                    }
                    s = 0.5f;
                    {
                        s_2 = s;
                        {
                            vf4 = c.quad(o26);
                            g35 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_2)));
                            vf5 = hold(_mm_castsi128_ps(g35));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o26, vf4);
                        }
                        t34 = o26;
                    }
                    {
                        vf4 = c.quad(t34);
                        c.putQuad(o25, vf4);
                    }
                }
                self_5 = c.u32((pParts + 0xF0u));
                {
                    {
                        vf4 = c.quad(self_5);
                        c.putQuad(o28, vf4);
                    }
                    s_3 = 0.5f;
                    {
                        s_4 = s_3;
                        {
                            vf4 = c.quad(o28);
                            g37 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_4)));
                            vf5 = hold(_mm_castsi128_ps(g37));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o28, vf4);
                        }
                        t36 = o28;
                    }
                    {
                        vf4 = c.quad(t36);
                        c.putQuad(o27, vf4);
                    }
                }
                {
                    {
                        vf4 = c.quad(o25);
                        c.putQuad(o29, vf4);
                    }
                    {
                        vf4 = c.quad(o29);
                        vf5 = c.quad(o27);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o29, vf4);
                        t38 = o29;
                    }
                    {
                        vf4 = c.quad(t38);
                        c.putQuad(o24, vf4);
                    }
                }
                {
                    if (o0 != o24)
                    {
                        c.putF(o0, c.f32(o24));
                        c.putF((o0 + 0x4u), c.f32((o24 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o24 + 0x8u)));
                    }
                    t39 = o0;
                }
            }
            type = 0x27u;
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            break;
            case 6:;
            no_9 = 9;
            c.put32(o3, no_9);
            {
                c.put32(o30, 0);
                c.put32(o31, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t41 = static_cast<uint8_t>(c.s32(o3) < c.s32(o31));
                }
                if (t41 != 0)
                {
                    t40 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end55;
                }
                t40 = 0x0u;
            }
        end55:;
            pParts = t40;
            if (pParts != 0)
            {
                o_7 = c.u32((pParts + 0xF0u));
                {
                    if (o0 != o_7)
                    {
                        c.putF(o0, c.f32(o_7));
                        c.putF((o0 + 0x4u), c.f32((o_7 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o_7 + 0x8u)));
                    }
                    t42 = o0;
                }
            }
            no_10 = 14;
            c.put32(o3, no_10);
            {
                c.put32(o32, 0);
                c.put32(o33, static_cast<int32_t>(c.u8((self + 0x2B4u))));
                {
                    t44 = static_cast<uint8_t>(c.s32(o3) < c.s32(o33));
                }
                if (t44 != 0)
                {
                    t43 = c.u32((c.u32((self + 0x278u)) + static_cast<uint32_t>(c.s32(o3)) * 4u));
                    goto end58;
                }
                t43 = 0x0u;
            }
        end58:;
            pParts2 = t43;
            if (pParts2 != 0)
            {
                {
                    {
                        vf4 = c.quad(o0);
                        c.putQuad(o36, vf4);
                    }
                    s_5 = 0.5f;
                    {
                        s_6 = s_5;
                        {
                            vf4 = c.quad(o36);
                            g46 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_6)));
                            vf5 = hold(_mm_castsi128_ps(g46));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o36, vf4);
                        }
                        t45 = o36;
                    }
                    {
                        vf4 = c.quad(t45);
                        c.putQuad(o35, vf4);
                    }
                }
                self_6 = c.u32((pParts2 + 0xF0u));
                {
                    {
                        vf4 = c.quad(self_6);
                        c.putQuad(o38, vf4);
                    }
                    s_7 = 0.5f;
                    {
                        s_8 = s_7;
                        {
                            vf4 = c.quad(o38);
                            g48 = _mm_cvtsi32_si128(static_cast<int>(bitsOf(s_8)));
                            vf5 = hold(_mm_castsi128_ps(g48));
                            vf4 = blend<7>(vf4, PS2_VMUL(vf4, _mm_shuffle_ps(vf5, vf5, _MM_SHUFFLE(0, 0, 0, 0))));
                            c.putQuad(o38, vf4);
                        }
                        t47 = o38;
                    }
                    {
                        vf4 = c.quad(t47);
                        c.putQuad(o37, vf4);
                    }
                }
                {
                    {
                        vf4 = c.quad(o35);
                        c.putQuad(o39, vf4);
                    }
                    {
                        vf4 = c.quad(o39);
                        vf5 = c.quad(o37);
                        vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
                        c.putQuad(o39, vf4);
                        t49 = o39;
                    }
                    {
                        vf4 = c.quad(t49);
                        c.putQuad(o34, vf4);
                    }
                }
                {
                    if (o0 != o34)
                    {
                        c.putF(o0, c.f32(o34));
                        c.putF((o0 + 0x4u), c.f32((o34 + 0x4u)));
                        c.putF((o0 + 0x8u), c.f32((o34 + 0x8u)));
                    }
                    t50 = o0;
                }
            }
            c.putF((o0 + 0x4u), c.f32((c.u32((pPl + 0xF0u)) + 0x4u)));
            type = 0x28u;
            c.call(0x2CB968u, 0x26E194u, {I(0x5FEE00u), I(2u), I16(284), I(o0), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x2CB968u, 0x26E1B0u, {I(0x5FEE00u), I(2u), I16(291), I(o0), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        t53 = c.u32((pObj + 0x214u)); // the table of cOmbe
        c.callAt(c.u32((t53 + 0x44u)), 0x26E1C4u, {I(pObj + static_cast<uint32_t>(c.s16((t53 + 0x40u))))}); // Initialize__5cOmbe
        self_7 = c.u32((pObj + 0xF0u));
        {
            if (self_7 != o0)
            {
                c.putF(self_7, c.f32(o0));
                c.putF((self_7 + 0x4u), c.f32((o0 + 0x4u)));
                c.putF((self_7 + 0x8u), c.f32((o0 + 0x8u)));
            }
            t54 = self_7;
        }
        self_8 = (pObj + 0x490u);
        o_8 = c.u32((pObj + 0xF0u));
        {
            if (self_8 != o_8)
            {
                c.putF(self_8, c.f32(o_8));
                c.putF((self_8 + 0x4u), c.f32((o_8 + 0x4u)));
                c.putF((self_8 + 0x8u), c.f32((o_8 + 0x8u)));
            }
            t55 = self_8;
        }
        self_9 = (pObj + 0x100u);
        {
            c.putF(self_9, 0.0f);
            c.putF((self_9 + 0x4u), 0.0f);
            c.putF((self_9 + 0x8u), 0.0f);
        }
        c.call(0x1BB548u, 0x26E230u, {I(pObj), I(self), I(o1), I(type)}); // cOmbe::SetSpeed
        c.putF((pObj + 0x104u), ang);
    }
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    return c.leave();
}

// cEm00::setGotoAwayDanger (cEm00_startIdleApproach)
template <class Env>
bool f26E258(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x80u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // danger
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // dir
    [[maybe_unused]] const uint32_t o2 = sp + 0x20u; // pos
    [[maybe_unused]] const uint32_t o3 = sp + 0x30u; // a temporary
    [[maybe_unused]] const uint32_t o4 = sp + 0x40u; // r
    [[maybe_unused]] const uint32_t o5 = sp + 0x0u; // a temporary
    [[maybe_unused]] const uint32_t o6 = sp + 0x0u; // a temporary
    uint32_t self{};
    uint8_t t1{};
    int32_t result{};
    float length{};
    uint32_t t2{};
    uint32_t self_2{};
    uint32_t t3{};
    float t4{};
    uint32_t self_3{};
    uint32_t t5{};
    float x{};
    float t6{};
    float r{};
    float t7{};
    float rate{};
    uint32_t o{};
    uint32_t o_2{};
    uint32_t t8{};
    uint32_t t9{};
    __m128 vf0 = c.vf(0);
    __m128 vf4 = c.vf(4);
    __m128 vf5 = c.vf(5);
    self = static_cast<uint32_t>(c.arg(0));
    c.call(0x291FD8u, 0x26E27Cu, {I(0x5864F0u)}); // cEmManage::CkDangerPos
    t1 = static_cast<uint8_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    if (flt(0.0f, c.f32((self + 0x16C0u))))
    {
        result = 0;
        goto done;
    }
    {
        vf4 = c.quad(0x586A10u);
        c.putQuad(o0, vf4);
    }
    self_2 = c.u32((self + 0xF0u));
    c.call(0x1F7EB0u, 0x26E2B8u, {I(o0), I(self_2)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    length = t4;
    if (flt(25.0f, length))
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
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x6Du);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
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
    {
        c.putQuad(o1, vf0);
    }
    {
        c.putQuad(o2, vf0);
    }
    if (feq(length, 0.0f))
    {
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), 1.0f);
        length = 1.0f;
    }
    else
    {
        self_3 = c.u32((self + 0xF0u));
        {
            {
                c.putQuad(o4, vf0);
            }
            vf4 = c.quad(self_3);
            vf5 = c.quad(o0);
            vf4 = blend<7>(vf4, PS2_VSUB(vf4, vf5));
            c.putQuad(o4, vf4);
            {
                vf4 = c.quad(o4);
                c.putQuad(o3, vf4);
            }
        }
        {
            if (o1 != o3)
            {
                c.putF(o1, c.f32(o3));
                c.putF((o1 + 0x4u), c.f32((o3 + 0x4u)));
                c.putF((o1 + 0x8u), c.f32((o3 + 0x8u)));
            }
            t5 = o1;
        }
        c.putF((o1 + 0x4u), 0.0f);
        x = length;
        {
            t7 = fsqrt(x);
            r = t7;
            t6 = r;
        }
        length = t6;
    }
    rate = (fdiv(1e+01f, length));
    c.putF(o1, fmul(c.f32(o1), rate));
    c.putF((o1 + 0x8u), fmul(c.f32((o1 + 0x8u)), rate));
    o = c.u32((self + 0xF0u));
    {
        {
            vf4 = c.quad(o1);
            c.putQuad(o6, vf4);
        }
        o_2 = o;
        {
            vf4 = c.quad(o6);
            vf5 = c.quad(o_2);
            vf4 = blend<7>(vf4, PS2_VADD(vf4, vf5));
            c.putQuad(o6, vf4);
            t8 = o6;
        }
        {
            vf4 = c.quad(t8);
            c.putQuad(o5, vf4);
        }
    }
    {
        if (o2 != o5)
        {
            c.putF(o2, c.f32(o5));
            c.putF((o2 + 0x4u), c.f32((o5 + 0x4u)));
            c.putF((o2 + 0x8u), c.f32((o5 + 0x8u)));
        }
        t9 = o2;
    }
    c.call(0x26E988u, 0x26E424u, {I(self), I(o2), I(7u), I(0u)}, {6e+01f}); // cEm00::setGoto
    c.put8((self + 0x2F4u), 0u);
    c.put8((self + 0x2F5u), 0x13u);
    c.put8((self + 0x2F6u), 0u);
    c.put8((self + 0x2F7u), 1u);
    result = 1;
done:
    c.setVf(4, vf4);
    c.setVf(5, vf5);
    c.returnI(result);
    return c.leave();
}

// cEm00::setGotoOmbb (cEm00_startGotoToFire)
template <class Env>
bool f26E458(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x70u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // pos
    uint32_t self{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    uint32_t pOmbb{};
    uint32_t t1{};
    uint32_t self_2{};
    int32_t t2{};
    int32_t t3{};
    uint8_t t4{};
    int32_t t5{};
    uint8_t t6{};
    int32_t t7{};
    uint32_t t8{};
    uint32_t t9{};
    int32_t result{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u16(0x747A50u)) == 516)
    {
        i = 0u;
        once0 = 0u;
        for (;;)
        {
            if (!(i < 2u)) break;
            if (once0 != 0u) c.loop();
            once0 = 1u;
            {
                c.call(0x2948C8u, 0x26E4A0u, {I(0x5864F0u), I(i)}); // cEmManage::GetOmbb
                t1 = static_cast<uint32_t>(c.v0());
                pOmbb = t1;
                t3 = ((pOmbb != 0) && (c.u32((self + 0x6ECu)) != 0));
                if (t3 != 0)
                {
                    self_2 = c.u32((self + 0x6ECu));
                    {
                        t2 = static_cast<int32_t>(static_cast<uint8_t>(static_cast<int32_t>(c.u16((self_2 + 0x2FEu))) == static_cast<int32_t>(0x3B7u)));
                    }
                    t3 = t2 != 0;
                }
                t5 = (t3 != 0);
                if (t5 != 0)
                {
                    c.call(0x1B8640u, 0x26E4D0u, {I(pOmbb)}); // cOmbb::isFire
                    t4 = static_cast<uint8_t>(c.v0());
                    t5 = !(t4 != 0);
                }
                t7 = (t5 != 0);
                if (t7 != 0)
                {
                    c.call(0x1B8648u, 0x26E4E0u, {I(pOmbb)}); // cOmbb::isWait
                    t6 = static_cast<uint8_t>(c.v0());
                    t7 = !(t6 != 0);
                }
                if ((t7 != 0))
                {
                    {
                        c.putQuad(o0, vf0);
                    }
                    c.call(0x1B8720u, 0x26E4F4u, {I(pOmbb)}); // cOmbb::getPartsPos
                    t8 = static_cast<uint32_t>(c.v0());
                    {
                        if (o0 != t8)
                        {
                            c.putF(o0, c.f32(t8));
                            c.putF((o0 + 0x4u), c.f32((t8 + 0x4u)));
                            c.putF((o0 + 0x8u), c.f32((t8 + 0x8u)));
                        }
                        t9 = o0;
                    }
                    c.call(0x26E988u, 0x26E530u, {I(self), I(o0), I(0xDu), I(0u)}, {3e+02f}); // cEm00::setGoto
                    {
                        c.put8((self + 0x2F4u), 0u);
                        c.put8((self + 0x2F5u), 0x13u);
                        c.put8((self + 0x2F6u), 0u);
                        c.put8((self + 0x2F7u), 0u);
                    }
                    c.put8((self + 0x17B1u), static_cast<uint8_t>(i));
                    c.call(0x1B8670u, 0x26E54Cu, {I(pOmbb)}); // cOmbb::setWait
                    result = 1;
                    goto done;
                }
            }
            i = i + 1u;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setGotoKeepPos (func_0026E588)
template <class Env>
bool f26E588(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t self_2{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t self_3{};
    uint32_t t3{};
    float t4{};
    self = static_cast<uint32_t>(c.arg(0));
    if (flt(0.0f, c.f32((self + 0x16C0u))))
    {
        result = 0;
        goto done;
    }
    if ((c.u32((self + 0x1644u)) & 0x40000000u) != 0)
    {
        result = 0;
        goto done;
    }
    switch (c.s32((self + 0x564u)))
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
        default:;
        break;
    }
    if (flt(c.f32((self + 0x618u)), 16.0f))
    {
        result = 0;
        goto done;
    }
    if (c.s32((self + 0x16ECu)) > 0)
    {
        result = 0;
        goto done;
    }
    self_2 = (self + 0x1660u);
    c.call(0x2DB6B0u, 0x26E628u, {}); // Getplayer
    t2 = static_cast<uint32_t>(c.v0());
    self_3 = c.u32((t2 + 0xF0u));
    c.call(0x1F7EB0u, 0x26E634u, {I(self_2), I(self_3)}); // capVu0MagnitudeSqXZ
    t4 = c.f0();
    if (flt(t4, (fmul(c.f32((self + 0x16C8u)), c.f32((self + 0x16C8u))))))
    {
        result = 0;
        goto done;
    }
    c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xFFFFFFFDu);
    c.call(0x26E988u, 0x26E67Cu, {I(self), I((self + 0x1660u)), I(6u), I(0u)}, {4.5e+02f}); // cEm00::setGoto
    {
        c.put8((self + 0x2F4u), 0u);
        c.put8((self + 0x2F5u), 0x13u);
        c.put8((self + 0x2F6u), 0u);
        c.put8((self + 0x2F7u), 0u);
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setGotoEma2 (cEm00_startGotoToNearEma2)
template <class Env>
bool f26E6B0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x40u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    uint32_t pEm{};
    uint32_t t1{};
    uint8_t t2{};
    int32_t t3{};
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
    if (((c.u32((self + 0x16D8u)) != 0) && ((c.u32((self + 0x1644u)) & 0x10000u) != 0)))
    {
        c.call(0x292DC8u, 0x26E728u, {I(0x5864F0u), I(c.u32((self + 0xF0u)))}, {1e+01f}); // cEmManage::SearchEma2
        t1 = static_cast<uint32_t>(c.v0());
        pEm = t1;
        t3 = pEm != 0;
        if (t3 != 0)
        {
            c.call(0x294A68u, 0x26E73Cu, {I(0x5864F0u)}); // cEmManage::CkEma2AttackWait
            t2 = static_cast<uint8_t>(c.v0());
            t3 = !(t2 != 0);
        }
        if ((t3 != 0))
        {
            c.put8(0x586A30u, 10);
            c.call(0x26E988u, 0x26E768u, {I(self), I(c.u32((pEm + 0xF0u))), I(0x10u), I(0u)}, {3e+02f}); // cEm00::setGoto
            {
                c.put8((self + 0x2F4u), 0u);
                c.put8((self + 0x2F5u), 0x13u);
                c.put8((self + 0x2F6u), 0u);
                c.put8((self + 0x2F7u), 0u);
            }
            result = 1;
            goto done;
        }
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::SetKeepLength (func_0026E7A0)
template <class Env>
bool f26E7A0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    float length{};
    self = static_cast<uint32_t>(c.arg(0));
    length = c.argF(0);
    c.putF((self + 0x16C8u), length);
done:
    return c.leave();
}

// cEm00::SetKeepPos (func_0026E7A8)
template <class Env>
bool f26E7A8(Env &env, R5900Context *ctx)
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
    self_2 = (self + 0x1660u);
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

// cEm00::setGotoFarPlace (func_0026E7D8)
template <class Env>
bool f26E7D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x90u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // places
    [[maybe_unused]] const uint32_t o1 = sp + 0x20u; // pos
    uint32_t self{};
    int32_t t1{};
    int32_t result{};
    float vx{};
    float vz{};
    uint32_t self_2{};
    float vx_2{};
    float vz_2{};
    uint32_t t2{};
    float max_{};
    uint32_t i{};
    [[maybe_unused]] uint32_t once0{};
    float length{};
    uint32_t t3{};
    uint32_t self_3{};
    uint32_t t4{};
    uint32_t self_4{};
    uint32_t t5{};
    float t6{};
    uint32_t o{};
    uint32_t t7{};
    float t8{};
    float t9{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    {
        t1 = static_cast<int32_t>(static_cast<uint8_t>(c.s32((self + 0x564u)) == static_cast<int32_t>(0x211u)));
    }
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    if (flt(16.0f, c.f32((self + 0x618u))))
    {
        result = 0;
        goto done;
    }
    if ((c.u32((self + 0x16D4u)) & 0x20u) != 0)
    {
        result = 0;
        goto done;
    }
    c.unset(o0, 0x20u);
    vx = (-0.5f);
    vz = (-11.0f);
    {
        c.putF(o0, vx);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), vz);
        c.putF((o0 + 0xCu), 1.0f);
    }
    self_2 = (o0 + 0x10u);
    vx_2 = (-1.8f);
    vz_2 = (-32.0f);
    {
        c.putF(self_2, vx_2);
        c.putF((self_2 + 0x4u), 0.0f);
        c.putF((self_2 + 0x8u), vz_2);
        c.putF((self_2 + 0xCu), 1.0f);
    }
    {
        c.putQuad(o1, vf0);
    }
    {
        if (o1 != o0)
        {
            c.putF(o1, c.f32(o0));
            c.putF((o1 + 0x4u), c.f32((o0 + 0x4u)));
            c.putF((o1 + 0x8u), c.f32((o0 + 0x8u)));
        }
        t2 = o1;
    }
    max_ = 0.0f;
    i = 0u;
    once0 = 0u;
    for (;;)
    {
        if (!(i < 2u)) break;
        if (once0 != 0u) c.loop();
        once0 = 1u;
        {
            c.call(0x2DB6B0u, 0x26E8C8u, {}); // Getplayer
            t3 = static_cast<uint32_t>(c.v0());
            self_3 = c.u32((t3 + 0xF0u));
            self_4 = (o0 + i * 16u);
            c.call(0x1F7EB0u, 0x26E8D4u, {I(self_3), I(self_4)}); // capVu0MagnitudeSqXZ
            t6 = c.f0();
            length = t6;
            if (!flt(length, max_))
            {
                max_ = length;
                o = (o0 + i * 16u);
                {
                    if (o1 != o)
                    {
                        c.putF(o1, c.f32(o));
                        c.putF((o1 + 0x4u), c.f32((o + 0x4u)));
                        c.putF((o1 + 0x8u), c.f32((o + 0x8u)));
                    }
                    t7 = o1;
                }
            }
        }
        i = i + 1u;
    }
    c.call(0x31D020u, 0x26E924u, {}); // fRand1_1
    t8 = c.f0();
    c.putF(o1, fadd(c.f32(o1), (fmul(t8, 6.0f))));
    c.call(0x31D020u, 0x26E938u, {}); // fRand1_1
    t9 = c.f0();
    c.putF((o1 + 0x8u), fadd(c.f32((o1 + 0x8u)), (fmul(t9, 6.0f))));
    c.call(0x26E988u, 0x26E964u, {I(self), I(o1), I(0xEu), I(1u)}, {1.2e+02f}); // cEm00::setGoto
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setGoto (cEm00_setGoto)
template <class Env>
bool f26E988(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pos{};
    uint32_t type{};
    uint32_t isStart{};
    float time{};
    uint32_t self_2{};
    uint32_t o{};
    uint32_t t1{};
    self = static_cast<uint32_t>(c.arg(0));
    pos = static_cast<uint32_t>(c.arg(1));
    type = static_cast<uint32_t>(c.arg(2));
    isStart = static_cast<uint32_t>(c.arg(3));
    time = c.argF(0);
    self_2 = (self + 0x16B0u);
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
    c.putF((self + 0x16C0u), time);
    c.put32((self + 0x16C4u), type);
    if (isStart != 0)
    {
        {
            c.put8((self + 0x2F4u), 0u);
            c.put8((self + 0x2F5u), 0x13u);
            c.put8((self + 0x2F6u), 0u);
            c.put8((self + 0x2F7u), 0u);
        }
    }
    if (static_cast<int32_t>(type) == 15)
    {
        c.call(0x273D28u, 0x26E9F0u, {I(self), I8(0u)}); // cEm00::setAlphaMode
        c.put16((self + 0x548u), 1);
        c.put16((self + 0x54Au), 1);
    }
    if (c.u32((self + 0x738u)) != 0)
    {
        c.call(0x1D0408u, 0x26EA10u, {I(c.u32((self + 0x738u)))}); // cOmWeapon::setVanish
        c.put32((self + 0x738u), 0x0u);
    }
done:
    return c.leave();
}

// cEm00::ckGoto (func_0026EA28)
template <class Env>
bool f26EA28(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(fle(c.f32((self + 0x16C0u)), 0.0f)));
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::startFadeIn (func_0026EB00)
template <class Env>
bool f26EB00(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    self = static_cast<uint32_t>(c.arg(0));
    c.putF((self + 0x1704u), 1.0f);
    c.putF((self + 0x24Cu), 0.0f);
    c.put32((self + 0x250u), c.u32((self + 0x250u)) | 0x10u);
done:
    return c.leave();
}

// cEm00::moveSlopeAng (func_0026EB20)
template <class Env>
bool f26EB20(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x60u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x0u; // front
    [[maybe_unused]] const uint32_t o1 = sp + 0x10u; // back
    uint32_t self{};
    float ang{};
    uint32_t m{};
    uint32_t t1{};
    float t2{};
    uint32_t m_2{};
    uint32_t t3{};
    float t4{};
    uint32_t t5{};
    uint32_t t6{};
    float t7{};
    float t8{};
    float t9{};
    uint32_t x{};
    float t10{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) != 0)
    {
        {
            c.putQuad(o0, vf0);
        }
        {
            c.putQuad(o1, vf0);
        }
        c.putF(o0, 0.0f);
        c.putF((o0 + 0x4u), 0.0f);
        c.putF((o0 + 0x8u), 0.25f);
        m = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x26EB78u, {I(o0), I(m), I(o0)}); // sceVu0ApplyMatrix
            t1 = o0;
        }
        c.call(0x2DB6D0u, 0x26EB80u, {I(o0)}); // getFloorHeight
        t2 = c.f0();
        c.putF((o0 + 0x4u), t2);
        c.putF(o1, 0.0f);
        c.putF((o1 + 0x4u), 0.0f);
        c.putF((o1 + 0x8u), (-0.25f));
        m_2 = (self + 0x80u);
        {
            c.call(0x30A2B0u, 0x26EBA8u, {I(o1), I(m_2), I(o1)}); // sceVu0ApplyMatrix
            t3 = o1;
        }
        c.call(0x2DB6D0u, 0x26EBB4u, {I(o1)}); // getFloorHeight
        t4 = c.f0();
        c.putF((o1 + 0x4u), t4);
        t8 = (fsub(c.f32((o0 + 0x4u)), c.f32((o1 + 0x4u))));
        c.call(0x1F7E80u, 0x26EBCCu, {I(o0), I(o1)}); // capVu0MagnitudeXZ
        t7 = c.f0();
        c.call(0x1F8180u, 0x26EBD8u, {}, {t8, t7}); // capVu0Atan2
        t9 = c.f0();
        ang = fneg(t9);
    }
    else
    {
        ang = 0.0f;
    }
    c.putF((self + 0x1708u), (fmul((fmul(c.f32((self + 0x1708u)), 0.9f)), (fmul(ang, 0.1f)))));
    x = (self + 0x1708u);
    {
        t10 = ((flt(c.f32(x), 0.0f)) ? fneg(c.f32(x)) : c.f32(x));
    }
    if (flt(t10, 0.01f))
    {
        c.putF((self + 0x1708u), 0.0f);
    }
    else
    {
        c.putF((self + 0x100u), c.f32((self + 0x1708u)));
    }
done:
    return c.leave();
}

// cEm00::startPartner (func_0026EC60)
template <class Env>
bool f26EC60(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t pObj{};
    self = static_cast<uint32_t>(c.arg(0));
    if (((((c.u32((self + 0x17A0u)) != 0) && (static_cast<int32_t>(c.u16((c.u32((self + 0x17A0u)) + 0x2FEu))) == static_cast<int32_t>(c.u16((self + 0x2FEu))))) && (static_cast<int32_t>(c.u8((c.u32((self + 0x17A0u)) + 0x2F4u))) == 0)) && (!flt(0.0f, c.f32((c.u32((self + 0x17A0u)) + 0x54Cu))))))
    {
        pObj = c.u32((self + 0x17A0u));
        {
            c.put8((pObj + 0x2F4u), 0u);
            c.put8((pObj + 0x2F5u), 0x65u);
            c.put8((pObj + 0x2F6u), 0u);
            c.put8((pObj + 0x2F7u), 0u);
        }
    }
done:
    return c.leave();
}

// cEm00::CkActive (Obj0000_IsSet_Field_16D0_Bit_1_26ECC0)
template <class Env>
bool f26ECC0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint8_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x16D0u)) & 2u) != 0)
    {
        result = 1u;
        goto done;
    }
    result = 0u;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::startAnger (func_0026ECD0)
template <class Env>
bool f26ECD0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x30u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t force{};
    int32_t max_{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    force = static_cast<int32_t>(c.arg(1));
    switch (c.s32((self + 0x564u)))
    {
        default:;
        max_ = 200;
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
        max_ = 150;
        break;
    }
    if (((c.s32((self + 0x564u)) == 598) && (static_cast<int32_t>(c.u16(0x747A50u)) == 1030)))
    {
        goto done;
    }
    if (((c.s32((self + 0x16E8u)) > max_) || (force != 0)))
    {
        switch (c.s32((self + 0x564u)))
        {
            case 544:;
            case 545:;
            case 546:;
            case 547:;
            break;
            default:;
            c.call(0x2CBA48u, 0x26ED94u, {I(0x5FEE00u), I(0u), I16(247), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            c.call(0x1595F0u, 0x26ED9Cu, {I(self)}); // GetSeqSEBase
            t1 = static_cast<int32_t>(c.v0());
            c.call(0x2CBA48u, 0x26EDC8u, {I(0x5FEE00u), I(1u), I16(static_cast<int16_t>((add(t1, 20)))), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
            break;
        }
        c.call(0x1FA010u, 0x26EDD4u, {I(0x569B70u)}); // cCoreSave::getGameLevel
        t2 = static_cast<int32_t>(c.v0());
        switch (t2)
        {
            case 1:;
            default:;
            c.put32((self + 0x16ECu), 150);
            break;
            case 2:;
            c.put32((self + 0x16ECu), 150);
            break;
            case 3:;
            c.put32((self + 0x16ECu), 300);
            break;
            case 4:;
            c.put32((self + 0x16ECu), 300);
            break;
            case 5:;
            c.put32((self + 0x16ECu), 300);
            break;
        }
        c.put32((self + 0x16E8u), 0);
        c.call(0x26EE40u, 0x26EE28u, {I(self), I(0), I(0)}); // cEm00::setAttackWait
    }
done:
    return c.leave();
}

// cEm00::setAttackWait (func_0026EE40)
template <class Env>
bool f26EE40(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x50u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t wait{};
    int32_t waitAll{};
    int32_t t1{};
    int32_t t2{};
    self = static_cast<uint32_t>(c.arg(0));
    wait = static_cast<int32_t>(c.arg(1));
    waitAll = static_cast<int32_t>(c.arg(2));
    c.call(0x1FA010u, 0x26EE70u, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t1 = static_cast<int32_t>(c.v0());
    switch (t1)
    {
        case 1:;
        case 2:;
        default:;
        wait = quotient(wait, 2);
        break;
        case 3:;
        case 4:;
        wait = quotient(wait, 4);
        break;
        case 5:;
        wait = 0;
        break;
    }
    if (wait < 0)
    {
        wait = 0;
    }
    c.put32((self + 0x16DCu), wait);
    c.call(0x1FA010u, 0x26EEDCu, {I(0x569B70u)}); // cCoreSave::getGameLevel
    t2 = static_cast<int32_t>(c.v0());
    switch (t2)
    {
        case 1:;
        case 2:;
        default:;
        waitAll = quotient(waitAll, 2);
        break;
        case 3:;
        case 4:;
        waitAll = quotient(waitAll, 4);
        break;
        case 5:;
        waitAll = 0;
        break;
    }
    if (waitAll > 0)
    {
        c.call(0x292018u, 0x26EF44u, {I(0x5864F0u), I(waitAll)}); // cEmManage::SetEmWait
    }
done:
    return c.leave();
}

// cEm00::ckDown (cEm00_ckDown)
template <class Env>
bool f26F0E0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((static_cast<int32_t>(c.u16((self + 0x3ACu))) & 8) == 0)
    {
        result = 0;
        goto done;
    }
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 2) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) == 2)))
    {
        result = 0;
        goto done;
    }
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::ckStun (func_0026F120)
template <class Env>
bool f26F120(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x20u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    uint32_t t1{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (c.s32((self + 0x5B4u)) >= 200)
    {
        c.put32((self + 0x5B4u), 0);
        c.putF((self + 0x17CCu), 1.5e+02f);
        c.call(0x2CBA48u, 0x26F178u, {I(0x5FEE00u), I(0u), I16(140), I(self), I(0x0u), I(0x0u), I(0u), I(0)}); // cSnd::SeCall
        c.put8((self + 0x621u), 0u);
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
                c.put8((self + 0x621u), 1u);
            }
            break;
        }
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isDizzy (func_0026F1D8)
template <class Env>
bool f26F1D8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    result = static_cast<int32_t>(static_cast<uint8_t>(flt(0.0f, c.f32((self + 0x17CCu)))));
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::setAnger (cEm00_tryReact)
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
    c.call(0x26F328u, 0x26F230u, {I(self)}); // cEm00::ckSeePlayer
    t1 = static_cast<int32_t>(c.v0());
    if (!(t1 != 0))
    {
        result = 0;
        goto done;
    }
    if ((c.u32((self + 0x16D0u)) & 0x40000u) != 0)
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
    c.call(0x26ECD0u, 0x26F2A4u, {I(self), I(1)}); // cEm00::startAnger
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isDamage (func_0026F2B8)
template <class Env>
bool f26F2B8(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if (static_cast<int32_t>(c.u8((self + 0x2F4u))) == 1)
    {
        result = 1;
        goto done;
    }
    if (((static_cast<int32_t>(c.u8((self + 0x2F4u))) == 2) && (static_cast<int32_t>(c.u8((self + 0x2F5u))) != 2)))
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::vfunc_26 (Obj0000_IsSet_Field_16D0_Bit_100000_26F2F0)
template <class Env>
bool f26F2F0(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x16D0u)) & 0x100000u) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isPairAttack (Obj0000_IsSet_Field_16D4_Bit_4_26F308)
template <class Env>
bool f26F308(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0x0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    uint32_t self{};
    int32_t result{};
    self = static_cast<uint32_t>(c.arg(0));
    if ((c.u32((self + 0x16D4u)) & 4u) != 0)
    {
        result = 1;
        goto done;
    }
    result = 0;
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::isDeadHit (Obj0000_IsSet_Short_3AC_Bit_4_26F318)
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
done:
    c.returnI(result);
    return c.leave();
}

// cEm00::ckSeePlayer (func_0026F328)
template <class Env>
bool f26F328(Env &env, R5900Context *ctx)
{
    Code<Env> c(env, ctx, 0xA0u);
    [[maybe_unused]] const uint32_t sp = c.sp;
    [[maybe_unused]] const uint32_t o0 = sp + 0x30u; // from
    [[maybe_unused]] const uint32_t o1 = sp + 0x40u; // to
    uint32_t self{};
    int32_t result{};
    uint32_t o{};
    uint32_t t1{};
    uint32_t t2{};
    uint32_t o_2{};
    uint32_t t3{};
    int32_t t4{};
    __m128 vf0 = c.vf(0);
    self = static_cast<uint32_t>(c.arg(0));
    switch (c.s32((self + 0x564u)))
    {
        case 608:;
        case 612:;
        case 613:;
        case 618:;
        c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x200000u);
        result = 1;
        goto done;
    }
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
    c.call(0x2DB6B0u, 0x26F3B8u, {}); // Getplayer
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
    c.call(0x131E10u, 0x26F424u, {I(o0), I(o1), I(0x0u), I(0x0u), I(1u), I(0x10u), I(0x0u), I(0u)}, {}, 5); // ChkLine
    t4 = static_cast<int32_t>(c.v0());
    if (t4 == 1)
    {
        c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) & 0xFFDFFFFFu);
        result = 0;
        goto done;
    }
    c.put32((self + 0x16D0u), c.u32((self + 0x16D0u)) | 0x200000u);
    result = 1;
done:
    c.returnI(result);
    return c.leave();
}
}

extern const Function kCode26[65] = {
    {"func_00260278", 0x260278u, &callEntry<&f260278<kamite::native::RealEnv>>},
    {"func_00260438", 0x260438u, &callEntry<&f260438<kamite::native::RealEnv>>},
    {"cOmBase_countGroupsInAction211", 0x260650u, &callEntry<&f260650<kamite::native::RealEnv>>},
    {"func_002606E8", 0x2606E8u, &callEntry<&f2606E8<kamite::native::RealEnv>>},
    {"func_00260890", 0x260890u, &callEntry<&f260890<kamite::native::RealEnv>>},
    {"StoreMotionParamsBoth_2609A8", 0x2609A8u, &leafEntry<&f2609A8<kamite::native::RealEnv>>},
    {"StoreMotionParams_2609E0", 0x2609E0u, &leafEntry<&f2609E0<kamite::native::RealEnv>>},
    {"Set_Fields_1884_1894_2609F8", 0x2609F8u, &leafEntry<&f2609F8<kamite::native::RealEnv>>},
    {"func_00260A10", 0x260A10u, &callEntry<&f260A10<kamite::native::RealEnv>>},
    {"func_00260B30", 0x260B30u, &callEntry<&f260B30<kamite::native::RealEnv>>},
    {"cEm00_armAttackGive", 0x262750u, &callEntry<&f262750<kamite::native::RealEnv>>},
    {"cEm00_armAttackVolume", 0x262980u, &callEntry<&f262980<kamite::native::RealEnv>>},
    {"func_00268068", 0x268068u, &callEntry<&f268068<kamite::native::RealEnv>>},
    {"func_00268408", 0x268408u, &loopEntry<&f268408<kamite::native::RealEnv>>},
    {"cEm00_isClip", 0x2684A0u, &callEntry<&f2684A0<kamite::native::RealEnv>>},
    {"NoOp_268500", 0x268500u, &leafEntry<&f268500<kamite::native::RealEnv>>},
    {"ChargeObj_updateAuraEffect", 0x268508u, &callEntry<&f268508<kamite::native::RealEnv>>},
    {"func_002685D0", 0x2685D0u, &callEntry<&f2685D0<kamite::native::RealEnv>>},
    {"func_00268DC8", 0x268DC8u, &callEntry<&f268DC8<kamite::native::RealEnv>>},
    {"cEm00_setMeshHookDisplay", 0x269AC0u, &callEntry<&f269AC0<kamite::native::RealEnv>>},
    {"func_00269B50", 0x269B50u, &callEntry<&f269B50<kamite::native::RealEnv>>},
    {"cEm00_turnHeadToPlayer", 0x26A018u, &callEntry<&f26A018<kamite::native::RealEnv>>},
    {"func_0026A338", 0x26A338u, &leafEntry<&f26A338<kamite::native::RealEnv>>},
    {"TexObj_updateTexExchange", 0x26A558u, &callEntry<&f26A558<kamite::native::RealEnv>>},
    {"func_0026A638", 0x26A638u, &callEntry<&f26A638<kamite::native::RealEnv>>},
    {"func_0026A838", 0x26A838u, &callEntry<&f26A838<kamite::native::RealEnv>>},
    {"EmThrower_throwHeld", 0x26A938u, &callEntry<&f26A938<kamite::native::RealEnv>>},
    {"func_0026AA30", 0x26AA30u, &callEntry<&f26AA30<kamite::native::RealEnv>>},
    {"func_0026AB20", 0x26AB20u, &callEntry<&f26AB20<kamite::native::RealEnv>>},
    {"cOmBase_attachWeaponGripB", 0x26ADF8u, &callEntry<&f26ADF8<kamite::native::RealEnv>>},
    {"SetOrientByType_26AF20", 0x26AF20u, &callEntry<&f26AF20<kamite::native::RealEnv>>},
    {"ReleaseField6ECByTag564_26B1E8", 0x26B1E8u, &callEntry<&f26B1E8<kamite::native::RealEnv>>},
    {"func_0026B240", 0x26B240u, &callEntry<&f26B240<kamite::native::RealEnv>>},
    {"func_0026B4E8", 0x26B4E8u, &callEntry<&f26B4E8<kamite::native::RealEnv>>},
    {"func_0026B600", 0x26B600u, &callEntry<&f26B600<kamite::native::RealEnv>>},
    {"Spawner_spawnChild", 0x26B9E8u, &callEntry<&f26B9E8<kamite::native::RealEnv>>},
    {"EmWeaponHolder_dropWeapons", 0x26BAD8u, &callEntry<&f26BAD8<kamite::native::RealEnv>>},
    {"cEm_breakHeldWeapons", 0x26BB70u, &callEntry<&f26BB70<kamite::native::RealEnv>>},
    {"func_0026BDD0", 0x26BDD0u, &callEntry<&f26BDD0<kamite::native::RealEnv>>},
    {"func_0026BEF0", 0x26BEF0u, &callEntry<&f26BEF0<kamite::native::RealEnv>>},
    {"func_0026DB00", 0x26DB00u, &callEntry<&f26DB00<kamite::native::RealEnv>>},
    {"cEm00_startIdleApproach", 0x26E258u, &callEntry<&f26E258<kamite::native::RealEnv>>},
    {"cEm00_startGotoToFire", 0x26E458u, &callEntry<&f26E458<kamite::native::RealEnv>>},
    {"func_0026E588", 0x26E588u, &callEntry<&f26E588<kamite::native::RealEnv>>},
    {"cEm00_startGotoToNearEma2", 0x26E6B0u, &callEntry<&f26E6B0<kamite::native::RealEnv>>},
    {"func_0026E7A0", 0x26E7A0u, &leafEntry<&f26E7A0<kamite::native::RealEnv>>},
    {"func_0026E7A8", 0x26E7A8u, &leafEntry<&f26E7A8<kamite::native::RealEnv>>},
    {"func_0026E7D8", 0x26E7D8u, &callEntry<&f26E7D8<kamite::native::RealEnv>>},
    {"cEm00_setGoto", 0x26E988u, &callEntry<&f26E988<kamite::native::RealEnv>>},
    {"func_0026EA28", 0x26EA28u, &leafEntry<&f26EA28<kamite::native::RealEnv>>},
    {"func_0026EB00", 0x26EB00u, &leafEntry<&f26EB00<kamite::native::RealEnv>>},
    {"func_0026EB20", 0x26EB20u, &callEntry<&f26EB20<kamite::native::RealEnv>>},
    {"func_0026EC60", 0x26EC60u, &leafEntry<&f26EC60<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_16D0_Bit_1_26ECC0", 0x26ECC0u, &leafEntry<&f26ECC0<kamite::native::RealEnv>>},
    {"func_0026ECD0", 0x26ECD0u, &callEntry<&f26ECD0<kamite::native::RealEnv>>},
    {"func_0026EE40", 0x26EE40u, &callEntry<&f26EE40<kamite::native::RealEnv>>},
    {"cEm00_ckDown", 0x26F0E0u, &leafEntry<&f26F0E0<kamite::native::RealEnv>>},
    {"func_0026F120", 0x26F120u, &callEntry<&f26F120<kamite::native::RealEnv>>},
    {"func_0026F1D8", 0x26F1D8u, &leafEntry<&f26F1D8<kamite::native::RealEnv>>},
    {"cEm00_tryReact", 0x26F200u, &callEntry<&f26F200<kamite::native::RealEnv>>},
    {"func_0026F2B8", 0x26F2B8u, &leafEntry<&f26F2B8<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_16D0_Bit_100000_26F2F0", 0x26F2F0u, &leafEntry<&f26F2F0<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Field_16D4_Bit_4_26F308", 0x26F308u, &leafEntry<&f26F308<kamite::native::RealEnv>>},
    {"Obj0000_IsSet_Short_3AC_Bit_4_26F318", 0x26F318u, &leafEntry<&f26F318<kamite::native::RealEnv>>},
    {"func_0026F328", 0x26F328u, &callEntry<&f26F328<kamite::native::RealEnv>>},
};
}
